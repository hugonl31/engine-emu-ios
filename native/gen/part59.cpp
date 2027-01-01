#include "game.hpp"
// function 9149
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8636 = c.fn->held_()[0]; const Value all6_8640 = c.fn->held_()[1]; const Value name_8635 = c.fn->held_()[2]; const Value kind3_8638 = c.fn->held_()[3];  Value l_8656 = c[0]; 
return Value((f15(l_8656, sh4_8636, all6_8640, name_8635, kind3_8638) || less(({ const Value t374[] = {l_8656}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// rear 11478
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9321 = c.fn->held_()[0]; const Value low9_9325 = c.fn->held_()[1]; const double w_9324 = num(c.fn->held_()[2]); const Value near15_9328 = c.fn->held_()[3]; const Value s2_9322 = c.fn->held_()[4];  Value P15_9330 = c[0]; 
(void)({ const Value t1060 = P15_9330; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9321, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9330, Value(({ Value t1063 = element(get(q2_9321, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9321, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9325) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9321, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9330); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9321, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9324 - 5.0)); })); t1064->push(near15_9328); spread(t1064, (truthy(get(q2_9321, NM(144), SITE(507))) ? listed({add(element(get(q2_9321, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9321, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9321, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9330; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9322}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9331 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9321, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9331) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9330); spread(t1076, get(q2_9321, NM(151), SITE(510))); const Value t1076r = call(G.bump_7233, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9330, ({ const Value t1078[] = {s2_9322}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9321, P15_9330}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9330, s2_9322, ({ const Value t1079 = get(q2_9321, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9321, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9331); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9330); spread(t1081, get(q2_9321, NM(151), SITE(513))); const Value t1081r = call(G.bump_7233, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9321, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9321, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9332 = element(t1083, 0.0); Value r4_9333 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9330, x_9332, Value((num(low9_9325) - 0.4)), r4_9333}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9321, NM(154), SITE(516)))) {
{
Value v_9334 = get(q2_9321, NM(154), SITE(517)); Value d_9335 = ({ Arr* t1085 = array(1); spread(t1085, v_9334); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9334, 0.0); Value t1089 = ({ Value t1087 = element(v_9334, 2.0); add(t1087, ({ const Value t1086 = element(v_9334, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9330, d_9335, t1088, t1089, get(q2_9321, NM(155), SITE(518))); });
if (!equal(get(q2_9321, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9336 = add(element(v_9334, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9336; less(t1091, Value((num(element(v_9334, 2.0)) - 4.0)), 0); }); (void)(y_9336 = add(y_9336, Value(4.2)))) {
(void)({ const Value t1092 = P15_9330; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9334, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9336}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9334, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9336}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9321, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9330; ({ const Value t1097[] = {glue({TX(122), add(element(v_9334, 0.0), Value(1.0)), TX(69), Value((num(element(v_9334, 1.0)) * 0.62)), TX(1), add(element(v_9334, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9321; ({ const Value t1099[] = {P15_9330}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9321, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9330); spread(t1100, get(q2_9321, NM(136), SITE(525))); const Value t1100r = call(G.plate_7234, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9330; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9322}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9321; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9330, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// taxi 13458
Value f116(Value P15_9371) { Globals& G = *now_; 
Value d_9372 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9371; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9371; ({ const Value t1351[] = {d_9372, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9371; ({ const Value t1353[] = {d_9372, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9371; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9371; ({ const Value t1358[] = {d_9372, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// pic4 19664
Value f184(Value q3_9954, double w_9924, double h4_9925) { 
Value c3_9955 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9924; set(c3_9955, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9925; set(c3_9955, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9955; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9954, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9955;
}
// function 19704
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9961 = c.fn->held_()[0]; const Value s2_9956 = c.fn->held_()[1]; const Value B14_9957 = c.fn->held_()[2]; const Value out10_9964 = c.fn->held_()[3];  Value k_9971 = c[0]; Value n3_9972 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9961, listed({({ const Value t2694 = get(s2_9956, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9957, NM(259), SITE(1216))) * num(k_9971)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9956, NM(260), SITE(1221))) ? element(get(s2_9956, NM(260), SITE(1217)), n3_9972) : listed({element(get(s2_9956, NM(183), SITE(1218)), 0.0), element(get(s2_9956, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9956, NM(183), SITE(1220)), 2.0)) * num(k_9971)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_9971) * num(out10_9964)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// ray 23656
Value f273(Value P15_10571, double t_10572, double r0_10573, Value w0_10574, Value r12_10575, Value w1_10576) { 
double c2_10577 = std::cos(t_10572); double s2_10578 = std::sin(t_10572);
(void)({ const Value t3783 = P15_10571; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10573), w0_10574, c2_10577, s2_10578)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10571; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10575, w1_10576, c2_10577, s2_10578)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// light 39217
Value f433(Value cast2_11625, Value most2_11626) { 
double k_11627 = Jmin(1.0, (num(most2_11626) / num(get(cast2_11625, NM(85), SITE(3992))))); double x_11628 = (num(get(cast2_11625, NM(7), SITE(3993))) * k_11627); double z_11629 = (num(get(cast2_11625, NM(493), SITE(3994))) * k_11627); double l_11630 = ({ const double t6395 = Jhypot(x_11628, z_11629); truthy(t6395) ? t6395 : 1.0; });
return made(SHAPE(68), {Value(x_11628), Value(z_11629), Value(l_11630), Value(((-z_11629) / l_11630)), Value((x_11628 / l_11630)), Value(((Jround((std::atan2(x_11628, z_11629) * 20.0)) * 1000.0) + Jround((l_11630 * 4.0))))});
}
// set8 39383
Value f445(Value k_11722, Value q2_11723, Value c2_11714, Value was_11717) { 
if (truthy(({ const Value t6504 = get(get(global(NM(50), SITE(4079)), NM(545), SITE(4080)), NM(546), SITE(4081)); ({ const Value t6505[] = {c2_11714, k_11722}; invoke(t6504, NM(516), SITE(4082), t6505, uint32_t(2)); }); }))) {
(void)({ const Value t6506 = element(c2_11714, k_11722); put(was_11717, k_11722, t6506); t6506; });
}
(void)({ const Value t6507 = q2_11723; put(c2_11714, k_11722, t6507); t6507; });
return undefined;
}
// lane2 40224
Value f518(Value K2_12205) { Globals& G = *now_; 
if (truthy(get(K2_12205, NM(601), SITE(4560)))) {
return get(K2_12205, NM(601), SITE(4561));
}
const Value t7330 = K2_12205; needObject(t7330); Value sky3_12206 = get(t7330, NM(602), SITE(4562)); Value here3_12207 = get(t7330, NM(501), SITE(4563)); Value L5_12208 = get(t7330, NM(207), SITE(4564)); Value box11_12209 = get(t7330, NM(476), SITE(4565)); Value right2_12210 = get(t7330, NM(595), SITE(4566)); Value f3_12211 = get(t7330, NM(116), SITE(4567)); Value view10_12212 = get(t7330, NM(603), SITE(4568)); Value sunEl_12213 = get(t7330, NM(604), SITE(4569)); double w_12214 = (num(right2_12210) - num(get(box11_12209, NM(7), SITE(4570)))); Value s2_12216 = ({ Value t7333 = get(sky3_12206, NM(575), SITE(4571)); f519(t7333, (0.8 * num(({ const Value t7331[] = {Value(({ Value t7332 = get(get(sky3_12206, NM(575), SITE(4572)), NM(605), SITE(4573)); (num(t7332) / G.RAD3_1181); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t7331, uint32_t(3)); }))), view10_12212, box11_12209, w_12214, f3_12211, K2_12205, here3_12207); }); Value m3_12217 = ({ Value t7337 = get(sky3_12206, NM(606), SITE(4574)); f519(t7337, ({ double t7336 = ({ Value t7334 = get(get(sky3_12206, NM(606), SITE(4575)), NM(66), SITE(4576)); (num(t7334) * num(get(L5_12208, NM(607), SITE(4577)))); }); (t7336 * num(({ const Value t7335[] = {get(get(sky3_12206, NM(606), SITE(4578)), NM(605), SITE(4579)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t7335, uint32_t(3)); }))); }), view10_12212, box11_12209, w_12214, f3_12211, K2_12205, here3_12207); });
return ({ const Value t7338 = made(SHAPE(76), {s2_12216, m3_12217}); set(K2_12205, NM(601), t7338, SITE(4580)); t7338; });
}
// wordOf 42182
Value f576(Value w_12749, Value i_12750, Value accent_12751) { Globals& G = *now_; 
Value land2_12752 = get(get(w_12749, NM(104), SITE(5199)), NM(80), SITE(5200)); Value k_12753 = ({ const Value t8342[] = {land2_12752, i_12750}; call(G.kindOf2_1303, undefined, t8342, uint32_t(2)); }); Value own9_12754 = element(G.SLABWORD_1320, k_12753); Value t_12755 = ({ const Value t8350 = ({ Value t8344; t8344 = ({ const Value t8345 = own9_12754; if (t8345.none()) goto L8343; get(t8345, NM(174), SITE(5201)); }); L8343: t8344; }); truthy(t8350) ? t8350 : (equal(land2_12752, TX(56)) ? get(i_12750, NM(91), SITE(5202)) : (equal(land2_12752, TX(560)) ? ({ const Value t8346[] = {i_12750}; call(G.larkOf_1315, undefined, t8346, uint32_t(1)); }) : (equal(k_12753, TX(559)) ? TX(548) : (equal(k_12753, TX(558)) ? G.NDEGE_1322 : (equal(land2_12752, TX(48)) ? ({ Value t8348 = G.GAS_1319; element(t8348, Jmod(num(({ const Value t8347 = get(i_12750, NM(492), SITE(5203)); truthy(t8347) ? t8347 : Value(0.0); })), 4.0)); }) : (equal(land2_12752, TX(49)) ? (equal(k_12753, TX(176)) ? TX(549) : (equal(k_12753, TX(25)) ? TX(550) : (equal(get(i_12750, NM(256), SITE(5204)), TX(555)) ? TX(551) : (equal(k_12753, TX(554)) ? TX(552) : TX(553))))) : ((equal(land2_12752, TX(509)) || equal(k_12753, TX(557))) ? ({ const Value t8349[] = {w_12749, get(i_12750, NM(103), SITE(5205)), TX(54)}; call(G.wordAt_998, undefined, t8349, uint32_t(3)); }) : ((equal(land2_12752, TX(47)) && !equal(k_12753, TX(556))) ? TX(548) : TX(2))))))))); });
if (truthy(({ const bool t8351 = !truthy(t_12755); t8351 ? Value(t8351) : get(get(w_12749, NM(104), SITE(5206)), NM(634), SITE(5207)); }))) {
return null;
}
double h4_12756 = (truthy(own9_12754) ? 0.84 : (equal(land2_12752, TX(56)) ? 1.1 : (equal(k_12753, TX(557)) ? 0.94 : 0.8)));
Value look7_12757 = (truthy(own9_12754) ? ({ Obj* t8352 = object(2); copyInto(t8352, own9_12754); t8352->put(NM(174), ({ 0.0; undefined; })); Value{t8352}; }) : (equal(k_12753, TX(558)) ? made(SHAPE(82), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12753, TX(563)) ? made(SHAPE(83), {null, listed({Value((num(element(accent_12751, 0.0)) * 0.55)), Value((num(element(accent_12751, 1.0)) * 0.55)), Value((num(element(accent_12751, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12753, TX(554)) || equal(k_12753, TX(562))) ? made(SHAPE(84), {G.CREAM3_1283, accent_12751, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12752, TX(56)) ? made(SHAPE(85), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12753, TX(557)) ? made(SHAPE(85), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12753, TX(559)) ? made(SHAPE(82), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12752, TX(48)) ? made(SHAPE(82), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12753, TX(25)) ? made(SHAPE(82), {accent_12751, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12752, TX(47)) ? made(SHAPE(85), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(82), {(equal(k_12753, TX(561)) ? G.LARK_1276 : accent_12751), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t8353 = object(5); t8353->put(NM(174), t_12755); t8353->put(NM(140), Value(h4_12756)); t8353->put(NM(4), Value(Jmax((h4_12756 * 1.8), Jmin(9.0, (((({ Value t8355 = ({ const Value t8354[] = {t_12755}; call(G.wideOf_1006, undefined, t8354, uint32_t(1)); }); (num(t8355) * (equal(land2_12752, TX(560)) ? 1.95 : 1.0)); }) * h4_12756) * 0.82) + (h4_12756 * 0.9)))))); copyInto(t8353, look7_12757); t8353->put(NM(174), t_12755); Value{t8353}; });
}
// function 48853
Value w706(const Call& c) { (void)c;   const Value c2_13499 = c.fn->held_()[0]; Box* owners_13457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13731 = c[0]; 
return f780(c2_13499, element(q2_13731, 0.0), owners_13457, seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434);
}
// function 48565
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13872 = c.fn->held_()[0]; const Value sum5_13873 = c.fn->held_()[1]; const Value out10_13874 = c.fn->held_()[2]; Box* s2_13875 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13870 = c.fn->held_()[4];  const Value t10761 = listOf(c[0]); Value type_13880 = element(t10761, 0.0); Value i_13881 = c[1]; 
double L5_13882 = ({ double t10762 = (num(element(raw_13872, i_13881)) / num(sum5_13873)); (t10762 * G.J2_1470); });
(void)({ const Value t10763 = out10_13874; ({ const Value t10764[] = {made(SHAPE(122), {type_13880, s2_13875->v, Value(L5_13882), i_13881, j_13870})}; invoke(t10763, NM(2), SITE(6711), t10764, uint32_t(1)); }); });
(void)(s2_13875->v = add(s2_13875->v, Value(L5_13882)));
return undefined;
}
// function 48585
Value w760(const Call& c) { (void)c;   Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13907 = c[0]; 
return f740(q2_13907, TX(648), REG_13433);
}
// regionOf 49080
Value f794(Value s2_14006, Box* REG_13433, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
return element(REG_13433->v, get(f783(s2_14006, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466), NM(199), SITE(6887)));
}
Value w794(const Call& c) { (void)c; Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f794(c[0], REG_13433, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// function 49113
Value w809(const Call& c) { (void)c;     Value R6_14052 = c[0]; 
return get(R6_14052, NM(578), SITE(6916));
}
// ahead3 49180
Value f816(Value s2_14072, Value kind4_14073, Value max13_14074, Value list5_13494, Box* land2_13432, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; if (missing(max13_14074)) max13_14074 = Value((200.0 * G.KM_1467)); 
{ Value a2_14075 = s2_14072;
for (; ({ Value t11021 = a2_14075; less(t11021, add(s2_14072, max13_14074), 0); }); (void)(a2_14075 = ({ Value t11019 = a2_14075; add(t11019, Value((40.0 * G.KM_1467))); }))) {
{
Value l_14076 = ({ const Value t11024 = ({ Value t11023 = a2_14075; f813(t11023, ({ Value t11022 = a2_14075; add(t11022, Value((40.0 * G.KM_1467))); }), kind4_14073, land2_13432, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); }); ({ const Value t11025[] = {Value(function(w817, "", 1, {s2_14072}, 2))}; invoke(t11024, NM(208), SITE(6939), t11025, uint32_t(1)); }); });
if (truthy(l_14076)) {
return l_14076;
}
}
} }
return null;
}
Value w816(const Call& c) { (void)c; const Value list5_13494 = c.fn->held_()[0]; Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f816(c[0], c[1], c[2], list5_13494, land2_13432, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// at19 50004
Value f855(Value x_14457, Value s2_14437, Value dir_14438, Value mid6_14441) { 
return add(s2_14437, Value((num(dir_14438) * (num(x_14457) - num(mid6_14441)))));
}
// marksAt 51069
Value f883(Value w_14693, Value s2_14694) { Globals& G = *now_; 
double k_14695 = std::floor((num(s2_14694) / G.PATCH_1649)); Value m3_14696 = ({ const Value t12358 = w_14693; Value t12357 = get(t12358, NM(841), SITE(8006)); if (!truthy(t12357)) { t12357 = construct(global(NM(679), SITE(8008)), nullptr, uint32_t(0)); set(t12358, NM(841), t12357, SITE(8007)); } t12357; });
Value q2_14697 = ({ const Value t12359 = m3_14696; ({ const Value t12360[] = {Value(k_14695)}; invoke(t12359, NM(75), SITE(8009), t12360, uint32_t(1)); }); });
if (truthy(q2_14697)) {
return q2_14697;
}
if (less(get(m3_14696, NM(111), SITE(8010)), Value(900.0), 1)) {
(void)({ const Value t12361 = m3_14696; invoke(t12361, NM(530), SITE(8011), nullptr, uint32_t(0)); });
}
double S44_14698 = ((k_14695 + 0.5) * G.PATCH_1649); Value a2_14699 = ({ const Value t12362 = w_14693; ({ const Value t12363[] = {Value(S44_14698)}; invoke(t12362, NM(497), SITE(8012), t12363, uint32_t(1)); }); }); Value id_14700 = ({ const Value t12364[] = {w_14693, Value(S44_14698)}; call(G.kitAt_1643, undefined, t12364, uint32_t(2)); }); double kind3_14701 = (less(get(a2_14699, NM(763), SITE(8015)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t12365 = G.TOWN_1647; ({ const Value t12366[] = {get(a2_14699, NM(80), SITE(8013))}; invoke(t12365, NM(84), SITE(8014), t12366, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_14702 = add(id_14700, Value(kind3_14701));
(void)(q2_14697 = element(G.READY_1648, key7_14702));
if (!truthy(q2_14697)) {
{
Value M7_14703 = element(G.MARKS_1646, id_14700);
(void)(q2_14697 = ({ Value t12370 = G.READY_1648; ({ const Value t12369 = ({ Obj* t12367 = object(6); copyInto(t12367, M7_14703); t12367->put(NM(221), key7_14702); t12367->put(NM(80), id_14700); t12367->put(NM(83), Value(kind3_14701)); t12367->put(NM(58), element(get(M7_14703, NM(58), SITE(8016)), kind3_14701)); t12367->put(NM(776), element(({ const Value t12368 = get(M7_14703, NM(776), SITE(8017)); truthy(t12368) ? t12368 : get(M7_14703, NM(58), SITE(8018)); }), kind3_14701)); Value{t12367}; }); put(t12370, key7_14702, t12369); t12369; }); }));
}
}
(void)({ const Value t12371 = m3_14696; ({ const Value t12372[] = {Value(k_14695), q2_14697}; invoke(t12371, NM(76), SITE(8019), t12372, uint32_t(2)); }); });
return q2_14697;
}
// pistol 57457
Value w1003(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14041 = listed({listed({x_15335, Value((num(y_15336) - 0.05))}), listed({add(x_15335, Value(0.01)), add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.17)), add(y_15336, Value(0.03))})}); f964(t14041, 0.045, ({ const Value t14040[] = {TX(834)}; call(tint4_15327, undefined, t14040, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// trumpet 57579
Value w1034(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1]; const Value area6_15330 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14184 = listed({listed({add(element(S44_15332, 0.0), Value(0.14)), add(element(S44_15332, 1.0), Value(0.16))}), listed({add(element(S44_15332, 0.0), Value(0.55)), add(element(S44_15332, 1.0), Value(0.14))})}); f964(t14184, 0.035, ({ const Value t14183[] = {TX(873)}; call(tint4_15327, undefined, t14183, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14185[] = {listed({listed({add(element(S44_15332, 0.0), Value(0.52)), add(element(S44_15332, 1.0), Value(0.15))}), listed({add(element(S44_15332, 0.0), Value(0.66)), add(element(S44_15332, 1.0), Value(0.23))}), listed({add(element(S44_15332, 0.0), Value(0.66)), add(element(S44_15332, 1.0), Value(0.05))})}), ({ const Value t14186[] = {TX(873)}; call(tint4_15327, undefined, t14186, uint32_t(1)); })}; call(area6_15330, undefined, t14185, uint32_t(2)); });
return undefined;
}
// function 58293
Value w1076(const Call& c) { (void)c;     Value l_15635 = c[0]; 
return Value(!truthy(get(l_15635, NM(57), SITE(9620))));
}
// mane 58328
Value f1080(bool far8_15658, Value other2_15441, Box* c2_15416, Value farLegs_15498, Value nearLegs_15499, bool young2_15427, double bob_15461, Value eat_15455, double tilt2_15466, double drop4_15463, bool fine2_15431, bool near15_15432, Value R6_15471, Value crest3_15485, Value C7_15478, Value N8_15483, Value ha_15484, double hs_15481) { Globals& G = *now_; 
(void)({ Value t15135 = c2_15416->v; ({ const Value t15134 = ({ const Value t15133[] = {other2_15441, TX(911), Value((far8_15658 ? 0.34 : 0.0))}; call(G.blend3_1878, undefined, t15133, uint32_t(3)); }); set(t15135, NM(27), t15134, SITE(9631)); t15134; }); });
for (Walk t15136((far8_15658 ? farLegs_15498 : nearLegs_15499)); t15136.next();) { Value l_15659 = t15136.now();
if (!truthy(get(l_15659, NM(1011), SITE(9632)))) {
{
const Value t15137 = listOf(listed({element(get(l_15659, NM(124), SITE(9633)), 0.0), element(get(l_15659, NM(124), SITE(9634)), 1.0), element(get(l_15659, NM(124), SITE(9635)), 2.0)})); Value a2_15660 = element(t15137, 0.0); Value b_15661 = element(t15137, 1.0); Value k2_15662 = element(t15137, 2.0); Value x2_15663 = ({ const Value t15138[] = {element(k2_15662, 0.0), element(element(get(l_15659, NM(124), SITE(9636)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15138, uint32_t(3)); }); Value y2_15664 = ({ const Value t15139[] = {element(k2_15662, 1.0), element(element(get(l_15659, NM(124), SITE(9637)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15139, uint32_t(3)); }); double w_15665 = (young2_15427 ? 0.7 : 1.0);
(void)({ const Value t15140 = c2_15416->v; invoke(t15140, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15141 = c2_15416->v; ({ const Value t15142[] = {element(a2_15660, 0.0), add(element(a2_15660, 1.0), Value(0.16))}; invoke(t15141, NM(326), SITE(9639), t15142, uint32_t(2)); }); });
(void)({ const Value t15143 = c2_15416->v; ({ const Value t15144[] = {Value((num(element(a2_15660, 0.0)) - 0.13)), add(element(a2_15660, 1.0), Value(0.12)), Value((num(element(b_15661, 0.0)) - (0.13 * w_15665))), element(b_15661, 1.0), Value((num(x2_15663) - (0.08 * w_15665))), add(y2_15664, Value(0.03))}; invoke(t15143, NM(338), SITE(9640), t15144, uint32_t(6)); }); });
(void)f1078(listed({listed({Value((num(x2_15663) - (0.08 * w_15665))), add(y2_15664, Value(0.03))}), listed({add(x2_15663, Value((0.075 * w_15665))), add(y2_15664, Value(0.03))})}), (0.07 * w_15665), 0.05, c2_15416);
(void)({ const Value t15145 = c2_15416->v; ({ const Value t15146[] = {add(element(b_15661, 0.0), Value((0.13 * w_15665))), element(b_15661, 1.0), add(element(a2_15660, 0.0), Value(0.13)), add(element(a2_15660, 1.0), Value(0.12)), element(a2_15660, 0.0), add(element(a2_15660, 1.0), Value(0.16))}; invoke(t15145, NM(338), SITE(9641), t15146, uint32_t(6)); }); });
(void)({ const Value t15147 = c2_15416->v; invoke(t15147, NM(277), SITE(9642), nullptr, uint32_t(0)); });
(void)({ const Value t15148 = c2_15416->v; invoke(t15148, NM(204), SITE(9643), nullptr, uint32_t(0)); });
}
}
}
if (far8_15658) {
return undefined;
}
(void)({ const Value t15149 = c2_15416->v; invoke(t15149, NM(35), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15150 = c2_15416->v; ({ const Value t15151[] = {Value(0.0), Value(bob_15461)}; invoke(t15150, NM(187), SITE(9645), t15151, uint32_t(2)); }); });
(void)({ const Value t15152[] = {c2_15416->v, glue({TX(942), other2_15441, TX(254), ({ const Value t15153 = eat_15455; ({ const Value t15154[] = {Value(3.0)}; invoke(t15153, NM(437), SITE(9646), t15154, uint32_t(1)); }); }), TX(254), ({ const Value t15155 = Value(tilt2_15466); ({ const Value t15156[] = {Value(3.0)}; invoke(t15155, NM(437), SITE(9647), t15156, uint32_t(1)); }); }), TX(254), ({ const Value t15157 = Value(drop4_15463); ({ const Value t15158[] = {Value(2.0)}; invoke(t15157, NM(437), SITE(9648), t15158, uint32_t(1)); }); }), TX(254), Value(young2_15427), Value(fine2_15431), Value(near15_15432)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1090(Value(function(w1081, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), Value(bob_15461), other2_15441, R6_15471, Value(young2_15427), crest3_15485, C7_15478, Value(fine2_15431), Value(drop4_15463), Value(near15_15432), N8_15483, ha_15484, Value(hs_15481)}, 2)), c2_15416)}; call(G.still5_1884, undefined, t15152, uint32_t(4)); });
(void)({ const Value t15159 = c2_15416->v; invoke(t15159, NM(40), SITE(9649), nullptr, uint32_t(0)); });
return undefined;
}
// fill 59646
Value w1117(const Call& c) { (void)c;   Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_15974 = c[0]; 
(void)({ const Value t16660 = col_15974; set(c2_15955->v, NM(27), t16660, SITE(10588)); t16660; });
(void)({ const Value t16661 = c2_15955->v; invoke(t16661, NM(204), SITE(10589), nullptr, uint32_t(0)); });
return undefined;
}
// function 64129
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17455 = c[0]; 
Value o_17456 = ({ const Value t21015 = S44_17455; ({ const Value t21016[] = {TX(1206), TX(13)}; invoke(t21015, NM(1129), SITE(13273), t21016, uint32_t(2)); }); }); Value h4_17457 = ({ const Value t21017 = S44_17455; ({ const Value t21018[] = {TX(1431), o_17456, made(SHAPE(285), {({ const Value t21019 = S44_17455; ({ const Value t21020[] = {TX(1432), TX(1433), TX(1434)}; invoke(t21019, NM(1128), SITE(13274), t21020, uint32_t(3)); }); }), TX(1435)})}; invoke(t21017, NM(1130), SITE(13275), t21018, uint32_t(3)); }); });
(void)({ const double t21021 = (-1.6); set(h4_17457, NM(1145), Value(t21021), SITE(13276)); t21021; });
(void)(co_await Each{({ const Value t21022 = o_17456; ({ const Value t21023[] = {add(get(S44_17455, NM(7), SITE(13277)), Value(1.8)), get(S44_17455, NM(493), SITE(13278)), made(SHAPE(270), {Value(1.0)})}; invoke(t21022, NM(1127), SITE(13279), t21023, uint32_t(3)); }); })});
(void)({ const double t21024 = (-1.0); set(o_17456, NM(370), Value(t21024), SITE(13280)); t21024; });
Value b_17458 = ({ const Value t21025 = S44_17455; ({ const Value t21026[] = {TX(1436), add(get(S44_17455, NM(7), SITE(13281)), Value(0.9)), Value((num(get(S44_17455, NM(493), SITE(13282))) - 0.05))}; invoke(t21025, NM(411), SITE(13283), t21026, uint32_t(3)); }); });
(void)({ const Value t21027 = S44_17455; ({ const Value t21028[] = {TX(1437), Value((-22.0)), b_17458}; invoke(t21027, NM(1113), SITE(13284), t21028, uint32_t(3)); }); });
(void)({ const bool t21029 = true; set(h4_17457, NM(1132), Value(t21029), SITE(13285)); t21029; });
(void)(co_await Each{({ const Value t21030 = h4_17457; ({ const Value t21031[] = {Value((num(get(S44_17455, NM(7), SITE(13286))) - 0.35)), Value((num(get(S44_17455, NM(493), SITE(13287))) - 0.08)), made(SHAPE(270), {Value(0.7)})}; invoke(t21030, NM(1127), SITE(13288), t21031, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(h4_17457, NM(370), Value(t21032), SITE(13289)); t21032; });
(void)({ const double t21033 = 1.0; set(h4_17457, NM(990), Value(t21033), SITE(13290)); t21033; });
(void)(co_await Each{({ const Value t21034 = o_17456; ({ const Value t21035[] = {TX(1209), ({ const Value t21036 = S44_17455; ({ const Value t21037[] = {Value(8.0), Value(14.0)}; invoke(t21036, NM(126), SITE(13291), t21037, uint32_t(2)); }); })}; invoke(t21034, NM(1131), SITE(13292), t21035, uint32_t(2)); }); })});
if (truthy(({ const Value t21038 = S44_17455; ({ const Value t21039[] = {Value(0.6)}; invoke(t21038, NM(124), SITE(13293), t21039, uint32_t(1)); }); }))) {
(void)({ const Value t21040 = S44_17455; ({ const Value t21041[] = {TX(1431), Value((-14.0)), h4_17457}; invoke(t21040, NM(1113), SITE(13294), t21041, uint32_t(3)); }); });
}
(void)({ const double t21042 = 0.0; set(h4_17457, NM(990), Value(t21042), SITE(13295)); t21042; });
if (truthy(({ const Value t21043 = S44_17455; ({ const Value t21044[] = {Value(0.5)}; invoke(t21043, NM(124), SITE(13296), t21044, uint32_t(1)); }); }))) {
{
Value p_17459 = ({ const Value t21045 = S44_17455; ({ const Value t21046[] = {TX(42), Value((num(get(h4_17457, NM(7), SITE(13297))) - 1.0)), get(S44_17455, NM(493), SITE(13298)), Value(160.0), made(SHAPE(286), {Value(2.2)})}; invoke(t21045, NM(1140), SITE(13299), t21046, uint32_t(5)); }); });
(void)({ p_17459; undefined; });
(void)({ const Value t21047 = S44_17455; ({ const Value t21048[] = {TX(1438), Value((-26.0)), h4_17457}; invoke(t21047, NM(1113), SITE(13300), t21048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21049 = o_17456; ({ const Value t21050[] = {TX(1237), Value(2.0)}; invoke(t21049, NM(1131), SITE(13301), t21050, uint32_t(2)); }); })});
}
}
(void)({ const bool t21051 = true; set(b_17458, NM(1135), Value(t21051), SITE(13302)); t21051; });
(void)({ const bool t21052 = false; set(h4_17457, NM(1132), Value(t21052), SITE(13303)); t21052; });
(void)(co_await Each{({ const Value t21053 = o_17456; ({ const Value t21054[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t21053, NM(143), SITE(13304), t21054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64230
Value w1402(const Call& c) { (void)c;   const Value S44_17485 = c.fn->held_()[0];  Value b_17491 = c[0]; 
return ({ const Value t21253 = b_17491; ({ const Value t21254[] = {({ const Value t21255 = S44_17485; ({ const Value t21256[] = {TX(1236), TX(1428), TX(1071)}; invoke(t21255, NM(1128), SITE(13428), t21256, uint32_t(3)); }); }), Value(7.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t21253, NM(1131), SITE(13429), t21254, uint32_t(3)); }); });
}
// function 64401
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17538 = c[0]; 
Value a2_17539 = ({ const Value t21562 = S44_17538; ({ const Value t21563[] = {TX(1342), TX(13)}; invoke(t21562, NM(1129), SITE(13652), t21563, uint32_t(2)); }); }); Value b_17540 = ({ const Value t21564 = S44_17538; ({ const Value t21565[] = {({ const Value t21566 = S44_17538; ({ const Value t21567[] = {TX(1399), TX(1168), TX(1119)}; invoke(t21566, NM(1128), SITE(13653), t21567, uint32_t(3)); }); }), TX(13)}; invoke(t21564, NM(1129), SITE(13654), t21565, uint32_t(2)); }); });
(void)({ const Value t21568 = b_17540; const Value t21570 = get(t21568, NM(7), SITE(13655)); const double t21571 = (num(t21570) - 0.8); set(t21568, NM(7), Value(t21571), SITE(13656)); t21571; });
(void)(co_await Each{({ const Value t21572 = S44_17538; ({ const Value t21573[] = {({ const Value t21574 = a2_17539; ({ const Value t21575[] = {Value((num(get(S44_17538, NM(7), SITE(13657))) - 0.4)), get(S44_17538, NM(493), SITE(13658))}; invoke(t21574, NM(1127), SITE(13659), t21575, uint32_t(2)); }); }), ({ const Value t21576 = b_17540; ({ const Value t21577[] = {add(get(S44_17538, NM(7), SITE(13660)), Value(0.3)), get(S44_17538, NM(493), SITE(13661))}; invoke(t21576, NM(1127), SITE(13662), t21577, uint32_t(2)); }); })}; invoke(t21572, NM(292), SITE(13663), t21573, uint32_t(2)); }); })});
(void)({ const double t21578 = 1.0; set(a2_17539, NM(370), Value(t21578), SITE(13664)); t21578; });
(void)({ const double t21579 = 1.0; set(b_17540, NM(370), Value(t21579), SITE(13665)); t21579; });
(void)(co_await Each{({ const Value t21580 = S44_17538; ({ const Value t21581[] = {({ const Value t21582 = a2_17539; ({ const Value t21583[] = {TX(1138), Value(6.0)}; invoke(t21582, NM(1131), SITE(13666), t21583, uint32_t(2)); }); }), ({ const Value t21584 = b_17540; ({ const Value t21585[] = {TX(1237), Value(6.0)}; invoke(t21584, NM(1131), SITE(13667), t21585, uint32_t(2)); }); })}; invoke(t21580, NM(292), SITE(13668), t21581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21586 = S44_17538; ({ const Value t21587[] = {({ const Value t21588 = b_17540; ({ const Value t21589[] = {TX(1470), Value(2.0)}; invoke(t21588, NM(1131), SITE(13669), t21589, uint32_t(2)); }); }), ({ const Value t21590 = a2_17539; ({ const Value t21591[] = {TX(1179), Value(2.0)}; invoke(t21590, NM(1131), SITE(13670), t21591, uint32_t(2)); }); })}; invoke(t21586, NM(292), SITE(13671), t21587, uint32_t(2)); }); })});
(void)({ const Value t21592 = S44_17538; ({ const Value t21593[] = {TX(1470), Value((-18.0)), b_17540}; invoke(t21592, NM(1113), SITE(13672), t21593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21594 = S44_17538; ({ const Value t21595[] = {({ const Value t21596 = a2_17539; ({ const Value t21597[] = {Value(1.0)}; invoke(t21596, NM(143), SITE(13673), t21597, uint32_t(1)); }); }), ({ const Value t21598 = b_17540; ({ const Value t21599[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t21598, NM(143), SITE(13674), t21599, uint32_t(2)); }); })}; invoke(t21594, NM(292), SITE(13675), t21595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64577
Value w1458(const Call& c) { (void)c;     Value c2_17607 = c[0]; 
return Value(({ const double t21967 = 0.0; set(c2_17607, NM(990), Value(t21967), SITE(13945)); t21967; }));
}
// function 65414
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17868 = c.fn->held_()[0]; const Value l_17871 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23867 = S44_17868; ({ const Value t23868[] = {Value(1.4)}; invoke(t23867, NM(1069), SITE(15210), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_17871; ({ const Value t23870[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15211), t23870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23871 = S44_17868; ({ Arr* t23872 = array(1); spread(t23872, ({ const Value t23873 = l_17871; ({ const Value t23874[] = {Value(function(w1579, "", 1, {S44_17868}, 2))}; invoke(t23873, NM(16), SITE(15212), t23874, uint32_t(1)); }); })); const Value t23872r = invoke(t23871, NM(292), SITE(15213), t23872->a, uint32_t(t23872->n)); keep(t23872); t23872r; }); })});
(void)({ const Value t23875 = l_17871; ({ const Value t23876[] = {Value(function(w1580, "", 1, {}, 2))}; invoke(t23875, NM(21), SITE(15214), t23876, uint32_t(1)); }); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65840
static Sleeper g1615(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_17966 = c.fn->held_()[0]; const Value s2_17964 = c.fn->held_()[1]; const Value S44_17963 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24750 = h4_17966; ({ const Value t24751[] = {(less(s2_17964, Value(0.0), 1) ? Value((num(element(get(S44_17963, NM(603), SITE(15812)), 0.0)) - 4.0)) : add(element(get(S44_17963, NM(603), SITE(15813)), 1.0), Value(4.0))), get(S44_17963, NM(493), SITE(15814)), made(SHAPE(270), {Value(4.4)})}; invoke(t24750, NM(1127), SITE(15815), t24751, uint32_t(3)); }); })});
(void)({ const bool t24752 = true; set(h4_17966, NM(1135), Value(t24752), SITE(15816)); t24752; });
co_return undefined;
}
Value w1615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66167
Value w1660(const Call& c) { (void)c;     Value q2_18054 = c[0]; Value i_18055 = c[1]; 
return Value(({ const double t25443 = (truthy(i_18055) ? (-1.0) : 1.0); set(q2_18054, NM(370), Value(t25443), SITE(16322)); t25443; }));
}
// A3 68771
Value f1820(Value id_18576, double r4_18577, Value o_18578, Value f3_18579, Value P15_18567, Value MO_18568) { 
return ({ const Value t28594[] = {id_18576, Value(r4_18577), ({ Obj* t28595 = object(5); t28595->put(NM(1111), MO_18568); t28595->put(NM(606), Value(1.0)); t28595->put(NM(756), Value(1.0)); t28595->put(NM(754), Value(true)); copyInto(t28595, o_18578); Value{t28595}; }), f3_18579}; call(P15_18567, undefined, t28594, uint32_t(4)); });
}
// function 69127
static Sleeper g1882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18723 = c.fn->held_()[0]; const Value a2_18724 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29498 = S44_18723; ({ const Value t29499[] = {Value(1.0)}; invoke(t29498, NM(1069), SITE(18933), t29499, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29500 = a2_18724; ({ const Value t29501[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t29500, NM(143), SITE(18934), t29501, uint32_t(2)); }); })});
co_return undefined;
}
Value w1882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shift 71799
Value f1928(Value f3_19034, Value c2_18978, double bob_18997) { 
(void)({ const Value t30217 = c2_18978; invoke(t30217, NM(35), SITE(19551), nullptr, uint32_t(0)); });
if (truthy(bob_18997)) {
(void)({ const Value t30218 = c2_18978; ({ const Value t30219[] = {Value(0.0), Value(bob_18997)}; invoke(t30218, NM(187), SITE(19552), t30219, uint32_t(2)); }); });
}
(void)call(f3_19034, undefined, nullptr, uint32_t(0));
(void)({ const Value t30220 = c2_18978; invoke(t30220, NM(40), SITE(19553), nullptr, uint32_t(0)); });
return undefined;
}
// verge2 79340
Value w2111(const Call& c) { (void)c;     Value world_20921 = c[0]; Value s2_20922 = c[1]; Value t33841 = c[2]; if (t33841.undef()) t33841 = Value(object()); const Value t33842 = t33841; needObject(t33842); Value t33843 = get(t33842, NM(613), SITE(21731)); if (t33843.undef()) t33843 = Value(0.0); Value white2_20923 = t33843; Value t33844 = get(t33842, NM(754), SITE(21732)); if (t33844.undef()) t33844 = Value(0.0); Value wet7_20924 = t33844; 
Value L5_20925 = get(world_20921, NM(104), SITE(21733));
if (truthy(({ const Value t33847 = get(L5_20925, NM(634), SITE(21734)); !truthy(t33847) ? t33847 : Value(!truthy(({ const Value t33845 = L5_20925; ({ const Value t33846[] = {world_20921, s2_20922}; invoke(t33845, NM(634), SITE(21735), t33846, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_20923, Value(0.3), 1)) {
return TX(1950);
}
Value R6_20926 = ({ const Value t33848 = world_20921; ({ const Value t33849[] = {s2_20922}; invoke(t33848, NM(690), SITE(21736), t33849, uint32_t(1)); }); });
if (truthy(get(R6_20926, NM(1407), SITE(21737)))) {
return ((less(wet7_20924, Value(0.5), 1) && !equal(get(R6_20926, NM(1407), SITE(21739)), TX(641))) ? TX(1951) : get(R6_20926, NM(1407), SITE(21738)));
}
if (truthy(get(R6_20926, NM(744), SITE(21740)))) {
return (equal(get(L5_20925, NM(80), SITE(21744)), TX(48)) ? TX(641) : (less(wet7_20924, Value(0.5), 1) ? TX(1951) : (truthy(({ const bool t33852 = equal(get(L5_20925, NM(80), SITE(21741)), TX(493)); !t33852 ? Value(t33852) : ({ const Value t33850 = regex(TX(1954), "i"); ({ const Value t33851[] = {get(R6_20926, NM(91), SITE(21742))}; invoke(t33850, NM(72), SITE(21743), t33851, uint32_t(1)); }); }); })) ? TX(1952) : TX(1953))));
}
if (truthy(({ const Value t33856 = get(R6_20926, NM(1408), SITE(21745)); truthy(t33856) ? t33856 : ({ const Value t33855 = ({ const Value t33853 = regex(TX(1955), "i"); ({ const Value t33854[] = {get(R6_20926, NM(91), SITE(21746))}; invoke(t33853, NM(72), SITE(21747), t33854, uint32_t(1)); }); }); !truthy(t33855) ? t33855 : Value(equal(get(L5_20925, NM(80), SITE(21748)), TX(47))); }); }))) {
return TX(1952);
}
return (less(wet7_20924, Value(0.5), 1) ? TX(1951) : TX(1116));
}
// wide4 79764
Value f2128(Value open11_20970, double sm_20971, Value c2_20929, Value PX_20930, Value PY_20931, Value H7_20939) { 
for (Walk t34095(open11_20970); t34095.next();) { Value m3_21022 = t34095.now();
{
(void)f2126(m3_21022, sm_20971, c2_20929, PX_20930, PY_20931, H7_20939);
(void)({ const Value t34096 = c2_20929; invoke(t34096, NM(277), SITE(21977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80071
Value w2203(const Call& c) { (void)c;     Value q2_21334 = c[0]; 
return Value((f2192(q2_21334) - 0.5));
}
// arrows 80128
Value f2210(Value K2_21359, Value R6_21360, Value col_21361, Value at19_21362) { Globals& G = *now_; 
const Value t34544 = K2_21359; needObject(t34544); Value c2_21363 = get(t34544, NM(186), SITE(22248)); Value PX_21364 = get(t34544, NM(592), SITE(22249)); Value PY_21365 = get(t34544, NM(593), SITE(22250)); Value world_21366 = get(t34544, NM(500), SITE(22251)); Value css12_21367 = get(t34544, NM(555), SITE(22252)); Value smear_21368 = get(t34544, NM(645), SITE(22253)); Value H7_21369 = get(world_21366, NM(42), SITE(22254));
if (less(smear_21368, Value(6.0), 1)) {
return undefined;
}
for (Walk t34545(({ const Value t34546 = world_21366; ({ const Value t34547[] = {Value((num(get(R6_21360, NM(498), SITE(22255))) - 200.0)), add(get(R6_21360, NM(499), SITE(22256)), Value(60.0))}; invoke(t34546, NM(689), SITE(22257), t34547, uint32_t(2)); }); })); t34545.next();) { Value e_21370 = t34545.now();
{
if ((less(get(e_21370, NM(370), SITE(22258)), Value(0.0), 0) || !({ Value t34548 = get(e_21370, NM(428), SITE(22259)); less(t34548, get(e_21370, NM(123), SITE(22260)), 0); }))) {
continue;
}
for (Walk t34549(listed({Value(150.0), Value(100.0), Value(55.0)})); t34549.next();) { Value d_21371 = t34549.now();
{
double X_21372 = (num(get(e_21370, NM(103), SITE(22261))) - num(d_21371));
if (((X_21372 < (num(get(R6_21360, NM(498), SITE(22262))) - 8.0)) || less(Value(X_21372), add(get(R6_21360, NM(499), SITE(22263)), Value(2.0)), 1))) {
continue;
}
double z_21373 = ({ double t34551 = G.OURS_289; (t34551 + ({ double t34550 = G.LANE_288; (t34550 * (num(get(e_21370, NM(123), SITE(22264))) - 1.0)); })); }); Value p_21374 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21362; undefined; });
(void)({ const Value t34552 = c2_21363; invoke(t34552, NM(119), SITE(22265), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = p_21374; ({ const Value t34554[] = {Value(function(w2211, "", 2, {c2_21363, PX_21364, Value(X_21372), Value(z_21373), PY_21365, H7_21369}, 2))}; invoke(t34553, NM(21), SITE(22266), t34554, uint32_t(1)); }); });
(void)({ const Value t34555 = c2_21363; invoke(t34555, NM(277), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34557 = ({ const Value t34556[] = {col_21361, Value((0.8 / (1.0 + (num(smear_21368) * 0.4))))}; call(css12_21367, undefined, t34556, uint32_t(2)); }); set(c2_21363, NM(27), t34557, SITE(22268)); t34557; });
(void)({ const Value t34558 = c2_21363; invoke(t34558, NM(204), SITE(22269), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wires 84147
Value f2409(double z_23451, bool pole3_23452, Value world_22021, Box* s2_22042, Box* right2_22054, Box* carX_22050, Box* dz_22032, Box* f3_22040, Value box11_22020, Box* tone3_22120, Box* L5_22077, Box* airy2_22118, Box* smear_22121, Value st6_22022, Box* PX_22055, Box* RG_22033, Box* land2_22037, Box* PY_22056, Box* c2_22019, Box* ground8_22113, Box* here3_22047, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
if (truthy(get(get(world_22021, NM(104), SITE(25233)), NM(1064), SITE(25234)))) {
return undefined;
}
Value w0_23453 = ({ const Value t39704 = world_22021; ({ const Value t39705[] = {s2_22042->v}; invoke(t39704, NM(156), SITE(25235), t39705, uint32_t(1)); }); }); Value w1_23454 = ({ const Value t39706 = world_22021; ({ const Value t39707[] = {add(s2_22042->v, Value((({ double t39708 = (num(right2_22054->v) - num(carX_22050->v)); (t39708 * num(add(Value(z_23451), dz_22032->v))); }) / num(f3_22040->v))))}; invoke(t39706, NM(156), SITE(25236), t39707, uint32_t(1)); }); }); Value use_23455 = ({ const Value t39709 = listed({w0_23453, w1_23454}); ({ const Value t39710[] = {Value(function(w2410, "", 1, {Value(pole3_23452)}, 2))}; invoke(t39709, NM(208), SITE(25237), t39710, uint32_t(1)); }); });
if (!truthy(use_23455)) {
return undefined;
}
double gap3_23456 = (pole3_23452 ? 46.0 : 300.0); double m3_23457 = (num(f3_22040->v) / num(add(Value(z_23451), dz_22032->v))); double tall2_23458 = (pole3_23452 ? 8.5 : 44.0); double i0_23459 = (std::floor(((num(s2_22042->v) - ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(25238)))) / m3_23457)) / gap3_23456)) - 1.0); double i1_23460 = (std::ceil((num(add(s2_22042->v, Value(((num(right2_22054->v) - num(carX_22050->v)) / m3_23457)))) / gap3_23456)) + 1.0); Value col_23461 = ({ const Value t39711[] = {({ const Value t39712[] = {({ const Value t39713[] = {f2592(Value(z_23451), ({ const Value t39714 = L5_22077->v; ({ const Value t39715[] = {(pole3_23452 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39714, NM(193), SITE(25239), t39715, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25240)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25241))))))}; call(G.mixc3_2555, undefined, t39713, uint32_t(3)); }), get(L5_22077->v, NM(579), SITE(25242)), Value((f2590(Value(z_23451), st6_22022, here3_22047) * 0.5))}; call(G.mixc3_2555, undefined, t39712, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39716[] = {Value(((num(smear_22121->v) * m3_23457) / 10.0))}; call(G.clamp4_264, undefined, t39716, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t39711, uint32_t(2)); });

(void)({ const Value t39717 = col_23461; set(c2_22019->v, NM(289), t39717, SITE(25243)); t39717; });
(void)({ const double t39718 = (pole3_23452 ? 1.1 : 0.8); set(c2_22019->v, NM(290), Value(t39718), SITE(25244)); t39718; });
{ double i_23473 = i0_23459; Value o_23474 = f2412((i0_23459 - 1.0), world_22021, gap3_23456, PX_22055, z_23451, RG_22033, st6_22022, land2_22037, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, pole3_23452, yh_22052, H0_22049); Value a2_23475 = f2412(i0_23459, world_22021, gap3_23456, PX_22055, z_23451, RG_22033, st6_22022, land2_22037, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, pole3_23452, yh_22052, H0_22049); Value b_23476 = undefined;
for (; (i_23473 < i1_23460); (i_23473 = (i_23473 + 1.0)), (void)(o_23474 = a2_23475), (void)(a2_23475 = b_23476)) {
{
(void)(b_23476 = f2412((i_23473 + 1.0), world_22021, gap3_23456, PX_22055, z_23451, RG_22033, st6_22022, land2_22037, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, pole3_23452, yh_22052, H0_22049));
if ((!truthy(element(a2_23475, 3.0)) || (!truthy(element(o_23474, 3.0)) && !truthy(element(b_23476, 3.0))))) {
continue;
}
double A4_23477 = (tall2_23458 * m3_23457);
(void)({ const Value t39720 = c2_22019->v; invoke(t39720, NM(119), SITE(25245), nullptr, uint32_t(0)); });
if (pole3_23452) {
{
(void)({ const Value t39721 = c2_22019->v; ({ const Value t39722[] = {element(a2_23475, 0.0), element(a2_23475, 1.0)}; invoke(t39721, NM(326), SITE(25246), t39722, uint32_t(2)); }); });
(void)({ const Value t39723 = c2_22019->v; ({ const Value t39724[] = {element(a2_23475, 0.0), Value((num(element(a2_23475, 1.0)) - A4_23477))}; invoke(t39723, NM(276), SITE(25247), t39724, uint32_t(2)); }); });
(void)({ const Value t39725 = c2_22019->v; ({ const Value t39726[] = {Value((num(element(a2_23475, 0.0)) - 3.5)), Value((num(element(a2_23475, 1.0)) - (A4_23477 * 0.93)))}; invoke(t39725, NM(326), SITE(25248), t39726, uint32_t(2)); }); });
(void)({ const Value t39727 = c2_22019->v; ({ const Value t39728[] = {add(element(a2_23475, 0.0), Value(3.5)), Value((num(element(a2_23475, 1.0)) - (A4_23477 * 0.93)))}; invoke(t39727, NM(276), SITE(25249), t39728, uint32_t(2)); }); });
}
} else {
{
double u_23478 = (A4_23477 / 44.0);
(void)({ const Value t39729 = c2_22019->v; ({ const Value t39730[] = {Value((num(element(a2_23475, 0.0)) - (3.4 * u_23478))), add(element(a2_23475, 1.0), Value(2.0))}; invoke(t39729, NM(326), SITE(25250), t39730, uint32_t(2)); }); });
(void)({ const Value t39731 = c2_22019->v; ({ const Value t39732[] = {Value((num(element(a2_23475, 0.0)) - (0.7 * u_23478))), Value((num(element(a2_23475, 1.0)) - (30.0 * u_23478)))}; invoke(t39731, NM(276), SITE(25251), t39732, uint32_t(2)); }); });
(void)({ const Value t39733 = c2_22019->v; ({ const Value t39734[] = {element(a2_23475, 0.0), Value((num(element(a2_23475, 1.0)) - (44.0 * u_23478)))}; invoke(t39733, NM(276), SITE(25252), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_22019->v; ({ const Value t39736[] = {add(element(a2_23475, 0.0), Value((0.7 * u_23478))), Value((num(element(a2_23475, 1.0)) - (30.0 * u_23478)))}; invoke(t39735, NM(276), SITE(25253), t39736, uint32_t(2)); }); });
(void)({ const Value t39737 = c2_22019->v; ({ const Value t39738[] = {add(element(a2_23475, 0.0), Value((3.4 * u_23478))), add(element(a2_23475, 1.0), Value(2.0))}; invoke(t39737, NM(276), SITE(25254), t39738, uint32_t(2)); }); });
for (Walk t39739(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39739.next();) { const Value t39740 = listOf(t39739.now()); Value y_23479 = element(t39740, 0.0); Value q2_23480 = element(t39740, 1.0);
{
(void)({ const Value t39741 = c2_22019->v; ({ const Value t39742[] = {Value(({ Value t39743 = element(a2_23475, 0.0); (num(t39743) - (num(q2_23480) * u_23478)); })), Value(({ Value t39744 = element(a2_23475, 1.0); (num(t39744) - (num(y_23479) * u_23478)); }))}; invoke(t39741, NM(326), SITE(25255), t39742, uint32_t(2)); }); });
(void)({ const Value t39745 = c2_22019->v; ({ const Value t39746[] = {({ Value t39747 = element(a2_23475, 0.0); add(t39747, Value((num(q2_23480) * u_23478))); }), Value(({ Value t39748 = element(a2_23475, 1.0); (num(t39748) - (num(y_23479) * u_23478)); }))}; invoke(t39745, NM(276), SITE(25256), t39746, uint32_t(2)); }); });
}
}
{ double e_23481 = 0.0;
for (; (e_23481 < 4.0); (e_23481 = (e_23481 + 1.0))) {
{
double y02_23482 = (e_23481 * 7.4); double y12_23483 = (y02_23482 + 7.4);
(void)({ const Value t39750 = c2_22019->v; ({ const Value t39751[] = {Value(({ Value t39752 = element(a2_23475, 0.0); (num(t39752) - (f2413(y02_23482) * u_23478)); })), Value((num(element(a2_23475, 1.0)) - (y02_23482 * u_23478)))}; invoke(t39750, NM(326), SITE(25257), t39751, uint32_t(2)); }); });
(void)({ const Value t39753 = c2_22019->v; ({ const Value t39754[] = {({ Value t39755 = element(a2_23475, 0.0); add(t39755, Value((f2413(y12_23483) * u_23478))); }), Value((num(element(a2_23475, 1.0)) - (y12_23483 * u_23478)))}; invoke(t39753, NM(276), SITE(25258), t39754, uint32_t(2)); }); });
(void)({ const Value t39756 = c2_22019->v; ({ const Value t39757[] = {({ Value t39758 = element(a2_23475, 0.0); add(t39758, Value((f2413(y02_23482) * u_23478))); }), Value((num(element(a2_23475, 1.0)) - (y02_23482 * u_23478)))}; invoke(t39756, NM(326), SITE(25259), t39757, uint32_t(2)); }); });
(void)({ const Value t39759 = c2_22019->v; ({ const Value t39760[] = {Value(({ Value t39761 = element(a2_23475, 0.0); (num(t39761) - (f2413(y12_23483) * u_23478)); })), Value((num(element(a2_23475, 1.0)) - (y12_23483 * u_23478)))}; invoke(t39759, NM(276), SITE(25260), t39760, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39762 = c2_22019->v; invoke(t39762, NM(291), SITE(25261), nullptr, uint32_t(0)); });
if (!truthy(element(b_23476, 3.0))) {
continue;
}
(void)({ const Value t39763 = c2_22019->v; invoke(t39763, NM(35), SITE(25262), nullptr, uint32_t(0)); });
(void)({ const double t39764 = 0.55; set(c2_22019->v, NM(30), Value(t39764), SITE(25263)); t39764; });
(void)({ const double t39765 = 0.7; set(c2_22019->v, NM(290), Value(t39765), SITE(25264)); t39765; });
(void)({ const Value t39766 = c2_22019->v; invoke(t39766, NM(119), SITE(25265), nullptr, uint32_t(0)); });
for (Walk t39767((pole3_23452 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39767.next();) { Value y_23486 = t39767.now();
{
double sag_23487 = ((pole3_23452 ? 0.5 : 7.5) * m3_23457); double ya_23488 = ({ Value t39768 = element(a2_23475, 1.0); (num(t39768) - (A4_23477 * num(y_23486))); }); double yb_23489 = ({ Value t39769 = element(b_23476, 1.0); (num(t39769) - (A4_23477 * num(y_23486))); });
(void)({ const Value t39770 = c2_22019->v; ({ const Value t39771[] = {element(a2_23475, 0.0), Value(ya_23488)}; invoke(t39770, NM(326), SITE(25266), t39771, uint32_t(2)); }); });
(void)({ const Value t39772 = c2_22019->v; ({ const Value t39773[] = {Value((num(({ Value t39774 = element(a2_23475, 0.0); add(t39774, element(b_23476, 0.0)); })) / 2.0)), Value((((ya_23488 + yb_23489) / 2.0) + (2.0 * sag_23487))), element(b_23476, 0.0), Value(yb_23489)}; invoke(t39772, NM(327), SITE(25267), t39773, uint32_t(4)); }); });
}
}
(void)({ const Value t39775 = c2_22019->v; invoke(t39775, NM(291), SITE(25268), nullptr, uint32_t(0)); });
(void)({ const Value t39776 = c2_22019->v; invoke(t39776, NM(40), SITE(25269), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fill 84771
Value f2440(Value o_23717, Value a2_23718, Box* tone3_22120, Value z_23702, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(a2_23718)) a2_23718 = Value(1.0); 
return ({ const Value t40842[] = {({ const Value t40843[] = {f2592(z_23702, ({ const Value t40844 = L5_22077->v; ({ const Value t40845[] = {o_23717}; invoke(t40844, NM(193), SITE(25879), t40845, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25880)), Value((0.35 * num(get(L5_22077->v, NM(65), SITE(25881)))))}; call(G.mixc3_2555, undefined, t40843, uint32_t(3)); }), a2_23718}; call(G.css2_2554, undefined, t40842, uint32_t(2)); });
}
Value w2440(const Call& c) { (void)c; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23702 = c.fn->held_()[1]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22022 = c.fn->held_()[5]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2440(c[0], c[1], tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); }
// function 85025
Value w2462(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23904 = c[0]; Value i_23905 = c[1]; 
return ({ const Value t41262 = c2_22019->v; const Value t41263 = element(t41262, (truthy(i_23905) ? TX(257) : TX(258))); ({ const Value t41264[] = {element(p_23904, 0.0), Value(({ Value t41265 = element(p_23904, 1.0); (num(t41265) - num(element(p_23904, 2.0))); }))}; call(t41263, t41262, t41264, uint32_t(2)); }); });
}
// function 85408
Value w2480(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23972 = c.fn->held_()[2]; Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23971 = c.fn->held_()[11]; const double m3_23975 = num(c.fn->held_()[12]);  Value X_23998 = c[0]; Value i_23999 = c[1]; 
const Value t41424 = listOf(f2477(X_23998, PX_22055, zf_23972, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x_24000 = element(t41424, 0.0); Value y_24001 = element(t41424, 1.0);
(void)({ const Value t41425 = c2_22019->v; const Value t41426 = element(t41425, (truthy(i_23999) ? TX(257) : TX(258))); ({ const Value t41427[] = {x_24000, Value((num(y_24001) - (f2478(X_23998, g_23971, m3_23975) * 0.5)))}; call(t41426, t41425, t41427, uint32_t(2)); }); });
return undefined;
}
// tone 86086
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22299 = num(c.fn->held_()[0]); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22300 = num(c.fn->held_()[3]); const Value tones_22298 = c.fn->held_()[4]; Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22022 = c.fn->held_()[7]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25100 = c[0]; 
return ({ const Value t43548 = tones_22298; const Value t43549 = q2_25100; Value t43547 = element(t43548, t43549); if (!truthy(t43547)) { t43547 = ({ const Value t43550[] = {f2619(({ const Value t43551[] = {({ const Value t43552[] = {({ const Value t43553[] = {Value(kin5_22299), f2592(Value(0.0), ({ const Value t43554 = L5_22077->v; ({ const Value t43555[] = {({ const Value t43556[] = {q2_25100}; call(G.hex5_2553, undefined, t43556, uint32_t(1)); })}; invoke(t43554, NM(193), SITE(27493), t43555, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), ({ const Value t43557[] = {q2_25100}; call(G.hex5_2553, undefined, t43557, uint32_t(1)); })}; call(G.den_351, undefined, t43553, uint32_t(3)); }), G.BLACK8_2634, Value(0.06)}; call(G.mixc3_2555, undefined, t43552, uint32_t(3)); }), ({ const Value t43558[] = {q2_25100}; call(G.hex5_2553, undefined, t43558, uint32_t(1)); }), Value(((0.34 * num(get(L5_22077->v, NM(65), SITE(27494)))) * (1.0 - kin5_22299)))}; call(G.mixc3_2555, undefined, t43551, uint32_t(3)); }), q2_25100, myLamp_22300)}; call(G.hexOf2_2616, undefined, t43550, uint32_t(1)); }); put(t43548, t43549, t43547); } t43547; });
}
// fronts3 88334
Value f2744(Value K2_25438) { Globals& G = *now_; 
(void)({ const Value t44293[] = {K2_25438}; call(G.squares2_2738, undefined, t44293, uint32_t(1)); });
const Value t44294 = K2_25438; needObject(t44294); Value world_25439 = get(t44294, NM(500), SITE(28093)); Value items_25440 = get(t44294, NM(450), SITE(28094)); Value f3_25441 = get(t44294, NM(116), SITE(28095)); Value dz_25442 = get(t44294, NM(587), SITE(28096)); double z_25443 = 60.0; double m3_25444 = (num(f3_25441) / num(add(Value(z_25443), dz_25442))); Value sd_25445 = get(world_25439, NM(492), SITE(28097)); double G22_25446 = 60.0; Value towns2_25447 = ({ const Value t44295 = items_25440; ({ const Value t44296[] = {Value(function(w2745, "", 1, {}, 2))}; invoke(t44295, NM(70), SITE(28098), t44296, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25447, SITE(28099)))) {
return undefined;
}
Value looks_25448 = ({ const Value t44297 = towns2_25447; ({ const Value t44298[] = {Value(function(w2746, "", 1, {world_25439}, 2))}; invoke(t44297, NM(16), SITE(28100), t44298, uint32_t(1)); }); });
if (truthy(({ const Value t44299 = looks_25448; ({ const Value t44300[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44299, NM(597), SITE(28101), t44300, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25438, NM(660), SITE(28102)))) {
for (Walk t44301(towns2_25447); t44301.next();) { Value t_25454 = t44301.now();
(void)f2741(K2_25438, t_25454);
}
}
return ({ const Value t44302 = G.view2_1358; ({ const Value t44303[] = {K2_25438}; invoke(t44302, NM(1483), SITE(28103), t44303, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25438, NM(660), SITE(28104)))) {
for (Walk t44304(towns2_25447); t44304.next();) { Value t_25455 = t44304.now();
(void)f2741(K2_25438, t_25455);
}
}
double a2_25449 = std::floor(((({ Value t44306 = get(K2_25438, NM(103), SITE(28105)); (num(t44306) - (({ Value t44305 = get(K2_25438, NM(103), SITE(28106)); (num(t44305) - num(get(K2_25438, NM(498), SITE(28107)))); }) * 1.4)); }) - 40.0) / G22_25446)); double b_25450 = std::ceil((num(({ Value t44308 = get(K2_25438, NM(103), SITE(28108)); add(t44308, Value((({ Value t44307 = get(K2_25438, NM(499), SITE(28109)); (num(t44307) - num(get(K2_25438, NM(103), SITE(28110)))); }) * 1.4))); })) / G22_25446));
{ Box* g_25456 = box(Value(a2_25449));
for (bool t44309 = false;; t44309 = true) { if (t44309) { g_25456 = box(g_25456->v); (g_25456->v = Value((num(g_25456->v) + 1.0)));
 } if (!less(g_25456->v, Value(b_25450), 2)) break;
{
double A3_25457 = (num(g_25456->v) * G22_25446); Value j_25458 = ({ const Value t44310 = towns2_25447; ({ const Value t44311[] = {({ const Value t44312[] = {K2_25438, Value(A3_25457), Value((A3_25457 + G22_25446))}; call(G.homeAt_1029, undefined, t44312, uint32_t(3)); })}; invoke(t44310, NM(229), SITE(28111), t44311, uint32_t(1)); }); }); Value t_25459 = element(towns2_25447, j_25458); Value look7_25460 = element(looks_25448, j_25458);
if ((!truthy(t_25459) || !truthy(({ const Value t44313 = K2_25438; ({ const Value t44314[] = {Value((A3_25457 + (G22_25446 / 2.0))), Value(46.0)}; invoke(t44313, NM(598), SITE(28112), t44314, uint32_t(2)); }); })))) {
continue;
}
Value ski_25462 = ({ const Value t44317 = get(({ Value t44315 = get(K2_25438, NM(646), SITE(28113)); element(t44315, get(K2_25438, NM(647), SITE(28114))); }), NM(1628), SITE(28115)); truthy(t44317) ? t44317 : get(({ Value t44316 = get(K2_25438, NM(646), SITE(28116)); element(t44316, get(K2_25438, NM(649), SITE(28117))); }), NM(1628), SITE(28118)); });
double mid6_25463 = Jround(((num(({ Value t44318 = get(t_25459, NM(103), SITE(28119)); add(t44318, get(t_25459, NM(101), SITE(28120))); })) / 2.0) / G22_25446)); bool dense_25464 = equal(look7_25460, TX(2074));
if ((!truthy(ski_25462) && equal(g_25456->v, Value(mid6_25463)))) {
continue;
}
double at19_25466 = (A3_25457 + (dense_25464 ? 0.0 : (3.0 * num(f2750(3.0, sd_25445, g_25456))))); Box* e_25467 = box(Value(0.0));
while ((at19_25466 < ((A3_25457 + G22_25446) - 7.0))) {
{
Value r4_25471 = Value(function(w2751, "r4", 1, {sd_25445, Value(reinterpret_cast<uint64_t>(g_25456), 0), Value(reinterpret_cast<uint64_t>(e_25467), 0)}, 2)); bool big4_25472 = equal(look7_25460, TX(2075)); double w_25473 = ({ double t44321 = ((A3_25457 + G22_25446) - at19_25466); Jmin(t44321, ({ double t44320 = (truthy(ski_25462) ? 10.0 : (big4_25472 ? 14.0 : (dense_25464 ? 7.6 : (equal(look7_25460, TX(2076)) ? 11.5 : 9.0)))); (t44320 + ({ double t44319 = ((big4_25472 && !truthy(ski_25462)) ? 8.0 : 4.6); (t44319 * num(f2751(Value(2.0), sd_25445, g_25456, e_25467))); })); })); }); Value x_25474 = ({ const Value t44322 = K2_25438; ({ const Value t44323[] = {Value(at19_25466), Value(z_25443)}; invoke(t44322, NM(592), SITE(28121), t44323, uint32_t(2)); }); }); Value y_25475 = add(({ const Value t44324 = K2_25438; ({ const Value t44325[] = {({ const Value t44326 = world_25439; ({ const Value t44327[] = {Value((at19_25466 + (w_25473 / 2.0)))}; invoke(t44326, NM(42), SITE(28122), t44327, uint32_t(1)); }); }), Value(z_25443)}; invoke(t44324, NM(593), SITE(28123), t44325, uint32_t(2)); }); }), Value(2.0));
if ((w_25473 < 6.4)) {
break;
}
(e_25467->v = Value((num(e_25467->v) + 1.0)));
double gap3_25476 = (dense_25464 ? (less(f2751(Value(3.0), sd_25445, g_25456, e_25467), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25462) ? (0.9 + ({ double t44328 = (less(f2751(Value(3.0), sd_25445, g_25456, e_25467), Value(0.16), 0) ? 6.0 : 1.4); (t44328 * num(f2751(Value(4.0), sd_25445, g_25456, e_25467))); })) : (1.6 + (4.0 * num(f2751(Value(4.0), sd_25445, g_25456, e_25467)))))); Value seed2_25477 = add(Value(({ double t44329 = (num(g_25456->v) * 31.0); (t44329 + (num(e_25467->v) * 7.0)); })), sd_25445);
(void)(at19_25466 = (at19_25466 + (w_25473 + gap3_25476)));
if (truthy(({ const bool t44331 = (less(x_25474, add(get(K2_25438, NM(595), SITE(28124)), Value(10.0)), 1) || ({ Value t44330 = add(x_25474, Value(((w_25473 + 4.0) * m3_25444))); less(t44330, Value((num(get(get(K2_25438, NM(476), SITE(28125)), NM(7), SITE(28126))) - 10.0)), 0); })); t44331 ? Value(t44331) : f2748(((at19_25466 - gap3_25476) - (w_25473 / 2.0)), items_25440); }))) {
continue;
}

if (equal(look7_25460, TX(2076))) {
(void)({ const Value t44332[] = {K2_25438, x_25474, y_25475, Value(m3_25444), made(SHAPE(503), {Value(w_25473), seed2_25477, ({ double t44333 = (num(g_25456->v) * 5.0); add(Value(t44333), e_25467->v); }), Value(less(f2751(Value(8.0), sd_25445, g_25456, e_25467), Value(0.3), 0))})}; call(G.engadin_2766, undefined, t44332, uint32_t(5)); });
} else {
if (big4_25472) {
{
(void)f583(K2_25438, x_25474, y_25475, Value(m3_25444), made(SHAPE(86), {Value(w_25473), Value((2.0 + double(i32((num(f2751(Value(1.0), sd_25445, g_25456, e_25467)) * 2.6)) | i32(0.0)))), seed2_25477, Value(({ Value t44334 = f2751(Value(7.0), sd_25445, g_25456, e_25467); less(t44334, Value((truthy(ski_25462) ? 0.88 : 0.8)), 0); })), Value(less(f2751(Value(8.0), sd_25445, g_25456, e_25467), Value(0.6), 0))}));
if (less(f2751(Value(8.0), sd_25445, g_25456, e_25467), Value(0.6), 0)) {
{
Value l_25480 = get(get(G.DIALECT_1412, NM(1526), SITE(28127)), NM(1629), SITE(28128)); Value t2_25481 = element(l_25480, ({ Value t44338 = ({ double t44337 = ({ Value t44336 = ({ double t44335 = (num(g_25456->v) * 6.0); add(Value(t44335), e_25467->v); }); Jmod(num(t44336), num(lengthOf(l_25480, SITE(28129)))); }); add(Value(t44337), lengthOf(l_25480, SITE(28130))); }); Jmod(num(t44338), num(lengthOf(l_25480, SITE(28131)))); }));
(void)({ const Value t44339[] = {K2_25438, f2752(K2_25438, x_25474, y_25475, m3_25444, r4_25471), t2_25481, Value(w_25473), Value(2.5)}; call(G.sign2_2765, undefined, t44339, uint32_t(5)); });
if (truthy(({ const Value t44342 = ski_25462; !truthy(t44342) ? t44342 : ({ const Value t44340 = regex(TX(2077), ""); ({ const Value t44341[] = {t2_25481}; invoke(t44340, NM(72), SITE(28132), t44341, uint32_t(1)); }); }); }))) {
(void)({ const Value t44343[] = {K2_25438, f2752(K2_25438, x_25474, y_25475, m3_25444, r4_25471), Value(w_25473), r4_25471}; call(G.outside3_2739, undefined, t44343, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25438, NM(207), SITE(28133)), NM(65), SITE(28134)), Value(0.01), 1) && less(get(K2_25438, NM(613), SITE(28135)), Value(0.5), 1))) {
{
Value Q6_25482 = f2752(K2_25438, x_25474, y_25475, m3_25444, r4_25471);
{ double q2_25483 = 0.0;
for (; (q2_25483 <= 14.0); (q2_25483 = (q2_25483 + 1.0))) {
(void)({ const Value t44345 = Q6_25482; ({ const Value t44346[] = {Value(((w_25473 * q2_25483) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25483 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44345, NM(133), SITE(28136), t44346, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25460, TX(25)) && less(f2751(Value(7.0), sd_25445, g_25456, e_25467), Value(0.45), 0))) {
{
Value Q6_25484 = f2752(K2_25438, x_25474, y_25475, m3_25444, r4_25471);
(void)({ const Value t44347 = Q6_25484; ({ const Value t44348[] = {Value(0.6), Value(0.9), Value((w_25473 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44347, NM(476), SITE(28137), t44348, uint32_t(5)); }); });
for (Walk t44349(listed({Value(0.9), Value((w_25473 * 0.5)), Value((w_25473 - 1.2))})); t44349.next();) { Value u_25485 = t44349.now();
{
(void)({ const Value t44350 = Q6_25484; ({ const Value t44351[] = {Value((num(u_25485) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44350, NM(476), SITE(28138), t44351, uint32_t(5)); }); });
(void)({ const Value t44352 = Q6_25484; ({ const Value t44353[] = {Value((num(u_25485) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44352, NM(476), SITE(28139), t44353, uint32_t(5)); }); });
}
}
(void)({ const Value t44354 = Q6_25484; ({ const Value t44355[] = {({ const Value t44356 = global(NM(122), SITE(28140)); ({ const Value t44357[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2753, "", 2, {Value(w_25473)}, 2))}; invoke(t44356, NM(123), SITE(28141), t44357, uint32_t(2)); }); }), ({ const Value t44358 = K2_25438; ({ const Value t44359[] = {G.BLACK3_1158, Value(0.3)}; invoke(t44358, NM(555), SITE(28142), t44359, uint32_t(2)); }); }), Value(0.6)}; invoke(t44354, NM(210), SITE(28143), t44355, uint32_t(3)); }); });
(void)({ const Value t44360 = Q6_25484; ({ const Value t44361[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25473 / 2.0)), Value((6.0 + (w_25473 * 0.24)))}), listed({Value(w_25473), Value(6.0)}), listed({Value((w_25473 + 0.7)), Value(6.1)}), listed({Value((w_25473 / 2.0)), Value((6.8 + (w_25473 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44362 = Q6_25484; ({ const Value t44363[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44362, NM(565), SITE(28144), t44363, uint32_t(1)); }); })}; invoke(t44360, NM(562), SITE(28145), t44361, uint32_t(2)); }); });
(void)({ const Value t44364 = Q6_25484; ({ const Value t44365[] = {Value((w_25473 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25473 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25477}; invoke(t44364, NM(569), SITE(28146), t44365, uint32_t(9)); }); });
}
} else {
if (equal(look7_25460, TX(2078))) {
(void)f583(K2_25438, x_25474, y_25475, Value(m3_25444), made(SHAPE(504), {Value(w_25473), Value((1.0 + (less(f2751(Value(1.0), sd_25445, g_25456, e_25467), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25477, Value(less(f2751(Value(7.0), sd_25445, g_25456, e_25467), Value(0.6), 0))}));
} else {
(void)f632(K2_25438, x_25474, y_25475, m3_25444, made(SHAPE(505), {(equal(look7_25460, TX(25)) ? TX(732) : look7_25460), Value((w_25473 - (dense_25464 ? 0.0 : 0.2))), Value((dense_25464 ? (3.0 + double(i32((num(f2751(Value(1.0), sd_25445, g_25456, e_25467)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2751(Value(1.0), sd_25445, g_25456, e_25467)) * 2.0)) | i32(0.0))))), seed2_25477, ({ double t44366 = (num(g_25456->v) * 7.0); add(Value(t44366), e_25467->v); }), ({ Value t44368 = element(made(SHAPE(506), {listed({TX(607), TX(2079), TX(607), TX(606)}), listed({TX(603), TX(2079), TX(604), TX(603)}), listed({TX(603), TX(2079)})}), look7_25460); element(t44368, double(i32(({ Value t44367 = f2751(Value(7.0), sd_25445, g_25456, e_25467); (num(t44367) * (equal(look7_25460, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2751(Value(8.0), sd_25445, g_25456, e_25467), Value((dense_25464 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25464 ? add(Value(1.5), f2751(Value(3.0), sd_25445, g_25456, e_25467)) : Value(0.0))}));
}
}
}
}
if (((gap3_25476 > 3.0) && less(f2751(Value(9.0), sd_25445, g_25456, e_25467), Value(0.7), 0))) {
{
Value Q6_25488 = ({ const Value t44369 = global(NM(50), SITE(28147)); ({ const Value t44370[] = {f2752(K2_25438, x_25474, y_25475, m3_25444, r4_25471), made(SHAPE(507), {K2_25438})}; invoke(t44369, NM(55), SITE(28148), t44370, uint32_t(2)); }); });
if (equal(look7_25460, TX(2074))) {
(void)({ const Value t44371[] = {Q6_25488, Value((w_25473 + (gap3_25476 / 2.0))), Value(0.0), Value(13.0), e_25467->v}; call(G.cypress_2702, undefined, t44371, uint32_t(5)); });
} else {
if ((equal(look7_25460, TX(2076)) || big4_25472)) {
(void)({ const Value t44372 = Q6_25488; ({ const Value t44373[] = {Value((w_25473 + (gap3_25476 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2751(Value(1.0), sd_25445, g_25456, e_25467))))), TX(537), e_25467->v}; invoke(t44372, NM(574), SITE(28149), t44373, uint32_t(5)); }); });
} else {
(void)({ const Value t44374 = Q6_25488; ({ const Value t44375[] = {Value((w_25473 + (gap3_25476 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2751(Value(1.0), sd_25445, g_25456, e_25467))))), TX(225), e_25467->v}; invoke(t44374, NM(574), SITE(28150), t44375, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2744(const Call& c) { (void)c;  return Value(f2744(c[0])); }
// full 88348
Value f2748(double X_25468, Value items_25440) { 
return ({ const Value t44378 = items_25440; ({ const Value t44379[] = {Value(function(w2749, "", 1, {Value(X_25468)}, 2))}; invoke(t44378, NM(73), SITE(28154), t44379, uint32_t(1)); }); });
}
// function 91955
Value w2862(const Call& c) { (void)c;   const Value W9_26253 = c.fn->held_()[0]; const Value H7_26254 = c.fn->held_()[1];  Value u_26275 = c[0]; 
return listed({listed({Value((num(W9_26253) * num(u_26275))), Value(0.0)}), listed({Value((num(W9_26253) * num(u_26275))), Value((num(H7_26254) * (0.9 + (0.1 * std::sin((M_PI * num(u_26275)))))))})});
}
// paintOn 92905
Value f2910(Value q2_26546, double al_26547, bool whole3_26531, Value css12_26509, Value c2_26508, Value x02_26503, double a3_26524, Value SP_26505, double b_26525, Value on14_26516, double X0_26527, double X1_26528) { Globals& G = *now_; if (missing(al_26547)) al_26547 = 1.0; 
if (whole3_26531) {
return ({ const Value t46762[] = {q2_26546, Value(al_26547)}; call(css12_26509, undefined, t46762, uint32_t(2)); });
}
Value g_26548 = ({ const Value t46763 = c2_26508; ({ const Value t46764[] = {add(x02_26503, Value((a3_26524 * num(SP_26505)))), Value(0.0), add(add(x02_26503, Value((b_26525 * num(SP_26505)))), Value(1.0)), Value(0.0)}; invoke(t46763, NM(301), SITE(29544), t46764, uint32_t(4)); }); });
{ double e_26549 = 0.0;
for (; (e_26549 <= 8.0); (e_26549 = (e_26549 + 1.0))) {
(void)({ const Value t46766 = g_26548; ({ const Value t46767[] = {Value((e_26549 / 8.0)), ({ const Value t46768[] = {q2_26546, Value((al_26547 * num(({ const Value t46769[] = {({ const Value t46770[] = {({ const Value t46771[] = {Value(X0_26527), Value(X1_26528), Value((e_26549 / 8.0))}; call(G.mix3_265, undefined, t46771, uint32_t(3)); })}; call(on14_26516, undefined, t46770, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46769, uint32_t(1)); }))))}; call(css12_26509, undefined, t46768, uint32_t(2)); })}; invoke(t46766, NM(45), SITE(29545), t46767, uint32_t(2)); }); });
} }
return g_26548;
}
// r4 93015
Value f2919(double e_26631, Value sd_26514, Value at20_26618) { Globals& G = *now_; 
return ({ const Value t46794[] = {sd_26514, Value((1738.0 + e_26631)), at20_26618}; call(G.hash_268, undefined, t46794, uint32_t(3)); });
}
// function 96991
Value w2964(const Call& c) { (void)c;   const Value K2_26895 = c.fn->held_()[0];  Value X_26923 = c[0]; 
return listed({Value((num(X_26923) - num(get(K2_26895, NM(103), SITE(30010))))), Value((({ double t47453 = f2961(X_26923, K2_26895); (t47453 + f2959(X_26923, K2_26895)); }) - 1.5))});
}
// function 97716
Value w2969(const Call& c) { (void)c;   const Value x_26953 = c.fn->held_()[0]; const Value H7_26960 = c.fn->held_()[1]; const double e_26961 = num(c.fn->held_()[2]); const double y_26962 = num(c.fn->held_()[3]); const Value h4_26955 = c.fn->held_()[4];  Value a2_26970 = c[0]; 
return listed({listed({add(x_26953, Value((num(a2_26970) * 0.12))), Value((num(H7_26960) - 0.1))}), listed({add(x_26953, Value(((num(a2_26970) * e_26961) * 0.6))), Value((y_26962 + ((num(H7_26960) - num(h4_26955)) * 0.34)))}), listed({add(x_26953, Value((num(a2_26970) * e_26961))), Value(y_26962)})});
}
// stand3 99874
Value f3035(Value K2_27480, Value X_27481, Value z_27482, double i_27483, Value o_27484) { Globals& G = *now_; if (missing(o_27484)) o_27484 = Value(object()); 
double m3_27485 = ({ Value t48652 = get(K2_27480, NM(116), SITE(30718)); (num(t48652) / num(add(z_27482, get(K2_27480, NM(587), SITE(30719))))); }); Value y_27486 = ({ const Value t48659 = get(o_27484, NM(8), SITE(30720)); !t48659.none() ? t48659 : add(({ const Value t48653 = K2_27480; ({ const Value t48654[] = {(less(z_27482, Value(52.0), 0) ? ({ const Value t48655 = get(K2_27480, NM(500), SITE(30721)); ({ const Value t48656[] = {X_27481}; invoke(t48655, NM(42), SITE(30722), t48656, uint32_t(1)); }); }) : ({ const Value t48657 = get(K2_27480, NM(104), SITE(30723)); ({ const Value t48658[] = {X_27481, z_27482}; invoke(t48657, NM(81), SITE(30724), t48658, uint32_t(2)); }); })), z_27482}; invoke(t48653, NM(593), SITE(30725), t48654, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27487 = ({ const Value t48660 = K2_27480; ({ const Value t48661[] = {get(K2_27480, NM(49), SITE(30726)), Value((0.72 * (1.0 - num(({ const Value t48662 = K2_27480; ({ const Value t48663[] = {z_27482}; invoke(t48662, NM(589), SITE(30727), t48663, uint32_t(1)); }); })))))}; invoke(t48660, NM(555), SITE(30728), t48661, uint32_t(2)); }); }); Value P15_27488 = ({ const Value t48664[] = {K2_27480, ({ const Value t48665 = K2_27480; ({ const Value t48666[] = {X_27481, z_27482}; invoke(t48665, NM(592), SITE(30729), t48666, uint32_t(2)); }); }), y_27486, Value(m3_27485), ink2_27487, ({ const Value t48667 = get(o_27484, NM(370), SITE(30730)); truthy(t48667) ? t48667 : Value(1.0); })}; call(G.pen4_2825, undefined, t48664, uint32_t(6)); }); Value mat5_27489 = (less(z_27482, Value(100.0), 0) ? ({ const Value t48668[] = {K2_27480}; call(G.near5_2823, undefined, t48668, uint32_t(1)); }) : Value(function(w3036, "", 1, {K2_27480, z_27482}, 2))); Value r4_27490 = Value(function(w3037, "r4", 1, {Value(i_27483)}, 2)); Value L5_27491 = get(K2_27480, NM(207), SITE(30731)); Value area6_27492 = get(P15_27488, NM(562), SITE(30732));
(void)({ const Value t48669 = Value(function(w3038, "", 2, {area6_27492, P15_27488, Value(m3_27485)}, 2)); set(P15_27488, NM(562), t48669, SITE(30733)); t48669; });
double out10_27493 = (1.0 - num(({ const Value t48670 = L5_27491; ({ const Value t48671[] = {f3037(Value(90.0), i_27483), ({ const Value t48672 = get(o_27484, NM(656), SITE(30734)); !t48672.none() ? t48672 : Value((-3.0)); }), Value((num(({ const Value t48673 = get(o_27484, NM(656), SITE(30735)); !t48673.none() ? t48673 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48670, NM(220), SITE(30736), t48671, uint32_t(4)); }); }))); Value S44_27494 = made(SHAPE(525), {K2_27480, P15_27488, mat5_27489, r4_27490, X_27481, z_27482, Value(i_27483), Value(m3_27485), Value(out10_27493), get(L5_27491, NM(65), SITE(30737)), ink2_27487, ({ const Value t48674[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27489, undefined, t48674, uint32_t(1)); }), Value((m3_27485 > 4.5)), Value(function(w3039, "pick", 2, {r4_27490, Value(i_27483)}, 2))});
(void)({ const Value t48675 = Value(function(w3040, "", 1, {Value(out10_27493), K2_27480}, 2)); set(S44_27494, NM(233), t48675, SITE(30738)); t48675; });
(void)({ const Value t48676 = Value(function(w3041, "", 1, {K2_27480, Value(i_27483), o_27484, S44_27494, X_27481, z_27482}, 2)); set(S44_27494, NM(505), t48676, SITE(30739)); t48676; });
(void)({ const Value t48677 = Value(function(w3042, "", 2, {L5_27491, Value(out10_27493), P15_27488, K2_27480, Value(m3_27485)}, 2)); set(S44_27494, NM(1664), t48677, SITE(30740)); t48677; });
(void)({ const double t48678 = Jmax(1.0, (0.07 * m3_27485)); set(S44_27494, NM(407), Value(t48678), SITE(30741)); t48678; });
return S44_27494;
}
// function 101453
Value w3125(const Call& c) { (void)c;   const Value c2_28150 = c.fn->held_()[0];  Value p_28179 = c[0]; Value i_28180 = c[1]; 
return ({ const Value t50067 = c2_28150; const Value t50068 = element(t50067, (truthy(i_28180) ? TX(257) : TX(258))); ({ const Value t50069[] = {element(p_28179, 0.0), element(p_28179, 1.0)}; call(t50068, t50067, t50069, uint32_t(2)); }); });
}
// function 103520
Value w3175(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28631 = c.fn->held_()[0]; const Value y_28641 = c.fn->held_()[1]; const double h4_28638 = num(c.fn->held_()[2]); const double m3_28630 = num(c.fn->held_()[3]); const Value x_28640 = c.fn->held_()[4]; const double w_28639 = num(c.fn->held_()[5]); const Value ink2_28632 = c.fn->held_()[6]; const Value sd_28628 = c.fn->held_()[7]; Box* i_28634 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28616 = c.fn->held_()[9]; const Value L5_28624 = c.fn->held_()[10]; const Value css12_28625 = c.fn->held_()[11];  Value K3_28644 = c[0]; 
const Value t51064 = K3_28644; needObject(t51064); Value c3_28645 = get(t51064, NM(186), SITE(32152)); Value lit8_28646 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51065 = 0.7; set(c3_28645, NM(290), Value(t51065), SITE(32153)); t51065; });
(void)({ const Value t51066 = element(q0_28631, double(i32((num(f3173(4.0, sd_28628, z_28616, i_28634)) * 4.0)) | i32(0.0))); set(c3_28645, NM(27), t51066, SITE(32154)); t51066; });
(void)({ const Value t51067 = c3_28645; invoke(t51067, NM(119), SITE(32155), nullptr, uint32_t(0)); });
double top3_28647 = (num(y_28641) - (h4_28638 * m3_28630));
if ((less(f3173(5.0, sd_28628, z_28616, i_28634), Value(0.25), 0) && (h4_28638 > 60.0))) {
{
(void)({ const Value t51068 = c3_28645; ({ const Value t51069[] = {x_28640, y_28641}; invoke(t51068, NM(326), SITE(32156), t51069, uint32_t(2)); }); });
(void)({ const Value t51070 = c3_28645; ({ const Value t51071[] = {x_28640, Value((top3_28647 + (8.0 * m3_28630)))}; invoke(t51070, NM(276), SITE(32157), t51071, uint32_t(2)); }); });
(void)({ const Value t51072 = c3_28645; ({ const Value t51073[] = {add(x_28640, Value(((w_28639 * m3_28630) * 0.3))), Value(top3_28647)}; invoke(t51072, NM(276), SITE(32158), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c3_28645; ({ const Value t51075[] = {add(x_28640, Value((w_28639 * m3_28630))), Value(top3_28647)}; invoke(t51074, NM(276), SITE(32159), t51075, uint32_t(2)); }); });
(void)({ const Value t51076 = c3_28645; ({ const Value t51077[] = {add(x_28640, Value((w_28639 * m3_28630))), y_28641}; invoke(t51076, NM(276), SITE(32160), t51077, uint32_t(2)); }); });
}
} else {
if ((less(f3173(5.0, sd_28628, z_28616, i_28634), Value(0.5), 0) && (h4_28638 > 60.0))) {
{
(void)({ const Value t51078 = c3_28645; ({ const Value t51079[] = {x_28640, y_28641}; invoke(t51078, NM(326), SITE(32161), t51079, uint32_t(2)); }); });
(void)({ const Value t51080 = c3_28645; ({ const Value t51081[] = {x_28640, Value((top3_28647 + (14.0 * m3_28630)))}; invoke(t51080, NM(276), SITE(32162), t51081, uint32_t(2)); }); });
(void)({ const Value t51082 = c3_28645; ({ const Value t51083[] = {add(x_28640, Value(((w_28639 * m3_28630) * 0.18))), Value((top3_28647 + (14.0 * m3_28630)))}; invoke(t51082, NM(276), SITE(32163), t51083, uint32_t(2)); }); });
(void)({ const Value t51084 = c3_28645; ({ const Value t51085[] = {add(x_28640, Value(((w_28639 * m3_28630) * 0.18))), Value(top3_28647)}; invoke(t51084, NM(276), SITE(32164), t51085, uint32_t(2)); }); });
(void)({ const Value t51086 = c3_28645; ({ const Value t51087[] = {add(x_28640, Value(((w_28639 * m3_28630) * 0.82))), Value(top3_28647)}; invoke(t51086, NM(276), SITE(32165), t51087, uint32_t(2)); }); });
(void)({ const Value t51088 = c3_28645; ({ const Value t51089[] = {add(x_28640, Value(((w_28639 * m3_28630) * 0.82))), Value((top3_28647 + (14.0 * m3_28630)))}; invoke(t51088, NM(276), SITE(32166), t51089, uint32_t(2)); }); });
(void)({ const Value t51090 = c3_28645; ({ const Value t51091[] = {add(x_28640, Value((w_28639 * m3_28630))), Value((top3_28647 + (14.0 * m3_28630)))}; invoke(t51090, NM(276), SITE(32167), t51091, uint32_t(2)); }); });
(void)({ const Value t51092 = c3_28645; ({ const Value t51093[] = {add(x_28640, Value((w_28639 * m3_28630))), y_28641}; invoke(t51092, NM(276), SITE(32168), t51093, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51094 = c3_28645; ({ const Value t51095[] = {x_28640, Value(top3_28647), Value((w_28639 * m3_28630)), Value((h4_28638 * m3_28630))}; invoke(t51094, NM(120), SITE(32169), t51095, uint32_t(4)); }); });
}
}
(void)({ const Value t51096 = c3_28645; invoke(t51096, NM(204), SITE(32170), nullptr, uint32_t(0)); });
if (((h4_28638 * m3_28630) > 9.0)) {
{
(void)({ const Value t51097 = ink2_28632; set(c3_28645, NM(289), t51097, SITE(32171)); t51097; });
(void)({ const Value t51098 = c3_28645; invoke(t51098, NM(291), SITE(32172), nullptr, uint32_t(0)); });
}
}
double rows6_28648 = Jmin(16.0, double(i32(((h4_28638 * m3_28630) / 4.4)) | i32(0.0))); double cols3_28649 = Jmin(5.0, double(i32(((w_28639 * m3_28630) / 3.4)) | i32(0.0)));
{ double e_28650 = 0.0;
for (; (e_28650 < rows6_28648); (e_28650 = (e_28650 + 1.0))) {
{ double k_28651 = 0.0;
for (; (k_28651 < cols3_28649); (k_28651 = (k_28651 + 1.0))) {
{
Value v_28652 = ({ const Value t51101[] = {sd_28628, add(Value((num(i_28634->v) * 31.0)), z_28616), Value(e_28650), Value(k_28651)}; call(G.hash_268, undefined, t51101, uint32_t(4)); });
if (less(v_28652, Value(0.5), 0)) {
(void)({ const Value t51102 = element(lit8_28646, (less(v_28652, Value(0.34), 0) ? 0.0 : (less(v_28652, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51103[] = {listed({add(x_28640, Value((((w_28639 * m3_28630) * (k_28651 + 0.5)) / cols3_28649))), Value((top3_28647 + (((h4_28638 * m3_28630) * (e_28650 + 0.6)) / (rows6_28648 + 0.6))))})}; invoke(t51102, NM(2), SITE(32173), t51103, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28638 > 120.0) && less(get(L5_28624, NM(65), SITE(32174)), Value(0.01), 1))) {
{
(void)({ const Value t51105 = ({ const Value t51104[] = {G.RED13_3253, get(L5_28624, NM(65), SITE(32175))}; call(css12_28625, undefined, t51104, uint32_t(2)); }); set(c3_28645, NM(27), t51105, SITE(32176)); t51105; });
(void)({ const Value t51106 = c3_28645; ({ const Value t51107[] = {Value((num(add(x_28640, Value(((w_28639 * m3_28630) / 2.0)))) - 0.8)), Value((top3_28647 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51106, NM(46), SITE(32177), t51107, uint32_t(4)); }); });
}
}
if (less(get(L5_28624, NM(65), SITE(32178)), Value(0.01), 1)) {
for (Walk t51108(({ const Value t51110 = listed({G.WARM16_3251, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3169, NM(1027), SITE(32179))}); invoke(t51110, NM(71), SITE(32180), nullptr, uint32_t(0)); })); t51108.next();) { const Value t51109 = listOf(t51108.now()); Value e_28653 = element(t51109, 0.0); Value q2_28654 = element(t51109, 1.0);
{
(void)({ const Value t51111 = c3_28645; invoke(t51111, NM(119), SITE(32181), nullptr, uint32_t(0)); });
for (Walk t51112(element(lit8_28646, e_28653)); t51112.next();) { const Value t51113 = listOf(t51112.now()); Value x2_28655 = element(t51113, 0.0); Value y2_28656 = element(t51113, 1.0);
(void)({ const Value t51114 = c3_28645; ({ const Value t51115[] = {Value((num(x2_28655) - 0.6)), Value((num(y2_28656) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51114, NM(120), SITE(32182), t51115, uint32_t(4)); }); });
}
(void)({ const Value t51120 = ({ const Value t51116[] = {q2_28654, Value(({ double t51119 = (0.8 * num(get(L5_28624, NM(65), SITE(32183)))); (t51119 * num(({ const Value t51117 = L5_28624; ({ const Value t51118[] = {Value(0.5), Value(0.5)}; invoke(t51117, NM(154), SITE(32184), t51118, uint32_t(2)); }); }))); }))}; call(css12_28625, undefined, t51116, uint32_t(2)); }); set(c3_28645, NM(27), t51120, SITE(32185)); t51120; });
(void)({ const Value t51121 = c3_28645; invoke(t51121, NM(204), SITE(32186), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28616, Value(600.0), 0)) {
{
(void)({ const Value t51122 = c3_28645; invoke(t51122, NM(119), SITE(32187), nullptr, uint32_t(0)); });
for (Walk t51123(lit8_28646); t51123.next();) { Value l_28657 = t51123.now();
for (Walk t51124(l_28657); t51124.next();) { const Value t51125 = listOf(t51124.now()); Value x2_28658 = element(t51125, 0.0); Value y2_28659 = element(t51125, 1.0);
(void)({ const Value t51126 = c3_28645; ({ const Value t51127[] = {Value((num(x2_28658) - 0.7)), Value((num(y2_28659) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51126, NM(120), SITE(32188), t51127, uint32_t(4)); }); });
}
}
(void)({ const Value t51129 = ({ const Value t51128[] = {G.BLACK13_3252, Value(0.22)}; call(css12_28625, undefined, t51128, uint32_t(2)); }); set(c3_28645, NM(27), t51129, SITE(32189)); t51129; });
(void)({ const Value t51130 = c3_28645; invoke(t51130, NM(204), SITE(32190), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// railway 103844
Value f3197(Value K2_28853, Value t_28854) { Globals& G = *now_; 
const Value t51625 = K2_28853; needObject(t51625); Value c2_28855 = get(t51625, NM(186), SITE(32394)); Value L5_28856 = get(t51625, NM(207), SITE(32395)); Value css12_28857 = get(t51625, NM(555), SITE(32396)); Value world_28858 = get(t51625, NM(500), SITE(32397)); Value PX_28859 = get(t51625, NM(592), SITE(32398)); Value PY_28860 = get(t51625, NM(593), SITE(32399)); Value f3_28861 = get(t51625, NM(116), SITE(32400)); Value dz_28862 = get(t51625, NM(587), SITE(32401)); Value time_28863 = get(t51625, NM(502), SITE(32402)); double z_28864 = 57.0; double m3_28865 = (num(f3_28861) / num(add(Value(z_28864), dz_28862))); Value a2_28866 = add(get(t_28854, NM(103), SITE(32403)), Value(170.0)); double b_28867 = (num(get(t_28854, NM(101), SITE(32404))) - 190.0); double len3_28868 = (b_28867 - num(a2_28866)); Value mat5_28869 = ({ const Value t51626[] = {K2_28853}; call(G.near6_3171, undefined, t51626, uint32_t(1)); }); Value ink2_28870 = ({ const Value t51627 = K2_28853; ({ const Value t51628[] = {get(K2_28853, NM(49), SITE(32405)), Value(0.7)}; invoke(t51627, NM(555), SITE(32406), t51628, uint32_t(2)); }); }); Value con_28871 = ({ const Value t51629[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28869, undefined, t51629, uint32_t(1)); }); Value dk_28872 = ({ const Value t51630[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28869, undefined, t51630, uint32_t(1)); }); double x02_28874 = Jmax(num(a2_28866), (num(get(K2_28853, NM(498), SITE(32407))) - 40.0)); double x12_28875 = Jmin(b_28867, num(add(get(K2_28853, NM(499), SITE(32408)), Value(40.0))));
if ((x12_28875 < x02_28874)) {
return undefined;
}
(void)({ const double t51631 = 0.9; set(c2_28855, NM(290), Value(t51631), SITE(32409)); t51631; });
{ double i_28883 = std::ceil(((x02_28874 - 30.0) / 30.0));
for (; (i_28883 <= ((x12_28875 + 30.0) / 30.0)); (i_28883 = (i_28883 + 1.0))) {
{
double X_28884 = (i_28883 * 30.0);
if ((less(Value(X_28884), a2_28866, 0) || (X_28884 > b_28867))) {
continue;
}
Value P15_28885 = ({ const Value t51633[] = {K2_28853, ({ const Value t51634[] = {Value(X_28884), Value(z_28864)}; call(PX_28859, undefined, t51634, uint32_t(2)); }), add(({ const Value t51635[] = {({ const Value t51636 = world_28858; ({ const Value t51637[] = {Value(X_28884)}; invoke(t51636, NM(42), SITE(32410), t51637, uint32_t(1)); }); }), Value(z_28864)}; call(PY_28860, undefined, t51635, uint32_t(2)); }), Value(1.0)), Value(m3_28865), ink2_28870}; call(G.pen5_3174, undefined, t51633, uint32_t(5)); });
(void)({ const Value t51638 = P15_28885; ({ const Value t51639[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3274 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3274 - 1.6))}), listed({Value(2.6), Value((G.DECK_3274 - 1.6))}), listed({Value(0.8), Value((G.DECK_3274 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28871}; invoke(t51638, NM(562), SITE(32411), t51639, uint32_t(2)); }); });
if (less(({ const Value t51640[] = {get(world_28858, NM(492), SITE(32412)), Value(2470.0), Value(i_28883)}; call(G.hash_268, undefined, t51640, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51641 = P15_28885; ({ const Value t51642[] = {({ const Value t51643[] = {Value(double(i32(i_28883) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t51643, uint32_t(7)); }), ({ const Value t51644[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28869, undefined, t51644, uint32_t(1)); }), Value(false)}; invoke(t51641, NM(562), SITE(32413), t51642, uint32_t(3)); }); });
}
}
} }
double n3_28876 = 4.0; double car3_28877 = 21.6; double cycle_28878 = (2.0 * ((len3_28868 / 14.0) + 26.0)); double way4_28879 = ((len3_28868 - 90.0) / 14.0);
for (Walk t51645(listed({Value(0.0), Value(1.0)})); t51645.next();) { Value k2_28886 = t51645.now();
{
double u_28887 = Jmod((Jmod(num(add(time_28863, Value(((num(k2_28886) * cycle_28878) * 0.47)))), cycle_28878) + cycle_28878), cycle_28878); double half6_28888 = (cycle_28878 / 2.0); double v_28889 = ((u_28887 < half6_28888) ? u_28887 : (u_28887 - half6_28888)); double dir_28890 = ((u_28887 < half6_28888) ? 1.0 : (-1.0)); Value p_28891 = ({ const Value t51646[] = {Value(v_28889), Value(13.0), Value((13.0 + way4_28879))}; call(G.ease_267, undefined, t51646, uint32_t(3)); }); Value X_28892 = ({ Value t51647 = add(a2_28866, Value(45.0)); add(t51647, Value((num(((dir_28890 > 0.0) ? p_28891 : Value((1.0 - num(p_28891))))) * (len3_28868 - 90.0)))); }); Value q2_28893 = (truthy(k2_28886) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_28894 = 0.0;
for (; (e_28894 < n3_28876); (e_28894 = (e_28894 + 1.0))) {
{
Value Xc_28895 = add(X_28892, Value(((dir_28890 * (1.5 - e_28894)) * (car3_28877 + 0.5)))); Value x_28896 = ({ const Value t51649[] = {Xc_28895, Value(z_28864)}; call(PX_28859, undefined, t51649, uint32_t(2)); });
if ((less(x_28896, Value((num(get(get(K2_28853, NM(476), SITE(32414)), NM(7), SITE(32415))) - (car3_28877 * m3_28865))), 0) || less(x_28896, add(get(K2_28853, NM(595), SITE(32416)), Value((car3_28877 * m3_28865))), 1))) {
continue;
}
Value P15_28897 = ({ const Value t51650[] = {K2_28853, x_28896, Value(({ double t51651 = f3198(Xc_28895, PY_28860, world_28858, z_28864, m3_28865); (t51651 - ((0.5 + (num(k2_28886) * 0.2)) * m3_28865)); })), Value(m3_28865), ink2_28870, Value(dir_28890)}; call(G.pen5_3174, undefined, t51650, uint32_t(6)); });
(void)({ const Value t51652 = P15_28897; ({ const Value t51653[] = {Value(((-car3_28877) / 2.0)), Value(0.3), Value(car3_28877), Value(3.1), ({ const Value t51654[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28869, undefined, t51654, uint32_t(1)); })}; invoke(t51652, NM(476), SITE(32417), t51653, uint32_t(5)); }); });
(void)({ const Value t51655 = P15_28897; ({ const Value t51656[] = {Value(((-car3_28877) / 2.0)), Value(0.5), Value(car3_28877), Value(0.5), ({ const Value t51657[] = {q2_28893}; call(mat5_28869, undefined, t51657, uint32_t(1)); }), Value(false)}; invoke(t51655, NM(476), SITE(32418), t51656, uint32_t(6)); }); });
if (!truthy(e_28894)) {
(void)({ const Value t51658 = P15_28897; ({ const Value t51659[] = {listed({listed({Value(((car3_28877 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28877 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28877 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28877 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51660[] = {q2_28893}; call(mat5_28869, undefined, t51660, uint32_t(1)); })}; invoke(t51658, NM(562), SITE(32419), t51659, uint32_t(2)); }); });
}
Value w_28898 = ({ const Value t51661 = K2_28853; ({ const Value t51662[] = {({ const Value t51663 = K2_28853; ({ const Value t51664[] = {({ const Value t51665 = L5_28856; ({ const Value t51666[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51665, NM(193), SITE(32420), t51666, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28856, NM(65), SITE(32421)))))}; invoke(t51663, NM(556), SITE(32422), t51664, uint32_t(3)); }); })}; invoke(t51661, NM(555), SITE(32423), t51662, uint32_t(1)); }); });
(void)({ const Value t51667 = c2_28855; invoke(t51667, NM(119), SITE(32424), nullptr, uint32_t(0)); });
{ double j_28899 = 0.0;
for (; (j_28899 < 7.0); (j_28899 = (j_28899 + 1.0))) {
(void)({ const Value t51669 = c2_28855; ({ const Value t51670[] = {Value((num(({ const Value t51671 = P15_28897; ({ const Value t51672[] = {Value(((((-car3_28877) / 2.0) + 1.0) + (j_28899 * 2.9)))}; invoke(t51671, NM(477), SITE(32425), t51672, uint32_t(1)); }); })) - ((dir_28890 < 0.0) ? (2.1 * m3_28865) : 0.0))), ({ const Value t51673 = P15_28897; ({ const Value t51674[] = {Value(2.8)}; invoke(t51673, NM(560), SITE(32426), t51674, uint32_t(1)); }); }), Value((2.1 * m3_28865)), Value((1.35 * m3_28865))}; invoke(t51669, NM(120), SITE(32427), t51670, uint32_t(4)); }); });
} }
(void)({ const Value t51675 = w_28898; set(c2_28855, NM(27), t51675, SITE(32428)); t51675; });
(void)({ const Value t51676 = c2_28855; invoke(t51676, NM(204), SITE(32429), nullptr, uint32_t(0)); });
if ((less(get(L5_28856, NM(65), SITE(32430)), Value(0.01), 1) && !truthy(e_28894))) {
(void)({ const Value t51677[] = {K2_28853, ({ const Value t51678 = P15_28897; ({ const Value t51679[] = {Value((car3_28877 / 2.0))}; invoke(t51678, NM(477), SITE(32431), t51679, uint32_t(1)); }); }), ({ const Value t51680 = P15_28897; ({ const Value t51681[] = {Value(1.0)}; invoke(t51680, NM(560), SITE(32432), t51681, uint32_t(1)); }); }), Value((3.0 * m3_28865)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28856, NM(65), SITE(32433)))))}; call(G.glow3_3175, undefined, t51677, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51682 = c2_28855; invoke(t51682, NM(119), SITE(32434), nullptr, uint32_t(0)); });
Value l_28880 = Value(array());
{ double X_28900 = x02_28874;
for (; (X_28900 < x12_28875); (void)(X_28900 = (X_28900 + 12.0))) {
(void)({ const Value t51684 = l_28880; ({ const Value t51685[] = {Value(X_28900)}; invoke(t51684, NM(2), SITE(32435), t51685, uint32_t(1)); }); });
} }
(void)({ const Value t51686 = l_28880; ({ const Value t51687[] = {Value(x12_28875)}; invoke(t51686, NM(2), SITE(32436), t51687, uint32_t(1)); }); });
(void)({ const Value t51688 = l_28880; ({ const Value t51689[] = {Value(function(w3199, "", 2, {c2_28855, PX_28859, Value(z_28864), Value(m3_28865), PY_28860, world_28858}, 2))}; invoke(t51688, NM(21), SITE(32437), t51689, uint32_t(1)); }); });
for (Walk t51690(({ const Value t51692 = ({ const Value t51691 = l_28880; invoke(t51691, NM(74), SITE(32438), nullptr, uint32_t(0)); }); invoke(t51692, NM(59), SITE(32439), nullptr, uint32_t(0)); })); t51690.next();) { Value X_28903 = t51690.now();
(void)({ const Value t51693 = c2_28855; ({ const Value t51694[] = {({ const Value t51695[] = {X_28903, Value(z_28864)}; call(PX_28859, undefined, t51695, uint32_t(2)); }), Value((f3198(X_28903, PY_28860, world_28858, z_28864, m3_28865) + (1.7 * m3_28865)))}; invoke(t51693, NM(276), SITE(32440), t51694, uint32_t(2)); }); });
}
(void)({ const Value t51696 = c2_28855; invoke(t51696, NM(277), SITE(32441), nullptr, uint32_t(0)); });
(void)({ const Value t51697 = con_28871; set(c2_28855, NM(27), t51697, SITE(32442)); t51697; });
(void)({ const Value t51698 = c2_28855; invoke(t51698, NM(204), SITE(32443), nullptr, uint32_t(0)); });
(void)({ const Value t51699 = ink2_28870; set(c2_28855, NM(289), t51699, SITE(32444)); t51699; });
(void)({ const Value t51700 = c2_28855; invoke(t51700, NM(291), SITE(32445), nullptr, uint32_t(0)); });
(void)({ const Value t51701 = c2_28855; invoke(t51701, NM(119), SITE(32446), nullptr, uint32_t(0)); });
(void)({ const Value t51702 = l_28880; ({ const Value t51703[] = {Value(function(w3200, "", 2, {c2_28855, PX_28859, Value(z_28864), Value(m3_28865), PY_28860, world_28858}, 2))}; invoke(t51702, NM(21), SITE(32447), t51703, uint32_t(1)); }); });
(void)({ const Value t51705 = ({ const Value t51704[] = {K2_28853, Value(0.3)}; call(G.shade7_3255, undefined, t51704, uint32_t(2)); }); set(c2_28855, NM(289), t51705, SITE(32448)); t51705; });
(void)({ const Value t51706 = c2_28855; invoke(t51706, NM(291), SITE(32449), nullptr, uint32_t(0)); });
double k_28881 = Jmax(2.0, (Jround((len3_28868 / 1100.0)) + 1.0));
{ double i_28906 = 0.0;
for (; (i_28906 < k_28881); (i_28906 = (i_28906 + 1.0))) {
{
Value X_28907 = ({ Value t51709 = add(a2_28866, Value((G.STOPS_3275 / 2.0))); add(t51709, Value((({ double t51708 = (len3_28868 - G.STOPS_3275); (t51708 * i_28906); }) / (k_28881 - 1.0)))); }); Value x_28908 = ({ const Value t51710[] = {X_28907, Value(z_28864)}; call(PX_28859, undefined, t51710, uint32_t(2)); }); double h4_28909 = (G.STOPS_3275 / 2.0);
if ((less(x_28908, Value((num(get(get(K2_28853, NM(476), SITE(32450)), NM(7), SITE(32451))) - (h4_28909 * m3_28865))), 0) || less(x_28908, add(get(K2_28853, NM(595), SITE(32452)), Value((h4_28909 * m3_28865))), 1))) {
continue;
}
Value P15_28910 = ({ const Value t51711[] = {K2_28853, x_28908, ({ const Value t51712[] = {({ const Value t51713 = world_28858; ({ const Value t51714[] = {X_28907}; invoke(t51713, NM(42), SITE(32453), t51714, uint32_t(1)); }); }), Value(z_28864)}; call(PY_28860, undefined, t51712, uint32_t(2)); }), Value(m3_28865), ink2_28870}; call(G.pen5_3174, undefined, t51711, uint32_t(5)); }); double D11_28911 = G.DECK_3274;
(void)({ const Value t51715 = P15_28910; ({ const Value t51716[] = {Value((-h4_28909)), Value((D11_28911 - 1.8)), Value(G.STOPS_3275), Value(3.0), ({ const Value t51717[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28869, undefined, t51717, uint32_t(1)); })}; invoke(t51715, NM(476), SITE(32454), t51716, uint32_t(5)); }); });
(void)({ const Value t51718 = P15_28910; ({ const Value t51719[] = {listed({listed({Value(((-h4_28909) - 1.0)), Value((D11_28911 + 5.4))}), listed({Value(((-h4_28909) * 0.5)), Value((D11_28911 + 7.6)), Value(0.0), Value((D11_28911 + 7.6))}), listed({Value((h4_28909 * 0.5)), Value((D11_28911 + 7.6)), Value((h4_28909 + 1.0)), Value((D11_28911 + 5.4))}), listed({Value((h4_28909 * 0.5)), Value((D11_28911 + 6.7)), Value(0.0), Value((D11_28911 + 6.7))}), listed({Value(((-h4_28909) * 0.5)), Value((D11_28911 + 6.7)), Value(((-h4_28909) - 1.0)), Value((D11_28911 + 5.4))})}), ({ const Value t51720[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28869, undefined, t51720, uint32_t(1)); })}; invoke(t51718, NM(747), SITE(32455), t51719, uint32_t(2)); }); });
(void)({ const Value t51721 = P15_28910; ({ const Value t51722[] = {({ const Value t51723 = global(NM(122), SITE(32456)); ({ const Value t51724[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3201, "", 2, {Value(h4_28909), Value(D11_28911)}, 2))}; invoke(t51723, NM(123), SITE(32457), t51724, uint32_t(2)); }); }), ({ const Value t51725[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28869, undefined, t51725, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28865)))}; invoke(t51721, NM(210), SITE(32458), t51722, uint32_t(3)); }); });
(void)({ const Value t51726 = P15_28910; ({ const Value t51727[] = {Value((-6.0)), Value((D11_28911 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51728[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28869, undefined, t51728, uint32_t(1)); })}; invoke(t51726, NM(476), SITE(32459), t51727, uint32_t(5)); }); });
(void)({ const Value t51729 = P15_28910; ({ const Value t51730[] = {({ Value t51732 = listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2210)}); element(t51732, Jmod(({ double t51731 = i_28906; (t51731 + std::floor((num(get(t_28854, NM(103), SITE(32460))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_28911 - 0.62)), Value(0.85), ({ const Value t51733[] = {G.WHITE15_3250, Value(0.95)}; call(css12_28857, undefined, t51733, uint32_t(2)); })}; invoke(t51729, NM(39), SITE(32461), t51730, uint32_t(5)); }); });
for (Walk t51734(listed({Value((-1.0)), Value(1.0)})); t51734.next();) { Value d_28914 = t51734.now();
{
(void)({ const Value t51735 = P15_28910; ({ const Value t51736[] = {listed({listed({Value(((num(d_28914) * h4_28909) * 0.72)), Value((D11_28911 - 1.8))}), listed({Value((num(d_28914) * ((h4_28909 * 0.72) + 2.4))), Value((D11_28911 - 1.8))}), listed({Value((num(d_28914) * ((h4_28909 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_28914) * ((h4_28909 * 0.72) - 12.4))), Value(0.0)})}), dk_28872}; invoke(t51735, NM(562), SITE(32462), t51736, uint32_t(2)); }); });
}
}
if (less(get(L5_28856, NM(65), SITE(32463)), Value(0.01), 1)) {
(void)({ const Value t51737[] = {K2_28853, P15_28910, ({ const Value t51738 = global(NM(122), SITE(32464)); ({ const Value t51739[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3202, "", 2, {Value(h4_28909), Value(D11_28911)}, 2))}; invoke(t51738, NM(123), SITE(32465), t51739, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t51737, uint32_t(6)); });
}
{ double e_28917 = 0.0;
for (; (e_28917 < 5.0); (e_28917 = (e_28917 + 1.0))) {
if (less(({ const Value t51741[] = {Value(i_28906), Value(e_28917), Value(double(i32(num(get(t_28854, NM(103), SITE(32466)))) | i32(0.0)))}; call(G.hash_268, undefined, t51741, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51742 = P15_28910; ({ const Value t51743[] = {listed({listed({listed({Value((((-h4_28909) + 8.0) + (e_28917 * 10.0))), Value((D11_28911 + 1.2))}), listed({Value((((-h4_28909) + 8.0) + (e_28917 * 10.0))), Value((D11_28911 + 2.4))})})}), ({ const Value t51744[] = {({ Value t51745 = G.FRUIT3_3236; element(t51745, e_28917); })}; call(mat5_28869, undefined, t51744, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28865)))}; invoke(t51742, NM(210), SITE(32467), t51743, uint32_t(3)); }); });
(void)({ const Value t51746 = P15_28910; ({ const Value t51747[] = {Value((((-h4_28909) + 8.0) + (e_28917 * 10.0))), Value((D11_28911 + 2.6)), Value(0.14), ({ const Value t51748[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28869, undefined, t51748, uint32_t(1)); }), Value(false)}; invoke(t51746, NM(349), SITE(32468), t51747, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// vinerows 105216
Value f3220(Value K2_29043, Value z_29044, Value i0_29045, Value N8_29046, Value x02_29047, Value dx_29048, Value SP_29049, Value Y_29050) { Globals& G = *now_; 
const Value t51957 = K2_29043; needObject(t51957); Value c2_29051 = get(t51957, NM(186), SITE(32608)); Value css12_29052 = get(t51957, NM(555), SITE(32609)); Value mixc18_29053 = get(t51957, NM(556), SITE(32610)); Value L5_29054 = get(t51957, NM(207), SITE(32611)); Value tone3_29055 = get(t51957, NM(372), SITE(32612)); Value world_29056 = get(t51957, NM(500), SITE(32613)); Value PX_29057 = get(t51957, NM(592), SITE(32614)); Value sd_29058 = get(world_29056, NM(492), SITE(32615)); Value D11_29059 = element(made(SHAPE(534), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29044); double doy_29060 = Jmod(num(({ Value t51958 = get(world_29056, NM(629), SITE(32616)); add(t51958, Value((num(get(get(K2_29043, NM(268), SITE(32617)), NM(174), SITE(32618))) / 24.0))); })), 365.0); double gold2_29061 = ({ Value t51961 = ({ const Value t51959[] = {Value(doy_29060), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t51959, uint32_t(3)); }); (num(t51961) * (1.0 - num(({ const Value t51960[] = {Value(doy_29060), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t51960, uint32_t(3)); })))); }); double bare__29062 = ({ Value t51964 = ({ const Value t51962[] = {Value(doy_29060), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t51962, uint32_t(3)); }); (num(t51964) * (1.0 - num(({ const Value t51963[] = {Value(doy_29060), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t51963, uint32_t(3)); })))); }); Value leaf4_29063 = ({ const Value t51965[] = {({ const Value t51966[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29061)}; call(mixc18_29053, undefined, t51966, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29062)}; call(mixc18_29053, undefined, t51965, uint32_t(3)); }); double field5_29064 = 170.0;
if (!truthy(D11_29059)) {
return undefined;
}
{ double j_29065 = (std::floor(((num(i0_29045) * num(dx_29048)) / field5_29064)) - 1.0);
for (; ({ double t51968 = j_29065; (t51968 <= std::ceil(((num(add(i0_29045, N8_29046)) * num(dx_29048)) / field5_29064))); }); (j_29065 = (j_29065 + 1.0))) {
{
if (less(({ const Value t51969[] = {sd_29058, add(Value(2530.0), z_29044), Value(j_29065)}; call(G.hash_268, undefined, t51969, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29066 = ((j_29065 * field5_29064) + 8.0); double X1_29067 = ((X0_29066 + field5_29064) - 20.0); double G22_29068 = (less(z_29044, Value(200.0), 1) ? 5.4 : (less(z_29044, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t51970 = world_29056; ({ const Value t51971[] = {Value(((X0_29066 + X1_29067) / 2.0)), Value(function(w3221, "", 1, {}, 2))}; invoke(t51970, NM(267), SITE(32619), t51971, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29069 = ((num(({ const Value t51972[] = {sd_29058, Value(2531.0), Value(j_29065)}; call(G.hash_268, undefined, t51972, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29070 = Value(array());
{ double X_29076 = X0_29066;
for (; (X_29076 < X1_29067); (void)(X_29076 = (X_29076 + G22_29068))) {
{
if (!truthy(({ const Value t51974 = K2_29043; ({ const Value t51975[] = {Value(X_29076), Value(24.0)}; invoke(t51974, NM(598), SITE(32620), t51975, uint32_t(2)); }); }))) {
continue;
}
double u_29077 = ((X_29076 / num(dx_29048)) - num(i0_29045));
if (((u_29077 < 0.0) || (u_29077 > (num(N8_29046) - 2.0)))) {
continue;
}
Value y_29078 = ({ const Value t51976[] = {element(Y_29050, double(i32(u_29077) | i32(0.0))), element(Y_29050, (double(i32(u_29077) | i32(0.0)) + 1.0)), Value(Jmod(u_29077, 1.0))}; call(G.mix3_265, undefined, t51976, uint32_t(3)); }); Value x_29079 = ({ const Value t51977[] = {Value(X_29076), z_29044}; call(PX_29057, undefined, t51977, uint32_t(2)); }); double Xb_29080 = ({ double t51978 = X_29076; (t51978 + ((lean6_29069 * num(D11_29059)) * 1.0)); }); Value zb_29081 = add(z_29044, D11_29059); Value yb_29082 = ({ const Value t51979 = K2_29043; ({ const Value t51980[] = {({ const Value t51981 = get(K2_29043, NM(104), SITE(32621)); ({ const Value t51982[] = {Value(Xb_29080), zb_29081}; invoke(t51981, NM(81), SITE(32622), t51982, uint32_t(2)); }); }), zb_29081}; invoke(t51979, NM(593), SITE(32623), t51980, uint32_t(2)); }); }); Value xb_29083 = ({ const Value t51983[] = {Value(Xb_29080), zb_29081}; call(PX_29057, undefined, t51983, uint32_t(2)); });
(void)({ const Value t51984 = rows6_29070; ({ const Value t51985[] = {listed({x_29079, y_29078, xb_29083, Value(Jmin(num(yb_29082), (num(y_29078) - 1.0)))})}; invoke(t51984, NM(2), SITE(32624), t51985, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29070, SITE(32625)))) {
continue;
}
double m3_29071 = ({ Value t51986 = get(K2_29043, NM(116), SITE(32626)); (num(t51986) / num(add(z_29044, get(K2_29043, NM(587), SITE(32627))))); }); double w_29072 = Jmax(1.0, (0.95 * m3_29071)); double w2_29073 = Jmax(0.5, (0.5 * m3_29071));
if ((bare__29062 > 0.02)) {
(void)({ double t51990 = ({ double t51988 = (m3_29071 * num(add(z_29044, get(K2_29043, NM(587), SITE(32628))))); (t51988 / num(({ Value t51987 = add(z_29044, D11_29059); add(t51987, get(K2_29043, NM(587), SITE(32629))); }))); }); f3223(c2_29051, rows6_29070, m3_29071, t51990, ({ const Value t51989[] = {f3222(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29053, tone3_29055, z_29044, L5_29054), Value((0.9 * bare__29062))}; call(css12_29052, undefined, t51989, uint32_t(2)); })); });
}
if ((bare__29062 > 0.98)) {
continue;
}
(void)({ const Value t51991 = c2_29051; invoke(t51991, NM(119), SITE(32630), nullptr, uint32_t(0)); });
for (Walk t51992(rows6_29070); t51992.next();) { const Value t51993 = listOf(t51992.now()); Value x_29085 = element(t51993, 0.0); Value y_29086 = element(t51993, 1.0); Value xb_29087 = element(t51993, 2.0); Value yb_29088 = element(t51993, 3.0);
{
double h4_29089 = (1.35 * m3_29071);
(void)({ const Value t51994 = c2_29051; ({ const Value t51995[] = {Value((num(x_29085) - (w_29072 / 2.0))), y_29086}; invoke(t51994, NM(326), SITE(32631), t51995, uint32_t(2)); }); });
(void)({ const Value t51996 = c2_29051; ({ const Value t51997[] = {Value((num(x_29085) - (w_29072 / 2.0))), Value((num(y_29086) - (h4_29089 * 0.8)))}; invoke(t51996, NM(276), SITE(32632), t51997, uint32_t(2)); }); });
(void)({ const Value t51998 = c2_29051; ({ const Value t51999[] = {Value((num(xb_29087) - (w2_29073 / 2.0))), Value((num(yb_29088) - (h4_29089 * 0.5)))}; invoke(t51998, NM(276), SITE(32633), t51999, uint32_t(2)); }); });
(void)({ const Value t52000 = c2_29051; ({ const Value t52001[] = {add(xb_29087, Value((w2_29073 / 2.0))), Value((num(yb_29088) - (h4_29089 * 0.5)))}; invoke(t52000, NM(276), SITE(32634), t52001, uint32_t(2)); }); });
(void)({ const Value t52002 = c2_29051; ({ const Value t52003[] = {add(x_29085, Value((w_29072 / 2.0))), Value((num(y_29086) - h4_29089))}; invoke(t52002, NM(276), SITE(32635), t52003, uint32_t(2)); }); });
(void)({ const Value t52004 = c2_29051; ({ const Value t52005[] = {add(x_29085, Value((w_29072 / 2.0))), y_29086}; invoke(t52004, NM(276), SITE(32636), t52005, uint32_t(2)); }); });
(void)({ const Value t52006 = c2_29051; invoke(t52006, NM(277), SITE(32637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52014 = ({ const Value t52007[] = {({ const Value t52008[] = {({ const Value t52009[] = {z_29044, ({ const Value t52010 = L5_29054; ({ const Value t52011[] = {leaf4_29063}; invoke(t52010, NM(193), SITE(32638), t52011, uint32_t(1)); }); })}; call(tone3_29055, undefined, t52009, uint32_t(2)); }), get(L5_29054, NM(104), SITE(32639)), Value(({ double t52013 = (0.1 + (0.34 * (1.0 - num(get(L5_29054, NM(576), SITE(32640)))))); (t52013 + (0.1 * num(({ const Value t52012[] = {sd_29058, Value(2532.0), Value(j_29065)}; call(G.hash_268, undefined, t52012, uint32_t(3)); })))); }))}; call(mixc18_29053, undefined, t52008, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29062)))}; call(css12_29052, undefined, t52007, uint32_t(2)); }); set(c2_29051, NM(27), t52014, SITE(32641)); t52014; });
(void)({ const Value t52015 = c2_29051; invoke(t52015, NM(204), SITE(32642), nullptr, uint32_t(0)); });
if (less(z_29044, Value(100.0), 0)) {
{
(void)({ const Value t52017 = ({ const Value t52016[] = {get(K2_29043, NM(49), SITE(32643)), Value((0.16 * (1.0 - bare__29062)))}; call(css12_29052, undefined, t52016, uint32_t(2)); }); set(c2_29051, NM(289), t52017, SITE(32644)); t52017; });
(void)({ const double t52018 = 0.6; set(c2_29051, NM(290), Value(t52018), SITE(32645)); t52018; });
(void)({ const Value t52019 = c2_29051; invoke(t52019, NM(291), SITE(32646), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 111204
Value w3292(const Call& c) { (void)c;   const Value dim15_29780 = c.fn->held_()[0]; const Value c2_29779 = c.fn->held_()[1];  Value p_29783 = c[0]; Value v_29784 = c[1]; Value t53459 = c[2]; if (t53459.undef()) t53459 = Value(true); Value s2_29785 = t53459; 
(void)({ const Value t53461 = ({ const Value t53460[] = {v_29784}; call(dim15_29780, undefined, t53460, uint32_t(1)); }); set(c2_29779, NM(27), t53461, SITE(33472)); t53461; });
(void)({ const Value t53462 = c2_29779; ({ const Value t53463[] = {p_29783}; invoke(t53462, NM(204), SITE(33473), t53463, uint32_t(1)); }); });
if (truthy(s2_29785)) {
(void)({ const Value t53464 = c2_29779; ({ const Value t53465[] = {p_29783}; invoke(t53464, NM(291), SITE(33474), t53465, uint32_t(1)); }); });
}
return undefined;
}
// avenue2 116918
Value f3433(Value K2_30953, Value Q6_30954, Value z_30955, double share9_30956) { Globals& G = *now_; if (missing(share9_30956)) share9_30956 = 0.6; 
if (truthy(get(K2_30953, NM(1720), SITE(35064)))) {
{
(void)({ const Value t56188 = K2_30953; ({ const Value t56189[] = {TX(2301), made(SHAPE(553), {z_30955, Value(share9_30956)})}; invoke(t56188, NM(1720), SITE(35065), t56189, uint32_t(2)); }); });
return undefined;
}
}
const Value t56190 = K2_30953; needObject(t56190); Value c2_30957 = get(t56190, NM(186), SITE(35066)); Value time_30958 = get(t56190, NM(502), SITE(35067)); const Value t56192 = listOf(({ const Value t56191[] = {K2_30953, z_30955, Value(4.0)}; call(G.span3_3681, undefined, t56191, uint32_t(3)); })); Value x02_30959 = element(t56192, 0.0); Value x12_30960 = element(t56192, 1.0); double G22_30961 = 17.0;
for (Walk t56193(listed({Value(1.0), Value((-1.0))})); t56193.next();) { Value d_30962 = t56193.now();
{
double v_30963 = (num(d_30962) * (11.0 + (3.0 * num(({ const Value t56194[] = {get(Q6_30954, NM(492), SITE(35068)), Value(double(i32(num(z_30955)) | i32(0.0))), add(d_30962, Value(2.0))}; call(G.hash_268, undefined, t56194, uint32_t(3)); }))))); double off3_30964 = (v_30963 * num(time_30958)); Value l_30965 = Value(array());
{ double i_30967 = std::floor(((num(x02_30959) - off3_30964) / G22_30961));
for (; ({ double t56196 = i_30967; (t56196 <= std::ceil(((num(x12_30960) - off3_30964) / G22_30961))); }); (i_30967 = (i_30967 + 1.0))) {
{
if (less(({ const Value t56197[] = {get(Q6_30954, NM(492), SITE(35069)), add(Value(7210.0), d_30962), Value(double(i32(num(z_30955)) | i32(0.0))), Value(i_30967)}; call(G.hash_268, undefined, t56197, uint32_t(4)); }), Value(share9_30956), 1)) {
continue;
}
double X_30968 = ({ double t56199 = ((i_30967 * G22_30961) + off3_30964); (t56199 + (6.0 * num(({ const Value t56198[] = {get(Q6_30954, NM(492), SITE(35070)), Value(7212.0), Value(i_30967)}; call(G.hash_268, undefined, t56198, uint32_t(3)); })))); });
if ((less(Value(X_30968), add(({ const Value t56200 = Q6_30954; ({ const Value t56201[] = {z_30955}; invoke(t56200, NM(60), SITE(35071), t56201, uint32_t(1)); }); }), Value(4.0)), 0) || (X_30968 > (num(({ const Value t56202 = Q6_30954; ({ const Value t56203[] = {z_30955}; invoke(t56202, NM(129), SITE(35072), t56203, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56204 = l_30965; ({ const Value t56205[] = {({ const Value t56206 = K2_30953; ({ const Value t56207[] = {Value(X_30968), z_30955}; invoke(t56206, NM(592), SITE(35073), t56207, uint32_t(2)); }); }), ({ const Value t56208 = K2_30953; ({ const Value t56209[] = {add(({ const Value t56210 = Q6_30954; ({ const Value t56211[] = {Value(X_30968)}; invoke(t56210, NM(640), SITE(35074), t56211, uint32_t(1)); }); }), Value(0.8)), Value((num(z_30955) - num(d_30962)))}; invoke(t56208, NM(593), SITE(35075), t56209, uint32_t(2)); }); })}; invoke(t56204, NM(2), SITE(35076), t56205, uint32_t(2)); }); });
}
} }
(void)({ const Value t56214 = ({ const Value t56212 = K2_30953; ({ const Value t56213[] = {(less(d_30962, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56212, NM(555), SITE(35077), t56213, uint32_t(2)); }); }); set(c2_30957, NM(27), t56214, SITE(35078)); t56214; });
double e_30966 = Jmax(1.2, ({ double t56215 = (0.7 * num(get(K2_30953, NM(116), SITE(35079)))); (t56215 / num(add(z_30955, get(K2_30953, NM(587), SITE(35080))))); }));
{ double i_30969 = 0.0;
for (; ({ double t56217 = i_30969; less(Value(t56217), lengthOf(l_30965, SITE(35081)), 0); }); (void)(i_30969 = (i_30969 + 2.0))) {
(void)({ const Value t56218 = c2_30957; ({ const Value t56219[] = {element(l_30965, i_30969), element(l_30965, (i_30969 + 1.0)), Value((e_30966 * 1.5)), Value(e_30966)}; invoke(t56218, NM(46), SITE(35082), t56219, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 117367
Value w3483(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const Value st6_31140 = c.fn->held_()[2];   
return f3497(K2_31138, Q6_31139, 40.4, get(st6_31140, NM(1738), SITE(35514)));
}
// garden 117785
Value f3532(Value K2_31509, Value Q6_31510, double z_31511, double share9_31512) { Globals& G = *now_; 
double G22_31513 = (9.0 + (z_31511 * 0.02)); const Value t57589 = listOf(({ const Value t57588[] = {K2_31509, Value(z_31511), Value(10.0)}; call(G.span3_3681, undefined, t57588, uint32_t(3)); })); Value x02_31514 = element(t57589, 0.0); Value x12_31515 = element(t57589, 1.0);
{ Box* i_31516 = box(Value(std::floor((num(x02_31514) / G22_31513))));
for (bool t57590 = false;; t57590 = true) { if (t57590) { i_31516 = box(i_31516->v); (i_31516->v = Value((num(i_31516->v) + 1.0)));
 } if (!({ Value t57591 = i_31516->v; less(t57591, Value(std::ceil((num(x12_31515) / G22_31513))), 2); })) break;
{

if (less(f3533(0.0, Q6_31510, z_31511, i_31516), Value(share9_31512), 1)) {
continue;
}
double X_31518 = (num(({ Value t57592 = i_31516->v; add(t57592, f3533(1.0, Q6_31510, z_31511, i_31516)); })) * G22_31513); double sd_31519 = double(i32((num(f3533(2.0, Q6_31510, z_31511, i_31516)) * 9.0)) | i32(0.0)); double w_31520 = (6.0 + Jmod(sd_31519, 4.0)); double h4_31521 = (8.0 + Jmod(sd_31519, 5.0));
if ((less(Value(X_31518), add(({ const Value t57593 = Q6_31510; ({ const Value t57594[] = {Value(z_31511)}; invoke(t57593, NM(60), SITE(35876), t57594, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31518 > (num(({ const Value t57595 = Q6_31510; ({ const Value t57596[] = {Value(z_31511)}; invoke(t57595, NM(129), SITE(35877), t57596, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57597[] = {K2_31509, glue({TX(2336), Value(w_31520), TX(254), Value(h4_31521), TX(254), Value(sd_31519)}), Value((w_31520 * 1.5)), Value((-0.3)), Value(((h4_31521 * 1.25) + 1.0)), ({ const Value t57598 = K2_31509; ({ const Value t57599[] = {Value(X_31518), Value(z_31511)}; invoke(t57598, NM(592), SITE(35878), t57599, uint32_t(2)); }); }), ({ const Value t57600 = K2_31509; ({ const Value t57601[] = {({ const Value t57602 = Q6_31510; ({ const Value t57603[] = {Value(X_31518)}; invoke(t57602, NM(640), SITE(35879), t57603, uint32_t(1)); }); }), Value(z_31511)}; invoke(t57600, NM(593), SITE(35880), t57601, uint32_t(2)); }); }), Value(({ Value t57604 = get(K2_31509, NM(116), SITE(35881)); (num(t57604) / num(add(Value(z_31511), get(K2_31509, NM(587), SITE(35882))))); })), Value(function(w3534, "", 1, {Value(w_31520), Value(h4_31521), Value(sd_31519)}, 2))}; call(G.lay2_7772, undefined, t57597, uint32_t(9)); });
}
} }
return undefined;
}
// span7 120577
Value f3701(double G22_32814, Value K2_32751, Value PX_32765, Value z_32753, Value box11_32770, Value dz_32764, Value f3_32763, Value right2_32769) { 
return listed({Value((std::floor((({ Value t60565 = get(K2_32751, NM(103), SITE(37712)); (num(t60565) - (({ double t60564 = ({ Value t60563 = ({ const Value t60562[] = {get(K2_32751, NM(103), SITE(37713)), z_32753}; call(PX_32765, undefined, t60562, uint32_t(2)); }); (num(t60563) - num(get(box11_32770, NM(7), SITE(37714)))); }); (t60564 * num(add(z_32753, dz_32764))); }) / num(f3_32763))); }) / G22_32814)) - 2.0)), Value((std::ceil((num(({ Value t60568 = get(K2_32751, NM(103), SITE(37715)); add(t60568, Value((({ double t60567 = (num(right2_32769) - num(({ const Value t60566[] = {get(K2_32751, NM(103), SITE(37716)), z_32753}; call(PX_32765, undefined, t60566, uint32_t(2)); }))); (t60567 * num(add(z_32753, dz_32764))); }) / num(f3_32763)))); })) / G22_32814)) + 2.0))});
}
// top3 123429
Value f3868(Value X_34055, Value z_34056, Value h4_34057, Value PY_34025, Value world_34023) { 
return ({ const Value t63330[] = {add(({ const Value t63331 = world_34023; ({ const Value t63332[] = {X_34055}; invoke(t63331, NM(42), SITE(39206), t63332, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34057)))), z_34056}; call(PY_34025, undefined, t63330, uint32_t(2)); });
}
// function 123443
Value w3872(const Call& c) { (void)c;   const Value c2_34019 = c.fn->held_()[0]; const Value PX_34024 = c.fn->held_()[1]; const Value za_34065 = c.fn->held_()[2]; const Value ha_34066 = c.fn->held_()[3]; const Value PY_34025 = c.fn->held_()[4]; const Value world_34023 = c.fn->held_()[5];  Value X_34070 = c[0]; Value i_34071 = c[1]; 
return ({ const Value t63348 = c2_34019; const Value t63349 = element(t63348, (truthy(i_34071) ? TX(257) : TX(258))); ({ const Value t63350[] = {({ const Value t63351[] = {X_34070, ({ const Value t63352[] = {X_34070}; call(za_34065, undefined, t63352, uint32_t(1)); })}; call(PX_34024, undefined, t63351, uint32_t(2)); }), ({ Value t63355 = ({ const Value t63353[] = {X_34070}; call(za_34065, undefined, t63353, uint32_t(1)); }); f3868(X_34070, t63355, ({ const Value t63354[] = {X_34070}; call(ha_34066, undefined, t63354, uint32_t(1)); }), PY_34025, world_34023); })}; call(t63349, t63348, t63350, uint32_t(2)); }); });
}
// function 129675
Value w4120(const Call& c) { (void)c;     Value e_36058 = c[0]; 
return get(get(e_36058, NM(1195), SITE(41638)), NM(1405), SITE(41639));
}
// function 129775
Value w4145(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36146 = c[0]; 
return ({ const Value t68020[] = {sc_36108, get(e_36146, NM(1195), SITE(41851))}; call(G.R__4209, undefined, t68020, uint32_t(2)); });
}
// function 130497
Value w4294(const Call& c) { (void)c;   const Value X_37157 = c.fn->held_()[0];  Value q2_37169 = c[0]; 
return Value((less(X_37157, get(q2_37169, NM(103), SITE(42983)), 1) && less(X_37157, get(q2_37169, NM(101), SITE(42984)), 0)));
}
// function 131017
Value w4331(const Call& c) { (void)c;   const Value a2_37446 = c.fn->held_()[0]; const Value dock_37443 = c.fn->held_()[1]; const double o_37467 = num(c.fn->held_()[2]);  const Value t70093 = listOf(c[0]); Value x_37469 = element(t70093, 0.0); Value y_37470 = element(t70093, 1.0); 
return ({ const Value t70094[] = {add(dock_37443, x_37469), Value(o_37467), y_37470}; call(a2_37446, undefined, t70094, uint32_t(3)); });
}
// strip6 131391
Value f4355(Value o0_37678, double h0_37679, Value o1_37680, double h1_37681, Value c2_37682, double k_37683, Value L5_37646, Value p_37675, Value q2_37676, Value out10_37647) { if (missing(k_37683)) k_37683 = 3.0; 
return ({ const Value t70463 = L5_37646; ({ const Value t70464[] = {f4351(p_37675, ({ const Value t70465[] = {p_37675}; call(o0_37678, undefined, t70465, uint32_t(1)); }), h0_37679, out10_37647), f4351(q2_37676, ({ const Value t70466[] = {q2_37676}; call(o0_37678, undefined, t70466, uint32_t(1)); }), h0_37679, out10_37647), f4351(q2_37676, ({ const Value t70467[] = {q2_37676}; call(o1_37680, undefined, t70467, uint32_t(1)); }), h1_37681, out10_37647), f4351(p_37675, ({ const Value t70468[] = {p_37675}; call(o1_37680, undefined, t70468, uint32_t(1)); }), h1_37681, out10_37647), c2_37682, Value(k_37683)}; invoke(t70463, NM(1749), SITE(43538), t70464, uint32_t(6)); }); });
}
// way4 134928
Value f4512(double i_38852, double k_38853, Value X_38843) { 
Value a2_38854 = element(X_38843, i_38852); Value b_38855 = element(X_38843, k_38853);
if ((!truthy(a2_38854) || !truthy(b_38855))) {
return null;
}
double x_38856 = ({ Value t72265 = element(b_38855, 0.0); (num(t72265) - num(element(a2_38854, 0.0))); }); double z_38857 = ({ Value t72266 = element(b_38855, 2.0); (num(t72266) - num(element(a2_38854, 2.0))); }); double d_38858 = ({ const double t72267 = Jhypot(x_38856, z_38857); truthy(t72267) ? t72267 : 1.0; });
return listed({Value(((-z_38857) / d_38858)), Value((x_38856 / d_38858))});
}
// H7 135396
Value f4556(double q2_39322, Value up6_39226, Value m3_39229, double o_39318) { 
return ({ const Value t72857[] = {add(m3_39229, Value(f4555(q2_39322))), Value(o_39318)}; call(up6_39226, undefined, t72857, uint32_t(2)); });
}
// steps2 137343
Value f4584(Value s2_39535) { Globals& G = *now_; 
if (truthy(({ const Value t73549 = ({ const Value t73548 = get(s2_39535, NM(1873), SITE(45283)); !truthy(t73548) ? t73548 : Value(equal(get(s2_39535, NM(83), SITE(45284)), TX(2613))); }); !truthy(t73549) ? t73549 : Value(less(get(s2_39535, NM(1074), SITE(45285)), Value(3.0), 1)); }))) {
{
double m4_39546 = (num(({ Value t73550 = get(s2_39535, NM(321), SITE(45286)); add(t73550, get(s2_39535, NM(322), SITE(45287))); })) / 2.0); Value a3_39547 = add(get(s2_39535, NM(321), SITE(45288)), Value(0.06)); double b2_39548 = (num(get(s2_39535, NM(322), SITE(45289))) - 0.06);
double y2_39549 = (num(get(s2_39535, NM(369), SITE(45290))) - 0.5);
for (Walk t73551(get(s2_39535, NM(124), SITE(45291))); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value x_39551 = element(t73552, 0.0); Value v_39552 = element(t73552, 1.0);
{
double e_39553 = ({ double t73553 = (num(x_39551) - num(a3_39547)); Jmin(t73553, (b2_39548 - num(x_39551))); });
if (((e_39553 > 0.3) && (e_39553 < ((m4_39546 - num(a3_39547)) - 0.2)))) {
(void)(y2_39549 = ({ double t73557 = y2_39549; Jmin(t73557, num(({ Value t73556 = get(s2_39535, NM(368), SITE(45292)); add(t73556, Value((({ double t73555 = Jmax(0.1, ({ double t73554 = (num(v_39552) - 0.12); (t73554 - num(get(s2_39535, NM(368), SITE(45293)))); })); (t73555 * (m4_39546 - num(a3_39547))); }) / e_39553))); }))); }));
}
}
}
if (({ double t73558 = y2_39549; less(Value(t73558), add(get(s2_39535, NM(368), SITE(45294)), Value(0.5)), 0); })) {
return null;
}
Value D12_39550 = get(s2_39535, NM(1074), SITE(45295));
(void)({ const double t73559 = 0.45; set(s2_39535, NM(1074), Value(t73559), SITE(45296)); t73559; });
(void)({ const double t73560 = 1.0; set(s2_39535, NM(162), Value(t73560), SITE(45297)); t73560; });
return ({ Obj* t73561 = object(15); copyInto(t73561, s2_39535); t73561->put(NM(124), listed({listed({a3_39547, get(s2_39535, NM(368), SITE(45298))}), listed({Value(b2_39548), get(s2_39535, NM(368), SITE(45299))}), listed({Value(m4_39546), Value(y2_39549)})})); t73561->put(NM(321), a3_39547); t73561->put(NM(322), Value(b2_39548)); t73561->put(NM(369), Value(y2_39549)); t73561->put(NM(140), Value(({ double t73562 = y2_39549; (t73562 - num(get(s2_39535, NM(368), SITE(45300)))); }))); t73561->put(NM(13), Value(0.0)); t73561->put(NM(433), Value((b2_39548 - num(a3_39547)))); t73561->put(NM(129), add(get(s2_39535, NM(129), SITE(45301)), Value(0.3))); t73561->put(NM(1074), Value((num(D12_39550) - 0.3))); t73561->put(NM(126), Value((num(get(s2_39535, NM(126), SITE(45302))) - 0.5))); t73561->put(NM(1875), Value(1.0)); t73561->put(NM(162), Value(0.0)); t73561->put(NM(1873), Value(0.0)); t73561->put(NM(569), Value(array())); Value{t73561}; });
}
}
if (truthy(({ const Value t73571 = ({ const Value t73570 = ({ const Value t73569 = ({ const Value t73568 = ({ const Value t73567 = ({ const Value t73565 = ({ const Value t73564 = ({ const bool t73563 = !equal(get(s2_39535, NM(83), SITE(45303)), TX(2613)); t73563 ? Value(t73563) : get(s2_39535, NM(565), SITE(45304)); }); truthy(t73564) ? t73564 : get(s2_39535, NM(1266), SITE(45305)); }); truthy(t73565) ? t73565 : Value(equal(get(s2_39535, NM(1869), SITE(45306)), TX(2611))); }); truthy(t73567) ? t73567 : Value(({ Value t73566 = get(s2_39535, NM(13), SITE(45307)); less(t73566, Value((0.5 * num(get(s2_39535, NM(433), SITE(45308))))), 1); })); }); truthy(t73568) ? t73568 : Value(less(lengthOf(get(s2_39535, NM(124), SITE(45309)), SITE(45310)), Value(8.0), 0)); }); truthy(t73569) ? t73569 : Value(less(get(s2_39535, NM(4), SITE(45311)), Value(3.0), 0)); }); truthy(t73570) ? t73570 : Value(less(get(s2_39535, NM(4), SITE(45312)), Value(30.0), 1)); }); truthy(t73571) ? t73571 : Value(less(get(s2_39535, NM(1074), SITE(45313)), Value(3.0), 0)); }))) {
return null;
}
Value p_39536 = ({ const Value t73572[] = {get(s2_39535, NM(124), SITE(45314))}; call(G.ccw_4512, undefined, t73572, uint32_t(1)); });
double n3_39537 = 0.0;
{ double i_39554 = 0.0;
for (; ({ double t73574 = i_39554; less(Value(t73574), lengthOf(p_39536, SITE(45315)), 0); }); (i_39554 = (i_39554 + 1.0))) {
{
Value a3_39555 = element(p_39536, i_39554); Value b2_39556 = element(p_39536, ({ double t73575 = (i_39554 + 1.0); Jmod(t73575, num(lengthOf(p_39536, SITE(45316)))); }));
if (((less(({ const Value t73576[] = {Value(({ Value t73577 = element(a3_39555, 1.0); (num(t73577) - num(element(b2_39556, 1.0))); }))}; call(G.abs10_4496, undefined, t73576, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73578[] = {Value(({ Value t73579 = element(a3_39555, 0.0); (num(t73579) - num(element(b2_39556, 0.0))); }))}; call(G.abs10_4496, undefined, t73578, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73580 = element(a3_39555, 1.0); less(t73580, add(get(s2_39535, NM(368), SITE(45317)), Value(0.1)), 1); }))) {
(n3_39537 = (n3_39537 + 1.0));
}
}
} }
if ((n3_39537 < 4.0)) {
return null;
}
double ya_39538 = (-1000000000.0); double yb_39539 = (-1000000000.0);
for (Walk t73581(p_39536); t73581.next();) { Value q2_39557 = t73581.now();
{
if (less(({ const Value t73582[] = {Value(({ Value t73583 = element(q2_39557, 0.0); (num(t73583) - num(get(s2_39535, NM(321), SITE(45318)))); }))}; call(G.abs10_4496, undefined, t73582, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39538 = ({ double t73584 = ya_39538; Jmax(t73584, num(element(q2_39557, 1.0))); }));
}
if (less(({ const Value t73585[] = {Value(({ Value t73586 = element(q2_39557, 0.0); (num(t73586) - num(get(s2_39535, NM(322), SITE(45319)))); }))}; call(G.abs10_4496, undefined, t73585, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39539 = ({ double t73587 = yb_39539; Jmax(t73587, num(element(q2_39557, 1.0))); }));
}
}
}
double y_39540 = (({ double t73588 = ya_39538; Jmin(t73588, yb_39539); }) - 0.25); double m3_39541 = (num(({ Value t73589 = get(s2_39535, NM(321), SITE(45320)); add(t73589, get(s2_39535, NM(322), SITE(45321))); })) / 2.0); Value a2_39542 = add(get(s2_39535, NM(321), SITE(45322)), Value(0.06)); double b_39543 = (num(get(s2_39535, NM(322), SITE(45323))) - 0.06);
if ((less(Value(y_39540), add(get(s2_39535, NM(368), SITE(45324)), Value(0.05)), 0) || (y_39540 > (num(get(s2_39535, NM(369), SITE(45325))) - 1.0)))) {
return null;
}
Value D11_39544 = get(s2_39535, NM(1074), SITE(45326));
(void)({ const double t73590 = 0.5; set(s2_39535, NM(1074), Value(t73590), SITE(45327)); t73590; });
(void)({ const double t73591 = 1.0; set(s2_39535, NM(162), Value(t73591), SITE(45328)); t73591; });
Value h4_39545 = ({ Obj* t73592 = object(10); copyInto(t73592, s2_39535); t73592->put(NM(124), listed({listed({a2_39542, get(s2_39535, NM(368), SITE(45329))}), listed({Value(b_39543), get(s2_39535, NM(368), SITE(45330))}), listed({Value(b_39543), Value(y_39540)}), listed({Value(m3_39541), Value((num(get(s2_39535, NM(369), SITE(45331))) - 0.55))}), listed({a2_39542, Value(y_39540)})})); t73592->put(NM(321), a2_39542); t73592->put(NM(322), Value(b_39543)); t73592->put(NM(369), Value((num(get(s2_39535, NM(369), SITE(45332))) - 0.55))); t73592->put(NM(129), add(get(s2_39535, NM(129), SITE(45333)), Value(0.3))); t73592->put(NM(1074), Value((num(D11_39544) - 0.3))); t73592->put(NM(126), Value((num(get(s2_39535, NM(126), SITE(45334))) - 0.5))); t73592->put(NM(1875), Value(1.0)); t73592->put(NM(162), Value(0.0)); Value{t73592}; });
return h4_39545;
}
// hull32 137675
Value w4632(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39675 = c.fn->held_()[2]; Box* col_39686 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39665 = c.fn->held_()[4]; Box* ex_39682 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39683 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39657 = c.fn->held_()[7]; Box* at19_39681 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39747 = 12.0; Value z_39748 = add(B14_39687->v, Value((num(D11_39688->v) / 2.0))); Value xs_39750 = ({ const Value t74061 = global(NM(122), SITE(45798)); ({ const Value t74062[] = {made(SHAPE(6), {Value((N8_39747 + 1.0))}), Value(function(w4634, "", 2, {s2_39675, Value(N8_39747)}, 2))}; invoke(t74061, NM(123), SITE(45799), t74062, uint32_t(2)); }); });
{ double i_39756 = 0.0;
for (; (i_39756 < N8_39747); (i_39756 = (i_39756 + 1.0))) {
{
Value a2_39757 = element(xs_39750, i_39756); Value b_39758 = element(xs_39750, (i_39756 + 1.0)); double ha_39759 = f4633(a2_39757, s2_39675, D11_39688); double hb_39760 = f4633(b_39758, s2_39675, D11_39688); double g_39761 = Jhypot((num(b_39758) - num(a2_39757)), (hb_39760 - ha_39759)); double nx_39762 = ((ha_39759 - hb_39760) / g_39761); double nz_39763 = ((num(b_39758) - num(a2_39757)) / g_39761);
for (Walk t74064(({ const Value t74065[] = {get(s2_39675, NM(124), SITE(45800))}; call(G.pieces2_4516, undefined, t74065, uint32_t(1)); })); t74064.next();) { Value p2_39766 = t74064.now();
{
Value q2_39767 = ({ const Value t74066[] = {p2_39766, listed({a2_39757, Value(0.0)}), listed({a2_39757, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t74066, uint32_t(4)); });
(void)(q2_39767 = ({ const Value t74068 = q2_39767; !truthy(t74068) ? t74068 : ({ const Value t74067[] = {q2_39767, listed({b_39758, Value(0.0)}), listed({b_39758, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t74067, uint32_t(4)); }); }));
if (!truthy(q2_39767)) {
continue;
}

(void)({ Value t74071 = ({ const Value t74069 = q2_39767; ({ const Value t74070[] = {Value(function(w4636, "", 1, {z_39748, Value(ha_39759), Value(hb_39760), a2_39757, b_39758}, 2))}; invoke(t74069, NM(16), SITE(45801), t74070, uint32_t(1)); }); }); double t74072 = G.SKIN7_4523; f4654(t74071, t74072, col_39686->v, f4651(Value(nx_39762), 0.0, (-nz_39763), ex_39682, eb_39683), U2_39665, undefined, V5_39657, at19_39681); });
(void)({ Value t74075 = ({ const Value t74073 = q2_39767; ({ const Value t74074[] = {Value(function(w4637, "", 1, {z_39748, Value(ha_39759), Value(hb_39760), a2_39757, b_39758}, 2))}; invoke(t74073, NM(16), SITE(45802), t74074, uint32_t(1)); }); }); double t74076 = G.SKIN7_4523; f4654(t74075, t74076, col_39686->v, f4651(Value(nx_39762), 0.0, nz_39763, ex_39682, eb_39683), U2_39665, undefined, V5_39657, at19_39681); });
}
}
Value ya_39764 = element(({ const Value t74078 = ({ const Value t74077[] = {get(s2_39675, NM(124), SITE(45803)), add(a2_39757, Value(0.01))}; call(G.span22_4499, undefined, t74077, uint32_t(2)); }); truthy(t74078) ? t74078 : listed({Value(0.0), get(s2_39675, NM(369), SITE(45804))}); }), 1.0); Value yb_39765 = element(({ const Value t74080 = ({ const Value t74079[] = {get(s2_39675, NM(124), SITE(45805)), Value((num(b_39758) - 0.01))}; call(G.span22_4499, undefined, t74079, uint32_t(2)); }); truthy(t74080) ? t74080 : listed({Value(0.0), get(s2_39675, NM(369), SITE(45806))}); }), 1.0);
(void)({ Value t74082 = listed({listed({a2_39757, ya_39764, Value((num(z_39748) - ha_39759))}), listed({b_39758, yb_39765, Value((num(z_39748) - hb_39760))}), listed({b_39758, yb_39765, add(z_39748, Value(hb_39760))}), listed({a2_39757, ya_39764, add(z_39748, Value(ha_39759))})}); double t74083 = G.PLAIN6_4526; Value t74084 = ({ const Value t74081[] = {col_39686->v, Value(0.8)}; call(G.dark4_4529, undefined, t74081, uint32_t(2)); }); f4654(t74082, t74083, t74084, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39657, at19_39681); });
}
} }
Value p_39751 = ({ const Value t74085[] = {get(s2_39675, NM(124), SITE(45807))}; call(G.ccw_4512, undefined, t74085, uint32_t(1)); });
{ double i_39772 = 0.0;
for (; ({ double t74087 = i_39772; less(Value(t74087), lengthOf(p_39751, SITE(45808)), 0); }); (i_39772 = (i_39772 + 1.0))) {
{
Value a2_39773 = element(p_39751, i_39772); Value b_39774 = element(p_39751, ({ double t74088 = (i_39772 + 1.0); Jmod(t74088, num(lengthOf(p_39751, SITE(45809)))); })); double g_39775 = ({ double t74091 = ({ Value t74089 = element(b_39774, 0.0); (num(t74089) - num(element(a2_39773, 0.0))); }); Jhypot(t74091, ({ Value t74090 = element(b_39774, 1.0); (num(t74090) - num(element(a2_39773, 1.0))); })); }); double nx_39776 = ({ double t74094 = ({ Value t74092 = element(b_39774, 1.0); (num(t74092) - num(element(a2_39773, 1.0))); }); (t74094 / ({ const double t74093 = g_39775; truthy(t74093) ? t74093 : 1.0; })); });
if (((g_39775 < 0.1) || less(({ const Value t74095[] = {Value(nx_39776)}; call(G.abs10_4496, undefined, t74095, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39777 = f4633(element(a2_39773, 0.0), s2_39675, D11_39688); double v_39778 = f4633(element(b_39774, 0.0), s2_39675, D11_39688);
(void)({ Value t74098 = listed({listed({element(a2_39773, 0.0), element(a2_39773, 1.0), Value((num(z_39748) - w_39777))}), listed({element(a2_39773, 0.0), element(a2_39773, 1.0), add(z_39748, Value(w_39777))}), listed({element(b_39774, 0.0), element(b_39774, 1.0), add(z_39748, Value(v_39778))}), listed({element(b_39774, 0.0), element(b_39774, 1.0), Value((num(z_39748) - v_39778))})}); double t74099 = G.PLAIN6_4526; Value t74100 = ({ const Value t74096[] = {col_39686->v, Value(0.9)}; call(G.dark4_4529, undefined, t74096, uint32_t(2)); }); f4654(t74098, t74099, t74100, f4651(Value(nx_39776), (({ Value t74097 = element(a2_39773, 0.0); (num(t74097) - num(element(b_39774, 0.0))); }) / g_39775), 0.0, ex_39682, eb_39683), undefined, undefined, V5_39657, at19_39681); });
}
} }
return undefined;
}
// lit8 137736
Value f4653(Value q2_39850, Value card5_39654, Value tone3_39656) { Globals& G = *now_; 
return ({ const Value t74164[] = {q2_39850, card5_39654, tone3_39656}; call(G.lamplit_4521, undefined, t74164, uint32_t(3)); });
}
// M7 138066
Value f4712(Value v_40201, Value card5_40125, double q2_40137, double k_40131) { 
return ({ Value t74660 = get(card5_40125, NM(321), SITE(46244)); add(t74660, Value(((num(v_40201) * q2_40137) / k_40131))); });
}
// at19 139557
Value f4848(Value X_40996, Value o_40997, Value h4_40998, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { 
Value p_40999 = f4847(X_40996, cache2_40881, sc_40874, S03_40878, out10_40876);
return listed({({ Value t76281 = get(p_40999, NM(7), SITE(47353)); add(t76281, Value((num(get(p_40999, NM(186), SITE(47354))) * num(o_40997)))); }), add(Value(({ Value t76282 = get(p_40999, NM(542), SITE(47355)); (num(t76282) - num(get(out10_40876, NM(8), SITE(47356)))); })), h4_40998), ({ Value t76283 = get(p_40999, NM(493), SITE(47357)); add(t76283, Value((num(get(p_40999, NM(126), SITE(47358))) * num(o_40997)))); })});
}
// own9 140145
bool f4901(Value X_41406, Value a2_41378, Value b_41379) { 
return (less(X_41406, a2_41378, 3) && less(X_41406, b_41379, 0));
}
// relit 140292
Value f4917(Value sc_41546) { Globals& G = *now_; 
Value st6_41547 = get(sc_41546, NM(268), SITE(47892)); Value c2_41548 = ({ const Value t77046 = st6_41547; Value t77045 = get(t77046, NM(1934), SITE(47893)); if (!truthy(t77045)) { t77045 = ({ const Value t77047 = global(NM(5), SITE(47895)); ({ const Value t77048[] = {TX(19)}; invoke(t77047, NM(41), SITE(47896), t77048, uint32_t(1)); }); }); set(t77046, NM(1934), t77045, SITE(47894)); } t77045; }); double x02_41549 = (G.W6_4650 * 0.575); double u_41550 = (G.H5_4651 / 46.0);
if (!truthy(get(st6_41547, NM(1935), SITE(47897)))) {
return undefined;
}
(void)({ const double t77049 = G.W6_4650; set(c2_41548, NM(29), Value(t77049), SITE(47898)); t77049; });
(void)({ const double t77050 = G.H5_4651; set(c2_41548, NM(42), Value(t77050), SITE(47899)); t77050; });
Value g_41553 = ({ const Value t77051 = c2_41548; ({ const Value t77052[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77051, NM(43), SITE(47900), t77052, uint32_t(2)); }); });
Box* wood5_41554 = box(TX(2)); Box* steel_41555 = box(TX(2));
(void)({ const Value t77053 = st6_41547; ({ const Value t77054[] = {({ const Value t77056 = ({ const Value t77055 = get(st6_41547, NM(81), SITE(47901)); !t77055.none() ? t77055 : get(sc_41546, NM(486), SITE(47902)); }); !t77056.none() ? t77056 : Value(0.0); }), Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41554), 0), Value(reinterpret_cast<uint64_t>(steel_41555), 0)}, 2))}; invoke(t77053, NM(1936), SITE(47903), t77054, uint32_t(2)); }); });
(void)({ const Value t77057 = wood5_41554->v; set(g_41553, NM(27), t77057, SITE(47904)); t77057; });
(void)({ const Value t77058 = g_41553; ({ const Value t77059[] = {Value(0.0), Value(((G.H5_4651 / 2.0) - 24.0)), Value((G.W6_4650 * 0.12)), Value(48.0)}; invoke(t77058, NM(46), SITE(47905), t77059, uint32_t(4)); }); });
(void)({ const Value t77060 = steel_41555->v; set(g_41553, NM(289), t77060, SITE(47906)); t77060; });
(void)({ const double t77061 = 2.0; set(g_41553, NM(290), Value(t77061), SITE(47907)); t77061; });
(void)({ const Value t77062 = g_41553; invoke(t77062, NM(119), SITE(47908), nullptr, uint32_t(0)); });
Value line10_41556 = Value(function(w4922, "line10", 0, {g_41553, Value(x02_41549), Value(u_41550)}, 2));
(void)({ const Value t77063[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41556, undefined, t77063, uint32_t(5)); });
for (Walk t77064(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77064.next();) { const Value t77065 = listOf(t77064.now()); Value y_41567 = element(t77065, 0.0); Value q2_41568 = element(t77065, 1.0);
{
(void)({ const Value t77066[] = {listed({Value((-num(q2_41568))), y_41567}), listed({q2_41568, y_41567})}; call(line10_41556, undefined, t77066, uint32_t(2)); });
(void)({ const Value t77067[] = {listed({Value((-num(q2_41568))), y_41567}), listed({Value(0.0), add(y_41567, Value(2.2))}), listed({q2_41568, y_41567})}; call(line10_41556, undefined, t77067, uint32_t(3)); });
}
}
{ double e_41569 = 0.0;
for (; (e_41569 < 4.0); (e_41569 = (e_41569 + 1.0))) {
{
double a2_41570 = (e_41569 * 7.4); double b_41571 = (a2_41570 + 7.4);
(void)({ const Value t77069[] = {listed({Value((-f4924(a2_41570))), Value(a2_41570)}), listed({Value(f4924(b_41571)), Value(b_41571)})}; call(line10_41556, undefined, t77069, uint32_t(2)); });
(void)({ const Value t77070[] = {listed({Value(f4924(a2_41570)), Value(a2_41570)}), listed({Value((-f4924(b_41571))), Value(b_41571)})}; call(line10_41556, undefined, t77070, uint32_t(2)); });
}
} }
(void)({ const Value t77071 = g_41553; invoke(t77071, NM(291), SITE(47909), nullptr, uint32_t(0)); });
(void)({ const Value t77072 = get(sc_41546, NM(522), SITE(47910)); ({ const Value t77073[] = {get(st6_41547, NM(1935), SITE(47911)), c2_41548}; invoke(t77072, NM(204), SITE(47912), t77073, uint32_t(2)); }); });
return undefined;
}
// sy 143837
double f5016(Value y_42137, Value A3_42104) { 
return ({ Value t77923 = get(A3_42104, NM(8), SITE(48404)); (num(t77923) - (num(y_42137) * num(get(A3_42104, NM(152), SITE(48405))))); });
}
// f3 144110
Value f5068(double i2_42413, double H7_42385, Value top3_42388, double k_42383, Value d_42386, double W9_42384) { 
double y_42414 = Jround(((H7_42385 - 2.0) - (num(element(top3_42388, i2_42413)) * k_42383)));
return ({ Value t78168 = element(top3_42388, i2_42413); add(t78168, Value((({ double t78167 = (f5069(y_42414, H7_42385, d_42386, W9_42384, i2_42413) - 1.0); (t78167 + f5069((y_42414 - 1.0), H7_42385, d_42386, W9_42384, i2_42413)); }) / k_42383))); });
}
// up6 144285
double f5090(double m4_42551, Value Ol_42464, Value len3_42456) { 
return (({ Value t79187 = f5089(m4_42551, Ol_42464, len3_42456); (num(t79187) - num(f5089((m4_42551 - 12.0), Ol_42464, len3_42456))); }) / 12.0);
}
// function 144497
Value w5132(const Call& c) { (void)c;   const Value tub_42705 = c.fn->held_()[0];  Value p_42822 = c[0]; 
return Value((std::fabs(({ Value t79440 = element(p_42822, 1.0); (num(t79440) - num(get(tub_42705, NM(8), SITE(49297)))); })) < 0.1));
}
// function 144570
Value w5151(const Call& c) { (void)c;     Value v_42879 = c[0]; Value q2_42880 = c[1]; 
return add(v_42879, element(get(q2_42880, NM(124), SITE(49325)), 1.0));
}
// function 145847
Value w5279(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154441
Value w5377(const Call& c) { (void)c;     Value v_44499 = c[0]; 
return Value(((num(v_44499) * 0.98) + 6.0));
}
// portrait2 155762
Value f5403(Value el2_44585, Value i_44586, Value o_44587) { Globals& G = *now_; if (missing(o_44587)) o_44587 = Value(object()); 
Value out10_44588 = element(G.OUT2_2492, i_44586);
if (truthy(({ const Value t82108 = out10_44588; !truthy(t82108) ? t82108 : Value(!truthy(call(G.ready4_2500, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82109 = call(G.fetchOut_2496, undefined, nullptr, uint32_t(0)); ({ const Value t82110[] = {Value(function(w5404, "", 0, {el2_44585, o_44587, i_44586}, 2))}; invoke(t82109, NM(1332), SITE(51052), t82110, uint32_t(1)); }); });
}
Value r4_44589 = ({ const Value t82111 = el2_44585; invoke(t82111, NM(11), SITE(51053), nullptr, uint32_t(0)); }); double d_44590 = Jmin(3.0, num(({ const Value t82112 = global(NM(422), SITE(51054)); truthy(t82112) ? t82112 : Value(1.0); }))); Value w_44591 = get(r4_44589, NM(29), SITE(51055)); Value h4_44592 = get(r4_44589, NM(42), SITE(51056));
if ((!truthy(w_44591) || !truthy(h4_44592))) {
return undefined;
}
(void)({ const double t82113 = Jround((num(w_44591) * d_44590)); set(el2_44585, NM(29), Value(t82113), SITE(51057)); t82113; });
(void)({ const double t82114 = Jround((num(h4_44592) * d_44590)); set(el2_44585, NM(42), Value(t82114), SITE(51058)); t82114; });
Value x_44593 = ({ const Value t82115 = el2_44585; ({ const Value t82116[] = {TX(20)}; invoke(t82115, NM(43), SITE(51059), t82116, uint32_t(1)); }); }); Value a2_44594 = element(G.ART2_708, i_44586); Value q2_44595 = ({ Value t82122 = ({ const Value t82117 = get(a2_44594, NM(1992), SITE(51060)); !t82117.none() ? t82117 : get(a2_44594, NM(166), SITE(51061)); }); add(t82122, ({ const Value t82121 = ({ Value t82119; t82119 = ({ const Value t82120 = out10_44588; if (t82120.none()) goto L82118; element(t82120, 2.0); }); L82118: t82119; }); truthy(t82121) ? t82121 : Value(0.0); })); }); double l_44596 = ({ Value t82132 = ({ const Value t82123 = global(NM(14), SITE(51062)); ({ Arr* t82124 = array(2); t82124->push(({ const Value t82125 = get(a2_44594, NM(2015), SITE(51063)); !t82125.none() ? t82125 : get(a2_44594, NM(394), SITE(51064)); })); spread(t82124, ({ const Value t82126 = get(a2_44594, NM(313), SITE(51065)); ({ const Value t82127[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t82126, NM(16), SITE(51066), t82127, uint32_t(1)); }); })); const Value t82124r = invoke(t82123, NM(134), SITE(51067), t82124->a, uint32_t(t82124->n)); keep(t82124); t82124r; }); }); (num(t82132) - num(({ const Value t82131 = ({ Value t82129; t82129 = ({ const Value t82130 = out10_44588; if (t82130.none()) goto L82128; element(t82130, 1.0); }); L82128: t82129; }); truthy(t82131) ? t82131 : Value(0.0); }))); }); double tall2_44597 = ({ double t82139 = ({ Value t82134 = get(a2_44594, NM(42), SITE(51068)); (num(t82134) * (({ Value t82133 = get(a2_44594, NM(13), SITE(51069)); less(t82133, get(a2_44594, NM(42), SITE(51070)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82139, (truthy(get(a2_44594, NM(411), SITE(51079))) ? ({ double t82138 = ({ double t82137 = ({ Value t82135 = get(get(a2_44594, NM(411), SITE(51071)), NM(8), SITE(51072)); (num(t82135) * std::cos(num(get(a2_44594, NM(244), SITE(51073))))); }); (t82137 + ({ Value t82136 = get(get(a2_44594, NM(411), SITE(51074)), NM(7), SITE(51075)); (num(t82136) * std::sin(num(get(a2_44594, NM(244), SITE(51076))))); })); }); (t82138 + (num(get(get(a2_44594, NM(411), SITE(51077)), NM(61), SITE(51078))) * 1.02)); }) : 0.0)); }); double k_44598 = ({ Value t82144 = ({ const Value t82140 = get(o_44587, NM(152), SITE(51080)); truthy(t82140) ? t82140 : Value(1000000000.0); }); double t82145 = ({ double t82141 = (truthy(get(o_44587, NM(233), SITE(51081))) ? (num(w_44591) * 0.95) : (num(w_44591) - 4.0)); (t82141 / (num(q2_44595) - l_44596)); }); Jmin(Jmin(num(t82144), t82145), (({ double t82143 = (num(h4_44592) - 1.5); (t82143 - num(({ const Value t82142 = get(o_44587, NM(175), SITE(51082)); truthy(t82142) ? t82142 : Value(1.5); }))); }) / tall2_44597)); });
(void)({ const Value t82146 = x_44593; ({ const Value t82147[] = {Value(d_44590), Value(d_44590)}; invoke(t82146, NM(188), SITE(51083), t82147, uint32_t(2)); }); });
double X_44599 = (((num(w_44591) - ((num(q2_44595) - l_44596) * k_44598)) / 2.0) - (l_44596 * k_44598)); double Y_44600 = (num(h4_44592) - num(({ const Value t82148 = get(o_44587, NM(175), SITE(51084)); truthy(t82148) ? t82148 : Value(1.5); }))); Value opt_44601 = made(SHAPE(795), {get(o_44587, NM(49), SITE(51085)), get(o_44587, NM(371), SITE(51086)), Value(false), ({ const Value t82150 = get(o_44587, NM(193), SITE(51087)); truthy(t82150) ? t82150 : ({ const Value t82149[] = {i_44586}; call(G.worn_383, undefined, t82149, uint32_t(1)); }); }), Value(!!truthy(get(o_44587, NM(233), SITE(51088)))), Value(less(({ const Value t82151 = get(o_44587, NM(152), SITE(51089)); truthy(t82151) ? t82151 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82152 = get(o_44587, NM(152), SITE(51090)); truthy(t82152) ? t82152 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44587, NM(233), SITE(51091)))) {
(void)f5401(x_44593, i_44586, X_44599, Y_44600, k_44598, w_44591, d_44590, opt_44601, get(o_44587, NM(175), SITE(51092)));
}
if (truthy(out10_44588)) {
(void)f2055(x_44593, i_44586, Value(X_44599), Value(Y_44600), Value(k_44598), made(SHAPE(793), {({ Value t82154; t82154 = ({ const Value t82157 = ({ const Value t82156 = get(o_44587, NM(193), SITE(51093)); truthy(t82156) ? t82156 : ({ const Value t82155[] = {i_44586}; call(G.worn_383, undefined, t82155, uint32_t(1)); }); }); if (t82157.none()) goto L82153; get(t82157, NM(186), SITE(51094)); }); L82153: t82154; })}));
}
(void)f301(x_44593, i_44586, Value(X_44599), Value(Y_44600), Value(k_44598), opt_44601);
return made(SHAPE(796), {x_44593, Value(k_44598), w_44591, h4_44592, a2_44594, q2_44595, Value(l_44596)});
}
// nearest 169225
Value f5526(Value from4_45391, Value list5_45392, Value dir_45393) { 
Value a2_45394 = ({ const Value t83544 = from4_45391; invoke(t83544, NM(11), SITE(52154), nullptr, uint32_t(0)); }); double ax2_45395 = (num(({ Value t83545 = get(a2_45394, NM(12), SITE(52155)); add(t83545, get(a2_45394, NM(595), SITE(52156))); })) / 2.0); double ay2_45396 = (num(({ Value t83546 = get(a2_45394, NM(13), SITE(52157)); add(t83546, get(a2_45394, NM(2081), SITE(52158))); })) / 2.0);
Value best2_45397 = null; double cost_45398 = 1000000000.0;
for (Walk t83547(list5_45392); t83547.next();) { Value e_45399 = t83547.now();
{
if (equal(e_45399, from4_45391)) {
continue;
}
Value b_45400 = ({ const Value t83548 = e_45399; invoke(t83548, NM(11), SITE(52159), nullptr, uint32_t(0)); }); double dx_45401 = ((num(({ Value t83549 = get(b_45400, NM(12), SITE(52160)); add(t83549, get(b_45400, NM(595), SITE(52161))); })) / 2.0) - ax2_45395); double dy_45402 = ((num(({ Value t83550 = get(b_45400, NM(13), SITE(52162)); add(t83550, get(b_45400, NM(2081), SITE(52163))); })) / 2.0) - ay2_45396); double gap3_45403 = (equal(dir_45393, TX(286)) ? ({ Value t83551 = get(a2_45394, NM(13), SITE(52164)); (num(t83551) - num(get(b_45400, NM(2081), SITE(52165)))); }) : (equal(dir_45393, TX(3002)) ? ({ Value t83552 = get(b_45400, NM(13), SITE(52166)); (num(t83552) - num(get(a2_45394, NM(2081), SITE(52167)))); }) : (equal(dir_45393, TX(13)) ? ({ Value t83553 = get(a2_45394, NM(12), SITE(52168)); (num(t83553) - num(get(b_45400, NM(595), SITE(52169)))); }) : ({ Value t83554 = get(b_45400, NM(12), SITE(52170)); (num(t83554) - num(get(a2_45394, NM(595), SITE(52171)))); }))));
if (((gap3_45403 < (-3.0)) && !(((((equal(dir_45393, TX(286)) ? (-dy_45402) : (equal(dir_45393, TX(3002)) ? dy_45402 : 0.0)) > 6.0) && (({ double t83557 = ({ Value t83555 = get(a2_45394, NM(595), SITE(52172)); Jmin(num(t83555), num(get(b_45400, NM(595), SITE(52173)))); }); (t83557 - ({ Value t83556 = get(a2_45394, NM(12), SITE(52174)); Jmax(num(t83556), num(get(b_45400, NM(12), SITE(52175)))); })); }) > 20.0)) && !truthy(({ const Value t83558 = from4_45391; ({ const Value t83559[] = {e_45399}; invoke(t83558, NM(2082), SITE(52176), t83559, uint32_t(1)); }); }))) && !truthy(({ const Value t83560 = e_45399; ({ const Value t83561[] = {from4_45391}; invoke(t83560, NM(2082), SITE(52177), t83561, uint32_t(1)); }); }))))) {
continue;
}
double side8_45404 = ((equal(dir_45393, TX(286)) || equal(dir_45393, TX(3002))) ? ((Jmax(0.0, ({ double t83564 = ({ Value t83562 = get(a2_45394, NM(12), SITE(52178)); Jmax(num(t83562), num(get(b_45400, NM(12), SITE(52179)))); }); (t83564 - ({ Value t83563 = get(a2_45394, NM(595), SITE(52180)); Jmin(num(t83563), num(get(b_45400, NM(595), SITE(52181)))); })); })) * 2.0) + (std::fabs(dx_45401) * 0.2)) : ((Jmax(0.0, ({ double t83567 = ({ Value t83565 = get(a2_45394, NM(13), SITE(52182)); Jmax(num(t83565), num(get(b_45400, NM(13), SITE(52183)))); }); (t83567 - ({ Value t83566 = get(a2_45394, NM(2081), SITE(52184)); Jmin(num(t83566), num(get(b_45400, NM(2081), SITE(52185)))); })); })) * 6.0) + (std::fabs(dy_45402) * 0.3))); double c2_45405 = (Jmax(0.0, gap3_45403) + side8_45404);
if ((c2_45405 < cost_45398)) {
{
(void)(cost_45398 = c2_45405);
(void)(best2_45397 = e_45399);
}
}
}
}
return best2_45397;
}
Value w5526(const Call& c) { (void)c;  return Value(f5526(c[0], c[1], c[2])); }
// retune 170544
Value f5535(Value s2_45444) { Globals& G = *now_; 
(void)({ const Value t83669 = s2_45444; Value t83668 = get(t83669, NM(2087), SITE(52284)); if (!truthy(t83668)) { t83668 = Value(object()); set(t83669, NM(2087), t83668, SITE(52285)); } t83668; });
Value all6_45445 = ({ const Value t83675 = ({ Arr* t83670 = array(3); spread(t83670, ({ const Value t83671 = get(s2_45444, NM(1508), SITE(52286)); truthy(t83671) ? t83671 : Value(array()); })); t83670->push(get(s2_45444, NM(2088), SITE(52287))); spread(t83670, ({ const Value t83673 = ({ const Value t83672 = get(s2_45444, NM(1310), SITE(52288)); truthy(t83672) ? t83672 : Value(array()); }); ({ const Value t83674[] = {Value(function(w5536, "", 1, {}, 2))}; invoke(t83673, NM(16), SITE(52289), t83674, uint32_t(1)); }); })); Value{t83670}; }); ({ const Value t83676[] = {global(NM(332), SITE(52290))}; invoke(t83675, NM(70), SITE(52291), t83676, uint32_t(1)); }); });
for (Keys t83677(G.RETUNED_5652); t83677.next();) { Value key7_45447 = t83677.now();
{
double i_45448 = num(key7_45447); const Value t83678 = listOf(element(G.RETUNED_5652, key7_45447)); Value v_45449 = element(t83678, 0.0); Value k_45450 = element(t83678, 1.0);
if (less(({ const Value t83679 = element(get(s2_45444, NM(2087), SITE(52292)), i_45448); truthy(t83679) ? t83679 : Value(0.0); }), v_45449, 3)) {
continue;
}
(void)({ const Value t83680 = v_45449; put(get(s2_45444, NM(2087), SITE(52293)), Value(i_45448), t83680); t83680; });

for (Walk t83681(all6_45445); t83681.next();) { Value c2_45452 = t83681.now();
if (equal(get(c2_45452, NM(495), SITE(52294)), Value(i_45448))) {
{
for (Walk t83682(({ const Value t83683 = get(c2_45452, NM(2089), SITE(52295)); truthy(t83683) ? t83683 : Value(array()); })); t83682.next();) { Value l_45453 = t83682.now();
if (truthy(get(l_45453, NM(2090), SITE(52296)))) {
(void)({ const double t83686 = (Jround((({ Value t83685 = get(l_45453, NM(2090), SITE(52297)); (num(t83685) * num(({ const Value t83684 = element(k_45450, get(l_45453, NM(550), SITE(52298))); truthy(t83684) ? t83684 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45453, NM(2090), Value(t83686), SITE(52299)); t83686; });
}
}
}
}
}
if (truthy(({ Value t83688; t83688 = ({ const Value t83689 = get(s2_45444, NM(610), SITE(52300)); if (t83689.none()) goto L83687; element(t83689, i_45448); }); L83687: t83688; }))) {
(void)({ Value t83692 = get(s2_45444, NM(610), SITE(52302)); ({ const double t83691 = (Jround((({ Value t83690 = element(get(s2_45444, NM(610), SITE(52301)), i_45448); (num(t83690) * num(element(k_45450, 2.0))); }) * 1000.0)) / 1000.0); put(t83692, Value(i_45448), Value(t83691)); t83691; }); });
}
{
Value t_45454 = ({ const Value t83699 = ({ Value t83694; t83694 = ({ const Value t83695 = get(get(s2_45444, NM(2089), SITE(52303)), NM(2071), SITE(52304)); if (t83695.none()) goto L83693; element(t83695, i_45448); }); L83693: t83694; }); truthy(t83699) ? t83699 : ({ Value t83697; t83697 = ({ const Value t83698 = get(get(s2_45444, NM(2089), SITE(52305)), NM(57), SITE(52306)); if (t83698.none()) goto L83696; element(t83698, i_45448); }); L83696: t83697; }); });
if (truthy(t_45454)) {
(void)({ const Value t83700 = f5537(s2_45444, i_45448); ({ const Value t83701[] = {t_45454}; invoke(t83700, NM(1181), SITE(52307), t83701, uint32_t(1)); }); });
}
for (Walk t83702(listed({TX(3003), TX(2688)})); t83702.next();) { Value q2_45455 = t83702.now();
if (truthy(element(get(s2_45444, NM(2089), SITE(52308)), q2_45455))) {
(void)eraseAt(element(get(s2_45444, NM(2089), SITE(52309)), q2_45455), Value(i_45448));
}
}
}
for (Keys t83703(k_45450); t83703.next();) { Value d_45456 = t83703.now();
{
Value m3_45457 = ({ Value t83705; t83705 = ({ const Value t83706 = get(s2_45444, NM(1215), SITE(52310)); if (t83706.none()) goto L83704; element(t83706, glue({Value(i_45448), TX(2883), d_45456})); }); L83704: t83705; });
if (truthy(({ Value t83708; t83708 = ({ const Value t83709 = m3_45457; if (t83709.none()) goto L83707; get(t83709, NM(2090), SITE(52311)); }); L83707: t83708; }))) {
{
(void)({ const Value t83712 = ({ Arr* t83710 = array(2); t83710->push(get(m3_45457, NM(2090), SITE(52312))); spread(t83710, ({ const Value t83711 = get(m3_45457, NM(1305), SITE(52313)); truthy(t83711) ? t83711 : Value(array()); })); Value{t83710}; }); set(m3_45457, NM(1305), t83712, SITE(52314)); t83712; });
(void)eraseName(m3_45457, NM(2090));
}
}
}
}
if (truthy(({ Value t83714; t83714 = ({ const Value t83715 = get(s2_45444, NM(2075), SITE(52315)); if (t83715.none()) goto L83713; get(t83715, NM(2071), SITE(52316)); }); L83713: t83714; }))) {
{
for (Keys t83716(get(get(s2_45444, NM(2075), SITE(52317)), NM(2071), SITE(52318))); t83716.next();) { Value id_45458 = t83716.now();
if (equal(element(element(get(get(s2_45444, NM(2075), SITE(52319)), NM(2071), SITE(52320)), id_45458), 1.0), Value(i_45448))) {
{
(void)({ const Value t83722 = ({ const Value t83718 = ({ const Value t83721 = get(s2_45444, NM(2075), SITE(52323)); Value t83720 = get(t83721, NM(1305), SITE(52321)); if (!truthy(t83720)) { t83720 = Value(object()); set(t83721, NM(1305), t83720, SITE(52322)); } t83720; }); const Value t83719 = id_45458; Value t83717 = element(t83718, t83719); if (!truthy(t83717)) { t83717 = Value(array()); put(t83718, t83719, t83717); } t83717; }); ({ const Value t83723[] = {element(get(get(s2_45444, NM(2075), SITE(52324)), NM(2071), SITE(52325)), id_45458)}; invoke(t83722, NM(1181), SITE(52326), t83723, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45444, NM(2075), SITE(52327)), NM(2071), SITE(52328)), id_45458);
}
}
}
}
}
}
}
return s2_45444;
}
// did 170621
Value f5543(Value s2_45556, Value c2_45557, Value step5_45558, Value bad_45559, Value who3_45560, Box* FAULTS2_45462, Box* cap5_45490, Box* the2_45484, Box* canHave2_45500, Box* bodily_45520, Box* known5_45470, Box* stamp3_45472, Box* sponsorOffers2_45502, Box* OWNED2_45519) { Globals& G = *now_; 
Value b_45561 = get(c2_45557, NM(717), SITE(52409)); Value kit5_45562 = ({ Value t83754 = G.KITS_130; element(t83754, get(b_45561, NM(152), SITE(52410))); }); Value x_45563 = ({ const Value t83755 = get(kit5_45562, NM(869), SITE(52411)); ({ const Value t83756[] = {Value(function(w5544, "", 1, {step5_45558}, 2))}; invoke(t83755, NM(208), SITE(52412), t83756, uint32_t(1)); }); });
if (equal(step5_45558, TX(272))) {
{
Value e2_45569 = get(b_45561, NM(2134), SITE(52413)); Value done2_45570 = ({ const Value t83757 = get(b_45561, NM(1072), SITE(52414)); ({ const Value t83758[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t83757, NM(70), SITE(52415), t83758, uint32_t(1)); }); }); bool all6_45571 = !truthy(f5592(c2_45557)); Value kept17_45572 = get(b_45561, NM(400), SITE(52416));
if (all6_45571) {
(void)({ const Value t83759 = global(NM(50), SITE(52417)); ({ const Value t83760[] = {e2_45569, made(SHAPE(832), {Value(Jround(num(get(c2_45557, NM(2000), SITE(52418))))), Value(Jround(num(get(c2_45557, NM(2139), SITE(52419))))), get(c2_45557, NM(1620), SITE(52420)), ({ const Value t83761 = get(c2_45557, NM(2132), SITE(52421)); ({ const Value t83762[] = {Value(function(w5546, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t83761, NM(70), SITE(52422), t83762, uint32_t(1)); }); }), Value(Jround(num(get(c2_45557, NM(2137), SITE(52423))))), Value(Jround(num(get(c2_45557, NM(2007), SITE(52424))))), get(c2_45557, NM(687), SITE(52425)), get(c2_45557, NM(2138), SITE(52426))})}; invoke(t83759, NM(55), SITE(52427), t83760, uint32_t(2)); }); });
}
(void)({ const Value t83763 = made(SHAPE(833), {done2_45570, Value(all6_45571), kept17_45572}); set(e2_45569, NM(391), t83763, SITE(52428)); t83763; });
(void)f5539(c2_45557, ({ const Value t83767 = ({ const Value t83764 = kept17_45572; !truthy(t83764) ? t83764 : Value(!truthy(f5597(b_45561))); }); truthy(t83767) ? t83767 : Value(!truthy(({ const Value t83765 = get(b_45561, NM(1072), SITE(52429)); ({ const Value t83766[] = {TX(178)}; invoke(t83765, NM(443), SITE(52430), t83766, uint32_t(1)); }); }))); }), FAULTS2_45462, OWNED2_45519, bodily_45520);
(void)f5589(s2_45556, TX(3016), e2_45569);
return glue({({ const Value t83768[] = {get(kit5_45562, NM(1305), SITE(52431))}; call(cap5_45490->v, undefined, t83768, uint32_t(1)); }), TX(3017), ({ const Value t83769[] = {get(kit5_45562, NM(466), SITE(52432))}; call(cap5_45490->v, undefined, t83769, uint32_t(1)); }), TX(3018)});
}
}
(void)({ const Value t83770 = get(b_45561, NM(1072), SITE(52433)); ({ const Value t83771[] = {step5_45558}; invoke(t83770, NM(2), SITE(52434), t83771, uint32_t(1)); }); });
if (truthy(({ const Value t83776 = ({ const Value t83775 = ({ const Value t83772 = bad_45559; !truthy(t83772) ? t83772 : get(x_45563, NM(1683), SITE(52435)); }); !truthy(t83775) ? t83775 : Value(!truthy(({ const Value t83773 = get(b_45561, NM(1683), SITE(52436)); ({ const Value t83774[] = {get(x_45563, NM(1683), SITE(52437))}; invoke(t83773, NM(443), SITE(52438), t83774, uint32_t(1)); }); }))); }); !truthy(t83776) ? t83776 : Value(less(lengthOf(get(b_45561, NM(1683), SITE(52439)), SITE(52440)), Value(2.0), 0)); }))) {
(void)({ const Value t83777 = get(b_45561, NM(1683), SITE(52441)); ({ const Value t83778[] = {get(x_45563, NM(1683), SITE(52442))}; invoke(t83777, NM(2), SITE(52443), t83778, uint32_t(1)); }); });
}
(void)({ const Value t83779 = made(SHAPE(834), {TX(3019), Value(0.0), Value(0.0)}); set(c2_45557, NM(2133), t83779, SITE(52444)); t83779; });
if (equal(step5_45558, TX(3020))) {
return glue({({ const Value t83780[] = {get(kit5_45562, NM(1305), SITE(52445))}; call(cap5_45490->v, undefined, t83780, uint32_t(1)); }), TX(2937), ({ const Value t83781[] = {get(c2_45557, NM(495), SITE(52446))}; call(the2_45484->v, undefined, t83781, uint32_t(1)); }), TX(3021)});
}
if (truthy(f5592(c2_45557))) {
return glue({(truthy(({ const Value t83782 = get(b_45561, NM(400), SITE(52450)); !truthy(t83782) ? t83782 : get(x_45563, NM(400), SITE(52451)); })) ? get(get(x_45563, NM(400), SITE(52447)), NM(91), SITE(52448)) : get(x_45563, NM(91), SITE(52449))), TX(3022), get(f5592(c2_45557), NM(91), SITE(52452)), TX(3023)});
}
Value e_45564 = get(b_45561, NM(2134), SITE(52453)); Value place9_45565 = ({ Value t83783 = get(b_45561, NM(152), SITE(52454)); f5596(t83783, get(b_45561, NM(400), SITE(52455))); }); Value o_45566 = get(c2_45557, NM(456), SITE(52456));
(void)({ const Value t83784 = place9_45565; set(c2_45557, NM(495), t83784, SITE(52457)); t83784; });
(void)({ const Value t83785 = null; set(c2_45557, NM(2133), t83785, SITE(52458)); t83785; });
(void)({ const Value t83786 = global(NM(50), SITE(52459)); ({ const Value t83787[] = {c2_45557, made(SHAPE(835), {get(e_45564, NM(2135), SITE(52460)), get(e_45564, NM(2136), SITE(52461)), ({ const Value t83788 = get(e_45564, NM(2137), SITE(52462)); !t83788.none() ? t83788 : Value(97.0); }), get(e_45564, NM(1620), SITE(52463)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t83789 = get(e_45564, NM(2138), SITE(52464)); truthy(t83789) ? t83789 : Value(1.0); }), Value(0.0)})}; invoke(t83786, NM(55), SITE(52465), t83787, uint32_t(2)); }); });
if (truthy(({ const bool t83790 = !truthy(get(b_45561, NM(400), SITE(52466))); t83790 ? Value(t83790) : f5597(b_45561); }))) {
(void)({ const Value t83792 = ({ const Value t83791 = get(e_45564, NM(2007), SITE(52467)); !t83791.none() ? t83791 : Value((truthy(get(b_45561, NM(400), SITE(52468))) ? 80.0 : 95.0)); }); set(c2_45557, NM(2007), t83792, SITE(52469)); t83792; });
}
if (truthy(get(e_45564, NM(687), SITE(52470)))) {
(void)({ const double t83793 = 1.0; set(c2_45557, NM(687), Value(t83793), SITE(52471)); t83793; });
} else {
(void)eraseName(c2_45557, NM(687));
}
(void)eraseName(c2_45557, NM(76));
(void)eraseName(get(c2_45557, NM(798), SITE(52472)), NM(2054));
(void)eraseName(c2_45557, NM(2050));
(void)eraseName(c2_45557, NM(2141));
(void)({ const Value t83801 = ({ Arr* t83794 = array(3); spread(t83794, ({ const Value t83795 = get(c2_45557, NM(2132), SITE(52473)); ({ const Value t83796[] = {Value(function(w5548, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45520), 0), b_45561, Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t83795, NM(70), SITE(52474), t83796, uint32_t(1)); }); })); spread(t83794, get(e_45564, NM(2132), SITE(52475))); spread(t83794, ({ const Value t83799 = ({ const Value t83797 = get(b_45561, NM(1683), SITE(52476)); ({ const Value t83798[] = {Value(function(w5549, "", 1, {c2_45557, Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), b_45561, Value(reinterpret_cast<uint64_t>(canHave2_45500), 0), place9_45565}, 2))}; invoke(t83797, NM(70), SITE(52477), t83798, uint32_t(1)); }); }); ({ const Value t83800[] = {Value(function(w5551, "", 1, {}, 2))}; invoke(t83799, NM(16), SITE(52478), t83800, uint32_t(1)); }); })); Value{t83794}; }); set(c2_45557, NM(2132), t83801, SITE(52479)); t83801; });
if (truthy(({ const Value t83802 = get(b_45561, NM(1683), SITE(52480)); ({ const Value t83803[] = {TX(3024)}; invoke(t83802, NM(443), SITE(52481), t83803, uint32_t(1)); }); }))) {
(void)({ const double t83804 = Jmin(num(get(c2_45557, NM(2137), SITE(52482))), 34.0); set(c2_45557, NM(2137), Value(t83804), SITE(52483)); t83804; });
}
if (!truthy(({ Value t83805 = f5594(s2_45556); element(t83805, add(TX(3025), get(b_45561, NM(152), SITE(52484)))); }))) {
{
(void)f5590(s2_45556, add(TX(3025), get(b_45561, NM(152), SITE(52485))), MISSING);
(void)({ const Value t83806[] = {s2_45556, get(kit5_45562, NM(2142), SITE(52486))}; call(known5_45470->v, undefined, t83806, uint32_t(2)); });
(void)({ Value t83809 = get(s2_45556, NM(2143), SITE(52487)); ({ const Value t83808 = ({ const Value t83807[] = {s2_45556}; call(stamp3_45472->v, undefined, t83807, uint32_t(1)); }); set(t83809, NM(446), t83808, SITE(52488)); t83808; }); });
if ((!truthy(lengthOf(get(s2_45556, NM(2144), SITE(52489)), SITE(52490))) && less(lengthOf(get(s2_45556, NM(2145), SITE(52491)), SITE(52492)), Value(2.0), 0))) {
(void)({ const Value t83811 = ({ const Value t83810[] = {s2_45556}; call(sponsorOffers2_45502->v, undefined, t83810, uint32_t(1)); }); set(s2_45556, NM(2144), t83811, SITE(52493)); t83811; });
}
}
}
return get(kit5_45562, NM(1072), SITE(52494));
}
Value w5543(const Call& c) { (void)c; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45484 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45500 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45470 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45502 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5543(c[0], c[1], c[2], c[3], c[4], FAULTS2_45462, cap5_45490, the2_45484, canHave2_45500, bodily_45520, known5_45470, stamp3_45472, sponsorOffers2_45502, OWNED2_45519)); }
// function 170842
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45461 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_45834 = c[0]; Value x_45835 = c[1]; 
return ({ Value t84598 = add(n3_45834, get(x_45835, NM(743), SITE(53265))); add(t84598, Value(({ double t84597 = ({ Value t84596 = get(x_45835, NM(2173), SITE(53266)); (num(t84596) * G.HOURS3_5657); }); (t84597 * num(get(get(HANDS3_45461->v, NM(2192), SITE(53267)), NM(1715), SITE(53268)))); }))); });
}
// n3 171987
double f5683(Value s2_45971, Value D11_45878) { 
return (truthy(get(s2_45971, NM(2197), SITE(53563))) ? (({ Value t84873 = ({ const Value t84871 = D11_45878; ({ const Value t84872[] = {s2_45971}; invoke(t84871, NM(1455), SITE(53560), t84872, uint32_t(1)); }); }); (num(t84873) - num(get(get(s2_45971, NM(2197), SITE(53561)), NM(81), SITE(53562)))); }) + 1.0) : 0.0);
}
Value w5683(const Call& c) { (void)c; const Value D11_45878 = c.fn->held_()[0]; return Value(f5683(c[0], D11_45878)); }
// function 172903
Value w5777(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46324 = c.fn->held_()[0]; const Value s2_46323 = c.fn->held_()[1];  Value id_46326 = c[0]; 
return ({ const Value t85763 = ({ const Value t85759 = get(element(G.RIVALS_5771, id_46326), NM(2295), SITE(54387)); ({ const Value t85760[] = {cls_46324}; invoke(t85759, NM(443), SITE(54388), t85760, uint32_t(1)); }); }); !truthy(t85763) ? t85763 : Value(({ Value t85762 = get(element(get(s2_46323, NM(2166), SITE(54389)), id_46326), NM(143), SITE(54390)); less(t85762, ({ const Value t85761[] = {s2_46323}; call(G.stamp2_5821, undefined, t85761, uint32_t(1)); }), 2); })); });
}
// function 173189
Value w5812(const Call& c) { (void)c;     Value x_46435 = c[0]; 
return get(x_46435, NM(2307), SITE(54755));
}
// swap4 175352
Value f5951(Value c2_46950) { Globals& G = *now_; 
if ((!truthy(c2_46950) || !truthy(({ const Value t88340 = G.GONE2_5125; ({ const Value t88341[] = {get(c2_46950, NM(495), SITE(56930))}; invoke(t88340, NM(84), SITE(56931), t88341, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88342 = 14.0; set(c2_46950, NM(495), Value(t88342), SITE(56932)); t88342; });
for (Walk t88343(listed({TX(3009), TX(3010), TX(3011), TX(2557), TX(2590)})); t88343.next();) { Value k_46951 = t88343.now();
(void)eraseAt(c2_46950, k_46951);
}
(void)({ const Value t88344 = Value(array()); set(c2_46950, NM(2089), t88344, SITE(56933)); t88344; });
(void)({ const double t88345 = 1.0; set(c2_46950, NM(2140), Value(t88345), SITE(56934)); t88345; });
return undefined;
}
Value w5951(const Call& c) { (void)c;  return Value(f5951(c[0])); }
// function 175424
Value w5977(const Call& c) { (void)c;     Value g_47007 = c[0]; 
return ({ const Value t88586 = get(g_47007, NM(107), SITE(57143)); ({ const Value t88587[] = {TX(3971)}; invoke(t88586, NM(201), SITE(57144), t88587, uint32_t(1)); }); });
}
// car3 176179
Value f6006(Value more8_47081, Value p2_47068, Value i_47055, double at19_47070, double g_47071, double S44_47059, Value coat3_47056, Value A3_47058) { if (missing(more8_47081)) more8_47081 = Value(object()); 
return ({ const Value t88882 = p2_47068; ({ const Value t88883[] = {i_47055, Value(at19_47070), Value(g_47071), Value(S44_47059), ({ Obj* t88884 = object(3); t88884->put(NM(1223), coat3_47056); t88884->put(NM(371), Value((((({ Value t88885 = get(p2_47068, NM(152), SITE(57382)); (num(t88885) * num(lengthOf(A3_47058, SITE(57383)))); }) * S44_47059) > 90.0) ? 2.0 : 1.0))); copyInto(t88884, more8_47081); Value{t88884}; })}; invoke(t88882, NM(1137), SITE(57384), t88883, uint32_t(5)); }); });
}
// yard2 176338
Value f6012(Value p_47125, Value w_47126, Value h4_47127, Value s2_47128, Value t_47129, Value where_47130) { Globals& G = *now_; 
Value d_47131 = ({ const Value t88898[] = {({ const Value t88899 = get(s2_47128, NM(488), SITE(57398)); !t88899.none() ? t88899 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t88898, uint32_t(1)); }); Value dusk5_47132 = ({ const Value t88900[] = {Value((1.0 - (std::fabs((num(d_47131) - 0.45)) * 2.6)))}; call(G.clamp8_2398, undefined, t88900, uint32_t(1)); }); Value wet7_47133 = ({ const Value t88901 = get(s2_47128, NM(754), SITE(57399)); truthy(t88901) ? t88901 : Value(0.0); }); double grey2_47134 = (truthy(wet7_47133) ? 0.7 : 0.0); Value up6_47135 = ({ const Value t88902[] = {({ const Value t88903[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47131}; call(G.mixc15_5991, undefined, t88903, uint32_t(3)); }), ({ const Value t88904 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t88905[] = {Value(function(w6013, "", 1, {d_47131}, 2))}; invoke(t88904, NM(16), SITE(57400), t88905, uint32_t(1)); }); }), Value(grey2_47134)}; call(G.mixc15_5991, undefined, t88902, uint32_t(3)); }); Value lo_47136 = ({ const Value t88906[] = {({ const Value t88907[] = {({ const Value t88908[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47131}; call(G.mixc15_5991, undefined, t88908, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47132) * (1.0 - grey2_47134)))}; call(G.mixc15_5991, undefined, t88907, uint32_t(3)); }), ({ const Value t88909 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t88910[] = {Value(function(w6014, "", 1, {d_47131}, 2))}; invoke(t88909, NM(16), SITE(57401), t88910, uint32_t(1)); }); }), Value(grey2_47134)}; call(G.mixc15_5991, undefined, t88906, uint32_t(3)); }); Value dim15_47137 = Value(function(w6015, "dim15", 1, {d_47131}, 2)); double g_47138 = (num(h4_47127) * 0.16);
(void)({ const Value t88911 = p_47125; ({ const Value t88912[] = {Value(0.0), Value(0.0), w_47126, h4_47127, Value(function(w6017, "", 1, {w_47126, h4_47127, lo_47136, up6_47135, d_47131, wet7_47133, t_47129, where_47130, Value(g_47138), dim15_47137, s2_47128}, 2))}; invoke(t88911, NM(121), SITE(57402), t88912, uint32_t(5)); }); });
Value bars7_47139 = (equal(where_47130, TX(3122)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47165 = 1.0;
for (; ({ double t88914 = n3_47165; less(Value(t88914), element(bars7_47139, 0.0), 0); }); (n3_47165 = (n3_47165 + 1.0))) {
(void)({ const Value t88915 = p_47125; ({ const Value t88916[] = {Value((({ double t88917 = (num(w_47126) * n3_47165); (t88917 / num(element(bars7_47139, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47127, TX(4079), Value(0.0)}; invoke(t88915, NM(61), SITE(57403), t88916, uint32_t(6)); }); });
} }
{ double n3_47166 = 1.0;
for (; ({ double t88919 = n3_47166; less(Value(t88919), element(bars7_47139, 1.0), 0); }); (n3_47166 = (n3_47166 + 1.0))) {
(void)({ const Value t88920 = p_47125; ({ const Value t88921[] = {Value(0.0), Value((({ double t88922 = (num(h4_47127) * n3_47166); (t88922 / num(element(bars7_47139, 1.0))); }) - 0.012)), w_47126, Value(0.024), TX(4079), Value(0.0)}; invoke(t88920, NM(61), SITE(57404), t88921, uint32_t(6)); }); });
} }
if (equal(where_47130, TX(3122))) {
{
(void)({ const Value t88923 = p_47125; ({ const Value t88924[] = {listed({listed({Value((num(w_47126) * 0.76)), Value((num(h4_47127) * 0.98))}), listed({Value((num(w_47126) * 0.84)), Value((num(h4_47127) * 0.8))}), listed({Value((num(w_47126) * 0.81)), Value((num(h4_47127) * 0.72))}), listed({Value((num(w_47126) * 0.93)), Value((num(h4_47127) * 0.53))})}), TX(4080), Value(0.006)}; invoke(t88923, NM(117), SITE(57405), t88924, uint32_t(3)); }); });
(void)({ const Value t88925 = p_47125; ({ const Value t88926[] = {listed({listed({Value((num(w_47126) * 0.84)), Value((num(h4_47127) * 0.8))}), listed({Value((num(w_47126) * 0.95)), Value((num(h4_47127) * 0.84))})}), TX(4081), Value(0.005)}; invoke(t88925, NM(117), SITE(57406), t88926, uint32_t(3)); }); });
(void)({ const Value t88927 = p_47125; ({ const Value t88928[] = {Value((num(w_47126) * 0.85)), Value((num(h4_47127) * 0.74)), Value(function(w6018, "", 1, {}, 2)), Value(0.5)}; invoke(t88927, NM(664), SITE(57407), t88928, uint32_t(4)); }); });
}
}
(void)({ const Value t88929 = p_47125; ({ const Value t88930[] = {listed({listed({Value((0.06 * num(w_47126))), Value((num(h4_47127) * 0.95))}), listed({Value((0.2 * num(w_47126))), Value((num(h4_47127) * 0.55))})}), TX(4082), Value(0.04)}; invoke(t88929, NM(117), SITE(57408), t88930, uint32_t(3)); }); });
return undefined;
}
// function 176554
Value w6045(const Call& c) { (void)c;     Value p2_47271 = c[0]; 
return ({ const Value t89208 = p2_47271; ({ const Value t89209[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4144)}; invoke(t89208, NM(61), SITE(57571), t89209, uint32_t(5)); }); });
}
// function 176557
Value w6048(const Call& c) { (void)c;     Value p2_47274 = c[0]; 
return ({ const Value t89213 = p2_47274; ({ const Value t89214[] = {Value(0.26), Value(0.72), Value(function(w6049, "", 1, {}, 2)), Value(0.05)}; invoke(t89213, NM(664), SITE(57573), t89214, uint32_t(4)); }); });
}
// function 177112
Value w6088(const Call& c) { (void)c;     Value q2_47410 = c[0]; 
return Value(!equal(get(q2_47410, NM(220), SITE(57787)), TX(305)));
}
// function 177146
Value w6100(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47436 = c[0]; 
return ({ const Value t89574 = p2_47436; ({ const Value t89575[] = {get(G.FIRES_2422, NM(2409), SITE(57831)), Value(0.42), Value(0.9), Value(0.045), TX(4220)}; invoke(t89574, NM(174), SITE(57832), t89575, uint32_t(5)); }); });
}
// put7 177574
Value f6142(Value id_47601, double x_47602, double y_47603, Value on14_47604, Value more8_47605, Value W9_47598) { Globals& G = *now_; 
const Value t89862 = listOf(({ const Value t89861 = ({ const Value t89860 = ({ Value t89853; t89853 = ({ const Value t89854 = more8_47605; if (t89854.none()) goto L89852; get(t89854, NM(111), SITE(57991)); }); L89852: t89853; }); truthy(t89860) ? t89860 : ({ Value t89859 = G.SIZE5_6055; element(t89859, ({ const Value t89858 = ({ Value t89856; t89856 = ({ const Value t89857 = more8_47605; if (t89857.none()) goto L89855; get(t89857, NM(2394), SITE(57992)); }); L89855: t89856; }); truthy(t89858) ? t89858 : id_47601; })); }); }); truthy(t89861) ? t89861 : listed({Value(0.3), Value(0.3)}); })); Value w_47606 = element(t89862, 0.0); Value h5_47607 = element(t89862, 1.0);
(void)({ const Value t89863 = W9_47598; ({ const Value t89864[] = {({ Obj* t89865 = object(7); t89865->put(NM(80), id_47601); t89865->put(NM(7), Value(x_47602)); t89865->put(NM(8), Value(y_47603)); t89865->put(NM(4), w_47606); t89865->put(NM(140), h5_47607); t89865->put(NM(220), on14_47604); copyInto(t89865, more8_47605); Value{t89865}; })}; invoke(t89863, NM(2), SITE(57993), t89864, uint32_t(1)); }); });
return undefined;
}
// function 177972
Value w6176(const Call& c) { (void)c;   const Value s2_47612 = c.fn->held_()[0];  Value p2_47715 = c[0]; 
(void)({ const Value t90205 = p2_47715; ({ const Value t90206[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90205, NM(239), SITE(58166), t90206, uint32_t(3)); }); });
{ double r4_47716 = 0.0;
for (; (r4_47716 < 5.0); (r4_47716 = (r4_47716 + 1.0))) {
{ double c2_47717 = 0.0;
for (; ({ double t90209 = c2_47717; (t90209 < (6.0 - double(i32(r4_47716) & i32(1.0)))); }); (c2_47717 = (c2_47717 + 1.0))) {
if (({ double t90212 = ({ double t90210 = (r4_47716 * 6.0); (t90210 + c2_47717); }); (t90212 < (28.0 - num(({ const Value t90211 = get(s2_47612, NM(2248), SITE(58167)); truthy(t90211) ? t90211 : Value(0.0); })))); })) {
(void)({ const Value t90213 = p2_47715; ({ const Value t90214[] = {Value(({ double t90215 = (0.07 + (c2_47717 * 0.122)); (t90215 + (truthy(double(i32(r4_47716) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47716 * 0.105))), Value(0.058), ({ Value t90217 = listed({TX(4361), TX(4362), TX(4363)}); element(t90217, Jmod(({ double t90216 = r4_47716; (t90216 + c2_47717); }), 3.0)); }), TX(4364), Value(0.014)}; invoke(t90213, NM(171), SITE(58168), t90214, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 179663
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48048 = c.fn->held_()[0]; const Value H7_48058 = c.fn->held_()[1];  Value p2_48147 = c[0]; 
(void)({ const Value t91596 = p2_48147; ({ const Value t91597[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91596, NM(239), SITE(58888), t91597, uint32_t(3)); }); });
for (Walk t91598(listed({Value(0.02), Value(0.36), Value(0.7)})); t91598.next();) { Value a2_48152 = t91598.now();
(void)({ const Value t91599 = p2_48147; ({ const Value t91600[] = {a2_48152, Value(0.0), Value(0.08), Value(0.09), TX(4297)}; invoke(t91599, NM(61), SITE(58889), t91600, uint32_t(5)); }); });
}
(void)({ const Value t91601 = p2_48147; ({ const Value t91602[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4361)}; invoke(t91601, NM(61), SITE(58890), t91602, uint32_t(5)); }); });
Value e_48148 = ({ const Value t91603 = get(s2_48048, NM(2447), SITE(58891)); !t91603.none() ? t91603 : Value(7.0); }); const Value t91605 = listOf(({ const Value t91604[] = {e_48148}; call(G.engineSize_2425, undefined, t91604, uint32_t(1)); })); Value W9_48149 = element(t91605, 0.0); Value Hh_48150 = element(t91605, 1.0); double z_48151 = ({ double t91606 = (0.72 / num(W9_48149)); Jmin(Jmin(1.0, t91606), (0.72 / num(Hh_48150))); });
(void)({ const Value t91607 = p2_48147; ({ const Value t91608[] = {Value(0.4), Value(0.12), Value(function(w6311, "", 1, {e_48148}, 2)), Value(0.0), Value(z_48151)}; invoke(t91607, NM(664), SITE(58892), t91608, uint32_t(5)); }); });
(void)({ const Value t91609 = p2_48147; ({ const Value t91610[] = {glue({TX(4596), Value((0.2 + (num(Hh_48150) * z_48151))), TX(4012), Value((0.22 + (num(Hh_48150) * z_48151))), TX(4597), Value((0.2 + (num(Hh_48150) * z_48151))), TX(4598)}), TX(4599), TX(4600), Value(0.006)}; invoke(t91609, NM(550), SITE(58893), t91610, uint32_t(4)); }); });
(void)({ const Value t91611 = p2_48147; ({ const Value t91612[] = {Value(0.62), Value(0.3), Value(function(w6312, "", 1, {}, 2)), Value((-0.08))}; invoke(t91611, NM(664), SITE(58894), t91612, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48058, NM(2184), SITE(58895)), SITE(58896)), Value(1.0), 1)) {
(void)({ const Value t91613 = p2_48147; ({ const Value t91614[] = {glue({TX(4601), Value((num(lengthOf(get(H7_48058, NM(2184), SITE(58897)), SITE(58898))) - 1.0)), TX(4602)}), Value(0.4), Value(0.025), Value(0.036), TX(4309)}; invoke(t91613, NM(174), SITE(58899), t91614, uint32_t(5)); }); });
}
return undefined;
}
// function 180203
Value w6345(const Call& c) { Globals& G = *now_; (void)c;     Value i_48254 = c[0]; 
return listed({Value((std::cos(((num(i_48254) * num(G.TAU76_6191)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48254) * num(G.TAU76_6191)) / 6.0)) * 0.024))});
}
// visit2 182551
Value f6648(Value mem_49298, Value room9_49299, Value q2_49300) { Globals& G = *now_; 
Value n3_49301 = ({ Value t93840 = ({ const Value t93838 = mem_49298; Value t93837 = get(t93838, NM(2481), SITE(60251)); if (!truthy(t93837)) { t93837 = Value(object()); set(t93838, NM(2481), t93837, SITE(60252)); } t93837; }); ({ const Value t93839 = add(({ const Value t93836 = element(get(mem_49298, NM(2481), SITE(60250)), room9_49299); truthy(t93836) ? t93836 : Value(0.0); }), Value(1.0)); put(t93840, room9_49299, t93839); t93839; }); }); Value R6_49302 = ({ const Value t93841[] = {({ Value t93846 = ({ double t93843 = (num(n3_49301) * 7.0); add(Value(t93843), ({ const Value t93842 = element(made(SHAPE(1154), {Value(3.0), Value(5.0), Value(11.0)}), room9_49299); truthy(t93842) ? t93842 : Value(0.0); })); }); add(t93846, Value((num(({ const Value t93845 = mem_49298; Value t93844 = get(t93845, NM(492), SITE(60253)); if (!truthy(t93844)) { t93844 = Value(1.0); set(t93845, NM(492), t93844, SITE(60254)); } t93844; })) * 101.0))); })}; call(G.seeded_6288, undefined, t93841, uint32_t(1)); }); Value told5_49303 = ({ const Value t93848 = mem_49298; Value t93847 = get(t93848, NM(2197), SITE(60255)); if (!truthy(t93847)) { t93847 = Value(object()); set(t93848, NM(2197), t93847, SITE(60256)); } t93847; }); Value rare4_49304 = ({ const Value t93850 = mem_49298; Value t93849 = get(t93850, NM(1554), SITE(60257)); if (!truthy(t93849)) { t93849 = Value(object()); set(t93850, NM(1554), t93849, SITE(60258)); } t93849; }); Value said2_49305 = ({ const Value t93852 = mem_49298; Value t93851 = get(t93852, NM(2238), SITE(60259)); if (!truthy(t93851)) { t93851 = Value(object()); set(t93852, NM(2238), t93851, SITE(60260)); } t93851; }); Value may_49306 = ({ const Value t93853 = element(G.ROOMS3_6283, room9_49299); ({ const Value t93854[] = {Value(function(w6649, "", 1, {n3_49301, told5_49303, q2_49300}, 2))}; invoke(t93853, NM(70), SITE(60261), t93854, uint32_t(1)); }); }); Value stories_49307 = Value(array());
while (truthy(({ const bool t93855 = less(lengthOf(stories_49307, SITE(60262)), Value(2.0), 0); !t93855 ? Value(t93855) : lengthOf(may_49306, SITE(60263)); }))) {
(void)({ const Value t93856 = stories_49307; ({ Arr* t93857 = array(1); spread(t93857, ({ const Value t93858 = may_49306; ({ const Value t93859[] = {Value(double(i32(({ Value t93860 = call(R6_49302, undefined, nullptr, uint32_t(0)); (num(t93860) * num(lengthOf(may_49306, SITE(60264)))); })) | i32(0.0))), Value(1.0)}; invoke(t93858, NM(526), SITE(60265), t93859, uint32_t(2)); }); })); const Value t93857r = invoke(t93856, NM(2), SITE(60266), t93857->a, uint32_t(t93857->n)); keep(t93857); t93857r; }); });
}
for (Walk t93861(stories_49307); t93861.next();) { Value k_49311 = t93861.now();
(void)({ const Value t93862 = n3_49301; put(told5_49303, k_49311, t93862); t93862; });
}
Value found2_49308 = null;
Value at19_49309 = ({ const Value t93865 = ({ const Value t93863 = global(NM(50), SITE(60267)); ({ const Value t93864[] = {G.RARE5_6284}; invoke(t93863, NM(112), SITE(60268), t93864, uint32_t(1)); }); }); ({ const Value t93866[] = {Value(function(w6650, "", 1, {room9_49299}, 2))}; invoke(t93865, NM(70), SITE(60269), t93866, uint32_t(1)); }); });
for (Walk t93867(at19_49309); t93867.next();) { Value k_49313 = t93867.now();
{
Value p_49314 = call(R6_49302, undefined, nullptr, uint32_t(0));
double long4_49315 = (num(n3_49301) - num(({ const Value t93868 = element(rare4_49304, k_49313); !t93868.none() ? t93868 : Value(0.0); })));
if (truthy(({ const bool t93873 = ((!truthy(found2_49308) && less(p_49314, Value((num(element(element(G.RARE5_6284, k_49313), 1.0)) * (1.0 + (Jmax(0.0, (long4_49315 - 90.0)) / 45.0)))), 0)) && ((num(n3_49301) - num(({ const Value t93869 = element(rare4_49304, k_49313); !t93869.none() ? t93869 : Value((-99.0)); }))) >= 40.0)); !t93873 ? Value(t93873) : ({ const Value t93870 = element(G.RARE5_6284, k_49313); const Value t93871 = element(t93870, Value(2.0)); ({ const Value t93872[] = {q2_49300}; call(t93871, t93870, t93872, uint32_t(1)); }); }); }))) {
{
(void)(found2_49308 = k_49313);
(void)({ const Value t93874 = n3_49301; put(rare4_49304, k_49313, t93874); t93874; });
}
}
}
}
return made(SHAPE(1155), {n3_49301, room9_49299, stories_49307, found2_49308, f6644(said2_49305, ({ const Value t93878 = ({ Value t93876; t93876 = ({ const Value t93877 = element(G.OWN9_6232, room9_49299); if (t93877.none()) goto L93875; get(t93877, NM(1473), SITE(60270)); }); L93875: t93876; }); truthy(t93878) ? t93878 : room9_49299; }), TX(4844), n3_49301, R6_49302), R6_49302, Value((truthy(get(q2_49300, NM(2445), SITE(60275))) ? (equal(({ const Value t93879 = get(q2_49300, NM(2445), SITE(60271)); invoke(t93879, NM(2484), SITE(60272), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t93880 = get(q2_49300, NM(2445), SITE(60273)); invoke(t93880, NM(2485), SITE(60274), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t93881 = listed({TX(3636), TX(4734), TX(4729)}); element(t93881, Jmod(num(n3_49301), 3.0)); })});
}
// at 184476
Value w6731(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49680 = num(c.fn->held_()[0]); const Value d_49675 = c.fn->held_()[1];  Value t_49681 = c[0]; 
return made(SHAPE(1181), {Value(1.0), Value(array()), made(SHAPE(1175), {(less(t_49681, Value(run9_49680), 0) ? ({ const Value t94490[] = {Value(({ Value t94491 = get(d_49675, NM(2090), SITE(60760)); (num(t94491) * Jmin(1.0, (num(t_49681) / run9_49680))); }))}; call(G.sec6_6371, undefined, t94490, uint32_t(1)); }) : (truthy(({ const Value t94493[] = {Value(Jmod((num(t_49681) - run9_49680), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6364, undefined, t94493, uint32_t(3)); })) ? TX(2) : ({ const Value t94492[] = {get(d_49675, NM(2090), SITE(60761))}; call(G.sec6_6371, undefined, t94492, uint32_t(1)); }))), Value((less(t_49681, Value(run9_49680), 1) ? 1.0 : 0.0))})});
}
// hints 196845
Value f6891() { Globals& G = *now_; 
(void)f6890();
(void)({ const Value t96531 = get(G.body2_6735, NM(18), SITE(62782)); ({ const Value t96532[] = {TX(5215), Value(!!truthy(get(G.pad2_7150, NM(220), SITE(62783))))}; invoke(t96531, NM(19), SITE(62784), t96532, uint32_t(2)); }); });
for (Walk t96533(listed({listed({TX(5216), TX(286)}), listed({TX(5106), TX(5115)}), listed({TX(5107), TX(5217)}), listed({TX(5218), TX(5041)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6761, NM(1221), SITE(62789)), TX(3062)) ? (truthy(get(get(G.pad2_7150, NM(16), SITE(62785)), NM(2610), SITE(62786))) ? TX(5219) : TX(5220)) : (truthy(get(get(G.pad2_7150, NM(16), SITE(62787)), NM(2534), SITE(62788))) ? TX(5221) : TX(5041)))}), listed({TX(5222), TX(4927)}), listed({TX(5223), TX(4878)}), listed({TX(5224), TX(774)}), listed({TX(5225), TX(1781)}), listed({TX(5226), TX(5227)}), listed({TX(5166), TX(644)}), listed({TX(5228), TX(1138)}), listed({TX(5229), TX(5168)}), listed({TX(5230), TX(5169)}), listed({TX(5159), TX(178)})})); t96533.next();) { const Value t96534 = listOf(t96533.now()); Value q2_50253 = element(t96534, 0.0); Value a2_50254 = element(t96534, 1.0);
{
Value n3_50255 = (truthy(get(G.pad2_7150, NM(220), SITE(62792))) ? ({ const Value t96535 = G.pad2_7150; ({ const Value t96536[] = {element(({ const Value t96537[] = {element(get(G.pad2_7150, NM(16), SITE(62790)), a2_50254)}; call(G.codes_5584, undefined, t96537, uint32_t(1)); }), 0.0)}; invoke(t96535, NM(91), SITE(62791), t96536, uint32_t(1)); }); }) : TX(2));
Value s2_50256 = ({ const Value t96538 = n3_50255; ({ const Value t96539[] = {regex(TX(5231), ""), TX(5232)}; invoke(t96538, NM(1654), SITE(62793), t96539, uint32_t(2)); }); });
{
Value m3_50259 = (equal(q2_50253, TX(5233)) ? TX(2) : n3_50255);
(void)({ const Value t96541 = get(({ const Value t96540[] = {q2_50253}; call(G.__6734, undefined, t96540, uint32_t(1)); }), NM(18), SITE(62794)); ({ const Value t96542[] = {TX(5234), Value(!!truthy(m3_50259))}; invoke(t96541, NM(19), SITE(62795), t96542, uint32_t(2)); }); });
}
bool small11_50257 = (equal(q2_50253, TX(5224)) || equal(q2_50253, TX(5225))); Value w_50258 = (small11_50257 ? ({ const Value t96543 = s2_50256; ({ const Value t96544[] = {regex(TX(5235), "")}; invoke(t96543, NM(309), SITE(62796), t96544, uint32_t(1)); }); }) : null);
if (equal(q2_50253, TX(5228))) {
(void)({ const Value t96546 = n3_50255; set(get(({ const Value t96545[] = {TX(5236)}; call(G.__6734, undefined, t96545, uint32_t(1)); }), NM(105), SITE(62797)), NM(969), t96546, SITE(62798)); t96546; });
}
(void)({ Value t96549 = get(({ const Value t96547[] = {q2_50253}; call(G.__6734, undefined, t96547, uint32_t(1)); }), NM(105), SITE(62800)); ({ const Value t96548 = (!small11_50257 ? n3_50255 : (truthy(w_50258) ? element(w_50258, 1.0) : (less(lengthOf(s2_50256, SITE(62799)), Value(4.0), 1) ? TX(2) : s2_50256))); set(t96549, NM(969), t96548, SITE(62801)); t96548; }); });
if (small11_50257) {
{
(void)({ const Value t96551 = get(({ const Value t96550[] = {q2_50253}; call(G.__6734, undefined, t96550, uint32_t(1)); }), NM(18), SITE(62802)); ({ const Value t96552[] = {TX(5237), Value(!!truthy(w_50258))}; invoke(t96551, NM(19), SITE(62803), t96552, uint32_t(2)); }); });
Value b_50260 = ({ const Value t96553[] = {add(q2_50253, TX(5238))}; call(G.__6734, undefined, t96553, uint32_t(1)); }); Value t_50261 = (truthy(w_50258) ? element(w_50258, 2.0) : TX(2));
if (!equal(get(get(b_50260, NM(105), SITE(62804)), NM(4), SITE(62805)), t_50261)) {
{
(void)({ const Value t96554 = t_50261; set(get(b_50260, NM(105), SITE(62806)), NM(4), t96554, SITE(62807)); t96554; });
(void)({ const Value t96556 = (truthy(t_50261) ? ({ const Value t96555[] = {t_50261}; call(G.way3_7037, undefined, t96555, uint32_t(1)); }) : TX(2)); set(b_50260, NM(108), t96556, SITE(62808)); t96556; });
}
}
}
}
}
}
return undefined;
}
// wander 197412
Value f6902(Value t_50350, double dt_50351) { Globals& G = *now_; 
for (Walk t97267(({ const Value t97268 = G.venue_7080; ({ const Value t97269[] = {t_50350, Value(dt_50351), made(SHAPE(1246), {get(get(get(G.S43_6761, NM(1137), SITE(63638)), NM(1556), SITE(63639)), NM(1852), SITE(63640)), Value((equal(get(G.S43_6761, NM(603), SITE(63641)), TX(52)) && less(get(t_50350, NM(2532), SITE(63642)), Value(0.0), 1))), Value(function(w6903, "send", 2, {}, 2))})}; invoke(t97268, NM(2635), SITE(63643), t97269, uint32_t(3)); }); })); t97267.next();) { Value n3_50354 = t97267.now();
{
Value a2_50355 = ({ Value t97271; t97271 = ({ const Value t97272 = get(get(G.venue_7080, NM(234), SITE(63644)), NM(2190), SITE(63645)); if (t97272.none()) goto L97270; get(t97272, NM(91), SITE(63646)); }); L97270: t97271; });
if (equal(n3_50354, TX(1375))) {
(void)({ const Value t97273 = G.pa_6743; ({ const Value t97274[] = {Value(1.0), TX(1375)}; invoke(t97273, NM(1173), SITE(63647), t97274, uint32_t(2)); }); });
} else {
if (equal(n3_50354, TX(118))) {
(void)({ const Value t97275 = G.pa_6743; ({ const Value t97276[] = {Value(1.0), TX(118)}; invoke(t97275, NM(1173), SITE(63648), t97276, uint32_t(2)); }); });
} else {
(void)({ const Value t97277 = G.pa_6743; ({ const Value t97278[] = {Value((equal(n3_50354, TX(566)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97281 = (equal(n3_50354, TX(566)) ? TX(566) : a2_50355); !truthy(t97281) ? t97281 : ({ const Value t97279 = G.pa_6743; ({ const Value t97280[] = {(equal(n3_50354, TX(566)) ? TX(566) : a2_50355)}; invoke(t97279, NM(84), SITE(63649), t97280, uint32_t(1)); }); }); })) ? (equal(n3_50354, TX(566)) ? TX(566) : a2_50355) : TX(5353))}; invoke(t97277, NM(1173), SITE(63650), t97278, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// reach 27
Value w6937(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// few 723
Value w7019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98305 = ({ const Value t98302 = ({ const bool t98300 = (equal(get(G.HUD_71, NM(551), SITE(64710)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64711)), Value(2.0))); !t98300 ? Value(t98300) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98302) ? t98302 : ({ const Value t98301 = get(G.upright_67, NM(2568), SITE(64712)); truthy(t98301) ? t98301 : get(G.low_68, NM(2568), SITE(64713)); }); }); !truthy(t98305) ? t98305 : Value(!truthy(({ const Value t98303 = get(get(global(NM(5), SITE(64714)), NM(6), SITE(64715)), NM(18), SITE(64716)); ({ const Value t98304[] = {TX(5117)}; invoke(t98303, NM(2082), SITE(64717), t98304, uint32_t(1)); }); }))); });
}
// function 1000
Value w7081(const Call& c) { (void)c;     Value q2_50863 = c[0]; 
return Value(less(element(q2_50863, 1.0), Value(99.5), 0));
}
// function 1000
Value w7083(const Call& c) { (void)c;     Value q2_50865 = c[0]; 
return ({ Value t98875 = element(q2_50865, 0.0); add(t98875, Value(std::ceil(num(element(q2_50865, 1.0))))); });
}
// max 2168
Value w7203(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2615
Value w7242(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value SANS3_51213 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2];  Value p_51851 = c[0]; Value S44_51852 = c[1]; Value D11_51853 = c[2]; 
Value W9_51854 = TX(5885);
(void)({ const Value t101148 = p_51851; ({ const Value t101149[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101150 = p_51851; ({ const Value t101151[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101150, NM(335), SITE(66743), t101151, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101148, NM(476), SITE(66744), t101149, uint32_t(8)); }); });
for (Walk t101152(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101152.next();) { const Value t101153 = listOf(t101152.now()); Value a2_51855 = element(t101153, 0.0); Value b_51856 = element(t101153, 1.0);
{
(void)({ const Value t101154 = p_51851; ({ const Value t101155[] = {a2_51855, b_51856, Value(4.4), TX(5888)}; invoke(t101154, NM(349), SITE(66745), t101155, uint32_t(4)); }); });
(void)({ const Value t101156 = p_51851; ({ const Value t101157[] = {Value((num(a2_51855) - 0.6)), Value((num(b_51856) - 0.8)), Value(2.6), TX(5734)}; invoke(t101156, NM(349), SITE(66746), t101157, uint32_t(4)); }); });
}
}
(void)({ const Value t101158 = p_51851; ({ const Value t101159[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101160 = p_51851; ({ const Value t101161[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4380), TX(5889)}; invoke(t101160, NM(335), SITE(66747), t101161, uint32_t(6)); }); })}; invoke(t101158, NM(349), SITE(66748), t101159, uint32_t(4)); }); });
(void)({ const Value t101162 = p_51851; ({ const Value t101163[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101162, NM(349), SITE(66749), t101163, uint32_t(4)); }); });
(void)({ const Value t101164 = p_51851; ({ const Value t101165[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(676), TX(5890)}; invoke(t101164, NM(914), SITE(66750), t101165, uint32_t(5)); }); });
(void)({ const Value t101166 = p_51851; ({ const Value t101167[] = {S44_51852, Value(85.0), made(SHAPE(1324), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_51854, W9_51854, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101166, NM(2733), SITE(66751), t101167, uint32_t(3)); }); });
(void)({ const Value t101168 = p_51851; ({ const Value t101169[] = {S44_51852, Value(60.0), Value(16.0), W9_51854, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101168, NM(2734), SITE(66752), t101169, uint32_t(5)); }); });
(void)({ const Value t101170 = p_51851; ({ const Value t101171[] = {add(TX(5781), get(S44_51852, NM(2735), SITE(66753))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1299), {Value(56.0)})}; invoke(t101170, NM(440), SITE(66754), t101171, uint32_t(6)); }); });
for (Walk t101172(listed({listed({Value((-49.0)), TX(4146), listed({TX(10), TX(5894), TX(4583)})}), listed({Value(47.0), TX(5495), listed({TX(4343), TX(5895), TX(5896)})})})); t101172.next();) { const Value t101173 = listOf(t101172.now()); Value y_51857 = element(t101173, 0.0); Value s2_51858 = element(t101173, 1.0); Value l_51859 = element(t101173, 2.0);
{
(void)({ const Value t101174 = p_51851; ({ const Value t101175[] = {Value(106.0), y_51857, Value(44.0), ({ const Value t101176 = p_51851; ({ const Value t101177[] = {Value(0.0), Value((num(y_51857) - 44.0)), Value(0.0), add(y_51857, Value(44.0)), TX(4380), TX(5889)}; invoke(t101176, NM(335), SITE(66755), t101177, uint32_t(6)); }); })}; invoke(t101174, NM(349), SITE(66756), t101175, uint32_t(4)); }); });
(void)({ const Value t101178 = p_51851; ({ const Value t101179[] = {Value(106.0), y_51857, Value(41.4), TX(5517)}; invoke(t101178, NM(349), SITE(66757), t101179, uint32_t(4)); }); });
(void)({ const Value t101180 = p_51851; ({ const Value t101181[] = {Value(106.0), y_51857, Value(40.0), TX(676), TX(5890)}; invoke(t101180, NM(914), SITE(66758), t101181, uint32_t(5)); }); });
{ double k_51860 = 0.0;
for (; (k_51860 <= 8.0); (k_51860 = (k_51860 + 1.0))) {
{
Value w_51861 = ({ const Value t101183[] = {Value(((-120.0) + (30.0 * k_51860)))}; call(clk2_51199, undefined, t101183, uint32_t(1)); }); double c2_51862 = std::cos(num(w_51861)); double q2_51863 = std::sin(num(w_51861)); bool b_51864 = (Jmod(k_51860, 4.0) == 0.0);
(void)({ const Value t101184 = p_51851; ({ const Value t101185[] = {W9_51854, Value((b_51864 ? 2.2 : 1.1)), Value((106.0 + (c2_51862 * 37.0))), add(y_51857, Value((q2_51863 * 37.0))), Value((106.0 + (c2_51862 * (b_51864 ? 30.0 : 33.0)))), add(y_51857, Value((q2_51863 * (b_51864 ? 30.0 : 33.0))))}; invoke(t101184, NM(49), SITE(66759), t101185, uint32_t(6)); }); });
if (b_51864) {
(void)({ const Value t101186 = p_51851; ({ const Value t101187[] = {Value(toStr(Value(Jround(num(element(l_51859, (k_51860 / 4.0))))))), Value((106.0 + (c2_51862 * 20.0))), ({ Value t101188 = add(y_51857, Value((q2_51863 * 20.0))); add(t101188, Value(((k_51860 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_51854, ({ Obj* t101189 = object(2); copyInto(t101189, SANS3_51213); t101189->put(NM(1960), Value(17.0)); Value{t101189}; })}; invoke(t101186, NM(2732), SITE(66760), t101187, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101190 = p_51851; ({ const Value t101191[] = {s2_51858, Value(106.0), add(y_51857, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1309), {Value(5.0), Value(30.0)})}; invoke(t101190, NM(440), SITE(66761), t101191, uint32_t(6)); }); });
}
}
(void)({ const Value t101192 = p_51851; ({ const Value t101193[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101192, NM(154), SITE(66762), t101193, uint32_t(8)); }); });
if (!truthy(get(p_51851, NM(2335), SITE(66763)))) {
(void)({ const Value t101194 = p_51851; ({ const Value t101195[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101194, NM(49), SITE(66764), t101195, uint32_t(6)); }); });
}
if (!truthy(get(p_51851, NM(2335), SITE(66765)))) {
(void)({ const Value t101196 = p_51851; ({ const Value t101197[] = {get(U2_51210, NM(126), SITE(66766)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1309), {Value(5.0), Value(13.0)})}; invoke(t101196, NM(440), SITE(66767), t101197, uint32_t(6)); }); });
}
return undefined;
}
// back 2888
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value U2_51210 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value SANS3_51213 = c.fn->held_()[2];  Value p_52024 = c[0]; Value S44_52025 = c[1]; Value D11_52026 = c[2]; 
Value Y_52027 = TX(5959); Value A3_52028 = TX(5960); Value W9_52029 = TX(2683);
(void)({ const Value t101574 = p_52024; ({ const Value t101575[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101576 = p_52024; ({ const Value t101577[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101576, NM(335), SITE(66987), t101577, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101574, NM(476), SITE(66988), t101575, uint32_t(8)); }); });
for (Walk t101578(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101578.next();) { const Value t101579 = listOf(t101578.now()); Value a2_52036 = element(t101579, 0.0); Value b_52037 = element(t101579, 1.0);
(void)({ const Value t101580 = p_52024; ({ const Value t101581[] = {a2_52036, b_52037, Value(3.8), add(a2_52036, b_52037)}; invoke(t101580, NM(2744), SITE(66989), t101581, uint32_t(4)); }); });
}
(void)({ const Value t101582 = p_52024; ({ const Value t101583[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101584 = p_52024; ({ const Value t101585[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101584, NM(335), SITE(66990), t101585, uint32_t(6)); }); })}; invoke(t101582, NM(349), SITE(66991), t101583, uint32_t(4)); }); });
(void)({ const Value t101586 = p_52024; ({ const Value t101587[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101586, NM(349), SITE(66992), t101587, uint32_t(4)); }); });
(void)({ const Value t101588 = p_52024; ({ const Value t101589[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101588, NM(914), SITE(66993), t101589, uint32_t(5)); }); });
(void)({ const Value t101590 = p_52024; ({ const Value t101591[] = {S44_52025, get(S44_52025, NM(24), SITE(66994)), get(S44_52025, NM(130), SITE(66995)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101590, NM(1112), SITE(66996), t101591, uint32_t(6)); }); });
(void)({ const Value t101592 = p_52024; ({ const Value t101593[] = {S44_52025, Value(84.0), made(SHAPE(1324), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52027, Y_52027, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101592, NM(2733), SITE(66997), t101593, uint32_t(3)); }); });
(void)({ const Value t101594 = p_52024; ({ const Value t101595[] = {S44_52025, Value(60.0), Value(17.0), Y_52027, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101594, NM(2734), SITE(66998), t101595, uint32_t(5)); }); });
(void)({ const Value t101596 = p_52024; ({ const Value t101597[] = {add(TX(5584), get(S44_52025, NM(2735), SITE(66999))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1299), {Value(54.0)})}; invoke(t101596, NM(440), SITE(67000), t101597, uint32_t(6)); }); });
(void)({ const Value t101598 = p_52024; ({ const Value t101599[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101598, NM(154), SITE(67001), t101599, uint32_t(8)); }); });
if (!truthy(get(p_52024, NM(2335), SITE(67002)))) {
(void)({ const Value t101600 = p_52024; ({ const Value t101601[] = {get(U2_51210, NM(126), SITE(67003)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(185), {Value(5.0)})}; invoke(t101600, NM(440), SITE(67004), t101601, uint32_t(6)); }); });
}
(void)({ const Value t101602 = p_52024; ({ const Value t101603[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101604 = p_52024; ({ const Value t101605[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101604, NM(335), SITE(67005), t101605, uint32_t(6)); }); })}; invoke(t101602, NM(349), SITE(67006), t101603, uint32_t(4)); }); });
(void)({ const Value t101606 = p_52024; ({ const Value t101607[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101606, NM(349), SITE(67007), t101607, uint32_t(4)); }); });
(void)({ const Value t101608 = p_52024; ({ const Value t101609[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101608, NM(914), SITE(67008), t101609, uint32_t(5)); }); });
{ double k_52038 = 0.0;
for (; (k_52038 <= 20.0); (k_52038 = (k_52038 + 1.0))) {
{
Value w_52039 = ({ const Value t101611[] = {Value(((-60.0) + (12.0 * k_52038)))}; call(clk2_51199, undefined, t101611, uint32_t(1)); }); double c2_52040 = std::cos(num(w_52039)); double s2_52041 = std::sin(num(w_52039)); bool b_52042 = (Jmod(k_52038, 5.0) == 0.0);
(void)({ const Value t101612 = p_52024; ({ const Value t101613[] = {((k_52038 > 13.0) ? TX(5964) : A3_52028), Value((b_52042 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52040 * 49.0))), Value(((-30.0) + (s2_52041 * 49.0))), Value(((-120.0) + (c2_52040 * (b_52042 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52041 * (b_52042 ? 40.0 : 44.0))))}; invoke(t101612, NM(49), SITE(67009), t101613, uint32_t(6)); }); });
if (b_52042) {
(void)({ const Value t101614 = p_52024; ({ const Value t101615[] = {({ Value t101616 = listed({TX(10), TX(5970), TX(4904), TX(5971), TX(5972)}); element(t101616, (k_52038 / 5.0)); }), Value(((-120.0) + (c2_52040 * 29.0))), Value(((-30.0) + (s2_52041 * 29.0))), Value(11.0), A3_52028, ({ Obj* t101617 = object(2); copyInto(t101617, SANS3_51213); t101617->put(NM(1960), Value(20.0)); Value{t101617}; })}; invoke(t101614, NM(2732), SITE(67010), t101615, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101618 = p_52024; ({ const Value t101619[] = {TX(3364), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101618, NM(440), SITE(67011), t101619, uint32_t(5)); }); });
for (Walk t101620(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101620.next();) { const Value t101621 = listOf(t101620.now()); Value x_52043 = element(t101621, 0.0); Value n3_52044 = element(t101621, 1.0); Value l_52045 = element(t101621, 2.0);
{
(void)({ const Value t101622 = p_52024; ({ const Value t101623[] = {x_52043, Value(62.0), Value(27.0), ({ const Value t101624 = p_52024; ({ const Value t101625[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101624, NM(335), SITE(67012), t101625, uint32_t(6)); }); })}; invoke(t101622, NM(349), SITE(67013), t101623, uint32_t(4)); }); });
(void)({ const Value t101626 = p_52024; ({ const Value t101627[] = {x_52043, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1328), {n3_52044, l_52045, W9_52029, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101626, NM(461), SITE(67014), t101627, uint32_t(6)); }); });
}
}
(void)({ const Value t101628 = p_52024; ({ const Value t101629[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101628, NM(476), SITE(67015), t101629, uint32_t(8)); }); });
(void)f7264(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52024);
for (Walk t101630(get(self, NM(207), SITE(67016))); t101630.next();) { const Value t101631 = listOf(t101630.now()); Value x_52046 = element(t101631, 0.0); Value y_52047 = element(t101631, 1.0); Value s2_52048 = element(t101631, 3.0);
(void)f7264(s2_52048, x_52046, add(y_52047, Value(15.4)), 38.0, p_52024);
}
(void)({ const Value t101632 = p_52024; ({ const Value t101633[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101632, NM(476), SITE(67017), t101633, uint32_t(8)); }); });
return undefined;
}
// poly 4681
Value w7380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52819 = c[0]; Value r4_52820 = c[1]; Value c2_52821 = c[2]; Value e_52822 = c[3]; Value t103305 = c[4]; if (t103305.undef()) t103305 = Value(1.0); Value ew_52823 = t103305; 
Value x_52824 = get(self, NM(7), SITE(68029));
(void)({ const Value t103306 = self; ({ const Value t103307[] = {q2_52819, r4_52820}; invoke(t103306, NM(314), SITE(68030), t103307, uint32_t(2)); }); });
if (truthy(c2_52821)) {
{
(void)({ const Value t103308 = c2_52821; set(x_52824, NM(27), t103308, SITE(68031)); t103308; });
(void)({ const Value t103309 = x_52824; invoke(t103309, NM(204), SITE(68032), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52822)) {
{
(void)({ const Value t103310 = e_52822; set(x_52824, NM(289), t103310, SITE(68033)); t103310; });
(void)({ const Value t103311 = ew_52823; set(x_52824, NM(290), t103311, SITE(68034)); t103311; });
(void)({ const Value t103312 = x_52824; invoke(t103312, NM(291), SITE(68035), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crackle 4742
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52875 = c[0]; Value t_52876 = c[1]; Value w_52877 = c[2]; Value h4_52878 = c[3]; Value c2_52879 = c[4]; 
Value x_52880 = get(self, NM(7), SITE(68071));
Box* s2_52881 = box(Value(11.0));

(void)({ const Value t103368 = x_52880; invoke(t103368, NM(35), SITE(68072), nullptr, uint32_t(0)); });
(void)({ const Value t103369 = x_52880; invoke(t103369, NM(121), SITE(68073), nullptr, uint32_t(0)); });
(void)({ const Value t103370 = c2_52879; set(x_52880, NM(27), t103370, SITE(68074)); t103370; });
{ double i_52883 = 0.0;
for (; ({ double t103372 = i_52883; (t103372 < ((num(w_52877) * num(h4_52878)) / 9.0)); }); (i_52883 = (i_52883 + 1.0))) {
(void)({ const Value t103373 = x_52880; ({ const Value t103374[] = {add(l_52875, Value((f7392(s2_52881) * num(w_52877)))), add(t_52876, Value((f7392(s2_52881) * num(h4_52878)))), Value(0.7), Value(0.7)}; invoke(t103373, NM(46), SITE(68075), t103374, uint32_t(4)); }); });
} }
(void)({ const Value t103375 = x_52880; invoke(t103375, NM(40), SITE(68076), nullptr, uint32_t(0)); });
return undefined;
}
// function 6440
Value w7555(const Call& c) { (void)c;   const Value p_53695 = c.fn->held_()[0]; const Value f3_53699 = c.fn->held_()[1]; const Value v_53698 = c.fn->held_()[2];  Value i_53702 = c[0]; Value q2_53703 = c[1]; 
return ({ const Value t105934 = p_53695; ({ const Value t105935[] = {Value(104.0), Value((80.0 - (num(i_53702) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t105936 = less(q2_53703, f3_53699, 0); t105936 ? Value(t105936) : get(v_53698, NM(72), SITE(69718)); })) ? TX(6571) : TX(6568))}; invoke(t105934, NM(120), SITE(69719), t105935, uint32_t(5)); }); });
}
// back 6653
Value w7585(const Call& c) { Globals& G = *now_; (void)c;     Value p_53810 = c[0]; Value S44_53811 = c[1]; 
(void)({ const Value t106232 = p_53810; ({ const Value t106233[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106234 = p_53810; ({ const Value t106235[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106234, NM(335), SITE(69925), t106235, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106232, NM(476), SITE(69926), t106233, uint32_t(8)); }); });
(void)({ const Value t106236 = p_53810; ({ const Value t106237[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106238 = p_53810; ({ const Value t106239[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106238, NM(312), SITE(69927), t106239, uint32_t(3)); }); })}; invoke(t106236, NM(476), SITE(69928), t106237, uint32_t(6)); }); });
(void)({ const Value t106240 = p_53810; ({ const Value t106241[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106240, NM(476), SITE(69929), t106241, uint32_t(6)); }); });
for (Walk t106242(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106242.next();) { const Value t106243 = listOf(t106242.now()); Value y_53812 = element(t106243, 0.0); Value h4_53813 = element(t106243, 1.0);
{
(void)({ const Value t106244 = p_53810; ({ const Value t106245[] = {Value(38.0), y_53812, Value(70.0), h4_53813, Value(8.0), ({ const Value t106246 = p_53810; ({ const Value t106247[] = {Value(73.0), add(y_53812, Value(20.0)), Value(40.0)}; invoke(t106246, NM(312), SITE(69930), t106247, uint32_t(3)); }); })}; invoke(t106244, NM(476), SITE(69931), t106245, uint32_t(6)); }); });
(void)({ const Value t106248 = p_53810; ({ const Value t106249[] = {Value(42.0), add(y_53812, Value(4.0)), Value(62.0), Value((num(h4_53813) - 8.0)), Value(5.0), TX(5544)}; invoke(t106248, NM(476), SITE(69932), t106249, uint32_t(6)); }); });
}
}
(void)({ const Value t106250 = p_53810; ({ const Value t106251[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1372), {TX(5979), Value(5.0)})}; invoke(t106250, NM(440), SITE(69933), t106251, uint32_t(6)); }); });
(void)({ const Value t106252 = p_53810; ({ const Value t106253[] = {add(TX(5781), get(S44_53811, NM(2735), SITE(69934))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1362), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106252, NM(440), SITE(69935), t106253, uint32_t(6)); }); });
(void)({ const Value t106254 = p_53810; ({ const Value t106255[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106254, NM(120), SITE(69936), t106255, uint32_t(5)); }); });
(void)({ const Value t106256 = p_53810; ({ const Value t106257[] = {Value((Jround((num(get(S44_53811, NM(24), SITE(69937))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106258 = object(2); copyInto(t106258, G.SANS_166); t106258->put(NM(1960), Value(60.0)); Value{t106258}; })}; invoke(t106256, NM(2732), SITE(69938), t106257, uint32_t(6)); }); });
return undefined;
}
// mix2 7470
Value w7656(const Call& c) { (void)c;     Value a2_54247 = c[0]; Value b_54248 = c[1]; Value f3_54249 = c[2]; 
return add(a2_54247, Value(((num(b_54248) - num(a2_54247)) * num(f3_54249))));
}
// function 8274
Value w7765(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54645 = c.fn->held_()[0]; const Value f3_54641 = c.fn->held_()[1];  Value v_54650 = c[0]; Value j_54651 = c[1]; 
return ({ const Value t108188[] = {v_54650, element(q2_54645, j_54651), f3_54641}; call(G.blend_196, undefined, t108188, uint32_t(3)); });
}
// function 8665
Value w7813(const Call& c) { (void)c;      
return undefined;
}
// constructor 8840
Value w7838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109105 = null; set(self, NM(174), t109105, SITE(72691)); t109105; });
(void)({ const double t109106 = 0.0; set(self, NM(2637), Value(t109106), SITE(72692)); t109106; });
(void)({ const double t109107 = 0.0; set(self, NM(1286), Value(t109107), SITE(72693)); t109107; });
(void)({ const double t109108 = 0.0; set(self, NM(876), Value(t109108), SITE(72694)); t109108; });
(void)({ const Value t109109 = Value(array()); set(self, NM(177), t109109, SITE(72695)); t109109; });
(void)({ const double t109110 = 0.0; set(self, NM(802), Value(t109110), SITE(72696)); t109110; });
return self;
}
// hash 9035
Value w7866(const Call& c) { (void)c;     Value a2_55068 = c[0]; Value t109359 = c[1]; if (t109359.undef()) t109359 = Value(0.0); Value b_55069 = t109359; Value t109360 = c[2]; if (t109360.undef()) t109360 = Value(0.0); Value c2_55070 = t109360; Value t109361 = c[3]; if (t109361.undef()) t109361 = Value(0.0); Value d_55071 = t109361; 
double h4_55072 = ({ double t109364 = ({ double t109363 = ({ double t109362 = Jimul(double(i32(num(a2_55068)) | i32(0.0)), 2654435761.0); double(i32(t109362) ^ i32(Jimul((double(i32(num(b_55069)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109363) ^ i32(Jimul((double(i32(num(c2_55070)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109364) ^ i32(Jimul((double(i32(num(d_55071)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55072 = Jimul(({ double t109365 = h4_55072; double(i32(t109365) ^ i32(double(u32(h4_55072) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55072 = Jimul(({ double t109366 = h4_55072; double(i32(t109366) ^ i32(double(u32(h4_55072) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55072 = Jimul(({ double t109367 = h4_55072; double(i32(t109367) ^ i32(double(u32(h4_55072) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109368 = h4_55072; double(i32(t109368) ^ i32(double(u32(h4_55072) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// still2 9684
Value w7898(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109529 = G.HOW_330; element(t109529, get(G.set_325, NM(2858), SITE(72949))); })) || !truthy(({ const Value t109530[] = {TX(1564)}; call(G.lively_327, undefined, t109530, uint32_t(1)); }))));
}
// function 10461
Value w7955(const Call& c) { (void)c;   const Value g_55662 = c.fn->held_()[0];  const Value t110460 = listOf(c[0]); Value c2_55663 = element(t110460, 0.0); Value p_55664 = element(t110460, 1.0); 
return ({ const Value t110461 = g_55662; ({ const Value t110462[] = {p_55664, c2_55663}; invoke(t110461, NM(45), SITE(73696), t110462, uint32_t(2)); }); });
}
// function 10694
Value w7996(const Call& c) { (void)c;   const double k_55825 = num(c.fn->held_()[0]);  Value v_55827 = c[0]; 
return Value(Jmin(255.0, (num(v_55827) * (k_55825 + 0.2))));
}
// front 11104
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56026 = c[0]; 
Value d_56027 = TX(6921);
(void)({ const Value t110967 = P15_56026; ({ const Value t110968[] = {d_56027, TX(120)}; invoke(t110967, NM(116), SITE(73887), t110968, uint32_t(2)); }); });
(void)({ const Value t110969[] = {P15_56026, d_56027, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t110969, uint32_t(4)); });
(void)({ const Value t110970[] = {P15_56026, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t110970, uint32_t(3)); });
(void)({ const Value t110971 = P15_56026; ({ const Value t110972[] = {({ const Value t110973[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t110973, uint32_t(4)); }), G.GOLD__426}; invoke(t110971, NM(116), SITE(73888), t110972, uint32_t(2)); }); });
return undefined;
}
// arch4 11190
Value f8048(double w_56050, double y02_56051, double y12_56052, double r4_56053) { 
Value l_56054 = listed({listed({Value(w_56050), Value(y02_56051)})});
{ double i_56055 = 0.0;
for (; (i_56055 <= 5.0); (i_56055 = (i_56055 + 1.0))) {
{
double a2_56056 = (((i_56055 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111115 = l_56054; ({ const Value t111116[] = {listed({Value(((w_56050 - r4_56053) + (r4_56053 * std::cos(a2_56056)))), Value(((y12_56052 - r4_56053) + (r4_56053 * std::sin(a2_56056))))})}; invoke(t111115, NM(2), SITE(73929), t111116, uint32_t(1)); }); });
}
} }
return ({ const Value t111117 = l_56054; ({ const Value t111118[] = {({ const Value t111121 = ({ const Value t111120 = ({ const Value t111119 = l_56054; invoke(t111119, NM(74), SITE(73930), nullptr, uint32_t(0)); }); invoke(t111120, NM(59), SITE(73931), nullptr, uint32_t(0)); }); ({ const Value t111122[] = {Value(function(w8049, "", 1, {}, 2))}; invoke(t111121, NM(16), SITE(73932), t111122, uint32_t(1)); }); })}; invoke(t111117, NM(358), SITE(73933), t111118, uint32_t(1)); }); });
}
// back 12186
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56314 = c[0]; 
for (Walk t111942(listed({Value(30.0)})); t111942.next();) { Value x_56315 = t111942.now();
(void)({ const Value t111943 = P15_56314; ({ const Value t111944[] = {glue({TX(89), x_56315, TX(6986), x_56315, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t111943, NM(128), SITE(74176), t111944, uint32_t(4)); }); });
}
(void)({ const Value t111945[] = {P15_56314, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7230, undefined, t111945, uint32_t(6)); });
(void)({ const Value t111946 = P15_56314; ({ const Value t111947[] = {({ const Value t111948[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t111948, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t111946, NM(117), SITE(74177), t111947, uint32_t(4)); }); });
(void)({ const Value t111949 = P15_56314; ({ const Value t111950[] = {({ const Value t111951[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111951, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t111949, NM(117), SITE(74178), t111950, uint32_t(4)); }); });
(void)({ const Value t111952 = P15_56314; ({ const Value t111953[] = {({ const Value t111954[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111954, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t111952, NM(127), SITE(74179), t111953, uint32_t(4)); }); });
(void)({ const Value t111955 = P15_56314; ({ const Value t111956[] = {({ const Value t111957[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t111957, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t111955, NM(116), SITE(74180), t111956, uint32_t(3)); }); });
(void)({ const Value t111958 = P15_56314; ({ const Value t111959[] = {TX(287), ({ const Value t111960[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t111960, uint32_t(5)); })}; invoke(t111958, NM(133), SITE(74181), t111959, uint32_t(2)); }); });
(void)({ const Value t111961 = P15_56314; ({ const Value t111962[] = {({ const Value t111963[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t111963, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t111961, NM(116), SITE(74182), t111962, uint32_t(3)); }); });
return undefined;
}
// back 12754
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56403 = c[0]; 
(void)({ const Value t112649[] = {P15_56403, TX(7029)}; call(G.line_468, undefined, t112649, uint32_t(2)); });
(void)({ const Value t112650[] = {P15_56403, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7230, undefined, t112650, uint32_t(5)); });
(void)({ const Value t112651 = P15_56403; ({ const Value t112652[] = {({ const Value t112653[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112653, uint32_t(5)); }), TX(119)}; invoke(t112651, NM(116), SITE(74367), t112652, uint32_t(2)); }); });
(void)({ const Value t112654 = P15_56403; ({ const Value t112655[] = {TX(287), ({ const Value t112656[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112656, uint32_t(5)); })}; invoke(t112654, NM(133), SITE(74368), t112655, uint32_t(2)); }); });
return undefined;
}
// nose 13364
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56502 = c[0]; 
(void)f115(P15_56502, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113385 = ({ const Value t113384[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113384, uint32_t(4)); }); f97(P15_56502, t113385, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113386 = P15_56502; ({ const Value t113387[] = {TX(143), ({ const Value t113388[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113388, uint32_t(5)); })}; invoke(t113386, NM(133), SITE(74576), t113387, uint32_t(2)); }); });
(void)({ const Value t113389 = P15_56502; ({ const Value t113390[] = {({ const Value t113391[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113391, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113389, NM(117), SITE(74577), t113390, uint32_t(4)); }); });
(void)({ const Value t113392[] = {P15_56502, ({ const Value t113393[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113393, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113392, uint32_t(4)); });
(void)({ const Value t113394[] = {P15_56502, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7233, undefined, t113394, uint32_t(6)); });
(void)({ const Value t113395[] = {P15_56502, Value(44.0)}; call(G.keip_516, undefined, t113395, uint32_t(2)); });
return undefined;
}
// back 13568
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56544 = c[0]; 
(void)({ const Value t113525 = P15_56544; ({ const Value t113526[] = {({ const Value t113527[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113527, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113525, NM(131), SITE(74609), t113526, uint32_t(4)); }); });
(void)f117(P15_56544, 121.0, 122.0, 390.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56545 = 140.0;
for (; (y_56545 < 380.0); (void)(y_56545 = (y_56545 + 22.0))) {
(void)({ const Value t113529 = P15_56544; ({ const Value t113530[] = {glue({TX(7074), Value(y_56545), TX(7075), Value((y_56545 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113529, NM(128), SITE(74610), t113530, uint32_t(4)); }); });
} }
(void)f118(P15_56544, 118.0, undefined);
(void)({ const Value t113531[] = {P15_56544, Value(128.0)}; call(G.sheets_522, undefined, t113531, uint32_t(2)); });
(void)({ const Value t113532[] = {P15_56544, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113532, uint32_t(3)); });
(void)({ const Value t113533[] = {P15_56544, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113533, uint32_t(4)); });
return undefined;
}
// first 13660
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56558 = c[0]; 
(void)({ const Value t113637[] = {P15_56558, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113637, uint32_t(3)); });
(void)({ const Value t113638 = P15_56558; ({ const Value t113639[] = {({ const Value t113640[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113640, uint32_t(5)); }), TX(129)}; invoke(t113638, NM(129), SITE(74644), t113639, uint32_t(2)); }); });
(void)({ const Value t113641 = P15_56558; ({ const Value t113642[] = {({ const Value t113643[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113643, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113641, NM(135), SITE(74645), t113642, uint32_t(4)); }); });
return undefined;
}
// face 14403
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56691 = c[0]; 
(void)({ const Value t114269 = P15_56691; ({ const Value t114270[] = {({ const Value t114271[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114271, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114269, NM(116), SITE(74848), t114270, uint32_t(3)); }); });
return undefined;
}
// g 15807
Value f8405(Value P15_56981, Value e_56983, Value back6_56982) { Globals& G = *now_; 
(void)({ const Value t116001 = P15_56981; ({ const Value t116002[] = {e_56983, (truthy(back6_56982) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116001, NM(116), SITE(75463), t116002, uint32_t(2)); }); });
(void)({ const Value t116003 = P15_56981; ({ const Value t116004[] = {e_56983, Value(183.0), Value(245.0), (truthy(back6_56982) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116003, NM(127), SITE(75464), t116004, uint32_t(4)); }); });
for (Walk t116005(listed({Value(0.7), Value(0.4)})); t116005.next();) { Value q2_56985 = t116005.now();
(void)({ const Value t116006 = P15_56981; ({ const Value t116007[] = {({ const Value t116008[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_56985))), Value((31.0 * num(q2_56985)))}; call(G.ov3_446, undefined, t116008, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116006, NM(117), SITE(75465), t116007, uint32_t(4)); }); });
}
{ double i_56986 = 0.0;
for (; (i_56986 < 6.0); (i_56986 = (i_56986 + 1.0))) {
(void)({ const Value t116010 = P15_56981; ({ const Value t116011[] = {glue({TX(7233), ({ const Value t116012[] = {Value(((-50.0) + (33.0 * std::cos((i_56986 * 1.047)))))}; call(G.N2_442, undefined, t116012, uint32_t(1)); }), TX(1), ({ const Value t116013[] = {Value((214.0 + (31.0 * std::sin((i_56986 * 1.047)))))}; call(G.N2_442, undefined, t116013, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116010, NM(117), SITE(75466), t116011, uint32_t(4)); }); });
} }
(void)({ const Value t116014 = P15_56981; ({ const Value t116015[] = {e_56983, Value(0.8), TX(70), Value(0.7)}; invoke(t116014, NM(117), SITE(75467), t116015, uint32_t(4)); }); });
return undefined;
}
// rear 17901
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57474 = c[0]; 
Value B14_57475 = ({ const Value t119825[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119825, uint32_t(2)); });
(void)({ const Value t119826 = P15_57474; ({ const Value t119827[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t119826, NM(150), SITE(76767), t119827, uint32_t(3)); }); });
(void)({ const Value t119828 = P15_57474; ({ const Value t119829[] = {({ const Value t119830[] = {TX(7955)}; call(G.m_577, undefined, t119830, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119828, NM(116), SITE(76768), t119829, uint32_t(2)); }); });
(void)({ const Value t119831 = P15_57474; ({ const Value t119832[] = {({ const Value t119833[] = {TX(7955)}; call(G.m_577, undefined, t119833, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t119831, NM(127), SITE(76769), t119832, uint32_t(4)); }); });
(void)({ const Value t119834 = P15_57474; ({ const Value t119835[] = {B14_57475}; invoke(t119834, NM(116), SITE(76770), t119835, uint32_t(1)); }); });
(void)({ const Value t119836[] = {P15_57474, B14_57475, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t119836, uint32_t(6)); });
(void)({ const Value t119837 = P15_57474; ({ const Value t119838[] = {({ const Value t119839[] = {TX(7956)}; call(G.m_577, undefined, t119839, uint32_t(1)); }), TX(70)}; invoke(t119837, NM(116), SITE(76771), t119838, uint32_t(2)); }); });
(void)({ const Value t119840 = P15_57474; ({ const Value t119841[] = {({ const Value t119842[] = {TX(7957)}; call(G.m_577, undefined, t119842, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t119840, NM(127), SITE(76772), t119841, uint32_t(4)); }); });
(void)({ const Value t119843 = P15_57474; ({ const Value t119844[] = {({ const Value t119845[] = {TX(7958)}; call(G.s_576, undefined, t119845, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119843, NM(135), SITE(76773), t119844, uint32_t(4)); }); });
Value G22_57476 = ({ const Value t119846[] = {TX(7959)}; call(G.s_576, undefined, t119846, uint32_t(1)); });
(void)({ const Value t119847 = P15_57474; ({ const Value t119848[] = {G22_57476, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119847, NM(129), SITE(76774), t119848, uint32_t(2)); }); });
(void)({ const Value t119849 = P15_57474; ({ const Value t119850[] = {G22_57476, Value(0.35), TX(70), Value(0.7)}; invoke(t119849, NM(128), SITE(76775), t119850, uint32_t(4)); }); });
(void)({ const Value t119851 = P15_57474; ({ const Value t119852[] = {({ const Value t119853[] = {TX(7960)}; call(G.s_576, undefined, t119853, uint32_t(1)); }), TX(70)}; invoke(t119851, NM(129), SITE(76776), t119852, uint32_t(2)); }); });
{ double y_57480 = 45.0;
for (; (y_57480 < 82.0); (void)(y_57480 = (y_57480 + 1.7))) {
(void)({ const Value t119855 = P15_57474; ({ const Value t119856[] = {glue({TX(7961), Value(y_57480), TX(69), Value((88.0 + ((y_57480 - 45.0) * 0.1))), TX(1), Value(y_57480)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t119855, NM(128), SITE(76777), t119856, uint32_t(4)); }); });
} }
for (Walk t119857(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t119857.next();) { const Value t119858 = listOf(t119857.now()); Value x_57481 = element(t119858, 0.0); Value y_57482 = element(t119858, 1.0);
(void)({ const Value t119859 = P15_57474; ({ const Value t119860[] = {({ const Value t119861[] = {x_57481, y_57482, Value(0.55)}; call(G.ring_579, undefined, t119861, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119859, NM(129), SITE(76778), t119860, uint32_t(3)); }); });
}
(void)({ const Value t119862 = P15_57474; ({ const Value t119863[] = {({ const Value t119864[] = {TX(7962)}; call(G.m_577, undefined, t119864, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t119862, NM(127), SITE(76779), t119863, uint32_t(4)); }); });
(void)({ const Value t119865 = P15_57474; ({ const Value t119866[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t119865, NM(128), SITE(76780), t119866, uint32_t(4)); }); });
(void)({ const Value t119867 = P15_57474; ({ const Value t119868[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t119867, NM(128), SITE(76781), t119868, uint32_t(4)); }); });
(void)({ const Value t119869 = P15_57474; ({ const Value t119870[] = {({ const Value t119871[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119871, uint32_t(5)); }), TX(70)}; invoke(t119869, NM(129), SITE(76782), t119870, uint32_t(2)); }); });
(void)({ const Value t119872 = P15_57474; ({ const Value t119873[] = {({ const Value t119874[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119874, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t119872, NM(128), SITE(76783), t119873, uint32_t(4)); }); });
{ double y_57483 = 67.2;
for (; (y_57483 < 86.0); (void)(y_57483 = (y_57483 + 1.75))) {
{
double e_57484 = ((y_57483 < 70.0) ? ((70.0 - y_57483) * 1.0) : ((y_57483 > 82.0) ? ((y_57483 - 82.0) * 1.0) : 0.0));
(void)({ const Value t119876 = P15_57474; ({ const Value t119877[] = {glue({TX(89), Value((3.0 + e_57484)), TX(1), Value(y_57483), TX(69), Value((60.2 - e_57484)), TX(1), Value(y_57483)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119876, NM(128), SITE(76784), t119877, uint32_t(4)); }); });
}
} }
for (Walk t119878(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t119878.next();) { const Value t119879 = listOf(t119878.now()); Value x_57485 = element(t119879, 0.0); Value y_57486 = element(t119879, 1.0);
(void)({ const Value t119880 = P15_57474; ({ const Value t119881[] = {({ const Value t119882[] = {x_57485, y_57486, Value(0.5)}; call(G.ring_579, undefined, t119882, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119880, NM(129), SITE(76785), t119881, uint32_t(3)); }); });
}
Value L5_57477 = ({ const Value t119883[] = {TX(7965)}; call(G.s_576, undefined, t119883, uint32_t(1)); });
(void)({ const Value t119884 = P15_57474; ({ const Value t119885[] = {TX(60), ({ const Value t119886[] = {TX(7966)}; call(G.s_576, undefined, t119886, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t119884, NM(133), SITE(76786), t119885, uint32_t(3)); }); });
(void)({ const Value t119887 = P15_57474; ({ const Value t119888[] = {TX(143), ({ const Value t119889[] = {TX(7967)}; call(G.s_576, undefined, t119889, uint32_t(1)); })}; invoke(t119887, NM(133), SITE(76787), t119888, uint32_t(2)); }); });
(void)({ const Value t119890 = P15_57474; ({ const Value t119891[] = {TX(144), ({ const Value t119892[] = {TX(7968)}; call(G.s_576, undefined, t119892, uint32_t(1)); })}; invoke(t119890, NM(133), SITE(76788), t119891, uint32_t(2)); }); });
(void)({ const Value t119893 = P15_57474; ({ const Value t119894[] = {L5_57477, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t119893, NM(135), SITE(76789), t119894, uint32_t(4)); }); });
(void)({ const Value t119895 = P15_57474; ({ const Value t119896[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t119895, NM(128), SITE(76790), t119896, uint32_t(4)); }); });
(void)({ const Value t119897 = P15_57474; ({ const Value t119898[] = {L5_57477, Value(0.7), TX(70), Value(0.9)}; invoke(t119897, NM(128), SITE(76791), t119898, uint32_t(4)); }); });
(void)({ const Value t119899 = P15_57474; ({ const Value t119900[] = {({ const Value t119901[] = {TX(7970)}; call(G.s_576, undefined, t119901, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119899, NM(135), SITE(76792), t119900, uint32_t(4)); }); });
(void)({ const Value t119902 = P15_57474; ({ const Value t119903[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t119902, NM(128), SITE(76793), t119903, uint32_t(4)); }); });
Value U2_57478 = ({ const Value t119904[] = {TX(7972)}; call(G.m_577, undefined, t119904, uint32_t(1)); });
(void)({ const Value t119905 = P15_57474; ({ const Value t119906[] = {U2_57478}; invoke(t119905, NM(116), SITE(76794), t119906, uint32_t(1)); }); });
(void)({ const Value t119907 = P15_57474; ({ const Value t119908[] = {U2_57478, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119907, NM(127), SITE(76795), t119908, uint32_t(4)); }); });
(void)({ const Value t119909 = P15_57474; ({ const Value t119910[] = {U2_57478, Value(0.4), TX(123), Value(0.65)}; invoke(t119909, NM(117), SITE(76796), t119910, uint32_t(4)); }); });
(void)({ const Value t119911 = P15_57474; ({ const Value t119912[] = {({ const Value t119913[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119913, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t119911, NM(116), SITE(76797), t119912, uint32_t(3)); }); });
{ double y_57487 = 46.9; double q2_57488 = 0.0;
for (; (y_57487 < 54.4); (void)(y_57487 = (y_57487 + 0.95)), (q2_57488 = (q2_57488 + 1.0))) {
{ double x_57489 = (0.55 + (Jmod(q2_57488, 2.0) * 0.55));
for (; (x_57489 < 67.6); (void)(x_57489 = (x_57489 + 1.1))) {
(void)({ const Value t119916 = P15_57474; ({ const Value t119917[] = {({ const Value t119918[] = {Value(x_57489), Value(y_57487), Value(0.34)}; call(G.ring_579, undefined, t119918, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t119916, NM(129), SITE(76798), t119917, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119919 = P15_57474; ({ const Value t119920[] = {({ const Value t119921[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119921, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t119919, NM(128), SITE(76799), t119920, uint32_t(4)); }); });
(void)({ const Value t119922 = P15_57474; ({ const Value t119923[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t119922, NM(128), SITE(76800), t119923, uint32_t(4)); }); });
(void)({ const Value t119924 = P15_57474; ({ const Value t119925[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t119924, NM(153), SITE(76801), t119925, uint32_t(5)); }); });
Value T6_57479 = ({ const Value t119926[] = {TX(7974)}; call(G.m_577, undefined, t119926, uint32_t(1)); });
(void)({ const Value t119927 = P15_57474; ({ const Value t119928[] = {T6_57479}; invoke(t119927, NM(116), SITE(76802), t119928, uint32_t(1)); }); });
(void)({ const Value t119929 = P15_57474; ({ const Value t119930[] = {T6_57479, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119929, NM(127), SITE(76803), t119930, uint32_t(4)); }); });
(void)({ const Value t119931 = P15_57474; ({ const Value t119932[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t119931, NM(117), SITE(76804), t119932, uint32_t(4)); }); });
(void)({ const Value t119933 = P15_57474; ({ const Value t119934[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t119933, NM(117), SITE(76805), t119934, uint32_t(4)); }); });
(void)({ const Value t119935 = P15_57474; ({ const Value t119936[] = {({ const Value t119937[] = {TX(7977)}; call(G.m_577, undefined, t119937, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t119935, NM(116), SITE(76806), t119936, uint32_t(3)); }); });
if (!truthy(get(get(P15_57474, NM(171), SITE(76807)), NM(1185), SITE(76808)))) {
{
Value W9_57490 = ({ const Value t119938[] = {TX(7978)}; call(G.m_577, undefined, t119938, uint32_t(1)); });
(void)({ const Value t119939 = P15_57474; ({ const Value t119940[] = {W9_57490}; invoke(t119939, NM(116), SITE(76809), t119940, uint32_t(1)); }); });
(void)({ const Value t119941 = P15_57474; ({ const Value t119942[] = {W9_57490, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119941, NM(127), SITE(76810), t119942, uint32_t(4)); }); });
(void)({ const Value t119943 = P15_57474; ({ const Value t119944[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t119943, NM(117), SITE(76811), t119944, uint32_t(4)); }); });
(void)({ const Value t119945 = P15_57474; ({ const Value t119946[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t119945, NM(117), SITE(76812), t119946, uint32_t(4)); }); });
(void)({ const Value t119947 = P15_57474; ({ const Value t119948[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t119947, NM(117), SITE(76813), t119948, uint32_t(4)); }); });
Value V5_57491 = ({ const Value t119949[] = {TX(7982)}; call(G.s_576, undefined, t119949, uint32_t(1)); });
(void)({ const Value t119950 = P15_57474; ({ const Value t119951[] = {V5_57491}; invoke(t119950, NM(129), SITE(76814), t119951, uint32_t(1)); }); });
(void)({ const Value t119952 = P15_57474; ({ const Value t119953[] = {V5_57491, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t119952, NM(135), SITE(76815), t119953, uint32_t(4)); }); });
(void)({ const Value t119954 = P15_57474; ({ const Value t119955[] = {V5_57491, Value(0.35), TX(123), Value(0.6)}; invoke(t119954, NM(128), SITE(76816), t119955, uint32_t(4)); }); });
Value E2_57492 = ({ const Value t119956[] = {TX(7983)}; call(G.s_576, undefined, t119956, uint32_t(1)); });
(void)({ const Value t119957 = P15_57474; ({ const Value t119958[] = {E2_57492}; invoke(t119957, NM(129), SITE(76817), t119958, uint32_t(1)); }); });
(void)({ const Value t119959 = P15_57474; ({ const Value t119960[] = {E2_57492, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119959, NM(135), SITE(76818), t119960, uint32_t(4)); }); });
(void)({ const Value t119961 = P15_57474; ({ const Value t119962[] = {E2_57492, Value(0.35), TX(123), Value(0.7)}; invoke(t119961, NM(128), SITE(76819), t119962, uint32_t(4)); }); });
}
}
(void)({ const Value t119963 = P15_57474; ({ const Value t119964[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t119963, NM(136), SITE(76820), t119964, uint32_t(4)); }); });
return undefined;
}
// front 17969
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57493 = c[0]; 
(void)({ const Value t119965 = P15_57493; ({ const Value t119966[] = {({ const Value t119967[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119967, uint32_t(5)); }), TX(281)}; invoke(t119965, NM(129), SITE(76821), t119966, uint32_t(2)); }); });
(void)({ const Value t119968 = P15_57493; ({ const Value t119969[] = {({ const Value t119970[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119970, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119968, NM(135), SITE(76822), t119969, uint32_t(4)); }); });
(void)({ const Value t119971 = P15_57493; ({ const Value t119972[] = {({ const Value t119973[] = {TX(7983)}; call(G.s_576, undefined, t119973, uint32_t(1)); })}; invoke(t119971, NM(129), SITE(76823), t119972, uint32_t(1)); }); });
(void)({ const Value t119974 = P15_57493; ({ const Value t119975[] = {({ const Value t119976[] = {TX(7983)}; call(G.s_576, undefined, t119976, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119974, NM(128), SITE(76824), t119975, uint32_t(4)); }); });
Value B14_57494 = ({ const Value t119977[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119977, uint32_t(2)); });
(void)({ const Value t119978 = P15_57493; ({ const Value t119979[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t119978, NM(150), SITE(76825), t119979, uint32_t(3)); }); });
(void)({ const Value t119980 = P15_57493; ({ const Value t119981[] = {({ const Value t119982[] = {TX(7984)}; call(G.m_577, undefined, t119982, uint32_t(1)); }), TX(70)}; invoke(t119980, NM(116), SITE(76826), t119981, uint32_t(2)); }); });
(void)({ const Value t119983 = P15_57493; ({ const Value t119984[] = {B14_57494}; invoke(t119983, NM(116), SITE(76827), t119984, uint32_t(1)); }); });
(void)({ const Value t119985[] = {P15_57493, B14_57494, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t119985, uint32_t(6)); });
(void)({ const Value t119986 = P15_57493; ({ const Value t119987[] = {({ const Value t119988[] = {TX(7985)}; call(G.m_577, undefined, t119988, uint32_t(1)); }), TX(70)}; invoke(t119986, NM(116), SITE(76828), t119987, uint32_t(2)); }); });
Value S44_57495 = ({ const Value t119989[] = {TX(7986)}; call(G.m_577, undefined, t119989, uint32_t(1)); });
(void)({ const Value t119990 = P15_57493; ({ const Value t119991[] = {S44_57495, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t119990, NM(127), SITE(76829), t119991, uint32_t(4)); }); });
(void)({ const Value t119992 = P15_57493; ({ const Value t119993[] = {({ const Value t119994[] = {TX(7987)}; call(G.s_576, undefined, t119994, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t119992, NM(128), SITE(76830), t119993, uint32_t(4)); }); });
(void)({ const Value t119995 = P15_57493; ({ const Value t119996[] = {({ const Value t119997[] = {TX(7988)}; call(G.s_576, undefined, t119997, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t119995, NM(117), SITE(76831), t119996, uint32_t(4)); }); });
(void)({ const Value t119998 = P15_57493; ({ const Value t119999[] = {({ const Value t120000[] = {TX(7989)}; call(G.s_576, undefined, t120000, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t119998, NM(117), SITE(76832), t119999, uint32_t(4)); }); });
(void)({ const Value t120001 = P15_57493; ({ const Value t120002[] = {({ const Value t120003[] = {TX(7990)}; call(G.s_576, undefined, t120003, uint32_t(1)); }), TX(70)}; invoke(t120001, NM(129), SITE(76833), t120002, uint32_t(2)); }); });
(void)({ const Value t120004 = P15_57493; ({ const Value t120005[] = {({ const Value t120006[] = {TX(7991)}; call(G.s_576, undefined, t120006, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120004, NM(128), SITE(76834), t120005, uint32_t(4)); }); });
Value K2_57496 = ({ const Value t120007[] = {TX(7992)}; call(G.m_577, undefined, t120007, uint32_t(1)); });
(void)({ const Value t120008 = P15_57493; ({ const Value t120009[] = {K2_57496, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120008, NM(127), SITE(76835), t120009, uint32_t(4)); }); });
(void)({ const Value t120010 = P15_57493; ({ const Value t120011[] = {({ const Value t120012[] = {TX(7993)}; call(G.s_576, undefined, t120012, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120010, NM(128), SITE(76836), t120011, uint32_t(4)); }); });
(void)({ const Value t120013 = P15_57493; ({ const Value t120014[] = {({ const Value t120015[] = {TX(7994)}; call(G.s_576, undefined, t120015, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120013, NM(128), SITE(76837), t120014, uint32_t(4)); }); });
(void)({ const Value t120016 = P15_57493; ({ const Value t120017[] = {({ const Value t120018[] = {TX(7995)}; call(G.s_576, undefined, t120018, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120016, NM(116), SITE(76838), t120017, uint32_t(2)); }); });
{ double x_57504 = (-39.0);
for (; (x_57504 < (-24.0)); (void)(x_57504 = (x_57504 + 1.4))) {
(void)({ const Value t120020 = P15_57493; ({ const Value t120021[] = {glue({TX(89), Value(x_57504), TX(7996), Value((x_57504 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120020, NM(117), SITE(76839), t120021, uint32_t(4)); }); });
} }
(void)({ const Value t120022 = P15_57493; ({ const Value t120023[] = {({ const Value t120024[] = {TX(7998)}; call(G.s_576, undefined, t120024, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120022, NM(129), SITE(76840), t120023, uint32_t(2)); }); });
(void)({ const Value t120025 = P15_57493; ({ const Value t120026[] = {({ const Value t120027[] = {TX(7998)}; call(G.s_576, undefined, t120027, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120025, NM(128), SITE(76841), t120026, uint32_t(4)); }); });
{ double x_57505 = 8.0;
for (; (x_57505 < 22.0); (void)(x_57505 = (x_57505 + 1.4))) {
(void)({ const Value t120029 = P15_57493; ({ const Value t120030[] = {glue({TX(89), Value(x_57505), TX(7999), Value(x_57505), TX(1), Value(((x_57505 < 13.6) ? (84.5 + ((x_57505 - 5.4) * 0.48)) : (88.2 - ((x_57505 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120029, NM(128), SITE(76842), t120030, uint32_t(4)); }); });
} }
(void)({ const Value t120031 = P15_57493; ({ const Value t120032[] = {({ const Value t120033[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120033, uint32_t(5)); }), TX(152)}; invoke(t120031, NM(129), SITE(76843), t120032, uint32_t(2)); }); });
(void)({ const Value t120034 = P15_57493; ({ const Value t120035[] = {({ const Value t120036[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120036, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120034, NM(128), SITE(76844), t120035, uint32_t(4)); }); });
Value F6_57497 = ({ const Value t120037[] = {TX(8000)}; call(G.s_576, undefined, t120037, uint32_t(1)); });
(void)({ const Value t120038 = P15_57493; ({ const Value t120039[] = {F6_57497}; invoke(t120038, NM(129), SITE(76845), t120039, uint32_t(1)); }); });
(void)({ const Value t120040 = P15_57493; ({ const Value t120041[] = {F6_57497, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120040, NM(135), SITE(76846), t120041, uint32_t(4)); }); });
(void)({ const Value t120042 = P15_57493; ({ const Value t120043[] = {({ const Value t120044[] = {TX(8001)}; call(G.s_576, undefined, t120044, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120042, NM(128), SITE(76847), t120043, uint32_t(4)); }); });
(void)({ const Value t120045 = P15_57493; ({ const Value t120046[] = {({ const Value t120047[] = {TX(8002)}; call(G.s_576, undefined, t120047, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120045, NM(128), SITE(76848), t120046, uint32_t(4)); }); });
for (Walk t120048(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120048.next();) { const Value t120049 = listOf(t120048.now()); Value x_57506 = element(t120049, 0.0); Value y_57507 = element(t120049, 1.0);
(void)({ const Value t120050 = P15_57493; ({ const Value t120051[] = {({ const Value t120052[] = {x_57506, y_57507, Value(0.55)}; call(G.ring_579, undefined, t120052, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120050, NM(129), SITE(76849), t120051, uint32_t(3)); }); });
}
Value H7_57498 = ({ const Value t120053[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120053, uint32_t(5)); });
(void)({ const Value t120054 = P15_57493; ({ const Value t120055[] = {H7_57498, TX(70)}; invoke(t120054, NM(116), SITE(76850), t120055, uint32_t(2)); }); });
(void)({ const Value t120056 = P15_57493; ({ const Value t120057[] = {H7_57498, Value(0.5), TX(123), Value(0.8)}; invoke(t120056, NM(117), SITE(76851), t120057, uint32_t(4)); }); });
{ double y_57508 = 58.8;
for (; (y_57508 < 74.0); (void)(y_57508 = (y_57508 + 2.0))) {
{
(void)({ const Value t120059 = P15_57493; ({ const Value t120060[] = {glue({TX(122), Value(y_57508), TX(8003), Value(y_57508)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120059, NM(128), SITE(76852), t120060, uint32_t(4)); }); });
(void)({ const Value t120061 = P15_57493; ({ const Value t120062[] = {glue({TX(122), Value((y_57508 + 0.4)), TX(8003), Value((y_57508 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120061, NM(128), SITE(76853), t120062, uint32_t(4)); }); });
}
} }
(void)({ const Value t120063 = P15_57493; ({ const Value t120064[] = {({ const Value t120065[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120065, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120063, NM(128), SITE(76854), t120064, uint32_t(4)); }); });
Value L5_57499 = ({ const Value t120066[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120066, uint32_t(5)); });
(void)({ const Value t120067 = P15_57493; ({ const Value t120068[] = {TX(117), L5_57499}; invoke(t120067, NM(133), SITE(76855), t120068, uint32_t(2)); }); });
(void)({ const Value t120069 = P15_57493; ({ const Value t120070[] = {L5_57499, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120069, NM(135), SITE(76856), t120070, uint32_t(4)); }); });
{ double x_57509 = 60.0;
for (; (x_57509 < 77.0); (void)(x_57509 = (x_57509 + 1.7))) {
(void)({ const Value t120072 = P15_57493; ({ const Value t120073[] = {glue({TX(89), Value(x_57509), TX(8004), Value(x_57509), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120072, NM(128), SITE(76857), t120073, uint32_t(4)); }); });
} }
(void)({ const Value t120074 = P15_57493; ({ const Value t120075[] = {L5_57499, Value(0.6), TX(152), Value(0.9)}; invoke(t120074, NM(128), SITE(76858), t120075, uint32_t(4)); }); });
Value N8_57500 = ({ const Value t120076[] = {TX(8005)}; call(G.m_577, undefined, t120076, uint32_t(1)); });
(void)({ const Value t120077 = P15_57493; ({ const Value t120078[] = {N8_57500, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120077, NM(127), SITE(76859), t120078, uint32_t(4)); }); });
(void)({ const Value t120079 = P15_57493; ({ const Value t120080[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120079, NM(117), SITE(76860), t120080, uint32_t(4)); }); });
(void)({ const Value t120081 = P15_57493; ({ const Value t120082[] = {({ const Value t120083[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120083, uint32_t(5)); }), TX(70)}; invoke(t120081, NM(116), SITE(76861), t120082, uint32_t(2)); }); });
{ double x_57510 = 1.0;
for (; (x_57510 < 32.0); (void)(x_57510 = (x_57510 + 1.5))) {
(void)({ const Value t120085 = P15_57493; ({ const Value t120086[] = {glue({TX(89), Value(x_57510), TX(8007), Value(x_57510), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120085, NM(128), SITE(76862), t120086, uint32_t(4)); }); });
} }
{ double y_57511 = 44.6;
for (; (y_57511 < 51.0); (void)(y_57511 = (y_57511 + 1.3))) {
(void)({ const Value t120088 = P15_57493; ({ const Value t120089[] = {glue({TX(8009), Value(y_57511), TX(8010), Value(y_57511)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120088, NM(117), SITE(76863), t120089, uint32_t(4)); }); });
} }
Value I2_57501 = ({ const Value t120090[] = {TX(8011)}; call(G.s_576, undefined, t120090, uint32_t(1)); });
(void)({ const Value t120091 = P15_57493; ({ const Value t120092[] = {TX(143), I2_57501}; invoke(t120091, NM(133), SITE(76864), t120092, uint32_t(2)); }); });
{ double x_57512 = 72.6;
for (; (x_57512 < 80.0); (void)(x_57512 = (x_57512 + 1.2))) {
(void)({ const Value t120094 = P15_57493; ({ const Value t120095[] = {glue({TX(89), Value(x_57512), TX(8012), Value(x_57512), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120094, NM(128), SITE(76865), t120095, uint32_t(4)); }); });
} }
(void)({ const Value t120096 = P15_57493; ({ const Value t120097[] = {I2_57501, Value(0.5), TX(70), Value(0.7)}; invoke(t120096, NM(128), SITE(76866), t120097, uint32_t(4)); }); });
Value A3_57502 = ({ const Value t120098[] = {TX(8014)}; call(G.m_577, undefined, t120098, uint32_t(1)); });
(void)({ const Value t120099 = P15_57493; ({ const Value t120100[] = {A3_57502}; invoke(t120099, NM(116), SITE(76867), t120100, uint32_t(1)); }); });
(void)({ const Value t120101 = P15_57493; ({ const Value t120102[] = {A3_57502, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120101, NM(127), SITE(76868), t120102, uint32_t(4)); }); });
(void)({ const Value t120103 = P15_57493; ({ const Value t120104[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120103, NM(117), SITE(76869), t120104, uint32_t(4)); }); });
Value D11_57503 = ({ const Value t120105[] = {TX(8016)}; call(G.m_577, undefined, t120105, uint32_t(1)); });
(void)({ const Value t120106 = P15_57493; ({ const Value t120107[] = {D11_57503}; invoke(t120106, NM(116), SITE(76870), t120107, uint32_t(1)); }); });
(void)({ const Value t120108 = P15_57493; ({ const Value t120109[] = {D11_57503, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120108, NM(127), SITE(76871), t120109, uint32_t(4)); }); });
(void)({ const Value t120110 = P15_57493; ({ const Value t120111[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120110, NM(117), SITE(76872), t120111, uint32_t(4)); }); });
for (Walk t120112(listed({Value(40.0), Value(83.0)})); t120112.next();) { Value x_57513 = t120112.now();
(void)({ const Value t120113 = P15_57493; ({ const Value t120114[] = {({ const Value t120115[] = {x_57513, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120115, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120113, NM(129), SITE(76873), t120114, uint32_t(3)); }); });
}
(void)({ const Value t120116 = P15_57493; ({ const Value t120117[] = {({ const Value t120118[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120118, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120116, NM(116), SITE(76874), t120117, uint32_t(3)); }); });
(void)({ const Value t120119 = P15_57493; ({ const Value t120120[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120119, NM(128), SITE(76875), t120120, uint32_t(4)); }); });
for (Walk t120121(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120121.next();) { const Value t120122 = listOf(t120121.now()); Value x_57514 = element(t120122, 0.0); Value y_57515 = element(t120122, 1.0);
{
(void)({ const Value t120123 = P15_57493; ({ const Value t120124[] = {({ const Value t120125[] = {add(x_57514, Value(0.3)), Value((num(y_57515) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120125, uint32_t(3)); }), TX(1971), Value(0.3)}; invoke(t120123, NM(129), SITE(76876), t120124, uint32_t(3)); }); });
(void)({ const Value t120126 = P15_57493; ({ const Value t120127[] = {({ const Value t120128[] = {x_57514, y_57515, Value(10.4)}; call(G.ring_579, undefined, t120128, uint32_t(3)); }), TX(70)}; invoke(t120126, NM(129), SITE(76877), t120127, uint32_t(2)); }); });
(void)({ const Value t120129 = P15_57493; ({ const Value t120130[] = {TX(117), ({ const Value t120131[] = {x_57514, y_57515, Value(9.3)}; call(G.ring_579, undefined, t120131, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120129, NM(133), SITE(76878), t120130, uint32_t(3)); }); });
(void)({ const Value t120132 = P15_57493; ({ const Value t120133[] = {({ const Value t120134[] = {x_57514, y_57515, Value(9.3)}; call(G.ring_579, undefined, t120134, uint32_t(3)); }), Value((num(y_57515) - 9.3)), add(y_57515, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120132, NM(135), SITE(76879), t120133, uint32_t(4)); }); });
{ double q2_57516 = (-8.0);
for (; (q2_57516 < 8.4); (void)(q2_57516 = (q2_57516 + 1.15))) {
{
double e_57517 = std::sqrt(((9.0 * 9.0) - ({ double t120136 = q2_57516; (t120136 * q2_57516); })));
(void)({ const Value t120137 = P15_57493; ({ const Value t120138[] = {glue({TX(89), add(x_57514, Value(q2_57516)), TX(1), Value((num(y_57515) - e_57517)), TX(69), add(x_57514, Value(q2_57516)), TX(1), add(y_57515, Value(e_57517))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120137, NM(128), SITE(76880), t120138, uint32_t(4)); }); });
}
} }
(void)({ const Value t120139 = P15_57493; ({ const Value t120140[] = {({ const Value t120141[] = {x_57514, y_57515, Value(2.3)}; call(G.ring_579, undefined, t120141, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120139, NM(128), SITE(76881), t120140, uint32_t(4)); }); });
(void)({ const Value t120142 = P15_57493; ({ const Value t120143[] = {({ const Value t120144[] = {x_57514, y_57515, Value(9.7)}; call(G.ring_579, undefined, t120144, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120142, NM(128), SITE(76882), t120143, uint32_t(4)); }); });
}
}
return undefined;
}
// function 19238
Value w8535(const Call& c) { (void)c;   const Value i_57656 = c.fn->held_()[0];  Value t_57657 = c[0]; 
Value m3_57658 = ({ const Value t120941 = t_57657; ({ const Value t120942[] = {regex(TX(8152), "")}; invoke(t120941, NM(309), SITE(77171), t120942, uint32_t(1)); }); });
if (!truthy(m3_57658)) {
throw Thrown{({ const Value t120943[] = {add(add(add(TX(8153), i_57656), TX(2953)), t_57657)}; call(global(NM(1611), SITE(77172)), undefined, t120943, uint32_t(1)); })};
}
const Value t120951 = listOf(({ const Value t120949 = ({ const Value t120947 = ({ const Value t120945 = ({ const Value t120944 = element(m3_57658, 2.0); invoke(t120944, NM(328), SITE(77173), nullptr, uint32_t(0)); }); ({ const Value t120946[] = {regex(TX(244), "")}; invoke(t120945, NM(20), SITE(77174), t120946, uint32_t(1)); }); }); ({ const Value t120948[] = {global(NM(332), SITE(77175))}; invoke(t120947, NM(70), SITE(77176), t120948, uint32_t(1)); }); }); ({ const Value t120950[] = {global(NM(305), SITE(77177))}; invoke(t120949, NM(16), SITE(77178), t120950, uint32_t(1)); }); })); Value t120952 = element(t120951, 0.0); if (t120952.undef()) t120952 = Value(0.0); Value k_57659 = t120952; Value t120953 = element(t120951, 1.0); if (t120953.undef()) t120953 = Value(10.0); Value reach9_57660 = t120953; Value t120954 = element(t120951, 2.0); if (t120954.undef()) t120954 = Value(1.0); Value soft9_57661 = t120954; Value t120955 = element(t120951, 3.0); if (t120955.undef()) t120955 = Value(0.15); Value a2_57662 = t120955; Value t120956 = element(t120951, 4.0); if (t120956.undef()) t120956 = Value(0.15); Value b_57663 = t120956;
return made(SHAPE(1438), {element(m3_57658, 1.0), k_57659, reach9_57660, (truthy(({ const Value t120957 = regex(TX(196), ""); ({ const Value t120958[] = {element(m3_57658, 1.0)}; invoke(t120957, NM(72), SITE(77179), t120958, uint32_t(1)); }); })) ? reach9_57660 : soft9_57661), a2_57662, b_57663, element(m3_57658, 3.0)});
}
// ARM 19717
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57740 = c[0]; 
return listed({({ const Value t121067[] = {get(a2_57740, NM(259), SITE(77218)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121067, uint32_t(3)); }), ({ const Value t121068[] = {({ const Value t121069[] = {get(a2_57740, NM(259), SITE(77219)), get(a2_57740, NM(605), SITE(77220)), Value(0.3)}; call(G.at2_635, undefined, t121069, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121068, uint32_t(3)); }), ({ const Value t121070[] = {({ const Value t121071[] = {get(a2_57740, NM(259), SITE(77221)), get(a2_57740, NM(605), SITE(77222)), Value(0.75)}; call(G.at2_635, undefined, t121071, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121070, uint32_t(3)); }), ({ const Value t121072[] = {({ const Value t121073[] = {get(a2_57740, NM(259), SITE(77223)), get(a2_57740, NM(605), SITE(77224)), Value(0.96)}; call(G.at2_635, undefined, t121073, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121072, uint32_t(3)); }), ({ const Value t121074[] = {({ const Value t121075[] = {get(a2_57740, NM(605), SITE(77225)), get(a2_57740, NM(2879), SITE(77226)), Value(0.12)}; call(G.at2_635, undefined, t121075, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121074, uint32_t(3)); }), ({ const Value t121076[] = {({ const Value t121077[] = {get(a2_57740, NM(605), SITE(77227)), get(a2_57740, NM(2879), SITE(77228)), Value(0.4)}; call(G.at2_635, undefined, t121077, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121076, uint32_t(3)); }), ({ const Value t121078[] = {({ const Value t121079[] = {get(a2_57740, NM(605), SITE(77229)), get(a2_57740, NM(2879), SITE(77230)), Value(0.97)}; call(G.at2_635, undefined, t121079, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121078, uint32_t(3)); })});
}
// function 24008
Value w8664(const Call& c) { (void)c;   const Value h4_58044 = c.fn->held_()[0];  Value n3_58045 = c[0]; 
return ({ const Value t121728[] = {({ const Value t121729 = h4_58044; ({ const Value t121730[] = {n3_58045, add(n3_58045, Value(2.0))}; invoke(t121729, NM(74), SITE(77637), t121730, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77636)), undefined, t121728, uint32_t(2)); });
}
// function 24043
Value w8682(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58080 = num(c.fn->held_()[0]);  Value q2_58082 = c[0]; 
return ({ Value t121848 = G.SUITS_723; element(t121848, Jmod(num(add(Value(n3_58080), q2_58082)), 5.0)); });
}
// one2 29794
Value w8922(const Call& c) { (void)c;     Value P15_59213 = c[0]; Value kind3_59214 = c[1]; Value d_59215 = c[2]; Value col_59216 = c[3]; Value t129160 = c[4]; if (t129160.undef()) t129160 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59217 = t129160; 
Value v_59218 = (equal(get(get(P15_59213, NM(171), SITE(80339)), NM(66), SITE(80340)), TX(8183)) ? Value(1.0) : ({ const Value t129164 = ({ Value t129162; t129162 = ({ const Value t129163 = get(get(P15_59213, NM(171), SITE(80337)), NM(66), SITE(80338)); if (t129163.none()) goto L129161; element(t129163, kind3_59214); }); L129161: t129162; }); truthy(t129164) ? t129164 : Value(0.0); }));
(void)({ const Value t129165 = P15_59213; ({ const Value t129166[] = {d_59215, col_59216}; invoke(t129165, NM(116), SITE(80341), t129166, uint32_t(2)); }); });
(void)({ const Value t129167 = P15_59213; ({ const Value t129168[] = {d_59215, Value(0.35), TX(70), Value(0.55)}; invoke(t129167, NM(117), SITE(80342), t129168, uint32_t(4)); }); });
if (less(v_59218, Value(0.01), 1)) {
{
(void)({ const Value t129169 = P15_59213; ({ const Value t129170[] = {d_59215, glow4_59217, v_59218}; invoke(t129169, NM(116), SITE(80343), t129170, uint32_t(3)); }); });
(void)({ const Value t129171 = P15_59213; ({ const Value t129172[] = {d_59215, TX(92), Value((0.3 * num(v_59218)))}; invoke(t129171, NM(116), SITE(80344), t129172, uint32_t(3)); }); });
}
}
return undefined;
}
// bonnet 33465
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60156 = c[0]; 
Value d_60157 = ({ const Value t135507[] = {TX(10783)}; call(G.shut_739, undefined, t135507, uint32_t(1)); });
(void)({ const Value t135508 = P15_60156; ({ const Value t135509[] = {d_60157}; invoke(t135508, NM(116), SITE(82785), t135509, uint32_t(1)); }); });
(void)({ const Value t135510 = P15_60156; ({ const Value t135511[] = {d_60157, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135510, NM(127), SITE(82786), t135511, uint32_t(4)); }); });
(void)({ const Value t135512 = P15_60156; ({ const Value t135513[] = {({ const Value t135514[] = {TX(10784)}; call(G.run2_740, undefined, t135514, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135512, NM(117), SITE(82787), t135513, uint32_t(4)); }); });
(void)({ const Value t135515 = P15_60156; ({ const Value t135516[] = {({ const Value t135517[] = {TX(10785)}; call(G.run2_740, undefined, t135517, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135515, NM(117), SITE(82788), t135516, uint32_t(4)); }); });
(void)({ const Value t135518 = P15_60156; ({ const Value t135519[] = {({ const Value t135520[] = {TX(10786)}; call(G.run2_740, undefined, t135520, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135518, NM(117), SITE(82789), t135519, uint32_t(4)); }); });
return undefined;
}
// draw 35444
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60855 = c[0]; Value L5_60856 = c[1]; Value X_60857 = c[2]; 

(void)({ const Value t139232[] = {P15_60855, glue({TX(89), ({ const Value t139233[] = {Value((num(({ const Value t139234[] = {Value(2.0)}; call(X_60857, undefined, t139234, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139233, uint32_t(1)); }), TX(11329), ({ const Value t139235[] = {Value((num(({ const Value t139236[] = {Value(9.0)}; call(X_60857, undefined, t139236, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139235, uint32_t(1)); }), TX(1), ({ const Value t139237[] = {Value((num(L5_60856) * 0.3))}; call(G.N3_922, undefined, t139237, uint32_t(1)); }), TX(67), ({ const Value t139238[] = {Value((num(({ const Value t139239[] = {Value((num(L5_60856) * 0.6))}; call(X_60857, undefined, t139239, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139238, uint32_t(1)); }), TX(1), ({ const Value t139240[] = {Value((num(L5_60856) * 0.5))}; call(G.N3_922, undefined, t139240, uint32_t(1)); }), TX(10139), ({ const Value t139241[] = {Value((num(L5_60856) - 26.0))}; call(G.N3_922, undefined, t139241, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139232, uint32_t(4)); });
(void)({ const Value t139242[] = {P15_60855, Value((num(({ const Value t139243[] = {Value(8.0)}; call(X_60857, undefined, t139243, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_60856, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139242, uint32_t(8)); });
(void)({ const Value t139244[] = {P15_60855, Value((num(({ const Value t139245[] = {Value(2.0)}; call(X_60857, undefined, t139245, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_60856) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1473), {Value((-6.0))})}; call(G.swell_923, undefined, t139244, uint32_t(8)); });
(void)({ const Value t139246 = P15_60855; ({ const Value t139247[] = {glue({TX(89), ({ const Value t139248[] = {Value((num(({ const Value t139249[] = {Value(2.0)}; call(X_60857, undefined, t139249, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139248, uint32_t(1)); }), TX(11329), ({ const Value t139250[] = {Value((num(({ const Value t139251[] = {Value(9.0)}; call(X_60857, undefined, t139251, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139250, uint32_t(1)); }), TX(1), ({ const Value t139252[] = {Value((num(L5_60856) * 0.3))}; call(G.N3_922, undefined, t139252, uint32_t(1)); }), TX(10751), ({ const Value t139253[] = {Value((num(L5_60856) * 0.5))}; call(G.N3_922, undefined, t139253, uint32_t(1)); }), TX(11330), ({ const Value t139254[] = {Value((num(L5_60856) - 24.0))}; call(G.N3_922, undefined, t139254, uint32_t(1)); }), TX(11331), ({ const Value t139255[] = {Value((num(L5_60856) - 14.0))}; call(G.N3_922, undefined, t139255, uint32_t(1)); }), TX(160), ({ const Value t139256[] = {Value((num(L5_60856) - 12.0))}; call(G.N3_922, undefined, t139256, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139246, NM(128), SITE(83981), t139247, uint32_t(4)); }); });
(void)({ const Value t139257[] = {P15_60855, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_60856) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1489), {Value(10.0)})}; call(G.swell_923, undefined, t139257, uint32_t(8)); });
(void)({ const Value t139258[] = {P15_60855, f9180(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_60857, L5_60856), made(SHAPE(1498), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139258, uint32_t(3)); });
{ double k_60870 = 1.0;
for (; (k_60870 < 5.0); (k_60870 = (k_60870 + 1.0))) {
{
double e_60871 = (k_60870 * 4.9); Value a2_60872 = glue({TX(10677), ({ const Value t139260[] = {Value(((num(L5_60856) - 47.0) - e_60871))}; call(G.N3_922, undefined, t139260, uint32_t(1)); }), TX(11332), ({ const Value t139261[] = {Value(((num(L5_60856) - 50.0) - e_60871))}; call(G.N3_922, undefined, t139261, uint32_t(1)); }), TX(67), ({ const Value t139262[] = {Value((34.0 + (k_60870 * 1.4)))}; call(G.N3_922, undefined, t139262, uint32_t(1)); }), TX(1), ({ const Value t139263[] = {Value(((num(L5_60856) - 61.0) - (e_60871 * 0.9)))}; call(G.N3_922, undefined, t139263, uint32_t(1)); })});
(void)({ const Value t139264 = P15_60855; ({ const Value t139265[] = {a2_60872, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139264, NM(128), SITE(83982), t139265, uint32_t(4)); }); });
(void)({ const Value t139266 = P15_60855; ({ const Value t139267[] = {a2_60872, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139266, NM(128), SITE(83983), t139267, uint32_t(4)); }); });
}
} }
(void)({ const Value t139268[] = {P15_60855, f9180(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_60857, L5_60856), made(SHAPE(1499), {Value(1.2)})}; call(G.hole3_930, undefined, t139268, uint32_t(3)); });
(void)({ Value t139269 = f9178(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_60857, L5_60856); f9182(t139269, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60855); });
(void)({ Value t139270 = f9178(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_60857, L5_60856); f9182(t139270, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_60855); });
(void)({ Value t139273 = glue({TX(89), ({ const Value t139271[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139271, uint32_t(1)); }), TX(1), ({ const Value t139272[] = {Value((num(L5_60856) - 33.0))}; call(G.N3_922, undefined, t139272, uint32_t(1)); }), TX(11333)}); f9182(t139273, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_60855); });
(void)({ Value t139274 = f9178(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_60857, L5_60856); f9182(t139274, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60855); });
(void)({ Value t139275 = f9178(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_60857, L5_60856); f9182(t139275, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60855); });
(void)({ Value t139276 = f9178(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_60857, L5_60856); f9182(t139276, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60855); });
(void)({ Value t139277 = f9178(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_60857, L5_60856); f9182(t139277, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_60855); });
return undefined;
}
// pillar 35750
Value w9240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61146 = get(self, NM(806), SITE(84149)); Value P15_61147 = get(self, NM(876), SITE(84150)); const Value t139789 = listOf(get(q2_61146, NM(191), SITE(84151))); Value uf_61148 = element(t139789, 0.0); Value vf_61149 = element(t139789, 1.0); const Value t139791 = listOf(({ const Value t139790 = get(q2_61146, NM(62), SITE(84152)); truthy(t139790) ? t139790 : listed({Value(9.0), Value(12.0)}); })); Value wf_61150 = element(t139791, 0.0); Value col_61151 = ({ const Value t139792 = get(q2_61146, NM(2888), SITE(84153)); truthy(t139792) ? t139792 : TX(70); }); double H7_61152 = (num(element(get(q2_61146, NM(13), SITE(84154)), 1.0)) - num(vf_61149)); Value fr_61153 = get(q2_61146, NM(386), SITE(84155)); Value base11_61154 = Value(function(w9241, "base11", 1, {uf_61148, self}, 2)); double grow3_61155 = (equal(get(q2_61146, NM(1063), SITE(84156)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61156 = Value(function(w9242, "side8", 1, {Value(H7_61152), base11_61154, vf_61149, self}, 2));
Value sh4_61157 = Value(function(w9244, "sh4", 2, {self}, 2)); Value ln_61158 = Value(function(w9247, "ln", 1, {self}, 2));
if (truthy(fr_61153)) {
{
(void)({ const Value t139793 = P15_61147; ({ const Value t139794[] = {({ const Value t139795[] = {({ const Value t139796[] = {Value(1.0), Value((-0.6))}; call(side8_61156, undefined, t139796, uint32_t(2)); }), ({ const Value t139797[] = {Value(1.0), element(fr_61153, 0.0)}; call(side8_61156, undefined, t139797, uint32_t(2)); })}; call(sh4_61157, undefined, t139795, uint32_t(2)); }), element(fr_61153, 1.0)}; invoke(t139793, NM(116), SITE(84157), t139794, uint32_t(2)); }); });
(void)({ const Value t139798 = P15_61147; ({ const Value t139799[] = {({ const Value t139800[] = {({ const Value t139801[] = {Value(1.0), element(fr_61153, 0.0)}; call(side8_61156, undefined, t139801, uint32_t(2)); })}; call(ln_61158, undefined, t139800, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t139798, NM(117), SITE(84158), t139799, uint32_t(4)); }); });
}
}
Value body3_61159 = ({ const Value t139802[] = {({ const Value t139803[] = {Value(0.0), Value(0.0), Value(grow3_61155)}; call(side8_61156, undefined, t139803, uint32_t(3)); }), ({ const Value t139804[] = {Value(1.0)}; call(side8_61156, undefined, t139804, uint32_t(1)); })}; call(sh4_61157, undefined, t139802, uint32_t(2)); });
(void)({ const Value t139805 = P15_61147; ({ const Value t139806[] = {body3_61159, col_61151}; invoke(t139805, NM(116), SITE(84159), t139806, uint32_t(2)); }); });
(void)({ const Value t139807 = P15_61147; ({ const Value t139808[] = {({ const Value t139809[] = {({ const Value t139810[] = {Value(0.5)}; call(side8_61156, undefined, t139810, uint32_t(1)); }), ({ const Value t139811[] = {Value(1.0)}; call(side8_61156, undefined, t139811, uint32_t(1)); })}; call(sh4_61157, undefined, t139809, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t139807, NM(116), SITE(84160), t139808, uint32_t(3)); }); });
Value c2_61160 = get(P15_61147, NM(186), SITE(84161));
(void)({ const Value t139812 = c2_61160; invoke(t139812, NM(35), SITE(84162), nullptr, uint32_t(0)); });
(void)({ const Value t139813 = c2_61160; ({ const Value t139814[] = {({ const Value t139815[] = {body3_61159}; construct(global(NM(274), SITE(84163)), t139815, uint32_t(1)); })}; invoke(t139813, NM(121), SITE(84164), t139814, uint32_t(1)); }); });
if (!equal(get(q2_61146, NM(1063), SITE(84165)), Value(0.0))) {
{
Value n3_61178 = add(vf_61149, Value(3.6)); double m3_61179 = (num(vf_61149) - 3.0);
(void)({ const Value t139816 = P15_61147; ({ const Value t139817[] = {body3_61159, Value(m3_61179), add(n3_61178, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t139816, NM(127), SITE(84166), t139817, uint32_t(4)); }); });
(void)({ const Value t139818 = P15_61147; ({ const Value t139819[] = {glue({TX(89), Value(({ double t139820 = (num(uf_61148) - 6.0); (t139820 * num(get(self, NM(103), SITE(84167)))); })), TX(1), n3_61178, TX(69), Value(({ Value t139821 = add(add(uf_61148, wf_61150), Value(6.0)); (num(t139821) * num(get(self, NM(103), SITE(84168)))); })), TX(1), Value((num(n3_61178) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t139818, NM(117), SITE(84169), t139819, uint32_t(4)); }); });
}
}
(void)({ const Value t139822 = P15_61147; ({ const Value t139823[] = {({ const Value t139824[] = {({ const Value t139825[] = {Value(1.0)}; call(side8_61156, undefined, t139825, uint32_t(1)); })}; call(ln_61158, undefined, t139824, uint32_t(1)); }), Value((truthy(fr_61153) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t139822, NM(117), SITE(84170), t139823, uint32_t(4)); }); });
if (!truthy(fr_61153)) {
(void)({ const Value t139826 = P15_61147; ({ const Value t139827[] = {({ const Value t139828[] = {({ const Value t139829[] = {Value(1.0), Value((-1.3))}; call(side8_61156, undefined, t139829, uint32_t(2)); })}; call(ln_61158, undefined, t139828, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t139826, NM(117), SITE(84171), t139827, uint32_t(4)); }); });
}
(void)({ const Value t139830 = c2_61160; invoke(t139830, NM(40), SITE(84172), nullptr, uint32_t(0)); });
(void)({ const Value t139831 = P15_61147; ({ const Value t139832[] = {({ const Value t139833[] = {({ const Value t139834[] = {Value(0.0), Value(0.0), Value(grow3_61155)}; call(side8_61156, undefined, t139834, uint32_t(3)); })}; call(ln_61158, undefined, t139833, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139831, NM(117), SITE(84173), t139832, uint32_t(4)); }); });
(void)({ const Value t139835 = P15_61147; ({ const Value t139836[] = {({ const Value t139837[] = {listed({element(({ const Value t139838[] = {Value(0.0), Value(0.0), Value(grow3_61155)}; call(side8_61156, undefined, t139838, uint32_t(3)); }), 0.0), element(({ const Value t139839[] = {Value(1.0)}; call(side8_61156, undefined, t139839, uint32_t(1)); }), 0.0)})}; call(ln_61158, undefined, t139837, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139835, NM(117), SITE(84174), t139836, uint32_t(4)); }); });
return undefined;
}
// door 36419
Value w9290(const Call& c) { (void)c;     Value D11_61352 = c[0]; 
(void)({ const Value t140684 = D11_61352; ({ const Value t140685[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t140684, NM(117), SITE(84607), t140685, uint32_t(4)); }); });
(void)({ const Value t140686 = D11_61352; ({ const Value t140687[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140686, NM(116), SITE(84608), t140687, uint32_t(2)); }); });
(void)({ const Value t140688 = D11_61352; ({ const Value t140689[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140688, NM(127), SITE(84609), t140689, uint32_t(2)); }); });
(void)({ const Value t140690 = D11_61352; ({ const Value t140691[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t140690, NM(48), SITE(84610), t140691, uint32_t(4)); }); });
(void)({ const Value t140692 = D11_61352; ({ const Value t140693[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t140692, NM(116), SITE(84611), t140693, uint32_t(4)); }); });
(void)({ const Value t140694 = D11_61352; ({ const Value t140695[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t140694, NM(116), SITE(84612), t140695, uint32_t(4)); }); });
(void)({ const Value t140696 = D11_61352; ({ const Value t140697[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t140696, NM(117), SITE(84613), t140697, uint32_t(5)); }); });
(void)({ const Value t140698 = D11_61352; ({ const Value t140699[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t140698, NM(117), SITE(84614), t140699, uint32_t(5)); }); });
(void)({ const Value t140700 = D11_61352; ({ const Value t140701[] = {({ const Value t140702 = D11_61352; ({ const Value t140703[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t140702, NM(15), SITE(84615), t140703, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t140700, NM(116), SITE(84616), t140701, uint32_t(2)); }); });
for (Walk t140704(listed({Value(2.0), Value(3.6)})); t140704.next();) { Value r4_61353 = t140704.now();
(void)({ const Value t140705 = D11_61352; ({ const Value t140706[] = {({ const Value t140707 = D11_61352; ({ const Value t140708[] = {Value(15.0), Value(24.6), r4_61353}; invoke(t140707, NM(15), SITE(84617), t140708, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t140705, NM(48), SITE(84618), t140706, uint32_t(4)); }); });
}
(void)({ const Value t140709 = D11_61352; ({ const Value t140710[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t140709, NM(116), SITE(84619), t140710, uint32_t(2)); }); });
(void)({ const Value t140711 = D11_61352; ({ const Value t140712[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t140711, NM(48), SITE(84620), t140712, uint32_t(4)); }); });
return undefined;
}
// door 36884
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61452 = c[0]; 
(void)({ const Value t141284 = D11_61452; ({ const Value t141285[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141284, NM(117), SITE(84894), t141285, uint32_t(4)); }); });
(void)({ const Value t141286 = D11_61452; ({ const Value t141287[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141286, NM(117), SITE(84895), t141287, uint32_t(4)); }); });
(void)({ const Value t141288 = D11_61452; ({ const Value t141289[] = {({ const Value t141290 = D11_61452; ({ const Value t141291[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141290, NM(15), SITE(84896), t141291, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141288, NM(116), SITE(84897), t141289, uint32_t(4)); }); });
(void)({ const Value t141292 = D11_61452; ({ const Value t141293[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141292, NM(117), SITE(84898), t141293, uint32_t(5)); }); });
(void)({ const Value t141294 = D11_61452; ({ const Value t141295[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141294, NM(117), SITE(84899), t141295, uint32_t(5)); }); });
(void)({ const Value t141296[] = {D11_61452, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141296, uint32_t(6)); });
(void)({ const Value t141297 = D11_61452; ({ const Value t141298[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141297, NM(116), SITE(84900), t141298, uint32_t(4)); }); });
(void)({ const Value t141299 = D11_61452; ({ const Value t141300[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141299, NM(117), SITE(84901), t141300, uint32_t(5)); }); });
{ double i_61453 = 0.0;
for (; (i_61453 < 5.0); (i_61453 = (i_61453 + 1.0))) {
(void)({ const Value t141302 = D11_61452; ({ const Value t141303[] = {listed({listed({Value(5.0), Value((31.0 + (i_61453 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61453 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141302, NM(117), SITE(84902), t141303, uint32_t(4)); }); });
} }
(void)({ const Value t141304 = D11_61452; ({ const Value t141305[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141304, NM(117), SITE(84903), t141305, uint32_t(4)); }); });
return undefined;
}
// put7 37539
Value w9359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_61605 = c.fn->held_()[0]; const Value L5_61606 = c.fn->held_()[1];  Value u_61608 = c[0]; Value d_61609 = c[1]; Value q2_61610 = c[2]; 
double a0_61611 = ({ Value t141953 = ({ const Value t141952 = get(q2_61610, NM(2730), SITE(85240)); !t141952.none() ? t141952 : Value(2.0); }); (num(t141953) * G.RAD2_974); });
double r12_61612 = (num(d_61609) * 1.27);
double w_61613 = (less(get(q2_61610, NM(2730), SITE(85243)), Value(45.0), 1) ? (-2.0) : ({ Value t141956 = ({ const Value t141954 = self; ({ const Value t141955[] = {u_61608, add(u_61608, Value((r12_61612 * 0.95))), get(q2_61610, NM(433), SITE(85241))}; invoke(t141954, NM(723), SITE(85242), t141955, uint32_t(3)); }); }); (num(t141956) - (0.035 * num(d_61609))); }));
(void)(r12_61612 = ({ double t141958 = r12_61612; Jmin(t141958, ({ double t141957 = ((num(G22_61605) - w_61613) - 1.5); (t141957 / (truthy(get(q2_61610, NM(1535), SITE(85244))) ? 1.06 : 1.0)); })); }));
Value arm3_61614 = made(SHAPE(1505), {u_61608, Value(w_61613), Value(({ double t141959 = r12_61612; (t141959 - Jmin(num(d_61609), (r12_61612 - 5.0))); })), Value(r12_61612), Value(a0_61611), Value(0.0), ({ const Value t141960 = get(q2_61610, NM(1535), SITE(85245)); truthy(t141960) ? t141960 : Value(0.0); }), ({ const Value t141961 = get(q2_61610, NM(2899), SITE(85246)); truthy(t141961) ? t141961 : Value(0.0); }), ({ const Value t141962 = get(q2_61610, NM(1847), SITE(85247)); truthy(t141962) ? t141962 : Value(0.0); }), Value(((num(u_61608) * 0.7) + 50.0))});
Value fits3_61615 = Value(function(w9360, "fits3", 1, {arm3_61614, u_61608, Value(w_61613), self}, 2));
while ((less(get(arm3_61614, NM(1676), SITE(85248)), Value(20.0), 1) && !truthy(({ const Value t141969 = ({ const Value t141967 = ({ const Value t141965 = ({ const Value t141963[] = {Value(a0_61611)}; call(fits3_61615, undefined, t141963, uint32_t(1)); }); !truthy(t141965) ? t141965 : ({ const Value t141964[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61615, undefined, t141964, uint32_t(1)); }); }); !truthy(t141967) ? t141967 : ({ const Value t141966[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61615, undefined, t141966, uint32_t(1)); }); }); !truthy(t141969) ? t141969 : ({ const Value t141968[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61615, undefined, t141968, uint32_t(1)); }); })))) {
{
(void)({ const Value t141970 = arm3_61614; const Value t141972 = get(t141970, NM(1676), SITE(85249)); const double t141973 = (num(t141972) - 1.0); set(t141970, NM(1676), Value(t141973), SITE(85250)); t141973; });
(void)({ const double t141974 = Jmax(5.0, (num(get(arm3_61614, NM(1675), SITE(85251))) - 1.0)); set(arm3_61614, NM(1675), Value(t141974), SITE(85252)); t141974; });
}
}
double most2_61616 = ({ Value t141976 = ({ const Value t141975 = get(q2_61610, NM(2731), SITE(85253)); !t141975.none() ? t141975 : Value(112.0); }); (num(t141976) * G.RAD2_974); });
double a2_61617 = Jmin(most2_61616, (80.0 * G.RAD2_974));
while (truthy(({ const bool t141979 = (a2_61617 < most2_61616); !t141979 ? Value(t141979) : ({ const Value t141977[] = {Value(({ double t141978 = a2_61617; (t141978 + G.RAD2_974); }))}; call(fits3_61615, undefined, t141977, uint32_t(1)); }); }))) {
(void)(a2_61617 = ({ double t141980 = a2_61617; (t141980 + G.RAD2_974); }));
}
(void)({ const double t141981 = a2_61617; set(arm3_61614, NM(2731), Value(t141981), SITE(85254)); t141981; });
(void)({ const Value t141982 = L5_61606; ({ const Value t141983[] = {arm3_61614}; invoke(t141982, NM(2), SITE(85255), t141983, uint32_t(1)); }); });
return undefined;
}
// clear 37862
Value w9400(const Call& c) { (void)c;     Value l_61722 = c[0]; Value X_61723 = c[1]; Value r4_61724 = c[2]; 
return Value(!truthy(({ const Value t142118 = l_61722; ({ const Value t142119[] = {Value(function(w9401, "", 1, {X_61723, r4_61724}, 2))}; invoke(t142118, NM(73), SITE(85359), t142119, uint32_t(1)); }); })));
}
// n 38944
Value w9509(const Call& c) { (void)c;     Value r4_62192 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t142901[] = {Value(4.0)}; call(r4_62192, undefined, t142901, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// burg 40562
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62556 = c[0]; Value i_62557 = c[1]; Value T6_62558 = c[2]; 
const Value t143484 = T6_62558; needObject(t143484); Value r4_62559 = get(t143484, NM(61), SITE(86421)); double m3_62560 = (Jmax(num(get(T6_62558, NM(302), SITE(86422))), 0.4) * 1.45); double flip4_62561 = (less(({ const Value t143485[] = {Value(1.0)}; call(r4_62559, undefined, t143485, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62562 = ({ const Value t143486[] = {K2_62556, get(T6_62558, NM(477), SITE(86423)), add(get(T6_62558, NM(8), SITE(86424)), Value(3.0)), Value(m3_62560), get(T6_62558, NM(49), SITE(86425)), Value(flip4_62561)}; call(G.pen_1193, undefined, t143486, uint32_t(6)); }); Value stone3_62563 = listed({({ const Value t143487 = T6_62558; ({ const Value t143488[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143487, NM(559), SITE(86426), t143488, uint32_t(1)); }); }), ({ const Value t143489 = K2_62556; ({ const Value t143490[] = {G.WARM5_1190, Value((0.32 * num(({ const Value t143491 = get(K2_62556, NM(207), SITE(86427)); ({ const Value t143492[] = {({ const Value t143493[] = {Value(8.0)}; call(r4_62559, undefined, t143493, uint32_t(1)); })}; invoke(t143491, NM(577), SITE(86428), t143492, uint32_t(1)); }); }))))}; invoke(t143489, NM(555), SITE(86429), t143490, uint32_t(2)); }); })}); Value slate_62564 = (less(get(K2_62556, NM(613), SITE(86432)), Value(0.4), 1) ? ({ const Value t143494 = T6_62558; ({ const Value t143495[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143494, NM(559), SITE(86430), t143495, uint32_t(1)); }); }) : ({ const Value t143496 = T6_62558; ({ const Value t143497[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143496, NM(559), SITE(86431), t143497, uint32_t(1)); }); }));
(void)({ const double t143498 = 0.8; set(get(K2_62556, NM(186), SITE(86433)), NM(290), Value(t143498), SITE(86434)); t143498; });
(void)({ const Value t143499 = P15_62562; ({ const Value t143500[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62558, NM(1405), SITE(86435))}; invoke(t143499, NM(562), SITE(86436), t143500, uint32_t(2)); }); });
(void)({ const Value t143501 = P15_62562; ({ const Value t143502[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62563}; invoke(t143501, NM(562), SITE(86437), t143502, uint32_t(2)); }); });
(void)({ const Value t143503 = P15_62562; ({ const Value t143504[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62563}; invoke(t143503, NM(476), SITE(86438), t143504, uint32_t(5)); }); });
(void)({ const Value t143505 = P15_62562; ({ const Value t143506[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62564}; invoke(t143505, NM(562), SITE(86439), t143506, uint32_t(2)); }); });
(void)({ const Value t143507 = P15_62562; ({ const Value t143508[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62563}; invoke(t143507, NM(476), SITE(86440), t143508, uint32_t(5)); }); });
(void)({ const Value t143509 = P15_62562; ({ const Value t143510[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62564}; invoke(t143509, NM(562), SITE(86441), t143510, uint32_t(2)); }); });
(void)({ const Value t143511 = P15_62562; ({ const Value t143512[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62563}; invoke(t143511, NM(476), SITE(86442), t143512, uint32_t(5)); }); });
for (Walk t143513(listed({Value((-9.3)), Value(0.6)})); t143513.next();) { Value a2_62565 = t143513.now();
{
(void)({ const Value t143514 = P15_62562; ({ const Value t143515[] = {a2_62565, Value(29.0), Value(3.2), Value(6.5), stone3_62563}; invoke(t143514, NM(476), SITE(86443), t143515, uint32_t(5)); }); });
(void)({ const Value t143516 = P15_62562; ({ const Value t143517[] = {listed({listed({Value((num(a2_62565) - 0.4)), Value(35.5)}), listed({add(a2_62565, Value(1.6)), Value(42.5)}), listed({add(a2_62565, Value(3.6)), Value(35.5)})}), slate_62564}; invoke(t143516, NM(562), SITE(86444), t143517, uint32_t(2)); }); });
}
}
(void)({ const Value t143518 = P15_62562; ({ const Value t143519[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62564}; invoke(t143518, NM(562), SITE(86445), t143519, uint32_t(2)); }); });
(void)({ const Value t143520 = P15_62562; ({ const Value t143521[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62563}; invoke(t143520, NM(476), SITE(86446), t143521, uint32_t(5)); }); });
(void)({ const Value t143522 = P15_62562; ({ const Value t143523[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62564}; invoke(t143522, NM(562), SITE(86447), t143523, uint32_t(2)); }); });
(void)({ Value t143536 = get(K2_62556, NM(186), SITE(86457)); ({ const Value t143535 = ({ const Value t143524 = K2_62556; ({ const Value t143525[] = {({ const Value t143526 = K2_62556; ({ const Value t143527[] = {({ const Value t143528 = K2_62556; ({ const Value t143529[] = {({ const Value t143530 = get(K2_62556, NM(207), SITE(86448)); ({ const Value t143531[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143530, NM(193), SITE(86449), t143531, uint32_t(1)); }); }), get(get(K2_62556, NM(207), SITE(86450)), NM(104), SITE(86451)), Value(0.4)}; invoke(t143528, NM(556), SITE(86452), t143529, uint32_t(3)); }); }), G.WARM5_1190, Value((0.8 * num(({ const Value t143532 = get(K2_62556, NM(207), SITE(86453)); ({ const Value t143533[] = {({ const Value t143534[] = {Value(9.0)}; call(r4_62559, undefined, t143534, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143532, NM(220), SITE(86454), t143533, uint32_t(4)); }); }))))}; invoke(t143526, NM(556), SITE(86455), t143527, uint32_t(3)); }); })}; invoke(t143524, NM(555), SITE(86456), t143525, uint32_t(1)); }); }); set(t143536, NM(27), t143535, SITE(86458)); t143535; }); });
for (Walk t143537(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143537.next();) { const Value t143538 = listOf(t143537.now()); Value a2_62566 = element(t143538, 0.0); Value b_62567 = element(t143538, 1.0);
(void)({ const Value t143539 = get(K2_62556, NM(186), SITE(86459)); ({ const Value t143540[] = {({ const Value t143541 = P15_62562; ({ const Value t143542[] = {a2_62566}; invoke(t143541, NM(477), SITE(86460), t143542, uint32_t(1)); }); }), ({ const Value t143543 = P15_62562; ({ const Value t143544[] = {b_62567}; invoke(t143543, NM(560), SITE(86461), t143544, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62560))), Value(Jmax(1.1, (1.5 * m3_62560)))}; invoke(t143539, NM(46), SITE(86462), t143540, uint32_t(4)); }); });
}
return undefined;
}
// function 41110
Value w9641(const Call& c) { (void)c;   const Value u_62914 = c.fn->held_()[0]; const Value w_62912 = c.fn->held_()[1]; const Value b_62911 = c.fn->held_()[2]; const double k_62916 = num(c.fn->held_()[3]);  const Value t144370 = listOf(c[0]); Value x_62919 = element(t144370, 0.0); Value y_62920 = element(t144370, 1.0); 
return listed({add(u_62914, Value((num(x_62919) * num(w_62912)))), add(b_62911, Value(((num(y_62920) * k_62916) * 1.5)))});
}
// rib 41728
Value f9707(Value X_63223, Value col_63224, double w_63225, Value cut3_63207, double N8_63209, Value H7_63197, Value c2_63192, double z0_63195, Value B14_63194, Value K2_63188) { Globals& G = *now_; 
{ double a2_63226 = 0.0;
for (; (a2_63226 < 3.0); (a2_63226 = (a2_63226 + 1.0))) {
{
Value u0_63227 = element(cut3_63207, a2_63226); Value u1_63228 = element(cut3_63207, (a2_63226 + 1.0)); double rise_63229 = ((a2_63226 == 1.0) ? 15.0 : 11.0); Value up6_63230 = Value(array()); Value lo_63231 = Value(array()); Value bars7_63232 = Value(array());
{ double e_63233 = 0.0;
for (; (e_63233 <= N8_63209); (e_63233 = (e_63233 + 1.0))) {
{
double v_63234 = (e_63233 / N8_63209); Value z_63235 = f9706(({ const Value t145277[] = {u0_63227, u1_63228, Value(v_63234)}; call(G.mix3_265, undefined, t145277, uint32_t(3)); }), z0_63195, B14_63194); double h4_63236 = (((4.0 * v_63234) * (1.0 - v_63234)) * rise_63229);
(void)({ const Value t145278 = up6_63230; ({ const Value t145279[] = {f9703(X_63223, add(add(H7_63197, Value(h4_63236)), Value(1.6)), z_63235, K2_63188)}; invoke(t145278, NM(2), SITE(87547), t145279, uint32_t(1)); }); });
(void)({ const Value t145280 = lo_63231; ({ const Value t145281[] = {f9703(X_63223, Value((num(add(H7_63197, Value((h4_63236 * 0.9)))) - 0.2)), z_63235, K2_63188)}; invoke(t145280, NM(2), SITE(87548), t145281, uint32_t(1)); }); });
if (truthy(({ const double t145282 = e_63233; !truthy(t145282) ? Value(t145282) : Value((e_63233 < N8_63209)); }))) {
(void)({ const Value t145283 = bars7_63232; ({ const Value t145284[] = {listed({f9703(X_63223, H7_63197, z_63235, K2_63188), f9703(X_63223, add(H7_63197, Value(h4_63236)), z_63235, K2_63188)})}; invoke(t145283, NM(2), SITE(87549), t145284, uint32_t(1)); }); });
}
}
} }
(void)f9704(({ Arr* t145285 = array(2); spread(t145285, up6_63230); spread(t145285, ({ const Value t145286 = lo_63231; invoke(t145286, NM(59), SITE(87550), nullptr, uint32_t(0)); })); Value{t145285}; }), col_63224, undefined, c2_63192, K2_63188);
(void)({ const Value t145287 = c2_63192; invoke(t145287, NM(119), SITE(87551), nullptr, uint32_t(0)); });
for (Walk t145288(bars7_63232); t145288.next();) { const Value t145289 = listOf(t145288.now()); Value s2_63237 = element(t145289, 0.0); Value t_63238 = element(t145289, 1.0);
{
(void)({ const Value t145290 = c2_63192; ({ Arr* t145291 = array(1); spread(t145291, s2_63237); const Value t145291r = invoke(t145290, NM(326), SITE(87552), t145291->a, uint32_t(t145291->n)); keep(t145291); t145291r; }); });
(void)({ const Value t145292 = c2_63192; ({ Arr* t145293 = array(1); spread(t145293, t_63238); const Value t145293r = invoke(t145292, NM(276), SITE(87553), t145293->a, uint32_t(t145293->n)); keep(t145293); t145293r; }); });
}
}
(void)({ const Value t145294 = col_63224; set(c2_63192, NM(289), t145294, SITE(87554)); t145294; });
(void)({ const double t145295 = w_63225; set(c2_63192, NM(290), Value(t145295), SITE(87555)); t145295; });
(void)({ const Value t145296 = c2_63192; invoke(t145296, NM(291), SITE(87556), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 42053
Value w9719(const Call& c) { (void)c;   const Value y_63376 = c.fn->held_()[0];   
return y_63376;
}
// function 42203
Value w9769(const Call& c) { (void)c;   const Value S44_63457 = c.fn->held_()[0];  Value x_63472 = c[0]; 
return listed({x_63472, ({ const Value t145878 = S44_63457; ({ const Value t145879[] = {x_63472, ({ const Value t145880 = S44_63457; ({ const Value t145881[] = {x_63472}; invoke(t145880, NM(57), SITE(87958), t145881, uint32_t(1)); }); })}; invoke(t145878, NM(140), SITE(87959), t145879, uint32_t(2)); }); })});
}
// function 42381
Value w9795(const Call& c) { (void)c;     Value x_63614 = c[0]; 
return listed({listed({x_63614, Value(0.0)}), listed({x_63614, Value(16.3)})});
}
// hospice 42983
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63871 = c[0]; Value i_63872 = c[1]; Value T6_63873 = c[2]; 
const Value t146959 = K2_63871; needObject(t146959); Value c2_63874 = get(t146959, NM(186), SITE(88629)); Value css12_63875 = get(t146959, NM(555), SITE(88630)); Value L5_63876 = get(t146959, NM(207), SITE(88631)); const Value t146960 = T6_63873; needObject(t146960); Value m3_63877 = get(t146960, NM(302), SITE(88632)); Value X_63878 = get(t146960, NM(477), SITE(88633)); Value y_63879 = get(t146960, NM(8), SITE(88634)); Value mat5_63880 = ({ const Value t146961[] = {K2_63871}; call(G.near2_1345, undefined, t146961, uint32_t(1)); }); double nw_63881 = (6.0 + Jmod(num(get(i_63872, NM(492), SITE(88635))), 4.0)); double nf_63882 = (2.0 + Jmod(double(i32(num(get(i_63872, NM(492), SITE(88636)))) >> (u32(2.0) & 31)), 3.0)); double w_63883 = (1.0 + (nw_63881 * 2.9)); double H0_63884 = (0.4 + (nf_63882 * 2.6)); double form2_63885 = Jmod(double(i32(num(get(i_63872, NM(492), SITE(88637)))) >> (u32(4.0) & 31)), 3.0); Value side8_63886 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63885); Value shut3_63887 = ({ Value t146962 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146962, Jmod(double(i32(num(get(i_63872, NM(492), SITE(88638)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146963 = get(K2_63871, NM(190), SITE(88639)); set(c2_63874, NM(289), t146963, SITE(88640)); t146963; });
(void)({ const double t146964 = 1.0; set(c2_63874, NM(290), Value(t146964), SITE(88641)); t146964; });

(void)({ Value t146967 = ((form2_63885 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63884)}), listed({Value((w_63883 / 2.0)), Value((H0_63884 + (w_63883 * 0.2)))}), listed({Value(w_63883), Value(H0_63884)}), listed({Value(w_63883), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63884)}), listed({Value(w_63883), Value(H0_63884)}), listed({Value(w_63883), Value(0.0)})})); f9850(t146967, ({ const Value t146965[] = {({ Value t146966 = G.PLASTER2_1342; element(t146966, Jmod(num(get(i_63872, NM(492), SITE(88642))), 4.0)); })}; call(mat5_63880, undefined, t146965, uint32_t(1)); }), c2_63874, X_63878, m3_63877, y_63879); });
(void)({ Value t146970 = ((form2_63885 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63884 - 0.6))}), listed({Value((w_63883 / 2.0)), Value(((H0_63884 + (w_63883 * 0.2)) + 0.5))}), listed({Value((w_63883 + 1.0)), Value((H0_63884 - 0.6))}), listed({Value((w_63883 / 2.0)), Value(((H0_63884 + (w_63883 * 0.2)) - 0.5))})}) : ((form2_63885 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63884 - 0.2))}), listed({Value(0.6), Value((H0_63884 + 2.6))}), listed({Value(2.4), Value((H0_63884 + 4.0))}), listed({Value((w_63883 - 2.4)), Value((H0_63884 + 4.0))}), listed({Value((w_63883 - 0.6)), Value((H0_63884 + 2.6))}), listed({Value((w_63883 + 0.5)), Value((H0_63884 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63884 - 0.2))}), listed({Value(1.6), Value((H0_63884 + 3.4))}), listed({Value((w_63883 - 1.6)), Value((H0_63884 + 3.4))}), listed({Value((w_63883 + 0.8)), Value((H0_63884 - 0.2))})}))); f9850(t146970, (less(get(K2_63871, NM(613), SITE(88643)), Value(0.3), 1) ? ({ const Value t146968[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63880, undefined, t146968, uint32_t(1)); }) : ({ const Value t146969[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63880, undefined, t146969, uint32_t(1)); })), c2_63874, X_63878, m3_63877, y_63879); });
(void)({ Value t146972 = listed({listed({Value(w_63883), Value(0.0)}), listed({Value(w_63883), Value(3.2)}), listed({Value((w_63883 + 7.0)), Value(3.2)}), listed({Value((w_63883 + 7.0)), Value(0.0)})}); f9850(t146972, ({ const Value t146971[] = {side8_63886}; call(mat5_63880, undefined, t146971, uint32_t(1)); }), c2_63874, X_63878, m3_63877, y_63879); });
{ double f3_63894 = 0.0;
for (; (f3_63894 < nf_63882); (f3_63894 = (f3_63894 + 1.0))) {
{ double e_63895 = 0.0;
for (; (e_63895 < nw_63881); (e_63895 = (e_63895 + 1.0))) {
{
(void)({ const Value t146985 = ({ const Value t146975[] = {({ const Value t146976[] = {K2_63871, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146977 = L5_63876; ({ const Value t146978[] = {({ const Value t146979 = T6_63873; ({ const Value t146980[] = {Value(4.0), Value(({ double t146981 = (e_63895 * 3.0); (t146981 + f3_63894); }))}; invoke(t146979, NM(61), SITE(88644), t146980, uint32_t(2)); }); }), ({ const Value t146982 = T6_63873; ({ const Value t146983[] = {Value(14.0), Value(({ double t146984 = (e_63895 * 3.0); (t146984 + f3_63894); }))}; invoke(t146982, NM(61), SITE(88645), t146983, uint32_t(2)); }); })}; invoke(t146977, NM(154), SITE(88646), t146978, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146976, uint32_t(3)); })}; call(css12_63875, undefined, t146975, uint32_t(1)); }); set(c2_63874, NM(27), t146985, SITE(88647)); t146985; });
(void)({ const Value t146986 = c2_63874; ({ const Value t146987[] = {add(X_63878, Value(((1.2 + (e_63895 * 2.9)) * num(m3_63877)))), Value((num(y_63879) - ((2.2 + (f3_63894 * 2.6)) * num(m3_63877)))), Value((1.0 * num(m3_63877))), Value((1.3 * num(m3_63877)))}; invoke(t146986, NM(46), SITE(88648), t146987, uint32_t(4)); }); });
(void)({ const Value t146989 = ({ const Value t146988[] = {shut3_63887}; call(mat5_63880, undefined, t146988, uint32_t(1)); }); set(c2_63874, NM(27), t146989, SITE(88649)); t146989; });
(void)({ const Value t146990 = c2_63874; ({ const Value t146991[] = {add(X_63878, Value(((0.75 + (e_63895 * 2.9)) * num(m3_63877)))), Value((num(y_63879) - ((2.2 + (f3_63894 * 2.6)) * num(m3_63877)))), Value((0.38 * num(m3_63877))), Value((1.3 * num(m3_63877)))}; invoke(t146990, NM(46), SITE(88650), t146991, uint32_t(4)); }); });
(void)({ const Value t146992 = c2_63874; ({ const Value t146993[] = {add(X_63878, Value(((2.27 + (e_63895 * 2.9)) * num(m3_63877)))), Value((num(y_63879) - ((2.2 + (f3_63894 * 2.6)) * num(m3_63877)))), Value((0.38 * num(m3_63877))), Value((1.3 * num(m3_63877)))}; invoke(t146992, NM(46), SITE(88651), t146993, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t146996 = ({ const Value t146994 = K2_63871; ({ const Value t146995[] = {Value(Jmin(15.0, (1.9 * num(m3_63877)))), Value(700.0)}; invoke(t146994, NM(586), SITE(88652), t146995, uint32_t(2)); }); }); set(c2_63874, NM(26), t146996, SITE(88653)); t146996; });
(void)({ const Value t146999 = (less(get(K2_63871, NM(613), SITE(88654)), Value(0.3), 1) ? ({ const Value t146997[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63880, undefined, t146997, uint32_t(1)); }) : ({ const Value t146998[] = {((form2_63885 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63880, undefined, t146998, uint32_t(1)); })); set(c2_63874, NM(27), t146999, SITE(88655)); t146999; });
(void)({ const Value t147000 = TX(11); set(c2_63874, NM(31), t147000, SITE(88656)); t147000; });
(void)({ const Value t147001 = c2_63874; ({ const Value t147002[] = {({ Value t147003 = listed({TX(11680), TX(11681), TX(11682), TX(11683), TX(11684)}); element(t147003, Jmod(num(get(i_63872, NM(492), SITE(88657))), 5.0)); }), add(X_63878, Value(((w_63883 / 2.0) * num(m3_63877)))), Value((num(y_63879) - (((form2_63885 == 1.0) ? (H0_63884 - 0.1) : (H0_63884 + 0.8)) * num(m3_63877))))}; invoke(t147001, NM(33), SITE(88658), t147002, uint32_t(3)); }); });
(void)({ const Value t147004 = TX(13); set(c2_63874, NM(31), t147004, SITE(88659)); t147004; });
(void)({ const Value t147006 = ({ const Value t147005[] = {G.WARM7_1340, Value((0.25 + (0.6 * num(get(L5_63876, NM(65), SITE(88660))))))}; call(css12_63875, undefined, t147005, uint32_t(2)); }); set(c2_63874, NM(27), t147006, SITE(88661)); t147006; });
(void)({ const Value t147007 = c2_63874; ({ const Value t147008[] = {add(X_63878, Value(((w_63883 + 1.0) * num(m3_63877)))), Value((num(y_63879) - (2.5 * num(m3_63877)))), Value((5.0 * num(m3_63877))), Value((1.5 * num(m3_63877)))}; invoke(t147007, NM(46), SITE(88662), t147008, uint32_t(4)); }); });
(void)({ double t147009 = (num(X_63878) - (3.0 * num(m3_63877))); f582(K2_63871, Value(t147009), y_63879, m3_63877, 8.0, get(i_63872, NM(492), SITE(88663))); });
(void)({ double t147010 = (num(X_63878) - (5.5 * num(m3_63877))); f582(K2_63871, Value(t147010), y_63879, m3_63877, 8.0, add(get(i_63872, NM(492), SITE(88664)), Value(1.0))); });
if (less(get(K2_63871, NM(613), SITE(88665)), Value(0.6), 0)) {
{
Value P15_63896 = get(get(get(get(K2_63871, NM(500), SITE(88666)), NM(104), SITE(88667)), NM(827), SITE(88668)), NM(193), SITE(88669)); Value H7_63897 = Value(function(w9852, "H7", 1, {K2_63871, i_63872}, 2));
{ double e_63899 = 0.0;
for (; (e_63899 < 5.0); (e_63899 = (e_63899 + 1.0))) {
{
Value k_63900 = ({ Value t147013 = listed({TX(1738), TX(259), TX(138), TX(187), TX(2164)}); element(t147013, Jmod(num(({ double t147012 = e_63899; add(Value(t147012), get(i_63872, NM(492), SITE(88670))); })), 5.0)); });
if (!equal(k_63900, TX(2164))) {
(void)({ const Value t147014 = K2_63871; ({ const Value t147015[] = {made(SHAPE(520), {k_63900, ({ Value t147016 = add(get(i_63872, NM(103), SITE(88671)), Value(11.0)); add(t147016, Value((e_63899 * 5.6))); }), Value((truthy(double(i32(e_63899) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63896, ({ Value t147018 = ({ double t147017 = (e_63899 * 5.0); add(Value(t147017), get(i_63872, NM(492), SITE(88672))); }); Jmod(num(t147018), num(lengthOf(P15_63896, SITE(88673)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63872, NM(493), SITE(88674))) - 3.0)), H7_63897}; invoke(t147014, NM(1596), SITE(88675), t147015, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63901 = 0.0;
for (; (e_63901 < 6.0); (e_63901 = (e_63901 + 1.0))) {
if (({ Value t147022 = get(L5_63876, NM(630), SITE(88676)); less(t147022, Value(((-1.0) - (5.0 * num(({ const Value t147020 = T6_63873; ({ const Value t147021[] = {Value(8.0), Value(e_63901)}; invoke(t147020, NM(61), SITE(88677), t147021, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63902 = ({ const Value t147023[] = {K2_63871, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t147024 = T6_63873; ({ const Value t147025[] = {Value(9.0), Value(e_63901)}; invoke(t147024, NM(61), SITE(88678), t147025, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1348, undefined, t147023, uint32_t(5)); });
(void)({ const Value t147026 = K2_63871; ({ const Value t147027[] = {({ Value t147029 = ({ Value t147028 = add(get(i_63872, NM(103), SITE(88679)), Value(2.0)); add(t147028, Value((e_63901 * 5.0))); }); add(t147029, (truthy(double(i32(e_63901) & i32(1.0))) ? get(a2_63902, NM(7), SITE(88680)) : Value(0.0))); }), Value((num(get(i_63872, NM(493), SITE(88681))) - 4.2)), ({ Obj* t147030 = object(6); copyInto(t147030, ({ const Value t147031 = K2_63871; ({ const Value t147032[] = {({ Value t147033 = get(i_63872, NM(492), SITE(88682)); add(t147033, Value(e_63901)); })}; invoke(t147031, NM(631), SITE(88683), t147032, uint32_t(1)); }); })); t147030->put(NM(370), get(a2_63902, NM(370), SITE(88684))); t147030->put(NM(496), (truthy(double(i32(e_63901) & i32(1.0))) ? Value(((num(get(a2_63902, NM(474), SITE(88685))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t147030->put(NM(361), (truthy(double(i32(e_63901) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t147034 = listed({TX(1074), TX(1075), TX(498)}); element(t147034, Jmod(e_63901, 3.0)); }), TX(498)) ? TX(498) : TX(500)))); t147030->put(NM(84), ({ Value t147035 = listed({TX(1074), ({ 0.0; undefined; }), TX(1075)}); element(t147035, Jmod(e_63901, 3.0)); })); t147030->put(NM(297), Value(Jmod(e_63901, 3.0))); Value{t147030}; })}; invoke(t147026, NM(505), SITE(88686), t147027, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fairycastle 45140
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64892 = c[0]; Value i_64893 = c[1]; Value T6_64894 = c[2]; 
Value B14_64895 = f477(K2_64892, T6_64894, made(SHAPE(963), {Value(1.25)}));
(void)({ const Value t150115[] = {K2_64892, B14_64895, Value(190.0), Value(44.0), get(i_64893, NM(492), SITE(90858))}; call(G.skirt_1377, undefined, t150115, uint32_t(5)); });
Value P15_64896 = f477(K2_64892, T6_64894, made(SHAPE(1564), {Value(1.25), Value(44.0), Value((less(({ const Value t150116 = T6_64894; ({ const Value t150117[] = {Value(1.0)}; invoke(t150116, NM(61), SITE(90859), t150117, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64897 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64898 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t150118 = P15_64896; ({ const Value t150119[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t150118, NM(562), SITE(90860), t150119, uint32_t(2)); }); });
(void)({ const Value t150120 = P15_64896; ({ const Value t150121[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t150120, NM(215), SITE(90861), t150121, uint32_t(2)); }); });
for (Walk t150122(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t150122.next();) { const Value t150123 = listOf(t150122.now()); Value a2_64905 = element(t150123, 0.0); Value h4_64906 = element(t150123, 1.0);
(void)({ const Value t150124 = P15_64896; ({ const Value t150125[] = {a2_64905, Value((less(a2_64905, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64906, TX(537), Value(double(i32(num(a2_64905)) & i32(3.0)))}; invoke(t150124, NM(574), SITE(90862), t150125, uint32_t(5)); }); });
}
(void)({ const Value t150126 = P15_64896; ({ const Value t150127[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64897}; invoke(t150126, NM(476), SITE(90863), t150127, uint32_t(5)); }); });
(void)({ const Value t150128 = P15_64896; ({ const Value t150129[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t150130 = P15_64896; ({ const Value t150131[] = {s2_64898}; invoke(t150130, NM(565), SITE(90864), t150131, uint32_t(1)); }); })}; invoke(t150128, NM(562), SITE(90865), t150129, uint32_t(2)); }); });
(void)({ const Value t150132 = P15_64896; ({ const Value t150133[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64893, NM(492), SITE(90866)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150132, NM(569), SITE(90867), t150133, uint32_t(10)); }); });
(void)({ const Value t150134 = P15_64896; ({ const Value t150135[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t150134, NM(476), SITE(90868), t150135, uint32_t(5)); }); });
(void)({ const Value t150136 = P15_64896; ({ const Value t150137[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t150138 = P15_64896; ({ const Value t150139[] = {s2_64898}; invoke(t150138, NM(565), SITE(90869), t150139, uint32_t(1)); }); })}; invoke(t150136, NM(562), SITE(90870), t150137, uint32_t(2)); }); });
(void)f9985((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64896, w_64897, s2_64898);
(void)f9985(24.0, 24.0, 7.0, 31.0, 13.0, P15_64896, w_64897, s2_64898);
(void)f9985((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64896, w_64897, s2_64898);
(void)f9985((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64896, w_64897, s2_64898);
(void)f9985((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64896, w_64897, s2_64898);
(void)({ const Value t150140 = P15_64896; ({ const Value t150141[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64897}; invoke(t150140, NM(476), SITE(90871), t150141, uint32_t(5)); }); });
(void)({ const Value t150142 = P15_64896; ({ const Value t150143[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t150142, NM(567), SITE(90872), t150143, uint32_t(3)); }); });
return undefined;
}
// slab 46145
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65535 = c[0]; Value r4_65536 = c[1]; Value s2_65537 = c[2]; 
{ double e_65538 = 0.0;
for (; ({ double t151989 = e_65538; (t151989 < (1.0 + double(i32((num(({ const Value t151988[] = {Value(2.0)}; call(r4_65536, undefined, t151988, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65538 = (e_65538 + 1.0))) {
{
double a2_65539 = ((-22.0) + (e_65538 * 24.0)); double f3_65540 = (6.0 + double(i32((num(({ const Value t151990[] = {s2_65537, Value(e_65538)}; call(G.hash_268, undefined, t151990, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65541 = (16.0 + (5.0 * num(({ const Value t151991[] = {s2_65537, Value(e_65538), Value(1.0)}; call(G.hash_268, undefined, t151991, uint32_t(3)); }))));
(void)({ const Value t151992 = P15_65535; ({ const Value t151993[] = {Value(a2_65539), Value((-1.0)), Value(w_65541), Value(((f3_65540 * 2.9) + 2.0)), ({ Value t151995 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151995, double(i32((num(({ const Value t151994[] = {s2_65537, Value(e_65538), Value(2.0)}; call(G.hash_268, undefined, t151994, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151992, NM(476), SITE(91960), t151993, uint32_t(5)); }); });
(void)({ const Value t151996 = P15_65535; ({ const Value t151997[] = {Value((a2_65539 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65541 / 3.4)) | i32(0.0)))), Value(f3_65540), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65537, Value((e_65538 * 3.0)))}; invoke(t151996, NM(569), SITE(91961), t151997, uint32_t(9)); }); });
(void)({ const Value t151998 = P15_65535; ({ const Value t151999[] = {Value((a2_65539 + (w_65541 * 0.4))), Value(((f3_65540 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151998, NM(476), SITE(91962), t151999, uint32_t(5)); }); });
}
} }
return undefined;
}
// dug 46746
Value w10115(const Call& c) { (void)c;     Value K2_65774 = c[0]; 
return ({ const Value t152461 = get(({ Value t152459 = get(K2_65774, NM(646), SITE(92261)); element(t152459, get(K2_65774, NM(647), SITE(92262))); }), NM(648), SITE(92263)); truthy(t152461) ? t152461 : get(({ Value t152460 = get(K2_65774, NM(646), SITE(92264)); element(t152460, get(K2_65774, NM(649), SITE(92265))); }), NM(648), SITE(92266)); });
}
// bordertower 48024
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66301 = c[0]; Value q2_66302 = c[1]; Value T6_66303 = c[2]; 
Value P15_66304 = f477(K2_66301, T6_66303, undefined);
(void)({ const Value t153848 = P15_66304; ({ const Value t153849[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153848, NM(476), SITE(93164), t153849, uint32_t(5)); }); });
(void)({ const Value t153850 = P15_66304; ({ const Value t153851[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153850, NM(476), SITE(93165), t153851, uint32_t(5)); }); });
(void)({ const Value t153852 = P15_66304; ({ const Value t153853[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66302, NM(495), SITE(93166))}; invoke(t153852, NM(569), SITE(93167), t153853, uint32_t(9)); }); });
(void)({ const Value t153854 = P15_66304; ({ const Value t153855[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153854, NM(476), SITE(93168), t153855, uint32_t(5)); }); });
(void)({ const Value t153856 = P15_66304; ({ const Value t153857[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66302, NM(495), SITE(93169)), Value(1.0))}; invoke(t153856, NM(569), SITE(93170), t153857, uint32_t(9)); }); });
Value l_66305 = Value(array());
{ double e_66306 = 0.0;
for (; (e_66306 < 9.0); (e_66306 = (e_66306 + 1.0))) {
(void)({ const Value t153859 = l_66305; ({ const Value t153860[] = {listed({listed({Value((3.0 + (e_66306 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66306 * 1.6))), Value(2.7)})})}; invoke(t153859, NM(2), SITE(93171), t153860, uint32_t(1)); }); });
} }
for (Walk t153861(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153861.next();) { Value b_66307 = t153861.now();
(void)({ const Value t153862 = l_66305; ({ const Value t153863[] = {listed({listed({Value(3.0), b_66307}), listed({Value(15.8), b_66307})})}; invoke(t153862, NM(2), SITE(93172), t153863, uint32_t(1)); }); });
}
(void)({ const Value t153864 = P15_66304; ({ const Value t153865[] = {l_66305, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153864, NM(210), SITE(93173), t153865, uint32_t(3)); }); });
if (truthy(({ const Value t153866[] = {K2_66301}; call(G.out_1443, undefined, t153866, uint32_t(1)); }))) {
{
(void)({ const Value t153867[] = {K2_66301, q2_66302, Value((-3.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one5_1445, undefined, t153867, uint32_t(4)); });
(void)({ const Value t153868[] = {K2_66301, q2_66302, Value((-4.0)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153868, uint32_t(5)); });
}
}
return undefined;
}
// now4 50720
bool f10357(Value l_66717, Value was_66714, double ttc_66713) { 
return (less(was_66714, l_66717, 1) && less(Value(ttc_66713), l_66717, 2));
}
// rate 52435
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67390 = c[0]; 
return Value(({ double t156364 = ({ double t156362 = (1.25 * num(get(self, NM(183), SITE(95504)))); (t156362 * (truthy(get(o_67390, NM(834), SITE(95505))) ? 0.78 : 1.0)); }); Jmin(t156364, num(({ const Value t156363[] = {o_67390}; call(G.slide_1707, undefined, t156363, uint32_t(1)); }))); }));
}
// place 53073
Value w10564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67762 = c[0]; 
return Value(({ double t157173 = ({ Value t157172 = ({ const Value t157170 = get(get(self, NM(790), SITE(96255)), NM(4), SITE(96256)); ({ const Value t157171[] = {get(o_67762, NM(103), SITE(96257)), get(o_67762, NM(81), SITE(96258)), get(o_67762, NM(370), SITE(96259))}; invoke(t157170, NM(493), SITE(96260), t157171, uint32_t(3)); }); }); (num(t157172) - G.OURS_289); }); (t157173 / G.LANE_288); }));
}
// want 53095
Value w10567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67782 = c[0]; Value s2_67783 = c[1]; Value v_67784 = c[2]; Value N8_67785 = c[3]; 
Value T6_67786 = get(self, NM(790), SITE(96287));
(void)({ const Value t157202 = self; ({ const Value t157203[] = {s2_67783, v_67784, N8_67785}; invoke(t157202, NM(695), SITE(96288), t157203, uint32_t(3)); }); });
(void)({ const Value t157204 = self; invoke(t157204, NM(142), SITE(96289), nullptr, uint32_t(0)); });
(void)({ const Value t157205 = self; ({ const Value t157206[] = {dt_67782, s2_67783, v_67784, N8_67785}; invoke(t157205, NM(3034), SITE(96290), t157206, uint32_t(4)); }); });
Value q2_67787 = get(T6_67786, NM(732), SITE(96291)); Value me_67788 = ({ const Value t157207 = self; ({ const Value t157208[] = {get(T6_67786, NM(143), SITE(96292))}; invoke(t157207, NM(8), SITE(96293), t157208, uint32_t(1)); }); }); Value goal_67789 = ({ const Value t157209 = self; ({ const Value t157210[] = {get(self, NM(776), SITE(96294))}; invoke(t157209, NM(8), SITE(96295), t157210, uint32_t(1)); }); });
if (truthy(get(self, NM(2062), SITE(96296)))) {
{
(void)({ const bool t157211 = true; set(T6_67786, NM(1155), Value(t157211), SITE(96297)); t157211; });
Value o_67796 = ({ const Value t157212 = self; ({ const Value t157213[] = {s2_67783, v_67784, get(self, NM(776), SITE(96298)), Value(0.0), Value(0.12)}; invoke(t157212, NM(3026), SITE(96299), t157213, uint32_t(5)); }); });
return ({ const Value t157230 = (truthy(({ const Value t157229 = o_67796; !truthy(t157229) ? t157229 : Value(({ double t157228 = std::fabs((num(({ const Value t157223 = self; ({ const Value t157224[] = {o_67796}; invoke(t157223, NM(1136), SITE(96306), t157224, uint32_t(1)); }); })) - num(me_67788))); less(Value(t157228), ({ double t157227 = std::fabs((num(goal_67789) - num(me_67788))); add(Value(t157227), ({ const Value t157225 = self; ({ const Value t157226[] = {o_67796}; invoke(t157225, NM(450), SITE(96307), t157226, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t157222 = get(self, NM(776), SITE(96300)); Jmax(num(t157222), ({ Value t157221 = get(T6_67786, NM(143), SITE(96301)); Jmin(num(t157221), num(({ const Value t157214 = self; ({ const Value t157215[] = {Value(Jmax(num(goal_67789), num(add(({ Value t157220 = ({ const Value t157216 = self; ({ const Value t157217[] = {o_67796}; invoke(t157216, NM(1136), SITE(96302), t157217, uint32_t(1)); }); }); add(t157220, ({ const Value t157218 = self; ({ const Value t157219[] = {o_67796}; invoke(t157218, NM(450), SITE(96303), t157219, uint32_t(1)); }); })); }), Value(0.03))))), q2_67787}; invoke(t157214, NM(143), SITE(96304), t157215, uint32_t(2)); }); }))); })); })) : get(self, NM(776), SITE(96305))); set(self, NM(2993), t157230, SITE(96308)); t157230; });
}
}
Value to2_67790 = goal_67789;
Value G22_67791 = get(self, NM(359), SITE(96309));
if (truthy(({ const Value t157237 = G22_67791; !truthy(t157237) ? t157237 : Value((((({ Value t157231 = get(T6_67786, NM(502), SITE(96310)); less(t157231, get(G22_67791, NM(1081), SITE(96311)), 1); }) || !truthy(({ const Value t157232 = get(T6_67786, NM(117), SITE(96312)); ({ const Value t157233[] = {get(G22_67791, NM(171), SITE(96313))}; invoke(t157232, NM(443), SITE(96314), t157233, uint32_t(1)); }); }))) || ({ Value t157235 = get(get(G22_67791, NM(171), SITE(96315)), NM(103), SITE(96316)); less(t157235, Value(((num(s2_67783) - (num(({ Value t157234 = get(get(G22_67791, NM(171), SITE(96317)), NM(85), SITE(96318)); add(t157234, get(T6_67786, NM(85), SITE(96319))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t157236 = get(self, NM(776), SITE(96320)); !equal(t157236, get(G22_67791, NM(776), SITE(96321))); }))); }))) {
(void)({ const Value t157238 = null; set(self, NM(359), t157238, SITE(96322)); t157238; });
}
if (truthy(get(self, NM(359), SITE(96323)))) {
{
(void)(to2_67790 = Value(({ Value t157239 = to2_67790; Jmax(num(t157239), num(get(G22_67791, NM(81), SITE(96324)))); })));
(void)({ const bool t157240 = true; set(T6_67786, NM(1155), Value(t157240), SITE(96325)); t157240; });
(void)({ const double t157241 = 0.0; set(self, NM(3031), Value(t157241), SITE(96326)); t157241; });
}
}
if (less(get(self, NM(3031), SITE(96327)), Value(0.0), 1)) {
{
(void)({ const Value t157242 = self; const Value t157244 = get(t157242, NM(3031), SITE(96328)); const double t157245 = (num(t157244) - num(dt_67782)); set(t157242, NM(3031), Value(t157245), SITE(96329)); t157245; });
if (!truthy(get(self, NM(152), SITE(96330)))) {
(void)(to2_67790 = Value(({ Value t157246 = to2_67790; Jmin(num(t157246), (num(get(q2_67787, NM(126), SITE(96331))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(96332)), null) && equal(get(self, NM(152), SITE(96333)), null)) && ({ Value t157247 = get(T6_67786, NM(143), SITE(96334)); less(t157247, Value((num(get(q2_67787, NM(126), SITE(96335))) - 0.5)), 1); }))) {
(void)({ const bool t157248 = true; set(T6_67786, NM(1155), Value(t157248), SITE(96336)); t157248; });
}
for (Walk t157249(get(T6_67786, NM(117), SITE(96337))); t157249.next();) { Value o_67797 = t157249.now();
if (((less(get(o_67797, NM(370), SITE(96338)), Value(0.0), 1) && !truthy(get(o_67797, NM(780), SITE(96339)))) && (std::fabs((num(to2_67790) - num(me_67788))) > 0.05))) {
{
Value NEAR8_67798 = ({ const Value t157250 = self; ({ const Value t157251[] = {o_67797}; invoke(t157250, NM(450), SITE(96340), t157251, uint32_t(1)); }); }); double d_67799 = (num(get(o_67797, NM(103), SITE(96341))) - num(s2_67783)); double half6_67800 = (num(({ Value t157252 = get(o_67797, NM(85), SITE(96342)); add(t157252, get(T6_67786, NM(85), SITE(96343))); })) / 2.0); double g_67801 = (d_67799 - half6_67800); double rel_67802 = (num(v_67784) - num(get(o_67797, NM(296), SITE(96344)))); double lat2_67803 = std::fabs((num(get(o_67797, NM(81), SITE(96345))) - num(me_67788)));
if (((((d_67799 < 0.0) || (rel_67802 < 4.0)) || (less(Value(std::fabs(({ Value t157254 = ({ const Value t157253 = get(o_67797, NM(2987), SITE(96346)); !t157253.none() ? t157253 : get(o_67797, NM(81), SITE(96347)); }); (num(t157254) - num(to2_67790)); }))), NEAR8_67798, 1) && ((({ Value t157255 = get(o_67797, NM(2987), SITE(96348)); equal(t157255, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t157256 = get(o_67797, NM(81), SITE(96349)); (num(t157256) - num(to2_67790)); }))), NEAR8_67798, 3)) || less(({ const Value t157257 = get(self, NM(846), SITE(96350)); ({ const Value t157258[] = {o_67797, Value(({ double t157260 = (num(NEAR8_67798) - std::fabs(({ Value t157259 = get(o_67797, NM(81), SITE(96351)); (num(t157259) - num(to2_67790)); }))); (t157260 * G.LANE_288); }))}; invoke(t157257, NM(2743), SITE(96352), t157258, uint32_t(2)); }); }), Value((Jmax(0.0, g_67801) / rel_67802)), 0)))) || ((lat2_67803 < (num(NEAR8_67798) - 0.1)) && ({ Value t157261 = get(o_67797, NM(2987), SITE(96353)); equal(t157261, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_67804 = (((Jmax(0.0, g_67801) + (2.0 * half6_67800)) + 1.0) / rel_67802);
if ((((pass2_67804 > 3.0) || ((g_67801 / rel_67802) > 1.2)) || (({ Value t157262 = get(o_67797, NM(2987), SITE(96354)); equal(t157262, ({ 0.0; undefined; })); }) && (((lat2_67803 - num(NEAR8_67798)) / 1.2) > pass2_67804)))) {
continue;
}
(void)(to2_67790 = Value((less(to2_67790, me_67788, 1) ? ({ Value t157263 = to2_67790; Jmin(num(t157263), Jmax(num(me_67788), ((num(get(o_67797, NM(81), SITE(96355))) - num(NEAR8_67798)) - 0.04))); }) : ({ Value t157264 = to2_67790; Jmax(num(t157264), Jmin(num(me_67788), num(add(add(get(o_67797, NM(81), SITE(96356)), NEAR8_67798), Value(0.04))))); }))));
if (less(Value(lat2_67803), NEAR8_67798, 0)) {
(void)(to2_67790 = me_67788);
}
}
}
}
if (truthy(({ const Value t157265 = get(self, NM(3009), SITE(96357)); !truthy(t157265) ? t157265 : Value(!equal(get(self, NM(152), SITE(96358)), null)); }))) {
(void)(to2_67790 = ({ const Value t157266 = self; ({ const Value t157267[] = {s2_67783, v_67784, to2_67790, me_67788}; invoke(t157266, NM(3015), SITE(96359), t157267, uint32_t(4)); }); }));
}
bool holds_67792 = ({ const bool t157268 = false; set(self, NM(3029), Value(t157268), SITE(96360)); t157268; });
double edge7_67793 = ({ double t157274 = ({ Value t157273 = ({ double t157272 = ({ double t157271 = G.OURS_289; (t157271 + ({ double t157270 = G.LANE_288; (t157270 * (num(({ Value t157269 = get(q2_67787, NM(126), SITE(96361)); add(t157269, get(q2_67787, NM(302), SITE(96362))); })) - 1.0)); })); }); add(Value(t157272), get(q2_67787, NM(1422), SITE(96363))); }); (num(t157273) - G.OURS_289); }); (t157274 / G.LANE_288); });
if (truthy(({ const Value t157277 = ({ const Value t157275 = get(self, NM(3018), SITE(96364)); !truthy(t157275) ? t157275 : Value(less(me_67788, Value((edge7_67793 + 0.3)), 1)); }); !truthy(t157277) ? t157277 : Value(({ Value t157276 = to2_67790; less(t157276, Value((num(me_67788) - 0.05)), 0); })); }))) {
{
Value near15_67805 = ({ const Value t157278 = self; ({ const Value t157279[] = {s2_67783, Value((num(v_67784) * 0.32))}; invoke(t157278, NM(640), SITE(96365), t157279, uint32_t(2)); }); }); Value soon2_67806 = ({ const Value t157280 = self; ({ const Value t157281[] = {s2_67783, Value((num(v_67784) * 0.62))}; invoke(t157280, NM(640), SITE(96366), t157281, uint32_t(2)); }); });
if (less(near15_67805, Value(G.SLIM_1712), 0)) {
{
if (!truthy(get(self, NM(484), SITE(96367)))) {
(void)({ const Value t157282 = get(T6_67786, NM(502), SITE(96368)); set(self, NM(2383), t157282, SITE(96369)); t157282; });
}
}
} else {
{
Value o_67807 = ({ const Value t157283 = self; ({ const Value t157284[] = {s2_67783, v_67784, Value((less(soon2_67806, Value(G.SLIM_1712), 0) ? 1.7 : 2.9))}; invoke(t157283, NM(3033), SITE(96370), t157284, uint32_t(3)); }); });
if (truthy(({ const Value t157298 = o_67807; !truthy(t157298) ? t157298 : Value(({ Value t157297 = ({ double t157296 = ({ Value t157293 = ({ const Value t157285 = self; ({ const Value t157286[] = {o_67807}; invoke(t157285, NM(1136), SITE(96371), t157286, uint32_t(1)); }); }); Jmax(num(t157293), (({ Value t157292 = get(o_67807, NM(2987), SITE(96378)); equal(t157292, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t157291 = ({ Value t157290 = ({ const Value t157287 = get(T6_67786, NM(4), SITE(96372)); ({ const Value t157288[] = {get(o_67807, NM(103), SITE(96373)), Value(({ Value t157289 = get(o_67807, NM(2987), SITE(96374)); (num(t157289) - num(get(get(o_67807, NM(806), SITE(96375)), NM(302), SITE(96376)))); })), Value((-1.0))}; invoke(t157287, NM(493), SITE(96377), t157288, uint32_t(3)); }); }); (num(t157290) - G.OURS_289); }); (t157291 / G.LANE_288); }))); }); add(Value(t157296), ({ const Value t157294 = self; ({ const Value t157295[] = {o_67807}; invoke(t157294, NM(450), SITE(96379), t157295, uint32_t(1)); }); })); }); less(t157297, add(me_67788, Value(0.12)), 0); })); }))) {
{
(void)(to2_67790 = ((!truthy(get(self, NM(3009), SITE(96381))) && less(me_67788, Value((edge7_67793 + 0.6)), 0)) ? me_67788 : ({ const Value t157299 = self; ({ const Value t157300[] = {s2_67783, v_67784, add(Value(edge7_67793), (less(soon2_67806, Value(G.SLIM_1712), 0) ? near15_67805 : soon2_67806)), me_67788}; invoke(t157299, NM(3015), SITE(96380), t157300, uint32_t(4)); }); })));
(void)(holds_67792 = ({ const bool t157301 = true; set(self, NM(3029), Value(t157301), SITE(96382)); t157301; }));
}
}
}
}
}
}
if (truthy(({ const Value t157305 = ({ const Value t157303 = ({ const bool t157302 = !truthy(get(self, NM(484), SITE(96383))); !t157302 ? Value(t157302) : get(self, NM(3018), SITE(96384)); }); !truthy(t157303) ? t157303 : Value(less(me_67788, Value((edge7_67793 + 0.3)), 1)); }); !truthy(t157305) ? t157305 : Value(({ Value t157304 = to2_67790; less(t157304, Value((num(me_67788) - 0.05)), 0); })); }))) {
{
Value E2_67808 = ({ const Value t157306 = self; ({ const Value t157307[] = {s2_67783, Value((12.0 + (num(v_67784) * 6.0)))}; invoke(t157306, NM(101), SITE(96385), t157307, uint32_t(2)); }); }); Value o_67809 = ({ const bool t157312 = (!truthy(E2_67808) || ({ Value t157308 = get(E2_67808, NM(550), SITE(96386)); less(t157308, Value((3.0 + ((num(v_67784) * num(v_67784)) / 13.0))), 1); })); !t157312 ? Value(t157312) : ({ const Value t157309 = self; ({ const Value t157310[] = {s2_67783, v_67784, Value((num(({ Value t157311 = get(q2_67787, NM(126), SITE(96387)); add(t157311, get(q2_67787, NM(302), SITE(96388))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t157309, NM(3026), SITE(96389), t157310, uint32_t(5)); }); }); });
if (truthy(o_67809)) {
{
(void)(to2_67790 = me_67788);
(void)(holds_67792 = ({ const bool t157313 = true; set(self, NM(3029), Value(t157313), SITE(96390)); t157313; }));
}
}
}
}
bool gives_67794 = false;
if ((!holds_67792 && less(v_67784, Value((-0.3)), 1))) {
{
for (Walk t157314(get(T6_67786, NM(117), SITE(96391))); t157314.next();) { Value o_67810 = t157314.now();
if ((less(get(o_67810, NM(370), SITE(96392)), Value(0.0), 0) && ({ Value t157315 = get(o_67810, NM(3035), SITE(96393)); !equal(t157315, ({ 0.0; undefined; })); }))) {
{
if (({ Value t157317 = get(o_67810, NM(103), SITE(96394)); less(t157317, Value((num(s2_67783) - (num(({ Value t157316 = get(o_67810, NM(85), SITE(96395)); add(t157316, get(T6_67786, NM(85), SITE(96396))); })) / 2.0))), 0); })) {
(void)({ const Value t157318 = ({ 0.0; undefined; }); set(o_67810, NM(3035), t157318, SITE(96397)); t157318; });
} else {
if (({ double t157321 = (num(get(o_67810, NM(103), SITE(96398))) - num(s2_67783)); (t157321 < ({ double t157320 = (num(({ Value t157319 = get(o_67810, NM(85), SITE(96399)); add(t157319, get(T6_67786, NM(85), SITE(96400))); })) / 2.0); (t157320 + (num(add(v_67784, get(o_67810, NM(296), SITE(96401)))) * 2.2)); })); })) {
(void)(gives_67794 = true);
}
}
}
}
}
}
}
{ double pass2_67811 = 0.0; bool found2_67812 = false;
for (; ((gives_67794 && !found2_67812) && (pass2_67811 < 3.0)); (pass2_67811 = (pass2_67811 + 1.0))) {
{
Value no_67813 = Value(array());
for (Walk t157323(get(T6_67786, NM(117), SITE(96402))); t157323.next();) { Value o_67817 = t157323.now();
{
if (truthy(({ const Value t157326 = ({ const Value t157325 = get(o_67817, NM(780), SITE(96403)); truthy(t157325) ? t157325 : Value((((pass2_67811 > 0.0) && less(get(o_67817, NM(370), SITE(96404)), Value(0.0), 0)) && ({ Value t157324 = get(o_67817, NM(3035), SITE(96405)); equal(t157324, ({ 0.0; undefined; })); }))); }); truthy(t157326) ? t157326 : Value(((pass2_67811 > 1.0) && less(get(o_67817, NM(370), SITE(96406)), Value(0.0), 1))); }))) {
continue;
}
double d_67818 = (num(get(o_67817, NM(103), SITE(96407))) - num(s2_67783)); double half6_67819 = (num(({ Value t157327 = get(o_67817, NM(85), SITE(96408)); add(t157327, get(T6_67786, NM(85), SITE(96409))); })) / 2.0); double u_67820 = (num(v_67784) - ({ Value t157328 = get(o_67817, NM(296), SITE(96410)); (num(t157328) * num(get(o_67817, NM(370), SITE(96411)))); }));
if (((d_67818 < ((-half6_67819) - 0.5)) || (d_67818 > (half6_67819 + (less(get(o_67817, NM(370), SITE(96412)), Value(0.0), 0) ? (u_67820 * 2.2) : Jmax(1.0, (u_67820 * 1.4))))))) {
continue;
}
double n3_67821 = (num(({ const Value t157329 = self; ({ const Value t157330[] = {o_67817}; invoke(t157329, NM(450), SITE(96413), t157330, uint32_t(1)); }); })) - 0.03); Value y_67822 = ({ const Value t157331 = self; ({ const Value t157332[] = {o_67817}; invoke(t157331, NM(1136), SITE(96414), t157332, uint32_t(1)); }); }); Value w_67823 = (less(get(o_67817, NM(370), SITE(96428)), Value(0.0), 1) ? ({ const Value t157333 = get(o_67817, NM(2987), SITE(96415)); !t157333.none() ? t157333 : y_67822; }) : Value(({ double t157342 = ({ Value t157341 = ({ const Value t157340 = get(o_67817, NM(3035), SITE(96416)); !t157340.none() ? t157340 : (({ Value t157339 = get(o_67817, NM(2987), SITE(96427)); equal(t157339, ({ 0.0; undefined; })); }) ? ({ const Value t157334 = get(T6_67786, NM(4), SITE(96417)); ({ const Value t157335[] = {get(o_67817, NM(103), SITE(96418)), get(o_67817, NM(81), SITE(96419)), Value((-1.0))}; invoke(t157334, NM(493), SITE(96420), t157335, uint32_t(3)); }); }) : ({ const Value t157336 = get(T6_67786, NM(4), SITE(96421)); ({ const Value t157337[] = {get(o_67817, NM(103), SITE(96422)), Value(({ Value t157338 = get(o_67817, NM(2987), SITE(96423)); (num(t157338) - num(get(get(o_67817, NM(806), SITE(96424)), NM(302), SITE(96425)))); })), Value((-1.0))}; invoke(t157336, NM(493), SITE(96426), t157337, uint32_t(3)); }); })); }); (num(t157341) - G.OURS_289); }); (t157342 / G.LANE_288); })));
(void)({ const Value t157343 = no_67813; ({ const Value t157344[] = {Value((Jmin(num(y_67822), num(w_67823)) - n3_67821)), Value((Jmax(num(y_67822), num(w_67823)) + n3_67821)), Value((Jmax(0.0, (d_67818 - half6_67819)) / Jmax(1.0, u_67820)))}; invoke(t157343, NM(2), SITE(96429), t157344, uint32_t(3)); }); });
}
}
Value top3_67814 = (equal(get(self, NM(146), SITE(96433)), null) ? (truthy(({ const Value t157350 = get(self, NM(3009), SITE(96430)); !truthy(t157350) ? t157350 : Value(!equal(get(self, NM(152), SITE(96431)), null)); })) ? goal_67789 : Value(({ double t157349 = ({ double t157348 = (({ Value t157347 = ({ const Value t157345[] = {q2_67787}; call(G.farOf_299, undefined, t157345, uint32_t(1)); }); (num(t157347) - num(({ const Value t157346[] = {T6_67786}; call(G.halfOf_1700, undefined, t157346, uint32_t(1)); }))); }) - 0.1); (t157348 - G.OURS_289); }); (t157349 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_67787, NM(126), SITE(96432))) - 1.0))));
Value c2_67816 = null;
for (Walk t157351(({ Arr* t157352 = array(4); t157352->push(to2_67790); t157352->push(me_67788); t157352->push(Value(0.0)); spread(t157352, ({ const Value t157353 = no_67813; ({ const Value t157354[] = {Value(function(w10569, "", 2, {}, 2))}; invoke(t157353, NM(70), SITE(96434), t157354, uint32_t(1)); }); })); Value{t157352}; })); t157351.next();) { Value x2_67828 = t157351.now();
if ((f10568(x2_67828, top3_67814, no_67813, me_67788) && (equal(c2_67816, null) || ({ double t157357 = std::fabs((num(x2_67828) - num(me_67788))); (t157357 < ({ double t157356 = std::fabs((num(c2_67816) - num(me_67788))); (t157356 - (({ Value t157355 = c2_67816; equal(t157355, to2_67790); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_67816 = x2_67828);
}
}
if (!equal(c2_67816, null)) {
{
(void)(to2_67790 = c2_67816);
(void)({ const bool t157358 = (found2_67812 = true); set(T6_67786, NM(1155), Value(t157358), SITE(96435)); t157358; });
}
} else {
if ((pass2_67811 == 2.0)) {
(void)(gives_67794 = false);
}
}
}
} }
if (!gives_67794) {
{
for (Walk t157359(get(T6_67786, NM(117), SITE(96436))); t157359.next();) { Value o_67829 = t157359.now();
if (((less(get(o_67829, NM(370), SITE(96437)), Value(0.0), 0) && !truthy(get(o_67829, NM(780), SITE(96438)))) && (std::fabs((num(to2_67790) - num(me_67788))) > 0.05))) {
{
double d_67830 = (num(get(o_67829, NM(103), SITE(96439))) - num(s2_67783)); double half6_67831 = (num(({ Value t157360 = get(o_67829, NM(85), SITE(96440)); add(t157360, get(T6_67786, NM(85), SITE(96441))); })) / 2.0);
if (((d_67830 < ((-half6_67831) - 0.5)) || (d_67830 > (half6_67831 + (num(add(v_67784, get(o_67829, NM(296), SITE(96442)))) * 2.6))))) {
continue;
}
double t_67832 = (Jmax(0.0, (d_67830 - half6_67831)) / Jmax(2.0, num(add(v_67784, get(o_67829, NM(296), SITE(96443)))))); Value NEAR8_67833 = add(({ const Value t157361 = self; ({ const Value t157362[] = {o_67829}; invoke(t157361, NM(450), SITE(96444), t157362, uint32_t(1)); }); }), Value(0.03)); Value y_67834 = ({ const Value t157363 = self; ({ const Value t157364[] = {o_67829}; invoke(t157363, NM(1136), SITE(96445), t157364, uint32_t(1)); }); }); Value f3_67835 = (({ Value t157369 = get(o_67829, NM(2987), SITE(96450)); equal(t157369, ({ 0.0; undefined; })); }) ? y_67834 : Value(({ double t157368 = ({ Value t157367 = ({ const Value t157365 = get(T6_67786, NM(4), SITE(96446)); ({ const Value t157366[] = {get(o_67829, NM(103), SITE(96447)), get(o_67829, NM(428), SITE(96448)), Value((-1.0))}; invoke(t157365, NM(493), SITE(96449), t157366, uint32_t(3)); }); }); (num(t157367) - G.OURS_289); }); (t157368 / G.LANE_288); }))); double lo_67836 = (Jmin(num(y_67834), num(f3_67835)) - num(NEAR8_67833)); Value hi_67837 = add(Value(Jmax(num(y_67834), num(f3_67835))), NEAR8_67833);
if ((less(me_67788, Value(lo_67836), 1) && less(me_67788, hi_67837, 0))) {
{
if ((((({ Value t157370 = get(o_67829, NM(2987), SITE(96451)); !equal(t157370, ({ 0.0; undefined; })); }) && (({ double t157371 = (num(f3_67835) - num(me_67788)); (t157371 * (num(to2_67790) - num(me_67788))); }) > 0.0)) && ({ double t157372 = std::fabs((num(f3_67835) - num(me_67788))); less(Value(t157372), add(Value(std::fabs((num(to2_67790) - num(me_67788)))), NEAR8_67833), 0); })) && (t_67832 < 1.5))) {
(void)(to2_67790 = me_67788);
}
continue;
}
}
if ((less(to2_67790, me_67788, 1) ? (less(to2_67790, Value(lo_67836), 2) || less(me_67788, hi_67837, 3)) : (less(to2_67790, hi_67837, 3) || less(me_67788, Value(lo_67836), 2)))) {
continue;
}
if ((({ Value t157373 = get(o_67829, NM(2987), SITE(96452)); equal(t157373, ({ 0.0; undefined; })); }) || (t_67832 > 1.4))) {
{
Value h4_67838 = ({ const Value t157374[] = {T6_67786}; call(G.halfOf_1700, undefined, t157374, uint32_t(1)); }); Value B14_67839 = made(SHAPE(1647), {Value((({ double t157376 = G.OURS_289; (t157376 + ({ double t157375 = G.LANE_288; (t157375 * Jmin(num(to2_67790), num(me_67788))); })); }) - num(h4_67838))), add(Value(({ double t157378 = G.OURS_289; (t157378 + ({ double t157377 = G.LANE_288; (t157377 * Jmax(num(to2_67790), num(me_67788))); })); })), h4_67838)}); Value r4_67840 = ({ const Value t157379 = self; ({ const Value t157380[] = {o_67829, Value(t_67832), B14_67839, Value((t_67832 + 1.8)), Value(true)}; invoke(t157379, NM(474), SITE(96453), t157380, uint32_t(5)); }); });
if (truthy(({ const Value t157381 = r4_67840; !truthy(t157381) ? t157381 : Value(less(get(r4_67840, NM(3017), SITE(96454)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_67790 = Value((less(to2_67790, me_67788, 1) ? Jmax(num(me_67788), lo_67836) : Jmin(num(me_67788), num(hi_67837)))));
}
}
}
}
}
for (Walk t157382(get(T6_67786, NM(117), SITE(96455))); t157382.next();) { Value o_67841 = t157382.now();
if (((less(get(o_67841, NM(370), SITE(96456)), Value(0.0), 0) && !truthy(get(o_67841, NM(780), SITE(96457)))) && (std::fabs((num(to2_67790) - num(me_67788))) > 0.05))) {
{
double d_67842 = (num(get(o_67841, NM(103), SITE(96458))) - num(s2_67783)); double half6_67843 = (num(({ Value t157383 = get(o_67841, NM(85), SITE(96459)); add(t157383, get(T6_67786, NM(85), SITE(96460))); })) / 2.0); double t_67844 = (Jmax(0.0, (d_67842 - half6_67843)) / Jmax(2.0, num(add(v_67784, get(o_67841, NM(296), SITE(96461))))));
if (((d_67842 < ((-half6_67843) - 0.5)) || (t_67844 > 1.5))) {
continue;
}
Value NEAR8_67845 = add(({ const Value t157384 = self; ({ const Value t157385[] = {o_67841}; invoke(t157384, NM(450), SITE(96462), t157385, uint32_t(1)); }); }), Value(0.03)); Value y_67846 = ({ const Value t157386 = self; ({ const Value t157387[] = {o_67841}; invoke(t157386, NM(1136), SITE(96463), t157387, uint32_t(1)); }); }); Value f3_67847 = (({ Value t157392 = get(o_67841, NM(2987), SITE(96468)); equal(t157392, ({ 0.0; undefined; })); }) ? y_67846 : Value(({ double t157391 = ({ Value t157390 = ({ const Value t157388 = get(T6_67786, NM(4), SITE(96464)); ({ const Value t157389[] = {get(o_67841, NM(103), SITE(96465)), get(o_67841, NM(428), SITE(96466)), Value((-1.0))}; invoke(t157388, NM(493), SITE(96467), t157389, uint32_t(3)); }); }); (num(t157390) - G.OURS_289); }); (t157391 / G.LANE_288); }))); Value y12_67848 = ({ const Value t157393[] = {y_67846, Value((-num(({ const Value t157394 = get(o_67841, NM(786), SITE(96469)); truthy(t157394) ? t157394 : Value(0.0); })))), f3_67847, ({ const Value t157395 = get(self, NM(846), SITE(96470)); ({ const Value t157396[] = {o_67841}; invoke(t157395, NM(1715), SITE(96471), t157396, uint32_t(1)); }); }), Value(t_67844)}; call(G.soonAt_1715, undefined, t157393, uint32_t(5)); }); double go4_67849 = std::fabs((num(y12_67848) - num(({ const Value t157397[] = {me_67788, get(T6_67786, NM(1583), SITE(96472)), to2_67790, Value(1.5), Value(t_67844)}; call(G.soonAt_1715, undefined, t157397, uint32_t(5)); })))); double stay_67850 = std::fabs((num(y12_67848) - num(({ const Value t157398[] = {me_67788, get(T6_67786, NM(1583), SITE(96473)), me_67788, Value(1.5), Value(t_67844)}; call(G.soonAt_1715, undefined, t157398, uint32_t(5)); }))));
if ((less(Value(go4_67849), NEAR8_67845, 0) && (stay_67850 > (go4_67849 + 0.05)))) {
(void)(to2_67790 = me_67788);
}
}
}
}
if ((less(v_67784, Value((-0.3)), 1) || (std::fabs((num(goal_67789) - num(me_67788))) > 0.3))) {
{
for (Walk t157399(get(T6_67786, NM(117), SITE(96474))); t157399.next();) { Value o_67851 = t157399.now();
if (((less(get(o_67851, NM(370), SITE(96475)), Value(0.0), 1) && !truthy(get(o_67851, NM(780), SITE(96476)))) && ({ double t157402 = std::fabs((num(get(o_67851, NM(103), SITE(96477))) - num(s2_67783))); (t157402 < ({ double t157401 = (num(({ Value t157400 = get(o_67851, NM(85), SITE(96478)); add(t157400, get(T6_67786, NM(85), SITE(96479))); })) / 2.0); (t157401 + (less(get(o_67851, NM(103), SITE(96481)), s2_67783, 0) ? (1.4 + (Jmax(0.0, (num(get(o_67851, NM(296), SITE(96480))) - num(v_67784))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_67852 = ({ const Value t157403 = self; ({ const Value t157404[] = {o_67851}; invoke(t157403, NM(450), SITE(96482), t157404, uint32_t(1)); }); }); double d_67853 = (num(get(o_67851, NM(81), SITE(96483))) - num(me_67788));
if ((std::fabs(d_67853) < 0.02)) {
continue;
}
if (((d_67853 > 0.0) && ({ Value t157405 = to2_67790; less(t157405, Value((num(get(o_67851, NM(81), SITE(96484))) - num(NEAR8_67852))), 1); }))) {
(void)(to2_67790 = Value(({ Value t157407 = to2_67790; Jmin(num(t157407), ({ double t157406 = (num(me_67788) - 0.1); Jmax(t157406, (num(get(o_67851, NM(81), SITE(96485))) - num(NEAR8_67852))); })); })));
} else {
if (((d_67853 < 0.0) && ({ Value t157408 = to2_67790; less(t157408, add(get(o_67851, NM(81), SITE(96486)), NEAR8_67852), 0); }))) {
(void)(to2_67790 = Value(({ Value t157410 = to2_67790; Jmax(num(t157410), ({ Value t157409 = add(me_67788, Value(0.1)); Jmin(num(t157409), num(add(get(o_67851, NM(81), SITE(96487)), NEAR8_67852))); })); })));
}
}
}
}
}
}
}
Value x_67795 = Value(({ Value t157413 = ({ const Value t157411 = self; ({ const Value t157412[] = {to2_67790, q2_67787}; invoke(t157411, NM(143), SITE(96488), t157412, uint32_t(2)); }); }); Jmax(num(t157413), Jmin(num(get(self, NM(776), SITE(96489))), (-0.15))); }));
{
Value e_67854 = ({ const Value t157414 = self; ({ const Value t157415[] = {Value(({ double t157420 = ({ double t157419 = (({ Value t157418 = ({ const Value t157416[] = {q2_67787}; call(G.farOf_299, undefined, t157416, uint32_t(1)); }); (num(t157418) - num(({ const Value t157417[] = {T6_67786}; call(G.halfOf_1700, undefined, t157417, uint32_t(1)); }))); }) - 0.1); (t157419 - G.OURS_289); }); (t157420 / G.LANE_288); })), q2_67787}; invoke(t157414, NM(143), SITE(96490), t157415, uint32_t(2)); }); });
if (truthy(({ const Value t157421 = get(self, NM(3009), SITE(96491)); truthy(t157421) ? t157421 : Value(holds_67792); }))) {
(void)(x_67795 = Value(({ Value t157428 = x_67795; (num(t157428) - ({ double t157427 = Jmax(0.0, ({ Value t157426 = ({ const Value t157422[] = {q2_67787}; call(G.farOf_299, undefined, t157422, uint32_t(1)); }); (num(t157426) - num(({ const Value t157423[] = {({ const Value t157424 = get(T6_67786, NM(4), SITE(96492)); ({ const Value t157425[] = {add(s2_67783, Value((num(v_67784) * 0.35)))}; invoke(t157424, NM(497), SITE(96493), t157425, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157423, uint32_t(1)); }))); })); (t157427 / G.LANE_288); })); })));
} else {
if ((less(x_67795, e_67854, 1) && less(x_67795, Value(0.3), 1))) {
(void)(x_67795 = e_67854);
}
}
}
if (!equal(({ const Value t157429 = self; ({ const Value t157430[] = {s2_67783, Value(Jmax(4.0, (num(v_67784) * 0.35)))}; invoke(t157429, NM(763), SITE(96494), t157430, uint32_t(2)); }); }), null)) {
(void)(x_67795 = Value((({ Value t157433 = get(T6_67786, NM(143), SITE(96497)); less(t157433, Value((num(get(q2_67787, NM(126), SITE(96498))) - 0.5)), 1); }) ? ({ Value t157431 = x_67795; Jmax(num(t157431), num(get(q2_67787, NM(126), SITE(96495)))); }) : ({ Value t157432 = x_67795; Jmin(num(t157432), Jmax(0.0, (num(get(q2_67787, NM(126), SITE(96496))) - 1.0))); }))));
}
{
Value r4_67855 = ({ const Value t157434 = get(T6_67786, NM(15), SITE(96499)); ({ const Value t157435[] = {s2_67783, v_67784, ((((less(get(q2_67787, NM(126), SITE(96501)), Value(1.5), 0) && equal(get(self, NM(152), SITE(96502)), null)) && equal(get(self, NM(117), SITE(96503)), Value(0.0))) && !truthy(get(T6_67786, NM(1140), SITE(96504)))) ? get(T6_67786, NM(3036), SITE(96500)) : Value(0.0))}; invoke(t157434, NM(491), SITE(96505), t157435, uint32_t(3)); }); });
if (!equal(r4_67855, null)) {
(void)(x_67795 = Value(({ Value t157438 = x_67795; Jmax(num(t157438), num(({ const Value t157436 = self; ({ const Value t157437[] = {r4_67855, q2_67787}; invoke(t157436, NM(143), SITE(96506), t157437, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t157439 = x_67795; set(self, NM(2993), t157439, SITE(96507)); t157439; });
}
// react 53420
Value w10590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67964 = c[0]; Value s2_67965 = c[1]; Value v_67966 = c[2]; Value N8_67967 = c[3]; Value t157762 = c[4]; if (t157762.undef()) t157762 = ({ const Value t157763 = self; ({ const Value t157764[] = {get(self, NM(776), SITE(96864))}; invoke(t157763, NM(8), SITE(96865), t157764, uint32_t(1)); }); }); Value goal_67968 = t157762; 
Value T6_67969 = get(self, NM(790), SITE(96866)); Value me_67970 = ({ const Value t157765 = self; ({ const Value t157766[] = {get(T6_67969, NM(143), SITE(96867))}; invoke(t157765, NM(8), SITE(96868), t157766, uint32_t(1)); }); });
(void)({ const double t157767 = Jmax(0.0, (num(get(self, NM(2437), SITE(96869))) - num(dt_67964))); set(self, NM(2437), Value(t157767), SITE(96870)); t157767; });
for (Walk t157768(get(T6_67969, NM(117), SITE(96871))); t157768.next();) { Value o_67973 = t157768.now();
if (((less(get(o_67973, NM(3020), SITE(96872)), Value(0.0), 1) && less(get(o_67973, NM(370), SITE(96873)), Value(0.0), 1)) && !truthy(get(o_67973, NM(780), SITE(96874))))) {
{
for (Walk t157769(get(T6_67969, NM(117), SITE(96875))); t157769.next();) { Value q2_67974 = t157769.now();
if (((((((!equal(q2_67974, o_67973) && less(get(q2_67974, NM(370), SITE(96876)), Value(0.0), 1)) && !truthy(get(q2_67974, NM(780), SITE(96877)))) && ({ Value t157770 = get(q2_67974, NM(103), SITE(96878)); less(t157770, get(o_67973, NM(103), SITE(96879)), 1); })) && (std::fabs(({ Value t157771 = get(q2_67974, NM(81), SITE(96880)); (num(t157771) - num(get(o_67973, NM(81), SITE(96881)))); })) < 0.58)) && ({ double t157776 = ({ double t157774 = ({ Value t157772 = get(q2_67974, NM(103), SITE(96882)); (num(t157772) - num(get(o_67973, NM(103), SITE(96883)))); }); (t157774 - (num(({ Value t157773 = get(q2_67974, NM(85), SITE(96884)); add(t157773, get(o_67973, NM(85), SITE(96885))); })) / 2.0)); }); (t157776 < (5.0 + (Jmax(0.0, ({ Value t157775 = get(o_67973, NM(296), SITE(96886)); (num(t157775) - num(get(q2_67974, NM(296), SITE(96887)))); })) * 2.4))); })) && !less(get(q2_67974, NM(3020), SITE(96888)), Value(0.3), 1))) {
(void)({ const Value t157777 = add(get(o_67973, NM(3020), SITE(96889)), Value(0.4)); set(q2_67974, NM(3020), t157777, SITE(96890)); t157777; });
}
}
}
}
}
bool shut3_67971 = (equal(N8_67967, Value(1.0)) && !truthy(({ const Value t157778 = self; ({ const Value t157779[] = {add(s2_67965, Value((num(v_67966) * 1.5)))}; invoke(t157778, NM(211), SITE(96891), t157779, uint32_t(1)); }); })));
bool shoved_67972 = false;
for (Walk t157780(get(T6_67969, NM(117), SITE(96892))); t157780.next();) { Value o_67975 = t157780.now();
{
if (truthy(({ const Value t157782 = get(o_67975, NM(780), SITE(96893)); truthy(t157782) ? t157782 : ({ const Value t157781 = get(o_67975, NM(822), SITE(96894)); !truthy(t157781) ? t157781 : Value(less(get(o_67975, NM(370), SITE(96895)), Value(0.0), 1)); }); }))) {
continue;
}
double d_67976 = (num(get(o_67975, NM(103), SITE(96896))) - num(s2_67965)); double half6_67977 = (num(({ Value t157783 = get(o_67975, NM(85), SITE(96897)); add(t157783, get(T6_67969, NM(85), SITE(96898))); })) / 2.0); double g_67978 = (std::fabs(d_67976) - half6_67977);
if ((g_67978 > 700.0)) {
continue;
}
Value NEAR8_67979 = ({ const Value t157784 = self; ({ const Value t157785[] = {o_67975}; invoke(t157784, NM(450), SITE(96899), t157785, uint32_t(1)); }); });
if (less(get(o_67975, NM(370), SITE(96900)), Value(0.0), 1)) {
{
double lat2_67980 = std::fabs((num(get(o_67975, NM(81), SITE(96901))) - num(me_67970))); bool path4_67981 = less(Value(Jmin(lat2_67980, std::fabs((num(get(o_67975, NM(81), SITE(96902))) - num(goal_67968))))), NEAR8_67979, 0); double rel_67982 = (num(v_67966) - num(get(o_67975, NM(296), SITE(96903))));
if (!path4_67981) {
{
(void)({ const double t157786 = 0.0; set(o_67975, NM(3020), Value(t157786), SITE(96904)); t157786; });
if (({ Value t157787 = get(o_67975, NM(3011), SITE(96905)); !equal(t157787, ({ 0.0; undefined; })); })) {
{
Value low9_67986 = ((less(get(o_67975, NM(776), SITE(96910)), Value(0.0), 1) && (d_67976 > 0.0)) ? Value(({ Value t157789 = get(o_67975, NM(3011), SITE(96906)); Jmax(num(t157789), ({ Value t157788 = get(o_67975, NM(2526), SITE(96907)); Jmin(num(t157788), num(get(o_67975, NM(296), SITE(96908)))); })); })) : get(o_67975, NM(3011), SITE(96909)));
(void)({ const double t157791 = Jmax(num(low9_67986), ({ Value t157790 = get(o_67975, NM(296), SITE(96911)); (num(t157790) - (((d_67976 < 0.0) ? 22.0 : 10.0) * num(dt_67964))); })); set(o_67975, NM(296), Value(t157791), SITE(96912)); t157791; });
if (less(get(o_67975, NM(296), SITE(96913)), low9_67986, 2)) {
(void)({ const Value t157792 = ({ 0.0; undefined; }); set(o_67975, NM(3011), t157792, SITE(96914)); t157792; });
}
}
}
}
}
if (((((({ Value t157793 = get(o_67975, NM(2987), SITE(96915)); !equal(t157793, ({ 0.0; undefined; })); }) && (d_67976 > 0.0)) && less(Value(lat2_67980), add(NEAR8_67979, Value(0.1)), 0)) && less(get(o_67975, NM(296), SITE(96916)), Value(9.0), 0)) && (rel_67982 > 3.0))) {
(void)({ const Value t157794 = o_67975; const Value t157796 = get(t157794, NM(296), SITE(96917)); const Value t157797 = add(t157796, Value(((((g_67978 > 14.0) || (lat2_67980 > 0.3)) ? 6.0 : 4.0) * num(dt_67964)))); set(t157794, NM(296), t157797, SITE(96918)); t157797; });
}
double t0_67983 = ((g_67978 < 0.0) ? 0.0 : ((rel_67982 > 0.3) ? (g_67978 / rel_67982) : 99.0));
if (less(get(o_67975, NM(3020), SITE(96919)), Value(0.0), 1)) {
{
(void)({ const Value t157798 = o_67975; const Value t157800 = get(t157798, NM(3020), SITE(96920)); const double t157801 = (num(t157800) - num(dt_67964)); set(t157798, NM(3020), Value(t157801), SITE(96921)); t157801; });
if ((({ Value t157802 = get(o_67975, NM(296), SITE(96922)); less(t157802, add(v_67966, Value(3.0)), 0); }) && !equal(get(o_67975, NM(152), SITE(96923)), TX(2164)))) {
(void)({ const Value t157803 = o_67975; const Value t157805 = get(t157803, NM(296), SITE(96924)); const Value t157806 = add(t157805, Value(((truthy(({ const Value t157809 = get(o_67975, NM(3046), SITE(96929)); !truthy(t157809) ? t157809 : Value((t0_67983 > 1.0)); })) ? (2.4 + (less(get(o_67975, NM(60), SITE(96926)), Value(0.0), 0) ? (-num(get(o_67975, NM(60), SITE(96925)))) : 0.0)) : (truthy(({ const Value t157807 = G.TRACTOR_1703; ({ const Value t157808[] = {get(o_67975, NM(152), SITE(96927))}; invoke(t157807, NM(84), SITE(96928), t157808, uint32_t(1)); }); })) ? 1.5 : (shut3_67971 ? 11.0 : 6.5))) * num(dt_67964)))); set(t157803, NM(296), t157806, SITE(96930)); t157806; });
}
}
} else {
(void)({ const bool t157810 = false; set(o_67975, NM(3046), Value(t157810), SITE(96931)); t157810; });
}
double t_67984 = ((g_67978 < 0.0) ? 0.0 : ((rel_67982 > 0.3) ? (g_67978 / rel_67982) : 99.0)); double far8_67985 = Jmin(1.5, ((2.0 * half6_67977) / Jmax(1.0, rel_67982)));
if (((({ Value t157811 = get(o_67975, NM(2987), SITE(96932)); !equal(t157811, ({ 0.0; undefined; })); }) && (d_67976 > (-half6_67977))) && (t_67984 < 2.8))) {
{
Value B14_67987 = ({ const Value t157812 = self; ({ const Value t157813[] = {Value(t_67984), Value((t_67984 + far8_67985)), o_67975}; invoke(t157812, NM(1266), SITE(96933), t157813, uint32_t(3)); }); }); Value z_67988 = ({ const Value t157814 = get(T6_67969, NM(4), SITE(96934)); ({ const Value t157815[] = {get(o_67975, NM(103), SITE(96935)), get(o_67975, NM(2987), SITE(96936)), Value(1.0)}; invoke(t157814, NM(493), SITE(96937), t157815, uint32_t(3)); }); });
if (truthy(({ const Value t157819 = ({ const Value t157816 = self; ({ const Value t157817[] = {o_67975, B14_67987, z_67988, Value(0.05)}; invoke(t157816, NM(1984), SITE(96938), t157817, uint32_t(4)); }); }); !truthy(t157819) ? t157819 : Value(!({ Value t157818 = get(o_67975, NM(1756), SITE(96939)); less(t157818, get(T6_67969, NM(502), SITE(96940)), 1); })); }))) {
{
Value r4_67989 = ({ const Value t157820 = self; ({ const Value t157821[] = {o_67975, Value(t_67984), B14_67987, Value(Jmin(9.0, ((t_67984 + far8_67985) + 1.5)))}; invoke(t157820, NM(474), SITE(96941), t157821, uint32_t(4)); }); });
if (truthy(r4_67989)) {
{
(void)({ const Value t157822 = add(get(T6_67969, NM(502), SITE(96942)), Value(0.25)); set(o_67975, NM(1756), t157822, SITE(96943)); t157822; });
(void)({ const Value t157823 = self; ({ const Value t157824[] = {o_67975, r4_67989, Value(t_67984), (truthy(get(r4_67989, NM(442), SITE(96944))) ? TX(11844) : TX(1404))}; invoke(t157823, NM(3041), SITE(96945), t157824, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t157825 = get(o_67975, NM(2987), SITE(96946)); !equal(t157825, ({ 0.0; undefined; })); }) && ({ Value t157826 = get(o_67975, NM(2987), SITE(96947)); less(t157826, Value((num(get(get(T6_67969, NM(732), SITE(96948)), NM(126), SITE(96949))) - 0.7)), 1); }))) {
(void)({ const Value t157827 = self; ({ const Value t157828[] = {o_67975, me_67970}; invoke(t157827, NM(706), SITE(96950), t157828, uint32_t(2)); }); });
}
if (({ Value t157829 = get(o_67975, NM(2987), SITE(96951)); !equal(t157829, ({ 0.0; undefined; })); })) {
{
if (((((g_67978 > 1.0) && ({ Value t157830 = get(o_67975, NM(2988), SITE(96952)); less(t157830, get(T6_67969, NM(502), SITE(96953)), 1); })) && equal(({ Value t157832; t157832 = ({ const Value t157833 = get(get(T6_67969, NM(1049), SITE(96954)), NM(1849), SITE(96955)); if (t157833.none()) goto L157831; get(t157833, NM(1416), SITE(96956)); }); L157831: t157832; }), o_67975)) && ({ Value t157834 = get(o_67975, NM(81), SITE(96957)); less(t157834, add(get(get(T6_67969, NM(732), SITE(96958)), NM(126), SITE(96959)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_67976 > ((-half6_67977) - 1.0)) && (((d_67976 < (half6_67977 + 5.0)) || ((rel_67982 > 0.0) && (t_67984 < 2.6))) || ({ Value t157835 = get(o_67975, NM(3047), SITE(96960)); less(t157835, get(T6_67969, NM(502), SITE(96961)), 1); }))) || (less(v_67966, Value((-0.3)), 0) && (d_67976 < (half6_67977 + 2.0))))) {
(void)({ const Value t157836 = get(T6_67969, NM(1049), SITE(96962)); ({ const Value t157837[] = {o_67975, get(o_67975, NM(2987), SITE(96963)), Value(0.7), Value(true)}; invoke(t157836, NM(2207), SITE(96964), t157837, uint32_t(4)); }); });
} else {
(void)({ const Value t157838 = self; ({ const Value t157839[] = {o_67975}; invoke(t157838, NM(715), SITE(96965), t157839, uint32_t(1)); }); });
}
}
}
if (((((d_67976 < 0.0) && path4_67981) && less(v_67966, Value((-0.3)), 0)) && ({ Value t157840 = get(o_67975, NM(2987), SITE(96966)); equal(t157840, ({ 0.0; undefined; })); }))) {
{
double u_67990 = (num(get(o_67975, NM(296), SITE(96967))) - num(v_67966)); double tb_67991 = (g_67978 / Jmax(0.5, u_67990));
if (less(Value(tb_67991), add(Value(4.0), ({ const Value t157841[] = {o_67975}; call(G.tailOf_1690, undefined, t157841, uint32_t(1)); })), 0)) {
(void)({ const Value t157842 = self; ({ const Value t157843[] = {o_67975, Value(tb_67991), ({ const Value t157844 = self; ({ const Value t157845[] = {Value(Jmin(tb_67991, 4.0)), Value((tb_67991 + ((2.0 * half6_67977) / Jmax(1.0, u_67990)))), o_67975}; invoke(t157844, NM(1266), SITE(96968), t157845, uint32_t(3)); }); }), Value(g_67978), Value(u_67990)}; invoke(t157842, NM(3048), SITE(96969), t157843, uint32_t(5)); }); });
}
}
}
if (((((((((d_67976 > 0.0) && path4_67981) && less(v_67966, Value(3.0), 1)) && less(v_67966, Value(24.0), 0)) && ({ Value t157846 = get(o_67975, NM(2987), SITE(96970)); equal(t157846, ({ 0.0; undefined; })); })) && !equal(get(o_67975, NM(152), SITE(96971)), TX(2164))) && (g_67978 < ((num(v_67966) * 2.3) + 3.0))) && (rel_67982 > (-1.5)))) {
{
(void)({ const Value t157849 = ({ Value t157848 = ({ const Value t157847 = get(o_67975, NM(3049), SITE(96972)); truthy(t157847) ? t157847 : Value(0.0); }); add(t157848, Value((num(dt_67964) * ((g_67978 < ((num(v_67966) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_67975, NM(3049), t157849, SITE(96973)); t157849; });
if (((({ Value t157853 = get(o_67975, NM(3049), SITE(96974)); less(t157853, ({ const Value t157851 = o_67975; Value t157850 = get(t157851, NM(3050), SITE(96975)); if (t157850.none()) { t157850 = Value((3.5 + (3.0 * num(({ const Value t157852 = T6_67969; invoke(t157852, NM(1383), SITE(96977), nullptr, uint32_t(0)); }))))); set(t157851, NM(3050), t157850, SITE(96976)); } t157850; }), 1); }) && !({ Value t157854 = get(o_67975, NM(3040), SITE(96978)); less(t157854, get(T6_67969, NM(502), SITE(96979)), 1); })) && ({ Value t157859 = get(({ const Value t157855 = T6_67969; ({ const Value t157856[] = {o_67975, get(o_67975, NM(81), SITE(96980)), ({ const Value t157858 = self; Value t157857 = get(t157858, NM(61), SITE(96981)); if (!truthy(t157857)) { t157857 = Value(object()); set(t157858, NM(61), t157857, SITE(96982)); } t157857; })}; invoke(t157855, NM(256), SITE(96983), t157856, uint32_t(3)); }); }), NM(149), SITE(96984)); less(t157859, Value((25.0 + (2.0 * num(get(o_67975, NM(296), SITE(96985)))))), 1); }))) {
{
(void)({ const Value t157860 = add(get(T6_67969, NM(502), SITE(96986)), Value(0.7)); set(o_67975, NM(3040), t157860, SITE(96987)); t157860; });
Value B14_67992 = ({ const Value t157861 = self; ({ const Value t157862[] = {Value(1.0), Value(4.0), o_67975}; invoke(t157861, NM(1266), SITE(96988), t157862, uint32_t(3)); }); });
(void)({ const double t157863 = 1.0; set(get(self, NM(846), SITE(96989)), NM(989), Value(t157863), SITE(96990)); t157863; });
Value r4_67993 = ({ const Value t157864 = self; ({ const Value t157865[] = {o_67975, Value(2.4), B14_67992, Value(7.0)}; invoke(t157864, NM(474), SITE(96991), t157865, uint32_t(4)); }); });
(void)({ const double t157866 = 0.0; set(get(self, NM(846), SITE(96992)), NM(989), Value(t157866), SITE(96993)); t157866; });
if (truthy(({ const Value t157868 = ({ const Value t157867 = r4_67993; !truthy(t157867) ? t157867 : Value(!less(get(r4_67993, NM(1069), SITE(96994)), Value(0.0), 1)); }); !truthy(t157868) ? t157868 : Value(!truthy(get(r4_67993, NM(3018), SITE(96995)))); }))) {
{
(void)({ const double t157869 = 0.0; set(o_67975, NM(3049), Value(t157869), SITE(96996)); t157869; });
(void)({ const double t157870 = 0.0; set(o_67975, NM(3020), Value(t157870), SITE(96997)); t157870; });
(void)({ const Value t157871 = add(get(T6_67969, NM(502), SITE(96998)), Value(7.0)); set(o_67975, NM(3047), t157871, SITE(96999)); t157871; });
(void)({ const double t157872 = 7.0; set(o_67975, NM(2958), Value(t157872), SITE(97000)); t157872; });
(void)({ const Value t157873 = self; ({ const Value t157874[] = {o_67975, r4_67993, Value(2.4), (truthy(get(r4_67993, NM(442), SITE(97001))) ? TX(11844) : TX(1404))}; invoke(t157873, NM(3041), SITE(97002), t157874, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_67975, NM(3049), SITE(97003)), Value(0.0), 1)) {
(void)({ const Value t157875 = o_67975; const Value t157877 = get(t157875, NM(3049), SITE(97004)); const double t157878 = (num(t157877) - num(dt_67964)); set(t157875, NM(3049), Value(t157878), SITE(97005)); t157878; });
}
}
if ((((d_67976 > 0.0) && path4_67981) && less(v_67966, Value(2.0), 1))) {
{
if ((t_67984 < 2.2)) {
(void)({ const bool t157879 = true; set(T6_67969, NM(1155), Value(t157879), SITE(97006)); t157879; });
}
if ((((less(N8_67967, Value(1.0), 1) && less(get(o_67975, NM(776), SITE(97007)), Value(0.0), 1)) && less(Value(t_67984), ({ const Value t157880 = self; ({ const Value t157881[] = {o_67975}; invoke(t157880, NM(1764), SITE(97008), t157881, uint32_t(1)); }); }), 0)) && ({ Value t157882 = get(o_67975, NM(3051), SITE(97009)); equal(t157882, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t157884 = less(({ const Value t157883 = T6_67969; invoke(t157883, NM(1383), SITE(97010), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_67975, NM(3051), Value(t157884), SITE(97011)); t157884; });
if (truthy(get(o_67975, NM(3051), SITE(97012)))) {
{
(void)({ const double t157885 = 4.0; set(o_67975, NM(2958), Value(t157885), SITE(97013)); t157885; });
(void)({ const double t157886 = 0.0; set(o_67975, NM(2959), Value(t157886), SITE(97014)); t157886; });
}
}
}
}
if ((((less(Value(t_67984), ({ Value t157890 = ({ double t157889 = (3.7 + (1.7 * num(({ const Value t157887 = self; invoke(t157887, NM(1314), SITE(97015), nullptr, uint32_t(0)); })))); add(Value(t157889), ({ const Value t157888[] = {o_67975}; call(G.tailOf_1690, undefined, t157888, uint32_t(1)); })); }); add(t157890, Value((less(get(o_67975, NM(85), SITE(97016)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }), 0) || ((g_67978 < 1.6) && (rel_67982 > (-0.4)))) && ({ Value t157891 = get(o_67975, NM(2987), SITE(97017)); equal(t157891, ({ 0.0; undefined; })); })) && !(less(get(o_67975, NM(3020), SITE(97018)), Value(0.0), 1) && (rel_67982 < 9.0)))) {
{
Value B14_67994 = ({ const Value t157892 = self; ({ const Value t157893[] = {Value(Jmin(t_67984, 4.0)), Value((t_67984 + far8_67985)), o_67975}; invoke(t157892, NM(1266), SITE(97019), t157893, uint32_t(3)); }); });
if (truthy(({ const Value t157897 = ({ const Value t157894 = self; ({ const Value t157895[] = {o_67975, B14_67994}; invoke(t157894, NM(1984), SITE(97020), t157895, uint32_t(2)); }); }); !truthy(t157897) ? t157897 : Value(!truthy(({ const Value t157896 = get(T6_67969, NM(2203), SITE(97021)); !truthy(t157896) ? t157896 : Value((rel_67982 < 9.0)); }))); }))) {
(void)({ const Value t157898 = self; ({ const Value t157899[] = {o_67975, v_67966, N8_67967, Value(t_67984), B14_67994, Value(rel_67982)}; invoke(t157898, NM(2253), SITE(97022), t157899, uint32_t(6)); }); });
}
}
}
if ((((lat2_67980 < (num(NEAR8_67979) - 0.06)) && (rel_67982 < 12.0)) && (({ Value t157900 = get(o_67975, NM(2987), SITE(97023)); equal(t157900, ({ 0.0; undefined; })); }) || (g_67978 < 4.0)))) {
{
double g0_67995 = (1.2 + (0.22 * Jmin(num(v_67966), 14.0))); double b_67996 = ((rel_67982 > 0.0) ? ((rel_67982 * rel_67982) / (2.0 * Jmax(0.4, (g_67978 - g0_67995)))) : 0.0); double a2_67997 = Jmax(((b_67996 > 1.6) ? (b_67996 * 1.15) : 0.0), ((g_67978 < g0_67995) ? ((g0_67995 - g_67978) * 2.5) : 0.0));
if ((a2_67997 > 0.0)) {
{
(void)({ const Value t157902 = o_67975; Value t157901 = get(t157902, NM(3011), SITE(97024)); if (t157901.none()) { t157901 = get(o_67975, NM(296), SITE(97026)); set(t157902, NM(3011), t157901, SITE(97025)); } t157901; });
(void)({ const double t157907 = ({ Value t157906 = get(o_67975, NM(296), SITE(97027)); Jmax(num(t157906), ({ Value t157905 = add(v_67966, Value(1.5)); Jmin(num(t157905), num(({ Value t157904 = get(o_67975, NM(296), SITE(97028)); add(t157904, Value(((Jmin(6.0, a2_67997) + Jmax(0.0, (-num(({ const Value t157903 = get(o_67975, NM(60), SITE(97029)); truthy(t157903) ? t157903 : Value(0.0); }))))) * num(dt_67964)))); }))); })); }); set(o_67975, NM(296), Value(t157907), SITE(97030)); t157907; });
(void)(shoved_67972 = true);
}
}
}
}
if (((lat2_67980 < (num(NEAR8_67979) - 0.06)) && (g_67978 < ((rel_67982 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t157909 = o_67975; Value t157908 = get(t157909, NM(3011), SITE(97031)); if (t157908.none()) { t157908 = get(o_67975, NM(296), SITE(97033)); set(t157909, NM(3011), t157908, SITE(97032)); } t157908; });
(void)({ const double t157911 = ({ Value t157910 = get(o_67975, NM(296), SITE(97034)); Jmax(num(t157910), num(add(v_67966, Value(1.2)))); }); set(o_67975, NM(296), Value(t157911), SITE(97035)); t157911; });
(void)({ const double t157915 = ({ Value t157914 = get(o_67975, NM(103), SITE(97036)); Jmax(num(t157914), ({ Value t157913 = add(add(s2_67965, Value(half6_67977)), Value(0.9)); Jmin(num(t157913), num(({ Value t157912 = get(o_67975, NM(103), SITE(97037)); add(t157912, Value((9.0 * num(dt_67964)))); }))); })); }); set(o_67975, NM(103), Value(t157915), SITE(97038)); t157915; });
(void)(shoved_67972 = true);
}
}
}
} else {
if ((((((d_67976 < 0.0) && less(Value(lat2_67980), NEAR8_67979, 0)) && ({ Value t157916 = get(o_67975, NM(296), SITE(97039)); less(t157916, add(v_67966, Value(4.0)), 1); })) && ((g_67978 / (num(get(o_67975, NM(296), SITE(97040))) - num(v_67966))) < 1.1)) && !({ Value t157917 = get(o_67975, NM(732), SITE(97041)); less(t157917, get(T6_67969, NM(502), SITE(97042)), 1); }))) {
{
(void)({ const Value t157918 = add(get(T6_67969, NM(502), SITE(97043)), Value(5.0)); set(o_67975, NM(732), t157918, SITE(97044)); t157918; });
({ const Value t157919 = get(self, NM(1972), SITE(97045)); const Value t157921 = get(t157919, NM(485), SITE(97046)); const double t157922 = (num(t157921) + 1.0); set(t157919, NM(485), Value(t157922), SITE(97047)); t157922; });
(void)({ const Value t157923 = self; ({ const Value t157924[] = {o_67975, Value(((rel_67982 < (-8.0)) ? G.LONG2_1620 : G.DOUBLE_1621)), TX(11846)}; invoke(t157923, NM(2343), SITE(97048), t157924, uint32_t(3)); }); });
}
}
}
if (((((((((g_67978 < 0.6) && !truthy(({ const Value t157925 = self; ({ const Value t157926[] = {Value(d_67976), Value(half6_67977), Value(rel_67982)}; invoke(t157925, NM(1135), SITE(97049), t157926, uint32_t(3)); }); }))) && (lat2_67980 > 0.02)) && (lat2_67980 < 1.3)) && less(Value(std::fabs((num(goal_67968) - num(get(o_67975, NM(81), SITE(97050)))))), NEAR8_67979, 0)) && (std::fabs((num(goal_67968) - num(me_67970))) > 0.06)) && ({ double t157927 = Jsign((num(goal_67968) - num(me_67970))); (t157927 == Jsign((num(get(o_67975, NM(81), SITE(97051))) - num(me_67970)))); })) && !({ Value t157928 = get(o_67975, NM(3040), SITE(97052)); less(t157928, get(T6_67969, NM(502), SITE(97053)), 1); }))) {
{
(void)({ const Value t157929 = add(get(T6_67969, NM(502), SITE(97054)), Value(2.0)); set(o_67975, NM(3040), t157929, SITE(97055)); t157929; });
({ const Value t157930 = get(self, NM(1972), SITE(97056)); const Value t157932 = get(t157930, NM(3021), SITE(97057)); const double t157933 = (num(t157932) + 1.0); set(t157930, NM(3021), Value(t157933), SITE(97058)); t157933; });
(void)({ const double t157934 = 1.0; set(self, NM(2437), Value(t157934), SITE(97059)); t157934; });
(void)({ const Value t157935 = TX(1195); set(self, NM(1286), t157935, SITE(97060)); t157935; });
(void)({ const Value t157936 = self; ({ const Value t157937[] = {o_67975, Value(G.LONG2_1620), TX(11841), Value(0.05), Value(true)}; invoke(t157936, NM(2343), SITE(97061), t157937, uint32_t(5)); }); });
double up6_67998 = (less(goal_67968, me_67970, 1) ? 1.0 : (-1.0)); Value h4_67999 = ({ const Value t157938[] = {T6_67969}; call(G.halfOf_1700, undefined, t157938, uint32_t(1)); }); double z0_68000 = ({ double t157939 = G.OURS_289; (t157939 + (G.LANE_288 * num(goal_67968))); });
(void)({ const Value t157940 = o_67975; set(get(self, NM(846), SITE(97062)), NM(382), t157940, SITE(97063)); t157940; });
Value r4_68001 = ({ const Value t157941 = get(self, NM(846), SITE(97064)); ({ const Value t157942[] = {o_67975, Value(0.35), made(SHAPE(1647), {Value((z0_68000 - num(h4_67999))), add(Value(z0_68000), h4_67999)}), Value(2.5)}; invoke(t157941, NM(208), SITE(97065), t157942, uint32_t(4)); }); });
(void)({ const Value t157943 = null; set(get(self, NM(846), SITE(97066)), NM(382), t157943, SITE(97067)); t157943; });
if (truthy(({ const Value t157947 = r4_68001; !truthy(t157947) ? t157947 : Value(((({ Value t157946 = get(r4_68001, NM(493), SITE(97068)); (num(t157946) - num(({ const Value t157944 = get(self, NM(846), SITE(97069)); ({ const Value t157945[] = {o_67975}; invoke(t157944, NM(493), SITE(97070), t157945, uint32_t(1)); }); }))); }) * up6_67998) > 0.0)); }))) {
(void)({ const Value t157948 = self; ({ const Value t157949[] = {o_67975, r4_68001, Value(0.35), TX(1404)}; invoke(t157948, NM(3041), SITE(97071), t157949, uint32_t(4)); }); });
} else {
(void)({ const double t157950 = ((d_67976 > 0.0) ? 1.0 : (-1.0)); set(o_67975, NM(3052), Value(t157950), SITE(97072)); t157950; });
}
}
}
if (truthy(get(o_67975, NM(3052), SITE(97073)))) {
{
if (((g_67978 > 1.6) || ((lat2_67980 > 1.3) && (std::fabs((num(goal_67968) - num(get(o_67975, NM(81), SITE(97074))))) > 1.0)))) {
(void)({ const double t157951 = 0.0; set(o_67975, NM(3052), Value(t157951), SITE(97075)); t157951; });
} else {
if (less(get(o_67975, NM(3052), SITE(97076)), Value(0.0), 1)) {
(void)({ const Value t157952 = o_67975; const Value t157954 = get(t157952, NM(296), SITE(97077)); const Value t157955 = add(t157954, Value((Jmax(0.0, ({ double t157957 = (less(get(o_67975, NM(296), SITE(97078)), Value(6.0), 0) ? 4.5 : 8.0); (t157957 - Jmax(0.0, num(({ const Value t157956 = get(o_67975, NM(60), SITE(97079)); truthy(t157956) ? t157956 : Value(0.0); })))); })) * num(dt_67964)))); set(t157952, NM(296), t157955, SITE(97080)); t157955; });
} else {
(void)({ const double t157961 = Jmax(0.0, ({ Value t157960 = get(o_67975, NM(296), SITE(97081)); (num(t157960) - (num(({ const Value t157958[] = {Value((9.2 + Jmin(0.0, num(({ const Value t157959 = get(o_67975, NM(60), SITE(97082)); truthy(t157959) ? t157959 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t157958, uint32_t(3)); })) * num(dt_67964))); })); set(o_67975, NM(296), Value(t157961), SITE(97083)); t157961; });
}
}
}
}
}
} else {
(void)({ const Value t157962 = self; ({ const Value t157963[] = {o_67975, dt_67964, s2_67965, v_67966, Value(d_67976), Value(half6_67977)}; invoke(t157962, NM(3053), SITE(97084), t157963, uint32_t(6)); }); });
}
}
}
if (shoved_67972) {
{
Value l_68002 = ({ const Value t157966 = ({ const Value t157964 = get(T6_67969, NM(117), SITE(97085)); ({ const Value t157965[] = {Value(function(w10591, "", 1, {s2_67965, me_67970}, 2))}; invoke(t157964, NM(70), SITE(97086), t157965, uint32_t(1)); }); }); ({ const Value t157967[] = {Value(function(w10592, "", 2, {}, 2))}; invoke(t157966, NM(78), SITE(97087), t157967, uint32_t(1)); }); });
{ double i_68006 = 1.0;
for (; ({ double t157969 = i_68006; less(Value(t157969), lengthOf(l_68002, SITE(97088)), 0); }); (i_68006 = (i_68006 + 1.0))) {
{
Value p_68007 = element(l_68002, (i_68006 - 1.0)); Value q2_68008 = element(l_68002, i_68006); Value need3_68009 = add(({ Value t157971 = get(p_68007, NM(103), SITE(97089)); add(t157971, Value((num(({ Value t157970 = get(p_68007, NM(85), SITE(97090)); add(t157970, get(q2_68008, NM(85), SITE(97091))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68008, NM(103), SITE(97092)), need3_68009, 0)) {
{
(void)({ const double t157973 = Jmin(num(need3_68009), num(({ Value t157972 = get(q2_68008, NM(103), SITE(97093)); add(t157972, Value((9.0 * num(dt_67964)))); }))); set(q2_68008, NM(103), Value(t157973), SITE(97094)); t157973; });
(void)({ const Value t157975 = q2_68008; Value t157974 = get(t157975, NM(3011), SITE(97095)); if (t157974.none()) { t157974 = get(q2_68008, NM(296), SITE(97097)); set(t157975, NM(3011), t157974, SITE(97096)); } t157974; });
(void)({ const double t157977 = ({ Value t157976 = get(q2_68008, NM(296), SITE(97098)); Jmax(num(t157976), num(get(p_68007, NM(296), SITE(97099)))); }); set(q2_68008, NM(296), Value(t157977), SITE(97100)); t157977; });
(void)({ const double t157979 = Jmax(num(({ const Value t157978 = get(q2_68008, NM(3020), SITE(97101)); truthy(t157978) ? t157978 : Value(0.0); })), 1.0); set(q2_68008, NM(3020), Value(t157979), SITE(97102)); t157979; });
}
}
}
} }
}
}
return undefined;
}
// soonAt 53630
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value y_68035 = c[0]; Value u_68036 = c[1]; Value to2_68037 = c[2]; Value rate_68038 = c[3]; Value t_68039 = c[4]; 
double a2_68040 = Jmin(num(t_68039), 0.3); Value x_68041 = add(y_68035, Value((num(u_68036) * a2_68040))); double r4_68042 = (num(rate_68038) * (num(t_68039) - a2_68040));
return add(x_68041, ({ const Value t158100[] = {Value((num(to2_68037) - num(x_68041))), Value((-r4_68042)), Value(r4_68042)}; call(G.clamp4_264, undefined, t158100, uint32_t(3)); }));
}
// yields 54494
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68417 = c[0]; Value a2_68418 = c[1]; Value dt_68419 = c[2]; 
bool w_68420 = false;
for (Walk t159275(get(self, NM(3065), SITE(98443))); t159275.next();) { Value x_68421 = t159275.now();
{
if (truthy(({ const bool t159281 = ({ Value t159276 = get(o_68417, NM(103), SITE(98444)); less(t159276, add(get(x_68421, NM(103), SITE(98445)), Value(2.0)), 0); }); t159281 ? Value(t159281) : ({ const Value t159277 = get(self, NM(3015), SITE(98446)); ({ const Value t159278[] = {x_68421, Value(({ Value t159280 = get(x_68421, NM(81), SITE(98447)); Jmax(num(t159280), num(({ const Value t159279 = get(x_68421, NM(1136), SITE(98448)); truthy(t159279) ? t159279 : Value(0.0); }))); })), o_68417}; invoke(t159277, NM(1849), SITE(98449), t159278, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_68422 = (truthy(({ const Value t159291 = get(x_68421, NM(3066), SITE(98463)); !truthy(t159291) ? t159291 : Value(!less(get(x_68421, NM(2986), SITE(98464)), Value(1.0), 1)); })) ? ({ Value t159284 = ({ Value t159283 = add(({ Value t159282 = get(x_68421, NM(103), SITE(98450)); add(t159282, Value((num(get(x_68421, NM(85), SITE(98451))) / 2.0))); }), Value(5.0)); add(t159283, get(x_68421, NM(296), SITE(98452))); }); add(t159284, Value((13.0 * Jmax(0.0, num(get(x_68421, NM(81), SITE(98453))))))); }) : (truthy(({ const Value t159290 = get(x_68421, NM(1257), SITE(98461)); truthy(t159290) ? t159290 : Value(!truthy(get(x_68421, NM(3061), SITE(98462)))); })) ? ({ Value t159286 = add(({ Value t159285 = get(x_68421, NM(103), SITE(98454)); add(t159285, Value((num(get(x_68421, NM(85), SITE(98455))) / 2.0))); }), Value(8.0)); add(t159286, Value((2.0 * num(get(x_68421, NM(296), SITE(98456)))))); }) : Value((({ Value t159289 = get(x_68421, NM(3061), SITE(98457)); Jmax(num(t159289), num(({ Value t159288 = ({ Value t159287 = get(x_68421, NM(103), SITE(98458)); add(t159287, Value((num(get(x_68421, NM(85), SITE(98459))) / 2.0))); }); add(t159288, get(x_68421, NM(296), SITE(98460))); }))); }) + 3.0)))); double g_68423 = (({ Value t159292 = get(o_68417, NM(103), SITE(98465)); (num(t159292) - (num(get(o_68417, NM(85), SITE(98466))) / 2.0)); }) - num(E2_68422)); double T6_68424 = (truthy(get(x_68421, NM(1257), SITE(98470))) ? 6.0 : (!truthy(get(x_68421, NM(3061), SITE(98469))) ? 3.0 : Jmax(1.0, ({ Value t159293 = get(x_68421, NM(3060), SITE(98467)); (num(t159293) - num(get(self, NM(502), SITE(98468)))); }))));
if ((less(get(o_68417, NM(296), SITE(98471)), Value(0.5), 1) && ((g_68423 / num(get(o_68417, NM(296), SITE(98472)))) > (T6_68424 + 1.0)))) {
continue;
}
double b_68425 = 2.2; double va_68426 = std::sqrt(((2.0 * b_68425) * Jmax(0.0, g_68423)));
if (less(Value(va_68426), add(get(o_68417, NM(296), SITE(98473)), Value(3.0)), 1)) {
continue;
}
(void)(w_68420 = true);
if (({ Value t159295 = ({ const Value t159294 = get(o_68417, NM(3075), SITE(98474)); truthy(t159294) ? t159294 : Value(0.0); }); less(t159295, Value((truthy(get(x_68421, NM(3066), SITE(98475))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_68418 = Value(({ Value t159298 = a2_68418; Jmin(num(t159298), num(({ const Value t159296[] = {Value(({ double t159297 = (((g_68423 > 0.0) && less(get(o_68417, NM(296), SITE(98476)), Value(0.5), 1)) ? (-b_68425) : ((g_68423 > 0.0) ? 0.0 : (-7.0))); (t159297 + ((va_68426 - num(get(o_68417, NM(296), SITE(98477)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159296, uint32_t(3)); }))); })));
(void)({ const double t159299 = 0.0; set(o_68417, NM(3076), Value(t159299), SITE(98478)); t159299; });
}
}
}
}
{
Value E2_68427 = ({ const Value t159300 = get(self, NM(3015), SITE(98479)); ({ const Value t159301[] = {o_68417}; invoke(t159300, NM(3047), SITE(98480), t159301, uint32_t(1)); }); });
if (!equal(E2_68427, null)) {
{
double g_68428 = (({ Value t159302 = get(o_68417, NM(103), SITE(98481)); (num(t159302) - (num(get(o_68417, NM(85), SITE(98482))) / 2.0)); }) - num(E2_68427)); double va_68429 = std::sqrt((3.4 * Jmax(0.0, g_68428)));
if (((g_68428 > (-2.0)) && less(Value(va_68429), add(get(o_68417, NM(296), SITE(98483)), Value(3.0)), 0))) {
{
(void)(a2_68418 = Value(({ Value t159305 = a2_68418; Jmin(num(t159305), num(({ const Value t159303[] = {Value(({ double t159304 = (((g_68428 > 0.0) && less(get(o_68417, NM(296), SITE(98484)), Value(0.5), 1)) ? (-1.7) : ((g_68428 > 0.0) ? 0.0 : (-5.0))); (t159304 + ((va_68429 - num(get(o_68417, NM(296), SITE(98485)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t159303, uint32_t(3)); }))); })));
(void)({ const double t159306 = 0.0; set(o_68417, NM(3076), Value(t159306), SITE(98486)); t159306; });
}
}
}
}
}
if (!w_68420) {
(void)({ const double t159307 = 0.0; set(o_68417, NM(3075), Value(t159307), SITE(98487)); t159307; });
} else {
if (less(get(o_68417, NM(296), SITE(98488)), Value(0.5), 0)) {
(void)({ const Value t159309 = add(({ const Value t159308 = get(o_68417, NM(3075), SITE(98489)); truthy(t159308) ? t159308 : Value(0.0); }), dt_68419); set(o_68417, NM(3075), t159309, SITE(98490)); t159309; });
}
}
return a2_68418;
}
// function 56191
Value w10790(const Call& c) { (void)c;   const Value a2_69052 = c.fn->held_()[0]; const double m3_69054 = num(c.fn->held_()[1]); const Value b_69053 = c.fn->held_()[2];  Value i_69055 = c[0]; 
return Value((less(a2_69052, add(get(i_69055, NM(103), SITE(100847)), Value(m3_69054)), 0) && less(b_69053, Value((num(get(i_69055, NM(103), SITE(100848))) - m3_69054)), 1)));
}
// function 56492
Value w10846(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69386 = c.fn->held_()[0]; const Value G22_69387 = c.fn->held_()[1];  Value v_69395 = c[0]; Value i_69396 = c[1]; 
return ({ const Value t161882[] = {Value((({ double t161884 = ({ double t161883 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69396)) * 0.5); (t161883 + (num(element(S44_69386, i_69396)) * 0.2)); }); (t161884 + (num(element(G22_69387, i_69396)) * 0.3)); }) / num(v_69395))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t161882, uint32_t(3)); });
}
// tug 56685
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value t_69535 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t162130[] = {Value((num(t_69535) * 6.0))}; call(G.sin3_1842, undefined, t162130, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// warrior 56717
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value t_69559 = c[0]; 
return made(SHAPE(1726), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t162161[] = {t_69559}; call(G.sin3_1842, undefined, t162161, uint32_t(1)); }))))});
}
// P5 57722
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69636 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162293[] = {s2_69636}; construct(global(NM(274), SITE(101056)), t162293, uint32_t(1)); }) : s2_69636);
}
// spines 60013
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value from4_69786 = c[0]; Value to2_69787 = c[1]; Value n3_69788 = c[2]; Value h4_69789 = c[3]; Value y_69790 = c[4]; 
Value s2_69791 = TX(2);
{ double i_69792 = 0.0;
for (; less(Value(i_69792), n3_69788, 0); (i_69792 = (i_69792 + 1.0))) {
{
double u_69793 = ({ double t162535 = i_69792; (t162535 / (num(n3_69788) - 1.0)); }); Value X_69794 = ({ const Value t162536[] = {from4_69786, to2_69787, Value(u_69793)}; call(G.mix3_265, undefined, t162536, uint32_t(3)); }); Value Y_69795 = ({ const Value t162537[] = {X_69794}; call(y_69790, undefined, t162537, uint32_t(1)); }); double H7_69796 = ({ Value t162540 = ({ const Value t162538[] = {Value(u_69793)}; call(h4_69789, undefined, t162538, uint32_t(1)); }); (num(t162540) * (0.8 + (0.4 * num(({ const Value t162539[] = {Value(i_69792), Value(77.0)}; call(G.hash_268, undefined, t162539, uint32_t(2)); }))))); }); double w_69797 = ((num(({ const Value t162541[] = {Value((num(to2_69787) - num(from4_69786)))}; call(G.abs4_1920, undefined, t162541, uint32_t(1)); })) / num(n3_69788)) * 0.62);
(void)(s2_69791 = ({ Value t162562 = s2_69791; add(t162562, glue({TX(89), ({ const Value t162542 = add(X_69794, Value(w_69797)); ({ const Value t162543[] = {Value(4.0)}; invoke(t162542, NM(437), SITE(101168), t162543, uint32_t(1)); }); }), TX(67), ({ const Value t162544 = Value((num(Y_69795) - 0.008)); ({ const Value t162545[] = {Value(4.0)}; invoke(t162544, NM(437), SITE(101169), t162545, uint32_t(1)); }); }), TX(393), ({ const Value t162546 = add(X_69794, Value(0.002)); ({ const Value t162547[] = {Value(4.0)}; invoke(t162546, NM(437), SITE(101170), t162547, uint32_t(1)); }); }), TX(67), ({ const Value t162548 = add(Y_69795, Value((H7_69796 * 0.6))); ({ const Value t162549[] = {Value(4.0)}; invoke(t162548, NM(437), SITE(101171), t162549, uint32_t(1)); }); }), TX(67), ({ const Value t162550 = Value((num(X_69794) - (H7_69796 * 0.62))); ({ const Value t162551[] = {Value(4.0)}; invoke(t162550, NM(437), SITE(101172), t162551, uint32_t(1)); }); }), TX(67), ({ const Value t162552 = add(Y_69795, Value(H7_69796)); ({ const Value t162553[] = {Value(4.0)}; invoke(t162552, NM(437), SITE(101173), t162553, uint32_t(1)); }); }), TX(393), ({ const Value t162554 = Value((num(X_69794) - (w_69797 * 0.9))); ({ const Value t162555[] = {Value(4.0)}; invoke(t162554, NM(437), SITE(101174), t162555, uint32_t(1)); }); }), TX(67), ({ const Value t162556 = add(Y_69795, Value((H7_69796 * 0.3))); ({ const Value t162557[] = {Value(4.0)}; invoke(t162556, NM(437), SITE(101175), t162557, uint32_t(1)); }); }), TX(67), ({ const Value t162558 = Value((num(X_69794) - w_69797)); ({ const Value t162559[] = {Value(4.0)}; invoke(t162558, NM(437), SITE(101176), t162559, uint32_t(1)); }); }), TX(67), ({ const Value t162560 = Value((num(Y_69795) - 0.008)); ({ const Value t162561[] = {Value(4.0)}; invoke(t162560, NM(437), SITE(101177), t162561, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
return s2_69791;
}
// r 61006
Value w11092(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70055 = c.fn->held_()[0]; const double id_70073 = num(c.fn->held_()[1]);  Value n4_70076 = c[0]; 
return ({ const Value t163093[] = {get(w_70055, NM(492), SITE(101546)), add(Value(964.0), n4_70076), Value(id_70073)}; call(G.hash_268, undefined, t163093, uint32_t(3)); });
}
// swing 61030
Value w11097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70090 = c[0]; Value b_70091 = c[1]; Value side8_70092 = c[2]; 
double d_70093 = 99.0;
for (Walk t163119(({ const Value t163120 = get(self, NM(4), SITE(101564)); ({ const Value t163121[] = {Value((num(a2_70090) - 40.0)), add(b_70091, Value(40.0)), TX(495)}; invoke(t163120, NM(100), SITE(101565), t163121, uint32_t(3)); }); })); t163119.next();) { Value i_70094 = t163119.now();
(void)(d_70093 = ({ double t163123 = d_70093; Jmin(t163123, ({ double t163122 = (num(get(i_70094, NM(103), SITE(101566))) - num(b_70091)); Jmax(Jmax(0.0, t163122), (num(a2_70090) - num(get(i_70094, NM(101), SITE(101567))))); })); }));
}
return ((d_70093 > 26.0) ? null : ({ const Value t163124[] = {Value(0.24), ({ const Value t163125[] = {({ const Value t163126 = get(self, NM(4), SITE(101568)); ({ const Value t163127[] = {(truthy(d_70093) ? Value((num(add(a2_70090, b_70091)) / 2.0)) : a2_70090)}; invoke(t163126, NM(497), SITE(101569), t163127, uint32_t(1)); }); }), side8_70092}; call(G.railOff_1980, undefined, t163125, uint32_t(2)); }), ({ const Value t163128[] = {Value(d_70093), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163128, uint32_t(3)); })}; call(G.mix3_265, undefined, t163124, uint32_t(3)); }));
}
// function 62236
Value w11210(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70531 = c.fn->held_()[0]; const Value B14_70533 = c.fn->held_()[1]; const Value T6_70534 = c.fn->held_()[2];  Value t_70549 = c[0]; Value e_70550 = c[1]; 
return ({ const Value t164554[] = {K2_70531, B14_70533, T6_70534, t_70549, Value((-0.5)), Value((8.05 - (num(e_70550) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2066, undefined, t164554, uint32_t(9)); });
}
// walkers 62884
Value w11246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165116 = ({ const Value t165115 = ({ Value t165112; t165112 = ({ const Value t165113 = self; const Value t165114 = get(t165113, NM(505), SITE(102842)); if (t165114.none()) goto L165111; call(t165114, t165113, nullptr, uint32_t(0)); }); L165111: t165112; }); truthy(t165115) ? t165115 : Value(array()); }); ({ const Value t165117[] = {Value(function(w11247, "", 1, {}, 2))}; invoke(t165116, NM(16), SITE(102843), t165117, uint32_t(1)); }); });
}
// function 62924
Value w11259(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70755 = c.fn->held_()[0]; const Value len3_70739 = c.fn->held_()[1]; const Value lane3_70738 = c.fn->held_()[2]; const bool rest5_70744 = truthy(c.fn->held_()[3]);  const Value t165228 = listOf(c[0]); Value s2_70756 = element(t165228, 0.0); Value n3_70757 = element(t165228, 1.0); Value t165229 = element(t165228, 2.0); if (t165229.undef()) t165229 = Value(0.0); Value in__70758 = t165229; 
return Value((less(s2_70756, x_70755, 1) ? ({ double t165233 = (num(s2_70756) - num(x_70755)); (t165233 >= (({ double t165232 = (num(add(n3_70757, len3_70739)) / 2.0); (t165232 + ({ double t165231 = G.KEEP6_2002; Jmax(Jmax(t165231, num(add(({ const Value t165230[] = {len3_70739}; call(G.need_2027, undefined, t165230, uint32_t(1)); }), Value(0.15)))), num(in__70758)); })); }) - 0.01)); }) : (({ double t165238 = (num(x_70755) - num(s2_70756)); (t165238 >= ({ double t165237 = (num(add(n3_70757, len3_70739)) / 2.0); (t165237 + ({ Value t165236 = ({ const Value t165234[] = {len3_70739}; call(G.into_2025, undefined, t165234, uint32_t(1)); }); Jmax(num(t165236), num(add(({ const Value t165235[] = {n3_70757}; call(G.need_2027, undefined, t165235, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_70738, TX(1561)) || rest5_70744) || less(len3_70739, Value(5.6), 0)))));
}
// oddPet 63721
Value w11321(const Call& c) { (void)c;     Value kind3_71004 = c[0]; Value t166206 = c[1]; if (t166206.undef()) t166206 = Value(object()); Value o_71005 = t166206; 
return Value(function(w11322, "", 1, {o_71005, kind3_71004}, 0));
}
// function 67754
static Sleeper g11367(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71119 = c[0]; 
Value a2_71120 = ({ const Value t166657 = S44_71119; ({ const Value t166658[] = {TX(1131)}; invoke(t166657, NM(1129), SITE(104234), t166658, uint32_t(1)); }); }); Value x_71121 = get(S44_71119, NM(7), SITE(104235));
(void)({ const Value t166659 = TX(498); set(a2_71120, NM(84), t166659, SITE(104236)); t166659; });
(void)({ const Value t166660 = TX(1183); set(a2_71120, NM(723), t166660, SITE(104237)); t166660; });
(void)(co_await Each{({ const Value t166661 = a2_71120; ({ const Value t166662[] = {x_71121, get(S44_71119, NM(493), SITE(104238))}; invoke(t166661, NM(1127), SITE(104239), t166662, uint32_t(2)); }); })});
{ double i_71122 = 0.0;
for (; ({ double t166666 = i_71122; less(Value(t166666), ({ const Value t166664 = S44_71119; ({ const Value t166665[] = {Value(3.0), Value(8.0)}; invoke(t166664, NM(126), SITE(104240), t166665, uint32_t(2)); }); }), 0); }); (i_71122 = (i_71122 + 1.0))) {
{
(void)({ const bool t166667 = true; set(a2_71120, NM(400), Value(t166667), SITE(104241)); t166667; });
(void)(co_await Each{({ const Value t166668 = a2_71120; ({ const Value t166669[] = {add(x_71121, ({ const Value t166670 = S44_71119; ({ const Value t166671[] = {Value((-1.8)), Value(1.8)}; invoke(t166670, NM(126), SITE(104242), t166671, uint32_t(2)); }); })), get(S44_71119, NM(493), SITE(104243)), made(SHAPE(292), {Value(0.7), Value(true)})}; invoke(t166668, NM(1127), SITE(104244), t166669, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166672 = a2_71120; ({ const Value t166673[] = {({ const Value t166674 = S44_71119; ({ const Value t166675[] = {TX(1183), TX(1183), TX(497)}; invoke(t166674, NM(1128), SITE(104245), t166675, uint32_t(3)); }); }), ({ const Value t166676 = S44_71119; ({ const Value t166677[] = {Value(2.0), Value(6.0)}; invoke(t166676, NM(126), SITE(104246), t166677, uint32_t(2)); }); })}; invoke(t166672, NM(1131), SITE(104247), t166673, uint32_t(2)); }); })});
if (truthy(({ const Value t166678 = S44_71119; ({ const Value t166679[] = {Value(0.15)}; invoke(t166678, NM(124), SITE(104248), t166679, uint32_t(1)); }); }))) {
{
(void)({ const Value t166680 = a2_71120; ({ const Value t166681[] = {(truthy(get(a2_71120, NM(454), SITE(104249))) ? TX(1488) : TX(1180)), Value((-20.0))}; invoke(t166680, NM(1173), SITE(104250), t166681, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t166682 = S44_71119; ({ const Value t166683[] = {Value(0.3)}; invoke(t166682, NM(124), SITE(104251), t166683, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166684 = a2_71120; ({ const Value t166685[] = {TX(1379), Value(4.0)}; invoke(t166684, NM(1131), SITE(104252), t166685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166686 = a2_71120; ({ const Value t166687[] = {TX(1382), Value(2.0)}; invoke(t166686, NM(1131), SITE(104253), t166687, uint32_t(2)); }); })});
}
}
(void)({ const Value t166688 = ({ 0.0; undefined; }); set(a2_71120, NM(84), t166688, SITE(104254)); t166688; });
(void)({ const double t166689 = 0.0; set(a2_71120, NM(723), Value(t166689), SITE(104255)); t166689; });
(void)(co_await Each{({ const Value t166690 = a2_71120; invoke(t166690, NM(143), SITE(104256), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67802
static Sleeper g11370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71129 = c[0]; 
Value a2_71130 = ({ const Value t166731 = S44_71129; ({ const Value t166732[] = {TX(1363), TX(78)}; invoke(t166731, NM(1129), SITE(104281), t166732, uint32_t(2)); }); }); Value b_71131 = ({ const Value t166733 = S44_71129; ({ const Value t166734[] = {TX(1436), Value((num(get(S44_71129, NM(7), SITE(104282))) - 0.8)), get(S44_71129, NM(493), SITE(104283))}; invoke(t166733, NM(411), SITE(104284), t166734, uint32_t(3)); }); });
(void)({ const Value t166735 = get(S44_71129, NM(493), SITE(104285)); set(a2_71130, NM(493), t166735, SITE(104286)); t166735; });
{ double i_71132 = 0.0;
for (; (i_71132 < 5.0); (i_71132 = (i_71132 + 1.0))) {
{
(void)(co_await Each{({ const Value t166737 = a2_71130; ({ const Value t166738[] = {Value((num(({ Value t166739 = get(S44_71129, NM(7), SITE(104287)); add(t166739, Value((i_71132 * 0.5))); })) - 1.0)), get(S44_71129, NM(493), SITE(104288)), made(SHAPE(270), {Value(0.6)})}; invoke(t166737, NM(1127), SITE(104289), t166738, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166740 = a2_71130; ({ const Value t166741[] = {TX(1138), ({ const Value t166742 = S44_71129; ({ const Value t166743[] = {Value(3.0), Value(6.0)}; invoke(t166742, NM(126), SITE(104290), t166743, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t166740, NM(1131), SITE(104291), t166741, uint32_t(3)); }); })});
if (truthy(({ const Value t166744 = S44_71129; ({ const Value t166745[] = {Value(0.4)}; invoke(t166744, NM(124), SITE(104292), t166745, uint32_t(1)); }); }))) {
(void)({ const Value t166746 = S44_71129; ({ const Value t166747[] = {TX(1153), Value((-24.0)), a2_71130}; invoke(t166746, NM(1113), SITE(104293), t166747, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t166748 = a2_71130; ({ const Value t166749[] = {TX(1209), Value(2.5)}; invoke(t166748, NM(1131), SITE(104294), t166749, uint32_t(2)); }); })});
(void)({ const bool t166750 = true; set(b_71131, NM(1135), Value(t166750), SITE(104295)); t166750; });
(void)(co_await Each{({ const Value t166751 = a2_71130; invoke(t166751, NM(715), SITE(104296), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68358
Value w11414(const Call& c) { (void)c;     Value a2_71268 = c[0]; 
return Value(({ const double t167886 = 1.0; set(a2_71268, NM(370), Value(t167886), SITE(105104)); t167886; }));
}
// function 68505
static Sleeper g11433(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71316 = c[0]; 
Value a2_71317 = ({ const Value t168151 = S44_71316; ({ const Value t168152[] = {TX(1131)}; invoke(t168151, NM(1129), SITE(105295), t168152, uint32_t(1)); }); }); Value b_71318 = ({ const Value t168153 = S44_71316; ({ const Value t168154[] = {TX(1131)}; invoke(t168153, NM(1129), SITE(105296), t168154, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168155 = S44_71316; ({ const Value t168156[] = {({ const Value t168157 = a2_71317; ({ const Value t168158[] = {Value((num(get(S44_71316, NM(7), SITE(105297))) - 0.5)), get(S44_71316, NM(493), SITE(105298))}; invoke(t168157, NM(1127), SITE(105299), t168158, uint32_t(2)); }); }), ({ const Value t168159 = b_71318; ({ const Value t168160[] = {add(get(S44_71316, NM(7), SITE(105300)), Value(0.5)), get(S44_71316, NM(493), SITE(105301))}; invoke(t168159, NM(1127), SITE(105302), t168160, uint32_t(2)); }); })}; invoke(t168155, NM(292), SITE(105303), t168156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168161 = S44_71316; ({ const Value t168162[] = {({ const Value t168163 = a2_71317; ({ const Value t168164[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168163, NM(1131), SITE(105304), t168164, uint32_t(3)); }); }), ({ const Value t168165 = b_71318; ({ const Value t168166[] = {TX(1237), Value(2.0)}; invoke(t168165, NM(1131), SITE(105305), t168166, uint32_t(2)); }); })}; invoke(t168161, NM(292), SITE(105306), t168162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168167[] = {S44_71316, a2_71317, b_71318, ({ const Value t168168 = S44_71316; ({ const Value t168169[] = {Value(14.0), Value(30.0)}; invoke(t168168, NM(126), SITE(105307), t168169, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t168167, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168170 = S44_71316; ({ const Value t168171[] = {({ const Value t168172 = a2_71317; ({ const Value t168173[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168172, NM(143), SITE(105308), t168173, uint32_t(2)); }); }), ({ const Value t168174 = b_71318; ({ const Value t168175[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168174, NM(143), SITE(105309), t168175, uint32_t(2)); }); })}; invoke(t168170, NM(292), SITE(105310), t168171, uint32_t(2)); }); })});
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68721
static Sleeper g11456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71378 = c[0]; 
Value s2_71379 = ({ const Value t168611 = S44_71378; ({ const Value t168612[] = {TX(13), TX(9)}; invoke(t168611, NM(1128), SITE(105614), t168612, uint32_t(2)); }); }); Value a2_71380 = ({ const Value t168613 = S44_71378; ({ const Value t168614[] = {({ const Value t168615 = S44_71378; ({ const Value t168616[] = {TX(1368), TX(1342), TX(1119)}; invoke(t168615, NM(1128), SITE(105615), t168616, uint32_t(3)); }); }), s2_71379}; invoke(t168613, NM(1129), SITE(105616), t168614, uint32_t(2)); }); });
(void)({ const Value t168617 = TX(597); set(a2_71380, NM(84), t168617, SITE(105617)); t168617; });
(void)({ const Value t168620 = ({ const Value t168618 = S44_71378; ({ const Value t168619[] = {TX(1311), TX(513), TX(11933)}; invoke(t168618, NM(1128), SITE(105618), t168619, uint32_t(3)); }); }); set(a2_71380, NM(512), t168620, SITE(105619)); t168620; });
(void)(co_await Each{({ const Value t168621 = a2_71380; ({ const Value t168622[] = {get(S44_71378, NM(7), SITE(105620)), get(S44_71378, NM(493), SITE(105621))}; invoke(t168621, NM(1127), SITE(105622), t168622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168623 = a2_71380; ({ const Value t168624[] = {TX(498), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t168623, NM(1131), SITE(105623), t168624, uint32_t(3)); }); })});
if (truthy(({ const Value t168625 = S44_71378; ({ const Value t168626[] = {Value(0.3)}; invoke(t168625, NM(124), SITE(105624), t168626, uint32_t(1)); }); }))) {
{
Value c2_71381 = ({ const Value t168627 = S44_71378; ({ const Value t168628[] = {TX(597), add(get(S44_71378, NM(7), SITE(105625)), Value(0.4)), get(S44_71378, NM(493), SITE(105626))}; invoke(t168627, NM(411), SITE(105627), t168628, uint32_t(3)); }); });
(void)({ const Value t168629 = S44_71378; ({ const Value t168630[] = {TX(1438), Value((-18.0)), c2_71381}; invoke(t168629, NM(1113), SITE(105628), t168630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168631 = a2_71380; ({ const Value t168632[] = {TX(1382), Value(1.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168631, NM(1131), SITE(105629), t168632, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168633 = a2_71380; ({ const Value t168634[] = {TX(1235), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168633, NM(1131), SITE(105630), t168634, uint32_t(3)); }); })});
(void)({ const bool t168635 = true; set(c2_71381, NM(1135), Value(t168635), SITE(105631)); t168635; });
}
}
(void)(co_await Each{({ const Value t168636 = a2_71380; ({ const Value t168637[] = {Value((equal(s2_71379, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168636, NM(143), SITE(105632), t168637, uint32_t(1)); }); })});
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 69883
Value w11519(const Call& c) { Globals& G = *now_; (void)c;   const Value g_71601 = c.fn->held_()[0]; const bool near15_71604 = truthy(c.fn->held_()[1]);   
double w_71605 = ((num(({ const Value t169293[] = {g_71601}; call(G.width_2015, undefined, t169293, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t169296 = f11516(g_71601); add(Value(t169296), (near15_71604 ? Value((-num(({ const Value t169294[] = {Value(1.35), Value(w_71605)}; call(G.max9_2189, undefined, t169294, uint32_t(2)); })))) : ({ const Value t169295[] = {Value(1.45), Value(w_71605)}; call(G.max9_2189, undefined, t169295, uint32_t(2)); }))); });
}
// function 70028
Value w11540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_71662 = c.fn->held_()[0];  Value a2_71666 = c[0]; Value z_71667 = c[1]; Value dt_71668 = c[2]; Value now4_71669 = c[3]; Value t169543 = c[4]; if (t169543.undef()) t169543 = z_71667; Value car3_71670 = t169543; 
if (truthy(({ const Value t169544 = get(a2_71666, NM(1163), SITE(106410)); !truthy(t169544) ? t169544 : Value(!truthy(get(a2_71666, NM(735), SITE(106411)))); }))) {
(void)({ const Value t169545 = guests2_71662; ({ const Value t169546[] = {get(a2_71666, NM(1163), SITE(106412)), z_71667, dt_71668, now4_71669, car3_71670}; invoke(t169545, NM(2454), SITE(106413), t169546, uint32_t(5)); }); });
}
double sg_71671 = ({ const double t169548 = Jsign((less(({ const Value t169547[] = {Value((num(car3_71670) - num(z_71667)))}; call(G.abs8_2190, undefined, t169547, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_71666, NM(493), SITE(106414))) - num(car3_71670)) : (num(get(a2_71666, NM(493), SITE(106415))) - num(z_71667)))); truthy(t169548) ? t169548 : 1.0; }); Value to2_71672 = ({ Value t169549 = get(a2_71666, NM(493), SITE(106416)); add(t169549, Value(((sg_71671 * 0.8) * num(dt_71668)))); });
if (truthy(({ const bool t169553 = (less(to2_71672, Value(24.6), 1) || less(to2_71672, Value(7.6), 0)); t169553 ? Value(t169553) : ({ const bool t169552 = !truthy(now4_71669); !t169552 ? Value(t169552) : ({ const Value t169550 = self; ({ const Value t169551[] = {get(a2_71666, NM(7), SITE(106417)), to2_71672}; invoke(t169550, NM(1188), SITE(106418), t169551, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t169554 = to2_71672; set(a2_71666, NM(493), t169554, SITE(106419)); t169554; });
(void)({ const double t169555 = 0.7; set(a2_71666, NM(2958), Value(t169555), SITE(106420)); t169555; });
(void)({ Value t169557; t169557 = ({ const Value t169558 = a2_71666; const Value t169559 = get(t169558, NM(1877), SITE(106421)); if (t169559.none()) goto L169556; ({ const Value t169560[] = {Value((0.8 * num(dt_71668))), Value(0.8)}; call(t169559, t169558, t169560, uint32_t(2)); }); }); L169556: t169557; });
return undefined;
}
// cap 70227
Value w11565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_71741 = get(self, NM(2282), SITE(106746));
return (!truthy(M7_71741) ? Value(1.0) : (truthy(get(M7_71741, NM(989), SITE(106748))) ? Value(1.0) : get(M7_71741, NM(3), SITE(106747))));
}
// function 70271
Value w11577(const Call& c) { (void)c;   const Value H7_71765 = c.fn->held_()[0];  Value p_71778 = c[0]; 
return element(element(H7_71765, get(p_71778, NM(80), SITE(106871))), 0.0);
}
// function 70476
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71951 = c.fn->held_()[0];  Value q2_71953 = c[0]; 
return ({ const Value t170366 = K2_71951; ({ const Value t170367[] = {({ const Value t170368 = K2_71951; ({ const Value t170369[] = {({ const Value t170370[] = {q2_71953}; call(G.hx4_2195, undefined, t170370, uint32_t(1)); })}; invoke(t170368, NM(1082), SITE(107223), t170369, uint32_t(1)); }); })}; invoke(t170366, NM(555), SITE(107224), t170367, uint32_t(1)); }); });
}
// wheel3 70589
Value w11642(const Call& c) { (void)c;     Value P15_72003 = c[0]; Value t_72004 = c[1]; Value x_72005 = c[2]; Value r4_72006 = c[3]; Value t170453 = c[4]; if (t170453.undef()) t170453 = TX(892); Value col_72007 = t170453; 
(void)({ const Value t170454 = P15_72003; ({ const Value t170455[] = {x_72005, r4_72006, r4_72006, ({ const Value t170456[] = {col_72007}; call(t_72004, undefined, t170456, uint32_t(1)); })}; invoke(t170454, NM(349), SITE(107284), t170455, uint32_t(4)); }); });
(void)({ const Value t170457 = P15_72003; ({ const Value t170458[] = {x_72005, r4_72006, Value((num(r4_72006) * 0.55)), ({ const Value t170459[] = {TX(520)}; call(t_72004, undefined, t170459, uint32_t(1)); }), Value(false)}; invoke(t170457, NM(349), SITE(107285), t170458, uint32_t(5)); }); });
return undefined;
}
// gasflask 70631
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72046 = c[0]; Value a2_72047 = c[1]; Value x_72048 = c[2]; Value y_72049 = c[3]; Value m3_72050 = c[4]; Value t_72051 = c[5]; Value line10_72052 = c[6]; 
Value P15_72053 = ({ const Value t170520[] = {K2_72046, a2_72047, x_72048, y_72049, m3_72050, line10_72052}; call(G.pen2_2212, undefined, t170520, uint32_t(6)); });
(void)({ const Value t170521 = P15_72053; ({ const Value t170522[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t170523[] = {({ const Value t170524 = get(a2_72047, NM(512), SITE(107314)); truthy(t170524) ? t170524 : TX(11973); })}; call(t_72051, undefined, t170523, uint32_t(1)); })}; invoke(t170521, NM(581), SITE(107315), t170522, uint32_t(2)); }); });
(void)({ const Value t170525 = P15_72053; ({ const Value t170526[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t170527[] = {TX(11974)}; call(t_72051, undefined, t170527, uint32_t(1)); })}; invoke(t170525, NM(476), SITE(107316), t170526, uint32_t(5)); }); });
(void)({ const Value t170528 = P15_72053; ({ const Value t170529[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t170530[] = {TX(11975)}; call(t_72051, undefined, t170530, uint32_t(1)); }), Value(0.07)}; invoke(t170528, NM(49), SITE(107317), t170529, uint32_t(3)); }); });
return undefined;
}
// box 72576
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2451;
}
// boxjack 72577
Value w11786(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2433;
}
// extinguisher 72593
Value w11802(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2448;
}
// deck 73272
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73386 = c[0]; Value ph_73387 = c[1]; Value r4_73388 = c[2]; Value p_73389 = c[3]; 
Value a2_73390 = ({ const Value t172902[] = {Value((-0.5)), Value(0.5)}; call(r4_73388, undefined, t172902, uint32_t(2)); }); double ca_73391 = std::cos(num(a2_73390)); double sa_73392 = std::sin(num(a2_73390)); Value s0_73393 = ({ const Value t172903[] = {s2_73386, Value(7.0)}; call(G.hash_268, undefined, t172903, uint32_t(2)); }); Value s1_73394 = ({ const Value t172904[] = {s2_73386, Value(8.0)}; call(G.hash_268, undefined, t172904, uint32_t(2)); }); Value torn_73395 = ({ const Value t172905[] = {Value(0.6), Value(1.25)}; call(r4_73388, undefined, t172905, uint32_t(2)); }); Value gap3_73396 = ({ const Value t172906 = get(p_73389, NM(359), SITE(108524)); !t172906.none() ? t172906 : Value(0.12); });
return Value(function(w11894, "", 3, {Value(ca_73391), Value(sa_73392), s0_73393, s1_73394, ph_73387, torn_73395, p_73389, gap3_73396}, 2));
}
// function 76402
Value w12076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74322 = c.fn->held_()[0]; const Value z_74329 = c.fn->held_()[1]; const Value here3_74324 = c.fn->held_()[2]; const double X_74328 = num(c.fn->held_()[3]); const Value S44_74326 = c.fn->held_()[4]; Box* i_74327 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74330 = ({ Value t176042 = get(K2_74322, NM(116), SITE(111266)); (num(t176042) / num(add(z_74329, get(K2_74322, NM(587), SITE(111267))))); }); const Value t176043 = K2_74322; needObject(t176043); Value c2_74331 = get(t176043, NM(186), SITE(111268));
(void)({ const Value t176044 = c2_74331; invoke(t176044, NM(35), SITE(111269), nullptr, uint32_t(0)); });
(void)({ const Value t176046 = ({ const Value t176045[] = {get(here3_74324, NM(2910), SITE(111270)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176045, uint32_t(3)); }); set(c2_74331, NM(30), t176046, SITE(111271)); t176046; });
(void)({ const Value t176047 = c2_74331; ({ const Value t176048[] = {({ const Value t176049 = K2_74322; ({ const Value t176050[] = {Value(X_74328), z_74329}; invoke(t176049, NM(592), SITE(111272), t176050, uint32_t(2)); }); }), ({ const Value t176051 = K2_74322; ({ const Value t176052[] = {({ const Value t176053 = get(self, NM(4), SITE(111273)); ({ const Value t176054[] = {Value(X_74328)}; invoke(t176053, NM(42), SITE(111274), t176054, uint32_t(1)); }); }), z_74329}; invoke(t176051, NM(593), SITE(111275), t176052, uint32_t(2)); }); })}; invoke(t176047, NM(187), SITE(111276), t176048, uint32_t(2)); }); });
(void)({ const Value t176055 = c2_74331; ({ const Value t176056[] = {Value(m3_74330), Value((-m3_74330))}; invoke(t176055, NM(188), SITE(111277), t176056, uint32_t(2)); }); });
(void)({ const double t176057 = (0.9 / m3_74330); set(c2_74331, NM(290), Value(t176057), SITE(111278)); t176057; });
(void)({ const Value t176059 = ({ const Value t176058 = TX(225); set(c2_74331, NM(325), t176058, SITE(111279)); t176058; }); set(c2_74331, NM(303), t176059, SITE(111280)); t176059; });
(void)({ const Value t176060 = get(K2_74322, NM(190), SITE(111281)); set(c2_74331, NM(289), t176060, SITE(111282)); t176060; });
(void)({ const Value t176061 = self; ({ const Value t176062[] = {c2_74331, Value(function(w12077, "", 2, {K2_74322, z_74329, self}, 2)), ({ const Value t176063[] = {S44_74326, Value(1342.0), i_74327->v}; call(G.hash_268, undefined, t176063, uint32_t(3)); }), Value(1.0)}; invoke(t176061, NM(2427), SITE(111283), t176062, uint32_t(4)); }); });
(void)({ const Value t176064 = c2_74331; invoke(t176064, NM(40), SITE(111284), nullptr, uint32_t(0)); });
return undefined;
}
// bend 76664
Value w12098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74470 = c[0]; Value i_74471 = c[1]; Value name_74472 = c[2]; 
Value W9_74473 = get(self, NM(997), SITE(111528));
if ((!truthy(get(W9_74473, NM(3197), SITE(111529))) || !truthy(get(self, NM(2488), SITE(111530))))) {
return Value(0.0);
}
double d_74474 = (truthy(get(self, NM(1494), SITE(111535))) ? ({ Value t176384 = ({ double t176383 = ({ double t176382 = (num(x_74470) - num(get(self, NM(58), SITE(111531)))); (t176382 / num(get(self, NM(1494), SITE(111532)))); }); add(Value(t176383), get(self, NM(103), SITE(111533))); }); (num(t176384) - num(get(W9_74473, NM(103), SITE(111534)))); }) : 0.0); Value own9_74475 = ({ const Value t176385[] = {Value((num(i_74471) * 0.618034))}; call(G.frac2_2387, undefined, t176385, uint32_t(1)); }); double u_74476 = ({ Value t176389 = get(W9_74473, NM(1386), SITE(111536)); (num(t176389) * (1.0 + ({ Value t176388 = get(W9_74473, NM(1919), SITE(111537)); (num(t176388) * num(({ const Value t176386 = W9_74473; ({ const Value t176387[] = {Value((d_74474 * num(get(self, NM(993), SITE(111538)))))}; invoke(t176386, NM(3197), SITE(111539), t176387, uint32_t(1)); }); }))); }))); }); double q2_74477 = ((0.0006 * u_74476) * u_74476); double l_74478 = (q2_74477 / (1.0 + (3.6 * q2_74477))); Value soft_2_74479 = ({ const Value t176390 = element(G.STIFF_2392, name_74472); !t176390.none() ? t176390 : Value(0.8); }); double t_74480 = ({ double t176392 = ({ Value t176391 = get(self, NM(502), SITE(111540)); (num(t176391) * (less(soft_2_74479, Value(0.52), 0) ? 2.8 : 1.7)); }); (t176392 * (0.85 + (0.3 * num(own9_74475)))); });
if (((q2_74477 * num(soft_2_74479)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t176395 = ({ double t176393 = (l_74478 * num(soft_2_74479)); (t176393 * num(get(self, NM(2910), SITE(111541)))); }); (t176395 * ({ double t176394 = (1.0 + ((0.42 - (0.6 * l_74478)) * std::sin((t_74480 + (num(i_74471) * 2.4))))); (t176394 + (0.06 * std::sin(((t_74480 * 2.3) + (num(i_74471) * 5.1))))); })); }));
}
// pizza 78071
Value w12217(const Call& c) { (void)c;     Value p_75564 = c[0]; Value t178417 = c[1]; if (t178417.undef()) t178417 = Value(object()); Value s2_75565 = t178417; 
(void)({ const Value t178418 = p_75564; ({ const Value t178419[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12129)}; invoke(t178418, NM(61), SITE(113121), t178419, uint32_t(5)); }); });
if (truthy(get(s2_75565, NM(137), SITE(113122)))) {
{
(void)({ const Value t178420 = p_75564; ({ const Value t178421[] = {Value(0.33), Value(0.036), Value(function(w12218, "", 1, {}, 2)), Value(1.92)}; invoke(t178420, NM(664), SITE(113123), t178421, uint32_t(4)); }); });
Value n3_75566 = ({ const Value t178422 = get(s2_75565, NM(12), SITE(113124)); !t178422.none() ? t178422 : Value(3.0); });
{ double i_75568 = 0.0;
for (; less(Value(i_75568), n3_75566, 0); (i_75568 = (i_75568 + 1.0))) {
{
(void)({ const Value t178424 = p_75564; ({ const Value t178425[] = {listed({listed({Value((0.03 + (i_75568 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75568 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75568 * 0.09))), Value(0.055)})}), TX(12130)}; invoke(t178424, NM(124), SITE(113125), t178425, uint32_t(2)); }); });
(void)({ const Value t178426 = p_75564; ({ const Value t178427[] = {Value((0.075 + (i_75568 * 0.09))), Value(0.046), Value(0.007), TX(12131), Value(0.0)}; invoke(t178426, NM(171), SITE(113126), t178427, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t178428 = p_75564; ({ const Value t178429[] = {TX(12132), Value(0.165), Value(0.008), Value(0.026), TX(3995)}; invoke(t178428, NM(174), SITE(113127), t178429, uint32_t(5)); }); });
}
return undefined;
}
// head3 78263
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value p_75661 = c[0]; Value s2_75662 = c[1]; Value f3_75663 = c[2]; Value d_75664 = c[3]; Value w_75665 = c[4]; 
(void)({ const Value t178735 = p_75661; ({ const Value t178736[] = {TX(12208), f3_75663}; invoke(t178735, NM(550), SITE(113298), t178736, uint32_t(2)); }); });
(void)({ const Value t178737 = p_75661; ({ const Value t178738[] = {TX(12209), w_75665, Value(0.0)}; invoke(t178737, NM(550), SITE(113299), t178738, uint32_t(3)); }); });
(void)({ const Value t178739 = p_75661; ({ const Value t178740[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2411, Value(0.0)}; invoke(t178739, NM(549), SITE(113300), t178740, uint32_t(6)); }); });
(void)({ const Value t178741 = p_75661; ({ const Value t178742[] = {(truthy(({ const bool t178743 = equal(get(s2_75662, NM(1869), SITE(113301)), TX(501)); t178743 ? Value(t178743) : get(s2_75662, NM(144), SITE(113302)); })) ? TX(12210) : TX(12211)), d_75664}; invoke(t178741, NM(550), SITE(113303), t178742, uint32_t(2)); }); });
if (truthy(({ const Value t178744 = get(s2_75662, NM(287), SITE(113304)); truthy(t178744) ? t178744 : get(s2_75662, NM(1869), SITE(113305)); }))) {
(void)({ const Value t178745 = p_75661; ({ const Value t178746[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2411, Value(0.0)}; invoke(t178745, NM(171), SITE(113306), t178746, uint32_t(5)); }); });
} else {
(void)({ const Value t178747 = p_75661; ({ const Value t178748[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2411, Value(0.009)}; invoke(t178747, NM(117), SITE(113307), t178748, uint32_t(3)); }); });
}
if (truthy(get(s2_75662, NM(3237), SITE(113308)))) {
(void)({ const Value t178749 = p_75661; ({ const Value t178750[] = {TX(12212), TX(12213), Value(0.0)}; invoke(t178749, NM(550), SITE(113309), t178750, uint32_t(3)); }); });
}
if (truthy(get(s2_75662, NM(2191), SITE(113310)))) {
(void)({ const Value t178751 = p_75661; ({ const Value t178752[] = {Value(0.17), Value((-0.045)), Value(function(w12244, "", 1, {}, 2)), Value(1.3)}; invoke(t178751, NM(664), SITE(113311), t178752, uint32_t(4)); }); });
}
if (truthy(get(s2_75662, NM(1959), SITE(113312)))) {
(void)({ const Value t178753 = p_75661; ({ const Value t178754[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_75664, Value(0.012)}; invoke(t178753, NM(117), SITE(113313), t178754, uint32_t(3)); }); });
}
return undefined;
}
// stone 79582
Value w12374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76185 = c[0]; 
const Value t179815 = K2_76185; needObject(t179815); Value L5_76186 = get(t179815, NM(207), SITE(113942)); Value mixc18_76187 = get(t179815, NM(556), SITE(113943));
return ({ const Value t179816[] = {({ const Value t179817[] = {({ const Value t179818 = L5_76186; ({ const Value t179819[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t179818, NM(193), SITE(113944), t179819, uint32_t(1)); }); }), get(L5_76186, NM(104), SITE(113945)), Value((0.15 * num(get(L5_76186, NM(65), SITE(113946)))))}; call(mixc18_76187, undefined, t179817, uint32_t(3)); }), get(L5_76186, NM(579), SITE(113947)), Value(0.3)}; call(mixc18_76187, undefined, t179816, uint32_t(3)); });
}
// under5 80896
Value w12434(const Call& c) { (void)c;     Value K2_76459 = c[0]; Value P15_76460 = c[1]; Value f3_76461 = c[2]; 
if (truthy(get(K2_76459, NM(761), SITE(114204)))) {
(void)({ const Value t180273 = get(get(K2_76459, NM(761), SITE(114205)), NM(176), SITE(114206)); ({ const Value t180274[] = {f3_76461}; invoke(t180273, NM(2), SITE(114207), t180274, uint32_t(1)); }); });
} else {
(void)({ const Value t180275[] = {K2_76459, P15_76460}; call(f3_76461, undefined, t180275, uint32_t(2)); });
}
return undefined;
}
// crown 81584
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76772 = c[0]; Value w_76773 = c[1]; Value lo_76774 = c[2]; 
Value l_76775 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76774, Value(0.08))})}); Value cy_76776 = add(lo_76774, Value(((1.0 - num(lo_76774)) * 0.46))); double ry_76777 = ((1.0 - num(lo_76774)) * 0.54); double nb_76778 = (6.0 + Jmod(num(s2_76772), 3.0)); Value B14_76779 = Value(array());
{ double i_76780 = 0.0;
for (; (i_76780 < nb_76778); (i_76780 = (i_76780 + 1.0))) {
{
double a2_76781 = (({ double t181009 = G.TAU35_2617; (t181009 * ({ double t181008 = i_76780; (t181008 + (0.6 * num(({ const Value t181007[] = {s2_76772, Value(i_76780)}; call(G.hash_268, undefined, t181007, uint32_t(2)); })))); })); }) / nb_76778); double d_76782 = (0.42 + (0.16 * num(({ const Value t181010[] = {s2_76772, Value(i_76780), Value(2.0)}; call(G.hash_268, undefined, t181010, uint32_t(3)); }))));
(void)({ const Value t181011 = B14_76779; ({ const Value t181012[] = {listed({Value((std::cos(a2_76781) * d_76782)), Value(((std::sin(a2_76781) * d_76782) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181013[] = {s2_76772, Value(i_76780), Value(3.0)}; call(G.hash_268, undefined, t181013, uint32_t(3)); })))))})}; invoke(t181011, NM(2), SITE(114749), t181012, uint32_t(1)); }); });
}
} }
{ double i_76783 = 0.0;
for (; (i_76783 <= 30.0); (i_76783 = (i_76783 + 1.0))) {
{
double a2_76784 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181015 = (G.TAU35_2617 - 0.32); (t181015 * i_76783); }) / 30.0)); double u_76785 = std::cos(a2_76784); double v_76786 = std::sin(a2_76784);
double r4_76787 = 0.5;
for (Walk t181016(B14_76779); t181016.next();) { const Value t181017 = listOf(t181016.now()); Value x_76788 = element(t181017, 0.0); Value y_76789 = element(t181017, 1.0); Value q2_76790 = element(t181017, 2.0);
{
double p_76791 = ({ double t181018 = (num(x_76788) * u_76785); (t181018 + (num(y_76789) * v_76786)); }); double e_76792 = ({ double t181020 = (num(q2_76790) * num(q2_76790)); (t181020 - (({ double t181019 = (num(x_76788) * num(x_76788)); (t181019 + (num(y_76789) * num(y_76789))); }) - (p_76791 * p_76791))); });
if ((e_76792 > 0.0)) {
(void)(r4_76787 = Jmax(r4_76787, (p_76791 + std::sqrt(e_76792))));
}
}
}
(void)({ const Value t181021 = l_76775; ({ const Value t181022[] = {listed({Value((({ double t181023 = (u_76785 * num(w_76773)); (t181023 * r4_76787); }) * 1.05)), add(cy_76776, Value((((v_76786 * ry_76777) * r4_76787) * ((v_76786 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181021, NM(2), SITE(114750), t181022, uint32_t(1)); }); });
}
} }
(void)({ const Value t181024 = l_76775; ({ const Value t181025[] = {listed({Value(0.02), add(lo_76774, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181024, NM(2), SITE(114751), t181025, uint32_t(3)); }); });
(void)({ const Value t181026 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76774, Value(0.05))}), listed({Value(0.02), add(lo_76774, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_76775, NM(52), t181026, SITE(114752)); t181026; });
return l_76775;
}
// liftstation 87459
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77467 = c[0]; Value i_77468 = c[1]; Value T6_77469 = c[2]; 
double dir_77470 = (less(({ const Value t182676 = T6_77469; ({ const Value t182677[] = {Value(1.0)}; invoke(t182676, NM(61), SITE(115652), t182677, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77471 = f477(K2_77467, T6_77469, made(SHAPE(1561), {Value(1.0), Value(dir_77470)})); const Value t182678 = K2_77467; needObject(t182678); Value c2_77472 = get(t182678, NM(186), SITE(115653)); Value css12_77473 = get(t182678, NM(555), SITE(115654));
Value s0_77474 = ({ Value t182683 = get(i_77468, NM(103), SITE(115655)); add(t182683, Value(({ double t182682 = ({ Value t182681 = get(T6_77469, NM(477), SITE(115656)); (num(t182681) - num(({ const Value t182679 = K2_77467; ({ const Value t182680[] = {get(i_77468, NM(103), SITE(115657)), get(i_77468, NM(493), SITE(115658))}; invoke(t182679, NM(592), SITE(115659), t182680, uint32_t(2)); }); }))); }); (t182682 / num(get(T6_77469, NM(302), SITE(115660)))); }))); }); double z1_77475 = Jmax(1200.0, (num(get(i_77468, NM(493), SITE(115661))) * 5.0)); double N8_77477 = 8.0; Value M7_77478 = ({ const Value t182684 = global(NM(122), SITE(115662)); ({ const Value t182685[] = {made(SHAPE(6), {Value((N8_77477 + 1.0))}), Value(function(w12576, "", 2, {Value(N8_77477), i_77468, Value(z1_77475), K2_77467, s0_77474, Value(dir_77470)}, 2))}; invoke(t182684, NM(123), SITE(115663), t182685, uint32_t(2)); }); });
double top3_77479 = 1000000000.0;
for (Walk t182686(M7_77478); t182686.next();) { Value q2_77488 = t182686.now();
{
(void)(top3_77479 = ({ double t182687 = top3_77479; Jmin(t182687, num(get(q2_77488, NM(8), SITE(115664)))); }));
(void)({ const double t182688 = top3_77479; set(q2_77488, NM(191), Value(t182688), SITE(115665)); t182688; });
(void)({ const double t182689 = (equal(q2_77488, element(M7_77478, 0.0)) ? 9.8 : 13.0); set(q2_77488, NM(140), Value(t182689), SITE(115666)); t182689; });
(void)({ const double t182690 = (equal(q2_77488, element(M7_77478, 0.0)) ? 1.4 : 2.6); set(q2_77488, NM(4), Value(t182690), SITE(115667)); t182690; });
}
}

{
Value q2_77496 = element(M7_77478, N8_77477); double w_77497 = (9.0 * num(get(q2_77496, NM(302), SITE(115668)))); double h4_77498 = (5.0 * num(get(q2_77496, NM(302), SITE(115669))));
(void)({ const Value t182693 = ({ const Value t182691 = T6_77469; ({ const Value t182692[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t182691, NM(559), SITE(115670), t182692, uint32_t(1)); }); }); set(c2_77472, NM(27), t182693, SITE(115671)); t182693; });
(void)({ const Value t182694 = c2_77472; ({ const Value t182695[] = {Value((num(get(q2_77496, NM(7), SITE(115672))) - w_77497)), Value((num(get(q2_77496, NM(191), SITE(115673))) - h4_77498)), Value((2.0 * w_77497)), Value(h4_77498)}; invoke(t182694, NM(46), SITE(115674), t182695, uint32_t(4)); }); });
(void)({ const Value t182698 = ({ const Value t182696 = T6_77469; ({ const Value t182697[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t182696, NM(559), SITE(115675), t182697, uint32_t(1)); }); }); set(c2_77472, NM(27), t182698, SITE(115676)); t182698; });
(void)({ const Value t182699 = c2_77472; ({ const Value t182700[] = {Value((num(get(q2_77496, NM(7), SITE(115677))) - (w_77497 * 1.1))), Value((num(get(q2_77496, NM(191), SITE(115678))) - (h4_77498 * 1.5))), Value((2.2 * w_77497)), Value((h4_77498 * 0.55))}; invoke(t182699, NM(46), SITE(115679), t182700, uint32_t(4)); }); });
}
{ double e_77499 = (N8_77477 - 1.0);
for (; (e_77499 >= 0.0); (e_77499 = (e_77499 - 1.0))) {
{
Value q2_77500 = element(M7_77478, (e_77499 + 1.0));
if (((e_77499 + 1.0) < N8_77477)) {
{
(void)({ const Value t182702 = f12577(q2_77500, css12_77473, K2_77467); set(c2_77472, NM(289), t182702, SITE(115680)); t182702; });
(void)({ const double t182703 = Jmax(0.8, (0.55 * num(get(q2_77500, NM(302), SITE(115681))))); set(c2_77472, NM(290), Value(t182703), SITE(115682)); t182703; });
(void)({ const Value t182704 = c2_77472; invoke(t182704, NM(119), SITE(115683), nullptr, uint32_t(0)); });
(void)({ const Value t182705 = c2_77472; ({ const Value t182706[] = {get(q2_77500, NM(7), SITE(115684)), get(q2_77500, NM(191), SITE(115685))}; invoke(t182705, NM(326), SITE(115686), t182706, uint32_t(2)); }); });
(void)({ const Value t182707 = c2_77472; ({ const Value t182708[] = {get(q2_77500, NM(7), SITE(115687)), Value(({ Value t182710 = get(q2_77500, NM(8), SITE(115688)); (num(t182710) - ({ Value t182709 = get(q2_77500, NM(140), SITE(115689)); (num(t182709) * num(get(q2_77500, NM(302), SITE(115690)))); })); }))}; invoke(t182707, NM(276), SITE(115691), t182708, uint32_t(2)); }); });
(void)({ const Value t182711 = c2_77472; ({ const Value t182712[] = {Value(({ Value t182714 = get(q2_77500, NM(7), SITE(115692)); (num(t182714) - ({ Value t182713 = get(q2_77500, NM(4), SITE(115693)); (num(t182713) * num(get(q2_77500, NM(302), SITE(115694)))); })); })), Value(({ Value t182716 = get(q2_77500, NM(8), SITE(115695)); (num(t182716) - ({ Value t182715 = get(q2_77500, NM(140), SITE(115696)); (num(t182715) * num(get(q2_77500, NM(302), SITE(115697)))); })); }))}; invoke(t182711, NM(326), SITE(115698), t182712, uint32_t(2)); }); });
(void)({ const Value t182717 = c2_77472; ({ const Value t182718[] = {({ Value t182720 = get(q2_77500, NM(7), SITE(115699)); add(t182720, Value(({ Value t182719 = get(q2_77500, NM(4), SITE(115700)); (num(t182719) * num(get(q2_77500, NM(302), SITE(115701)))); }))); }), Value(({ Value t182722 = get(q2_77500, NM(8), SITE(115702)); (num(t182722) - ({ Value t182721 = get(q2_77500, NM(140), SITE(115703)); (num(t182721) * num(get(q2_77500, NM(302), SITE(115704)))); })); }))}; invoke(t182717, NM(276), SITE(115705), t182718, uint32_t(2)); }); });
(void)({ const Value t182723 = c2_77472; invoke(t182723, NM(291), SITE(115706), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t182724 = f12577(element(M7_77478, e_77499), css12_77473, K2_77467); set(c2_77472, NM(289), t182724, SITE(115707)); t182724; });
(void)({ const double t182725 = Jmax(0.6, (0.1 * num(get(element(M7_77478, e_77499), NM(302), SITE(115708))))); set(c2_77472, NM(290), Value(t182725), SITE(115709)); t182725; });
(void)({ const Value t182726 = c2_77472; invoke(t182726, NM(119), SITE(115710), nullptr, uint32_t(0)); });
for (Walk t182727(listed({Value((-1.0)), Value(1.0)})); t182727.next();) { Value o_77501 = t182727.now();
{ double g_77502 = 0.0;
for (; (g_77502 <= 8.0); (g_77502 = (g_77502 + 1.0))) {
(void)({ const Value t182729 = c2_77472; const Value t182730 = element(t182729, (truthy(g_77502) ? TX(257) : TX(258))); ({ Arr* t182731 = array(1); spread(t182731, ({ double t182732 = e_77499; f12578(t182732, (g_77502 / 8.0), o_77501, M7_77478); })); const Value t182731r = call(t182730, t182729, t182731->a, uint32_t(t182731->n)); keep(t182731); t182731r; }); });
} }
}
(void)({ const Value t182733 = c2_77472; invoke(t182733, NM(291), SITE(115711), nullptr, uint32_t(0)); });
if ((less(get(K2_77467, NM(488), SITE(115712)), Value(8.0), 1) && less(get(K2_77467, NM(488), SITE(115713)), Value(22.0), 0))) {
for (Walk t182734(listed({Value((-1.0)), Value(1.0)})); t182734.next();) { Value o_77503 = t182734.now();
{ double j_77504 = 1.0;
for (; (j_77504 >= 0.0); (j_77504 = (j_77504 - 1.0))) {
{
double v_77505 = Jmod((Jmod(({ double t182736 = ((num(o_77503) * num(get(K2_77467, NM(502), SITE(115714)))) / 14.0); (t182736 + (j_77504 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t182737 = listOf(f12578(e_77499, v_77505, o_77503, M7_77478)); Value x_77506 = element(t182737, 0.0); Value y_77507 = element(t182737, 1.0); Value m3_77508 = ({ const Value t182738[] = {get(element(M7_77478, e_77499), NM(302), SITE(115715)), get(element(M7_77478, (e_77499 + 1.0)), NM(302), SITE(115716)), Value(v_77505)}; call(G.mix3_265, undefined, t182738, uint32_t(3)); });
if (less(m3_77508, Value(0.12), 0)) {
continue;
}
(void)({ const Value t182739 = get(P15_77471, NM(190), SITE(115717)); set(c2_77472, NM(289), t182739, SITE(115718)); t182739; });
(void)({ const double t182740 = Jmax(0.6, (0.1 * num(m3_77508))); set(c2_77472, NM(290), Value(t182740), SITE(115719)); t182740; });
(void)({ const Value t182741 = c2_77472; invoke(t182741, NM(119), SITE(115720), nullptr, uint32_t(0)); });
(void)({ const Value t182742 = c2_77472; ({ const Value t182743[] = {x_77506, y_77507}; invoke(t182742, NM(326), SITE(115721), t182743, uint32_t(2)); }); });
(void)({ const Value t182744 = c2_77472; ({ const Value t182745[] = {x_77506, add(y_77507, Value((1.5 * num(m3_77508))))}; invoke(t182744, NM(276), SITE(115722), t182745, uint32_t(2)); }); });
(void)({ const Value t182746 = c2_77472; invoke(t182746, NM(291), SITE(115723), nullptr, uint32_t(0)); });
(void)({ const Value t182749 = ({ const Value t182747 = T6_77469; ({ const Value t182748[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182747, NM(559), SITE(115724), t182748, uint32_t(1)); }); }); set(c2_77472, NM(27), t182749, SITE(115725)); t182749; });
(void)({ const Value t182750 = c2_77472; ({ const Value t182751[] = {Value((num(x_77506) - (1.1 * num(m3_77508)))), add(y_77507, Value((1.5 * num(m3_77508)))), Value((2.2 * num(m3_77508))), Value((2.3 * num(m3_77508)))}; invoke(t182750, NM(46), SITE(115726), t182751, uint32_t(4)); }); });
(void)({ const Value t182759 = ({ const Value t182752[] = {({ const Value t182753 = K2_77467; ({ const Value t182754[] = {({ const Value t182755 = get(K2_77467, NM(207), SITE(115727)); ({ const Value t182756[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182755, NM(193), SITE(115728), t182756, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182757 = get(K2_77467, NM(207), SITE(115729)); ({ const Value t182758[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182757, NM(220), SITE(115730), t182758, uint32_t(4)); }); }))))}; invoke(t182753, NM(556), SITE(115731), t182754, uint32_t(3)); }); })}; call(css12_77473, undefined, t182752, uint32_t(1)); }); set(c2_77472, NM(27), t182759, SITE(115732)); t182759; });
(void)({ const Value t182760 = c2_77472; ({ const Value t182761[] = {Value((num(x_77506) - (0.9 * num(m3_77508)))), add(y_77507, Value((1.8 * num(m3_77508)))), Value((1.8 * num(m3_77508))), Value((0.9 * num(m3_77508)))}; invoke(t182760, NM(46), SITE(115733), t182761, uint32_t(4)); }); });
if (less(m3_77508, Value(1.2), 1)) {
{
(void)({ const Value t182762 = get(T6_77469, NM(49), SITE(115734)); set(c2_77472, NM(289), t182762, SITE(115735)); t182762; });
(void)({ const double t182763 = 0.7; set(c2_77472, NM(290), Value(t182763), SITE(115736)); t182763; });
(void)({ const Value t182764 = c2_77472; ({ const Value t182765[] = {Value((num(x_77506) - (1.1 * num(m3_77508)))), add(y_77507, Value((1.5 * num(m3_77508)))), Value((2.2 * num(m3_77508))), Value((2.3 * num(m3_77508)))}; invoke(t182764, NM(637), SITE(115737), t182765, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t182766 = P15_77471; ({ const Value t182767[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t182766, NM(562), SITE(115738), t182767, uint32_t(2)); }); });
(void)({ const Value t182768 = P15_77471; ({ const Value t182769[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t182770 = K2_77467; ({ const Value t182771[] = {({ const Value t182772 = K2_77467; ({ const Value t182773[] = {({ const Value t182774 = get(K2_77467, NM(207), SITE(115739)); ({ const Value t182775[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t182774, NM(193), SITE(115740), t182775, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t182776 = get(K2_77467, NM(207), SITE(115741)); ({ const Value t182777[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t182776, NM(220), SITE(115742), t182777, uint32_t(4)); }); }))))}; invoke(t182772, NM(556), SITE(115743), t182773, uint32_t(3)); }); })}; invoke(t182770, NM(555), SITE(115744), t182771, uint32_t(1)); }); })}; invoke(t182768, NM(562), SITE(115745), t182769, uint32_t(2)); }); });
(void)({ const Value t182778 = P15_77471; ({ const Value t182779[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77468, NM(492), SITE(115746)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182778, NM(569), SITE(115747), t182779, uint32_t(10)); }); });
(void)({ const Value t182780 = P15_77471; ({ const Value t182781[] = {TX(12333), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t182780, NM(39), SITE(115748), t182781, uint32_t(5)); }); });
return undefined;
}
// h4 87651
Value f12597(Value q2_77605, Value T6_77600, Value p_77601) { Globals& G = *now_; 
return ({ const Value t183030[] = {({ double t183031 = (num(get(T6_77600, NM(127), SITE(115924))) * 7.0); add(Value(t183031), get(p_77601, NM(495), SITE(115925))); }), Value(double(i32(num(get(T6_77600, NM(493), SITE(115926)))) | i32(0.0))), q2_77605}; call(G.hash_268, undefined, t183030, uint32_t(3)); });
}
Value w12597(const Call& c) { (void)c; const Value T6_77600 = c.fn->held_()[0]; const Value p_77601 = c.fn->held_()[1]; return Value(f12597(c[0], T6_77600, p_77601)); }
// function 87868
Value w12622(const Call& c) { (void)c;   const Value a2_77714 = c.fn->held_()[0];  Value __77715 = c[0]; Value e_77716 = c[1]; 
return listed({listed({({ Value t183391 = add(a2_77714, Value(0.3)); add(t183391, Value((num(e_77716) * 0.27))); }), Value(0.0)}), listed({({ Value t183392 = add(a2_77714, Value(0.2)); add(t183392, Value((num(e_77716) * 0.28))); }), Value(1.72)})});
}
// r4 88137
Value f12669(double q2_77936, Value sd_77914, Box* g_77929, Value n3_77906) { Globals& G = *now_; 
return ({ const Value t183892[] = {sd_77914, Value((1710.0 + q2_77936)), g_77929->v, n3_77906}; call(G.hash_268, undefined, t183892, uint32_t(4)); });
}
// ocotillo 89827
Value w12851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185279[] = {Value(5.0), G.ocotillo_2836}; call(G.set4_2830, undefined, t185279, uint32_t(2)); });
}
// signName 92128
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79721 = c[0]; 
(void)(n3_79721 = Value(Jmod((Jmod(num(n3_79721), 144.0) + 144.0), 144.0)));
return ({ Value t188065 = add(({ Value t188062 = G.FIRST2_2926; element(t188062, Jmod(num(n3_79721), 12.0)); }), TX(67)); add(t188065, ({ Value t188064 = G.SECOND_2927; element(t188064, Jmod(({ double t188063 = (num(n3_79721) * 5.0); (t188063 + double(i32((num(n3_79721) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 92744
Value w13077(const Call& c) { (void)c;     Value r4_79771 = c[0]; 
return (less(r4_79771, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// trackcamp 93541
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80030 = c[0]; Value i_80031 = c[1]; Value T6_80032 = c[2]; 
Value P15_80033 = ({ const Value t188576[] = {K2_80030, T6_80032}; call(G.kit3_2978, undefined, t188576, uint32_t(2)); });
(void)({ const Value t188577 = P15_80033; ({ const Value t188578[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t188577, NM(571), SITE(119290), t188578, uint32_t(5)); }); });
(void)({ const Value t188579 = P15_80033; ({ const Value t188580[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t188579, NM(476), SITE(119291), t188580, uint32_t(5)); }); });
(void)({ const Value t188581 = P15_80033; ({ const Value t188582[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80031, NM(492), SITE(119292)), made(SHAPE(513), {Value(1.0)})}; invoke(t188581, NM(569), SITE(119293), t188582, uint32_t(10)); }); });
(void)({ const Value t188583 = P15_80033; ({ const Value t188584[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t188583, NM(39), SITE(119294), t188584, uint32_t(5)); }); });
{ double e_80034 = 0.0;
for (; (e_80034 < 3.0); (e_80034 = (e_80034 + 1.0))) {
{
Value a2_80035 = ({ Value t188586 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t188586, e_80034); });
(void)({ const Value t188587 = P15_80033; ({ const Value t188588[] = {a2_80035, Value(0.7), Value(11.0), Value(2.7), ({ Value t188589 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t188589, e_80034); })}; invoke(t188587, NM(476), SITE(119295), t188588, uint32_t(5)); }); });
for (Walk t188590(listed({Value(2.0), Value(3.4)})); t188590.next();) { Value b_80036 = t188590.now();
(void)({ const Value t188591 = P15_80033; ({ const Value t188592[] = {add(a2_80035, b_80036), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188591, NM(349), SITE(119296), t188592, uint32_t(4)); }); });
}
(void)({ const Value t188593 = P15_80033; ({ const Value t188594[] = {listed({listed({a2_80035, Value(3.4)}), listed({Value((num(a2_80035) - 4.6)), Value(2.5)}), listed({Value((num(a2_80035) - 4.6)), Value(2.3)}), listed({a2_80035, Value(3.0)})}), ({ Value t188595 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t188595, e_80034); })}; invoke(t188593, NM(562), SITE(119297), t188594, uint32_t(2)); }); });
(void)({ const Value t188596 = P15_80033; ({ const Value t188597[] = {listed({listed({listed({Value((num(a2_80035) - 4.5)), Value(0.0)}), listed({Value((num(a2_80035) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80035, Value(0.8)), Value(0.0)}), listed({add(a2_80035, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80035, Value(0.5)), Value(0.02)}), listed({add(a2_80035, Value(1.1)), Value(0.02)})})}), get(P15_80033, NM(190), SITE(119298)), Value(1.2)}; invoke(t188596, NM(210), SITE(119299), t188597, uint32_t(3)); }); });
(void)({ const Value t188598 = P15_80033; ({ const Value t188599[] = {Value((num(a2_80035) - 1.6)), Value(2.6), Value(2.0)}; invoke(t188598, NM(133), SITE(119300), t188599, uint32_t(3)); }); });
}
} }
(void)({ const Value t188600[] = {K2_80030, i_80031, Value((num(get(i_80031, NM(493), SITE(119301))) - 1.0)), listed({listed({Value((-12.0)), TX(1735), element(G.PAINT_2988, 4.0)}), listed({Value(37.0), TX(757), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2985, undefined, t188600, uint32_t(4)); });
(void)({ const Value t188601[] = {K2_80030, i_80031, Value((num(get(i_80031, NM(493), SITE(119302))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(56), {TX(1076), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1320), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188601, uint32_t(4)); });
if (truthy(({ const Value t188602[] = {K2_80030}; call(G.day6_2979, undefined, t188602, uint32_t(1)); }))) {
{
(void)({ Value t188608 = get(K2_80030, NM(186), SITE(119306)); ({ const Value t188607 = ({ const Value t188603 = K2_80030; ({ const Value t188604[] = {({ const Value t188605 = get(K2_80030, NM(207), SITE(119303)); ({ const Value t188606[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t188605, NM(193), SITE(119304), t188606, uint32_t(1)); }); })}; invoke(t188603, NM(555), SITE(119305), t188604, uint32_t(1)); }); }); set(t188608, NM(27), t188607, SITE(119307)); t188607; }); });
(void)({ const Value t188609 = P15_80033; ({ const Value t188610[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t188609, NM(562), SITE(119308), t188610, uint32_t(2)); }); });
}
}
return undefined;
}
// rockpile 93564
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80037 = c[0]; Value i_80038 = c[1]; Value T6_80039 = c[2]; 
Value P15_80040 = ({ const Value t188611[] = {K2_80037, T6_80039, made(SHAPE(963), {Value(Jmax(1.0, ((1.5 / num(get(T6_80039, NM(302), SITE(119309)))) * 0.7)))})}; call(G.kit3_2978, undefined, t188611, uint32_t(3)); }); Value s2_80041 = get(i_80038, NM(492), SITE(119310)); Value l_80042 = Value(array());
{ double e_80043 = 0.0;
for (; (e_80043 < 15.0); (e_80043 = (e_80043 + 1.0))) {
{
double u_80044 = ((num(({ const Value t188613[] = {s2_80041, Value(e_80043)}; call(G.hash_268, undefined, t188613, uint32_t(2)); })) * 2.0) - 1.0); double v_80045 = Jpow(num(({ const Value t188614[] = {s2_80041, Value(e_80043), Value(1.0)}; call(G.hash_268, undefined, t188614, uint32_t(3)); })), 1.3); double w_80046 = (4.0 + (6.0 * num(({ const Value t188615[] = {s2_80041, Value(e_80043), Value(2.0)}; call(G.hash_268, undefined, t188615, uint32_t(3)); }))));
(void)({ const Value t188616 = l_80042; ({ const Value t188617[] = {listed({Value(((u_80044 * 20.0) * (1.0 - (0.5 * v_80045)))), Value((((v_80045 * 12.0) * (1.0 - (0.5 * std::fabs(u_80044)))) - 1.4)), Value(w_80046), Value((w_80046 * (0.6 + (0.35 * num(({ const Value t188618[] = {s2_80041, Value(e_80043), Value(3.0)}; call(G.hash_268, undefined, t188618, uint32_t(3)); })))))), Value(e_80043)})}; invoke(t188616, NM(2), SITE(119311), t188617, uint32_t(1)); }); });
}
} }
(void)({ const Value t188619 = l_80042; ({ const Value t188620[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t188619, NM(2), SITE(119312), t188620, uint32_t(4)); }); });
(void)({ const Value t188621 = l_80042; ({ const Value t188622[] = {Value(function(w13135, "", 2, {}, 2))}; invoke(t188621, NM(78), SITE(119313), t188622, uint32_t(1)); }); });
(void)({ const Value t188623 = l_80042; ({ const Value t188624[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t188623, NM(2), SITE(119314), t188624, uint32_t(1)); }); });
{ double n3_80049 = 0.0;
for (; ({ double t188626 = n3_80049; less(Value(t188626), lengthOf(l_80042, SITE(119315)), 0); }); (n3_80049 = (n3_80049 + 1.0))) {
{
Value q2_80050 = element(l_80042, n3_80049);
double top3_80051 = (-1.4);
{ double k_80052 = 0.0;
for (; ({ double t188628 = k_80052; (t188628 < n3_80049); }); (k_80052 = (k_80052 + 1.0))) {
{
Value o_80053 = element(l_80042, k_80052);
if (({ double t188631 = std::fabs(({ Value t188629 = element(o_80053, 0.0); (num(t188629) - num(element(q2_80050, 0.0))); })); (t188631 < (num(({ Value t188630 = element(o_80053, 2.0); add(t188630, element(q2_80050, 2.0)); })) * 0.2)); })) {
(void)(top3_80051 = ({ double t188633 = top3_80051; Jmax(t188633, num(({ Value t188632 = element(o_80053, 1.0); add(t188632, Value((num(element(o_80053, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t188635 = ({ Value t188634 = element(q2_80050, 1.0); Jmin(num(t188634), top3_80051); }); put(q2_80050, Value(1.0), Value(t188635)); t188635; });
}
} }
(void)({ const Value t188636 = l_80042; ({ const Value t188637[] = {Value(function(w13136, "", 2, {}, 2))}; invoke(t188636, NM(78), SITE(119316), t188637, uint32_t(1)); }); });
for (Walk t188638(l_80042); t188638.next();) { const Value t188639 = listOf(t188638.now()); Value a2_80056 = element(t188639, 0.0); Value b_80057 = element(t188639, 1.0); Value w_80058 = element(t188639, 2.0); Value h4_80059 = element(t188639, 3.0); Value e_80060 = element(t188639, 4.0);
(void)({ const Value t188640[] = {K2_80037, P15_80040, a2_80056, b_80057, w_80058, h4_80059, add(s2_80041, Value((num(e_80060) * 11.0))), ({ Value t188641 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t188641, Jmod(num(e_80060), 3.0)); })}; call(G.block3_2989, undefined, t188640, uint32_t(8)); });
}
return undefined;
}
// function 94186
Value w13190(const Call& c) { (void)c;   const Value a2_80411 = c.fn->held_()[0]; const Value b_80412 = c.fn->held_()[1]; const Value w_80413 = c.fn->held_()[2];  Value __80414 = c[0]; Value e_80415 = c[1]; 
return listed({listed({a2_80411, ({ Value t189729 = add(b_80412, Value(0.5)); add(t189729, Value((num(e_80415) * 0.55))); })}), listed({add(a2_80411, w_80413), ({ Value t189730 = add(b_80412, Value(0.5)); add(t189730, Value((num(e_80415) * 0.55))); })})});
}
// over32 96890
Value w13467(const Call& c) { (void)c;     Value first4_82071 = c[0]; 
return Value(function(w13468, "", 9, {first4_82071}, 2));
}
// warm10 97017
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value e_82088 = c[0]; 
return ({ const Value t194095 = ({ const Value t194094[] = {e_82088}; call(G.day9_3040, undefined, t194094, uint32_t(1)); }); !truthy(t194095) ? t194095 : Value(less(get(get(e_82088, NM(501), SITE(122710)), NM(490), SITE(122711)), Value(9.0), 1)); });
}
// hipponight 98143
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82698 = c[0]; Value q2_82699 = c[1]; Value T6_82700 = c[2]; 
(void)({ Value t194909 = ({ const Value t194908[] = {T6_82700, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194908, uint32_t(4)); }); f2981(K2_82698, q2_82699, T6_82700, TX(13045), t194909, 14.0, made(SHAPE(2042), {Value(1.2)})); });
return undefined;
}
// hens 98262
Value w13643(const Call& c) { (void)c;     Value K2_82797 = c[0]; Value q2_82798 = c[1]; Value T6_82799 = c[2]; 
{ double j_82800 = 0.0;
for (; (j_82800 < 5.0); (j_82800 = (j_82800 + 1.0))) {
{
double t_82801 = ({ double t195219 = (num(get(K2_82797, NM(502), SITE(123242))) * 0.35); (t195219 + (j_82800 * 1.7)); });
(void)({ const Value t195220 = K2_82797; ({ const Value t195221[] = {TX(1482), add(({ Value t195222 = get(q2_82798, NM(103), SITE(123243)); add(t195222, Value((j_82800 * 0.9))); }), Value((std::sin(t_82801) * 0.7))), Value((num(({ Value t195223 = get(q2_82798, NM(493), SITE(123244)); add(t195223, Value((0.5 * Jmod(j_82800, 3.0)))); })) - 0.5)), made(SHAPE(2047), {Value(((std::cos(t_82801) > 0.0) ? 1.0 : (-1.0))), Value((t_82801 * 7.0)), Value(((std::sin(({ double t195224 = (num(get(K2_82797, NM(502), SITE(123245))) * 2.0); (t195224 + (j_82800 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195225 = listed({TX(13056), TX(13057), TX(13058)}); element(t195225, Jmod(j_82800, 3.0)); })})}; invoke(t195220, NM(1152), SITE(123246), t195221, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 100058
Value w13817(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83699 = c.fn->held_()[0]; const Value P15_83700 = c.fn->held_()[1]; const Value mat5_83701 = c.fn->held_()[2];   
{ double e_83702 = 0.0;
for (; (e_83702 < 6.0); (e_83702 = (e_83702 + 1.0))) {
(void)({ double t198054 = ((-1.7) + (e_83702 * 0.68)); Value t198055 = ({ Value t198053 = G.GRAIN2_3149; element(t198053, Jmod(double(i32(num(({ double t198052 = e_83702; add(Value(t198052), get(S44_83699, NM(495), SITE(125115))); }))) & i32(7.0)), 5.0)); }); f3048(S44_83699, t198054, t198055, 0.62, (0.5 + (0.14 * double(i32(e_83702) & i32(1.0))))); });
} }
(void)({ const Value t198056 = P15_83700; ({ const Value t198057[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198058[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_83701, undefined, t198058, uint32_t(1)); })}; invoke(t198056, NM(476), SITE(125116), t198057, uint32_t(5)); }); });
return undefined;
}
// function 100084
Value w13822(const Call& c) { (void)c;     Value v_83714 = c[0]; 
return Value((num(v_83714) * 0.88));
}
// stick3 100644
Value w13898(const Call& c) { (void)c;     Value x02_83986 = c[0]; Value y02_83987 = c[1]; Value x12_83988 = c[2]; Value y12_83989 = c[3]; Value w0_83990 = c[4]; Value t198866 = c[5]; if (t198866.undef()) t198866 = w0_83990; Value w1_83991 = t198866; 
double d_83992 = ({ const double t198868 = ({ double t198867 = (num(x12_83988) - num(x02_83986)); Jhypot(t198867, (num(y12_83989) - num(y02_83987))); }); truthy(t198868) ? t198868 : 1.0; }); double a2_83993 = ((-(num(y12_83989) - num(y02_83987))) / d_83992); double b_83994 = ((num(x12_83988) - num(x02_83986)) / d_83992);
return listed({listed({add(x02_83986, Value((a2_83993 * num(w0_83990)))), add(y02_83987, Value((b_83994 * num(w0_83990))))}), listed({add(x12_83988, Value((a2_83993 * num(w1_83991)))), add(y12_83989, Value((b_83994 * num(w1_83991))))}), listed({Value((num(x12_83988) - (a2_83993 * num(w1_83991)))), Value((num(y12_83989) - (b_83994 * num(w1_83991))))}), listed({Value((num(x02_83986) - (a2_83993 * num(w0_83990)))), Value((num(y02_83987) - (b_83994 * num(w0_83990))))})});
}
// put7 100750
Value f13912(double n3_84116, double w_84117, double y_84118, double rx_84119, double ry_84120, double k_84121, Value low9_84102, Value m3_84106, Value s2_84100, Value wide4_84103, double form2_84101, double lean6_84104) { Globals& G = *now_; 
{ double i_84122 = 0.0;
for (; (i_84122 < n3_84116); (i_84122 = (i_84122 + 1.0))) {
{
double u_84123 = ((n3_84116 > 1.0) ? ((((i_84122 + 0.5) / n3_84116) * 2.0) - 1.0) : 0.0); Value v_84124 = ({ const Value t199033[] = {low9_84102, Value(1.0), Value(y_84118)}; call(G.mix3_265, undefined, t199033, uint32_t(3)); });
(void)({ const Value t199034 = m3_84106; ({ const Value t199035[] = {({ const Value t199036[] = {Value((({ double t199037 = (num(s2_84100) * 11.0); (t199037 + i_84122); }) + k_84121)), Value(({ double t199040 = ({ double t199038 = f13911(v_84124, form2_84101, lean6_84104); (t199038 + ((u_84123 * w_84117) * num(wide4_84103))); }); (t199040 + (0.05 * (num(({ const Value t199039[] = {s2_84100, Value(i_84122), Value(k_84121)}; call(G.hash_268, undefined, t199039, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84124, Value((0.09 * (num(({ const Value t199041[] = {s2_84100, Value(i_84122), Value((k_84121 + 1.0))}; call(G.hash_268, undefined, t199041, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84123) * u_84123))), Value((rx_84119 * (0.8 + (0.4 * num(({ const Value t199042[] = {s2_84100, Value(i_84122), Value((k_84121 + 2.0))}; call(G.hash_268, undefined, t199042, uint32_t(3)); })))))), Value((ry_84120 * (0.85 + (0.3 * num(({ const Value t199043[] = {s2_84100, Value(i_84122), Value((k_84121 + 3.0))}; call(G.hash_268, undefined, t199043, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3187, undefined, t199036, uint32_t(7)); })}; invoke(t199034, NM(2), SITE(125649), t199035, uint32_t(1)); }); });
}
} }
return undefined;
}
// palm 100890
Value w13928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199183[] = {Value(8.0), ({ const Value t199184[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t199184, uint32_t(1)); })}; call(G.set7_3181, undefined, t199183, uint32_t(2)); });
}
// petrol 102433
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84904 = c[0]; Value q2_84905 = c[1]; Value T6_84906 = c[2]; 
const Value t201266 = T6_84906; needObject(t201266); Value m3_84907 = get(t201266, NM(302), SITE(127022)); Value r4_84908 = get(t201266, NM(61), SITE(127023)); Value P15_84909 = ({ const Value t201267[] = {K2_84904, get(T6_84906, NM(7), SITE(127024)), get(T6_84906, NM(8), SITE(127025)), m3_84907, get(T6_84906, NM(190), SITE(127026))}; call(G.pen5_3174, undefined, t201267, uint32_t(5)); }); Value f3_84910 = get(T6_84906, NM(204), SITE(127027));
(void)({ const Value t201268 = T6_84906; ({ const Value t201269[] = {get(T6_84906, NM(7), SITE(127028)), get(T6_84906, NM(8), SITE(127029)), Value(1.0)}; invoke(t201268, NM(239), SITE(127030), t201269, uint32_t(3)); }); });
(void)({ const double t201270 = 0.9; set(get(K2_84904, NM(186), SITE(127031)), NM(290), Value(t201270), SITE(127032)); t201270; });
(void)({ const Value t201271 = P15_84909; ({ const Value t201272[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t201273[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_84910, undefined, t201273, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84907))))}; invoke(t201271, NM(210), SITE(127033), t201272, uint32_t(3)); }); });
{ double e_84912 = 0.0;
for (; (e_84912 < 8.0); (e_84912 = (e_84912 + 1.0))) {
{
double a2_84913 = ((-0.86) + (Jmod(e_84912, 4.0) * 0.4)); double b_84914 = ((e_84912 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t201275 = P15_84909; ({ const Value t201276[] = {Value(a2_84913), Value(b_84914), Value(0.22), Value(0.3), ({ const Value t201277[] = {(truthy(Jmod(e_84912, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_84910, undefined, t201277, uint32_t(1)); })}; invoke(t201275, NM(476), SITE(127034), t201276, uint32_t(5)); }); });
(void)({ const Value t201278 = P15_84909; ({ const Value t201279[] = {Value((a2_84913 + 0.07)), Value((b_84914 + 0.3)), Value(0.08), Value(0.12), ({ const Value t201280[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_84910, undefined, t201280, uint32_t(1)); }), Value(false)}; invoke(t201278, NM(476), SITE(127035), t201279, uint32_t(6)); }); });
}
} }
(void)({ const Value t201281 = P15_84909; ({ const Value t201282[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t201283[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_84910, undefined, t201283, uint32_t(1)); })}; invoke(t201281, NM(476), SITE(127036), t201282, uint32_t(5)); }); });
(void)({ const Value t201284 = P15_84909; ({ const Value t201285[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t201284, NM(210), SITE(127037), t201285, uint32_t(1)); }); });
Value oil3_84911 = ({ const Value t201287 = ({ const Value t201286[] = {get(K2_84904, NM(500), SITE(127038)), get(q2_84905, NM(103), SITE(127039)), TX(4112)}; call(G.wordAt_998, undefined, t201286, uint32_t(3)); }); truthy(t201287) ? t201287 : TX(13128); });
(void)({ const Value t201288 = P15_84909; ({ const Value t201289[] = {oil3_84911, Value(1.75), Value(0.74), ({ const Value t201290[] = {oil3_84911, Value(1.2), Value(0.38)}; call(G.fitOf_1007, undefined, t201290, uint32_t(3)); }), ({ const Value t201291 = K2_84904; ({ const Value t201292[] = {({ const Value t201293 = get(K2_84904, NM(207), SITE(127040)); ({ const Value t201294[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t201293, NM(193), SITE(127041), t201294, uint32_t(1)); }); })}; invoke(t201291, NM(555), SITE(127042), t201292, uint32_t(1)); }); })}; invoke(t201288, NM(39), SITE(127043), t201289, uint32_t(5)); }); });
if (less(({ const Value t201295[] = {Value(1.0)}; call(r4_84908, undefined, t201295, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t201296[] = {P15_84909, Value((-2.0)), ({ const Value t201297[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_84910, undefined, t201297, uint32_t(1)); })}; call(G.stool_3239, undefined, t201296, uint32_t(3)); });
(void)({ const Value t201298 = K2_84904; ({ const Value t201299[] = {Value((num(get(q2_84905, NM(103), SITE(127044))) - 2.0)), get(q2_84905, NM(493), SITE(127045)), ({ Obj* t201300 = object(2); copyInto(t201300, ({ const Value t201301 = K2_84904; ({ const Value t201302[] = {get(q2_84905, NM(495), SITE(127046))}; invoke(t201301, NM(631), SITE(127047), t201302, uint32_t(1)); }); })); t201300->put(NM(361), TX(1320)); Value{t201300}; })}; invoke(t201298, NM(505), SITE(127048), t201299, uint32_t(3)); }); });
}
}
if (less(({ const Value t201303[] = {Value(2.0)}; call(r4_84908, undefined, t201303, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201304[] = {K2_84904, add(get(q2_84905, NM(103), SITE(127049)), Value(4.0)), get(q2_84905, NM(493), SITE(127050)), add(get(q2_84905, NM(495), SITE(127051)), Value(2.0))}; call(G.scoot_3241, undefined, t201304, uint32_t(4)); });
}
return undefined;
}
// monkeys 102719
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85138 = c[0]; Value q2_85139 = c[1]; Value T6_85140 = c[2]; 
double n3_85141 = (3.0 + double(i32((num(({ const Value t201882 = T6_85140; ({ const Value t201883[] = {Value(1.0)}; invoke(t201882, NM(61), SITE(127483), t201883, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85142 = 0.0;
for (; (j_85142 < n3_85141); (j_85142 = (j_85142 + 1.0))) {
{
bool go4_85143 = less(({ const Value t201885 = T6_85140; ({ const Value t201886[] = {Value((3.0 + j_85142))}; invoke(t201885, NM(61), SITE(127484), t201886, uint32_t(1)); }); }), Value(0.35), 0); double u_85144 = ({ double t201887 = (num(get(K2_85138, NM(502), SITE(127485))) * 0.3); (t201887 + (j_85142 * 2.0)); }); Value X_85145 = add(({ Value t201888 = get(q2_85139, NM(103), SITE(127486)); add(t201888, Value(((j_85142 - (n3_85141 / 2.0)) * 1.5))); }), Value((go4_85143 ? (std::sin(u_85144) * 3.0) : 0.0)));
(void)({ const Value t201889 = K2_85138; ({ const Value t201890[] = {(go4_85143 ? TX(1491) : TX(1032)), X_85145, get(q2_85139, NM(493), SITE(127487)), made(SHAPE(2087), {Value((go4_85143 ? ((std::cos(u_85144) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85142) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85143 ? Value(((((std::sin(u_85144) * 3.0) * ((std::cos(u_85144) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t201892 = (num(({ const Value t201891 = get(q2_85139, NM(495), SITE(127488)); truthy(t201891) ? t201891 : Value(1.0); })) * 7.0); (t201892 + j_85142); })), (go4_85143 ? Value(0.0) : ({ const Value t201893[] = {Value(std::sin(({ double t201894 = (num(get(K2_85138, NM(502), SITE(127489))) * 0.17); (t201894 + (j_85142 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t201893, uint32_t(3)); })), ({ Value t201895 = listed({TX(13156), TX(13157), TX(13158)}); element(t201895, Jmod(j_85142, 3.0)); }), TX(13159), Value(({ double t201896 = (num(get(K2_85138, NM(502), SITE(127490))) * 1.5); (t201896 + j_85142); }))})}; invoke(t201889, NM(1152), SITE(127491), t201890, uint32_t(4)); }); });
}
} }
(void)({ const Value t201898 = ({ const Value t201897[] = {K2_85138, get(T6_85140, NM(7), SITE(127492)), get(T6_85140, NM(8), SITE(127493)), get(T6_85140, NM(302), SITE(127494)), get(T6_85140, NM(190), SITE(127495))}; call(G.pen5_3174, undefined, t201897, uint32_t(5)); }); ({ const Value t201899[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t201900 = T6_85140; ({ const Value t201901[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t201900, NM(204), SITE(127496), t201901, uint32_t(1)); }); })}; invoke(t201898, NM(562), SITE(127497), t201899, uint32_t(2)); }); });
return undefined;
}
// function 104445
Value w14144(const Call& c) { (void)c;     Value __85818 = c[0]; Value e_85819 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_85819) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_85819) * 2.2))), Value(10.8)})});
}
// horsemen 104675
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85985 = c[0]; Value q2_85986 = c[1]; Value T6_85987 = c[2]; 
double n3_85988 = (1.0 + double(i32((num(({ const Value t204376 = T6_85987; ({ const Value t204377[] = {Value(1.0)}; invoke(t204376, NM(61), SITE(129003), t204377, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85989 = (less(({ const Value t204378 = T6_85987; ({ const Value t204379[] = {Value(2.0)}; invoke(t204378, NM(61), SITE(129004), t204379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_85990 = less(({ const Value t204380 = T6_85987; ({ const Value t204381[] = {Value(3.0)}; invoke(t204380, NM(61), SITE(129005), t204381, uint32_t(1)); }); }), Value(0.45), 0); double u_85991 = (run9_85990 ? (Jmod((Jmod(({ double t204384 = (num(get(K2_85985, NM(502), SITE(129006))) * 2.0); (t204384 + (num(({ const Value t204382 = T6_85987; ({ const Value t204383[] = {Value(4.0)}; invoke(t204382, NM(61), SITE(129007), t204383, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_85992 = 0.0;
for (; (j_85992 < n3_85988); (j_85992 = (j_85992 + 1.0))) {
{
Value X_85993 = ({ Value t204386 = get(q2_85986, NM(103), SITE(129008)); add(t204386, Value((dir_85989 * (u_85991 - (j_85992 * 3.4))))); }); const Value t204388 = listOf(({ const Value t204387[] = {K2_85985, X_85993, get(q2_85986, NM(493), SITE(129009))}; call(G.foot4_3225, undefined, t204387, uint32_t(3)); })); Value x_85994 = element(t204388, 0.0); Value y_85995 = element(t204388, 1.0); Value m3_85996 = element(t204388, 2.0); Value P15_85997 = ({ const Value t204389[] = {K2_85985, x_85994, y_85995, m3_85996, get(T6_85987, NM(190), SITE(129010)), Value(dir_85989)}; call(G.pen5_3174, undefined, t204389, uint32_t(6)); }); Value f3_85998 = get(T6_85987, NM(204), SITE(129011)); Value a2_85999 = get(get(K2_85985, NM(186), SITE(129012)), NM(30), SITE(129013));
if (run9_85990) {
(void)({ Value t204392 = get(K2_85985, NM(186), SITE(129014)); ({ const double t204391 = (num(a2_85999) * num(({ const Value t204390[] = {Value(std::fabs(u_85991)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204390, uint32_t(3)); }))); set(t204392, NM(30), Value(t204391), SITE(129015)); t204391; }); });
}
(void)({ const Value t204393 = K2_85985; ({ const Value t204394[] = {TX(1431), X_85993, get(q2_85986, NM(493), SITE(129016)), made(SHAPE(2094), {Value(dir_85989), (run9_85990 ? Value(((u_85991 * 1.5) + j_85992)) : ({ 0.0; undefined; })), Value((run9_85990 ? 0.0 : (truthy(j_85992) ? 0.8 : 0.1))), ({ Value t204396 = listed({TX(13180), TX(11776), TX(13181), TX(13182)}); element(t204396, Jmod(double(i32(num(({ Value t204395 = get(q2_85986, NM(495), SITE(129017)); add(t204395, Value(j_85992)); }))) & i32(255.0)), 4.0)); }), ({ Value t204397 = get(K2_85985, NM(502), SITE(129018)); add(t204397, Value(j_85992)); }), Value(0.84)})}; invoke(t204393, NM(1152), SITE(129019), t204394, uint32_t(4)); }); });
double b_86000 = (run9_85990 ? (0.03 * std::sin((u_85991 * 3.0))) : 0.0);
(void)({ const Value t204398 = P15_85997; ({ const Value t204399[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86000))}), listed({Value(0.0), Value((1.18 + b_86000)), Value(0.34), Value((1.3 + b_86000))}), listed({Value(0.3), Value((0.82 + b_86000))}), listed({Value((-0.3)), Value((0.82 + b_86000))})}), ({ const Value t204400[] = {({ Value t204401 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t204401, Jmod(j_85992, 3.0)); })}; call(f3_85998, undefined, t204400, uint32_t(1)); })}; invoke(t204398, NM(747), SITE(129020), t204399, uint32_t(2)); }); });
if ((run9_85990 || !truthy(j_85992))) {
{
(void)({ const Value t204402 = P15_85997; ({ const Value t204403[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86000))}), listed({Value(0.26), Value((1.08 + b_86000))}), listed({Value(0.16), Value((0.7 + b_86000))})})}), ({ const Value t204404[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_85998, undefined, t204404, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_85996))))}; invoke(t204402, NM(210), SITE(129021), t204403, uint32_t(3)); }); });
(void)({ const Value t204405 = P15_85997; ({ const Value t204406[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86000))}), listed({Value((-0.2)), Value((1.92 + b_86000))}), listed({Value(0.12), Value((1.94 + b_86000))}), listed({Value(0.18), Value((1.3 + b_86000))})}), ({ const Value t204407[] = {({ Value t204409 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t204409, Jmod(double(i32(num(({ Value t204408 = get(q2_85986, NM(495), SITE(129022)); add(t204408, Value(j_85992)); }))) & i32(255.0)), 3.0)); })}; call(f3_85998, undefined, t204407, uint32_t(1)); })}; invoke(t204405, NM(562), SITE(129023), t204406, uint32_t(2)); }); });
(void)({ const Value t204410 = P15_85997; ({ const Value t204411[] = {Value(0.0), Value((2.1 + b_86000)), Value(0.13), ({ const Value t204412[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85998, undefined, t204412, uint32_t(1)); })}; invoke(t204410, NM(349), SITE(129024), t204411, uint32_t(4)); }); });
(void)({ const Value t204413 = P15_85997; ({ const Value t204414[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86000))}), listed({Value((-0.13)), Value((2.28 + b_86000))}), listed({Value(0.13), Value((2.28 + b_86000))}), listed({Value(0.15), Value((2.1 + b_86000))})}), ({ const Value t204415[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_85998, undefined, t204415, uint32_t(1)); })}; invoke(t204413, NM(562), SITE(129025), t204414, uint32_t(2)); }); });
(void)({ const Value t204416 = P15_85997; ({ const Value t204417[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86000))}), listed({Value(0.5), Value((1.5 + b_86000))})})}), ({ const Value t204418[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_85998, undefined, t204418, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85996))))}; invoke(t204416, NM(210), SITE(129026), t204417, uint32_t(3)); }); });
}
}
(void)({ const Value t204419 = a2_85999; set(get(K2_85985, NM(186), SITE(129027)), NM(30), t204419, SITE(129028)); t204419; });
}
} }
return undefined;
}
// function 105715
Value w14232(const Call& c) { (void)c;     Value __86472 = c[0]; Value e_86473 = c[1]; 
return listed({Value(((-140.0) + (num(e_86473) * 28.0))), Value(16.4)});
}
// marabout 105851
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86583 = c[0]; Value i_86584 = c[1]; Value T6_86585 = c[2]; 
Value P15_86586 = ({ const Value t205947[] = {K2_86583, T6_86585, Value(1.0), Value(1.0)}; call(G.P02_3290, undefined, t205947, uint32_t(4)); }); Value w_86587 = ({ const Value t205948 = T6_86585; ({ const Value t205949[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t205948, NM(559), SITE(129921), t205949, uint32_t(1)); }); });
(void)({ const Value t205950 = P15_86586; ({ const Value t205951[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86587}; invoke(t205950, NM(476), SITE(129922), t205951, uint32_t(5)); }); });
for (Walk t205952(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t205952.next();) { Value a2_86588 = t205952.now();
(void)({ const Value t205953 = P15_86586; ({ const Value t205954[] = {listed({listed({a2_86588, Value(3.6)}), listed({add(a2_86588, Value(0.1)), Value(4.1)}), listed({add(a2_86588, Value(0.35)), Value(4.4)}), listed({add(a2_86588, Value(0.6)), Value(4.1)}), listed({add(a2_86588, Value(0.7)), Value(3.6)})}), w_86587}; invoke(t205953, NM(562), SITE(129923), t205954, uint32_t(2)); }); });
}
(void)({ const Value t205955 = P15_86586; ({ const Value t205956[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86587}; invoke(t205955, NM(747), SITE(129924), t205956, uint32_t(2)); }); });
(void)({ const Value t205957 = P15_86586; ({ const Value t205958[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t205959 = T6_86585; ({ const Value t205960[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t205959, NM(559), SITE(129925), t205960, uint32_t(1)); }); })}; invoke(t205957, NM(349), SITE(129926), t205958, uint32_t(4)); }); });
(void)({ const Value t205961 = P15_86586; ({ const Value t205962[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t205963 = T6_86585; ({ const Value t205964[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t205963, NM(559), SITE(129927), t205964, uint32_t(1)); }); })}; invoke(t205961, NM(747), SITE(129928), t205962, uint32_t(2)); }); });
(void)({ const Value t205965 = P15_86586; ({ const Value t205966[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86587}; invoke(t205965, NM(476), SITE(129929), t205966, uint32_t(5)); }); });
(void)({ const Value t205967 = P15_86586; ({ const Value t205968[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86587}; invoke(t205967, NM(476), SITE(129930), t205968, uint32_t(5)); }); });
(void)({ Value t205969 = add(get(i_86584, NM(103), SITE(129931)), Value(7.0)); Value t205970 = add(get(i_86584, NM(493), SITE(129932)), Value(1.0)); double t205971 = double(i32(num(get(i_86584, NM(492), SITE(129933)))) & i32(7.0)); f2980(K2_86583, TX(13076), t205969, t205970, Value(5.0), Value(t205971), get(T6_86585, NM(559), SITE(129934)), undefined, undefined); });
if (less(get(get(K2_86583, NM(207), SITE(129935)), NM(65), SITE(129936)), Value(0.01), 1)) {
(void)({ const Value t205972[] = {K2_86583, P15_86586, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3289, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t205972, uint32_t(6)); });
}
return undefined;
}
// school 106502
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value e_87067 = c[0]; 
return ({ const Value t207407 = ({ const Value t207406[] = {e_87067}; call(G.dryDay2_3329, undefined, t207406, uint32_t(1)); }); !truthy(t207407) ? t207407 : Value(less(get(e_87067, NM(604), SITE(130855)), Value(5.0), 1)); });
}
// dry 107527
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value d_87207 = c[0]; 
return Value(((0.2 * num(({ const Value t207535[] = {d_87207}; call(G.rainNorth_3345, undefined, t207535, uint32_t(1)); }))) - 0.4));
}
// function 108128
Value w14432(const Call& c) { (void)c;   const Value f3_87372 = c.fn->held_()[0];  Value S44_87373 = c[0]; 
(void)({ const bool t208021 = true; set(S44_87373, NM(3323), Value(t208021), SITE(131171)); t208021; });
(void)({ const Value t208022[] = {S44_87373}; call(f3_87372, undefined, t208022, uint32_t(1)); });
return undefined;
}
// slashpine 109329
Value w14532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208676[] = {Value(6.0), ({ const Value t208677[] = {G.slashpine_3430}; call(G.mid3_3204, undefined, t208677, uint32_t(1)); })}; call(G.set7_3181, undefined, t208676, uint32_t(2)); });
}
// watertank 110316
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88195 = c[0]; Value i_88196 = c[1]; Value T6_88197 = c[2]; 
Value P15_88198 = ({ const Value t210238[] = {K2_88195, i_88196, T6_88197}; call(G.begin_3421, undefined, t210238, uint32_t(3)); }); Value q2_88199 = ({ const Value t210239 = T6_88197; ({ const Value t210240[] = {(truthy(double(i32(num(get(i_88196, NM(492), SITE(132407)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210239, NM(559), SITE(132408), t210240, uint32_t(1)); }); }); const Value t210241 = K2_88195; needObject(t210241); Value c2_88200 = get(t210241, NM(186), SITE(132409));
(void)({ const Value t210242 = P15_88198; ({ const Value t210243[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210244 = T6_88197; ({ const Value t210245[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210244, NM(559), SITE(132410), t210245, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88198, NM(302), SITE(132411))))))}; invoke(t210242, NM(210), SITE(132412), t210243, uint32_t(3)); }); });
(void)({ const Value t210246 = P15_88198; ({ const Value t210247[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88199}; invoke(t210246, NM(747), SITE(132413), t210247, uint32_t(2)); }); });
(void)({ const Value t210248 = P15_88198; ({ const Value t210249[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88198, NM(190), SITE(132414)), Value(1.1)}; invoke(t210248, NM(210), SITE(132415), t210249, uint32_t(3)); }); });
(void)({ const Value t210250 = P15_88198; ({ const Value t210251[] = {({ const Value t210254 = ({ const Value t210253 = get(i_88196, NM(91), SITE(132416)); truthy(t210253) ? t210253 : ({ Value t210252 = listed({TX(13367), TX(13368), TX(13369)}); element(t210252, Jmod(num(get(i_88196, NM(492), SITE(132417))), 3.0)); }); }); invoke(t210254, NM(1689), SITE(132418), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t210255 = K2_88195; ({ const Value t210256[] = {({ const Value t210257 = K2_88195; ({ const Value t210258[] = {({ const Value t210259 = get(K2_88195, NM(207), SITE(132419)); ({ const Value t210260[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t210259, NM(193), SITE(132420), t210260, uint32_t(1)); }); }), get(get(K2_88195, NM(207), SITE(132421)), NM(104), SITE(132422)), Value(0.1)}; invoke(t210257, NM(556), SITE(132423), t210258, uint32_t(3)); }); })}; invoke(t210255, NM(555), SITE(132424), t210256, uint32_t(1)); }); })}; invoke(t210250, NM(39), SITE(132425), t210251, uint32_t(5)); }); });
if ((Jmod(num(get(i_88196, NM(492), SITE(132426))), 5.0) < 2.0)) {
{
(void)({ const Value t210261 = P15_88198; ({ const Value t210262[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t210263 = T6_88197; ({ const Value t210264[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t210263, NM(559), SITE(132427), t210264, uint32_t(1)); }); })}; invoke(t210261, NM(349), SITE(132428), t210262, uint32_t(4)); }); });
}
}
(void)({ const Value t210265[] = {K2_88195, P15_88198, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88195, NM(502), SITE(132429))) * 1.9)))))}; call(G.lampRow_3234, undefined, t210265, uint32_t(5)); });
(void)({ c2_88200; undefined; });
return undefined;
}
// cathedral 112566
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89309 = c[0]; Value i_89310 = c[1]; Value T6_89311 = c[2]; 
Value P15_89312 = ({ const Value t213439[] = {K2_89309, i_89310, T6_89311}; call(G.PT3_3485, undefined, t213439, uint32_t(3)); }); Value mat5_89313 = ({ const Value t213440[] = {K2_89309}; call(G.near6_3171, undefined, t213440, uint32_t(1)); }); Value wall6_89314 = ({ const Value t213441[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89313, undefined, t213441, uint32_t(1)); }); Value dk_89315 = ({ const Value t213442[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89313, undefined, t213442, uint32_t(1)); }); Value tile2_89316 = ({ const Value t213443[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89313, undefined, t213443, uint32_t(1)); });
(void)({ const Value t213444 = P15_89312; ({ const Value t213445[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89314}; invoke(t213444, NM(476), SITE(134373), t213445, uint32_t(5)); }); });
(void)({ const Value t213446 = P15_89312; ({ const Value t213447[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89314}; invoke(t213446, NM(562), SITE(134374), t213447, uint32_t(2)); }); });
for (Walk t213448(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t213448.next();) { const Value t213449 = listOf(t213448.now()); Value x_89317 = element(t213449, 0.0); Value y_89318 = element(t213449, 1.0); Value r4_89319 = element(t213449, 2.0);
{
(void)({ const Value t213450 = P15_89312; ({ const Value t213451[] = {listed({listed({Value((num(x_89317) - num(r4_89319))), y_89318}), listed({Value((num(x_89317) - num(r4_89319))), add(y_89318, Value(1.2))}), listed({x_89317, add(y_89318, Value(2.3)), add(x_89317, r4_89319), add(y_89318, Value(1.2))}), listed({add(x_89317, r4_89319), y_89318})}), dk_89315}; invoke(t213450, NM(747), SITE(134375), t213451, uint32_t(2)); }); });
(void)({ const Value t213452 = P15_89312; ({ const Value t213453[] = {listed({listed({Value((num(x_89317) - 0.45)), add(y_89318, Value(0.3))}), listed({Value((num(x_89317) - 0.3)), add(y_89318, Value(1.2)), x_89317, add(y_89318, Value(1.3))}), listed({add(x_89317, Value(0.3)), add(y_89318, Value(1.2)), add(x_89317, Value(0.45)), add(y_89318, Value(0.3))})}), ({ const Value t213454[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89313, undefined, t213454, uint32_t(1)); })}; invoke(t213452, NM(747), SITE(134376), t213453, uint32_t(2)); }); });
}
}
(void)({ const Value t213455 = P15_89312; ({ const Value t213456[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t213457[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89313, undefined, t213457, uint32_t(1)); }), Value(1.6)}; invoke(t213455, NM(210), SITE(134377), t213456, uint32_t(3)); }); });
(void)({ const Value t213458 = P15_89312; ({ const Value t213459[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t213460[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89313, undefined, t213460, uint32_t(1)); })}; invoke(t213458, NM(476), SITE(134378), t213459, uint32_t(5)); }); });
(void)({ const Value t213461 = P15_89312; ({ const Value t213462[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t213463[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89313, undefined, t213463, uint32_t(1)); })}; invoke(t213461, NM(747), SITE(134379), t213462, uint32_t(2)); }); });
(void)({ const Value t213464 = P15_89312; ({ const Value t213465[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t213466[] = {K2_89309, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213466, uint32_t(3)); })}; invoke(t213464, NM(349), SITE(134380), t213465, uint32_t(4)); }); });
(void)({ const Value t213467 = P15_89312; ({ const Value t213468[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89314}; invoke(t213467, NM(476), SITE(134381), t213468, uint32_t(5)); }); });
(void)({ const Value t213469 = P15_89312; ({ const Value t213470[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89316}; invoke(t213469, NM(562), SITE(134382), t213470, uint32_t(2)); }); });
for (Walk t213471(listed({Value(11.4), Value(15.0), Value(18.6)})); t213471.next();) { Value x_89320 = t213471.now();
(void)({ const Value t213472 = P15_89312; ({ const Value t213473[] = {listed({listed({Value((num(x_89320) - 0.8)), Value(2.0)}), listed({Value((num(x_89320) - 0.8)), Value(4.6)}), listed({x_89320, Value(6.0), add(x_89320, Value(0.8)), Value(4.6)}), listed({add(x_89320, Value(0.8)), Value(2.0)})}), ({ const Value t213474[] = {K2_89309, Value((num(x_89320) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213474, uint32_t(3)); })}; invoke(t213472, NM(747), SITE(134383), t213473, uint32_t(2)); }); });
}
(void)({ const Value t213475[] = {K2_89309, P15_89312, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213475, uint32_t(6)); });
if (less(get(get(K2_89309, NM(207), SITE(134384)), NM(65), SITE(134385)), Value(0.01), 1)) {
(void)({ const Value t213476[] = {K2_89309, ({ const Value t213477 = P15_89312; ({ const Value t213478[] = {Value(0.0)}; invoke(t213477, NM(477), SITE(134386), t213478, uint32_t(1)); }); }), ({ const Value t213479 = P15_89312; ({ const Value t213480[] = {Value(8.0)}; invoke(t213479, NM(560), SITE(134387), t213480, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89312, NM(302), SITE(134388))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89309, NM(207), SITE(134389)), NM(65), SITE(134390)))))}; call(G.glow3_3175, undefined, t213476, uint32_t(6)); });
}
(void)({ Value t213482 = get(i_89310, NM(492), SITE(134391)); f3284(K2_89309, P15_89312, Value((-13.0)), Value(9.0), t213482, ({ const Value t213481[] = {G.LEAF2_3480}; call(mat5_89313, undefined, t213481, uint32_t(1)); }), TX(2247)); });
return undefined;
}
// function 113221
Value w14826(const Call& c) { (void)c;     Value __89779 = c[0]; Value e_89780 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_89780) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_89780) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_89780) * 0.5))), Value((-3.0))})});
}
// species 114178
Value w14932(const Call& c) { (void)c;     Value r4_90309 = c[0]; 
return (less(r4_90309, Value(0.6), 0) ? listed({TX(2239), Value(8.0), Value(13.0)}) : (less(r4_90309, Value(0.85), 0) ? listed({TX(2240), Value(11.0), Value(16.0)}) : listed({TX(2247), Value(6.0), Value(9.0)})));
}
// function 114226
Value w14935(const Call& c) { (void)c;     Value e_90312 = c[0]; 
return Value(less(get(get(e_90312, NM(501), SITE(135983)), NM(489), SITE(135984)), Value(0.3), 0));
}
// vents 118906
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91521 = c[0]; 
(void)({ const Value t218751[] = {B14_91521, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218751, uint32_t(3)); });
for (Walk t218752(listed({Value((-4.4)), Value(0.6)})); t218752.next();) { Value x_91522 = t218752.now();
{
(void)({ const Value t218753 = B14_91521; ({ const Value t218754[] = {x_91522, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t218753, NM(476), SITE(137393), t218754, uint32_t(6)); }); });
{ double y_91523 = 1.85;
for (; (y_91523 < 4.1); (void)(y_91523 = (y_91523 + 0.26))) {
(void)({ const Value t218756 = B14_91521; ({ const Value t218757[] = {add(x_91522, Value(0.14)), Value(y_91523), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t218756, NM(476), SITE(137394), t218757, uint32_t(6)); }); });
} }
(void)({ const Value t218758[] = {B14_91521, x_91522, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3767, undefined, t218758, uint32_t(5)); });
}
}
(void)({ const Value t218759[] = {B14_91521, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218759, uint32_t(4)); });
(void)({ const Value t218760[] = {B14_91521, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218760, uint32_t(4)); });
(void)({ const Value t218761[] = {B14_91521, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218761, uint32_t(2)); });
return undefined;
}
// quad 119268
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91628 = c.fn->held_()[0]; const Value p_91631 = c.fn->held_()[1]; const Value X_91629 = c.fn->held_()[2]; const Value G22_91630 = c.fn->held_()[3];  Value a2_91635 = c[0]; Value b_91636 = c[1]; Value h0_91637 = c[2]; Value h1_91638 = c[3]; Value col_91639 = c[4]; Value t219067 = c[5]; if (t219067.undef()) t219067 = Value(0.0); Value d0_91640 = t219067; Value t219068 = c[6]; if (t219068.undef()) t219068 = d0_91640; Value d1_91641 = t219068; Value t219069 = c[7]; if (t219069.undef()) t219069 = Value(0.5); Value ink2_91642 = t219069; 
const Value t219070 = K2_91628; needObject(t219070); Value c2_91643 = get(t219070, NM(186), SITE(137524));
(void)({ const Value t219071 = c2_91643; invoke(t219071, NM(119), SITE(137525), nullptr, uint32_t(0)); });
(void)({ const Value t219072 = c2_91643; ({ Arr* t219073 = array(1); spread(t219073, f15286(a2_91635, h0_91637, d0_91640, K2_91628, X_91629, G22_91630)); const Value t219073r = invoke(t219072, NM(326), SITE(137526), t219073->a, uint32_t(t219073->n)); keep(t219073); t219073r; }); });
(void)({ const Value t219074 = c2_91643; ({ Arr* t219075 = array(1); spread(t219075, f15286(b_91636, h0_91637, d1_91641, K2_91628, X_91629, G22_91630)); const Value t219075r = invoke(t219074, NM(276), SITE(137527), t219075->a, uint32_t(t219075->n)); keep(t219075); t219075r; }); });
(void)({ const Value t219076 = c2_91643; ({ Arr* t219077 = array(1); spread(t219077, f15286(b_91636, h1_91638, d1_91641, K2_91628, X_91629, G22_91630)); const Value t219077r = invoke(t219076, NM(276), SITE(137528), t219077->a, uint32_t(t219077->n)); keep(t219077); t219077r; }); });
(void)({ const Value t219078 = c2_91643; ({ Arr* t219079 = array(1); spread(t219079, f15286(a2_91635, h1_91638, d0_91640, K2_91628, X_91629, G22_91630)); const Value t219079r = invoke(t219078, NM(276), SITE(137529), t219079->a, uint32_t(t219079->n)); keep(t219079); t219079r; }); });
(void)({ const Value t219080 = c2_91643; invoke(t219080, NM(277), SITE(137530), nullptr, uint32_t(0)); });
(void)({ const Value t219081 = col_91639; set(c2_91643, NM(27), t219081, SITE(137531)); t219081; });
(void)({ const Value t219082 = c2_91643; invoke(t219082, NM(204), SITE(137532), nullptr, uint32_t(0)); });
if (truthy(ink2_91642)) {
{
(void)({ const Value t219085 = ({ const Value t219083 = K2_91628; ({ const Value t219084[] = {G.BLACK18_3752, ink2_91642}; invoke(t219083, NM(555), SITE(137533), t219084, uint32_t(2)); }); }); set(c2_91643, NM(289), t219085, SITE(137534)); t219085; });
(void)({ const double t219086 = 0.8; set(c2_91643, NM(290), Value(t219086), SITE(137535)); t219086; });
(void)({ const Value t219087 = c2_91643; invoke(t219087, NM(291), SITE(137536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PX 119512
Value w15289(const Call& c) { (void)c;   const Value X_91648 = c.fn->held_()[0]; const Value S44_91647 = c.fn->held_()[1];  Value x_91650 = c[0]; 
return Value(((num(x_91650) - num(X_91648)) * num(S44_91647)));
}
// observatory 121033
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92312 = c[0]; Value i_92313 = c[1]; Value T6_92314 = c[2]; 
Value P15_92315 = ({ const Value t221016[] = {K2_92312, i_92313, T6_92314}; call(G.begin2_3838, undefined, t221016, uint32_t(3)); }); Value mat5_92316 = ({ const Value t221017[] = {K2_92312, T6_92314}; call(G.matOf_3855, undefined, t221017, uint32_t(2)); }); const Value t221018 = K2_92312; needObject(t221018); Value L5_92317 = get(t221018, NM(207), SITE(138679)); Value c2_92318 = get(t221018, NM(186), SITE(138680)); double a2_92319 = (0.75 + (0.15 * std::sin(num(({ double t221019 = (num(get(K2_92312, NM(502), SITE(138681))) * 0.02); add(Value(t221019), get(i_92313, NM(492), SITE(138682))); })))));
(void)({ const Value t221020 = P15_92315; ({ const Value t221021[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221022[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92316, undefined, t221022, uint32_t(1)); })}; invoke(t221020, NM(476), SITE(138683), t221021, uint32_t(5)); }); });
(void)({ const Value t221023 = P15_92315; ({ const Value t221024[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221025[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92316, undefined, t221025, uint32_t(1)); })}; invoke(t221023, NM(747), SITE(138684), t221024, uint32_t(2)); }); });
(void)({ const Value t221026 = P15_92315; ({ const Value t221027[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221028[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92316, undefined, t221028, uint32_t(1)); })}; invoke(t221026, NM(562), SITE(138685), t221027, uint32_t(2)); }); });
double u_92320 = std::cos(a2_92319); double v_92321 = std::sin(a2_92319);
(void)({ const Value t221029 = P15_92315; ({ const Value t221030[] = {listed({f15406((-2.0), (-1.4), u_92320, v_92321), f15406(13.0, (-1.4), u_92320, v_92321), f15406(13.0, 1.4, u_92320, v_92321), f15406((-2.0), 1.4, u_92320, v_92321)}), ({ const Value t221031[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92316, undefined, t221031, uint32_t(1)); })}; invoke(t221029, NM(562), SITE(138686), t221030, uint32_t(2)); }); });
(void)({ const Value t221032 = P15_92315; ({ const Value t221033[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221034[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92316, undefined, t221034, uint32_t(1)); })}; invoke(t221032, NM(476), SITE(138687), t221033, uint32_t(5)); }); });
{ double e_92325 = 0.0;
for (; (e_92325 < 5.0); (e_92325 = (e_92325 + 1.0))) {
{
(void)({ const Value t221038 = ({ const Value t221036[] = {K2_92312, ({ const Value t221037[] = {get(i_92313, NM(492), SITE(138688)), Value(e_92325)}; call(G.hash_268, undefined, t221037, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3173, undefined, t221036, uint32_t(3)); }); set(c2_92318, NM(27), t221038, SITE(138689)); t221038; });
(void)({ const Value t221039 = c2_92318; ({ const Value t221040[] = {({ const Value t221041 = P15_92315; ({ const Value t221042[] = {Value(((-13.0) + (e_92325 * 5.4)))}; invoke(t221041, NM(477), SITE(138690), t221042, uint32_t(1)); }); }), ({ const Value t221043 = P15_92315; ({ const Value t221044[] = {Value(6.4)}; invoke(t221043, NM(560), SITE(138691), t221044, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92315, NM(302), SITE(138692))))), Value((2.0 * num(get(P15_92315, NM(302), SITE(138693)))))}; invoke(t221039, NM(46), SITE(138694), t221040, uint32_t(4)); }); });
}
} }
(void)({ const Value t221045 = P15_92315; ({ const Value t221046[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221045, NM(210), SITE(138695), t221046, uint32_t(3)); }); });
(void)({ Value t221049 = ({ const Value t221047[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92316, undefined, t221047, uint32_t(1)); }); f3722(K2_92312, P15_92315, 40.0, Value(9.0), Value(5.0), Value(1.1), t221049, ({ const Value t221048[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92316, undefined, t221048, uint32_t(1)); })); });
(void)({ L5_92317; undefined; });
return undefined;
}
// shade9 121884
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92761 = c[0]; Value t221940 = c[1]; if (t221940.undef()) t221940 = Value(0.3); Value a2_92762 = t221940; 
return ({ const Value t221941 = K2_92761; ({ const Value t221942[] = {G.BLACK21_3887, a2_92762}; invoke(t221941, NM(555), SITE(139219), t221942, uint32_t(2)); }); });
}
// go4 122033
Value f15519(double x_92923, double y_92924, double a2_92925, Value len3_92926, double w_92927, double n3_92928, Value m3_92920, Value rise_92918, Value wide4_92916, Value s2_92919) { Globals& G = *now_; 
double x12_92929 = (x_92923 + (std::sin(a2_92925) * num(len3_92926))); double y12_92930 = Jmin(1.0, (y_92924 + (std::cos(a2_92925) * num(len3_92926))));
(void)({ const Value t222219 = m3_92920; ({ const Value t222220[] = {({ const Value t222221[] = {Value(x_92923), Value(y_92924), Value(x12_92929), Value(y12_92930), Value(w_92927), Value((w_92927 * 0.6))}; call(G.stick3_3184, undefined, t222221, uint32_t(6)); })}; invoke(t222219, NM(2), SITE(139336), t222220, uint32_t(1)); }); });
if (truthy(n3_92928)) {
{ double i_92931 = 0.0;
for (; (i_92931 < ((n3_92928 > 2.0) ? 3.0 : 2.0)); (i_92931 = (i_92931 + 1.0))) {
(void)({ double t222227 = ({ double t222225 = (a2_92925 * num(rise_92918)); (t222225 + ({ double t222224 = ((i_92931 - ((n3_92928 > 2.0) ? 1.0 : 0.5)) * num(wide4_92916)); (t222224 * (0.8 + (0.5 * num(({ const Value t222223[] = {s2_92919, Value(((n3_92928 * 7.0) + i_92931)), lengthOf(m3_92920, SITE(139337))}; call(G.hash_268, undefined, t222223, uint32_t(3)); }))))); })); }); f15519(x12_92929, y12_92930, t222227, Value((num(len3_92926) * (0.64 + (0.14 * num(({ const Value t222226[] = {s2_92919, Value(i_92931), lengthOf(m3_92920, SITE(139338))}; call(G.hash_268, undefined, t222226, uint32_t(3)); })))))), (w_92927 * 0.56), (n3_92928 - 1.0), m3_92920, rise_92918, wide4_92916, s2_92919); });
} }
}
return undefined;
}
// function 123314
Value w15580(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93251 = c.fn->held_()[0]; const Value P15_93252 = c.fn->held_()[1]; const Value G22_93255 = c.fn->held_()[2]; const double w_93261 = num(c.fn->held_()[3]); const double n3_93258 = num(c.fn->held_()[4]); const Value X_93256 = c.fn->held_()[5];   
return ({ const Value t222760[] = {K2_93251, P15_93252, Value(0.0), Value((num(G22_93255) * w_93261)), Value((n3_93258 + 1.0)), X_93256, f15579(1.0, n3_93258)}; call(G.pencil_3982, undefined, t222760, uint32_t(7)); });
}
// deckAt 123703
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93306 = c[0]; Value X_93307 = c[1]; 
Value q2_93308 = ({ const Value t222802[] = {K2_93306, X_93307}; call(G.lookAt2_3961, undefined, t222802, uint32_t(2)); });
return ({ const Value t222807 = ({ const bool t222804 = ((!!truthy(q2_93308) && equal(get(q2_93308, NM(256), SITE(139589)), TX(773))) && (std::fabs((num(X_93307) - num(get(q2_93308, NM(58), SITE(139590))))) > 130.0)); !t222804 ? Value(t222804) : ({ const Value t222803[] = {K2_93306, X_93307}; call(G.stretch_3993, undefined, t222803, uint32_t(2)); }); }); !truthy(t222807) ? t222807 : ({ const Value t222805 = K2_93306; ({ const Value t222806[] = {X_93307, Value(40.0)}; invoke(t222805, NM(598), SITE(139591), t222806, uint32_t(2)); }); }); });
}
// lot2 124155
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93401 = c[0]; Value i_93402 = c[1]; Value x02_93403 = c[2]; Value x12_93404 = c[3]; Value z0_93405 = c[4]; Value z1_93406 = c[5]; Value q2_93407 = c[6]; 
const Value t222979 = K2_93401; needObject(t222979); Value c2_93408 = get(t222979, NM(186), SITE(139672)); double n3_93409 = 10.0;
(void)({ const Value t222980 = c2_93408; invoke(t222980, NM(119), SITE(139673), nullptr, uint32_t(0)); });
{ double e_93414 = 0.0;
for (; (e_93414 <= n3_93409); (e_93414 = (e_93414 + 1.0))) {
(void)({ const Value t222982 = c2_93408; const Value t222983 = element(t222982, (truthy(e_93414) ? TX(257) : TX(258))); ({ Arr* t222984 = array(1); spread(t222984, f15617(e_93414, z0_93405, i_93402, x02_93403, x12_93404, n3_93409, K2_93401)); const Value t222984r = call(t222983, t222982, t222984->a, uint32_t(t222984->n)); keep(t222984); t222984r; }); });
} }
{ double e_93415 = n3_93409;
for (; (e_93415 >= 0.0); (e_93415 = (e_93415 - 1.0))) {
(void)({ const Value t222986 = c2_93408; ({ Arr* t222987 = array(1); spread(t222987, f15617(e_93415, z1_93406, i_93402, x02_93403, x12_93404, n3_93409, K2_93401)); const Value t222987r = invoke(t222986, NM(276), SITE(139674), t222987->a, uint32_t(t222987->n)); keep(t222987); t222987r; }); });
} }
(void)({ const Value t222988 = c2_93408; invoke(t222988, NM(277), SITE(139675), nullptr, uint32_t(0)); });
(void)({ const Value t222992 = ({ const Value t222990 = ({ const Value t222989[] = {K2_93401}; call(G.near6_3171, undefined, t222989, uint32_t(1)); }); ({ const Value t222991[] = {q2_93407}; call(t222990, undefined, t222991, uint32_t(1)); }); }); set(c2_93408, NM(27), t222992, SITE(139676)); t222992; });
(void)({ const Value t222993 = c2_93408; invoke(t222993, NM(204), SITE(139677), nullptr, uint32_t(0)); });
return undefined;
}
// snowpoles 127023
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95004 = c[0]; Value q2_95005 = c[1]; Value T6_95006 = c[2]; 
Value P15_95007 = ({ const Value t227531[] = {K2_95004, T6_95006}; call(G.at11_4051, undefined, t227531, uint32_t(2)); }); Value f3_95008 = ({ const Value t227532[] = {K2_95004}; call(G.near6_3171, undefined, t227532, uint32_t(1)); });
for (Walk t227533(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t227533.next();) { Value a2_95009 = t227533.now();
{
(void)({ const Value t227534 = P15_95007; ({ const Value t227535[] = {listed({listed({listed({a2_95009, Value(0.0)}), listed({a2_95009, Value(4.6)})}), listed({listed({a2_95009, Value(4.5)}), listed({add(a2_95009, Value(0.7)), Value(4.5)})})}), ({ const Value t227536[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95008, undefined, t227536, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95007, NM(302), SITE(142138))))))}; invoke(t227534, NM(210), SITE(142139), t227535, uint32_t(3)); }); });
for (Walk t227537(listed({Value(0.8), Value(2.0), Value(3.2)})); t227537.next();) { Value y_95010 = t227537.now();
(void)({ const Value t227538 = P15_95007; ({ const Value t227539[] = {Value((num(a2_95009) - 0.06)), y_95010, Value(0.12), Value(0.6), ({ const Value t227540[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95008, undefined, t227540, uint32_t(1)); }), Value(false)}; invoke(t227538, NM(476), SITE(142140), t227539, uint32_t(6)); }); });
}
(void)({ const Value t227541 = P15_95007; ({ const Value t227542[] = {listed({listed({add(a2_95009, Value(0.42)), Value(4.5)}), listed({add(a2_95009, Value(1.0)), Value(4.5)}), listed({add(a2_95009, Value(0.71)), Value(3.9)})}), ({ const Value t227543[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95008, undefined, t227543, uint32_t(1)); })}; invoke(t227541, NM(562), SITE(142141), t227542, uint32_t(2)); }); });
}
}
return undefined;
}
// bow2 128570
Value w15964(const Call& c) { (void)c;     Value p_95512 = c[0]; Value o_95513 = c[1]; 
Value k_95514 = (less(o_95513, Value(0.0), 0) ? get(p_95512, NM(1858), SITE(142710)) : get(p_95512, NM(1495), SITE(142711))); double d_95515 = std::fabs(num(o_95513));
if ((!less(k_95514, Value(0.00002), 1) || (d_95515 < 60.0))) {
return o_95513;
}
double R6_95516 = ((0.9 / num(k_95514)) - 60.0);
return Value((Jsign(num(o_95513)) * (60.0 + (R6_95516 * std::tanh(((d_95515 - 60.0) / R6_95516))))));
}
// function 128678
Value w15987(const Call& c) { (void)c;   const Value oy2_95612 = c.fn->held_()[0]; const Value k22_95614 = c.fn->held_()[1]; const Value m4_95610 = c.fn->held_()[2];  Value Y_95623 = c[0]; 
return Value(((num(oy2_95612) - (num(Y_95623) / num(k22_95614))) / num(m4_95610)));
}
// f3 130893
Value f16114(double x02_96238, double y02_96239, double x12_96240, double y12_96241, Value c2_96242, double d_96243, Value L5_96188, Value a2_96190, double s2_96203, double o_96204, Value g_96205) { Globals& G = *now_; if (missing(d_96243)) d_96243 = 0.0; 
(void)({ const Value t229634 = L5_96188; ({ const Value t229635[] = {({ const Value t229636[] = {Value((s2_96203 - d_96243)), Value((o_96204 + x02_96238)), add(g_96205, Value(y02_96239))}; call(a2_96190, undefined, t229636, uint32_t(3)); }), ({ const Value t229637[] = {Value((s2_96203 - d_96243)), Value((o_96204 + x12_96240)), add(g_96205, Value(y02_96239))}; call(a2_96190, undefined, t229637, uint32_t(3)); }), ({ const Value t229638[] = {Value((s2_96203 - d_96243)), Value((o_96204 + x12_96240)), add(g_96205, Value(y12_96241))}; call(a2_96190, undefined, t229638, uint32_t(3)); }), ({ const Value t229639[] = {Value((s2_96203 - d_96243)), Value((o_96204 + x02_96238)), add(g_96205, Value(y12_96241))}; call(a2_96190, undefined, t229639, uint32_t(3)); }), c2_96242, Value(3.0)}; invoke(t229634, NM(1749), SITE(143477), t229635, uint32_t(6)); }); });
(void)({ const Value t229640 = L5_96188; ({ const Value t229641[] = {({ const Value t229642[] = {Value(((s2_96203 + 0.2) + d_96243)), Value((o_96204 + x12_96240)), add(g_96205, Value(y02_96239))}; call(a2_96190, undefined, t229642, uint32_t(3)); }), ({ const Value t229643[] = {Value(((s2_96203 + 0.2) + d_96243)), Value((o_96204 + x02_96238)), add(g_96205, Value(y02_96239))}; call(a2_96190, undefined, t229643, uint32_t(3)); }), ({ const Value t229644[] = {Value(((s2_96203 + 0.2) + d_96243)), Value((o_96204 + x02_96238)), add(g_96205, Value(y12_96241))}; call(a2_96190, undefined, t229644, uint32_t(3)); }), ({ const Value t229645[] = {Value(((s2_96203 + 0.2) + d_96243)), Value((o_96204 + x12_96240)), add(g_96205, Value(y12_96241))}; call(a2_96190, undefined, t229645, uint32_t(3)); }), ({ const Value t229646[] = {c2_96242, Value(0.7)}; call(G.dim6_4271, undefined, t229646, uint32_t(2)); }), Value(3.0)}; invoke(t229640, NM(1749), SITE(143478), t229641, uint32_t(6)); }); });
return undefined;
}
// FAR7 131290
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value p_96397 = c[0]; 
return ({ const Value t229842[] = {Value((18.0 * ({ double t229846 = ({ Value t229843 = element(p_96397, 3.0); (num(t229843) - num(element(p_96397, 0.0))); }); double t229847 = ({ Value t229844 = element(p_96397, 4.0); (num(t229844) - num(element(p_96397, 1.0))); }); Jhypot({t229846, t229847, ({ Value t229845 = element(p_96397, 5.0); (num(t229845) - num(element(p_96397, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t229842, uint32_t(3)); });
}
// metro 131635
Value w16185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96623 = c[0]; const Value t230204 = c[1]; needObject(t230204); Value h4_96624 = get(t230204, NM(140), SITE(143844)); Value o_96625 = get(t230204, NM(171), SITE(143845)); Value T6_96626 = c[2]; Value E2_96627 = c[3]; Value s2_96628 = c[4]; Value time_96629 = c[5]; 
for (Walk t230205(listed({Value(0.0), Value(1.0)})); t230205.next();) { Value k_96630 = t230205.now();
{
Value t_96631 = ({ Value t230206 = get(l_96623, NM(60), SITE(143846)); f424(t230206, get(l_96623, NM(129), SITE(143847)), k_96630, time_96629); });
if (!truthy(t_96631)) {
continue;
}

(void)({ const Value t230207 = get(t_96631, NM(178), SITE(143848)); set(self, NM(417), t230207, SITE(143849)); t230207; });
{ double j_96641 = 0.0;
for (; ({ double t230209 = j_96641; less(Value(t230209), get(G.METRO_1106, NM(529), SITE(143850)), 0); }); (j_96641 = (j_96641 + 1.0))) {
{
Value X_96642 = ({ Value t230212 = get(t_96631, NM(7), SITE(143851)); add(t230212, Value(({ double t230211 = ((less(get(t_96631, NM(370), SITE(143853)), Value(0.0), 1) ? ({ double t230210 = (num(get(G.METRO_1106, NM(529), SITE(143852))) - 1.0); (t230210 - j_96641); }) : j_96641) + 0.5); (t230211 * num(get(G.METRO_1106, NM(207), SITE(143854)))); }))); });
if ((less(X_96642, Value((num(s2_96628) - 60.0)), 0) || less(X_96642, add(s2_96628, Value(1900.0)), 1))) {
continue;
}
Value f3_96643 = f16186(add(X_96642, Value((num(get(t_96631, NM(370), SITE(143855))) * 9.85))), h4_96624, o_96625, l_96623, T6_96626, k_96630, E2_96627); Value b_96644 = f16186(Value((num(X_96642) - (num(get(t_96631, NM(370), SITE(143856))) * 9.85))), h4_96624, o_96625, l_96623, T6_96626, k_96630, E2_96627);
if (truthy(({ const Value t230213 = f3_96643; !truthy(t230213) ? t230213 : b_96644; }))) {
(void)({ const Value t230214 = self; ({ const Value t230215[] = {TX(13827), Value(j_96641), get(G.METRO_1106, NM(529), SITE(143857)), f3_96643, b_96644, Value(function(w16187, "", 0, {}, 2)), Value((num(X_96642) - num(s2_96628))), Value(0.0)}; invoke(t230214, NM(2931), SITE(143858), t230215, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// function 131656
Value w16190(const Call& c) { (void)c;   const Value f3_96648 = c.fn->held_()[0]; const Value b_96649 = c.fn->held_()[1];  Value i_96679 = c[0]; 
return Value((num(({ Value t230294 = element(f3_96648, i_96679); add(t230294, element(b_96649, i_96679)); })) / 2.0));
}
// ladder 133217
Value w16281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97284 = c[0]; Value d_97285 = c[1]; Value h4_97286 = c[2]; Value t231297 = c[3]; if (t231297.undef()) t231297 = add(d_97285, Value(0.7)); Value D11_97287 = t231297; 
for (Walk t231298(listed({Value(0.0), Value(0.42)})); t231298.next();) { Value e_97288 = t231298.now();
(void)({ const Value t231299 = self; ({ const Value t231300[] = {add(X_97284, e_97288), Value(0.0), d_97285, add(add(X_97284, e_97288), Value(0.12)), h4_97286, D11_97287, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231299, NM(146), SITE(144376), t231300, uint32_t(8)); }); });
}
{ double i_97289 = 1.0;
for (; ({ double t231302 = i_97289; (t231302 < (num(h4_97286) / 0.32)); }); (i_97289 = (i_97289 + 1.0))) {
{
double u_97290 = ((i_97289 * 0.32) / num(h4_97286));
(void)({ const Value t231303 = self; ({ const Value t231304[] = {add(X_97284, Value((u_97290 * 0.12))), Value((i_97289 * 0.32)), Value((num(add(d_97285, Value(((num(D11_97287) - num(d_97285)) * u_97290)))) - 0.02)), add(add(X_97284, Value(0.42)), Value((u_97290 * 0.12))), Value((i_97289 * 0.32)), Value((num(add(d_97285, Value(((num(D11_97287) - num(d_97285)) * u_97290)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t231303, NM(146), SITE(144377), t231304, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 136097
Value w16523(const Call& c) { (void)c;   const Value fine2_98452 = c.fn->held_()[0];  Value f3_98495 = c[0]; 
return f16507(f3_98495, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98452);
}
// wr 136182
Value f16538(Value e_98610, double o3_98611, Value r4_98612, Value W9_98563) { 
Value v_98613 = ({ const Value t234468[] = {e_98610, Value(o3_98611)}; call(W9_98563, undefined, t234468, uint32_t(2)); });
return listed({({ Value t234469 = element(v_98613, 0.0); add(t234469, Value((num(r4_98612) * 0.55))); }), ({ Value t234470 = element(v_98613, 1.0); add(t234470, Value((num(r4_98612) * 0.5))); })});
}
// function 136552
Value w16638(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0];  Value f3_99146 = c[0]; 
return Value((num(({ const Value t235088[] = {f3_99146}; call(o_99142, undefined, t235088, uint32_t(1)); })) - 3.0));
}
// function 136641
Value w16672(const Call& c) { (void)c;   const Value o_99298 = c.fn->held_()[0]; const Value e_99307 = c.fn->held_()[1];  Value f3_99308 = c[0]; 
return add(({ const Value t235257[] = {f3_99308}; call(o_99298, undefined, t235257, uint32_t(1)); }), e_99307);
}
// function 137030
Value w16730(const Call& c) { (void)c;     Value h4_99601 = c[0]; 
return add(get(h4_99601, NM(1788), SITE(147162)), Value(1.2));
}
// folkOf 140274
Value w16858(const Call& c) { Globals& G = *now_; (void)c;     Value w_100045 = c[0]; 
return ({ const Value t236716 = ({ Value t236713; t236713 = ({ const Value t236715 = ({ const Value t236714[] = {w_100045}; call(G.siteOf_4402, undefined, t236714, uint32_t(1)); }); if (t236715.none()) goto L236712; get(t236715, NM(505), SITE(147823)); }); L236712: t236713; }); truthy(t236716) ? t236716 : null; });
}
// zOf 140965
Value w16918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100204 = c[0]; Value lat2_100205 = c[1]; 
return Value((less(lat2_100205, Value(0.0), 0) ? (30.0 - num(({ const Value t237113[] = {p_100204, lat2_100205}; call(G.bow2_4151, undefined, t237113, uint32_t(2)); }))) : ({ Value t237115 = add(Value(35.6), ({ const Value t237114[] = {p_100204, lat2_100205}; call(G.bow2_4151, undefined, t237114, uint32_t(2)); })); (num(t237115) - num(get(p_100204, NM(1785), SITE(148167)))); })));
}
// function 141181
Value w16945(const Call& c) { (void)c;     Value a2_100397 = c[0]; Value b_100398 = c[1]; 
return Value((num(a2_100397) - num(b_100398)));
}
// function 141803
Value w17047(const Call& c) { (void)c;   const Value X2_100974 = c.fn->held_()[0]; const Value r4_100975 = c.fn->held_()[1];  Value q2_100976 = c[0]; 
return Value((less(X2_100974, Value(((num(get(q2_100976, NM(103), SITE(149491))) - num(r4_100975)) - 20.0)), 1) && less(X2_100974, add(add(get(q2_100976, NM(101), SITE(149492)), r4_100975), Value(20.0)), 0)));
}
// function 141827
Value w17052(const Call& c) { (void)c;     Value i_100989 = c[0]; 
return Value((equal(get(i_100989, NM(83), SITE(149500)), TX(54)) || (equal(get(i_100989, NM(83), SITE(149501)), TX(55)) && ({ Value t238686 = get(i_100989, NM(492), SITE(149502)); !equal(t238686, ({ 0.0; undefined; })); }))));
}
// function 142377
Value w17154(const Call& c) { (void)c;   const Value X_101600 = c.fn->held_()[0]; const Value r4_101601 = c.fn->held_()[1];  Value q2_101602 = c[0]; 
return Value((less(X_101600, Value((num(get(q2_101602, NM(103), SITE(150540))) - num(r4_101601))), 1) && less(X_101600, add(get(q2_101602, NM(101), SITE(150541)), r4_101601), 0)));
}
// function 142642
Value w17190(const Call& c) { (void)c;   const Value feet4_101759 = c.fn->held_()[0];  Value m4_101777 = c[0]; 
return element(feet4_101759, m4_101777);
}
// stand 142817
Value w17200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101861 = c[0]; Value out10_101862 = c[1]; Value p_101863 = c[2]; Value o_101864 = c[3]; Value H7_101865 = c[4]; Value flip4_101866 = c[5]; Value t240576 = c[6]; if (t240576.undef()) t240576 = Value(0.0); Value down5_101867 = t240576; 
Value far0_101868 = o_101864;
(void)(p_101863 = ({ const Value t240577[] = {p_101863, o_101864}; call(G.square_4149, undefined, t240577, uint32_t(2)); }));
(void)(o_101864 = ({ const Value t240578[] = {p_101863, o_101864}; call(G.bow2_4151, undefined, t240578, uint32_t(2)); }));
Value c2_101869 = get(i_101861, NM(1820), SITE(151441)); Value y02_101870 = ({ double t240579 = (num(H7_101865) - num(get(out10_101862, NM(8), SITE(151442)))); add(Value(t240579), get(c2_101869, NM(368), SITE(151443))); }); Value y12_101871 = ({ double t240580 = (num(H7_101865) - num(get(out10_101862, NM(8), SITE(151444)))); add(Value(t240580), get(c2_101869, NM(369), SITE(151445))); }); Value a2_101872 = listed({({ Value t240583 = get(p_101863, NM(7), SITE(151446)); add(t240583, Value(({ Value t240582 = get(p_101863, NM(186), SITE(151447)); (num(t240582) * num(({ Value t240581 = o_101864; add(t240581, get(c2_101869, NM(321), SITE(151448))); }))); }))); }), ({ Value t240586 = get(p_101863, NM(493), SITE(151449)); add(t240586, Value(({ Value t240585 = get(p_101863, NM(126), SITE(151450)); (num(t240585) * num(({ Value t240584 = o_101864; add(t240584, get(c2_101869, NM(321), SITE(151451))); }))); }))); })}); Value b_101873 = listed({({ Value t240589 = get(p_101863, NM(7), SITE(151452)); add(t240589, Value(({ Value t240588 = get(p_101863, NM(186), SITE(151453)); (num(t240588) * num(({ Value t240587 = o_101864; add(t240587, get(c2_101869, NM(322), SITE(151454))); }))); }))); }), ({ Value t240592 = get(p_101863, NM(493), SITE(151455)); add(t240592, Value(({ Value t240591 = get(p_101863, NM(126), SITE(151456)); (num(t240591) * num(({ Value t240590 = o_101864; add(t240590, get(c2_101869, NM(322), SITE(151457))); }))); }))); })}); double u0_101874 = (truthy(flip4_101866) ? 1.0 : 0.0); double u1_101875 = (1.0 - u0_101874);
(void)({ const Value t240593 = self; ({ const Value t240594[] = {i_101861, out10_101862, p_101863, far0_101868, H7_101865, a2_101872, b_101873, y02_101870, Value(u0_101874), Value(u1_101875)}; invoke(t240593, NM(3511), SITE(151458), t240594, uint32_t(10)); }); });
Value V5_101876 = listed({element(a2_101872, 0.0), y02_101870, element(a2_101872, 1.0), Value(u0_101874), Value(1.0), element(b_101873, 0.0), y02_101870, element(b_101873, 1.0), Value(u1_101875), Value(1.0), element(b_101873, 0.0), y12_101871, element(b_101873, 1.0), Value(u1_101875), Value(0.0), element(a2_101872, 0.0), y02_101870, element(a2_101872, 1.0), Value(u0_101874), Value(1.0), element(b_101873, 0.0), y12_101871, element(b_101873, 1.0), Value(u1_101875), Value(0.0), element(a2_101872, 0.0), y12_101871, element(a2_101872, 1.0), Value(u0_101874), Value(0.0)});
if ((less(down5_101867, Value((-0.04)), 0) || (equal(get(i_101861, NM(83), SITE(151459)), TX(1679)) && less(get(c2_101869, NM(368), SITE(151460)), Value(0.04), 1)))) {
(void)({ const Value t240595 = self; ({ const Value t240596[] = {V5_101876, element(a2_101872, 0.0), element(a2_101872, 1.0), Value(u0_101874), element(b_101873, 0.0), element(b_101873, 1.0), Value(u1_101875), Value((num(H7_101865) - num(get(out10_101862, NM(8), SITE(151461))))), y02_101870, Value((num(down5_101867) - 0.2)), c2_101869}; invoke(t240595, NM(258), SITE(151462), t240596, uint32_t(11)); }); });
}
(void)({ const Value t240600 = ({ const Value t240597 = get(self, NM(522), SITE(151463)); ({ const Value t240598[] = {TX(2617), ({ const Value t240599[] = {V5_101876}; construct(global(NM(205), SITE(151464)), t240599, uint32_t(1)); })}; invoke(t240597, NM(1889), SITE(151465), t240598, uint32_t(2)); }); }); set(i_101861, NM(302), t240600, SITE(151466)); t240600; });
return undefined;
}
// bolt 143567
Value w17276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102412 = c[0]; Value time_102413 = c[1]; Value dark5_102414 = c[2]; 
double on14_102415 = Jmax(0.0, Jmin(1.0, ((num(dark5_102414) - 0.25) / 0.55)));
if ((on14_102415 < 0.05)) {
return Value(0.0);
}
double P15_102416 = 5.5; double n3_102418 = std::floor(({ double t241860 = (num(time_102413) / P15_102416); (t241860 + f17277(1.0, e_102412)); })); double u_102419 = ({ double t241862 = ((({ double t241861 = (num(time_102413) / P15_102416); (t241861 + f17277(1.0, e_102412)); }) - n3_102418) * P15_102416); (t241862 - (4.0 * f17277((n3_102418 + 2.0), e_102412))); });
if ((((f17277((n3_102418 + 9.0), e_102412) > 0.62) || (u_102419 < 0.0)) || (u_102419 > 0.7))) {
return Value(0.0);
}
return Value((on14_102415 * ((Jmin(1.0, (u_102419 / 0.05)) * std::exp(((-u_102419) * 6.0))) + ((u_102419 > 0.32) ? (0.5 * std::exp(((-(u_102419 - 0.32)) * 9.0))) : 0.0))));
}
// mix11 143597
Value w17280(const Call& c) { (void)c;     Value a2_102428 = c[0]; Value b_102429 = c[1]; Value t_102430 = c[2]; 
return add(a2_102428, Value(((num(b_102429) - num(a2_102428)) * num(t_102430))));
}
// l 143645
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102462 = c[0]; Value t241947 = c[1]; if (t241947.undef()) t241947 = Value(0.5); Value w_102463 = t241947; Value t241948 = c[2]; if (t241948.undef()) t241948 = TX(123); Value col_102464 = t241948; Value t241949 = c[3]; if (t241949.undef()) t241949 = Value(0.8); Value a2_102465 = t241949; 
if (truthy(({ const Value t241951 = ({ const Value t241950 = get(self, NM(1264), SITE(152829)); !truthy(t241950) ? t241950 : get(self, NM(284), SITE(152830)); }); !truthy(t241951) ? t241951 : element(G.FOLD_4742, col_102464); }))) {
{
Value c2_102466 = get(self, NM(186), SITE(152831));
(void)({ const Value t241952 = c2_102466; invoke(t241952, NM(35), SITE(152832), nullptr, uint32_t(0)); });
(void)({ const Value t241953 = c2_102466; ({ const Value t241954[] = {get(self, NM(284), SITE(152833))}; invoke(t241953, NM(121), SITE(152834), t241954, uint32_t(1)); }); });
(void)({ const Value t241955 = self; ({ const Value t241956[] = {element(({ const Value t241957[] = {d_102462}; call(G.path3_4737, undefined, t241957, uint32_t(1)); }), 0.0), w_102463, col_102464, a2_102465}; invoke(t241955, NM(49), SITE(152835), t241956, uint32_t(4)); }); });
(void)({ const Value t241958 = c2_102466; invoke(t241958, NM(40), SITE(152836), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t241959 = self; ({ const Value t241960[] = {element(({ const Value t241961[] = {d_102462}; call(G.path3_4737, undefined, t241961, uint32_t(1)); }), 0.0), w_102463, col_102464, a2_102465}; invoke(t241959, NM(49), SITE(152837), t241960, uint32_t(4)); }); });
}
return undefined;
}
// bx4 145204
Value f17382(double x02_102827, double x12_102828, double y02_102829, double y12_102830, double u0_102831, double u1_102832, Value col_102833, Value s2_102816, double y_102819) { 
return ({ const Value t242544 = s2_102816; ({ const Value t242545[] = {Value(x02_102827), Value(x12_102828), Value((y_102819 + y02_102829)), Value((y_102819 + y12_102830)), Value(f17381(Value(u1_102832))), Value(f17381(Value(u0_102831))), col_102833}; invoke(t242544, NM(476), SITE(153171), t242545, uint32_t(7)); }); });
}
// function 145229
Value w17388(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_102858 = c.fn->held_()[0]; const Value tail4_102859 = c.fn->held_()[1];  Value t_102860 = c[0]; 
return ({ const Value t242550 = G.SHAPES3_4766; const Value t242551 = element(t242550, element(element(G.OUT2_2492, place9_102858), 0.0)); ({ const Value t242552[] = {({ const Value t242553[] = {t_102860}; construct(G.Shape_4763, t242553, uint32_t(1)); }), t_102860, tail4_102859}; call(t242551, t242550, t242552, uint32_t(3)); }); });
}
// function 145895
Value w17449(const Call& c) { (void)c;     Value q2_103036 = c[0]; 
return element(q2_103036, 0.0);
}
// stopsItself 145904
Value w17456(const Call& c) { (void)c;     Value v_103051 = c[0]; Value left_103052 = c[1]; Value since2_103053 = c[2]; Value foot8_103054 = c[3]; Value way4_103055 = c[4]; 
return Value(((less(v_103051, Value(0.1), 3) && (less(left_103052, Value((({ double t243245 = (num(({ const Value t243244[] = {v_103051}; call(way4_103055, undefined, t243244, uint32_t(1)); })) * 1.08); (t243245 + (0.3 * num(v_103051))); }) + 4.0)), 0) || (less(since2_103053, Value(1.0), 1) && less(foot8_103054, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 146285
Value w17512(const Call& c) { (void)c;     Value e_103337 = c[0]; 
return Value(equal(({ Value t243799; t243799 = ({ const Value t243801 = ({ const Value t243800 = e_103337; if (t243800.none()) goto L243798; get(t243800, NM(302), SITE(154397)); }); if (t243801.none()) goto L243798; get(t243801, NM(83), SITE(154398)); }); L243798: t243799; }), TX(13615)));
}
// slim3 148082
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value o_104191 = c[0]; 
return Value(less(({ const Value t246060[] = {o_104191}; call(G.halfOf_1700, undefined, t246060, uint32_t(1)); }), Value(0.5), 0));
}
// all6 149178
Value f17727(Value edge7_104617, Value gl_104611, Value O2_104608, Value lit8_104607) { 
for (Walk t247567(edge7_104617); t247567.next();) { Value q2_104629 = t247567.now();
{
(void)({ const Value t247568 = gl_104611; ({ const Value t247569[] = {TX(759), ({ const Value t247570[] = {q2_104629}; call(O2_104608, undefined, t247570, uint32_t(1)); })}; invoke(t247568, NM(76), SITE(157660), t247569, uint32_t(2)); }); });
for (Walk t247571(get(q2_104629, NM(663), SITE(157661))); t247571.next();) { Value i_104630 = t247571.now();
if (truthy(({ Value t247573; t247573 = ({ const Value t247574 = i_104630; if (t247574.none()) goto L247572; get(t247574, NM(713), SITE(157662)); }); L247572: t247573; }))) {
(void)f17723(i_104630, gl_104611, lit8_104607);
}
}
}
}
return undefined;
}
// health 149767
Value w17787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// spray 151389
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value o_105905 = c[0]; Value u_105906 = c[1]; 
(void)({ const Value t250349[] = {o_105905, Value((G.STAND2_5032 - 0.1)), Value(9.0), Value(8.0), TX(1375), TX(1127)}; call(G.pose3_5048, undefined, t250349, uint32_t(6)); });
(void)({ const double t250350 = 0.24; put(o_105905, Value(3.0), Value(t250350)); t250350; });
(void)({ const double t250351 = (-0.26); put(o_105905, Value(6.0), Value(t250351)); t250351; });
(void)({ const double t250352 = ((-18.0) * G.D6_5009); put(o_105905, Value(8.0), Value(t250352)); t250352; });
(void)({ const double t250353 = (G.AN_5028 + 0.05); put(o_105905, Value(7.0), Value(t250353)); t250353; });
(void)({ const Value t250354 = o_105905; const Value t250355 = Value(11.0); const Value t250356 = element(t250354, t250355); const Value t250357 = add(t250356, Value((0.05 * std::sin((num(u_105906) * 2.7))))); put(t250354, t250355, t250357); t250357; });
(void)({ const Value t250358 = o_105905; const Value t250359 = Value(12.0); const Value t250360 = element(t250358, t250359); const Value t250361 = add(t250360, Value((0.06 * std::sin((num(u_105906) * 3.9))))); put(t250358, t250359, t250361); t250361; });
return undefined;
}
// brigade 152402
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106242 = c[0]; Value spare4_106243 = c[1]; 
if (truthy(get(self, NM(1082), SITE(160870)))) {
return undefined;
}
double near15_106244 = ({ Value t251537 = add(X_106242, get(get(self, NM(186), SITE(160871)), NM(2134), SITE(160872))); (num(t251537) - (truthy(get(self, NM(2195), SITE(160873))) ? 1.55 : 1.9)); }); Value a2_106245 = ({ const Value t251538 = self; ({ const Value t251539[] = {Value((near15_106244 - (truthy(spare4_106243) ? 15.0 : 13.0)))}; invoke(t251538, NM(3785), SITE(160874), t251539, uint32_t(1)); }); });
(void)({ const Value t251540 = TX(2785); set(a2_106245, NM(84), t251540, SITE(160875)); t251540; });
(void)({ const Value t251541 = a2_106245; ({ const Value t251542[] = {(truthy(spare4_106243) ? listed({({ const Value t251543[] = {TX(500), Value(1.6)}; call(G.act_5067, undefined, t251543, uint32_t(2)); }), ({ const Value t251544[] = {Value((near15_106244 - 0.8)), made(SHAPE(2472), {Value(1.35)})}; call(G.walk3_5063, undefined, t251544, uint32_t(2)); }), ({ const Value t251545[] = {TX(500), Value(2.5)}; call(G.act_5067, undefined, t251545, uint32_t(2)); }), ({ const Value t251546[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251546, uint32_t(2)); }), ({ const Value t251547[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251547, uint32_t(2)); }), ({ const Value t251548[] = {Value((near15_106244 - 40.0))}; call(G.walk3_5063, undefined, t251548, uint32_t(1)); })}) : listed({({ const Value t251549[] = {TX(500), Value(0.8)}; call(G.act_5067, undefined, t251549, uint32_t(2)); }), ({ const Value t251550[] = {Value(near15_106244), Value(4.2)}; call(G.run5_5065, undefined, t251550, uint32_t(2)); }), ({ const Value t251551[] = {TX(1213), Value(9.0)}; call(G.act_5067, undefined, t251551, uint32_t(2)); }), ({ const Value t251552[] = {TX(500), Value(1.5)}; call(G.act_5067, undefined, t251552, uint32_t(2)); }), ({ const Value t251553[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251553, uint32_t(2)); }), ({ const Value t251554[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251554, uint32_t(2)); }), ({ const Value t251555[] = {Value((near15_106244 - 40.0))}; call(G.walk3_5063, undefined, t251555, uint32_t(1)); })}))}; invoke(t251541, NM(3773), SITE(160876), t251542, uint32_t(1)); }); });
if (!truthy(spare4_106243)) {
(void)({ const Value t251556 = a2_106245; set(self, NM(929), t251556, SITE(160877)); t251556; });
}
return undefined;
}
// wants 152783
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1456), SITE(161572));
}
// down 154554
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2502), SITE(163765)))) {
{
(void)({ const Value t254706 = get(self, NM(2502), SITE(163766)); invoke(t254706, NM(2582), SITE(163767), nullptr, uint32_t(0)); });
(void)({ const Value t254707 = null; set(self, NM(2502), t254707, SITE(163768)); t254707; });
}
}
if (truthy(get(self, NM(159), SITE(163769)))) {
{
(void)({ const Value t254708 = TX(2); set(get(get(self, NM(159), SITE(163770)), NM(22), SITE(163771)), NM(3832), t254708, SITE(163772)); t254708; });
(void)({ const Value t254709 = null; set(self, NM(159), t254709, SITE(163773)); t254709; });
}
}
return undefined;
}
// clocks 154604
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107386 = c[0]; 
Value i_107387 = get(self, NM(1137), SITE(163825));
if (!truthy(({ Value t254760; t254760 = ({ const Value t254761 = element(G.ENDS_940, i_107387); if (t254761.none()) goto L254759; get(t254761, NM(1573), SITE(163826)); }); L254759: t254760; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107388 = ({ const Value t254762[] = {box11_107386}; call(G.scaleOf_5103, undefined, t254762, uint32_t(1)); }); Value m3_107389 = ({ const Value t254763[] = {i_107387, box11_107386, k_107388}; call(G.aside5_4965, undefined, t254763, uint32_t(3)); }); Value D11_107390 = ({ const Value t254764[] = {i_107387, get(element(G.ENDS_940, i_107387), NM(1573), SITE(163827))}; call(G.chief_236, undefined, t254764, uint32_t(2)); }); Value l_107391 = ({ const Value t254766 = ({ const Value t254765[] = {i_107387}; call(G.reach_228, undefined, t254765, uint32_t(1)); }); truthy(t254766) ? t254766 : listed({get(D11_107390, NM(7), SITE(163828)), get(D11_107390, NM(7), SITE(163829))}); });
return listed({Value(f18126(({ Value t254768 = element(l_107391, 0.0); Jmin(num(t254768), ({ Value t254767 = get(D11_107390, NM(7), SITE(163830)); (num(t254767) - num(get(D11_107390, NM(61), SITE(163831)))); })); }), box11_107386, m3_107389, k_107388)), Value(f18126(({ Value t254770 = element(l_107391, 1.0); Jmax(num(t254770), num(({ Value t254769 = get(D11_107390, NM(7), SITE(163832)); add(t254769, get(D11_107390, NM(61), SITE(163833))); }))); }), box11_107386, m3_107389, k_107388))});
}
// function 154623
Value w18132(const Call& c) { (void)c;   const Value r4_107409 = c.fn->held_()[0]; const Value l_107408 = c.fn->held_()[1];  Value v_107410 = c[0]; const Value t254793 = listOf(c[1]); Value a2_107411 = element(t254793, 0.0); Value b_107412 = element(t254793, 1.0); Value top3_107413 = element(t254793, 2.0); 
return ((less(a2_107411, r4_107409, 0) && less(b_107412, l_107408, 1)) ? Value(Jmin(num(v_107410), num(top3_107413))) : v_107410);
}
// function 154631
Value w18134(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107415 = c.fn->held_()[0]; const Value b_107417 = c.fn->held_()[1]; const Value r4_107416 = c.fn->held_()[2];  Value v_107419 = c[0]; const Value t254799 = listOf(c[1]); Value x_107420 = element(t254799, 0.0); Value y_107421 = element(t254799, 1.0); Value q2_107422 = element(t254799, 2.0); 
return ((((less(add(y_107421, Value((num(q2_107422) * 0.97))), t_107415, 1) && less(Value((num(y_107421) - num(q2_107422))), b_107417, 0)) && less(add(x_107420, q2_107422), v_107419, 1)) && less(Value((num(x_107420) - num(q2_107422))), r4_107416, 0)) ? Value(Jmax(num(v_107419), num(add(add(x_107420, Value(std::sqrt(Jmax(0.0, ({ double t254801 = (num(q2_107422) * num(q2_107422)); (t254801 - Jpow(Jmax(0.0, (num(({ const Value t254800[] = {y_107421, t_107415, b_107417}; call(G.clamp21_5101, undefined, t254800, uint32_t(3)); })) - num(y_107421))), 2.0)); }))))), Value(6.0))))) : v_107419);
}
// X 154991
double f18173(Value m3_107659, double eye5_107617, double k_107616) { 
return ((num(m3_107659) - eye5_107617) * k_107616);
}
Value w18173(const Call& c) { (void)c; const double eye5_107617 = num(c.fn->held_()[0]); const double k_107616 = num(c.fn->held_()[1]); return Value(f18173(c[0], eye5_107617, k_107616)); }
// spell2 156615
Value w18325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108130 = c[0]; 
Value l_108131 = Value(array());
for (Walk t257265(Value(toStr(({ const Value t257266 = s2_108130; !t257266.none() ? t257266 : TX(2); })))); t257265.next();) { Value c2_108132 = t257265.now();
{
Value k_108133 = ({ const Value t257267 = G.ABC_5215; ({ const Value t257268[] = {c2_108132}; invoke(t257267, NM(229), SITE(166359), t257268, uint32_t(1)); }); });
if (less(k_108133, Value(0.0), 3)) {
(void)({ const Value t257269 = l_108131; ({ const Value t257270[] = {k_108133}; invoke(t257269, NM(2), SITE(166360), t257270, uint32_t(1)); }); });
}
}
}
return l_108131;
}
// now 158033
Value w18446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108748 = get(self, NM(2597), SITE(168057));
if (!truthy(get(self, NM(220), SITE(168058)))) {
return null;
}
(void)({ const Value t259032 = self; invoke(t259032, NM(1972), SITE(168059), nullptr, uint32_t(0)); });
Value two11_108749 = get(get(self, NM(549), SITE(168060)), NM(760), SITE(168061)); Value who3_108750 = ({ const Value t259033 = get(self, NM(91), SITE(168062)); truthy(t259033) ? t259033 : get(get(self, NM(549), SITE(168063)), NM(424), SITE(168064)); });
return made(SHAPE(2549), {two11_108749, get(self, NM(1891), SITE(168065)), (truthy(get(L5_108748, NM(441), SITE(168071))) ? glue({get(L5_108748, NM(441), SITE(168066)), TX(67), (equal(get(L5_108748, NM(2292), SITE(168067)), TX(13)) ? TX(13) : TX(14292)), TX(14293)}) : (truthy(get(self, NM(3932), SITE(168070))) ? glue({TX(14294), element(get(self, NM(2425), SITE(168068)), 0.0), TX(2834), who3_108750, TX(67), element(get(self, NM(2425), SITE(168069)), 1.0), TX(2883)}) : TX(2))), (!truthy(two11_108749) ? TX(2) : (truthy(get(self, NM(1891), SITE(168073))) ? glue({TX(5144), who3_108750, TX(2883)}) : (truthy(get(self, NM(1892), SITE(168072))) ? glue({who3_108750, TX(14295)}) : TX(2))))});
}
// scene 158521
Value w18498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259562 = c[0]; if (t259562.undef()) t259562 = Value(object()); const Value t259563 = t259562; needObject(t259563); Value mode_108912 = get(t259563, NM(1221), SITE(168767)); Value seats3_108913 = get(t259563, NM(3978), SITE(168768)); Value car3_108914 = get(t259563, NM(1137), SITE(168769)); Value finish2_108915 = get(t259563, NM(1852), SITE(168770)); Value barrier2_108916 = get(t259563, NM(2550), SITE(168771)); 
if ((!looseEqual(car3_108914, null) && !equal(car3_108914, get(self, NM(1137), SITE(168772))))) {
{
(void)({ const Value t259564 = car3_108914; set(self, NM(1137), t259564, SITE(168773)); t259564; });
(void)({ const bool t259565 = true; set(self, NM(3992), Value(t259565), SITE(168774)); t259565; });
}
}
if (truthy(finish2_108915)) {
(void)({ const Value t259566 = finish2_108915; set(self, NM(1852), t259566, SITE(168775)); t259566; });
}
if (truthy(barrier2_108916)) {
(void)({ const Value t259567 = barrier2_108916; set(self, NM(2550), t259567, SITE(168776)); t259567; });
}
if (!looseEqual(seats3_108913, null)) {
(void)({ const Value t259568 = seats3_108913; set(self, NM(2526), t259568, SITE(168777)); t259568; });
}
Value w_108917 = ({ const Value t259569 = get(self, NM(2526), SITE(168778)); !t259569.none() ? t259569 : TX(307); }); Value love_108918 = get(self, NM(3993), SITE(168779));
(void)({ const Value t259572 = (equal(w_108917, TX(307)) ? Value((less(love_108918, Value(0.9), 3) ? 3.0 : (less(love_108918, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_108917)), TX(523)) ? ({ const Value t259570 = element(G.SEATS_5305, w_108917); !t259570.none() ? t259570 : Value(2.0); }) : ({ const Value t259571[] = {Value(Jround(num(w_108917))), Value(0.0), Value(3.0)}; call(G.lim2_5316, undefined, t259571, uint32_t(3)); }))); set(self, NM(3978), t259572, SITE(168780)); t259572; });
if ((!looseEqual(mode_108912, null) && !equal(mode_108912, get(self, NM(1221), SITE(168781))))) {
{
(void)({ const Value t259573 = self; invoke(t259573, NM(2584), SITE(168782), nullptr, uint32_t(0)); });
(void)({ const Value t259574 = mode_108912; set(self, NM(1221), t259574, SITE(168783)); t259574; });
(void)({ const Value t259575 = self; invoke(t259575, NM(1390), SITE(168784), nullptr, uint32_t(0)); });
(void)({ const Value t259576 = add(get(self, NM(174), SITE(168785)), Value(5.0)); set(self, NM(3988), t259576, SITE(168786)); t259576; });
(void)({ const bool t259577 = equal(mode_108912, TX(52)); set(self, NM(3992), Value(t259577), SITE(168787)); t259577; });
}
}
return undefined;
}
// verdict 158750
Value w18512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259797 = c[0]; needObject(t259797); Value t259798 = get(t259797, NM(2293), SITE(168963)); if (t259798.undef()) t259798 = null; Value margin_108938 = t259798; Value t259799 = get(t259797, NM(2557), SITE(168964)); if (t259799.undef()) t259799 = Value(false); Value record_108939 = t259799; Value t259800 = get(t259797, NM(2071), SITE(168965)); if (t259800.undef()) t259800 = null; Value best2_108940 = t259800; Value t259801 = get(t259797, NM(2090), SITE(168966)); if (t259801.undef()) t259801 = get(get(self, NM(219), SITE(168967)), NM(2090), SITE(168968)); Value et_108941 = t259801; Value t259802 = get(t259797, NM(1910), SITE(168969)); if (t259802.undef()) t259802 = Value(false); Value foul_108942 = t259802; 
Value n3_108943 = get(self, NM(219), SITE(168970)); Value p_108944 = get(self, NM(3015), SITE(168971)); Value L5_108945 = get(self, NM(3993), SITE(168972)); Value W9_108946 = get(self, NM(110), SITE(168973)); Value I2_108947 = get(self, NM(3977), SITE(168974));
if (truthy(get(n3_108943, NM(4008), SITE(168975)))) {
return undefined;
}
(void)({ const bool t259803 = true; set(n3_108943, NM(4008), Value(t259803), SITE(168976)); t259803; });
(void)({ const double t259804 = 0.0; set(p_108944, NM(1667), Value(t259804), SITE(168977)); t259804; });
(void)({ const double t259805 = 0.0; set(self, NM(3982), Value(t259805), SITE(168978)); t259805; });
if (truthy(foul_108942)) {
{
(void)({ const Value t259806 = self; ({ const Value t259807[] = {Value(0.5), Value(1.0), listed({TX(14412), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259806, NM(3995), SITE(168979), t259807, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t259808 = 0.0; set(p_108944, NM(3984), Value(t259808), SITE(168980)); t259808; });
(void)({ const double t259809 = 0.0; set(p_108944, NM(3986), Value(t259809), SITE(168981)); t259809; });
bool close3_108948 = (!looseEqual(margin_108938, null) && (std::fabs(num(margin_108938)) < 0.12)); bool won_108949 = (!looseEqual(margin_108938, null) && less(margin_108938, Value(0.0), 1));
if (!looseEqual(margin_108938, null)) {
(void)({ const Value t259810 = (won_108949 ? add(get(p_108944, NM(2280), SITE(168982)), Value(1.0)) : Value(0.0)); set(p_108944, NM(2280), t259810, SITE(168983)); t259810; });
}
Value big4_108950 = ({ const Value t259811[] = {Value(({ double t259816 = ({ double t259815 = ({ double t259812 = (((truthy(record_108939) ? 0.55 : 0.0) + (close3_108948 ? 0.4 : 0.0)) + (won_108949 ? 0.25 : 0.0)); (t259812 + (num(L5_108945) * 0.3)); }); (t259815 + (truthy(({ const Value t259814 = ({ const Value t259813 = best2_108940; !truthy(t259813) ? t259813 : et_108941; }); !truthy(t259814) ? t259814 : Value(less(et_108941, Value((num(best2_108940) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t259816 + (num(get(n3_108943, NM(1506), SITE(168984))) * 0.1)); }))}; call(G.lim2_5316, undefined, t259811, uint32_t(1)); });
if (truthy(get(n3_108943, NM(1318), SITE(168985)))) {
return undefined;
}
if (truthy(get(n3_108943, NM(1160), SITE(168986)))) {
{
(void)({ const Value t259817 = self; ({ const Value t259818[] = {Value(0.6), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.3), Value(1.5)})}; invoke(t259817, NM(3995), SITE(168987), t259818, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_108943, NM(1535), SITE(168988)))) {
{
bool kept17_108951 = false;
for (Walk t259819(({ Arr* t259820 = array(1); spread(t259820, get(self, NM(1474), SITE(168989))); Value{t259820}; })); t259819.next();) { Value v_108952 = t259819.now();
if (equal(get(v_108952, NM(2328), SITE(168990)), TX(1236))) {
{
(void)({ const Value t259821 = self; ({ const Value t259822[] = {v_108952, Value((kept17_108951 ? 0.5 : 0.95))}; invoke(t259821, NM(1122), SITE(168991), t259822, uint32_t(2)); }); });
(void)(kept17_108951 = true);
}
}
}
}
} else {
(void)({ const Value t259823 = self; ({ const Value t259824[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t259823, NM(2335), SITE(168992), t259824, uint32_t(3)); }); });
}
if (truthy(({ const Value t259825 = get(n3_108943, NM(2147), SITE(168993)); !truthy(t259825) ? t259825 : Value(!truthy(record_108939)); }))) {
{
(void)({ const Value t259826 = self; ({ const Value t259827[] = {Value(2.0), listed({TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t259826, NM(3034), SITE(168994), t259827, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_108950, Value(0.75), 1)) {
{
(void)({ const double t259828 = 1.0; set(self, NM(3981), Value(t259828), SITE(168995)); t259828; });
(void)({ const Value t259829 = self; ({ const Value t259830[] = {Value(2.0), TX(1236), made(SHAPE(2567), {big4_108950, Value((truthy(get(n3_108943, NM(1535), SITE(168996))) ? 0.0 : 1.0))})}; invoke(t259829, NM(3034), SITE(168997), t259830, uint32_t(3)); }); });
(void)({ const Value t259831 = self; ({ const Value t259832[] = {Value(0.75), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {big4_108950, Value((1.6 + (num(({ const Value t259833 = self; invoke(t259833, NM(1383), SITE(168998), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t259831, NM(3995), SITE(168999), t259832, uint32_t(4)); }); });
(void)({ const Value t259834 = self; ({ const Value t259835[] = {Value(0.7), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259836 = self; invoke(t259836, NM(1383), SITE(169000), nullptr, uint32_t(0)); })))))})}; invoke(t259834, NM(3995), SITE(169001), t259835, uint32_t(4)); }); });
(void)({ const Value t259837 = self; ({ const Value t259838[] = {Value((truthy(({ const Value t259839 = record_108939; truthy(t259839) ? t259839 : Value(close3_108948); })) ? 0.9 : 0.3)), Value(2.0), TX(14410), made(SHAPE(2563), {Value((7.0 + (2.5 * num(({ const Value t259840 = self; invoke(t259840, NM(1383), SITE(169002), nullptr, uint32_t(0)); })))))})}; invoke(t259837, NM(3995), SITE(169003), t259838, uint32_t(4)); }); });
(void)({ const Value t259841 = self; ({ const Value t259842[] = {Value((0.3 + (num(W9_108946) * 0.6))), Value(2.0), listed({TX(774), TX(1672), TX(14408), TX(14420)}), made(SHAPE(2563), {add(Value(1.2), ({ const Value t259843 = self; invoke(t259843, NM(1383), SITE(169004), nullptr, uint32_t(0)); }))})}; invoke(t259841, NM(3995), SITE(169005), t259842, uint32_t(4)); }); });
if (truthy(record_108939)) {
{
(void)({ const Value t259844 = self; ({ const Value t259845[] = {Value((num(W9_108946) * 0.8)), Value(2.0), listed({TX(774), TX(14420), TX(1672)}), made(SHAPE(2563), {Value((3.6 + (num(({ const Value t259846 = self; invoke(t259846, NM(1383), SITE(169006), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259844, NM(3995), SITE(169007), t259845, uint32_t(4)); }); });
if ((({ Value t259847 = get(self, NM(617), SITE(169008)); (num(t259847) - num(get(p_108944, NM(3987), SITE(169009)))); }) > 4.0)) {
{
(void)({ const Value t259848 = get(self, NM(617), SITE(169010)); set(p_108944, NM(3987), t259848, SITE(169011)); t259848; });
(void)({ const Value t259849 = self; ({ const Value t259850[] = {Value((num(W9_108946) * 0.5)), Value(2.0), TX(14418), made(SHAPE(2565), {Value(7.0), Value(0.7)})}; invoke(t259849, NM(3995), SITE(169012), t259850, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_108950, Value(0.35), 1)) {
{
(void)({ const double t259851 = Jmax(num(get(self, NM(3981), SITE(169013))), 0.75); set(self, NM(3981), Value(t259851), SITE(169014)); t259851; });
(void)({ const Value t259852 = self; ({ const Value t259853[] = {Value(2.0), ((close3_108948 && !won_108949) ? listed({TX(1236), TX(14409)}) : listed({TX(1236), TX(1236), TX(1428)})), made(SHAPE(2561), {big4_108950})}; invoke(t259852, NM(3034), SITE(169015), t259853, uint32_t(3)); }); });
(void)({ const Value t259854 = self; ({ const Value t259855[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value((num(big4_108950) * 0.8)), Value(2.4)})}; invoke(t259854, NM(3995), SITE(169016), t259855, uint32_t(4)); }); });
if ((won_108949 || looseEqual(margin_108938, null))) {
(void)({ const Value t259856 = self; ({ const Value t259857[] = {Value(0.2), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259858 = self; invoke(t259858, NM(1383), SITE(169017), nullptr, uint32_t(0)); })))))})}; invoke(t259856, NM(3995), SITE(169018), t259857, uint32_t(4)); }); });
} else {
(void)({ const Value t259859 = self; ({ const Value t259860[] = {Value((close3_108948 ? 0.4 : 0.15)), Value(2.0), TX(14416), made(SHAPE(2563), {Value((2.6 + (1.4 * num(({ const Value t259861 = self; invoke(t259861, NM(1383), SITE(169019), nullptr, uint32_t(0)); })))))})}; invoke(t259859, NM(3995), SITE(169020), t259860, uint32_t(4)); }); });
}
(void)({ const Value t259862 = self; ({ const Value t259863[] = {Value((num(W9_108946) * 0.4)), Value(2.0), listed({TX(1672), TX(14408), TX(774)}), made(SHAPE(2563), {Value((1.0 + (num(({ const Value t259864 = self; invoke(t259864, NM(1383), SITE(169021), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259862, NM(3995), SITE(169022), t259863, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t259865 = get(self, NM(3998), SITE(169023)); !truthy(t259865) ? t259865 : Value(less(I2_108947, Value(0.2), 1)); }))) {
{
(void)({ const Value t259866 = self; ({ const Value t259867[] = {Value(2.0), listed({TX(1179), TX(1236), TX(1428)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259866, NM(3034), SITE(169024), t259867, uint32_t(3)); }); });
(void)({ const Value t259868 = self; ({ const Value t259869[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.2), Value(2.0)})}; invoke(t259868, NM(3995), SITE(169025), t259869, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_108938, null) && less(margin_108938, Value((-0.8)), 0))) {
{
(void)({ const Value t259870 = self; ({ const Value t259871[] = {Value(0.6), Value(1.0), listed({TX(1428), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259870, NM(3995), SITE(169026), t259871, uint32_t(4)); }); });
(void)({ const Value t259872 = self; ({ const Value t259873[] = {Value(0.12), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259872, NM(3995), SITE(169027), t259873, uint32_t(4)); }); });
}
} else {
if (won_108949) {
(void)({ const Value t259874 = self; ({ const Value t259875[] = {Value(2.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259874, NM(3034), SITE(169028), t259875, uint32_t(3)); }); });
} else {
(void)({ const Value t259876 = self; ({ const Value t259877[] = {Value(0.7), Value(1.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259876, NM(3995), SITE(169029), t259877, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159215
Value w18567(const Call& c) { (void)c;     const Value t260619 = listOf(c[0]); Value id_109121 = element(t260619, 0.0); Value group8_109122 = element(t260619, 1.0); Value size2_109123 = element(t260619, 2.0); Value wild3_109124 = element(t260619, 3.0); Value len3_109125 = element(t260619, 4.0); Value kB_109126 = element(t260619, 5.0); Value loop2_109127 = element(t260619, 6.0); Value who3_109128 = element(t260619, 7.0); Value say6_109129 = element(t260619, 8.0); 
return made(SHAPE(2579), {id_109121, group8_109122, size2_109123, wild3_109124, len3_109125, kB_109126, loop2_109127, who3_109128, say6_109129});
}
// function 159391
Value w18590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109192 = c.fn->held_()[0]; const Value m3_109191 = c.fn->held_()[1];  Value buf2_109194 = c[0]; 
(void)({ const bool t260862 = false; set(b_109192, NM(1069), Value(t260862), SITE(170008)); t260862; });
if (truthy(({ const Value t260867 = ({ const Value t260865 = ({ const bool t260863 = !truthy(buf2_109194); t260863 ? Value(t260863) : get(b_109192, NM(2360), SITE(170009)); }); truthy(t260865) ? t260865 : Value(!truthy(({ const Value t260864 = self; invoke(t260864, NM(4027), SITE(170010), nullptr, uint32_t(0)); }))); }); truthy(t260867) ? t260867 : Value(({ Value t260866 = get(self, NM(2205), SITE(170011)); !equal(t260866, get(get(self, NM(140), SITE(170012)), NM(2205), SITE(170013))); })); }))) {
{
(void)({ const bool t260868 = true; set(b_109192, NM(2360), Value(t260868), SITE(170014)); t260868; });
return undefined;
}
}
Value c2_109195 = get(self, NM(2205), SITE(170015)); Value s2_109196 = ({ const Value t260869 = c2_109195; invoke(t260869, NM(4046), SITE(170016), nullptr, uint32_t(0)); }); Value g_109197 = ({ const Value t260870 = c2_109195; invoke(t260870, NM(4041), SITE(170017), nullptr, uint32_t(0)); });
(void)({ const Value t260871 = buf2_109194; set(s2_109196, NM(1781), t260871, SITE(170018)); t260871; });
(void)({ const bool t260872 = true; set(s2_109196, NM(1144), Value(t260872), SITE(170019)); t260872; });
(void)({ const Value t260873 = element(get(m3_109191, NM(1144), SITE(170020)), 0.0); set(s2_109196, NM(4055), t260873, SITE(170021)); t260873; });
(void)({ const Value t260874 = element(get(m3_109191, NM(1144), SITE(170022)), 1.0); set(s2_109196, NM(4056), t260874, SITE(170023)); t260874; });
(void)({ const double t260875 = 0.0; set(get(g_109197, NM(870), SITE(170024)), NM(114), Value(t260875), SITE(170025)); t260875; });
(void)({ const Value t260876 = s2_109196; ({ const Value t260877[] = {g_109197}; invoke(t260876, NM(4033), SITE(170026), t260877, uint32_t(1)); }); });
(void)({ const Value t260878 = g_109197; ({ const Value t260879[] = {(equal(get(buf2_109194, NM(4052), SITE(170029)), Value(1.0)) ? get(self, NM(62), SITE(170027)) : get(self, NM(158), SITE(170028)))}; invoke(t260878, NM(4033), SITE(170030), t260879, uint32_t(1)); }); });
(void)({ const Value t260880 = Value(function(w18591, "", 0, {g_109197, s2_109196}, 2)); set(s2_109196, NM(4053), t260880, SITE(170031)); t260880; });
(void)({ const Value t260881 = s2_109196; ({ const Value t260882[] = {Value(0.0), ({ Value t260886 = element(get(m3_109191, NM(1144), SITE(170032)), 0.0); add(t260886, Value(({ Value t260885 = ({ const Value t260883 = self; invoke(t260883, NM(1383), SITE(170033), nullptr, uint32_t(0)); }); (num(t260885) * ({ Value t260884 = element(get(m3_109191, NM(1144), SITE(170034)), 1.0); (num(t260884) - num(element(get(m3_109191, NM(1144), SITE(170035)), 0.0))); })); }))); })}; invoke(t260881, NM(1139), SITE(170036), t260882, uint32_t(2)); }); });
(void)({ const Value t260887 = s2_109196; set(b_109192, NM(1061), t260887, SITE(170037)); t260887; });
(void)({ const Value t260888 = g_109197; set(b_109192, NM(870), t260888, SITE(170038)); t260888; });
return undefined;
}
// function 159584
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109315 = c[0]; 
return Value(({ double t261619 = ({ Value t261618 = ({ const Value t261617[] = {e_109315, TX(14451), TX(2100), TX(14454), TX(14452)}; call(G.at16_5324, undefined, t261617, uint32_t(5)); }); (num(t261618) * num(get(e_109315, NM(607), SITE(170456)))); }); (t261619 * (equal(get(e_109315, NM(650), SITE(170457)), TX(14454)) ? 0.6 : 1.0)); }));
}
// function 159620
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_109348 = c[0]; 
return Value(({ double t261814 = ({ Value t261811 = ({ const Value t261808[] = {e_109348, TX(2213), TX(2537), TX(622), TX(14462), TX(13663)}; call(G.at16_5324, undefined, t261808, uint32_t(6)); }); (num(t261811) * num(({ const Value t261809 = e_109348; ({ const Value t261810[] = {Value((-5.0)), Value(1.0)}; invoke(t261809, NM(651), SITE(170554), t261810, uint32_t(2)); }); }))); }); (t261814 * num(({ const Value t261812 = e_109348; ({ const Value t261813[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t261812, NM(678), SITE(170555), t261813, uint32_t(3)); }); }))); }));
}
// function 159697
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109419 = c[0]; 
return Value(({ double t262363 = ({ double t262361 = ({ Value t262359 = ({ const Value t262356 = e_109419; ({ const Value t262357[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t262356, NM(678), SITE(170799), t262357, uint32_t(3)); }); }); (num(t262359) * num(({ Value t262358 = get(e_109419, NM(607), SITE(170800)); add(t262358, Value((0.5 * num(get(e_109419, NM(426), SITE(170801)))))); }))); }); (t262361 * num(({ const Value t262360[] = {get(e_109419, NM(490), SITE(170802)), Value(14.0), Value(18.0)}; call(G.up3_5322, undefined, t262360, uint32_t(3)); }))); }); (t262363 * num(({ const Value t262362[] = {e_109419, TX(11665), TX(11731), TX(1946)}; call(G.at16_5324, undefined, t262362, uint32_t(4)); }))); }));
}
// function 159729
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109446 = c[0]; 
return Value(({ Value t262466 = get(e_109446, NM(1063), SITE(170853)); (num(t262466) * num(({ const Value t262464 = ({ const Value t262463[] = {Value(8.6), Value(16.4)}; call(G.run6_5341, undefined, t262463, uint32_t(2)); }); ({ const Value t262465[] = {e_109446}; call(t262464, undefined, t262465, uint32_t(1)); }); }))); }));
}
// function 159801
Value w18830(const Call& c) { (void)c;     Value e_109474 = c[0]; 
return Value(({ double t262531 = ({ Value t262528 = ({ const Value t262522 = e_109474; ({ const Value t262523[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262522, NM(81), SITE(170870), t262523, uint32_t(4)); }); }); (num(t262528) * ({ double t262527 = ({ double t262525 = ({ double t262524 = (num(get(e_109474, NM(426), SITE(170871))) * 2.6); (t262524 + (num(get(e_109474, NM(4061), SITE(170872))) * 2.2)); }); (t262525 + (0.25 * num(get(e_109474, NM(576), SITE(170873))))); }); (t262527 + ({ double t262526 = (truthy(get(e_109474, NM(1441), SITE(170874))) ? 0.9 : 0.0); (t262526 * num(get(e_109474, NM(576), SITE(170875)))); })); })); }); (t262531 * num(({ const Value t262529 = e_109474; ({ const Value t262530[] = {Value(60.0), Value(200.0)}; invoke(t262529, NM(678), SITE(170876), t262530, uint32_t(2)); }); }))); }));
}
// function 159812
Value w18841(const Call& c) { (void)c;     Value e_109485 = c[0]; 
return Value((({ Value t262619 = ({ const Value t262615 = e_109485; ({ const Value t262616[] = {TX(600)}; invoke(t262615, NM(81), SITE(170914), t262616, uint32_t(1)); }); }); (num(t262619) * num(add(({ const Value t262617 = e_109485; ({ const Value t262618[] = {Value((-7.0)), Value((-2.0))}; invoke(t262617, NM(651), SITE(170915), t262618, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 159822
Value w18851(const Call& c) { (void)c;     Value e_109495 = c[0]; 
return Value(({ double t262693 = ({ double t262690 = ({ bool t262687 = (less(get(e_109495, NM(140), SITE(170950)), Value(1300.0), 1) && less(get(e_109495, NM(140), SITE(170951)), Value(2300.0), 0)); (double(t262687) * num(({ const Value t262685 = e_109495; ({ const Value t262686[] = {TX(14439), TX(2054)}; invoke(t262685, NM(81), SITE(170952), t262686, uint32_t(2)); }); }))); }); (t262690 * num(({ Value t262689 = ({ Value t262688 = get(e_109495, NM(4061), SITE(170953)); add(t262688, get(e_109495, NM(426), SITE(170954))); }); add(t262689, Value((0.3 * num(get(e_109495, NM(576), SITE(170955)))))); }))); }); (t262693 * num(({ const Value t262691 = e_109495; ({ const Value t262692[] = {Value(95.0), Value(190.0)}; invoke(t262691, NM(678), SITE(170956), t262692, uint32_t(2)); }); }))); }));
}
// function 159884
Value w18909(const Call& c) { (void)c;     Value e_109553 = c[0]; 
return Value(({ double t263075 = ({ double t263072 = (truthy(get(e_109553, NM(1441), SITE(171170))) ? 1.6 : 0.15); (t263072 * num(({ Value t263071 = ({ Value t263070 = get(e_109553, NM(607), SITE(171171)); add(t263070, get(e_109553, NM(426), SITE(171172))); }); add(t263071, Value((0.3 * num(get(e_109553, NM(576), SITE(171173)))))); }))); }); (t263075 * num(({ const Value t263073 = e_109553; ({ const Value t263074[] = {TX(3653), TX(628), TX(492), TX(496)}; invoke(t263073, NM(81), SITE(171174), t263074, uint32_t(4)); }); }))); }));
}
// function 159926
Value w18952(const Call& c) { Globals& G = *now_; (void)c;     Value e_109596 = c[0]; 
return Value(({ double t263405 = ({ double t263402 = ({ Value t263399 = ({ const Value t263396[] = {get(e_109596, NM(490), SITE(171348)), Value(25.0), Value(31.0)}; call(G.up4_5344, undefined, t263396, uint32_t(3)); }); (num(t263399) * num(({ const Value t263397 = e_109596; ({ const Value t263398[] = {Value(15.0), Value(28.0)}; invoke(t263397, NM(651), SITE(171349), t263398, uint32_t(2)); }); }))); }); (t263402 * num(({ const Value t263400 = e_109596; ({ const Value t263401[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t263400, NM(678), SITE(171350), t263401, uint32_t(3)); }); }))); }); (t263405 * num(({ const Value t263403 = e_109596; ({ const Value t263404[] = {TX(24), TX(2100), TX(2054)}; invoke(t263403, NM(81), SITE(171351), t263404, uint32_t(3)); }); }))); }));
}
// far8 160148
Value w18993(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_109698 = c[0]; 
return Value(({ double t263911 = std::fabs(({ Value t263910 = get(r4_109698, NM(7), SITE(171770)); (num(t263910) - num(get(self, NM(1911), SITE(171771)))); })); (t263911 > Jmax(420.0, (num(element(element(get(r4_109698, NM(789), SITE(171772)), 2.0), 1.0)) * 2.2))); }));
}
// takes 160662
Value w19052(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109944 = c[0]; 
return ({ const Value t264759 = self; ({ const Value t264760[] = {k_109944}; invoke(t264759, NM(3102), SITE(172603), t264760, uint32_t(1)); }); });
}
// endBed 161461
Value w19140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110286 = c[0]; Value s2_110287 = c[1]; 
Value b_110288 = element(get(self, NM(588), SITE(173858)), k_110286);
(void)eraseAt(get(self, NM(588), SITE(173859)), k_110286);
if (!truthy(b_110288)) {
return undefined;
}
(void)({ const bool t266055 = true; set(b_110288, NM(2360), Value(t266055), SITE(173860)); t266055; });
if (truthy(get(b_110288, NM(870), SITE(173861)))) {
{ try {
Value a2_110289 = get(get(self, NM(2205), SITE(173862)), NM(4023), SITE(173863));
(void)({ const Value t266057 = get(get(b_110288, NM(870), SITE(173864)), NM(870), SITE(173865)); ({ const Value t266058[] = {Value(0.0), a2_110289, Value((num(s2_110287) / 3.0))}; invoke(t266057, NM(4025), SITE(173866), t266058, uint32_t(3)); }); });
(void)({ const Value t266059 = get(b_110288, NM(1061), SITE(173867)); ({ const Value t266060[] = {add(a2_110289, Value((num(s2_110287) * 1.6)))}; invoke(t266059, NM(1150), SITE(173868), t266060, uint32_t(1)); }); });
}
 catch (Thrown& t266056) { (void)t266056; 
} }
}
return undefined;
}
// function 161797
Value w19177(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_110444 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_110442 = c.fn->held_()[1]; const Value m3_110441 = c.fn->held_()[2];  const Value t266548 = c[0]; needObject(t266548); Value k_110450 = get(t266548, NM(152), SITE(174307)); Value style_110451 = get(t266548, NM(22), SITE(174308)); Value line10_110452 = get(t266548, NM(49), SITE(174309)); 
Value q2_110453 = made(SHAPE(2644), {at19_110444->v, k_110450, (truthy(line10_110452) ? get(element(r4_110442, k_110450), NM(103), SITE(174310)) : get(element(m3_110441, k_110450), NM(103), SITE(174311))), (truthy(line10_110452) ? element(G.LINES6_5372, k_110450) : element(element(G.SONGS_5371, style_110451), k_110450)), add(add((truthy(line10_110452) ? TX(14541) : TX(14536)), k_110450), TX(14429)), ({ const Value t266549 = style_110451; !t266549.none() ? t266549 : TX(965); })});
(void)(at19_110444->v = ({ Value t266552 = at19_110444->v; add(t266552, ({ Value t266551 = ({ double t266550 = G.GAP4_5373; add(Value(t266550), get(q2_110453, NM(103), SITE(174312))); }); add(t266551, Value((truthy(line10_110452) ? G.LATE5_5376 : 0.0))); })); }));
return q2_110453;
}
// step 162460
Value w19311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110820 = c[0]; Value dt_110821 = c[1]; 
Value v_110822 = (equal(get(get(self, NM(2202), SITE(175157)), NM(83), SITE(175158)), TX(558)) ? Value(0.0) : ({ const Value t267603 = get(t_110820, NM(1519), SITE(175156)); !t267603.none() ? t267603 : Value(0.0); })); double spin_110823 = (equal(get(get(self, NM(2202), SITE(175160)), NM(83), SITE(175161)), TX(558)) ? 0.0 : Jmax(0.0, ((num(({ const Value t267604 = get(t_110820, NM(2774), SITE(175159)); truthy(t267604) ? t267604 : Value(0.0); })) / 3.6) - std::fabs(num(v_110822)))));
(void)({ const Value t267605 = self; const Value t267607 = get(t267605, NM(502), SITE(175162)); const Value t267608 = add(t267607, dt_110821); set(t267605, NM(502), t267608, SITE(175163)); t267608; });
(void)({ const Value t267609 = self; const Value t267611 = get(t267609, NM(474), SITE(175164)); const Value t267612 = add(t267611, Value((num(v_110822) * num(dt_110821)))); set(t267609, NM(474), t267612, SITE(175165)); t267612; });
(void)({ const double t267613 = std::fabs(num(v_110822)); set(self, NM(1110), Value(t267613), SITE(175166)); t267613; });
(void)({ const Value t267614 = self; const Value t267616 = get(t267614, NM(756), SITE(175167)); const Value t267617 = add(t267616, Value(({ double t267620 = ({ Value t267619 = ({ const Value t267618[] = {Value((num(get(self, NM(1110), SITE(175168))) / 30.0))}; call(G.clamp26_5399, undefined, t267618, uint32_t(1)); }); (num(t267619) - num(get(self, NM(756), SITE(175169)))); }); (t267620 * Jmin(1.0, (num(dt_110821) * 0.9))); }))); set(t267614, NM(756), t267617, SITE(175170)); t267617; });
(void)({ const Value t267621 = self; const Value t267623 = get(t267621, NM(1795), SITE(175171)); const Value t267624 = add(t267623, Value((({ double t267625 = (2.0 + (34.0 * num(get(self, NM(756), SITE(175172))))); (t267625 * (less(get(self, NM(756), SITE(175173)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_110821)))); set(t267621, NM(1795), t267624, SITE(175174)); t267624; });
{
Value b_110830 = ({ const Value t267626[] = {Value((num(get(self, NM(756), SITE(175175))) * 1.5))}; call(G.clamp26_5399, undefined, t267626, uint32_t(1)); });
(void)({ const Value t267629 = ({ Value t267628 = ({ const Value t267627 = get(self, NM(1135), SITE(175176)); truthy(t267627) ? t267627 : Value(0.0); }); add(t267628, Value(((9.0 * num(b_110830)) * num(dt_110821)))); }); set(self, NM(1135), t267629, SITE(175177)); t267629; });
(void)({ const Value t267632 = ({ Value t267631 = ({ const Value t267630 = get(self, NM(4155), SITE(175178)); truthy(t267630) ? t267630 : Value(0.0); }); add(t267631, Value(((7.0 + (15.0 * num(b_110830))) * num(dt_110821)))); }); set(self, NM(4155), t267632, SITE(175179)); t267632; });
}
Value push_110824 = ({ const Value t267633[] = {Value((Jmax(0.0, num(({ const Value t267634 = get(t_110820, NM(2), SITE(175180)); truthy(t267634) ? t267634 : Value(0.0); }))) / 0.5))}; call(G.clamp26_5399, undefined, t267633, uint32_t(1)); });
(void)({ const Value t267635 = self; const Value t267637 = get(t267635, NM(818), SITE(175181)); const Value t267638 = add(t267637, Value(({ double t267639 = (num(push_110824) - num(get(self, NM(818), SITE(175182)))); (t267639 * Jmin(1.0, (num(dt_110821) * 6.0))); }))); set(t267635, NM(818), t267638, SITE(175183)); t267638; });
(void)({ const Value t267640 = self; const Value t267642 = get(t267640, NM(524), SITE(175184)); const Value t267643 = add(t267642, Value(({ double t267648 = ({ Value t267647 = ({ const Value t267644[] = {Value((({ Value t267646 = ({ const Value t267645 = get(t_110820, NM(2002), SITE(175185)); truthy(t267645) ? t267645 : Value(0.0); }); (num(t267646) * (less(get(self, NM(1110), SITE(175186)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp26_5399, undefined, t267644, uint32_t(1)); }); (num(t267647) - num(get(self, NM(524), SITE(175187)))); }); (t267648 * Jmin(1.0, (num(dt_110821) / (less(get(t_110820, NM(2002), SITE(175188)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t267640, NM(524), t267643, SITE(175189)); t267643; });
Value want_110825 = (equal(get(get(self, NM(2202), SITE(175191)), NM(83), SITE(175192)), TX(558)) ? Value(0.0) : ({ const Value t267649[] = {Value((num(({ const Value t267650 = get(t_110820, NM(2), SITE(175190)); truthy(t267650) ? t267650 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp26_5399, undefined, t267649, uint32_t(3)); })); double n3_110826 = Jmax(1.0, std::ceil((num(dt_110821) / 0.004))); double e_110827 = (num(dt_110821) / n3_110826);
{ double i_110831 = 0.0;
for (; (i_110831 < n3_110826); (i_110831 = (i_110831 + 1.0))) {
{
(void)({ const Value t267652 = self; const Value t267654 = get(t267652, NM(786), SITE(175193)); const Value t267655 = add(t267654, Value((({ double t267656 = ((num(want_110825) - num(get(self, NM(81), SITE(175194)))) * 380.0); (t267656 - (num(get(self, NM(786), SITE(175195))) * 11.0)); }) * e_110827))); set(t267652, NM(786), t267655, SITE(175196)); t267655; });
(void)({ const Value t267657 = self; const Value t267659 = get(t267657, NM(81), SITE(175197)); const Value t267660 = add(t267659, Value((num(get(self, NM(786), SITE(175198))) * e_110827))); set(t267657, NM(81), t267660, SITE(175199)); t267660; });
}
} }
(void)({ const Value t267661 = v_110822; set(get(self, NM(2202), SITE(175200)), NM(3765), t267661, SITE(175201)); t267661; });
(void)({ Value t267663 = get(self, NM(2202), SITE(175203)); ({ const bool t267662 = less(get(self, NM(1110), SITE(175202)), Value(0.5), 1); set(t267663, NM(1567), Value(t267662), SITE(175204)); t267662; }); });
(void)({ Value t267665 = get(self, NM(2202), SITE(175206)); ({ const double t267664 = (num(get(self, NM(756), SITE(175205))) * 6.5); set(t267665, NM(3788), Value(t267664), SITE(175207)); t267664; }); });
(void)({ const Value t267666 = get(self, NM(2202), SITE(175208)); ({ const Value t267667[] = {({ Obj* t267668 = object(7); copyInto(t267668, t_110820); t267668->put(NM(1991), Value(0.0)); t267668->put(NM(1519), Value(0.0)); t267668->put(NM(2774), Value((spin_110823 * 3.6))); t267668->put(NM(127), ({ const Value t267669[] = {Value((num(({ const Value t267670 = get(t_110820, NM(2), SITE(175209)); truthy(t267670) ? t267670 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp26_5399, undefined, t267669, uint32_t(3)); })); t267668->put(NM(1184), Value(0.0)); t267668->put(NM(1912), Value(0.0)); Value{t267668}; }), dt_110821, ({ Value t267672 = get(({ Value t267671 = G.ART2_708; element(t267671, get(self, NM(495), SITE(175210))); }), NM(166), SITE(175211)); add(t267672, get(self, NM(81), SITE(175212))); })}; invoke(t267666, NM(681), SITE(175213), t267667, uint32_t(3)); }); });
bool full_110828 = (((less(({ const Value t267674 = ({ const Value t267673 = get(t_110820, NM(803), SITE(175214)); !t267673.none() ? t267673 : get(t_110820, NM(2862), SITE(175215)); }); !t267674.none() ? t267674 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2202), SITE(175216)), NM(83), SITE(175217)), TX(558)) || (less(get(t_110820, NM(38), SITE(175218)), Value(0.0), 1) && (spin_110823 < 4.0)))) && !less(get(t_110820, NM(2596), SITE(175219)), Value(0.0), 1)) && less(get(t_110820, NM(2532), SITE(175220)), Value(0.0), 1));
if (full_110828) {
{
if (!truthy(get(self, NM(280), SITE(175221)))) {
{
if (less(lengthOf(({ const Value t267675 = get(self, NM(2057), SITE(175222)); ({ const Value t267676[] = {Value(function(w19312, "", 1, {}, 2))}; invoke(t267675, NM(70), SITE(175223), t267676, uint32_t(1)); }); }), SITE(175224)), Value(10.0), 1)) {
(void)({ const Value t267677 = get(self, NM(2057), SITE(175225)); set(self, NM(1286), t267677, SITE(175226)); t267677; });
}
(void)({ const Value t267678 = Value(array()); set(self, NM(2057), t267678, SITE(175227)); t267678; });
}
}
(void)({ const Value t267679 = (truthy(get(self, NM(280), SITE(175229))) ? add(get(self, NM(2517), SITE(175228)), dt_110821) : Value(0.0)); set(self, NM(2517), t267679, SITE(175230)); t267679; });
double n4_110832 = Jround((num(get(t_110820, NM(0), SITE(175231))) / 100.0));
if ((less(get(t_110820, NM(2002), SITE(175232)), Value(0.0), 1) && less(get(self, NM(2517), SITE(175233)), Value(0.3), 1))) {
(void)({ Value t267682 = get(self, NM(2057), SITE(175238)); ({ const Value t267681 = (truthy(element(get(self, NM(2057), SITE(175237)), n4_110832)) ? Value(({ double t267680 = (num(element(get(self, NM(2057), SITE(175234)), n4_110832)) * 0.7); (t267680 + (num(get(t_110820, NM(2002), SITE(175235))) * 0.3)); })) : get(t_110820, NM(2002), SITE(175236))); put(t267682, Value(n4_110832), t267681); t267681; }); });
}
}
}
(void)({ const bool t267683 = full_110828; set(self, NM(280), Value(t267683), SITE(175239)); t267683; });
(void)({ const double t267685 = ((less(get(t_110820, NM(2532), SITE(175241)), Value(0.0), 1) && (full_110828 || ({ Value t267684 = get(t_110820, NM(0), SITE(175242)); less(t267684, Value((num(get(t_110820, NM(2005), SITE(175243))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4077), SITE(175240))) - num(dt_110821)))); set(self, NM(4077), Value(t267685), SITE(175244)); t267685; });
Value m3_110829 = get(self, NM(1778), SITE(175245));
(void)({ const Value t267686 = m3_110829; const Value t267688 = get(t267686, NM(174), SITE(175246)); const double t267689 = (num(t267688) - num(dt_110821)); set(t267686, NM(174), Value(t267689), SITE(175247)); t267689; });
(void)({ const Value t267690 = self; ({ const Value t267691[] = {t_110820, dt_110821}; invoke(t267690, NM(4156), SITE(175248), t267691, uint32_t(2)); }); });
(void)({ const Value t267692 = self; ({ const Value t267693[] = {t_110820, dt_110821}; invoke(t267692, NM(4157), SITE(175249), t267693, uint32_t(2)); }); });
if (((!truthy(get(m3_110829, NM(1683), SITE(175250))) && !truthy(lengthOf(get(m3_110829, NM(806), SITE(175251)), SITE(175252)))) && less(get(m3_110829, NM(174), SITE(175253)), Value(0.0), 2))) {
{
(void)({ const Value t267696 = (truthy(get(self, NM(1072), SITE(175255))) ? TX(1261) : (less(get(self, NM(1110), SITE(175254)), Value(12.0), 1) ? ({ const Value t267694[] = {listed({TX(1209), TX(1396), TX(31), TX(4215)})}; call(G.any_5408, undefined, t267694, uint32_t(1)); }) : ({ const Value t267695[] = {listed({TX(1396), TX(31), TX(1209), TX(4215), TX(1072), TX(31), TX(1442)})}; call(G.any_5408, undefined, t267695, uint32_t(1)); }))); set(m3_110829, NM(361), t267696, SITE(175256)); t267696; });
(void)({ const double t267697 = (truthy(get(self, NM(1072), SITE(175257))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_110829, NM(174), Value(t267697), SITE(175258)); t267697; });
(void)({ const bool t267698 = false; set(self, NM(1072), Value(t267698), SITE(175259)); t267698; });
}
}
if (truthy(({ const Value t267702 = ({ const Value t267701 = ({ const bool t267699 = !full_110828; !t267699 ? Value(t267699) : lengthOf(get(self, NM(2057), SITE(175260)), SITE(175261)); }); !truthy(t267701) ? t267701 : Value(({ Value t267700 = get(t_110820, NM(0), SITE(175262)); less(t267700, Value((num(get(t_110820, NM(2005), SITE(175263))) * 0.9)), 1); })); }); !truthy(t267702) ? t267702 : Value(!truthy(get(self, NM(2236), SITE(175264)))); }))) {
{
(void)({ const bool t267704 = ({ const bool t267703 = true; set(self, NM(2236), Value(t267703), SITE(175265)); t267703; }); set(self, NM(1072), Value(t267704), SITE(175266)); t267704; });
(void)({ const double t267705 = Jmin(num(get(m3_110829, NM(174), SITE(175267))), 0.6); set(m3_110829, NM(174), Value(t267705), SITE(175268)); t267705; });
}
}
if (full_110828) {
(void)({ const bool t267706 = false; set(self, NM(2236), Value(t267706), SITE(175269)); t267706; });
}
return undefined;
}
// say6 163024
Value w19351(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111050 = c.fn->held_()[0]; const Value t_111029 = c.fn->held_()[1]; const Value tops2_111037 = c.fn->held_()[2]; const Value best2_111051 = c.fn->held_()[3]; const Value x_111028 = c.fn->held_()[4]; const Value Y0_111031 = c.fn->held_()[5];  Value n3_111080 = c[0]; Value at19_111081 = c[1]; 
Value kind3_111082 = (truthy(n3_111080) ? TX(2826) : TX(2823)); Value v_111083 = (truthy(live3_111050) ? ({ const Value t268410 = get(self, NM(989), SITE(175851)); ({ const Value t268411[] = {kind3_111082, Value(Jmax(0.0, num(({ const Value t268412 = G.U_21; ({ const Value t268413[] = {kind3_111082, ({ const Value t268414 = (less(get(t_111029, NM(2532), SITE(175854)), Value(0.0), 1) ? (truthy(n3_111080) ? get(t_111029, NM(1), SITE(175852)) : get(t_111029, NM(2002), SITE(175853))) : Value(0.0)); truthy(t268414) ? t268414 : Value(0.0); })}; invoke(t268412, NM(267), SITE(175855), t268413, uint32_t(2)); }); })))), element(tops2_111037, n3_111080), Value(0.0)}; invoke(t268410, NM(81), SITE(175856), t268411, uint32_t(4)); }); }) : ({ const Value t268415 = G.U_21; ({ const Value t268416[] = {kind3_111082, element(element(best2_111051, n3_111080), 1.0)}; invoke(t268415, NM(267), SITE(175857), t268416, uint32_t(2)); }); }));
(void)({ const Value t268417 = TX(13); set(x_111028, NM(31), t268417, SITE(175858)); t268417; });
(void)({ const Value t268418 = (truthy(n3_111080) ? TX(878) : TX(14590)); set(x_111028, NM(27), t268418, SITE(175859)); t268418; });
(void)({ const Value t268420 = ({ const Value t268419[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t268419, uint32_t(2)); }); set(x_111028, NM(26), t268420, SITE(175860)); t268420; });
Value s2_111084 = ({ const Value t268421 = v_111083; ({ const Value t268422[] = {Value(0.0)}; invoke(t268421, NM(437), SITE(175861), t268422, uint32_t(1)); }); }); double room9_111085 = ({ Value t268425 = get(({ const Value t268423 = x_111028; ({ const Value t268424[] = {TX(10)}; invoke(t268423, NM(28), SITE(175862), t268424, uint32_t(1)); }); }), NM(29), SITE(175863)); (num(t268425) * Jmax(3.0, num(lengthOf(s2_111084, SITE(175864))))); });
(void)({ const Value t268426 = TX(9); set(x_111028, NM(31), t268426, SITE(175865)); t268426; });
(void)({ const Value t268427 = x_111028; ({ const Value t268428[] = {s2_111084, add(at19_111081, Value(room9_111085)), add(Y0_111031, Value(15.0))}; invoke(t268427, NM(33), SITE(175866), t268428, uint32_t(3)); }); });
(void)({ const Value t268429 = TX(13); set(x_111028, NM(31), t268429, SITE(175867)); t268429; });
(void)({ const Value t268430 = get(G.C_30, NM(215), SITE(175868)); set(x_111028, NM(27), t268430, SITE(175869)); t268430; });
(void)({ const Value t268432 = ({ const Value t268431[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268431, uint32_t(2)); }); set(x_111028, NM(26), t268432, SITE(175870)); t268432; });
(void)({ const Value t268433 = x_111028; ({ const Value t268434[] = {({ const Value t268435 = G.U_21; ({ const Value t268436[] = {kind3_111082}; invoke(t268435, NM(91), SITE(175871), t268436, uint32_t(1)); }); }), add(add(at19_111081, Value(room9_111085)), Value(3.0)), add(Y0_111031, Value(15.0))}; invoke(t268433, NM(33), SITE(175872), t268434, uint32_t(3)); }); });
return ({ Value t268441 = add(add(at19_111081, Value(room9_111085)), Value(6.0)); add(t268441, get(({ const Value t268437 = x_111028; ({ const Value t268438[] = {({ const Value t268439 = G.U_21; ({ const Value t268440[] = {kind3_111082}; invoke(t268439, NM(91), SITE(175873), t268440, uint32_t(1)); }); })}; invoke(t268437, NM(28), SITE(175874), t268438, uint32_t(1)); }); }), NM(29), SITE(175875))); });
}
// function 164256
Value w19475(const Call& c) { (void)c;   const Value c2_111792 = c.fn->held_()[0]; const Value box11_111793 = c.fn->held_()[1]; const Value K2_111791 = c.fn->held_()[2]; const Value s2_111795 = c.fn->held_()[3]; const Value k_111796 = c.fn->held_()[4]; const Value at19_111799 = c.fn->held_()[5]; const Value y02_111789 = c.fn->held_()[6]; const Value y12_111790 = c.fn->held_()[7];  Value p_111829 = c[0]; Value i_111830 = c[1]; 
return (truthy(i_111830) ? ({ const Value t270403 = c2_111792; ({ const Value t270404[] = {f19469(element(p_111829, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(p_111829, 1.0), at19_111799, y02_111789, y12_111790)}; invoke(t270403, NM(276), SITE(177541), t270404, uint32_t(2)); }); }) : ({ const Value t270405 = c2_111792; ({ const Value t270406[] = {f19469(element(p_111829, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(p_111829, 1.0), at19_111799, y02_111789, y12_111790)}; invoke(t270405, NM(326), SITE(177542), t270406, uint32_t(2)); }); }));
}
// lampPost 164366
Value w19489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111908 = c[0]; Value y_111909 = c[1]; Value m3_111910 = c[2]; Value ink2_111911 = c[3]; Value S44_111912 = c[4]; 
const Value t270526 = get(self, NM(1195), SITE(177639)); needObject(t270526); Value c2_111913 = get(t270526, NM(186), SITE(177640));
if (truthy(get(S44_111912, NM(1512), SITE(177641)))) {
{
for (Walk t270527(listed({Value((-0.18)), Value(0.14)})); t270527.next();) { Value e_111920 = t270527.now();
(void)({ Value t270528 = add(e_111920, Value(0.05)); f19490(e_111920, t270528, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909); });
}
(void)f19490(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
(void)f19490(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
{ double i_111921 = 0.0;
for (; (i_111921 < 3.0); (i_111921 = (i_111921 + 1.0))) {
(void)({ double t270530 = ((-0.3) + (i_111921 * 0.3)); double t270531 = ((-0.02) + (i_111921 * 0.3)); f19490(Value(t270530), Value(t270531), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909); });
} }
}
} else {
{
(void)f19490(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
(void)f19490(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
(void)f19490(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
}
}
if (truthy(get(S44_111912, NM(1512), SITE(177642)))) {
{
Value bk_111922 = Value(function(w19491, "bk", 2, {x_111908, m3_111910, y_111909}, 2));
(void)({ const Value t270533 = ({ const Value t270532[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_111911, undefined, t270532, uint32_t(1)); }); set(c2_111913, NM(289), t270533, SITE(177643)); t270533; });
(void)({ const double t270534 = Jmax(1.0, (0.05 * num(m3_111910))); set(c2_111913, NM(290), Value(t270534), SITE(177644)); t270534; });
for (Walk t270535(listed({Value(0.0), Value(1.05)})); t270535.next();) { Value q2_111925 = t270535.now();
{
(void)({ const Value t270536 = c2_111913; invoke(t270536, NM(119), SITE(177645), nullptr, uint32_t(0)); });
(void)({ const Value t270537 = c2_111913; ({ Arr* t270538 = array(4); spread(t270538, ({ const Value t270539[] = {q2_111925, Value(0.33)}; call(bk_111922, undefined, t270539, uint32_t(2)); })); t270538->push(Value((0.33 * num(m3_111910)))); t270538->push(Value(0.0)); t270538->push(Value(G.TAU67_5413)); const Value t270538r = invoke(t270537, NM(275), SITE(177646), t270538->a, uint32_t(t270538->n)); keep(t270538); t270538r; }); });
(void)({ const Value t270540 = c2_111913; invoke(t270540, NM(291), SITE(177647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270542 = ({ const Value t270541[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_111911, undefined, t270541, uint32_t(1)); }); set(c2_111913, NM(289), t270542, SITE(177648)); t270542; });
(void)({ const Value t270543 = c2_111913; invoke(t270543, NM(119), SITE(177649), nullptr, uint32_t(0)); });
for (Walk t270544(({ const Value t270546 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t270546, NM(71), SITE(177650), nullptr, uint32_t(0)); })); t270544.next();) { const Value t270545 = listOf(t270544.now()); Value i_111926 = element(t270545, 0.0); Value q2_111927 = element(t270545, 1.0);
if (truthy(i_111926)) { (void)({ const Value t270547 = c2_111913; ({ Arr* t270548 = array(1); spread(t270548, ({ Arr* t270549 = array(1); spread(t270549, q2_111927); const Value t270549r = call(bk_111922, undefined, t270549->a, uint32_t(t270549->n)); keep(t270549); t270549r; })); const Value t270548r = invoke(t270547, NM(276), SITE(177651), t270548->a, uint32_t(t270548->n)); keep(t270548); t270548r; }); });
 } else { (void)({ const Value t270550 = c2_111913; ({ Arr* t270551 = array(1); spread(t270551, ({ Arr* t270552 = array(1); spread(t270552, q2_111927); const Value t270552r = call(bk_111922, undefined, t270552->a, uint32_t(t270552->n)); keep(t270552); t270552r; })); const Value t270551r = invoke(t270550, NM(326), SITE(177652), t270551->a, uint32_t(t270551->n)); keep(t270551); t270551r; }); });
 }
}
(void)({ const Value t270553 = c2_111913; invoke(t270553, NM(291), SITE(177653), nullptr, uint32_t(0)); });
(void)f19490(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_111911, c2_111913, x_111908, m3_111910, y_111909);
}
} else {
{ double i_111928 = 0.0;
for (; (i_111928 < 7.0); (i_111928 = (i_111928 + 1.0))) {
(void)({ double t270555 = (2.62 - (i_111928 * 0.28)); double t270556 = (2.74 - (i_111928 * 0.28)); f19490(Value((-0.16)), Value((-0.08)), t270555, t270556, ((i_111928 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_111928 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_111911, c2_111913, x_111908, m3_111910, y_111909); });
} }
}
return undefined;
}
// step 165586
Value w19583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112326 = c[0]; Value q2_112327 = c[1]; 
(void)({ const Value t271687 = ({ const Value t271686[] = {Value((num(add(get(self, NM(1499), SITE(178800)), q2_112327)) - num(dt_112326))), Value((-0.1)), Value(3.0)}; call(G.clamp29_5477, undefined, t271686, uint32_t(3)); }); set(self, NM(1499), t271687, SITE(178801)); t271687; });
Value pay3_112328 = (((less(dt_112326, Value(0.099), 1) && less(get(self, NM(1499), SITE(178804)), Value(0.0), 1)) || less(get(self, NM(1499), SITE(178805)), Value(0.1), 1)) ? Value(({ Value t271688 = get(self, NM(1499), SITE(178802)); Jmin(num(t271688), (1.8 - num(dt_112326))); })) : ({ const Value t271689[] = {get(self, NM(1499), SITE(178803)), Value(((-0.05) * num(dt_112326))), Value((0.05 * num(dt_112326)))}; call(G.clamp29_5477, undefined, t271689, uint32_t(3)); }));
(void)({ const Value t271690 = self; const Value t271692 = get(t271690, NM(1499), SITE(178806)); const double t271693 = (num(t271692) - num(pay3_112328)); set(t271690, NM(1499), Value(t271693), SITE(178807)); t271693; });
return add(dt_112326, pay3_112328);
}
// far 165605
Value w19586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271698 = c[0]; needObject(t271698); Value s2_112330 = get(t271698, NM(103), SITE(178813)); Value range3_112331 = get(t271698, NM(2616), SITE(178814)); Value fuel2_112332 = get(t271698, NM(710), SITE(178815)); Value tank3_112333 = get(t271698, NM(775), SITE(178816)); 
double p_112334 = (less(range3_112331, Value(0.0), 1) ? (num(fuel2_112332) / num(range3_112331)) : 0.0);
if ((p_112334 > 0.0)) {
{
double d_112335 = std::fabs((num(s2_112330) - num(({ const Value t271699 = get(self, NM(1305), SITE(178817)); !t271699.none() ? t271699 : s2_112330; }))));
(void)({ const Value t271701 = ((!truthy(get(self, NM(1624), SITE(178820))) || (d_112335 > 2000.0)) ? Value(p_112334) : ({ Value t271700 = get(self, NM(1624), SITE(178818)); add(t271700, Value(((p_112334 - num(get(self, NM(1624), SITE(178819)))) * (1.0 - std::exp(((-d_112335) / 8000.0)))))); })); set(self, NM(1624), t271701, SITE(178821)); t271701; });
(void)({ const Value t271702 = s2_112330; set(self, NM(1305), t271702, SITE(178822)); t271702; });
}
}
return Value((less(get(self, NM(1624), SITE(178824)), Value(0.0), 1) ? ({ double t271704 = (({ double t271703 = Jmax(0.0, (num(fuel2_112332) - (G.KEPT6_5485 * num(tank3_112333)))); (t271703 / num(get(self, NM(1624), SITE(178823)))); }) * 1000.0); (t271704 * G.SURE_5486); }) : 1000000000.0));
}
// cut 167017
Value w19714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(180757)))) {
(void)({ const Value t273611 = get(self, NM(1083), SITE(180758)); ({ const Value t273612[] = {get(self, NM(143), SITE(180759))}; invoke(t273611, NM(101), SITE(180760), t273612, uint32_t(1)); }); });
}
return undefined;
}
// function 167973
Value w19809(const Call& c) { (void)c;   const double y_113116 = num(c.fn->held_()[0]); const Value L0_113149 = c.fn->held_()[1]; const double e_113121 = num(c.fn->held_()[2]); const Value x_113094 = c.fn->held_()[3]; const Value at19_113325 = c.fn->held_()[4]; const Value soft9_113119 = c.fn->held_()[5]; const Value range3_113155 = c.fn->held_()[6]; Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113357 = c[0]; Value k_113358 = c[1]; 
return f19801((y_113116 + (num(k_113358) * 18.0)), L5_113357, undefined, L0_113149, e_113121, x_113094, at19_113325, soft9_113119, range3_113155, pour_113136, fuel2_113137, level2_113139);
}
// function 168226
Value w19825(const Call& c) { (void)c;     Value q2_113423 = c[0]; 
return get(q2_113423, NM(140), SITE(183211));
}
// result 170479
Value w20017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114295 = get(self, NM(219), SITE(185897)); Value X_114296 = get(self, NM(1556), SITE(185898)); Value m3_114297 = get(self, NM(1062), SITE(185899)); bool over25_114298 = ({ Value t278388 = get(W9_114295, NM(174), SITE(185900)); less(t278388, ({ Value t278387 = ({ const Value t278386 = ({ const Value t278385 = get(m3_114297, NM(502), SITE(185901)); !t278385.none() ? t278385 : get(m3_114297, NM(3750), SITE(185902)); }); !t278386.none() ? t278386 : Value(0.0); }); add(t278387, Value((truthy(get(self, NM(2597), SITE(185903))) ? 600.0 : 40.0))); }), 1); });
Box* final_114299 = box(Value(true));
Value rows6_114300 = ({ const Value t278389 = get(self, NM(3900), SITE(185904)); ({ const Value t278390[] = {Value(function(w20018, "", 1, {X_114296, Value(over25_114298), Value(reinterpret_cast<uint64_t>(final_114299), 0), W9_114295, self}, 2))}; invoke(t278389, NM(16), SITE(185905), t278390, uint32_t(1)); }); });
(void)({ const Value t278391 = rows6_114300; ({ const Value t278392[] = {Value(function(w20019, "", 2, {}, 2))}; invoke(t278391, NM(78), SITE(185906), t278392, uint32_t(1)); }); });
(void)({ const Value t278393 = rows6_114300; ({ const Value t278394[] = {Value(function(w20020, "", 2, {rows6_114300}, 2))}; invoke(t278393, NM(21), SITE(185907), t278394, uint32_t(1)); }); });
Value q2_114301 = ({ const Value t278395 = rows6_114300; ({ const Value t278396[] = {Value(function(w20021, "", 1, {}, 2))}; invoke(t278395, NM(208), SITE(185908), t278396, uint32_t(1)); }); });
return made(SHAPE(2793), {get(q2_114301, NM(1136), SITE(185909)), lengthOf(rows6_114300, SITE(185910)), get(q2_114301, NM(143), SITE(185911)), get(q2_114301, NM(502), SITE(185912)), get(q2_114301, NM(359), SITE(185913)), get(q2_114301, NM(13), SITE(185914)), get(q2_114301, NM(2033), SITE(185915)), get(get(self, NM(1070), SITE(185916)), NM(126), SITE(185917)), get(W9_114295, NM(2253), SITE(185918)), final_114299->v, rows6_114300});
}
// yearDay 170499
Value w20022(const Call& c) { (void)c;     Value week2_114311 = c[0]; Value t278410 = c[1]; if (t278410.undef()) t278410 = Value(0.0); Value plus2_114312 = t278410; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t278411 = week2_114311; truthy(t278411) ? t278411 : Value(1.0); })) - 1.0))))), plus2_114312);
}
// listsOf 170539
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value i_114316 = c[0]; 
Value v_114317 = ({ const Value t278417 = ({ Value t278415; t278415 = ({ const Value t278416 = element(G.RETUNED_5652, i_114316); if (t278416.none()) goto L278414; element(t278416, 0.0); }); L278414: t278415; }); truthy(t278417) ? t278417 : Value(0.0); });
return ({ Arr* t278418 = array(3); spread(t278418, ({ const Value t278419 = global(NM(122), SITE(185953)); ({ const Value t278420[] = {made(SHAPE(6), {v_114317}), Value(function(w20026, "", 2, {v_114317}, 2))}; invoke(t278419, NM(123), SITE(185954), t278420, uint32_t(2)); }); })); t278418->push(TX(14917)); t278418->push(TX(14918)); Value{t278418}; });
}
// log 171397
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value x_114422 = c[0]; 
return glue({TX(15333), (truthy(get(get(x_114422, NM(116), SITE(186066)), NM(4301), SITE(186067))) ? TX(15334) : glue({TX(15335), G.FOOT4_5661, TX(15336)})), TX(15337)});
}
// only 171508
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value x_114452 = c[0]; 
return Value(!truthy(({ const Value t278504[] = {x_114452}; call(G.know_5667, undefined, t278504, uint32_t(1)); })));
}
// lines 171553
Value w20189(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15494)}), listed({TX(3247), TX(15495), TX(15496)}), listed({TX(248), TX(15497)}), listed({TX(3247), TX(15498), TX(6779)}), listed({TX(3247), TX(15499), TX(6779)}), listed({TX(3247), TX(15500), TX(15501)})});
}
// ollieDoes 172626
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value i_114692 = c[0]; Value part3_114693 = c[1]; 
return Value(((equal(part3_114693, TX(178)) || equal(part3_114693, TX(3182))) || (less(get(element(G.CARS6_5718, i_114692), NM(678), SITE(186411)), Value(1996.0), 0) && !equal(part3_114693, TX(3028)))));
}
// known3 172734
Value w20384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114715 = c[0]; Value d_114716 = c[1]; 
(void)({ const Value t278790 = ({ const Value t278789[] = {add(get(s2_114715, NM(91), SITE(186436)), d_114716), Value(0.0), Value(100.0)}; call(G.clamp40_5703, undefined, t278789, uint32_t(3)); }); set(s2_114715, NM(91), t278790, SITE(186437)); t278790; });
return undefined;
}
// function 173217
Value w20483(const Call& c) { (void)c;     Value q2_114899 = c[0]; 
return Value(equal(get(q2_114899, NM(152), SITE(186687)), TX(772)));
}
// function 173325
Value w20502(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_114929 = c.fn->held_()[0];  Value id2_114932 = c[0]; 
return ({ const Value t279191 = get(element(G.RIVALS_5771, id2_114932), NM(2295), SITE(186733)); ({ const Value t279192[] = {cls_114929}; invoke(t279191, NM(443), SITE(186734), t279192, uint32_t(1)); }); });
}
// function 173407
Value w20569(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114978 = c.fn->held_()[0];  Value c2_114979 = c[0]; 
return ({ const Value t279277 = ({ const Value t279274[] = {s2_114978, c2_114979}; call(G.fit2_5886, undefined, t279274, uint32_t(2)); }); !truthy(t279277) ? t279277 : ({ const Value t279275 = get(c2_114979, NM(2132), SITE(186810)); ({ const Value t279276[] = {Value(function(w20570, "", 1, {}, 2))}; invoke(t279275, NM(73), SITE(186811), t279276, uint32_t(1)); }); }); });
}
// week 173539
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115008 = c[0]; 
(void)({ const Value t279330[] = {s2_115008}; call(G.free2_5895, undefined, t279330, uint32_t(1)); });
Value l_115009 = f5844(s2_115008);
for (Walk t279331(get(l_115009, NM(2325), SITE(186850))); t279331.next();) { Value id_115010 = t279331.now();
(void)({ const Value t279332 = G.A2_5898; ({ const Value t279333[] = {s2_115008, id_115010}; invoke(t279332, NM(2191), SITE(186851), t279333, uint32_t(2)); }); });
}
{ double k_115011 = 0.0;
for (; ({ double t279335 = k_115011; less(Value(t279335), get(l_115009, NM(2268), SITE(186852)), 0); }); (k_115011 = (k_115011 + 1.0))) {
(void)({ const Value t279336 = G.A2_5898; ({ const Value t279337[] = {s2_115008}; invoke(t279336, NM(224), SITE(186853), t279337, uint32_t(1)); }); });
} }
(void)f5934(s2_115008);
return undefined;
}
// inspect 173562
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115024 = c[0]; Value id_115025 = c[1]; Value who3_115026 = c[2]; 
(void)({ const Value t279371[] = {s2_115024}; call(G.free2_5895, undefined, t279371, uint32_t(1)); });
Value l_115027 = ({ const Value t279372 = get(s2_115024, NM(1310), SITE(186884)); ({ const Value t279373[] = {Value(function(w20606, "", 1, {id_115025}, 2))}; invoke(t279372, NM(208), SITE(186885), t279373, uint32_t(1)); }); }); double p_115028 = (equal(who3_115026, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279374[] = {({ const Value t279375 = l_115027; !truthy(t279375) ? t279375 : Value(!truthy(get(l_115027, NM(2316), SITE(186886)))); }), TX(16007)}; call(G.need2_5894, undefined, t279374, uint32_t(2)); });
(void)({ const Value t279376[] = {s2_115024, Value(p_115028)}; call(G.cash_5897, undefined, t279376, uint32_t(2)); });
(void)f5763(s2_115024, Value((-p_115028)), TX(3205));
Value found2_115029 = Value(array()); Value wrong_115030 = get(element(G.HANDS_5752, who3_115026), NM(3018), SITE(186887));
for (Walk t279377(get(get(l_115027, NM(1137), SITE(186888)), NM(2132), SITE(186889))); t279377.next();) { Value x_115032 = t279377.now();
if (!truthy(({ const Value t279378[] = {s2_115024, wrong_115030}; call(G.hit_5714, undefined, t279378, uint32_t(2)); }))) {
{
(void)({ const bool t279379 = true; set(x_115032, NM(817), Value(t279379), SITE(186890)); t279379; });
(void)({ const Value t279380 = found2_115029; ({ const Value t279381[] = {get(x_115032, NM(116), SITE(186891))}; invoke(t279380, NM(2), SITE(186892), t279381, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t279383 = equal(who3_115026, TX(3158)); !t279383 ? Value(t279383) : ({ const Value t279382[] = {s2_115024, Value(0.15)}; call(G.hit_5714, undefined, t279382, uint32_t(2)); }); }))) {
(void)({ const Value t279385 = ({ const Value t279384[] = {s2_115024, listed({TX(3356), TX(3053), TX(3031)})}; call(G.pick4_5712, undefined, t279384, uint32_t(2)); }); set(l_115027, NM(1189), t279385, SITE(186893)); t279385; });
}
(void)({ const Value t279398 = made(SHAPE(2825), {who3_115026, found2_115029, Value(Jround(num(({ const Value t279386[] = {({ Value t279389 = get(get(l_115027, NM(1137), SITE(186894)), NM(2000), SITE(186895)); add(t279389, Value(({ double t279388 = (equal(who3_115026, TX(3158)) ? 10.0 : 2.0); (t279388 * num(({ const Value t279387[] = {s2_115024}; call(G.bell4_5711, undefined, t279387, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5703, undefined, t279386, uint32_t(3)); })))), Value(Jround(num(({ const Value t279390[] = {({ Value t279393 = get(get(l_115027, NM(1137), SITE(186896)), NM(2007), SITE(186897)); add(t279393, Value(({ double t279392 = (equal(who3_115026, TX(3158)) ? 10.0 : 2.0); (t279392 * num(({ const Value t279391[] = {s2_115024}; call(G.bell4_5711, undefined, t279391, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5703, undefined, t279390, uint32_t(3)); })))), Value(Jround(num(({ const Value t279394[] = {({ Value t279397 = get(get(l_115027, NM(1137), SITE(186898)), NM(2137), SITE(186899)); add(t279397, Value(({ double t279396 = (equal(who3_115026, TX(3158)) ? 8.0 : 2.0); (t279396 * num(({ const Value t279395[] = {s2_115024}; call(G.bell4_5711, undefined, t279395, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5703, undefined, t279394, uint32_t(3)); }))))}); set(l_115027, NM(2316), t279398, SITE(186900)); t279398; });
return undefined;
}
// function 173591
Value w20611(const Call& c) { (void)c;   const Value l_115035 = c.fn->held_()[0];  Value x_115045 = c[0]; 
return Value(!equal(x_115045, l_115035));
}
// fits 174330
Value w20690(const Call& c) { (void)c;     Value i_115287 = c[0]; 
return Value(!truthy(({ const Value t280509 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t280510[] = {i_115287}; invoke(t280509, NM(443), SITE(187741), t280510, uint32_t(1)); }); })));
}
// markOf 175406
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115421 = c[0]; Value i_115422 = c[1]; Value dist_115423 = c[2]; 
return ({ const Value t280778 = ({ Value t280774; t280774 = ({ const Value t280776 = ({ Value t280775 = get(s2_115421, NM(1215), SITE(187988)); element(t280775, glue({i_115422, TX(2883), dist_115423})); }); if (t280776.none()) goto L280773; get(t280776, NM(2090), SITE(187989)); }); L280773: t280774; }); !t280778.none() ? t280778 : ({ const Value t280777[] = {Value((num(element(get(element(G.T5_5723, i_115422), NM(2021), SITE(187990)), dist_115423)) * 0.99))}; call(G.r3_5705, undefined, t280777, uint32_t(1)); }); });
}
// function 175508
Value w20791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115460 = c.fn->held_()[0];  Value c2_115486 = c[0]; 
return ({ const bool t280996 = less(get(c2_115486, NM(1620), SITE(188250)), Value(800.0), 0); !t280996 ? Value(t280996) : ({ const Value t280995[] = {s2_115460, c2_115486}; call(G.ready6_5819, undefined, t280995, uint32_t(2)); }); });
}
// function 175594
Value w20836(const Call& c) { (void)c;     Value c3_115590 = c[0]; 
return Value(less(get(c3_115590, NM(2000), SITE(188758)), Value(20.0), 1));
}
// function 175661
Value w20881(const Call& c) { (void)c;   const Value c2_115662 = c.fn->held_()[0]; const Value now4_115663 = c.fn->held_()[1]; const Value s2_115660 = c.fn->held_()[2];  Value p_115671 = c[0]; 
return ({ Value t281956 = get(p_115671, NM(186), SITE(189194)); f20878(t281956, get(p_115671, NM(126), SITE(189195)), c2_115662, now4_115663, s2_115660); });
}
// function 175673
Value w20895(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115684 = c.fn->held_()[0];  Value f3_115696 = c[0]; 
return get(({ const Value t282087[] = {f3_115696, get(c2_115684, NM(495), SITE(189356))}; call(G.faultOf_5750, undefined, t282087, uint32_t(2)); }), NM(91), SITE(189357));
}
// people 175675
Value w20896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115697 = c[0]; 
return made(SHAPE(2894), {TX(3958), TX(3960), ({ Value t282089 = listed({TX(16660), TX(16661), TX(16662), TX(16663)}); element(t282089, ({ const Value t282088[] = {s2_115697}; call(G.tier_5877, undefined, t282088, uint32_t(1)); })); }), G.SCREENS_5967, ({ const Value t282092 = ({ const Value t282090 = global(NM(50), SITE(189358)); ({ const Value t282091[] = {G.RIVALS_5771}; invoke(t282090, NM(71), SITE(189359), t282091, uint32_t(1)); }); }); ({ const Value t282093[] = {Value(function(w20897, "", 1, {s2_115697}, 2))}; invoke(t282092, NM(16), SITE(189360), t282093, uint32_t(1)); }); })});
}
// HIGH 177377
Value w21140(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6059);
}
// kettle 177391
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6077;
}
// lathe 177596
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     Value p_116326 = c[0]; Value t_116327 = c[1]; Value t283697 = c[2]; if (t283697.undef()) t283697 = Value(object()); Value s2_116328 = t283697; 
(void)({ const Value t283698 = p_116326; ({ const Value t283699[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t283698, NM(239), SITE(191169), t283699, uint32_t(3)); }); });
(void)({ const Value t283700 = p_116326; ({ const Value t283701[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t283702 = p_116326; ({ const Value t283703[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16811)}), listed({Value(1.0), TX(16812)})}; invoke(t283702, NM(127), SITE(191170), t283703, uint32_t(6)); }); })}; invoke(t283700, NM(61), SITE(191171), t283701, uint32_t(5)); }); });
(void)({ const Value t283704 = p_116326; ({ const Value t283705[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283704, NM(61), SITE(191172), t283705, uint32_t(5)); }); });
(void)({ const Value t283706 = p_116326; ({ const Value t283707[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t283706, NM(61), SITE(191173), t283707, uint32_t(5)); }); });
(void)({ const Value t283708 = p_116326; ({ const Value t283709[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6067}; invoke(t283708, NM(171), SITE(191174), t283709, uint32_t(4)); }); });
(void)({ const Value t283710 = p_116326; ({ const Value t283711[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6067}; invoke(t283710, NM(171), SITE(191175), t283711, uint32_t(4)); }); });
(void)({ const Value t283712 = p_116326; ({ const Value t283713[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16814)}; invoke(t283712, NM(61), SITE(191176), t283713, uint32_t(5)); }); });
(void)({ const Value t283714 = p_116326; ({ const Value t283715[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16815)}; invoke(t283714, NM(61), SITE(191177), t283715, uint32_t(5)); }); });
for (Walk t283716(listed({Value(0.12), Value(0.9)})); t283716.next();) { Value a2_116332 = t283716.now();
(void)({ const Value t283717 = p_116326; ({ const Value t283718[] = {a2_116332, Value(0.735), Value(0.12), Value(0.07), TX(16816)}; invoke(t283717, NM(61), SITE(191178), t283718, uint32_t(5)); }); });
}
(void)({ const Value t283719 = p_116326; ({ const Value t283720[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16817)}; invoke(t283719, NM(61), SITE(191179), t283720, uint32_t(5)); }); });
(void)({ const Value t283721 = p_116326; ({ const Value t283722[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16818), Value(0.008)}; invoke(t283721, NM(117), SITE(191180), t283722, uint32_t(3)); }); });
(void)({ const Value t283723 = p_116326; ({ const Value t283724[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t283725 = p_116326; ({ const Value t283726[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16819)}), listed({Value(1.0), TX(16820)})}; invoke(t283725, NM(127), SITE(191181), t283726, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t283723, NM(61), SITE(191182), t283724, uint32_t(7)); }); });
(void)({ const Value t283727 = p_116326; ({ const Value t283728[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16821), Value(1.0), Value(0.02)}; invoke(t283727, NM(61), SITE(191183), t283728, uint32_t(7)); }); });
(void)({ const Value t283729 = p_116326; ({ const Value t283730[] = {TX(16822), Value(0.19), Value(0.99), Value(0.036), TX(12178)}; invoke(t283729, NM(174), SITE(191184), t283730, uint32_t(5)); }); });
(void)({ const Value t283731 = p_116326; ({ const Value t283732[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6054}; invoke(t283731, NM(171), SITE(191185), t283732, uint32_t(4)); }); });
(void)({ const Value t283733 = p_116326; ({ const Value t283734[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6054}; invoke(t283733, NM(171), SITE(191186), t283734, uint32_t(4)); }); });
double w_116329 = (truthy(get(s2_116328, NM(639), SITE(191187))) ? (num(t_116327) * 31.0) : 0.4); double r4_116330 = 0.062;
(void)({ const Value t283735 = p_116326; ({ const Value t283736[] = {Value(0.36), Value((0.975 - r4_116330)), Value(0.07), Value((2.0 * r4_116330)), TX(6465), Value(1.0), Value(0.008)}; invoke(t283735, NM(61), SITE(191188), t283736, uint32_t(7)); }); });
{ double n3_116333 = 0.0;
for (; (n3_116333 < 3.0); (n3_116333 = (n3_116333 + 1.0))) {
{
double y_116334 = (0.975 + ((std::sin((w_116329 + (({ double t283738 = n3_116333; (t283738 * num(G.TAU73_6050)); }) / 3.0))) * r4_116330) * 0.72));
if ((std::cos((w_116329 + (({ double t283739 = n3_116333; (t283739 * num(G.TAU73_6050)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t283740 = p_116326; ({ const Value t283741[] = {Value(0.425), Value((y_116334 - 0.012)), Value(0.03), Value(0.024), TX(12078)}; invoke(t283740, NM(61), SITE(191189), t283741, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t283742 = p_116326; ({ const Value t283743[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116328, NM(639), SITE(191190))) ? TX(4533) : TX(16823)), Value(1.0)}; invoke(t283742, NM(61), SITE(191191), t283743, uint32_t(6)); }); });
if (truthy(get(s2_116328, NM(639), SITE(191192)))) {
(void)({ const Value t283744 = p_116326; ({ const Value t283745[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116329))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116329))))})}), TX(4379), Value(0.006)}; invoke(t283744, NM(117), SITE(191193), t283745, uint32_t(3)); }); });
}
double X_116331 = (truthy(get(s2_116328, NM(639), SITE(191194))) ? (0.56 - (0.1 * Jmod((num(t_116327) * 0.16), 1.0))) : 0.62);
(void)({ const Value t283746 = p_116326; ({ const Value t283747[] = {Value((X_116331 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16824)}; invoke(t283746, NM(61), SITE(191195), t283747, uint32_t(5)); }); });
(void)({ const Value t283748 = p_116326; ({ const Value t283749[] = {Value(X_116331), Value(0.905), Value(0.1), Value(0.07), TX(4289)}; invoke(t283748, NM(61), SITE(191196), t283749, uint32_t(5)); }); });
(void)({ const Value t283750 = p_116326; ({ const Value t283751[] = {listed({listed({Value(X_116331), Value(0.965)}), listed({Value((X_116331 - 0.035)), Value(0.968)})}), TX(4068), Value(0.016)}; invoke(t283750, NM(117), SITE(191197), t283751, uint32_t(3)); }); });
(void)({ const Value t283752 = p_116326; ({ const Value t283753[] = {Value(X_116331), Value(0.77), Value(0.15), Value(0.085), TX(16825)}; invoke(t283752, NM(61), SITE(191198), t283753, uint32_t(5)); }); });
(void)({ const Value t283754 = p_116326; ({ const Value t283755[] = {Value((X_116331 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6071, Value(0.01)}; invoke(t283754, NM(171), SITE(191199), t283755, uint32_t(6)); }); });
(void)({ const Value t283756 = p_116326; ({ const Value t283757[] = {Value((X_116331 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6071, Value(0.0)}; invoke(t283756, NM(171), SITE(191200), t283757, uint32_t(5)); }); });
(void)({ const Value t283758 = p_116326; ({ const Value t283759[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16826), Value(1.0), Value(0.02)}; invoke(t283758, NM(61), SITE(191201), t283759, uint32_t(7)); }); });
(void)({ const Value t283760 = p_116326; ({ const Value t283761[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6071}; invoke(t283760, NM(61), SITE(191202), t283761, uint32_t(5)); }); });
(void)({ const Value t283762 = p_116326; ({ const Value t283763[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6071, Value(0.01)}; invoke(t283762, NM(171), SITE(191203), t283763, uint32_t(6)); }); });
(void)({ const Value t283764 = p_116326; ({ const Value t283765[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4289), Value(0.016)}; invoke(t283764, NM(570), SITE(191204), t283765, uint32_t(3)); }); });
(void)({ const Value t283766 = p_116326; ({ const Value t283767[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6068}; invoke(t283766, NM(124), SITE(191205), t283767, uint32_t(2)); }); });
if (truthy(get(s2_116328, NM(639), SITE(191206)))) {
{
(void)({ const Value t283768 = p_116326; ({ const Value t283769[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t283768, NM(524), SITE(191207), t283769, uint32_t(6)); }); });
{ double n3_116335 = 0.0;
for (; (n3_116335 < 4.0); (n3_116335 = (n3_116335 + 1.0))) {
{
Value u_116336 = f417(t_116327, 1.3, n3_116335, Value(4.0), undefined);
(void)({ const Value t283771 = p_116326; ({ const Value t283772[] = {Value(((X_116331 - 0.03) + (num(u_116336) * 0.05))), Value((0.95 - (num(u_116336) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116335) & i32(1.0))))), Value(n3_116335), Value((n3_116335 + 4.4)), TX(16827), Value(0.005)}; invoke(t283771, NM(275), SITE(191208), t283772, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116337 = 0.0;
for (; (n3_116337 < 7.0); (n3_116337 = (n3_116337 + 1.0))) {
(void)({ const Value t283774 = p_116326; ({ const Value t283775[] = {Value((0.4 + (n3_116337 * 0.045))), Value(0.745), Value(0.013), Value(n3_116337), Value((n3_116337 + 4.0)), TX(16828), Value(0.004)}; invoke(t283774, NM(275), SITE(191209), t283775, uint32_t(7)); }); });
} }
return undefined;
}
// rings2 178445
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116627 = c[0]; Value t_116628 = c[1]; 
if (truthy(({ const Value t284464 = m3_116627; !truthy(t284464) ? t284464 : Value(less(t_116628, Value(3.4), 0)); }))) {
(void)({ const Value t284467 = ({ Obj* t284465 = object(2); copyInto(t284465, get(m3_116627, NM(876), SITE(191691))); t284465->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t284466[] = {t_116628, G.RING_6112, Value(0.1)}; call(G.blow2_6032, undefined, t284466, uint32_t(3)); }))})); Value{t284465}; }); set(m3_116627, NM(876), t284467, SITE(191692)); t284467; });
}
return m3_116627;
}
// function 179323
Value w21443(const Call& c) { (void)c;     Value p2_116907 = c[0]; 
(void)({ const Value t285321 = p2_116907; ({ const Value t285322[] = {TX(17032), TX(17033)}; invoke(t285321, NM(550), SITE(192332), t285322, uint32_t(2)); }); });
(void)({ const Value t285323 = p2_116907; ({ const Value t285324[] = {TX(17032), Value(0.0), TX(17034), Value(0.003)}; invoke(t285323, NM(550), SITE(192333), t285324, uint32_t(4)); }); });
return undefined;
}
// function 180124
Value w21555(const Call& c) { (void)c;   const Value f3_117171 = c.fn->held_()[0];  Value q2_117172 = c[0]; 
return ({ const bool t286115 = !equal(({ Value t286112; t286112 = ({ const Value t286113 = get(q2_117172, NM(703), SITE(192903)); if (t286113.none()) goto L286111; get(t286113, NM(83), SITE(192904)); }); L286111: t286112; }), TX(766)); !t286115 ? Value(t286115) : ({ const Value t286114[] = {q2_117172}; call(f3_117171, undefined, t286114, uint32_t(1)); }); });
}
// function 180286
Value w21570(const Call& c) { (void)c;   const Value day17_117206 = c.fn->held_()[0];  Value p3_117220 = c[0]; 
(void)({ const Value t286264 = p3_117220; ({ const Value t286265[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117206, Value(0.5), 1) ? TX(17125) : TX(17126)), Value(0.0)}; invoke(t286264, NM(124), SITE(192977), t286265, uint32_t(3)); }); });
(void)({ const Value t286266 = p3_117220; ({ const Value t286267[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4418), Value(0.0)}; invoke(t286266, NM(61), SITE(192978), t286267, uint32_t(6)); }); });
return undefined;
}
// function 180417
Value w21588(const Call& c) { (void)c;     Value c2_117260 = c[0]; 
double a2_117261 = (std::sin((num(get(c2_117260, NM(174), SITE(193057))) * 0.9)) * 0.05);
(void)({ const Value t286415 = get(c2_117260, NM(124), SITE(193058)); ({ const Value t286416[] = {({ const Value t286417 = c2_117260; ({ const Value t286418[] = {Value((num(get(get(c2_117260, NM(876), SITE(193059)), NM(186), SITE(193060))) - 0.1))}; invoke(t286417, NM(477), SITE(193061), t286418, uint32_t(1)); }); }), Value(({ Value t286419 = get(get(c2_117260, NM(789), SITE(193062)), NM(481), SITE(193063)); (num(t286419) - (2.6 * num(get(get(c2_117260, NM(789), SITE(193064)), NM(152), SITE(193065))))); })), Value(function(w21589, "", 1, {c2_117260, Value(a2_117261)}, 2))}; invoke(t286415, NM(81), SITE(193066), t286416, uint32_t(3)); }); });
return undefined;
}
// state 180454
Value w21598(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// no 180666
Value w21639(const Call& c) { (void)c;     Value d_117432 = c[0]; 
return made(SHAPE(2964), {TX(17203), listed({({ Obj* t286842 = object(6); copyInto(t286842, d_117432); t286842->put(NM(673), TX(2385)); t286842->put(NM(1136), TX(3335)); t286842->put(NM(488), Value(18.6)); t286842->put(NM(754), Value(0.0)); t286842->put(NM(1103), Value(function(w21640, "play", 1, {}, 0))); Value{t286842}; })})});
}
// close2 181252
Value w21685(const Call& c) { (void)c;     Value G22_117536 = c[0]; 
return Value(({ double t287028 = (Jmax(3.9, num(get(G22_117536, NM(85), SITE(193417)))) + 4.5); (t287028 / (({ Value t287027 = get(G22_117536, NM(85), SITE(193418)); Jmax(num(t287027), (num(get(G22_117536, NM(227), SITE(193419))) * 1.72)); }) + 1.75)); }));
}
// function 182301
Value w21773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117768 = c.fn->held_()[0]; const Value a2_117764 = c.fn->held_()[1]; const Value P15_117763 = c.fn->held_()[2];  Value p_117769 = c[0]; 
Value u_117770 = ({ const Value t287446[] = {t_117768, Value(0.6), Value(4.8)}; call(G.S40_6278, undefined, t287446, uint32_t(3)); }); Value x_117771 = ({ const Value t287447[] = {add(a2_117764, Value(0.3)), Value((num(get(P15_117763, NM(117), SITE(193760))) - 1.3)), u_117770}; call(G.mix27_6275, undefined, t287447, uint32_t(3)); });
{ double n3_117772 = 0.0;
for (; (n3_117772 < 9.0); (n3_117772 = (n3_117772 + 1.0))) {
(void)({ const Value t287449 = p_117769; ({ const Value t287450[] = {Value((num(add(x_117771, Value((Jmod(n3_117772, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_117772 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_117772) & i32(1.0))) ? TX(4184) : TX(17247)), Value(0.0)}; invoke(t287449, NM(171), SITE(193761), t287450, uint32_t(5)); }); });
} }
return undefined;
}
// function 182534
Value w21852(const Call& c) { Globals& G = *now_; (void)c;     Value r4_117963 = c[0]; 
return listed({r4_117963, ({ const Value t287930 = get(element(G.OWN9_6232, r4_117963), NM(4392), SITE(194146)); truthy(t287930) ? t287930 : Value(array()); })});
}
// turn 182768
Value w21874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118036 = c[0]; Value db5_118037 = c[1]; Value t_118038 = c[2]; Value len3_118039 = c[3]; 
if (!truthy(get(p_118036, NM(4049), SITE(194348)))) {
return undefined;
}
Value d_118040 = ({ const Value t288168 = self; invoke(t288168, NM(1383), SITE(194349), nullptr, uint32_t(0)); });
(void)({ const Value t288169 = p_118036; ({ const Value t288170[] = {Value((num(db5_118037) - (5.0 * num(d_118040)))), t_118038}; invoke(t288169, NM(4048), SITE(194350), t288170, uint32_t(2)); }); });
{ Value q2_118041 = add(Value(0.5), ({ const Value t288174 = self; invoke(t288174, NM(1383), SITE(194352), nullptr, uint32_t(0)); }));
for (; less(q2_118041, len3_118039, 0); (void)(q2_118041 = ({ Value t288172 = q2_118041; add(t288172, Value((0.8 + (1.2 * num(({ const Value t288171 = self; invoke(t288171, NM(1383), SITE(194351), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118042 = (less(({ const Value t288176 = self; invoke(t288176, NM(1383), SITE(194354), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118040 : ({ const Value t288175 = self; invoke(t288175, NM(1383), SITE(194353), nullptr, uint32_t(0)); }));
(void)({ const Value t288177 = p_118036; ({ const Value t288178[] = {Value((num(db5_118037) - (5.0 * num(d_118040)))), add(t_118038, q2_118041)}; invoke(t288177, NM(4049), SITE(194355), t288178, uint32_t(2)); }); });
(void)({ const Value t288179 = p_118036; ({ const Value t288180[] = {Value((num(db5_118037) - (5.0 * num(w_118042)))), add(add(t_118038, q2_118041), Value(0.3))}; invoke(t288179, NM(4049), SITE(194356), t288180, uint32_t(2)); }); });
(void)(d_118040 = w_118042);
}
} }
return undefined;
}
// wideOf3 183251
Value w21928(const Call& c) { Globals& G = *now_; (void)c;     Value x_118187 = c[0]; Value text2_118188 = c[1]; 
(void)({ const Value t288681 = ({ const Value t288680[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t288680, uint32_t(2)); }); set(x_118187, NM(26), t288681, SITE(194839)); t288681; });
Value all6_118189 = get(({ const Value t288682 = x_118187; ({ const Value t288683[] = {text2_118188}; invoke(t288682, NM(28), SITE(194840), t288683, uint32_t(1)); }); }), NM(29), SITE(194841));
if (less(all6_118189, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118190 = ({ const Value t288684 = text2_118188; ({ const Value t288685[] = {TX(67)}; invoke(t288684, NM(20), SITE(194842), t288685, uint32_t(1)); }); });
double best2_118191 = 1000000000.0;
{ double i_118192 = 1.0;
for (; ({ double t288687 = i_118192; less(Value(t288687), lengthOf(w_118190, SITE(194843)), 0); }); (i_118192 = (i_118192 + 1.0))) {
(void)(best2_118191 = ({ double t288701 = best2_118191; Jmin(t288701, ({ Value t288700 = get(({ const Value t288688 = x_118187; ({ const Value t288689[] = {({ const Value t288692 = ({ const Value t288690 = w_118190; ({ const Value t288691[] = {Value(0.0), Value(i_118192)}; invoke(t288690, NM(74), SITE(194844), t288691, uint32_t(2)); }); }); ({ const Value t288693[] = {TX(67)}; invoke(t288692, NM(17), SITE(194845), t288693, uint32_t(1)); }); })}; invoke(t288688, NM(28), SITE(194846), t288689, uint32_t(1)); }); }), NM(29), SITE(194847)); Jmax(num(t288700), num(get(({ const Value t288694 = x_118187; ({ const Value t288695[] = {({ const Value t288698 = ({ const Value t288696 = w_118190; ({ const Value t288697[] = {Value(i_118192)}; invoke(t288696, NM(74), SITE(194848), t288697, uint32_t(1)); }); }); ({ const Value t288699[] = {TX(67)}; invoke(t288698, NM(17), SITE(194849), t288699, uint32_t(1)); }); })}; invoke(t288694, NM(28), SITE(194850), t288695, uint32_t(1)); }); }), NM(29), SITE(194851)))); })); }));
} }
return Value((best2_118191 + 1.0));
}
// engineOf 183918
Value w22041(const Call& c) { Globals& G = *now_; (void)c;     Value k_118534 = c[0]; 
return ({ Value t289986; t289986 = ({ const Value t289987 = element(G.KITS_130, k_118534); if (t289987.none()) goto L289985; get(t289987, NM(2000), SITE(196149)); }); L289985: t289986; });
}
// S42 184398
Value w22136(const Call& c) { Globals& G = *now_; (void)c;     Value t_118754 = c[0]; Value a2_118755 = c[1]; Value b_118756 = c[2]; 
return ({ const Value t290496[] = {Value(({ double t290497 = (num(t_118754) - num(a2_118755)); (t290497 / (num(b_118756) - num(a2_118755))); }))}; call(G.ease26_6361, undefined, t290496, uint32_t(1)); });
}
// frame 184779
Value w22191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118882 = c[0]; 
if (truthy(({ const Value t290925 = ({ const bool t290920 = !truthy(get(self, NM(220), SITE(196960))); t290920 ? Value(t290920) : get(global(NM(5), SITE(196961)), NM(1158), SITE(196962)); }); truthy(t290925) ? t290925 : ({ Value t290922; t290922 = ({ const Value t290923 = get(self, NM(3849), SITE(196963)); const Value t290924 = get(t290923, NM(3151), SITE(196964)); if (t290924.none()) goto L290921; call(t290924, t290923, nullptr, uint32_t(0)); }); L290921: t290922; }); }))) {
return undefined;
}
Value w_118883 = ({ const Value t290927 = add(({ const Value t290926 = get(self, NM(1069), SITE(196965)); truthy(t290926) ? t290926 : Value(0.0); }), dt_118882); set(self, NM(1069), t290927, SITE(196966)); t290927; });
if (less(w_118883, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t290928 = 0.0; set(self, NM(1069), Value(t290928), SITE(196967)); t290928; });
(void)({ const Value t290929 = get(self, NM(767), SITE(196968)); ({ const Value t290930[] = {w_118883}; invoke(t290929, NM(681), SITE(196969), t290930, uint32_t(1)); }); });
if (truthy(({ const Value t290931 = get(self, NM(220), SITE(196970)); !truthy(t290931) ? t290931 : get(get(self, NM(767), SITE(196971)), NM(617), SITE(196972)); }))) {
(void)({ const Value t290932 = get(self, NM(767), SITE(196973)); invoke(t290932, NM(451), SITE(196974), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185485
Value w22287(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119326 = c.fn->held_()[0];  Value p3_119333 = c[0]; 
return ({ const Value t291960[] = {p3_119333, made(SHAPE(3058), {get(w_119326, NM(270), SITE(197518)), Value(({ double t291962 = ({ Value t291961 = get(w_119326, NM(477), SITE(197519)); (num(t291961) - num(get(w_119326, NM(498), SITE(197520)))); }); (t291962 / num(get(G.TRUCK2_6437, NM(61), SITE(197521)))); })), Value(1.0)})}; call(G.truck2_6438, undefined, t291960, uint32_t(2)); });
}
// step 185781
Value w22327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119415 = c[0]; 
if ((!looseEqual(get(self, NM(1427), SITE(197844)), null) && ({ Value t292324 = ({ const Value t292320 = self; const Value t292322 = get(t292320, NM(1427), SITE(197845)); const Value t292323 = add(t292322, dt_119415); set(t292320, NM(1427), t292323, SITE(197846)); t292323; }); less(t292324, Value(G.SIGNED_6457), 1); }))) {
return ({ const Value t292325 = self; ({ const Value t292326[] = {TX(3344)}; invoke(t292325, NM(2037), SITE(197847), t292326, uint32_t(1)); }); });
}
(void)({ const Value t292327 = self; const Value t292329 = get(t292327, NM(790), SITE(197848)); const Value t292330 = add(t292329, dt_119415); set(t292327, NM(790), t292330, SITE(197849)); t292330; });
Value id_119416 = get(self, NM(220), SITE(197850)); Value was_119417 = get(self, NM(174), SITE(197851));
if (truthy(id_119416)) {
{
Value t_119421 = add(get(self, NM(174), SITE(197852)), dt_119415);
if (equal(id_119416, TX(3345))) {
{
(void)({ const Value t292331 = self; invoke(t292331, NM(2000), SITE(197853), nullptr, uint32_t(0)); });
Value live3_119423 = ({ const Value t292333 = get(self, NM(2134), SITE(197854)); !truthy(t292333) ? t292333 : ({ const Value t292332 = get(get(self, NM(3849), SITE(197855)), NM(1139), SITE(197856)); invoke(t292332, NM(2334), SITE(197857), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(617), SITE(197858)))) {
(void)({ const Value t292334 = self; const Value t292336 = get(t292334, NM(2364), SITE(197859)); const Value t292337 = add(t292336, dt_119415); set(t292334, NM(2364), t292337, SITE(197860)); t292337; });
} else {
if (truthy((truthy(live3_119423) ? ({ const Value t292338 = get(get(self, NM(3849), SITE(197861)), NM(1139), SITE(197862)); invoke(t292338, NM(293), SITE(197863), nullptr, uint32_t(0)); }) : Value(({ Value t292339 = t_119421; less(t292339, Value((G.START5_6417 + 0.45)), 1); }))))) {
{
(void)({ const bool t292340 = true; set(self, NM(617), Value(t292340), SITE(197864)); t292340; });
(void)({ const double t292341 = 0.0; set(self, NM(2364), Value(t292341), SITE(197865)); t292341; });
(void)({ const double t292343 = ({ Value t292342 = t_119421; Jmax(num(t292342), G.START5_6417); }); set(self, NM(4427), Value(t292343), SITE(197866)); t292343; });
(void)({ const Value t292345 = (t_119421 = Value(({ Value t292344 = t_119421; Jmax(num(t292344), G.START5_6417); }))); set(self, NM(174), t292345, SITE(197867)); t292345; });
}
} else {
if (truthy(({ const Value t292348 = ({ const Value t292347 = live3_119423; !truthy(t292347) ? t292347 : Value(({ Value t292346 = t_119421; less(t292346, Value((G.START5_6417 + 0.42)), 1); })); }); !truthy(t292348) ? t292348 : Value(less(get(self, NM(1567), SITE(197868)), Value(3.0), 0)); }))) {
{
(void)({ const Value t292349 = self; const Value t292351 = get(t292349, NM(1567), SITE(197869)); const Value t292352 = add(t292351, dt_119415); set(t292349, NM(1567), t292352, SITE(197870)); t292352; });
(void)(t_119421 = Value((G.START5_6417 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t292353 = t_119421; set(self, NM(174), t292353, SITE(197871)); t292353; });
Value snd_119422 = get(get(self, NM(3849), SITE(197872)), NM(1113), SITE(197873));
while ((({ Value t292354 = get(self, NM(4020), SITE(197874)); less(t292354, lengthOf(element(G.CUES_6460, id_119416), SITE(197875)), 0); }) && ({ Value t292357 = element(({ Value t292355 = element(G.CUES_6460, id_119416); element(t292355, get(self, NM(4020), SITE(197876))); }), 0.0); less(t292357, ({ Value t292356 = t_119421; add(t292356, Value(G.AHEAD4_6306)); }), 2); }))) {
{
const Value t292363 = listOf(({ Value t292362 = element(G.CUES_6460, id_119416); element(t292362, ({ const Value t292358 = self; const double t292360 = num(get(t292358, NM(4020), SITE(197877))); const double t292361 = (t292360 + 1.0); set(t292358, NM(4020), Value(t292361), SITE(197878)); t292360; })); })); Value at19_119424 = element(t292363, 0.0); Value k_119425 = element(t292363, 1.0); Value dB_119426 = element(t292363, 2.0); Value side8_119427 = element(t292363, 3.0); Value behind6_119428 = element(t292363, 4.0);
if (truthy(snd_119422)) {
{
(void)({ const Value t292364 = (truthy(behind6_119428) ? TX(3122) : TX(4395)); set(snd_119422, NM(673), t292364, SITE(197879)); t292364; });
(void)({ const Value t292365 = snd_119422; ({ const Value t292366[] = {k_119425, dB_119426, side8_119427, Value(function(w22328, "", 0, {at19_119424, self}, 2)), null, made(SHAPE(3062), {behind6_119428})}; invoke(t292365, NM(1103), SITE(197880), t292366, uint32_t(6)); }); });
}
}
}
}
if (({ bool t292368 = less(was_119417, element(G.END_6455, id_119416), 0); !(t292368 == ({ Value t292367 = t_119421; less(t292367, element(G.END_6455, id_119416), 0); })); })) {
(void)({ const Value t292369 = self; invoke(t292369, NM(2169), SITE(197881), nullptr, uint32_t(0)); });
}
}
}
for (Walk t292370(listed({TX(3345), TX(3343), TX(3344)})); t292370.next();) { Value k_119429 = t292370.now();
{
Value a2_119430 = ({ const Value t292371 = element(get(self, NM(3991), SITE(197882)), k_119429); truthy(t292371) ? t292371 : Value(0.0); }); double to2_119431 = (equal(k_119429, id_119416) ? 1.0 : 0.0);
(void)({ Value t292374 = get(self, NM(3991), SITE(197883)); ({ const Value t292373 = ((std::fabs((to2_119431 - num(a2_119430))) < 0.004) ? Value(to2_119431) : add(a2_119430, Value(({ double t292372 = (to2_119431 - num(a2_119430)); (t292372 * (1.0 - std::exp(((-num(dt_119415)) * 7.0)))); })))); put(t292374, k_119429, t292373); t292373; }); });
}
}
Value c2_119418 = get(self, NM(1456), SITE(197884)); Value g_119419 = ({ const Value t292375 = self; invoke(t292375, NM(792), SITE(197885), nullptr, uint32_t(0)); }); double q2_119420 = (1.0 - std::exp(((-num(dt_119415)) * 3.4)));
for (Keys t292376(g_119419); t292376.next();) { Value k_119432 = t292376.now();
(void)({ const Value t292380 = ((std::fabs(({ Value t292379 = element(g_119419, k_119432); (num(t292379) - num(element(c2_119418, k_119432))); })) < 0.0008) ? element(g_119419, k_119432) : ({ Value t292378 = element(c2_119418, k_119432); add(t292378, Value((({ Value t292377 = element(g_119419, k_119432); (num(t292377) - num(element(c2_119418, k_119432))); }) * q2_119420))); })); put(c2_119418, k_119432, t292380); t292380; });
}
(void)({ Value t292383 = get(self, NM(446), SITE(197888)); ({ const double t292382 = Jmin(1.0, num(({ Value t292381 = get(get(self, NM(446), SITE(197886)), NM(829), SITE(197887)); add(t292381, Value((num(dt_119415) / 0.45))); }))); set(t292383, NM(829), Value(t292382), SITE(197889)); t292382; }); });
(void)({ const Value t292384 = self; invoke(t292384, NM(4433), SITE(197890), nullptr, uint32_t(0)); });
return undefined;
}
// shadow 186325
Value w22373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119758 = c[0]; Value a2_119759 = c[1]; Value b_119760 = c[2]; Value w_119761 = c[3]; Value d_119762 = c[4]; Value t293195 = c[5]; if (t293195.undef()) t293195 = Value(0.5); Value al_119763 = t293195; 
const Value t293198 = listOf(({ const Value t293196 = self; ({ const Value t293197[] = {n3_119758, a2_119759, b_119760, Value(0.0)}; invoke(t293196, NM(1044), SITE(198680), t293197, uint32_t(4)); }); })); Value X_119764 = element(t293198, 0.0); Value Y_119765 = element(t293198, 1.0); Value k_119766 = get(get(self, NM(207), SITE(198681)), NM(152), SITE(198682));
(void)({ Value t293201 = get(self, NM(7), SITE(198683)); Value t293202 = add(X_119764, Value((({ Value t293199 = element(get(get(self, NM(207), SITE(198684)), NM(331), SITE(198685)), n3_119758); (num(t293199) - (num(get(self, NM(4), SITE(198686))) / 2.0)); }) * 0.012))); Value t293203 = add(Y_119765, Value(3.0)); double t293204 = (num(w_119761) * num(k_119766)); double t293205 = ({ double t293200 = (num(d_119762) * num(k_119766)); (t293200 * G.F5_6450); }); f2028(t293201, t293202, t293203, Value(t293204), Value(t293205), listed({Value(18.0), Value(9.0), Value(4.0)}), al_119763); });
return undefined;
}
// count 186761
Value w22448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_119996 = c[0]; 
Value v_119997 = (truthy(get(self, NM(1132), SITE(199039))) ? element(({ const Value t293718[] = {get(get(self, NM(876), SITE(199034)), NM(2336), SITE(199035)), get(self, NM(174), SITE(199036))}; call(G.last2_6491, undefined, t293718, uint32_t(2)); }), 1.0) : get(get(self, NM(550), SITE(199037)), NM(219), SITE(199038)));
if (truthy(({ const Value t293720 = ({ const Value t293719 = fresh5_119996; truthy(t293719) ? t293719 : Value(!equal(v_119997, get(self, NM(2236), SITE(199040)))); }); truthy(t293720) ? t293720 : Value(!truthy(get(self, NM(1132), SITE(199041)))); }))) {
(void)({ Value t293722; t293722 = ({ const Value t293723 = get(self, NM(3849), SITE(199042)); const Value t293724 = get(t293723, NM(1972), SITE(199043)); if (t293724.none()) goto L293721; ({ const Value t293725[] = {({ const Value t293726 = v_119997; set(self, NM(2236), t293726, SITE(199044)); t293726; })}; call(t293724, t293723, t293725, uint32_t(1)); }); }); L293721: t293722; });
}
return undefined;
}
// function 186903
Value w22472(const Call& c) { (void)c;   const Value tip2_120084 = c.fn->held_()[0];  Value p2_120089 = c[0]; 
return ({ const Value t293988 = p2_120089; ({ const Value t293989[] = {Value((num(tip2_120084) * 0.1)), Value((0.11 + (0.03 * num(tip2_120084)))), Value(0.5), Value(0.009)}; invoke(t293988, NM(239), SITE(199219), t293989, uint32_t(4)); }); });
}
// sheeted 187512
Value w22552(const Call& c) { Globals& G = *now_; (void)c;     Value me_120483 = c[0]; Value q2_120484 = c[1]; Value k_120485 = c[2]; 
Value key7_120486 = add(add(TX(17866), get(q2_120484, NM(495), SITE(199711))), k_120485);
if (truthy(element(me_120483, key7_120486))) {
return element(me_120483, key7_120486);
}
double w_120487 = std::ceil((num(add(({ const Value t294857[] = {q2_120484}; call(G.long3_6530, undefined, t294857, uint32_t(1)); }), Value(0.6))) * num(k_120485))); double h4_120488 = std::ceil((2.4 * num(k_120485))); Value c2_120489 = ({ const Value t294858 = global(NM(50), SITE(199712)); ({ const Value t294859[] = {({ const Value t294860 = global(NM(5), SITE(199713)); ({ const Value t294861[] = {TX(19)}; invoke(t294860, NM(41), SITE(199714), t294861, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120487), Value(h4_120488)})}; invoke(t294858, NM(55), SITE(199715), t294859, uint32_t(2)); }); }); Value x_120490 = ({ const Value t294862 = c2_120489; ({ const Value t294863[] = {TX(20)}; invoke(t294862, NM(43), SITE(199716), t294863, uint32_t(1)); }); }); Value p_120491 = ({ const Value t294864[] = {x_120490, k_120485}; construct(G.Pen8_6516, t294864, uint32_t(2)); });

(void)f22553(p_120491, w_120487, h4_120488, k_120485, q2_120484);
(void)({ const Value t294865 = TX(8167); set(x_120490, NM(517), t294865, SITE(199717)); t294865; });
(void)({ const Value t294866 = TX(17867); set(x_120490, NM(27), t294866, SITE(199718)); t294866; });
(void)({ const Value t294867 = x_120490; ({ const Value t294868[] = {Value(0.0), Value(0.0), Value(w_120487), Value(h4_120488)}; invoke(t294867, NM(46), SITE(199719), t294868, uint32_t(4)); }); });
(void)({ const Value t294869 = TX(533); set(x_120490, NM(517), t294869, SITE(199720)); t294869; });
Value g_120493 = ({ const Value t294870 = x_120490; ({ const Value t294871[] = {Value(0.0), Value((h4_120488 * 0.2)), Value(0.0), Value(h4_120488)}; invoke(t294870, NM(301), SITE(199721), t294871, uint32_t(4)); }); });
(void)({ const Value t294872 = g_120493; ({ const Value t294873[] = {Value(0.0), TX(17868)}; invoke(t294872, NM(45), SITE(199722), t294873, uint32_t(2)); }); });
(void)({ const Value t294874 = g_120493; ({ const Value t294875[] = {Value(0.5), TX(17869)}; invoke(t294874, NM(45), SITE(199723), t294875, uint32_t(2)); }); });
(void)({ const Value t294876 = g_120493; ({ const Value t294877[] = {Value(1.0), TX(17870)}; invoke(t294876, NM(45), SITE(199724), t294877, uint32_t(2)); }); });
(void)({ const Value t294878 = g_120493; set(x_120490, NM(27), t294878, SITE(199725)); t294878; });
(void)({ const Value t294879 = x_120490; ({ const Value t294880[] = {Value(0.0), Value(0.0), Value(w_120487), Value(h4_120488)}; invoke(t294879, NM(46), SITE(199726), t294880, uint32_t(4)); }); });
(void)({ const Value t294881 = p_120491; ({ const Value t294882[] = {Value(0.0), Value(h4_120488), Value(function(w22555, "", 1, {Value(w_120487), k_120485}, 2))}; invoke(t294881, NM(81), SITE(199727), t294882, uint32_t(3)); }); });
(void)({ const Value t294883 = TX(524); set(x_120490, NM(517), t294883, SITE(199728)); t294883; });
Value o_120494 = ({ const Value t294884 = global(NM(50), SITE(199729)); ({ const Value t294885[] = {({ const Value t294886 = global(NM(5), SITE(199730)); ({ const Value t294887[] = {TX(19)}; invoke(t294886, NM(41), SITE(199731), t294887, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120487), Value(h4_120488)})}; invoke(t294884, NM(55), SITE(199732), t294885, uint32_t(2)); }); }); Value y_120495 = ({ const Value t294888 = o_120494; ({ const Value t294889[] = {TX(20)}; invoke(t294888, NM(43), SITE(199733), t294889, uint32_t(1)); }); });
{ double i_120502 = 0.0;
for (; (i_120502 < 12.0); (i_120502 = (i_120502 + 1.0))) {
(void)({ const Value t294891 = y_120495; ({ const Value t294892[] = {c2_120489, Value((std::cos((({ double t294893 = i_120502; (t294893 * num(G.TAU87_6517)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t294894 = i_120502; (t294894 * num(G.TAU87_6517)); }) / 12.0)) * 1.7))}; invoke(t294891, NM(47), SITE(199734), t294892, uint32_t(3)); }); });
} }
(void)({ const Value t294895 = TX(8167); set(y_120495, NM(517), t294895, SITE(199735)); t294895; });
(void)({ const Value t294896 = G.INK21_6518; set(y_120495, NM(27), t294896, SITE(199736)); t294896; });
(void)({ const Value t294897 = y_120495; ({ const Value t294898[] = {Value(0.0), Value(0.0), Value(w_120487), Value(h4_120488)}; invoke(t294897, NM(46), SITE(199737), t294898, uint32_t(4)); }); });
(void)({ const Value t294899 = TX(524); set(y_120495, NM(517), t294899, SITE(199738)); t294899; });
(void)({ const Value t294900 = y_120495; ({ const Value t294901[] = {c2_120489, Value(0.0), Value(0.0)}; invoke(t294900, NM(47), SITE(199739), t294901, uint32_t(3)); }); });
return ({ const Value t294902 = o_120494; put(me_120483, key7_120486, t294902); t294902; });
}
// function 188434
Value w22699(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120878 = c[0]; 
return ({ const Value t296025[] = {p2_120878, made(SHAPE(1033), {TX(4140)})}; call(G.mug_2441, undefined, t296025, uint32_t(2)); });
}
// doomoffer 188454
Value w22704(const Call& c) { (void)c;     Value q2_120885 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4709), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4721), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12012), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22705, "back", 3, {}, 2)), Value(function(w22708, "live", 2, {q2_120885}, 2))});
}
// function 188571
Value w22722(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120931 = c[0]; 
(void)({ const Value t296192 = p3_120931; ({ const Value t296193[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4161), Value(0.01)}; invoke(t296192, NM(171), SITE(200229), t296193, uint32_t(6)); }); });
(void)({ const Value t296194 = p3_120931; ({ const Value t296195[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1864), G.INK21_6518, Value(0.0), Value(0.005)}; invoke(t296194, NM(61), SITE(200230), t296195, uint32_t(8)); }); });
(void)({ const Value t296196 = p3_120931; ({ const Value t296197[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4785), G.INK21_6518, Value(0.015), Value(0.005)}; invoke(t296196, NM(61), SITE(200231), t296197, uint32_t(8)); }); });
(void)({ const Value t296198 = p3_120931; ({ const Value t296199[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4382), G.INK21_6518, Value(0.008), Value(0.005)}; invoke(t296198, NM(61), SITE(200232), t296199, uint32_t(8)); }); });
return undefined;
}
// patch5 188937
Value w22758(const Call& c) { Globals& G = *now_; (void)c;     Value p_121039 = c[0]; Value a2_121040 = c[1]; Value b_121041 = c[2]; Value r4_121042 = c[3]; Value c2_121043 = c[4]; Value old3_121044 = c[5]; 
(void)({ const Value t296426 = p_121039; ({ const Value t296427[] = {a2_121040, b_121041, r4_121042, (truthy(old3_121044) ? TX(18090) : TX(12296)), (truthy(old3_121044) ? TX(18091) : G.INK4_2401), Value(0.003)}; invoke(t296426, NM(171), SITE(200431), t296427, uint32_t(6)); }); });
(void)({ const Value t296428 = p_121039; ({ const Value t296429[] = {a2_121040, b_121041, Value((num(r4_121042) * 0.74)), c2_121043, Value(0.0)}; invoke(t296428, NM(171), SITE(200432), t296429, uint32_t(5)); }); });
(void)({ const Value t296430 = p_121039; ({ const Value t296431[] = {Value((num(a2_121040) - (num(r4_121042) * 0.3))), Value((num(b_121041) - (num(r4_121042) * 0.42))), Value((num(r4_121042) * 0.2)), Value((num(r4_121042) * 0.86)), (truthy(old3_121044) ? TX(18092) : TX(18093)), Value(0.0)}; invoke(t296430, NM(61), SITE(200433), t296431, uint32_t(6)); }); });
(void)({ const Value t296432 = p_121039; ({ const Value t296433[] = {Value((num(a2_121040) - (num(r4_121042) * 0.06))), add(b_121041, Value((num(r4_121042) * 0.16))), Value((num(r4_121042) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121044) ? TX(18092) : TX(18093)), Value((num(r4_121042) * 0.17))}; invoke(t296432, NM(275), SITE(200434), t296433, uint32_t(7)); }); });
if (truthy(old3_121044)) {
{
(void)({ const Value t296434 = p_121039; ({ const Value t296435[] = {listed({listed({Value((num(a2_121040) - (num(r4_121042) * 0.6))), Value((num(b_121041) - (num(r4_121042) * 0.3)))}), listed({add(a2_121040, Value((num(r4_121042) * 0.1))), Value((num(b_121041) - (num(r4_121042) * 0.62)))})}), TX(18094), Value(0.004)}; invoke(t296434, NM(117), SITE(200435), t296435, uint32_t(3)); }); });
(void)({ const Value t296436 = p_121039; ({ const Value t296437[] = {listed({listed({add(a2_121040, Value((num(r4_121042) * 0.3))), add(b_121041, Value((num(r4_121042) * 0.55)))}), listed({add(a2_121040, Value((num(r4_121042) * 0.6))), add(b_121041, Value((num(r4_121042) * 0.2)))})}), TX(18095), Value(0.004)}; invoke(t296436, NM(117), SITE(200436), t296437, uint32_t(3)); }); });
}
}
return undefined;
}
// function 189402
Value w22827(const Call& c) { (void)c;     Value p2_121320 = c[0]; 
(void)({ const Value t297057 = p2_121320; ({ const Value t297058[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18122)}; invoke(t297057, NM(61), SITE(200732), t297058, uint32_t(5)); }); });
return undefined;
}
// over 189816
Value w22902(const Call& c) { Globals& G = *now_; (void)c;     Value p_121483 = c[0]; Value t_121484 = c[1]; Value q3_121485 = c[2]; 
for (Walk t297651(listed({Value(0.8), Value(3.6), Value(6.4)})); t297651.next();) { Value a2_121487 = t297651.now();
{
double f3_121488 = ((equal(a2_121487, Value(6.4)) && (({ Value t297654 = ({ const Value t297652[] = {Value((num(t_121484) * 11.0))}; call(G.sin12_6576, undefined, t297652, uint32_t(1)); }); (num(t297654) * num(({ const Value t297653[] = {Value((num(t_121484) * 1.7))}; call(G.sin12_6576, undefined, t297653, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t297655 = p_121483; ({ const Value t297656[] = {add(a2_121487, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_121488)), Value(0.4)}; invoke(t297655, NM(524), SITE(200982), t297656, uint32_t(6)); }); });
}
}
Value g_121486 = ({ Value t297658; t297658 = ({ const Value t297659 = get(q3_121485, NM(177), SITE(200983)); if (t297659.none()) goto L297657; get(t297659, NM(4444), SITE(200984)); }); L297657: t297658; });
if (!equal(g_121486, ({ 0.0; undefined; }))) {
(void)({ const Value t297660 = p_121483; ({ const Value t297661[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t297662[] = {Value((num(t_121484) * 7.0))}; call(G.sin12_6576, undefined, t297662, uint32_t(1)); }))))))}; invoke(t297660, NM(524), SITE(200985), t297661, uint32_t(5)); }); });
}
return undefined;
}
// function 190356
Value w22985(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121705 = c.fn->held_()[0]; const Value r4_121707 = c.fn->held_()[1]; const Value b_121706 = c.fn->held_()[2];  Value __121709 = c[0]; Value i_121710 = c[1]; 
return listed({add(a2_121705, Value((num(r4_121707) * num(({ const Value t298298[] = {Value(({ double t298299 = ((num(i_121710) * num(G.TAU88_6572)) / 6.0); (t298299 + (num(a2_121705) * 9.0)); }))}; call(G.cos11_6577, undefined, t298298, uint32_t(1)); }))))), add(b_121706, Value((num(r4_121707) * num(({ const Value t298300[] = {Value(({ double t298301 = ((num(i_121710) * num(G.TAU88_6572)) / 6.0); (t298301 + (num(a2_121705) * 9.0)); }))}; call(G.sin12_6576, undefined, t298300, uint32_t(1)); })))))});
}
// live 190435
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p_121785 = c[0]; Value t_121786 = c[1]; Value q3_121787 = c[2]; 
double y_121788 = (num(get(q3_121787, NM(542), SITE(201329))) / 2.0); Value no_121789 = (equal(get(q3_121787, NM(1128), SITE(201330)), TX(3556)) ? ({ const Value t298427[] = {({ const Value t298428[] = {q3_121787, t_121786}; call(G.now3_6623, undefined, t298428, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6475, undefined, t298427, uint32_t(3)); }) : Value(0.0)); Value yes_121790 = (equal(get(q3_121787, NM(1128), SITE(201331)), TX(15435)) ? ({ const Value t298429[] = {({ const Value t298430[] = {q3_121787, t_121786}; call(G.now3_6623, undefined, t298430, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6475, undefined, t298429, uint32_t(3)); }) : Value(0.0)); double d_121791 = (0.012 * num(({ const Value t298431[] = {Value((num(t_121786) * 0.9))}; call(G.sin12_6576, undefined, t298431, uint32_t(1)); }))); double x_121792 = (0.3 - (0.05 * num(no_121789))); double e_121793 = (0.56 + (0.06 * num(yes_121790)));
(void)({ const Value t298432 = p_121785; ({ const Value t298433[] = {listed({listed({Value((x_121792 + 0.07)), Value((y_121788 - 0.055))}), listed({Value(e_121793), Value(((y_121788 - 0.05) + d_121791))}), listed({Value(e_121793), Value(((y_121788 - 0.025) + d_121791))}), listed({Value((x_121792 + 0.07)), Value((y_121788 - 0.03))})}), TX(18226), G.INK22_6573, Value(0.002)}; invoke(t298432, NM(124), SITE(201332), t298433, uint32_t(4)); }); });
{ double i_121794 = 1.0;
for (; (i_121794 < 12.0); (i_121794 = (i_121794 + 1.0))) {
(void)({ const Value t298435 = p_121785; ({ const Value t298436[] = {listed({listed({({ const Value t298437[] = {Value((x_121792 + 0.08)), Value(e_121793), Value((i_121794 / 12.0))}; call(G.mix38_6575, undefined, t298437, uint32_t(3)); }), Value((y_121788 - 0.03))}), listed({({ const Value t298438[] = {Value((x_121792 + 0.08)), Value(e_121793), Value((i_121794 / 12.0))}; call(G.mix38_6575, undefined, t298438, uint32_t(3)); }), Value(((y_121788 - 0.036) - (truthy(Jmod(i_121794, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t298435, NM(117), SITE(201333), t298436, uint32_t(3)); }); });
} }
(void)({ const Value t298439 = p_121785; ({ const Value t298440[] = {Value((e_121793 - 0.004)), Value(((y_121788 - 0.062) + d_121791)), Value(0.008), Value(0.042), TX(1864), G.INK22_6573, Value(0.001), Value(0.0014)}; invoke(t298439, NM(61), SITE(201334), t298440, uint32_t(8)); }); });
(void)({ double t298441 = (0.13 - (0.05 * num(no_121789))); f6775(p_121785, TX(4984), Value(t298441), Value((y_121788 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6626, NM(2215), SITE(201335))); });
(void)({ const Value t298442 = p_121785; ({ const Value t298443[] = {Value(x_121792), Value(y_121788), Value(0.092), TX(18434), G.INK22_6573, Value(0.003)}; invoke(t298442, NM(171), SITE(201336), t298443, uint32_t(6)); }); });
(void)({ const Value t298444 = p_121785; ({ const Value t298445[] = {Value(x_121792), Value(y_121788), Value(0.07), TX(18435), TX(18436), Value(0.002)}; invoke(t298444, NM(171), SITE(201337), t298445, uint32_t(6)); }); });
(void)({ const Value t298446 = p_121785; ({ const Value t298447[] = {Value(x_121792), Value(y_121788), Value(0.02), TX(1864), G.INK22_6573, Value(0.002)}; invoke(t298446, NM(171), SITE(201338), t298447, uint32_t(6)); }); });
(void)({ const Value t298448 = p_121785; ({ const Value t298449[] = {listed({listed({Value(x_121792), Value(y_121788)}), listed({Value((x_121792 + (0.05 * num(({ const Value t298450[] = {Value((num(t_121786) * 0.2))}; call(G.cos11_6577, undefined, t298450, uint32_t(1)); }))))), Value((y_121788 + 0.05))})}), TX(1864), Value(0.009)}; invoke(t298448, NM(570), SITE(201339), t298449, uint32_t(3)); }); });
(void)({ const Value t298451 = p_121785; ({ const Value t298452[] = {TX(18437), Value(x_121792), Value((y_121788 - 0.05)), Value(0.03), TX(18146)}; invoke(t298451, NM(174), SITE(201340), t298452, uint32_t(5)); }); });
(void)({ Value t298455 = (truthy(yes_121790) ? TX(5016) : TX(265)); double t298456 = ({ double t298453 = (0.77 + (0.1 * num(no_121789))); (t298453 - (0.03 * num(yes_121790))); }); double t298457 = (((y_121788 - 0.05) + d_121791) - (0.04 * num(no_121789))); double t298458 = ((-0.05) + (0.1 * num(no_121789))); f6775(p_121785, t298455, Value(t298456), Value(t298457), Value(t298458), 1.05, ({ Obj* t298454 = object(2); copyInto(t298454, get(G.CUFF_6626, NM(2296), SITE(201341))); t298454->put(NM(370), Value((-1.0))); Value{t298454}; })); });
return undefined;
}
// live 190754
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value p_122001 = c[0]; Value t_122002 = c[1]; Value q3_122003 = c[2]; 
(void)({ double t298983 = (num(({ const Value t298982[] = {q3_122003, Value(1.2)}; call(G.pit2_6621, undefined, t298982, uint32_t(2)); })) - 0.02); f6767(p_122001, TX(18528), 0.44, Value(t298983), 1.2, made(SHAPE(3196), {t_122002, TX(2299), TX(3002), Value(0.16), TX(4956), Value(1.0), Value(1.0)})); });
(void)({ Value t298985 = ({ const Value t298984[] = {q3_122003, Value(1.2)}; call(G.pit2_6621, undefined, t298984, uint32_t(2)); }); f6767(p_122001, TX(50), 1.56, t298985, 1.2, made(SHAPE(3197), {t_122002, TX(4997), Value((-1.0)), TX(4835), Value(0.6), Value(0.6)})); });
for (Walk t298986(listed({Value(0.05), Value(0.15), Value(0.25)})); t298986.next();) { Value b_122004 = t298986.now();
(void)({ const Value t298987 = p_122001; ({ const Value t298988[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122003, NM(542), SITE(201583))) * num(b_122004)))}), listed({Value(2.2), Value((num(get(q3_122003, NM(542), SITE(201584))) * num(b_122004)))})}), TX(4353), Value(0.022)}; invoke(t298987, NM(570), SITE(201585), t298988, uint32_t(3)); }); });
}
(void)({ const Value t298989 = p_122001; ({ const Value t298990[] = {listed({listed({Value(0.06), Value((num(get(q3_122003, NM(542), SITE(201586))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122003, NM(542), SITE(201587))) * 0.25))})}), TX(1900), Value(0.018)}; invoke(t298989, NM(570), SITE(201588), t298990, uint32_t(3)); }); });
for (Walk t298991(listed({Value(0.04), Value(1.96)})); t298991.next();) { Value a2_122005 = t298991.now();
(void)({ const Value t298992 = p_122001; ({ const Value t298993[] = {listed({listed({a2_122005, Value((-0.1))}), listed({a2_122005, Value((num(get(q3_122003, NM(542), SITE(201589))) * 0.3))})}), TX(4470), Value(0.036)}; invoke(t298992, NM(570), SITE(201590), t298993, uint32_t(3)); }); });
}
(void)({ const Value t298994 = TX(18529); set(get(p_122001, NM(7), SITE(201591)), NM(27), t298994, SITE(201592)); t298994; });
(void)({ const Value t298995 = get(p_122001, NM(7), SITE(201593)); ({ const Value t298996[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122003, NM(542), SITE(201594)), Value(0.3))}; invoke(t298995, NM(46), SITE(201595), t298996, uint32_t(4)); }); });
return undefined;
}
// menu 190858
Value w23103(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122077 = c[0]; 
return ({ const Value t299151[] = {Value(0.84), Value(0.0), Value(function(w23104, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4708), Value((-12.0)), Value(0.7)})}), Value(function(w23107, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299151, uint32_t(4)); });
}
// pic 191651
Value w23247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122487 = c[0]; Value kind3_122488 = c[1]; Value t300355 = c[2]; if (t300355.undef()) t300355 = Value(object()); Value more8_122489 = t300355; 
return (truthy(get(get(self, NM(296), SITE(202638)), NM(4452), SITE(202639))) ? ({ const Value t300356 = get(self, NM(296), SITE(202636)); ({ const Value t300357[] = {kind3_122488, v_122487, more8_122489}; invoke(t300356, NM(4452), SITE(202637), t300357, uint32_t(3)); }); }) : TX(2));
}
// paid 192091
Value w23330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122822 = c[0]; 
Value W9_122823 = ({ const Value t301074[] = {q2_122822, Value(9.2)}; call(G.fit4_6704, undefined, t301074, uint32_t(2)); }); double c2_122824 = (0.4 + (num(({ const Value t301075[] = {get(q2_122822, NM(1062), SITE(203066))}; call(G.long3_6530, undefined, t301075, uint32_t(1)); })) / 2.0)); Value e_122825 = add(Value(0.4), ({ const Value t301076[] = {get(q2_122822, NM(1062), SITE(203067))}; call(G.long3_6530, undefined, t301076, uint32_t(1)); }));
return ({ const Value t301077[] = {q2_122822, W9_122823, made(SHAPE(3233), {Value(6.5), listed({listed({Value(0.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1139), Value((-5.0)), Value(0.6)})}), Value(function(w23331, "live", 2, {q2_122822, W9_122823, e_122825, Value(c2_122824)}, 2))})}; call(G.base10_6707, undefined, t301077, uint32_t(3)); });
}
// function 193073
Value w23552(const Call& c) { (void)c;      
return TX(2);
}
// lampUp 194583
Value w23757(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t304254 = 0.0; set(G.lamps3_6899, NM(227), Value(t304254), SITE(206103)); t304254; });
return undefined;
}
// function 194820
Value w23806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123658 = c[0]; 
return ({ const Value t304451[] = {q2_123658}; call(G.__6734, undefined, t304451, uint32_t(1)); });
}
// at19 195261
Value f23877(Value v_123766, Value q2_123759) { 
return ({ const Value t304793 = get(q2_123759, NM(117), SITE(206594)); ({ const Value t304794[] = {Value(function(w23878, "", 1, {v_123766}, 2))}; invoke(t304793, NM(208), SITE(206595), t304794, uint32_t(1)); }); });
}
// start 195334
Value w23916(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0))) ? ({ const Value t305032 = G.PAGE_7023; invoke(t305032, NM(680), SITE(206808), nullptr, uint32_t(0)); }) : call(G.raceBits_7098, undefined, nullptr, uint32_t(0)));
}
// function 195513
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123922 = c.fn->held_()[0];  Value k_123923 = c[0]; 
return Value(({ Value t305461 = element(get(G.S43_6761, NM(2537), SITE(207157)), k_123923); equal(t305461, element(l_123922, k_123923)); }));
}
// function 196389
Value w24117(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124051 = c.fn->held_()[0];  Value c2_124056 = c[0]; 
return Value(({ Value t306161 = get(c2_124056, NM(104), SITE(207787)); equal(t306161, get(({ Value t306160 = G.LANDS2_4129; element(t306160, ({ Value t306159 = add(({ const Value t306157 = G.LANDS2_4129; ({ const Value t306158[] = {Value(function(w24118, "", 1, {i_124051}, 2))}; invoke(t306157, NM(711), SITE(207788), t306158, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t306159), num(lengthOf(G.LANDS2_4129, SITE(207789)))); })); }), NM(80), SITE(207790))); }));
}
// function 196483
Value w24129(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306240 = G.held5_7117; invoke(t306240, NM(530), SITE(207857), nullptr, uint32_t(0)); });
(void)({ Value t306242; t306242 = ({ const Value t306243 = get(G.tour_7079, NM(4200), SITE(207858)); if (t306243.none()) goto L306241; invoke(t306243, NM(4188), SITE(207859), nullptr, uint32_t(0)); }); L306241: t306242; });
(void)({ const Value t306244[] = {Value(0.0)}; call(G.setGas_6829, undefined, t306244, uint32_t(1)); });
(void)({ const Value t306245[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t306245, uint32_t(1)); });
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6939, undefined, nullptr, uint32_t(0));
(void)f6847(Value(false));
(void)({ const Value t306246[] = {Value(false)}; call(G.horn2_6887, undefined, t306246, uint32_t(1)); });
(void)call(G.lampUp_6902, undefined, nullptr, uint32_t(0));
return undefined;
}
// lineOf 196587
Value w24152(const Call& c) { Globals& G = *now_; (void)c;     Value k_124103 = c[0]; 
return ({ const Value t306414 = ({ const Value t306410 = k_124103; !truthy(t306410) ? t306410 : ({ const Value t306408 = G.shEl_6987; ({ const Value t306409[] = {glue({TX(19787), k_124103, TX(14272)})}; invoke(t306408, NM(2575), SITE(207959), t306409, uint32_t(1)); }); }); }); truthy(t306414) ? t306414 : ({ const Value t306413 = k_124103; !truthy(t306413) ? t306413 : ({ const Value t306411 = G.shEl_6987; ({ const Value t306412[] = {glue({TX(19788), k_124103, TX(14272)})}; invoke(t306411, NM(2575), SITE(207960), t306412, uint32_t(1)); }); }); }); });
}
// function 196657
Value w24186(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306499 = true; set(G.S43_6761, NM(1877), Value(t306499), SITE(208018)); t306499; });
(void)({ const Value t306500 = G.host4_6742; ({ const Value t306501[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t306500, NM(2528), SITE(208019), t306501, uint32_t(2)); }); });
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f433, "shadows.js:21 light"},
{(const void*)f445, "mould.js:21 set8"},
{(const void*)f518, "waterface.js:8 lane2"},
{(const void*)f576, "pumproofs.js:48 wordOf"},
{(const void*)w706, "road.js:143 function"},
{(const void*)w750, "road.js:28 function"},
{(const void*)w760, "road.js:38 function"},
{(const void*)f794, "road.js:193 regionOf"}, {(const void*)w794, "road.js:193 regionOf"},
{(const void*)w809, "road.js:206 function"},
{(const void*)f816, "road.js:220 ahead3"}, {(const void*)w816, "road.js:220 ahead3"},
{(const void*)f855, "roadcars.js:75 at19"},
{(const void*)f883, "roadkit.js:23 marksAt"},
{(const void*)w1003, "figure.js:211 pistol"},
{(const void*)w1034, "figure.js:213 trumpet"},
{(const void*)w1076, "fauna.js:182 function"},
{(const void*)f1080, "fauna.js:188 mane"},
{(const void*)w1117, "wildkin.js:18 fill"},
{(const void*)g1385, "stationlocal.js:84 function"}, {(const void*)w1385, "stationlocal.js:84 function"},
{(const void*)w1402, "stationlocal.js:95 function"},
{(const void*)g1423, "stationlocal.js:112 function"}, {(const void*)w1423, "stationlocal.js:112 function"},
{(const void*)w1458, "stationlocal.js:128 function"},
{(const void*)g1577, "stationwild.js:33 function"}, {(const void*)w1577, "stationwild.js:33 function"},
{(const void*)g1615, "stationwild.js:54 function"}, {(const void*)w1615, "stationwild.js:54 function"},
{(const void*)w1660, "stationwild.js:64 function"},
{(const void*)f1820, "stationmoon.js:11 A3"},
{(const void*)g1882, "stationmoon.js:34 function"}, {(const void*)w1882, "stationmoon.js:34 function"},
{(const void*)f1928, "africabeasts.js:94 shift"},
{(const void*)w2111, "roaddust.js:10 verge2"},
{(const void*)f2128, "roadpaint.js:33 wide4"},
{(const void*)w2203, "roadpaint.js:88 function"},
{(const void*)f2210, "roadpaint.js:97 arrows"},
{(const void*)f2409, "roadview.js:576 wires"},
{(const void*)f2440, "roadview.js:634 fill"}, {(const void*)w2440, "roadview.js:634 fill"},
{(const void*)w2462, "roadview.js:675 function"},
{(const void*)w2480, "roadview.js:736 function"},
{(const void*)w2685, "roadview.js:844 tone"},
{(const void*)f2744, "alpsland.js:77 fronts3"}, {(const void*)w2744, "alpsland.js:77 fronts3"},
{(const void*)f2748, "alpsland.js:81 full"},
{(const void*)w2862, "nevadaland.js:110 function"},
{(const void*)f2910, "nevadacanyon.js:37 paintOn"},
{(const void*)f2919, "nevadacanyon.js:48 r4"},
{(const void*)w2964, "nevadacity.js:161 function"},
{(const void*)w2969, "africahouses.js:20 function"},
{(const void*)f3035, "stalls.js:26 stand3"},
{(const void*)w3125, "asiaview.js:190 function"},
{(const void*)w3175, "asiaplaces.js:70 function"},
{(const void*)f3197, "asiaplaces.js:126 railway"},
{(const void*)f3220, "africaplaces.js:50 vinerows"},
{(const void*)w3292, "floridaview.js:304 function"},
{(const void*)f3433, "mooncity.js:50 avenue2"},
{(const void*)w3483, "mooncity.js:110 function"},
{(const void*)f3532, "mooncity.js:172 garden"},
{(const void*)f3701, "dreamview.js:36 span7"},
{(const void*)f3868, "japantokyo.js:174 top3"},
{(const void*)w3872, "japantokyo.js:176 function"},
{(const void*)w4120, "earth.js:47 function"},
{(const void*)w4145, "earth.js:77 function"},
{(const void*)w4294, "sown.js:49 function"},
{(const void*)w4331, "roofs.js:106 function"},
{(const void*)f4355, "gallery.js:16 strip6"},
{(const void*)f4512, "mend.js:23 way4"},
{(const void*)f4556, "stop.js:55 H7"},
{(const void*)f4584, "form3.js:60 steps2"},
{(const void*)w4632, "form3.js:151 hull32"},
{(const void*)f4653, "form3.js:116 lit8"},
{(const void*)f4712, "form3.js:201 M7"},
{(const void*)f4848, "meet.js:17 at19"},
{(const void*)f4901, "gate.js:26 own9"},
{(const void*)f4917, "lines.js:6 relit"},
{(const void*)f5016, "skin.js:18 sy"},
{(const void*)f5068, "solid.js:21 f3"},
{(const void*)f5090, "solid.js:44 up6"},
{(const void*)w5132, "solid.js:72 function"},
{(const void*)w5151, "solid.js:80 function"},
{(const void*)w5279, "rows.js:9 function"},
{(const void*)w5377, "crash.js:143 function"},
{(const void*)f5403, "garage.js:12 portrait2"},
{(const void*)f5526, "pad.js:85 nearest"}, {(const void*)w5526, "pad.js:85 nearest"},
{(const void*)f5535, "retuned.js:38 retune"},
{(const void*)f5543, "builder.js:27 did"}, {(const void*)w5543, "builder.js:27 did"},
{(const void*)w5640, "builder.js:59 function"},
{(const void*)f5683, "story.js:530 n3"}, {(const void*)w5683, "story.js:530 n3"},
{(const void*)w5777, "career.js:285 function"},
{(const void*)w5812, "career.js:392 function"},
{(const void*)f5951, "career.js:903 swap4"}, {(const void*)w5951, "career.js:903 swap4"},
{(const void*)w5977, "career.js:931 function"},
{(const void*)f6006, "shopcal.js:10 car3"},
{(const void*)f6012, "shopyard.js:6 yard2"},
{(const void*)w6045, "shoprudy.js:35 function"},
{(const void*)w6048, "shoprudy.js:36 function"},
{(const void*)w6088, "shopmarta.js:13 function"},
{(const void*)w6100, "shopmarta.js:23 function"},
{(const void*)f6142, "shopollie.js:16 put7"},
{(const void*)w6176, "shopollie.js:72 function"},
{(const void*)w6310, "shophome.js:67 function"},
{(const void*)w6345, "shopshed.js:26 function"},
{(const void*)f6648, "shoplife.js:71 visit2"},
{(const void*)w6731, "shopbig.js:39 at"},
{(const void*)f6891, "main.js:656 hints"},
{(const void*)f6902, "main.js:779 wander"},
{(const void*)w6937, "clocks.js:1 reach"},
{(const void*)w7019, "draw.js:189 few"},
{(const void*)w7081, "draw.js:265 function"},
{(const void*)w7083, "draw.js:265 function"},
{(const void*)w7203, "dials2.js:137 max"},
{(const void*)w7242, "dials2.js:235 back"},
{(const void*)w7263, "dials2.js:294 back"},
{(const void*)w7380, "dials.js:84 poly"},
{(const void*)w7391, "dials.js:95 crackle"},
{(const void*)w7555, "dials.js:408 function"},
{(const void*)w7585, "dials.js:436 back"},
{(const void*)w7656, "clocks.js:6 mix2"},
{(const void*)w7765, "clocks.js:275 function"},
{(const void*)w7813, "report.js:20 function"},
{(const void*)w7838, "beat.js:9 constructor"},
{(const void*)w7866, "noise.js:3 hash"},
{(const void*)w7898, "motion.js:20 still2"},
{(const void*)w7955, "paint.js:80 function"},
{(const void*)w7996, "loads.js:24 function"},
{(const void*)w8038, "threewheel.js:30 front"},
{(const void*)f8048, "threewheel.js:48 arch4"},
{(const void*)w8141, "traffic.js:173 back"},
{(const void*)w8177, "traffic.js:249 back"},
{(const void*)w8227, "traffic.js:317 nose"},
{(const void*)w8242, "traffic.js:355 back"},
{(const void*)w8250, "traffic.js:366 first"},
{(const void*)w8297, "traffic.js:465 face"},
{(const void*)f8405, "traffic.js:639 g"},
{(const void*)w8509, "eight.js:586 rear"},
{(const void*)w8510, "eight.js:607 front"},
{(const void*)w8535, "carforms.js:378 function"},
{(const void*)w8555, "bones.js:20 ARM"},
{(const void*)w8664, "carart.js:1494 function"},
{(const void*)w8682, "carart.js:1502 function"},
{(const void*)w8922, "icons.js:17 one2"},
{(const void*)w9059, "cars2.js:121 bonnet"},
{(const void*)w9177, "hoods.js:87 draw"},
{(const void*)w9240, "room.js:49 pillar"},
{(const void*)w9290, "eight.js:30 door"},
{(const void*)w9322, "cars3.js:8 door"},
{(const void*)w9359, "blades.js:45 put7"},
{(const void*)w9400, "built.js:32 clear"},
{(const void*)w9509, "trains.js:7 n"},
{(const void*)w9592, "germanyview.js:37 burg"},
{(const void*)w9641, "germanchurches.js:11 function"},
{(const void*)f9707, "germanydom.js:67 rib"},
{(const void*)w9719, "slabs.js:4 function"},
{(const void*)w9769, "pumproofs.js:63 function"},
{(const void*)w9795, "germanystation.js:47 function"},
{(const void*)w9849, "alpsview.js:42 hospice"},
{(const void*)w9984, "germanysights.js:83 fairycastle"},
{(const void*)w10062, "germanyland.js:43 slab"},
{(const void*)w10115, "germanyland.js:170 dug"},
{(const void*)w10217, "germanylittles.js:122 bordertower"},
{(const void*)f10357, "roadhorn.js:36 now4"},
{(const void*)w10500, "roadroom.js:17 rate"},
{(const void*)w10564, "roadhand.js:76 place"},
{(const void*)w10567, "roadhand.js:84 want"},
{(const void*)w10590, "roadhand.js:153 react"},
{(const void*)w10594, "roadhand.js:196 soonAt"},
{(const void*)w10678, "traffic.js:85 yields"},
{(const void*)w10790, "roadage.js:90 function"},
{(const void*)w10846, "roadage.js:170 function"},
{(const void*)w10928, "figure.js:80 tug"},
{(const void*)w10954, "figure.js:106 warrior"},
{(const void*)w10995, "fauna.js:14 P5"},
{(const void*)w11022, "wildkin.js:90 spines"},
{(const void*)w11092, "roadside.js:91 r"},
{(const void*)w11097, "roadside.js:100 swing"},
{(const void*)w11210, "stationkinds.js:112 function"},
{(const void*)w11246, "roadstop.js:121 walkers"},
{(const void*)w11259, "roadstop.js:134 function"},
{(const void*)w11321, "stationlocal.js:30 oddPet"},
{(const void*)g11367, "stationplays.js:77 function"}, {(const void*)w11367, "stationplays.js:77 function"},
{(const void*)g11370, "stationplays.js:80 function"}, {(const void*)w11370, "stationplays.js:80 function"},
{(const void*)w11414, "stationplays.js:107 function"},
{(const void*)g11433, "stationplays.js:116 function"}, {(const void*)w11433, "stationplays.js:116 function"},
{(const void*)g11456, "stationplays.js:132 function"}, {(const void*)w11456, "stationplays.js:132 function"},
{(const void*)w11519, "stationlife.js:106 side"},
{(const void*)w11540, "stationlife.js:126 function"},
{(const void*)w11565, "stationlife.js:165 cap"},
{(const void*)w11577, "stationlife.js:177 function"},
{(const void*)w11626, "stationlife.js:229 function"},
{(const void*)w11642, "stationlife.js:249 wheel3"},
{(const void*)w11647, "stationlife.js:255 gasflask"},
{(const void*)w11785, "shopthings.js:1 box"},
{(const void*)w11786, "shopthings.js:1 boxjack"},
{(const void*)w11802, "shopthings.js:1 extinguisher"},
{(const void*)w11893, "cloudpaint.js:194 deck"},
{(const void*)w12076, "wild.js:139 function"},
{(const void*)w12098, "weatherview.js:42 bend"},
{(const void*)w12217, "shopthings.js:106 pizza"},
{(const void*)w12243, "shopthings.js:130 head3"},
{(const void*)w12374, "roaddust.js:80 stone"},
{(const void*)w12434, "stills.js:10 under5"},
{(const void*)w12478, "roadview.js:133 crown"},
{(const void*)w12574, "alpssights.js:89 liftstation"},
{(const void*)f12597, "alpsvillage.js:12 h4"}, {(const void*)w12597, "alpsvillage.js:12 h4"},
{(const void*)w12622, "alpsvillage.js:57 function"},
{(const void*)f12669, "alpsland.js:32 r4"},
{(const void*)w12851, "nevadaview.js:46 ocotillo"},
{(const void*)w13046, "nevadaland.js:150 signName"},
{(const void*)w13077, "nevadaregions.js:60 species"},
{(const void*)w13133, "nevadasights.js:33 trackcamp"},
{(const void*)w13134, "nevadasights.js:36 rockpile"},
{(const void*)w13190, "nevadasights.js:96 function"},
{(const void*)w13467, "nevadacity.js:144 over32"},
{(const void*)w13476, "nevada.js:4 warm10"},
{(const void*)w13622, "africalittles.js:54 hipponight"},
{(const void*)w13643, "africalittles.js:69 hens"},
{(const void*)w13817, "africamarket.js:15 function"},
{(const void*)w13822, "africamarket.js:19 function"},
{(const void*)w13898, "asiaview.js:34 stick3"},
{(const void*)f13912, "asiaview.js:49 put7"},
{(const void*)w13928, "asiaview.js:65 palm"},
{(const void*)w14023, "asiaview.js:354 petrol"},
{(const void*)w14046, "asiaview.js:391 monkeys"},
{(const void*)w14144, "asiaplaces.js:199 function"},
{(const void*)w14163, "asiaplaces.js:223 horsemen"},
{(const void*)w14232, "africaplaces.js:138 function"},
{(const void*)w14246, "africaplaces.js:154 marabout"},
{(const void*)w14322, "africa.js:9 school"},
{(const void*)w14372, "africa.js:152 dry"},
{(const void*)w14432, "asiabazaar.js:55 function"},
{(const void*)w14532, "floridaview.js:30 slashpine"},
{(const void*)w14598, "floridaview.js:196 watertank"},
{(const void*)w14764, "floridaplaces.js:176 cathedral"},
{(const void*)w14826, "floridaplaces.js:235 function"},
{(const void*)w14932, "florida.js:35 species"},
{(const void*)w14935, "florida.js:41 function"},
{(const void*)w15266, "moonlockview.js:20 vents"},
{(const void*)w15287, "moonlockview.js:73 quad"},
{(const void*)w15289, "moonlockview.js:118 PX"},
{(const void*)w15405, "dreamview.js:119 observatory"},
{(const void*)w15498, "japankit.js:56 shade9"},
{(const void*)f15519, "japankit.js:96 go4"},
{(const void*)w15580, "japantokyo.js:153 function"},
{(const void*)w15598, "japantokyo.js:210 deckAt"},
{(const void*)w15616, "japansights.js:7 lot2"},
{(const void*)w15846, "japanlittles.js:146 snowpoles"},
{(const void*)w15964, "track.js:70 bow2"},
{(const void*)w15987, "stamps.js:24 function"},
{(const void*)f16114, "roofs.js:70 f3"},
{(const void*)w16144, "steam.js:2 FAR7"},
{(const void*)w16185, "rails.js:68 metro"},
{(const void*)w16190, "rails.js:74 function"},
{(const void*)w16281, "sites.js:104 ladder"},
{(const void*)w16523, "moon.js:74 function"},
{(const void*)f16538, "moon.js:92 wr"},
{(const void*)w16638, "moon.js:158 function"},
{(const void*)w16672, "moon.js:167 function"},
{(const void*)w16730, "moon.js:240 function"},
{(const void*)w16858, "gate.js:48 folkOf"},
{(const void*)w16918, "scene.js:58 zOf"},
{(const void*)w16945, "scene.js:111 function"},
{(const void*)w17047, "scene.js:227 function"},
{(const void*)w17052, "scene.js:231 function"},
{(const void*)w17154, "scene.js:343 function"},
{(const void*)w17190, "scene.js:380 function"},
{(const void*)w17200, "scene.js:403 stand"},
{(const void*)w17276, "sky.js:77 bolt"},
{(const void*)w17280, "pen.js:14 mix11"},
{(const void*)w17291, "pen.js:28 l"},
{(const void*)f17382, "out.js:60 bx4"},
{(const void*)w17388, "out.js:71 function"},
{(const void*)w17449, "rules.js:40 function"},
{(const void*)w17456, "rules.js:49 stopsItself"},
{(const void*)w17512, "moonview.js:61 function"},
{(const void*)w17631, "rear.js:6 slim3"},
{(const void*)f17727, "view.js:97 all6"},
{(const void*)w17787, "cab.js:26 health"},
{(const void*)w17919, "scene.js:149 spray"},
{(const void*)w17991, "scene.js:406 brigade"},
{(const void*)w18006, "scene.js:516 wants"},
{(const void*)w18118, "ride.js:25 down"},
{(const void*)w18125, "ride.js:47 clocks"},
{(const void*)w18132, "ride.js:53 function"},
{(const void*)w18134, "ride.js:55 function"},
{(const void*)f18173, "strip.js:46 X"}, {(const void*)w18173, "strip.js:46 X"},
{(const void*)w18325, "link.js:11 spell2"},
{(const void*)w18446, "eveningroad.js:44 now"},
{(const void*)w18498, "crowd.js:50 scene"},
{(const void*)w18512, "crowd.js:111 verdict"},
{(const void*)w18567, "crowd.js:256 function"},
{(const void*)w18590, "crowd.js:290 function"},
{(const void*)w18679, "surroundlife.js:90 function"},
{(const void*)w18712, "surroundlife.js:125 function"},
{(const void*)w18783, "surroundlife.js:199 function"},
{(const void*)w18807, "surroundlife.js:210 function"},
{(const void*)w18830, "surround.js:39 function"},
{(const void*)w18841, "surround.js:50 function"},
{(const void*)w18851, "surround.js:60 function"},
{(const void*)w18909, "surround.js:121 function"},
{(const void*)w18952, "surround.js:163 function"},
{(const void*)w18993, "surround.js:216 far8"},
{(const void*)w19052, "station.js:37 takes"},
{(const void*)w19140, "station.js:204 endBed"},
{(const void*)w19177, "radio.js:35 function"},
{(const void*)w19311, "stage.js:28 step"},
{(const void*)w19351, "stage.js:122 say6"},
{(const void*)w19475, "venue.js:158 function"},
{(const void*)w19489, "venue.js:173 lampPost"},
{(const void*)w19583, "roadaid.js:88 step"},
{(const void*)w19586, "roadaid.js:102 far"},
{(const void*)w19714, "tour.js:95 cut"},
{(const void*)w19809, "tour.js:310 function"},
{(const void*)w19825, "jpg.js:24 function"},
{(const void*)w20017, "heat.js:96 result"},
{(const void*)w20022, "yearday.js:2 yearDay"},
{(const void*)w20025, "retuned.js:35 listsOf"},
{(const void*)w20132, "story.js:211 log"},
{(const void*)w20172, "story.js:275 only"},
{(const void*)w20189, "story.js:301 lines"},
{(const void*)w20369, "career.js:130 ollieDoes"},
{(const void*)w20384, "career.js:194 known3"},
{(const void*)w20483, "career.js:409 function"},
{(const void*)w20502, "career.js:463 function"},
{(const void*)w20569, "career.js:503 function"},
{(const void*)w20596, "career.js:552 week"},
{(const void*)w20605, "career.js:556 inspect"},
{(const void*)w20611, "career.js:557 function"},
{(const void*)w20690, "career.js:643 fits"},
{(const void*)w20757, "career.js:921 markOf"},
{(const void*)w20791, "career.js:974 function"},
{(const void*)w20836, "career.js:1015 function"},
{(const void*)w20881, "career.js:1044 function"},
{(const void*)w20895, "career.js:1052 function"},
{(const void*)w20896, "career.js:1054 people"},
{(const void*)w21140, "shopollie.js:1 HIGH"},
{(const void*)w21154, "shopollie.js:1 kettle"},
{(const void*)w21188, "shopollie.js:23 lathe"},
{(const void*)w21282, "shopollie.js:174 rings2"},
{(const void*)w21443, "shophome.js:33 function"},
{(const void*)w21555, "shophome.js:148 function"},
{(const void*)w21570, "shopshed.js:45 function"},
{(const void*)w21588, "shopshed.js:57 function"},
{(const void*)w21598, "shopshed.js:66 state"},
{(const void*)w21639, "shopshed.js:111 no"},
{(const void*)w21685, "shoppaint.js:6 close2"},
{(const void*)w21773, "shoplife.js:31 function"},
{(const void*)w21852, "shoplife.js:61 function"},
{(const void*)w21874, "shopvoice.js:64 turn"},
{(const void*)w21928, "shop.js:12 wideOf3"},
{(const void*)w22041, "shopview.js:18 engineOf"},
{(const void*)w22136, "shopbig.js:4 S42"},
{(const void*)w22191, "shopfilm.js:46 frame"},
{(const void*)w22287, "firstplaces.js:158 function"},
{(const void*)w22327, "firstevening.js:66 step"},
{(const void*)w22373, "firstevening.js:164 shadow"},
{(const void*)w22448, "tin.js:73 count"},
{(const void*)w22472, "tin.js:109 function"},
{(const void*)w22552, "weekcard.js:58 sheeted"},
{(const void*)w22699, "weekcard.js:175 function"},
{(const void*)w22704, "weekcard.js:177 doomoffer"},
{(const void*)w22722, "weekcard.js:186 function"},
{(const void*)w22758, "storynear.js:85 patch5"},
{(const void*)w22827, "storyart.js:79 function"},
{(const void*)w22902, "storyart.js:120 over"},
{(const void*)w22985, "storyart.js:166 function"},
{(const void*)w23011, "storyart.js:180 live"},
{(const void*)w23078, "storyart.js:203 live"},
{(const void*)w23103, "storyart.js:212 menu"},
{(const void*)w23247, "roadpages.js:37 pic"},
{(const void*)w23330, "roadcards.js:78 paid"},
{(const void*)w23552, "careerview.js:230 function"},
{(const void*)w23757, "main.js:287 lampUp"},
{(const void*)w23806, "main.js:315 function"},
{(const void*)f23877, "main.js:398 at19"},
{(const void*)w23916, "main.js:427 start"},
{(const void*)w23986, "main.js:477 function"},
{(const void*)w24117, "main.js:591 function"},
{(const void*)w24129, "main.js:605 function"},
{(const void*)w24152, "main.js:627 lineOf"},
{(const void*)w24186, "main.js:638 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
