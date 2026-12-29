#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6481 = element(t33, 0.0); Value p_6482 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6482, Value(0.0), 1) && less(p_6482, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6481); });
}
// dab 7921
Value f60(Value c2_6874, Value x_6875, Value y_6876, double rx_6877, Value ry_6878, Value paint4_6879, double a2_6880) { Globals& G = *now_; 
(void)({ const Value t542 = ({ const Value t540[] = {({ const Value t541[] = {Value(a2_6880), Value(5.0)}; call(G.each_253, undefined, t541, uint32_t(2)); })}; call(paint4_6879, undefined, t540, uint32_t(1)); }); set(c2_6874, NM(49), t542, SITE(453)); t542; });
{ double e_6881 = 0.0;
for (; (e_6881 < 5.0); (e_6881 = (e_6881 + 1.0))) {
{
double k_6882 = (0.5 + (0.22 * e_6881));
(void)({ const Value t544 = c2_6874; invoke(t544, NM(141), SITE(454), nullptr, uint32_t(0)); });
(void)({ const Value t545 = c2_6874; ({ const Value t546[] = {x_6875, y_6876, Value((rx_6877 * k_6882)), Value((num(ry_6878) * k_6882)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t545, NM(142), SITE(455), t546, uint32_t(7)); }); });
(void)({ const Value t547 = c2_6874; invoke(t547, NM(143), SITE(456), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cover 8649
bool f125(Value K_7439, Value z_7440, Value i0_7441, Value N8_7442, Value x02_7443, Value dx_7444, Value SP_7445, Value Y_7446, Value col_7447, Value share6_7448, double al_7449) { Globals& G = *now_; if (missing(al_7449)) al_7449 = 1.0; 
const Value t1398 = K_7439; needObject(t1398); Value c2_7450 = get(t1398, NM(110), SITE(902)); Value css11_7451 = get(t1398, NM(198), SITE(903)); Value q2_7452 = ({ const Value t1399 = K_7439; ({ const Value t1400[] = {z_7440, ({ const Value t1401 = K_7439; ({ const Value t1402[] = {({ const Value t1403 = get(K_7439, NM(154), SITE(904)); ({ const Value t1404[] = {col_7447}; invoke(t1403, NM(237), SITE(905), t1404, uint32_t(1)); }); }), Value(0.8)}; invoke(t1401, NM(253), SITE(906), t1402, uint32_t(2)); }); })}; invoke(t1399, NM(256), SITE(907), t1400, uint32_t(2)); }); }); Value g_7453 = ({ const Value t1405 = c2_7450; ({ const Value t1406[] = {x02_7443, Value(0.0), add(x02_7443, Value(((num(N8_7442) - 1.0) * num(SP_7445)))), Value(0.0)}; invoke(t1405, NM(233), SITE(908), t1406, uint32_t(4)); }); });
double any2_7454 = 0.0;
{ double e_7455 = 0.0;
for (; (e_7455 <= 12.0); (e_7455 = (e_7455 + 1.0))) {
{
Value v_7456 = ({ const Value t1408[] = {({ const Value t1409[] = {Value((num(add(i0_7441, Value(({ double t1410 = (e_7455 / 12.0); (t1410 * (num(N8_7442) - 1.0)); })))) * num(dx_7444)))}; call(share6_7448, undefined, t1409, uint32_t(1)); })}; call(G.clamp_25, undefined, t1408, uint32_t(1)); });
(void)(any2_7454 = Jmax(any2_7454, num(v_7456)));
(void)({ const Value t1411 = g_7453; ({ const Value t1412[] = {Value((e_7455 / 12.0)), ({ const Value t1413[] = {q2_7452, Value((num(v_7456) * al_7449))}; call(css11_7451, undefined, t1413, uint32_t(2)); })}; invoke(t1411, NM(234), SITE(909), t1412, uint32_t(2)); }); });
}
} }
if ((any2_7454 < 0.01)) {
return false;
}
(void)({ const Value t1414 = c2_7450; invoke(t1414, NM(141), SITE(910), nullptr, uint32_t(0)); });
{ double i_7457 = 0.0;
for (; less(Value(i_7457), N8_7442, 0); (i_7457 = (i_7457 + 1.0))) {
(void)({ const Value t1416 = c2_7450; ({ const Value t1417[] = {add(x02_7443, Value((i_7457 * num(SP_7445)))), element(Y_7446, i_7457)}; invoke(t1416, NM(147), SITE(911), t1417, uint32_t(2)); }); });
} }
(void)({ const Value t1418 = c2_7450; ({ const Value t1419[] = {add(x02_7443, Value(((num(N8_7442) - 1.0) * num(SP_7445)))), add(get(K_7439, NM(266), SITE(912)), Value(2.0))}; invoke(t1418, NM(147), SITE(913), t1419, uint32_t(2)); }); });
(void)({ const Value t1420 = c2_7450; ({ const Value t1421[] = {x02_7443, add(get(K_7439, NM(266), SITE(914)), Value(2.0))}; invoke(t1420, NM(147), SITE(915), t1421, uint32_t(2)); }); });
(void)({ const Value t1422 = c2_7450; invoke(t1422, NM(146), SITE(916), nullptr, uint32_t(0)); });
(void)({ const Value t1423 = g_7453; set(c2_7450, NM(49), t1423, SITE(917)); t1423; });
(void)({ const Value t1424 = c2_7450; invoke(t1424, NM(143), SITE(918), nullptr, uint32_t(0)); });
return true;
}
// man4 12975
Value f228(double x_8385, double q2_8386, double up6_8387, Value P14_8350, Value a2_8351, Value b_8352, Value seed2_8356, Value K_8349, Value L2_8358, double on13_8360) { Globals& G = *now_; if (missing(up6_8387)) up6_8387 = 0.5; 
double t_8388 = (1.6 + (0.16 * num(f223(q2_8386, 3.0, seed2_8356)))); double y_8389 = (-0.35);
(void)({ Value t3426; t3426 = ({ const Value t3427 = P14_8350; const Value t3428 = get(t3427, NM(215), SITE(2192)); if (t3428.none()) goto L3425; ({ const Value t3429[] = {add(a2_8351, Value(x_8385)), add(add(b_8352, Value(y_8389)), Value(t_8388)), Value(0.125), f224(G.SKIN2_448, up6_8387, K_8349, L2_8358, on13_8360), Value(false)}; call(t3428, t3427, t3429, uint32_t(5)); }); }); L3425: t3426; });
if (!truthy(get(P14_8350, NM(215), SITE(2193)))) {
(void)f227((x_8385 - 0.11), ((y_8389 + t_8388) - 0.12), Value(0.22), 0.24, G.SKIN2_448, up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
}
(void)f227((x_8385 - 0.22), (y_8389 + 0.72), Value(0.44), (t_8388 - 0.88), ({ Value t3430 = G.CLOTH_444; element(t3430, double(i32((num(f223(q2_8386, 4.0, seed2_8356)) * 6.0)) | i32(0.0))); }), up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227((x_8385 - 0.16), Jmax(0.0, y_8389), Value(0.32), (0.72 - Jmax(0.0, (-y_8389))), G.DARK2_447, up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
return undefined;
}
// next3 16905
Value f338(Value c2_9077, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return (({ Value t4773 = add(get(c2_9077, NM(92), SITE(3028)), Value(1.0)); less(t4773, lengthOf(f331(get(c2_9077, NM(333), SITE(3029)), journeys9_8668, JOURNEYS_8662, seed2_8658), SITE(3030)), 0); }) ? ({ Value t4772 = f331(get(c2_9077, NM(333), SITE(3025)), journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4772, add(get(c2_9077, NM(92), SITE(3026)), Value(1.0))); }) : element(f331(add(get(c2_9077, NM(333), SITE(3027)), Value(1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658), 0.0));
}
// sky2 17408
Value f384(Value s2_9211, Value t_9212, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value q2_9213 = ({ double t4976 = ({ double t4975 = (num(({ const Value t4971[] = {seed2_8658->v, Value(71.0), Value((({ double t4972 = (num(s2_9211) / 52000.0); (t4972 + (num(t_9212) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4971, uint32_t(3)); })) * 0.72); (t4975 + (num(({ const Value t4973[] = {seed2_8658->v, Value(72.0), Value((({ double t4974 = (num(s2_9211) / 17000.0); (t4974 - (num(t_9212) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4973, uint32_t(3)); })) * 0.28)); }); add(Value(t4976), f383(s2_9211, Value(function(w385, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8666), 0), t_9212}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); });
return made(SHAPE(64), {({ const Value t4977[] = {q2_9213, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4977, uint32_t(3)); }), ({ const Value t4978[] = {q2_9213, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4978, uint32_t(3)); }), ({ const Value t4979[] = {q2_9213, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4979, uint32_t(3)); }), ({ double t4985 = ({ Value t4984 = ({ const Value t4980[] = {Value(({ Value t4983 = ({ const Value t4981[] = {seed2_8658->v, Value(73.0), Value(({ double t4982 = (num(s2_9211) / 38000.0); (t4982 + (num(t_9212) * 0.11)); }))}; call(G.noise_30, undefined, t4981, uint32_t(3)); }); (num(t4983) - (0.25 * num(q2_9213))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4980, uint32_t(3)); }); (num(t4984) * (1.0 - num(f383(s2_9211, Value(function(w386, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)))); }); add(Value(t4985), f383(s2_9211, Value(function(w387, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); })});
}
Value w384(const Call& c) { (void)c; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f384(c[0], c[1], seed2_8658, of2_8712, day0_8666, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); }
// function 17504
Value w408(const Call& c) { (void)c;   const double x_9281 = num(c.fn->held_()[0]);  Value w_9282 = c[0]; 
return Value((less(Value(x_9281), get(w_9282, NM(0), SITE(3260)), 3) && less(Value(x_9281), get(w_9282, NM(65), SITE(3261)), 0)));
}
// caps 22488
Value f491(Value l2_10108, double more7_10109, double least_10110, Value c2_10045) { Globals& G = *now_; 
(void)({ const Value t6972 = c2_10045; invoke(t6972, NM(141), SITE(4761), nullptr, uint32_t(0)); });
for (Walk t6973(l2_10108); t6973.next();) { const Value t6974 = listOf(t6973.now()); Value p_10111 = element(t6974, 0.0); Value T4_10112 = element(t6974, 1.0);
{
double r_10113 = (num(({ const Value t6975[] = {add(T4_10112, Value(more7_10109)), Value(least_10110)}; call(G.max2_711, undefined, t6975, uint32_t(2)); })) / 2.0);
{ double i_10114 = 0.0;
for (; ({ double t6978 = i_10114; less(Value(t6978), ({ const Value t6977[] = {Value(1.0), Value((num(lengthOf(p_10111, SITE(4762))) - 1.0))}; call(G.max2_711, undefined, t6977, uint32_t(2)); }), 0); }); (i_10114 = (i_10114 + 1.0))) {
{
const Value t6979 = listOf(element(p_10111, i_10114)); Value x02_10115 = element(t6979, 0.0); Value y02_10116 = element(t6979, 1.0); const Value t6981 = listOf(({ const Value t6980 = element(p_10111, (i_10114 + 1.0)); truthy(t6980) ? t6980 : element(p_10111, i_10114); })); Value x12_10117 = element(t6981, 0.0); Value y12_10118 = element(t6981, 1.0); double t2_10119 = ({ double t6982 = (num(y12_10118) - num(y02_10116)); std::atan2(t6982, (num(x12_10117) - num(x02_10115))); });
(void)({ const Value t6983 = c2_10045; ({ const Value t6984[] = {add(x12_10117, Value((r_10113 * num(({ const Value t6985[] = {Value(t2_10119)}; call(G.sin2_708, undefined, t6985, uint32_t(1)); }))))), Value((num(y12_10118) - (r_10113 * num(({ const Value t6986[] = {Value(t2_10119)}; call(G.cos2_709, undefined, t6986, uint32_t(1)); })))))}; invoke(t6983, NM(148), SITE(4763), t6984, uint32_t(2)); }); });
(void)({ const Value t6987 = c2_10045; ({ const Value t6988[] = {x12_10117, y12_10118, Value(r_10113), Value((t2_10119 - (num(G.PI3_713) / 2.0))), Value((t2_10119 + (num(G.PI3_713) / 2.0)))}; invoke(t6987, NM(158), SITE(4764), t6988, uint32_t(5)); }); });
(void)({ const Value t6989 = c2_10045; ({ const Value t6990[] = {x02_10115, y02_10116, Value(r_10113), Value((t2_10119 + (num(G.PI3_713) / 2.0))), Value((t2_10119 + (num(G.PI3_713) * 1.5)))}; invoke(t6989, NM(158), SITE(4765), t6990, uint32_t(5)); }); });
(void)({ const Value t6991 = c2_10045; invoke(t6991, NM(146), SITE(4766), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// pouch 22865
Value w520(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value S37_10202 = c.fn->held_()[4]; const Value tint4_10197 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ const Value t7324[] = {listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.07))}), listed({add(x_10205, Value(0.07)), Value((num(y_10206) - 0.07))}), listed({add(x_10205, Value(0.055)), add(y_10206, Value(0.07))}), listed({add(x_10205, Value(0.025)), add(y_10206, Value(0.1))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.1))}), listed({Value((num(x_10205) - 0.035)), add(y_10206, Value(0.07))})}), it_10207}; call(area5_10200, undefined, t7324, uint32_t(2)); });
(void)({ Value t7325 = add(x_10205, Value(0.01)); f518(t7325, add(y_10206, Value(0.1)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// baby 23165
Value w600(const Call& c) { (void)c;   const Value bone2_10199 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value disc_10201 = c.fn->held_()[5];   
(void)({ const Value t7694[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.08))})}), Value(0.13), ({ const Value t7695[] = {({ const Value t7696 = get(o_10203, NM(131), SITE(5057)); truthy(t7696) ? t7696 : TX(420); })}; call(tint4_10197, undefined, t7695, uint32_t(1)); })}; call(bone2_10199, undefined, t7694, uint32_t(3)); });
(void)({ const Value t7697[] = {add(x_10205, Value(0.2)), add(y_10206, Value(0.13)), Value(0.075), ({ const Value t7698[] = {({ const Value t7699 = get(o_10203, NM(115), SITE(5058)); truthy(t7699) ? t7699 : TX(421); })}; call(tint4_10197, undefined, t7698, uint32_t(1)); })}; call(disc_10201, undefined, t7697, uint32_t(4)); });
return undefined;
}
// head5 23838
Value f626(double X_10499, double Y_10500, Value N8_10346, Value ha_10347, double hs_10344) { Globals& G = *now_; 
return listed({({ Value t8529 = element(N8_10346, 0.0); add(t8529, Value((({ double t8528 = (X_10499 * num(({ const Value t8526[] = {ha_10347}; call(G.cos3_729, undefined, t8526, uint32_t(1)); }))); (t8528 - (Y_10500 * num(({ const Value t8527[] = {ha_10347}; call(G.sin3_728, undefined, t8527, uint32_t(1)); })))); }) * hs_10344))); }), ({ Value t8533 = element(N8_10346, 1.0); add(t8533, Value((({ double t8532 = (X_10499 * num(({ const Value t8530[] = {ha_10347}; call(G.sin3_728, undefined, t8530, uint32_t(1)); }))); (t8532 + (Y_10500 * num(({ const Value t8531[] = {ha_10347}; call(G.cos3_729, undefined, t8531, uint32_t(1)); })))); }) * hs_10344))); })});
}
// function 24838
Value w660(const Call& c) { (void)c;   const Value q2_10645 = c.fn->held_()[0];   
return get(q2_10645, NM(97), SITE(6466));
}
// function 26584
Value w711(const Call& c) { (void)c;   const Value c2_11245 = c.fn->held_()[0];   
return ({ const Value t11437 = c2_11245; invoke(t11437, NM(143), SITE(7323), nullptr, uint32_t(0)); });
}
// function 29292
static Sleeper g955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12265 = c[0]; 
const Value t14796 = listOf(({ const Value t14795[] = {S37_12265, TX(674), Value(2.0)}; call(G.group_968, undefined, t14795, uint32_t(3)); })); Value a2_12266 = element(t14796, 0.0); Value b_12267 = element(t14796, 1.0);
(void)(co_await Each{({ const Value t14797 = S37_12265; ({ const Value t14798[] = {({ const Value t14799 = a2_12266; ({ const Value t14800[] = {add(get(S37_12265, NM(0), SITE(9441)), Value(0.5)), get(S37_12265, NM(88), SITE(9442))}; invoke(t14799, NM(898), SITE(9443), t14800, uint32_t(2)); }); }), ({ const Value t14801 = b_12267; ({ const Value t14802[] = {Value((num(get(S37_12265, NM(0), SITE(9444))) - 0.5)), get(S37_12265, NM(88), SITE(9445))}; invoke(t14801, NM(898), SITE(9446), t14802, uint32_t(2)); }); })}; invoke(t14797, NM(240), SITE(9447), t14798, uint32_t(2)); }); })});
(void)({ const double t14803 = (-1.0); set(a2_12266, NM(96), Value(t14803), SITE(9448)); t14803; });
(void)({ const double t14804 = 1.0; set(b_12267, NM(96), Value(t14804), SITE(9449)); t14804; });
(void)(co_await Each{({ const Value t14805 = a2_12266; ({ const Value t14806[] = {TX(459), Value(2.0)}; invoke(t14805, NM(902), SITE(9450), t14806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14807[] = {S37_12265, a2_12266, b_12267, Value(14.0)}; call(G.chat_5579, undefined, t14807, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14808 = S37_12265; ({ const Value t14809[] = {({ const Value t14810 = a2_12266; ({ const Value t14811[] = {Value(1.0)}; invoke(t14810, NM(904), SITE(9451), t14811, uint32_t(1)); }); }), ({ const Value t14812 = b_12267; ({ const Value t14813[] = {Value((-1.0))}; invoke(t14812, NM(904), SITE(9452), t14813, uint32_t(1)); }); })}; invoke(t14808, NM(240), SITE(9453), t14809, uint32_t(2)); }); })});
co_return undefined;
}
Value w955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29572
Value w1007(const Call& c) { (void)c;     Value S37_12371 = c[0]; 
return ({ const Value t15436 = S37_12371; ({ const Value t15437[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15436, NM(899), SITE(9889), t15437, uint32_t(3)); }); });
}
// function 29596
static Sleeper g1012(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12378 = c[0]; 
Value l_12379 = ({ const Value t15474[] = {S37_12378, Value(function(w1013, "", 1, {}, 2)), Value(3.0)}; call(G.group_968, undefined, t15474, uint32_t(3)); });
(void)({ const Value t15475 = l_12379; ({ const Value t15476[] = {Value(function(w1014, "", 1, {}, 2))}; invoke(t15475, NM(12), SITE(9920), t15476, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15477 = S37_12378; ({ Arr* t15478 = array(1); spread(t15478, ({ const Value t15479 = l_12379; ({ const Value t15480[] = {Value(function(w1015, "", 2, {S37_12378}, 2))}; invoke(t15479, NM(41), SITE(9921), t15480, uint32_t(1)); }); })); const Value t15478r = invoke(t15477, NM(240), SITE(9922), t15478->a, uint32_t(t15478->n)); keep(t15478); t15478r; }); })});
(void)(co_await Each{({ const Value t15481 = S37_12378; ({ const Value t15482[] = {({ const Value t15483 = element(l_12379, 0.0); ({ const Value t15484[] = {TX(950), Value(5.0), made(SHAPE(98), {TX(950)})}; invoke(t15483, NM(902), SITE(9923), t15484, uint32_t(3)); }); }), ({ const Value t15485 = element(l_12379, 1.0); ({ const Value t15486[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t15485, NM(902), SITE(9924), t15486, uint32_t(3)); }); }), ({ const Value t15487 = element(l_12379, 2.0); ({ const Value t15488[] = {TX(787), Value(5.0), made(SHAPE(98), {TX(738)})}; invoke(t15487, NM(902), SITE(9925), t15488, uint32_t(3)); }); })}; invoke(t15481, NM(240), SITE(9926), t15482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15489 = element(l_12379, 0.0); ({ const Value t15490[] = {TX(459), Value(2.0)}; invoke(t15489, NM(902), SITE(9927), t15490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15491 = S37_12378; ({ const Value t15492[] = {({ const Value t15493 = element(l_12379, 0.0); ({ const Value t15494[] = {TX(459), Value(3.0)}; invoke(t15493, NM(902), SITE(9928), t15494, uint32_t(2)); }); }), ({ const Value t15495 = element(l_12379, 1.0); ({ const Value t15496[] = {TX(610), Value(3.0), made(SHAPE(204), {TX(614), get(element(l_12379, 0.0), NM(96), SITE(9929))})}; invoke(t15495, NM(902), SITE(9930), t15496, uint32_t(3)); }); }), ({ const Value t15497 = element(l_12379, 2.0); ({ const Value t15498[] = {TX(782), Value(3.0)}; invoke(t15497, NM(902), SITE(9931), t15498, uint32_t(2)); }); })}; invoke(t15491, NM(240), SITE(9932), t15492, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15499 = S37_12378; ({ Arr* t15500 = array(1); spread(t15500, ({ const Value t15501 = l_12379; ({ const Value t15502[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t15501, NM(41), SITE(9933), t15502, uint32_t(1)); }); })); const Value t15500r = invoke(t15499, NM(240), SITE(9934), t15500->a, uint32_t(t15500->n)); keep(t15500); t15500r; }); })});
(void)(co_await Each{({ const Value t15503 = S37_12378; ({ Arr* t15504 = array(1); spread(t15504, ({ const Value t15505 = l_12379; ({ const Value t15506[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15505, NM(41), SITE(9935), t15506, uint32_t(1)); }); })); const Value t15504r = invoke(t15503, NM(240), SITE(9936), t15504->a, uint32_t(t15504->n)); keep(t15504); t15504r; }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30458
static Sleeper g1131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12641 = c[0]; 
Value a2_12642 = ({ const Value t17372 = S37_12641; ({ const Value t17373[] = {TX(674), TX(35)}; invoke(t17372, NM(900), SITE(11170), t17373, uint32_t(2)); }); }); Value b_12643 = ({ const Value t17374 = S37_12641; ({ const Value t17375[] = {TX(674), TX(32)}; invoke(t17374, NM(900), SITE(11171), t17375, uint32_t(2)); }); }); Value d_12644 = ({ const Value t17376 = S37_12641; ({ const Value t17377[] = {({ const Value t17378 = S37_12641; ({ const Value t17379[] = {TX(1124), TX(946), TX(502)}; invoke(t17378, NM(899), SITE(11172), t17379, uint32_t(3)); }); }), a2_12642}; invoke(t17376, NM(901), SITE(11173), t17377, uint32_t(2)); }); }); Value e_12645 = ({ const Value t17380 = S37_12641; ({ const Value t17381[] = {({ const Value t17382[] = {S37_12641}; call(G.breed_989, undefined, t17382, uint32_t(1)); }), b_12643}; invoke(t17380, NM(901), SITE(11174), t17381, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17383 = S37_12641; ({ const Value t17384[] = {({ const Value t17385 = a2_12642; ({ const Value t17386[] = {Value((num(get(S37_12641, NM(0), SITE(11175))) - 1.8)), get(S37_12641, NM(88), SITE(11176))}; invoke(t17385, NM(898), SITE(11177), t17386, uint32_t(2)); }); }), ({ const Value t17387 = b_12643; ({ const Value t17388[] = {add(get(S37_12641, NM(0), SITE(11178)), Value(1.8)), get(S37_12641, NM(88), SITE(11179))}; invoke(t17387, NM(898), SITE(11180), t17388, uint32_t(2)); }); })}; invoke(t17383, NM(240), SITE(11181), t17384, uint32_t(2)); }); })});
(void)({ const bool t17390 = ({ const bool t17389 = true; set(e_12645, NM(903), Value(t17389), SITE(11182)); t17389; }); set(d_12644, NM(903), Value(t17390), SITE(11183)); t17390; });
(void)({ const Value t17391 = S37_12641; ({ const Value t17392[] = {TX(1135), Value((-10.0)), d_12644}; invoke(t17391, NM(882), SITE(11184), t17392, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17393 = S37_12641; ({ const Value t17394[] = {Value(1.6)}; invoke(t17393, NM(835), SITE(11185), t17394, uint32_t(1)); }); })});
(void)({ const Value t17395[] = {S37_12641, e_12645, Value((-10.0))}; call(G.bark_990, undefined, t17395, uint32_t(3)); });
(void)({ const bool t17396 = false; set(d_12644, NM(906), Value(t17396), SITE(11186)); t17396; });
(void)({ const bool t17397 = true; set(d_12644, NM(450), Value(t17397), SITE(11187)); t17397; });
(void)(co_await Each{({ const Value t17398 = d_12644; ({ const Value t17399[] = {Value((num(get(e_12645, NM(0), SITE(11188))) - 0.4)), Value((num(get(S37_12641, NM(88), SITE(11189))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t17398, NM(898), SITE(11190), t17399, uint32_t(3)); }); })});
(void)({ const Value t17400 = S37_12641; ({ const Value t17401[] = {TX(1080), Value((-6.0)), d_12644}; invoke(t17400, NM(882), SITE(11191), t17401, uint32_t(3)); }); });
Value f3_12646 = ({ const Value t17402 = S37_12641; ({ const Value t17403[] = {TX(1123), get(e_12645, NM(0), SITE(11192)), Value((num(get(S37_12641, NM(88), SITE(11193))) - 0.15))}; invoke(t17402, NM(907), SITE(11194), t17403, uint32_t(3)); }); }); Value x02_12647 = get(e_12645, NM(0), SITE(11195));
(void)({ const bool t17404 = false; set(e_12645, NM(906), Value(t17404), SITE(11196)); t17404; });
(void)({ const bool t17405 = true; set(e_12645, NM(450), Value(t17405), SITE(11197)); t17405; });
(void)({ const Value t17406 = S37_12641; ({ const Value t17407[] = {({ const Value t17408 = a2_12642; ({ const Value t17409[] = {Value((num(x02_12647) - 1.0)), get(S37_12641, NM(88), SITE(11198)), made(SHAPE(185), {Value(true)})}; invoke(t17408, NM(898), SITE(11199), t17409, uint32_t(3)); }); })}; invoke(t17406, NM(291), SITE(11200), t17407, uint32_t(1)); }); });
Value t_12648 = Value(0.0);
while (less(t_12648, Value(3.2), 0)) {
{
(void)(t_12648 = ({ Value t17410 = t_12648; add(t17410, (co_await Rest{undefined})); }));
(void)({ const double t17412 = ({ double t17411 = (num(x02_12647) - 0.25); (t17411 + (0.25 * std::sin((num(t_12648) * 13.0)))); }); set(d_12644, NM(0), Value(t17412), SITE(11201)); t17412; });
(void)({ const Value t17414 = ({ Value t17413 = add(x02_12647, Value(0.25)); add(t17413, Value((0.22 * std::sin(((num(t_12648) * 11.0) + 1.0))))); }); set(e_12645, NM(0), t17414, SITE(11202)); t17414; });
(void)({ const double t17415 = Jmax(0.0, (0.15 * std::sin((num(t_12648) * 19.0)))); set(d_12644, NM(616), Value(t17415), SITE(11203)); t17415; });
(void)({ const double t17416 = ((std::sin((num(t_12648) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12644, NM(96), Value(t17416), SITE(11204)); t17416; });
(void)({ const double t17417 = (-num(get(d_12644, NM(96), SITE(11205)))); set(e_12645, NM(96), Value(t17417), SITE(11206)); t17417; });
if (less(t_12648, Value(1.0), 1)) {
{
(void)({ const Value t17419 = ({ const Value t17418 = TX(917); set(b_12643, NM(95), t17418, SITE(11207)); t17418; }); set(a2_12642, NM(95), t17419, SITE(11208)); t17419; });
}
}
}
}
(void)({ const double t17420 = 0.0; set(d_12644, NM(616), Value(t17420), SITE(11209)); t17420; });
(void)({ const bool t17421 = true; set(f3_12646, NM(908), Value(t17421), SITE(11210)); t17421; });
(void)({ const Value t17422 = S37_12641; ({ const Value t17423[] = {TX(1136), Value((-14.0)), e_12645}; invoke(t17422, NM(882), SITE(11211), t17423, uint32_t(3)); }); });
(void)({ const Value t17424 = S37_12641; ({ const Value t17425[] = {({ const Value t17426 = d_12644; ({ const Value t17427[] = {Value((num(x02_12647) - 2.0)), Value((num(get(S37_12641, NM(88), SITE(11212))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t17426, NM(898), SITE(11213), t17427, uint32_t(3)); }); })}; invoke(t17424, NM(291), SITE(11214), t17425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17428 = e_12645; ({ const Value t17429[] = {add(x02_12647, Value(1.6)), Value((num(get(S37_12641, NM(88), SITE(11215))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t17428, NM(898), SITE(11216), t17429, uint32_t(3)); }); })});
(void)({ const Value t17430 = S37_12641; ({ const Value t17431[] = {TX(1043), Value((-12.0)), b_12643}; invoke(t17430, NM(882), SITE(11217), t17431, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17432 = S37_12641; ({ const Value t17433[] = {({ const Value t17434 = a2_12642; ({ const Value t17435[] = {TX(917), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17434, NM(902), SITE(11218), t17435, uint32_t(3)); }); }), ({ const Value t17436 = b_12643; ({ const Value t17437[] = {TX(779), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17436, NM(902), SITE(11219), t17437, uint32_t(3)); }); })}; invoke(t17432, NM(240), SITE(11220), t17433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17438 = S37_12641; ({ const Value t17439[] = {({ const Value t17440 = a2_12642; ({ const Value t17441[] = {TX(782), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17440, NM(902), SITE(11221), t17441, uint32_t(3)); }); }), ({ const Value t17442 = b_12643; ({ const Value t17443[] = {TX(913), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17442, NM(902), SITE(11222), t17443, uint32_t(3)); }); })}; invoke(t17438, NM(240), SITE(11223), t17439, uint32_t(2)); }); })});
(void)({ const bool t17447 = ({ const bool t17446 = ({ const bool t17445 = ({ const bool t17444 = false; set(e_12645, NM(903), Value(t17444), SITE(11224)); t17444; }); set(d_12644, NM(903), Value(t17445), SITE(11225)); t17445; }); set(e_12645, NM(450), Value(t17446), SITE(11226)); t17446; }); set(d_12644, NM(450), Value(t17447), SITE(11227)); t17447; });
(void)({ const bool t17449 = ({ const bool t17448 = true; set(e_12645, NM(906), Value(t17448), SITE(11228)); t17448; }); set(d_12644, NM(906), Value(t17449), SITE(11229)); t17449; });
(void)(co_await Each{({ const Value t17450 = S37_12641; ({ const Value t17451[] = {({ const Value t17452 = a2_12642; ({ const Value t17453[] = {Value((-1.0)), made(SHAPE(175), {Value(1.8)})}; invoke(t17452, NM(904), SITE(11230), t17453, uint32_t(2)); }); }), ({ const Value t17454 = b_12643; ({ const Value t17455[] = {Value(1.0)}; invoke(t17454, NM(904), SITE(11231), t17455, uint32_t(1)); }); })}; invoke(t17450, NM(240), SITE(11232), t17451, uint32_t(2)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31877
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13062 = c[0]; 
Value o_13063 = ({ const Value t20306 = S37_13062; ({ const Value t20307[] = {({ const Value t20308 = S37_13062; ({ const Value t20309[] = {TX(661), TX(711), TX(876)}; invoke(t20308, NM(899), SITE(13124), t20309, uint32_t(3)); }); }), TX(35)}; invoke(t20306, NM(900), SITE(13125), t20307, uint32_t(2)); }); }); Value c2_13064 = ({ const Value t20310 = S37_13062; ({ const Value t20311[] = {TX(900), o_13063}; invoke(t20310, NM(901), SITE(13126), t20311, uint32_t(2)); }); });
(void)({ const Value t20312 = ({ 0.0; undefined; }); set(o_13063, NM(10), t20312, SITE(13127)); t20312; });
(void)(co_await Each{({ const Value t20313 = o_13063; ({ const Value t20314[] = {get(S37_13062, NM(0), SITE(13128)), get(S37_13062, NM(88), SITE(13129)), G.slow_980}; invoke(t20313, NM(898), SITE(13130), t20314, uint32_t(3)); }); })});
(void)({ const bool t20315 = true; set(c2_13064, NM(903), Value(t20315), SITE(13131)); t20315; });
(void)({ const Value t20316 = TX(1260); set(c2_13064, NM(926), t20316, SITE(13132)); t20316; });
(void)(co_await Each{({ const Value t20317 = o_13063; ({ const Value t20318[] = {TX(50), Value(4.0)}; invoke(t20317, NM(902), SITE(13133), t20318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20319 = o_13063; ({ const Value t20320[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20319, NM(902), SITE(13134), t20320, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20321 = o_13063; ({ const Value t20322[] = {TX(752), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20321, NM(902), SITE(13135), t20322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20323 = o_13063; ({ const Value t20324[] = {TX(49), ({ const Value t20325 = S37_13062; ({ const Value t20326[] = {Value(6.0), Value(12.0)}; invoke(t20325, NM(97), SITE(13136), t20326, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t20323, NM(902), SITE(13137), t20324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20327 = o_13063; ({ const Value t20328[] = {TX(779), Value(2.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t20327, NM(902), SITE(13138), t20328, uint32_t(3)); }); })});
(void)({ const Value t20329 = TX(900); set(c2_13064, NM(926), t20329, SITE(13139)); t20329; });
(void)({ const bool t20330 = false; set(c2_13064, NM(903), Value(t20330), SITE(13140)); t20330; });
(void)(co_await Each{({ const Value t20331 = o_13063; ({ const Value t20332[] = {Value(1.0), G.slow_980}; invoke(t20331, NM(904), SITE(13141), t20332, uint32_t(2)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 32391
static Sleeper g1339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13225 = c[0]; Value a2_13226 = c[1]; Value car3_13227 = c[2]; 
Value k_13228 = ({ const Value t21369 = S37_13225; ({ const Value t21370[] = {TX(613), TX(1280), TX(315), TX(1103), TX(47), TX(196), TX(613), TX(683), TX(1281)}; invoke(t21369, NM(899), SITE(13797), t21370, uint32_t(9)); }); });
if (equal(k_13228, TX(1280))) {
{
const Value t21372 = listOf(({ const Value t21371[] = {S37_13225}; call(G.snack_992, undefined, t21371, uint32_t(1)); })); Value has8_13229 = element(t21372, 0.0); Value pose3_13230 = element(t21372, 1.0);
(void)({ const Value t21373 = has8_13229; set(a2_13226, NM(10), t21373, SITE(13798)); t21373; });
(void)({ const Value t21376 = ({ const Value t21374 = S37_13225; ({ const Value t21375[] = {TX(340), TX(419), TX(1215), TX(397)}; invoke(t21374, NM(899), SITE(13799), t21375, uint32_t(4)); }); }); set(a2_13226, NM(131), t21376, SITE(13800)); t21376; });
if (truthy(({ const Value t21377 = S37_13225; ({ const Value t21378[] = {Value(0.6)}; invoke(t21377, NM(584), SITE(13801), t21378, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21379 = a2_13226; ({ const Value t21380[] = {pose3_13230, ({ const Value t21381 = S37_13225; ({ const Value t21382[] = {Value(5.0), Value(14.0)}; invoke(t21381, NM(97), SITE(13802), t21382, uint32_t(2)); }); })}; invoke(t21379, NM(902), SITE(13803), t21380, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_13228, TX(613))) {
{
(void)({ const Value t21383 = TX(613); set(a2_13226, NM(10), t21383, SITE(13804)); t21383; });
(void)(co_await Each{({ const Value t21384 = a2_13226; ({ const Value t21385[] = {TX(664), ({ const Value t21386 = S37_13225; ({ const Value t21387[] = {Value(4.0), Value(12.0)}; invoke(t21386, NM(97), SITE(13805), t21387, uint32_t(2)); }); })}; invoke(t21384, NM(902), SITE(13806), t21385, uint32_t(2)); }); })});
if (truthy(({ const Value t21388 = S37_13225; ({ const Value t21389[] = {Value(0.12)}; invoke(t21388, NM(584), SITE(13807), t21389, uint32_t(1)); }); }))) {
{
(void)({ const Value t21390 = S37_13225; ({ const Value t21391[] = {TX(976), Value((-24.0)), a2_13226}; invoke(t21390, NM(882), SITE(13808), t21391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21392 = a2_13226; ({ const Value t21393[] = {TX(676), Value(2.4)}; invoke(t21392, NM(902), SITE(13809), t21393, uint32_t(2)); }); })});
(void)({ const Value t21394 = S37_13225; ({ const Value t21395[] = {TX(985), add(get(a2_13226, NM(0), SITE(13810)), Value(0.2)), get(a2_13226, NM(88), SITE(13811)), Value(60.0), made(SHAPE(190), {Value(0.2)})}; invoke(t21394, NM(913), SITE(13812), t21395, uint32_t(5)); }); });
(void)({ const Value t21396 = ({ 0.0; undefined; }); set(a2_13226, NM(10), t21396, SITE(13813)); t21396; });
}
}
}
} else {
if (equal(k_13228, TX(315))) {
(void)({ const double t21397 = 1.0; set(a2_13226, NM(127), Value(t21397), SITE(13814)); t21397; });
} else {
if (equal(k_13228, TX(1103))) {
{
(void)({ const Value t21398 = TX(1103); set(a2_13226, NM(10), t21398, SITE(13815)); t21398; });
}
} else {
if (equal(k_13228, TX(47))) {
(void)({ const Value t21399 = TX(804); set(a2_13226, NM(10), t21399, SITE(13816)); t21399; });
} else {
if (equal(k_13228, TX(683))) {
{
(void)({ const Value t21400 = TX(683); set(a2_13226, NM(10), t21400, SITE(13817)); t21400; });
(void)(co_await Each{({ const Value t21401 = a2_13226; ({ const Value t21402[] = {TX(915), ({ const Value t21403 = S37_13225; ({ const Value t21404[] = {Value(3.0), Value(7.0)}; invoke(t21403, NM(97), SITE(13818), t21404, uint32_t(2)); }); })}; invoke(t21401, NM(902), SITE(13819), t21402, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21407 = equal(k_13228, TX(1281)); !t21407 ? Value(t21407) : ({ const Value t21405 = S37_13225; ({ const Value t21406[] = {Value(0.4)}; invoke(t21405, NM(584), SITE(13820), t21406, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21408 = TX(1281); set(a2_13226, NM(10), t21408, SITE(13821)); t21408; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21409 = a2_13226; ({ const Value t21410[] = {add(get(car3_13227, NM(0), SITE(13822)), Value(0.3)), get(car3_13227, NM(91), SITE(13823)), made(SHAPE(198), {Value(false)})}; invoke(t21409, NM(898), SITE(13824), t21410, uint32_t(3)); }); })});
(void)({ const Value t21411 = ({ 0.0; undefined; }); set(a2_13226, NM(10), t21411, SITE(13825)); t21411; });
(void)({ const double t21412 = 0.0; set(a2_13226, NM(127), Value(t21412), SITE(13826)); t21412; });
co_return undefined;
}
Value w1339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33766
Value w1377(const Call& c) { (void)c;     Value a2_13353 = c[0]; 
return Value(({ const double t22206 = 1.0; set(a2_13353, NM(96), Value(t22206), SITE(14329)); t22206; }));
}
// paintMarks 36713
Value f1464(Value where_13784, Value q2_13687, bool big3_13692, Value name_13682, Value c2_13681, Value C4_13690) { 
if ((!truthy(get(q2_13687, NM(992), SITE(15349))) || ((!big3_13692 && !equal(name_13682, TX(1335))) && !equal(name_13682, TX(1334))))) {
return undefined;
}
(void)({ const Value t23460 = c2_13681; invoke(t23460, NM(54), SITE(15350), nullptr, uint32_t(0)); });
(void)({ const Value t23461 = c2_13681; ({ const Value t23462[] = {(equal(where_13784, TX(562)) ? get(q2_13687, NM(76), SITE(15351)) : get(q2_13687, NM(167), SITE(15352)))}; invoke(t23461, NM(262), SITE(15353), t23462, uint32_t(1)); }); });
for (Walk t23463(get(q2_13687, NM(992), SITE(15354))); t23463.next();) { const Value t23464 = listOf(t23463.now()); Value W8_13785 = element(t23464, 0.0); Value how_13786 = element(t23464, 1.0); Value p_13787 = element(t23464, 2.0); Value col_13788 = element(t23464, 3.0); Value T4_13789 = element(t23464, 4.0);
if (equal(W8_13785, where_13784)) {
{
if (equal(how_13786, TX(1336))) {
{
(void)({ const Value t23465 = element(C4_13690, col_13788); set(c2_13681, NM(49), t23465, SITE(15355)); t23465; });
(void)({ const Value t23466 = c2_13681; ({ const Value t23467[] = {p_13787}; invoke(t23466, NM(143), SITE(15356), t23467, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23468 = element(C4_13690, col_13788); set(c2_13681, NM(140), t23468, SITE(15357)); t23468; });
(void)({ const Value t23469 = T4_13789; set(c2_13681, NM(144), t23469, SITE(15358)); t23469; });
(void)({ const Value t23470 = c2_13681; ({ const Value t23471[] = {p_13787}; invoke(t23470, NM(145), SITE(15359), t23471, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23472 = c2_13681; invoke(t23472, NM(61), SITE(15360), nullptr, uint32_t(0)); });
return undefined;
}
// ink 38775
Value f1507(Value v_14225) { 
return glue({TX(1361), v_14225, TX(76)});
}
// m3 41814
Value f1568(Value s2_14700, Value ax2_14692) { Globals& G = *now_; 
return ({ const Value t25336[] = {s2_14700, ax2_14692}; call(G.make3_1151, undefined, t25336, uint32_t(2)); });
}
// still11 42613
Value f1624(Value f3_15021, Value ctx_14749, double turn4_15013) { 
(void)({ const Value t26530 = ctx_14749; invoke(t26530, NM(54), SITE(17566), nullptr, uint32_t(0)); });
(void)({ const Value t26531 = ctx_14749; ({ const Value t26532[] = {Value(turn4_15013)}; invoke(t26531, NM(531), SITE(17567), t26532, uint32_t(1)); }); });
(void)call(f3_15021, undefined, nullptr, uint32_t(0));
(void)({ const Value t26533 = ctx_14749; invoke(t26533, NM(61), SITE(17568), nullptr, uint32_t(0)); });
return undefined;
}
// billow 43876
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15211 = c[0]; Value h4_15212 = c[1]; Value seed2_15213 = c[2]; Value ph_15214 = c[3]; Value roots_15215 = c[4]; Value t27054 = c[5]; if (t27054.undef()) t27054 = Value(object()); const Value t27055 = t27054; needObject(t27055); Value t27056 = get(t27055, NM(922), SITE(17888)); if (t27056.undef()) t27056 = Value(3.0); Value gen_15216 = t27056; Value t27057 = get(t27055, NM(1113), SITE(17889)); if (t27057.undef()) t27057 = Value(7.0); Value kids2_15217 = t27057; Value t27058 = get(t27055, NM(1114), SITE(17890)); if (t27058.undef()) t27058 = Value(0.01); Value small9_15218 = t27058; Value t27059 = get(t27055, NM(1115), SITE(17891)); if (t27059.undef()) t27059 = Value(1.0); Value warp_15219 = t27059; Value t27060 = get(t27055, NM(173), SITE(17892)); if (t27060.undef()) t27060 = Value(0.06); Value foot7_15220 = t27060; Value t27061 = get(t27055, NM(737), SITE(17893)); if (t27061.undef()) t27061 = null; Value calm2_15221 = t27061; Value t27062 = get(t27055, NM(59), SITE(17894)); if (t27062.undef()) t27062 = Value(1.0); Value soft9_15222 = t27062; 
double n3_15223 = (num(w_15211) * num(h4_15212)); double W8_15224 = (num(w_15211) / num(h4_15212)); Value S37_15225 = ({ const Value t27064 = ({ const Value t27063[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17895)), t27063, uint32_t(1)); }); ({ const Value t27065[] = {Value((-1.0))}; invoke(t27064, NM(143), SITE(17896), t27065, uint32_t(1)); }); }); Value Z6_15226 = ({ const Value t27066[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17897)), t27066, uint32_t(1)); }); Value wx_15227 = ({ const Value t27067[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17898)), t27067, uint32_t(1)); }); Value wy_15228 = ({ const Value t27068[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17899)), t27068, uint32_t(1)); }); Value ox_15229 = ({ const Value t27069[] = {seed2_15213, Value(1.0)}; call(G.hash_29, undefined, t27069, uint32_t(2)); }); Value oy_15230 = ({ Value t27071 = ({ const Value t27070[] = {seed2_15213, Value(2.0)}; call(G.hash_29, undefined, t27070, uint32_t(2)); }); add(t27071, Value((num(ph_15214) * 0.01))); }); Value r_15231 = ({ const Value t27072[] = {seed2_15213, Value(31.0)}; call(G.dice3_1225, undefined, t27072, uint32_t(2)); });
{ double j_15240 = 0.0;
for (; less(Value(j_15240), h4_15212, 0); (j_15240 = (j_15240 + 1.0))) {
{
double y_15241 = (1.0 - ((j_15240 + 0.5) / num(h4_15212)));
{ double i_15242 = 0.0;
for (; less(Value(i_15242), w_15211, 0); (i_15242 = (i_15242 + 1.0))) {
{
double x_15243 = ((i_15242 + 0.5) / num(h4_15212)); Value a2_15244 = ({ const Value t27075[] = {add(Value((x_15243 * 0.8)), ox_15229), add(Value((y_15241 * 0.8)), oy_15230)}; call(G.fb_1219, undefined, t27075, uint32_t(2)); }); Value b_15245 = ({ const Value t27076[] = {add(add(Value((x_15243 * 0.8)), oy_15230), Value(0.37)), add(Value((y_15241 * 0.8)), ox_15229)}; call(G.fb_1219, undefined, t27076, uint32_t(2)); }); Value c2_15246 = ({ const Value t27077[] = {add(Value((x_15243 * 2.6)), oy_15230), add(Value((y_15241 * 2.6)), ox_15229)}; call(G.fb_1219, undefined, t27077, uint32_t(2)); });
(void)({ double t27081 = ({ double t27079 = (j_15240 * num(w_15211)); (t27079 + i_15242); }); ({ const double t27080 = (x_15243 + (num(warp_15219) * ({ double t27078 = (0.05 * num(a2_15244)); (t27078 + (0.012 * num(c2_15246))); }))); put(wx_15227, Value(t27081), Value(t27080)); t27080; }); });
(void)({ double t27085 = ({ double t27083 = (j_15240 * num(w_15211)); (t27083 + i_15242); }); ({ const double t27084 = (y_15241 + (num(warp_15219) * ({ double t27082 = (0.04 * num(b_15245)); (t27082 - (0.01 * num(c2_15246))); }))); put(wy_15228, Value(t27085), Value(t27084)); t27084; }); });
}
} }
(void)(co_await Rest{Value((num(w_15211) * 0.3))});
}
} }
Value level2_15232 = roots_15215; Value all6_15233 = ({ const Value t27086 = roots_15215; invoke(t27086, NM(197), SITE(17900), nullptr, uint32_t(0)); });
{ double g_15247 = 1.0;
for (; less(Value(g_15247), gen_15216, 0); (g_15247 = (g_15247 + 1.0))) {
{
Value next3_15248 = Value(array());
for (Walk t27088(level2_15232); t27088.next();) { const Value t27089 = listOf(t27088.now()); Value x_15249 = element(t27089, 0.0); Value y_15250 = element(t27089, 1.0); Value z_15251 = element(t27089, 2.0); Value R3_15252 = element(t27089, 3.0);
{
Value c2_15253 = (truthy(calm2_15221) ? ({ const Value t27090[] = {x_15249, y_15250}; call(calm2_15221, undefined, t27090, uint32_t(2)); }) : Value(0.0)); double m3_15254 = Jround((num(kids2_15217) * ((g_15247 == 1.0) ? 1.0 : 0.8)));
{ double k_15255 = 0.0;
for (; (k_15255 < m3_15254); (k_15255 = (k_15255 + 1.0))) {
{
Value a2_15256 = ({ Value t27095 = ({ const Value t27092[] = {Value(0.0), Value(G.TAU22_1209)}; call(r_15231, undefined, t27092, uint32_t(2)); }); add(t27095, Value(({ double t27094 = (num(ph_15214) * 0.03); (t27094 * num(({ const Value t27093[] = {Value((-1.0)), Value(1.0)}; call(r_15231, undefined, t27093, uint32_t(2)); }))); }))); }); double q2_15257 = std::sqrt(num(({ const Value t27096[] = {Value(0.05), Value(1.0)}; call(r_15231, undefined, t27096, uint32_t(2)); }))); double up6_15258 = std::sin(num(a2_15256)); double size2_15259 = (num(R3_15252) * num(({ const Value t27097[] = {Value(0.3), Value(0.6)}; call(r_15231, undefined, t27097, uint32_t(2)); }))); double far6_15260 = (0.8 + (0.1 * num(({ const Value t27098[] = {Value((-1.0)), Value(1.0)}; call(r_15231, undefined, t27098, uint32_t(2)); })))); Value keep4_15261 = call(r_15231, undefined, nullptr, uint32_t(0));
if (((((up6_15258 < (-0.2)) && less(keep4_15261, Value(0.6), 0)) || less(keep4_15261, Value((num(c2_15253) * 0.8)), 0)) || less(Value(size2_15259), small9_15218, 0))) {
continue;
}
Value Y_15262 = add(y_15250, Value((((num(R3_15252) * far6_15260) * q2_15257) * up6_15258)));
if (less(Y_15262, Value((num(foot7_15220) - (size2_15259 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27099 = next3_15248; ({ const Value t27100[] = {listed({add(x_15249, Value((((num(R3_15252) * far6_15260) * q2_15257) * std::cos(num(a2_15256))))), Y_15262, add(z_15251, Value(((num(R3_15252) * far6_15260) * std::sqrt((1.0 - ((q2_15257 * q2_15257) * 0.96)))))), Value(size2_15259)})}; invoke(t27099, NM(5), SITE(17901), t27100, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27101(next3_15248); t27101.next();) { Value q2_15263 = t27101.now();
(void)({ const Value t27102 = all6_15233; ({ const Value t27103[] = {q2_15263}; invoke(t27102, NM(5), SITE(17902), t27103, uint32_t(1)); }); });
}
(void)(level2_15232 = next3_15248);
}
} }
double done2_15234 = 0.0;
for (Walk t27104(all6_15233); t27104.next();) { const Value t27105 = listOf(t27104.now()); Value cx_15264 = element(t27105, 0.0); Value cy_15265 = element(t27105, 1.0); Value cz_15266 = element(t27105, 2.0); Value R3_15267 = element(t27105, 3.0);
{
Value m3_15268 = add(add(R3_15267, Value((0.05 * num(warp_15219)))), Value(0.02)); double i0_15269 = Jmax(0.0, std::floor(((num(cx_15264) - num(m3_15268)) * num(h4_15212)))); double i1_15270 = ({ double t27106 = (num(w_15211) - 1.0); Jmin(t27106, std::ceil((num(add(cx_15264, m3_15268)) * num(h4_15212)))); }); double j0_15271 = Jmax(0.0, std::floor((((1.0 - num(cy_15265)) - num(m3_15268)) * num(h4_15212)))); double j1_15272 = ({ double t27107 = (num(h4_15212) - 1.0); Jmin(t27107, std::ceil((num(add(Value((1.0 - num(cy_15265))), m3_15268)) * num(h4_15212)))); }); double R22_15273 = (num(R3_15267) * num(R3_15267)); double lim9_15274 = Jpow(num(add(R3_15267, Value(0.03))), 2.0); double kz_15275 = (num(R3_15267) * 0.24); double ks_15276 = (0.006 + (num(R3_15267) * 0.05));
{ double j_15277 = j0_15271;
for (; (j_15277 <= j1_15272); (j_15277 = (j_15277 + 1.0))) {
{
{ double o_15278 = ((j_15277 * num(w_15211)) + i0_15269); double e_15279 = ((j_15277 * num(w_15211)) + i1_15270);
for (; (o_15278 <= e_15279); (o_15278 = (o_15278 + 1.0))) {
{
double dx_15280 = (num(element(wx_15227, o_15278)) - num(cx_15264)); double dy_15281 = (num(element(wy_15228, o_15278)) - num(cy_15265)); double d2_15282 = ((dx_15280 * dx_15280) + (dy_15281 * dy_15281));
if ((d2_15282 > lim9_15274)) {
continue;
}
double s2_15283 = (num(R3_15267) - std::sqrt(d2_15282));
(void)({ double t27112 = o_15278; ({ const Value t27111 = (less(element(S37_15225, o_15278), Value((s2_15283 - ks_15276)), 0) ? Value(s2_15283) : (less(element(S37_15225, o_15278), Value((s2_15283 + ks_15276)), 1) ? element(S37_15225, o_15278) : ({ const Value t27110[] = {Value(s2_15283), element(S37_15225, o_15278), Value(ks_15276)}; call(G.join_1226, undefined, t27110, uint32_t(3)); }))); put(S37_15225, Value(t27112), t27111); t27111; }); });
if ((d2_15282 < R22_15273)) {
{
Value z_15284 = add(cz_15266, Value(std::sqrt((R22_15273 - d2_15282))));
(void)({ double t27117 = o_15278; ({ const Value t27116 = (({ Value t27115 = element(Z6_15226, o_15278); less(t27115, Value((num(z_15284) - kz_15275)), 0); }) ? z_15284 : (({ Value t27114 = element(Z6_15226, o_15278); less(t27114, add(z_15284, Value(kz_15275)), 1); }) ? element(Z6_15226, o_15278) : ({ const Value t27113[] = {z_15284, element(Z6_15226, o_15278), Value(kz_15275)}; call(G.join_1226, undefined, t27113, uint32_t(3)); }))); put(Z6_15226, Value(t27117), t27116); t27116; }); });
}
}
}
} }
if (((done2_15234 = (done2_15234 + ((i1_15270 - i0_15269) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15234)});
(void)(done2_15234 = 0.0);
}
}
}
} }
}
}
Value C4_15235 = ({ const Value t27118[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17903)), t27118, uint32_t(1)); }); Value box10_15236 = Value(function(w1654, "box10", 1, {Value(n3_15223), h4_15212, w_15211, S37_15225, Z6_15226}, 0));
Value B0_15237 = (co_await Each{({ const Value t27119[] = {Value(Jmax(3.0, Jround((num(h4_15212) * 0.075))))}; call(box10_15236, undefined, t27119, uint32_t(1)); })}); Value B1_15238 = (co_await Each{({ const Value t27120[] = {Value(Jmax(2.0, Jround((num(h4_15212) * 0.026))))}; call(box10_15236, undefined, t27120, uint32_t(1)); })}); Value B25_15239 = (co_await Each{({ const Value t27121[] = {Value(Jmax(1.0, Jround((num(h4_15212) * 0.009))))}; call(box10_15236, undefined, t27121, uint32_t(1)); })});
{ double o_15303 = 0.0;
for (; (o_15303 < n3_15223); (o_15303 = (o_15303 + 1.0))) {
{
if (!truthy(element(B1_15238, o_15303))) {
(void)({ double t27124 = o_15303; ({ const Value t27123 = element(B0_15237, o_15303); put(B1_15238, Value(t27124), t27123); t27123; }); });
}
if (!truthy(element(B25_15239, o_15303))) {
(void)({ double t27126 = o_15303; ({ const Value t27125 = element(B1_15238, o_15303); put(B25_15239, Value(t27126), t27125); t27125; }); });
}
Value z_15304 = (less(element(S37_15225, o_15303), Value(0.0), 1) ? element(Z6_15226, o_15303) : element(B25_15239, o_15303));
(void)({ double t27132 = o_15303; ({ const Value t27131 = ({ const Value t27127[] = {Value(({ double t27130 = (1.25 * ({ Value t27128 = element(B0_15237, o_15303); (num(t27128) - num(element(B1_15238, o_15303))); })); (t27130 + (1.5 * ({ Value t27129 = element(B1_15238, o_15303); (num(t27129) - num(element(B25_15239, o_15303))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t27127, uint32_t(3)); }); put(C4_15235, Value(t27132), t27131); t27131; }); });
(void)({ double t27141 = o_15303; ({ const Value t27140 = ({ Value t27139 = ({ Value t27137 = ({ Value t27134 = element(B0_15237, o_15303); add(t27134, Value((0.8 * ({ Value t27133 = element(B1_15238, o_15303); (num(t27133) - num(element(B0_15237, o_15303))); })))); }); add(t27137, Value(({ double t27136 = (num(soft9_15222) * 0.42); (t27136 * ({ Value t27135 = element(B25_15239, o_15303); (num(t27135) - num(element(B1_15238, o_15303))); })); }))); }); add(t27139, Value(({ double t27138 = (num(soft9_15222) * 0.05); (t27138 * (num(z_15304) - num(element(B25_15239, o_15303)))); }))); }); put(Z6_15226, Value(t27141), t27140); t27140; }); });
}
} }
(void)(co_await Rest{Value((num(w_15211) * 4.0))});
co_return made(SHAPE(305), {S37_15225, Z6_15226, C4_15235});
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 45504
Value f1691(double q3_16018, Value H6_15985, Box* i_16007, Value z_15984) { Globals& G = *now_; 
return ({ const Value t28427[] = {get(H6_15985, NM(86), SITE(18562)), Value((3400.0 + q3_16018)), i_16007->v, z_15984}; call(G.hash_29, undefined, t28427, uint32_t(4)); });
}
// far6 49901
Value f1789(Value X_16703, Value world_16681) { Globals& G = *now_; 
return ({ const Value t29856[] = {({ const Value t29857 = world_16681; ({ const Value t29858[] = {X_16703}; invoke(t29857, NM(98), SITE(19404), t29858, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t29856, uint32_t(1)); });
}
Value w1789(const Call& c) { (void)c; const Value world_16681 = c.fn->held_()[0]; return Value(f1789(c[0], world_16681)); }
// die2 50572
Value f1885(double k_17301, Value seed2_17203, Value t_17202) { Globals& G = *now_; 
return ({ const Value t30982[] = {seed2_17203, Value((2100.0 + k_17301)), Value((((num(t_17202) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30982, uint32_t(3)); });
}
// function 52288
Value w1934(const Call& c) { Globals& G = *now_; (void)c;     Value d_18067 = c[0]; 
return Value((num(d_18067) - ({ double t33054 = G.TAU32_1532; (t33054 * Jround((num(d_18067) / G.TAU32_1532))); })));
}
// function 53988
Value w2026(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_18832 = num(c.fn->held_()[2]); const double m3_18681 = num(c.fn->held_()[3]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18833 = num(c.fn->held_()[5]);  const Value t35210 = listOf(c[0]); Value a2_18835 = element(t35210, 0.0); Value b_18836 = element(t35210, 1.0); Value j_18837 = c[1]; 
return ({ const Value t35211 = c2_17714->v; const Value t35212 = element(t35211, (truthy(j_18837) ? TX(89) : TX(90))); ({ const Value t35213[] = {({ Value t35214 = X_18682->v; add(t35214, Value((((num(a2_18835) * W8_18832) * 0.5) * m3_18681))); }), Value(({ Value t35215 = y_18683->v; (num(t35215) - ((num(b_18836) * T5_18833) * m3_18681)); }))}; call(t35212, t35211, t35213, uint32_t(2)); }); });
}
// mountain 54833
Value f2093(Value t_19247, Value world_17716, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* bot_17748, Box* ground4_17804, Box* PY_17751, Box* s2_17737, Box* pale2_17806, Box* v_17724, Box* k_17734, Box* smear_17812, Box* carX_17745, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* now3_17793, Box* RG_17728, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* doy_17760) { Globals& G = *now_; 
double TZ2_19248 = 29.0;
Value a2_19249 = get(t_19247, NM(64), SITE(23238)); Value b_19250 = get(t_19247, NM(65), SITE(23239)); double xa_19252 = Jmax(num(X02_17846->v), (num(a2_19249) - 8.0)); double xb_19253 = Jmin(num(X12_17847->v), num(add(b_19250, Value(8.0))));
if ((xb_19253 <= xa_19252)) {
return undefined;
}
double n3_19254 = Jmax(2.0, std::ceil(((xb_19253 - xa_19252) / 2.5)));
Value top2_19255 = f2092(t_19247, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744); Value stone2_19256 = ({ const Value t36310[] = {({ const Value t36311 = L2_17771->v; ({ const Value t36312[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t36311, NM(237), SITE(23240), t36312, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.62)}; call(G.mixc_1468, undefined, t36310, uint32_t(3)); }); Value rock4_19257 = ({ const Value t36313[] = {stone2_19256}; call(G.css_1467, undefined, t36313, uint32_t(1)); });
(void)({ const Value t36314 = c2_17714->v; invoke(t36314, NM(141), SITE(23241), nullptr, uint32_t(0)); });
(void)({ const Value t36315 = top2_19255; ({ const Value t36316[] = {Value(function(w2095, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36315, NM(12), SITE(23242), t36316, uint32_t(1)); }); });
(void)({ const Value t36317 = c2_17714->v; ({ const Value t36318[] = {f2154(Value(xb_19253), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36317, NM(147), SITE(23243), t36318, uint32_t(2)); }); });
(void)({ const Value t36319 = c2_17714->v; ({ const Value t36320[] = {f2154(Value(xa_19252), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36319, NM(147), SITE(23244), t36320, uint32_t(2)); }); });
(void)({ const Value t36321 = c2_17714->v; invoke(t36321, NM(146), SITE(23245), nullptr, uint32_t(0)); });
(void)({ const Value t36322 = rock4_19257; set(c2_17714->v, NM(49), t36322, SITE(23246)); t36322; });
(void)({ const Value t36323[] = {Value(function(w2096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t36323, uint32_t(1)); });
(void)({ Value t36327 = c2_17714->v; ({ const Value t36326 = ({ const Value t36324[] = {({ const Value t36325[] = {stone2_19256, ground4_17804->v, Value(0.35)}; call(G.mixc_1468, undefined, t36325, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t36324, uint32_t(2)); }); set(t36327, NM(140), t36326, SITE(23247)); t36326; }); });
(void)({ const double t36328 = 1.2; set(c2_17714->v, NM(144), Value(t36328), SITE(23248)); t36328; });
(void)({ const Value t36329 = c2_17714->v; invoke(t36329, NM(141), SITE(23249), nullptr, uint32_t(0)); });
(void)({ const Value t36330 = top2_19255; ({ const Value t36331[] = {Value(function(w2097, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36330, NM(12), SITE(23250), t36331, uint32_t(1)); }); });
(void)({ const Value t36332 = c2_17714->v; invoke(t36332, NM(145), SITE(23251), nullptr, uint32_t(0)); });
(void)({ const Value t36333 = c2_17714->v; invoke(t36333, NM(54), SITE(23252), nullptr, uint32_t(0)); });
(void)({ const Value t36334 = c2_17714->v; invoke(t36334, NM(141), SITE(23253), nullptr, uint32_t(0)); });
(void)({ const Value t36335 = top2_19255; ({ const Value t36336[] = {Value(function(w2098, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36335, NM(12), SITE(23254), t36336, uint32_t(1)); }); });
(void)({ const Value t36337 = c2_17714->v; ({ const Value t36338[] = {f2154(Value(xb_19253), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36337, NM(147), SITE(23255), t36338, uint32_t(2)); }); });
(void)({ const Value t36339 = c2_17714->v; ({ const Value t36340[] = {f2154(Value(xa_19252), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t36339, NM(147), SITE(23256), t36340, uint32_t(2)); }); });
(void)({ const Value t36341 = c2_17714->v; invoke(t36341, NM(146), SITE(23257), nullptr, uint32_t(0)); });
(void)({ const Value t36342 = c2_17714->v; invoke(t36342, NM(262), SITE(23258), nullptr, uint32_t(0)); });

double y02_19260 = (std::floor(((({ double t36343 = (num(f2094(s2_17737->v, world_17716)) - 4.0); (t36343 - f2100(s2_17737->v, world_17716, a2_19249)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36344 = c2_17714->v; invoke(t36344, NM(141), SITE(23259), nullptr, uint32_t(0)); });
{ double y_19278 = (y02_19260 - 1.0);
for (; (y_19278 < (y02_19260 + 22.0)); (y_19278 = (y_19278 + 1.0))) {
{
if (less(({ const Value t36346[] = {get(world_17716, NM(86), SITE(23260)), Value(688.0), Value(y_19278)}; call(G.hash_29, undefined, t36346, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_19279 = 0.0;
for (; (i_19279 <= n3_19254); (i_19279 = (i_19279 + 1.0))) {
{
double X_19280 = (xa_19252 + (((xb_19253 - xa_19252) * i_19279) / n3_19254));
(void)({ const Value t36348 = c2_17714->v; const Value t36349 = element(t36348, (truthy(i_19279) ? TX(89) : TX(90))); ({ const Value t36350[] = {f2154(Value(X_19280), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2099(y_19278, X_19280, PY_17751, world_17716, TZ2_19248, a2_19249, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t36349, t36348, t36350, uint32_t(2)); }); });
}
} }
{ double i_19281 = n3_19254;
for (; (i_19281 >= 0.0); (i_19281 = (i_19281 - 1.0))) {
{
double X_19282 = (xa_19252 + (((xb_19253 - xa_19252) * i_19281) / n3_19254));
(void)({ const Value t36352 = c2_17714->v; ({ const Value t36353[] = {f2154(Value(X_19282), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2099(({ double t36355 = (y_19278 + 0.35); (t36355 + (0.6 * num(({ const Value t36354[] = {get(world_17716, NM(86), SITE(23261)), Value(689.0), Value(y_19278)}; call(G.hash_29, undefined, t36354, uint32_t(3)); })))); }), X_19282, PY_17751, world_17716, TZ2_19248, a2_19249, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36352, NM(147), SITE(23262), t36353, uint32_t(2)); }); });
}
} }
(void)({ const Value t36356 = c2_17714->v; invoke(t36356, NM(146), SITE(23263), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36360 = c2_17714->v; ({ const Value t36359 = ({ const Value t36357[] = {({ const Value t36358[] = {stone2_19256, pale2_17806->v, Value(0.17)}; call(G.mixc_1468, undefined, t36358, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t36357, uint32_t(2)); }); set(t36360, NM(49), t36359, SITE(23264)); t36359; }); });
(void)({ const Value t36361 = c2_17714->v; invoke(t36361, NM(143), SITE(23265), nullptr, uint32_t(0)); });
(void)({ Value t36366 = c2_17714->v; ({ const Value t36365 = ({ const Value t36362[] = {({ const Value t36363[] = {get(L2_17771->v, NM(204), SITE(23266)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t36363, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t36364[] = {Value((num(v_17724->v) / 90.0))}; call(G.clamp_25, undefined, t36364, uint32_t(1)); }))))))}; call(G.css_1467, undefined, t36362, uint32_t(2)); }); set(t36366, NM(140), t36365, SITE(23267)); t36365; }); });
(void)({ const double t36367 = 0.7; set(c2_17714->v, NM(144), Value(t36367), SITE(23268)); t36367; });
(void)({ const Value t36368 = c2_17714->v; invoke(t36368, NM(141), SITE(23269), nullptr, uint32_t(0)); });
{ double y_19283 = (-3.0);
for (; (y_19283 < 8.0); (y_19283 = (y_19283 + 1.0))) {
{
bool pen7_19284 = false;
{ double i_19285 = 0.0;
for (; (i_19285 <= n3_19254); (i_19285 = (i_19285 + 1.0))) {
{
double X_19286 = (xa_19252 + (((xb_19253 - xa_19252) * i_19285) / n3_19254)); Value H6_19287 = ({ Value t36374 = ({ Value t36373 = ({ Value t36371 = add(f2094(s2_17737->v, world_17716), Value(9.0)); add(t36371, Value((y_19283 * 4.6))); }); add(t36373, Value((3.4 * num(({ const Value t36372[] = {get(world_17716, NM(86), SITE(23270)), Value((680.0 + y_19283)), Value((X_19286 / 46.0))}; call(G.noise_30, undefined, t36372, uint32_t(3)); }))))); }); add(t36374, Value((0.06 * (X_19286 - num(s2_17737->v))))); });
if (less(({ const Value t36375[] = {get(world_17716, NM(86), SITE(23271)), Value((690.0 + y_19283)), Value((X_19286 / 26.0))}; call(G.noise_30, undefined, t36375, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_19284 = false);
continue;
}
}
Value p_19288 = listed({f2154(Value(X_19286), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(H6_19287, Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))});
if (pen7_19284) { (void)({ const Value t36376 = c2_17714->v; ({ Arr* t36377 = array(1); spread(t36377, p_19288); const Value t36377r = invoke(t36376, NM(147), SITE(23272), t36377->a, uint32_t(t36377->n)); keep(t36377); t36377r; }); });
 } else { (void)({ const Value t36378 = c2_17714->v; ({ Arr* t36379 = array(1); spread(t36379, p_19288); const Value t36379r = invoke(t36378, NM(148), SITE(23273), t36379->a, uint32_t(t36379->n)); keep(t36379); t36379r; }); });
 }
(void)(pen7_19284 = true);
}
} }
}
} }
(void)({ const Value t36380 = c2_17714->v; invoke(t36380, NM(145), SITE(23274), nullptr, uint32_t(0)); });
(void)({ const Value t36381 = c2_17714->v; invoke(t36381, NM(61), SITE(23275), nullptr, uint32_t(0)); });
double ia_19261 = Jmax(num(a2_19249), num(X02_17846->v)); double ib_19262 = Jmin(num(b_19250), num(X12_17847->v));
if ((ib_19262 <= ia_19261)) {
return undefined;
}
double q2_19263 = Jmax(2.0, std::ceil(((ib_19262 - ia_19261) / 4.0))); double roof4_19264 = 6.2;
(void)({ const Value t36382 = c2_17714->v; invoke(t36382, NM(141), SITE(23276), nullptr, uint32_t(0)); });
{ double i_19289 = 0.0;
for (; (i_19289 <= q2_19263); (i_19289 = (i_19289 + 1.0))) {
{
double X_19290 = (ia_19261 + (((ib_19262 - ia_19261) * i_19289) / q2_19263));
(void)({ const Value t36384 = c2_17714->v; ({ const Value t36385[] = {f2154(Value(X_19290), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t36386 = world_17716; ({ const Value t36387[] = {Value(X_19290)}; invoke(t36386, NM(344), SITE(23277), t36387, uint32_t(1)); }); }), Value(roof4_19264)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36384, NM(147), SITE(23278), t36385, uint32_t(2)); }); });
}
} }
{ double i_19291 = q2_19263;
for (; (i_19291 >= 0.0); (i_19291 = (i_19291 - 1.0))) {
{
double X_19292 = (ia_19261 + (((ib_19262 - ia_19261) * i_19291) / q2_19263));
(void)({ const Value t36389 = c2_17714->v; ({ const Value t36390[] = {f2154(Value(X_19292), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value((num(({ const Value t36391 = world_17716; ({ const Value t36392[] = {Value(X_19292)}; invoke(t36391, NM(344), SITE(23279), t36392, uint32_t(1)); }); })) - 0.4)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36389, NM(147), SITE(23280), t36390, uint32_t(2)); }); });
}
} }
(void)({ const Value t36393 = c2_17714->v; invoke(t36393, NM(146), SITE(23281), nullptr, uint32_t(0)); });
Value warm14_19265 = ((Jmod(num(get(t_19247, NM(11), SITE(23282))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t36397 = c2_17714->v; ({ const Value t36396 = ({ const Value t36394[] = {({ const Value t36395[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_19265, Value(0.13)}; call(G.mixc_1468, undefined, t36395, uint32_t(3)); })}; call(G.css_1467, undefined, t36394, uint32_t(1)); }); set(t36397, NM(49), t36396, SITE(23283)); t36396; }); });
(void)({ const Value t36398 = c2_17714->v; invoke(t36398, NM(143), SITE(23284), nullptr, uint32_t(0)); });
(void)({ Value t36402 = c2_17714->v; ({ const Value t36401 = ({ const Value t36399[] = {({ const Value t36400[] = {get(L2_17771->v, NM(204), SITE(23285)), warm14_19265, Value(0.3)}; call(G.mixc_1468, undefined, t36400, uint32_t(3)); }), Value(0.9)}; call(G.css_1467, undefined, t36399, uint32_t(2)); }); set(t36402, NM(140), t36401, SITE(23286)); t36401; }); });
(void)({ const double t36403 = 1.0; set(c2_17714->v, NM(144), Value(t36403), SITE(23287)); t36403; });
(void)({ const Value t36404 = c2_17714->v; invoke(t36404, NM(145), SITE(23288), nullptr, uint32_t(0)); });
double calm2_19266 = (1.0 / (1.0 + Jpow((num(v_17724->v) / 14.0), 2.0))); double gap3_19267 = 12.0;
(void)({ Value t36407 = c2_17714->v; ({ const Value t36406 = ({ const Value t36405[] = {warm14_19265, Value((0.9 - (0.35 * (1.0 - calm2_19266))))}; call(G.css_1467, undefined, t36405, uint32_t(2)); }); set(t36407, NM(49), t36406, SITE(23289)); t36406; }); });
(void)({ Value t36410 = c2_17714->v; ({ const Value t36409 = ({ const Value t36408[] = {warm14_19265, Value(((0.16 * calm2_19266) + 0.02))}; call(G.css_1467, undefined, t36408, uint32_t(2)); }); set(t36410, NM(140), t36409, SITE(23290)); t36409; }); });
{ double X_19293 = (std::ceil((ia_19261 / gap3_19267)) * gap3_19267);
for (; (X_19293 < ib_19262); (void)(X_19293 = (X_19293 + gap3_19267))) {
{
Value x_19294 = f2154(Value(X_19293), Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727); double y_19295 = f2155(Value((num(add(({ const Value t36412 = world_17716; ({ const Value t36413[] = {Value(X_19293)}; invoke(t36412, NM(344), SITE(23291), t36413, uint32_t(1)); }); }), Value(roof4_19264))) - 0.7)), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727); double W8_19296 = ({ double t36415 = (gap3_19267 * num(k_17734->v)); Jmin(t36415, ({ double t36414 = ((2.2 * num(k_17734->v)) * 0.5); (t36414 + ((num(smear_17812->v) * num(k_17734->v)) * 2.2)); })); });
(void)({ Value t36417 = c2_17714->v; ({ const double t36416 = (1.0 / (1.0 + ((W8_19296 / ((9.0 * num(k_17734->v)) / 6.0)) * 0.35))); set(t36417, NM(163), Value(t36416), SITE(23292)); t36416; }); });
(void)({ const Value t36418 = c2_17714->v; ({ const Value t36419[] = {Value((num(x_19294) - (W8_19296 / 2.0))), Value(y_19295), Value(W8_19296), Value(1.4)}; invoke(t36418, NM(243), SITE(23293), t36419, uint32_t(4)); }); });
(void)({ const double t36420 = calm2_19266; set(c2_17714->v, NM(163), Value(t36420), SITE(23294)); t36420; });
Value g_19297 = ({ const Value t36421 = c2_17714->v; ({ const Value t36422[] = {x_19294, Value(y_19295), Value(0.0), x_19294, Value(y_19295), Value((5.6 * num(k_17734->v)))}; invoke(t36421, NM(244), SITE(23295), t36422, uint32_t(6)); }); });
(void)({ const Value t36423 = g_19297; ({ const Value t36424[] = {Value(0.0), ({ const Value t36425[] = {warm14_19265, Value(0.2)}; call(G.css_1467, undefined, t36425, uint32_t(2)); })}; invoke(t36423, NM(234), SITE(23296), t36424, uint32_t(2)); }); });
(void)({ const Value t36426 = g_19297; ({ const Value t36427[] = {Value(1.0), ({ const Value t36428[] = {warm14_19265, Value(0.0)}; call(G.css_1467, undefined, t36428, uint32_t(2)); })}; invoke(t36426, NM(234), SITE(23297), t36427, uint32_t(2)); }); });
Value old3_19298 = get(c2_17714->v, NM(49), SITE(23298));
(void)({ const Value t36429 = g_19297; set(c2_17714->v, NM(49), t36429, SITE(23299)); t36429; });
(void)({ const Value t36430 = c2_17714->v; ({ const Value t36431[] = {Value((num(x_19294) - (5.6 * num(k_17734->v)))), Value(y_19295), Value((11.2 * num(k_17734->v))), Value(((roof4_19264 - 0.7) * num(k_17734->v)))}; invoke(t36430, NM(243), SITE(23300), t36431, uint32_t(4)); }); });
(void)({ const Value t36432 = old3_19298; set(c2_17714->v, NM(49), t36432, SITE(23301)); t36432; });
}
} }
(void)({ const double t36433 = 1.0; set(c2_17714->v, NM(163), Value(t36433), SITE(23302)); t36433; });
for (Walk t36434(listed({listed({a2_19249, Value(1.0)}), listed({b_19250, Value((-1.0))})})); t36434.next();) { const Value t36435 = listOf(t36434.now()); Value X_19299 = element(t36435, 0.0); Value d_19300 = element(t36435, 1.0);
if ((less(X_19299, X02_17846->v, 1) && less(X_19299, X12_17847->v, 0))) {
{
Value x_19301 = f2154(X_19299, Value(TZ2_19248), carX_17745, s2_17737, f3_17735, dz_17727); double y_19302 = f2155(({ const Value t36436 = world_17716; ({ const Value t36437[] = {X_19299}; invoke(t36436, NM(344), SITE(23303), t36437, uint32_t(1)); }); }), Value(TZ2_19248), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ Value t36441 = c2_17714->v; ({ const Value t36440 = ({ const Value t36438[] = {({ const Value t36439[] = {get(L2_17771->v, NM(63), SITE(23304)), get(L2_17771->v, NM(204), SITE(23305)), Value(0.45)}; call(G.mixc_1468, undefined, t36439, uint32_t(3)); })}; call(G.css_1467, undefined, t36438, uint32_t(1)); }); set(t36441, NM(49), t36440, SITE(23306)); t36440; }); });
(void)({ const Value t36442 = c2_17714->v; ({ const Value t36443[] = {(less(d_19300, Value(0.0), 1) ? Value((num(x_19301) - (0.9 * num(k_17734->v)))) : x_19301), Value((y_19302 - ((roof4_19264 + 1.6) * num(k_17734->v)))), Value((0.9 * num(k_17734->v))), Value(((roof4_19264 + 1.6) * num(k_17734->v)))}; invoke(t36442, NM(243), SITE(23307), t36443, uint32_t(4)); }); });
}
}
}
return undefined;
}
// chimney2 59005
Value f2323(Value K_20530, Value x_20531, Value y_20532, double w_20533, double h4_20534, Value o_20535) { Globals& G = *now_; 
const Value t38984 = K_20530; needObject(t38984); Value c2_20536 = get(t38984, NM(110), SITE(25002)); Value L2_20537 = get(t38984, NM(154), SITE(25003)); Value css11_20538 = get(t38984, NM(198), SITE(25004)); Value mixc14_20539 = get(t38984, NM(199), SITE(25005)); Value l_20541 = ({ Value t38985 = G.PROFILE_1755; element(t38985, get(o_20535, NM(9), SITE(25006))); }); Value z_20542 = get(o_20535, NM(88), SITE(25007)); Value d_20543 = get(o_20535, NM(230), SITE(25008)); Value face4_20544 = get(o_20535, NM(625), SITE(25009)); Value glowK_20546 = get(o_20535, NM(288), SITE(25010)); Value Q_20549 = ({ const Value t38986 = l_20541; ({ const Value t38987[] = {Value(function(w2328, "", 2, {x_20531, Value(w_20533), y_20532, Value(h4_20534), o_20535}, 2))}; invoke(t38986, NM(41), SITE(25011), t38987, uint32_t(1)); }); });

(void)({ const Value t38988 = c2_20536; invoke(t38988, NM(54), SITE(25012), nullptr, uint32_t(0)); });
(void)f2329(c2_20536, Q_20549, o_20535, y_20532);
(void)({ const Value t38990 = ({ const Value t38989[] = {f2326(face4_20544, mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542)}; call(css11_20538, undefined, t38989, uint32_t(1)); }); set(c2_20536, NM(49), t38990, SITE(25013)); t38990; });
(void)({ const Value t38991 = c2_20536; invoke(t38991, NM(143), SITE(25014), nullptr, uint32_t(0)); });
(void)({ const Value t38992 = c2_20536; invoke(t38992, NM(262), SITE(25015), nullptr, uint32_t(0)); });
Value X02_20551 = element(element(Q_20549, 0.0), 0.0); double W8_20552 = (num(element(({ const Value t38993 = Q_20549; ({ const Value t38994[] = {Value((-1.0))}; invoke(t38993, NM(6), SITE(25016), t38994, uint32_t(1)); }); }), 0.0)) - num(X02_20551)); double foot7_20553 = (equal(get(o_20535, NM(9), SITE(25017)), TX(1867)) ? 0.48 : 0.44);
(void)({ const Value t38996 = ({ const Value t38995[] = {f2326(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542)}; call(css11_20538, undefined, t38995, uint32_t(1)); }); set(c2_20536, NM(49), t38996, SITE(25018)); t38996; });
(void)({ const Value t38997 = c2_20536; invoke(t38997, NM(141), SITE(25019), nullptr, uint32_t(0)); });
(void)({ const Value t38998 = c2_20536; ({ const Value t38999[] = {X02_20551, add(y_20532, Value(6.0))}; invoke(t38998, NM(148), SITE(25020), t38999, uint32_t(2)); }); });
(void)({ const Value t39000 = c2_20536; ({ const Value t39001[] = {X02_20551, Value((num(y_20532) - ((h4_20534 * foot7_20553) * 0.9)))}; invoke(t39000, NM(147), SITE(25021), t39001, uint32_t(2)); }); });
double n3_20554 = 14.0;
{ double i_20570 = 0.0;
for (; (i_20570 <= n3_20554); (i_20570 = (i_20570 + 1.0))) {
(void)({ const Value t39003 = c2_20536; ({ const Value t39004[] = {add(X02_20551, Value(((W8_20552 * i_20570) / n3_20554))), Value((num(y_20532) - (h4_20534 * ((foot7_20553 - 0.03) + (0.07 * num(({ const Value t39005[] = {get(o_20535, NM(86), SITE(25022)), Value((60.0 + i_20570))}; call(G.hash_29, undefined, t39005, uint32_t(2)); })))))))}; invoke(t39003, NM(147), SITE(25023), t39004, uint32_t(2)); }); });
} }
(void)({ const Value t39006 = c2_20536; ({ const Value t39007[] = {add(X02_20551, Value(W8_20552)), add(y_20532, Value(6.0))}; invoke(t39006, NM(147), SITE(25024), t39007, uint32_t(2)); }); });
(void)({ const Value t39008 = c2_20536; invoke(t39008, NM(143), SITE(25025), nullptr, uint32_t(0)); });
(void)({ const Value t39009 = c2_20536; invoke(t39009, NM(141), SITE(25026), nullptr, uint32_t(0)); });
{ double i_20571 = 0.0;
for (; (i_20571 < 4.0); (i_20571 = (i_20571 + 1.0))) {
{
double b_20572 = (foot7_20553 * ({ double t39011 = (0.2 + (0.2 * i_20571)); (t39011 + (0.06 * num(f2324((70.0 + i_20571), o_20535)))); }));
(void)({ const Value t39012 = c2_20536; ({ const Value t39013[] = {X02_20551, Value((num(y_20532) - (h4_20534 * b_20572)))}; invoke(t39012, NM(148), SITE(25027), t39013, uint32_t(2)); }); });
{ double e_20573 = 1.0;
for (; (e_20573 <= 9.0); (e_20573 = (e_20573 + 1.0))) {
(void)({ const Value t39015 = c2_20536; ({ const Value t39016[] = {add(X02_20551, Value(((W8_20552 * e_20573) / 9.0))), Value((num(y_20532) - (h4_20534 * (b_20572 + (0.016 * (num(({ const Value t39017[] = {get(o_20535, NM(86), SITE(25028)), Value((80.0 + i_20571)), Value(e_20573)}; call(G.hash_29, undefined, t39017, uint32_t(3)); })) - 0.5))))))}; invoke(t39015, NM(147), SITE(25029), t39016, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39019 = ({ const Value t39018[] = {f2326(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542), Value(0.55)}; call(css11_20538, undefined, t39018, uint32_t(2)); }); set(c2_20536, NM(140), t39019, SITE(25030)); t39019; });
(void)({ const double t39020 = Jmax(0.7, (h4_20534 * 0.016)); set(c2_20536, NM(144), Value(t39020), SITE(25031)); t39020; });
(void)({ const Value t39021 = c2_20536; invoke(t39021, NM(145), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t39022 = c2_20536; invoke(t39022, NM(141), SITE(25033), nullptr, uint32_t(0)); });
{ double i_20574 = 0.0;
for (; (i_20574 < 3.0); (i_20574 = (i_20574 + 1.0))) {
(void)({ const Value t39024 = c2_20536; ({ const Value t39025[] = {X02_20551, Value((num(y_20532) - (h4_20534 * ({ double t39026 = (0.6 + (0.13 * i_20574)); (t39026 + (0.05 * num(f2324((90.0 + i_20574), o_20535)))); })))), Value(W8_20552), Value(Jmax(0.6, (h4_20534 * 0.018)))}; invoke(t39024, NM(235), SITE(25034), t39025, uint32_t(4)); }); });
} }
(void)({ const Value t39027 = c2_20536; ({ const Value t39028[] = {X02_20551, Value((num(y_20532) - (h4_20534 * 1.02))), Value(W8_20552), Value((h4_20534 * 0.075))}; invoke(t39027, NM(235), SITE(25035), t39028, uint32_t(4)); }); });
(void)({ const Value t39030 = ({ const Value t39029[] = {f2326(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542), Value(0.5)}; call(css11_20538, undefined, t39029, uint32_t(2)); }); set(c2_20536, NM(49), t39030, SITE(25036)); t39030; });
(void)({ const Value t39031 = c2_20536; invoke(t39031, NM(143), SITE(25037), nullptr, uint32_t(0)); });
Value shade8_20555 = f2326(({ const Value t39032[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_20544, Value(0.18)}; call(mixc14_20539, undefined, t39032, uint32_t(3)); }), mixc14_20539, L2_20537, glowK_20546, K_20530, z_20542); double hard_20556 = ({ double t39034 = ({ double t39033 = (0.24 + (0.66 * num(get(L2_20537, NM(230), SITE(25038))))); (t39033 * (0.3 + (0.7 * num(get(L2_20537, NM(231), SITE(25039)))))); }); double t39035 = (0.7 * num(glowK_20546)); Jmax(Jmax(t39034, t39035), (0.5 * num(get(L2_20537, NM(231), SITE(25040))))); });
(void)({ const Value t39036 = c2_20536; invoke(t39036, NM(141), SITE(25041), nullptr, uint32_t(0)); });
double cx_20557 = (num(x_20531) - ({ double t39037 = (num(d_20543) * w_20533); (t39037 * (0.02 + (0.06 * num(f2324(5.0, o_20535))))); })); double side7_20558 = (-num(d_20543));
(void)({ const Value t39038 = c2_20536; ({ const Value t39039[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.04))), Value((num(y_20532) - (h4_20534 * 1.1)))}; invoke(t39038, NM(148), SITE(25042), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_20536; ({ const Value t39041[] = {Value(cx_20557), Value((num(y_20532) - (h4_20534 * 0.8)))}; invoke(t39040, NM(147), SITE(25043), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_20536; ({ const Value t39043[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.05))), Value((num(y_20532) - (h4_20534 * 0.62)))}; invoke(t39042, NM(147), SITE(25044), t39043, uint32_t(2)); }); });
(void)({ const Value t39044 = c2_20536; ({ const Value t39045[] = {Value((cx_20557 - ((side7_20558 * w_20533) * 0.02))), Value((num(y_20532) - (h4_20534 * foot7_20553)))}; invoke(t39044, NM(147), SITE(25045), t39045, uint32_t(2)); }); });
(void)({ const Value t39046 = c2_20536; ({ const Value t39047[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.12))), Value((num(y_20532) - ((h4_20534 * foot7_20553) * 0.55)))}; invoke(t39046, NM(147), SITE(25046), t39047, uint32_t(2)); }); });
(void)({ const Value t39048 = c2_20536; ({ const Value t39049[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 0.06))), add(y_20532, Value(6.0))}; invoke(t39048, NM(147), SITE(25047), t39049, uint32_t(2)); }); });
(void)({ const Value t39050 = c2_20536; ({ const Value t39051[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 1.2))), add(y_20532, Value(6.0))}; invoke(t39050, NM(147), SITE(25048), t39051, uint32_t(2)); }); });
(void)({ const Value t39052 = c2_20536; ({ const Value t39053[] = {Value((cx_20557 + ((side7_20558 * w_20533) * 1.2))), Value((num(y_20532) - (h4_20534 * 1.1)))}; invoke(t39052, NM(147), SITE(25049), t39053, uint32_t(2)); }); });
(void)({ const Value t39054 = c2_20536; invoke(t39054, NM(146), SITE(25050), nullptr, uint32_t(0)); });
(void)({ const Value t39056 = ({ const Value t39055[] = {shade8_20555, Value((0.72 * hard_20556))}; call(css11_20538, undefined, t39055, uint32_t(2)); }); set(c2_20536, NM(49), t39056, SITE(25051)); t39056; });
(void)({ const Value t39057 = c2_20536; invoke(t39057, NM(143), SITE(25052), nullptr, uint32_t(0)); });
(void)({ const Value t39058 = c2_20536; invoke(t39058, NM(141), SITE(25053), nullptr, uint32_t(0)); });
double m3_20559 = Jround(num(({ const Value t39059[] = {Value((w_20533 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t39059, uint32_t(3)); })));
{ double i_20575 = 0.0;
for (; (i_20575 < m3_20559); (i_20575 = (i_20575 + 1.0))) {
{
double a2_20576 = (((({ double t39061 = (i_20575 + 0.2); (t39061 + (0.6 * num(f2324((100.0 + i_20575), o_20535)))); }) / m3_20559) * 1.8) - 0.9); Value xx_20577 = add(x_20531, Value(((a2_20576 * w_20533) * 0.5))); double y02_20578 = (num(y_20532) - (h4_20534 * (0.97 - (0.06 * num(f2324((130.0 + i_20575), o_20535)))))); double y12_20579 = (num(y_20532) - (h4_20534 * ((foot7_20553 + 0.02) + (0.12 * num(f2324((150.0 + i_20575), o_20535)))))); double t_20580 = Jmax(0.7, (w_20533 * (0.006 + (0.014 * num(f2324((170.0 + i_20575), o_20535))))));
(void)({ const Value t39062 = c2_20536; ({ const Value t39063[] = {xx_20577, Value(y02_20578)}; invoke(t39062, NM(148), SITE(25054), t39063, uint32_t(2)); }); });
(void)({ const Value t39064 = c2_20536; ({ const Value t39065[] = {add(xx_20577, Value((side7_20558 * t_20580))), Value((y02_20578 + 2.0))}; invoke(t39064, NM(147), SITE(25055), t39065, uint32_t(2)); }); });
(void)({ const Value t39066 = c2_20536; ({ const Value t39067[] = {add(xx_20577, Value(((side7_20558 * t_20580) * 1.4))), Value(y12_20579)}; invoke(t39066, NM(147), SITE(25056), t39067, uint32_t(2)); }); });
(void)({ const Value t39068 = c2_20536; ({ const Value t39069[] = {xx_20577, Value((y12_20579 + (h4_20534 * 0.03)))}; invoke(t39068, NM(147), SITE(25057), t39069, uint32_t(2)); }); });
(void)({ const Value t39070 = c2_20536; invoke(t39070, NM(146), SITE(25058), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39072 = ({ const Value t39071[] = {shade8_20555, Value(((0.6 * hard_20556) + 0.12))}; call(css11_20538, undefined, t39071, uint32_t(2)); }); set(c2_20536, NM(49), t39072, SITE(25059)); t39072; });
(void)({ const Value t39073 = c2_20536; invoke(t39073, NM(143), SITE(25060), nullptr, uint32_t(0)); });
(void)({ const Value t39074 = c2_20536; invoke(t39074, NM(141), SITE(25061), nullptr, uint32_t(0)); });
{ double i_20581 = 0.0;
for (; (i_20581 < 7.0); (i_20581 = (i_20581 + 1.0))) {
{
double a2_20582 = ((-1.0) + ((2.0 * num(({ double t39076 = i_20581; add(Value(t39076), f2324((190.0 + i_20581), o_20535)); }))) / 7.0)); Value xx_20583 = add(x_20531, Value(((a2_20582 * w_20533) * 0.5))); double y02_20584 = (num(y_20532) - ((h4_20534 * foot7_20553) * (1.0 - (0.5 * std::fabs(a2_20582)))));
(void)({ const Value t39077 = c2_20536; ({ const Value t39078[] = {xx_20583, Value(y02_20584)}; invoke(t39077, NM(148), SITE(25062), t39078, uint32_t(2)); }); });
(void)({ const Value t39079 = c2_20536; ({ const Value t39080[] = {add(xx_20583, Value(((a2_20582 * w_20533) * 0.09))), Value((y02_20584 + (h4_20534 * 0.14)))}; invoke(t39079, NM(147), SITE(25063), t39080, uint32_t(2)); }); });
(void)({ const Value t39081 = c2_20536; ({ const Value t39082[] = {add(add(xx_20583, Value(((a2_20582 * w_20533) * 0.2))), Value(2.0)), Value((y02_20584 + (h4_20534 * 0.34)))}; invoke(t39081, NM(147), SITE(25064), t39082, uint32_t(2)); }); });
(void)({ const Value t39083 = c2_20536; ({ const Value t39084[] = {add(xx_20583, Value(((a2_20582 * w_20533) * 0.1))), Value((y02_20584 + (h4_20534 * 0.2)))}; invoke(t39083, NM(147), SITE(25065), t39084, uint32_t(2)); }); });
(void)({ const Value t39085 = c2_20536; invoke(t39085, NM(146), SITE(25066), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39087 = ({ const Value t39086[] = {shade8_20555, Value((0.42 * hard_20556))}; call(css11_20538, undefined, t39086, uint32_t(2)); }); set(c2_20536, NM(49), t39087, SITE(25067)); t39087; });
(void)({ const Value t39088 = c2_20536; invoke(t39088, NM(143), SITE(25068), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39089 = less(get(K_20530, NM(307), SITE(25069)), Value(0.15), 1); t39089 ? Value(t39089) : get(o_20535, NM(209), SITE(25070)); }))) {
{
(void)({ const Value t39090 = c2_20536; invoke(t39090, NM(141), SITE(25071), nullptr, uint32_t(0)); });
{ double i_20585 = 0.0;
for (; (i_20585 < 9.0); (i_20585 = (i_20585 + 1.0))) {
{
Value xx_20586 = add(X02_20551, Value(((W8_20552 * num(({ double t39092 = i_20585; add(Value(t39092), f2324((210.0 + i_20585), o_20535)); }))) / 9.0)));
(void)({ const Value t39093 = c2_20536; ({ const Value t39094[] = {xx_20586, Value((num(y_20532) - (h4_20534 * (foot7_20553 * num(f2324((220.0 + i_20585), o_20535)))))), Value((W8_20552 * 0.09)), Value(1.0)}; invoke(t39093, NM(235), SITE(25072), t39094, uint32_t(4)); }); });
}
} }
(void)({ const Value t39095 = c2_20536; ({ const Value t39096[] = {X02_20551, Value((num(y_20532) - (h4_20534 * 1.02))), Value(W8_20552), Value((h4_20534 * 0.05))}; invoke(t39095, NM(235), SITE(25073), t39096, uint32_t(4)); }); });
(void)({ const Value t39099 = ({ const Value t39097[] = {({ const Value t39098[] = {get(L2_20537, NM(63), SITE(25074)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_20537, NM(231), SITE(25075))))))}; call(mixc14_20539, undefined, t39098, uint32_t(3)); }), Value(0.85)}; call(css11_20538, undefined, t39097, uint32_t(2)); }); set(c2_20536, NM(49), t39099, SITE(25076)); t39099; });
(void)({ const Value t39100 = c2_20536; invoke(t39100, NM(143), SITE(25077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39101 = c2_20536; invoke(t39101, NM(61), SITE(25078), nullptr, uint32_t(0)); });
(void)f2329(c2_20536, Q_20549, o_20535, y_20532);
(void)({ const Value t39106 = ({ const Value t39102[] = {({ const Value t39103[] = {get(K_20530, NM(204), SITE(25079)), get(L2_20537, NM(246), SITE(25080)), Value(((num(({ const Value t39104 = K_20530; ({ const Value t39105[] = {z_20542}; invoke(t39104, NM(264), SITE(25081), t39105, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc14_20539, undefined, t39103, uint32_t(3)); }), Value(0.7)}; call(css11_20538, undefined, t39102, uint32_t(2)); }); set(c2_20536, NM(140), t39106, SITE(25082)); t39106; });
(void)({ const double t39107 = 0.9; set(c2_20536, NM(144), Value(t39107), SITE(25083)); t39107; });
(void)({ const Value t39108 = c2_20536; invoke(t39108, NM(145), SITE(25084), nullptr, uint32_t(0)); });
return undefined;
}
// woman 66888
Value f2530(Value K_22007, Value X_22008, Value z_22009, Value i_22010, Value o_22011) { Globals& G = *now_; if (missing(o_22011)) o_22011 = Value(object()); 
Value lk_22012 = ({ const Value t42116 = K_22007; ({ const Value t42117[] = {i_22010}; invoke(t42116, NM(330), SITE(26887), t42117, uint32_t(1)); }); }); Value cl_22013 = ({ const Value t42118[] = {K_22007, i_22010}; call(G.shirtOf_2002, undefined, t42118, uint32_t(2)); }); Value P14_22014 = ({ const Value t42119[] = {K_22007, X_22008, z_22009, get(K_22007, NM(205), SITE(26888)), ({ const Value t42120 = get(o_22011, NM(96), SITE(26889)); truthy(t42120) ? t42120 : Value(1.0); })}; call(G.spot_1992, undefined, t42119, uint32_t(5)); }); Value walk4_22015 = get(o_22011, NM(93), SITE(26890)); double s2_22016 = (equal(walk4_22015, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_22015)) * 0.07));
(void)({ const Value t42121 = K_22007; ({ const Value t42122[] = {X_22008, z_22009, ({ Obj* t42123 = object(6); copyInto(t42123, lk_22012); t42123->put(NM(112), cl_22013); t42123->put(NM(113), cl_22013); t42123->put(NM(125), Value(1.0)); t42123->put(NM(126), ({ Value t42125 = G.CLOTH3_2000; element(t42125, double(i32((num(({ const Value t42124[] = {i_22010, Value(502.0)}; call(G.hash_29, undefined, t42124, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t42123, o_22011); Value{t42123}; })}; invoke(t42121, NM(107), SITE(26891), t42122, uint32_t(3)); }); });
Value mat5_22017 = get(K_22007, NM(183), SITE(26892));
(void)({ mat5_22017; undefined; });
Value rgb8_22018 = ({ const Value t42126 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t42127[] = {Value(function(w2531, "", 1, {cl_22013}, 2))}; invoke(t42126, NM(41), SITE(26893), t42127, uint32_t(1)); }); }); Value col_22019 = ({ const Value t42128 = K_22007; ({ const Value t42129[] = {({ const Value t42130 = K_22007; ({ const Value t42131[] = {({ const Value t42132 = K_22007; ({ const Value t42133[] = {z_22009, ({ const Value t42134 = get(K_22007, NM(154), SITE(26894)); ({ const Value t42135[] = {rgb8_22018}; invoke(t42134, NM(237), SITE(26895), t42135, uint32_t(1)); }); })}; invoke(t42132, NM(256), SITE(26896), t42133, uint32_t(2)); }); }), get(get(K_22007, NM(154), SITE(26897)), NM(63), SITE(26898)), Value((0.35 * num(get(get(K_22007, NM(154), SITE(26899)), NM(189), SITE(26900)))))}; invoke(t42130, NM(199), SITE(26901), t42131, uint32_t(3)); }); })}; invoke(t42128, NM(198), SITE(26902), t42129, uint32_t(1)); }); });
(void)({ const Value t42136 = P14_22014; ({ const Value t42137[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_22016)), Value(0.16)}), listed({Value((0.24 + s2_22016)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_22019}; invoke(t42136, NM(211), SITE(26903), t42137, uint32_t(2)); }); });
(void)({ const Value t42138 = P14_22014; ({ const Value t42139[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t42140 = K_22007; ({ const Value t42141[] = {G.WHITE10_1986, Value(0.35)}; invoke(t42140, NM(198), SITE(26904), t42141, uint32_t(2)); }); }), Value(0.8)}; invoke(t42138, NM(213), SITE(26905), t42139, uint32_t(3)); }); });
return P14_22014;
}
// function 86123
Value w3028(const Call& c) { (void)c;   const Value Q_26113 = c.fn->held_()[0];  Value q2_26128 = c[0]; 
return add(({ const Value t51061 = Q_26113; ({ const Value t51062[] = {q2_26128}; invoke(t51061, NM(342), SITE(32176), t51062, uint32_t(1)); }); }), Value(0.3));
}
// function 86221
Value w3046(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1];   
return f3057(K_26175, Q_26176, 48.0, 1.0, 4.2, 74.0);
}
// P14 87049
Value f3119(Value q2_26769, Value K_26762, Value L2_26767) { 
return ({ const Value t52723 = K_26762; ({ const Value t52724[] = {({ const Value t52725 = L2_26767; ({ const Value t52726[] = {q2_26769}; invoke(t52725, NM(237), SITE(33154), t52726, uint32_t(1)); }); }), get(L2_26767, NM(63), SITE(33155)), Value(0.12)}; invoke(t52723, NM(199), SITE(33156), t52724, uint32_t(3)); }); });
}
Value w3119(const Call& c) { (void)c; const Value K_26762 = c.fn->held_()[0]; const Value L2_26767 = c.fn->held_()[1]; return Value(f3119(c[0], K_26762, L2_26767)); }
// tone 88214
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27405 = c.fn->held_()[0];  Value v_27409 = c[0]; 
return ({ const Value t54044[] = {K_27405, ({ const Value t54045[] = {v_27409}; call(G.hexa_2667, undefined, t54045, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2652, undefined, t54044, uint32_t(3)); });
}
// r 88752
Value f3221(double n3_27505, Value o_27481, Box* i_27499) { Globals& G = *now_; 
return ({ const Value t54252[] = {Value(Jmod(std::fabs(num(({ const Value t54253 = get(o_27481, NM(1), SITE(34111)); truthy(t54253) ? t54253 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_27505)), i_27499->v}; call(G.hash_29, undefined, t54252, uint32_t(3)); });
}
// paddies2 91055
Value f3291(Value K_28030, Value n3_28031, Value z_28032, Value i0_28033, Value N8_28034, Value x02_28035, Value dx_28036, Value SP_28037, Value Y_28038) { Globals& G = *now_; 
const Value t55412 = K_28030; needObject(t55412); Value c2_28039 = get(t55412, NM(110), SITE(34854)); Value L2_28040 = get(t55412, NM(154), SITE(34855)); Value css11_28041 = get(t55412, NM(198), SITE(34856)); Value mixc14_28042 = get(t55412, NM(199), SITE(34857)); Value world_28043 = get(t55412, NM(101), SITE(34858)); Value land_28044 = get(t55412, NM(63), SITE(34859)); Value PX_28045 = get(t55412, NM(268), SITE(34860)); Value PY_28046 = get(t55412, NM(269), SITE(34861)); Value tone3_28047 = get(t55412, NM(256), SITE(34862)); Value W8_28048 = element(G.PLOT2_2847, z_28032); Value z2_28049 = ({ Value t55413 = G.ROWS5_2787; element(t55413, add(n3_28031, Value(1.0))); }); Value sd_28050 = get(world_28043, NM(86), SITE(34863)); Value d0_28051 = ({ const Value t55414[] = {K_28030}; call(G.dayOf2_2789, undefined, t55414, uint32_t(1)); }); double dx2_28052 = ({ double t55415 = (num(get(K_28030, NM(1447), SITE(34864))) * num(z2_28049)); (t55415 / num(get(K_28030, NM(166), SITE(34865)))); }); Value bunds_28055 = Value(array()); Value rows3_28056 = Value(object()); double m3_28057 = ({ Value t55416 = get(K_28030, NM(166), SITE(34866)); (num(t55416) / num(add(z2_28049, get(K_28030, NM(257), SITE(34867))))); }); bool white2_28058 = less(get(K_28030, NM(307), SITE(34868)), Value(0.35), 1);
{ Box* i_28063 = box(Value((std::floor(((num(i0_28033) * num(dx_28036)) / num(W8_28048))) - 1.0))); double b_28064 = (std::ceil(((num(add(i0_28033, N8_28034)) * num(dx_28036)) / num(W8_28048))) + 1.0);
for (bool t55417 = false;; t55417 = true) { if (t55417) { i_28063 = box(i_28063->v); (i_28063->v = Value((num(i_28063->v) + 1.0)));
 } if (!less(i_28063->v, Value(b_28064), 2)) break;
{
double X_28066 = (num(({ Value t55418 = i_28063->v; add(t55418, Value((0.1 * num(f3294(9.0, sd_28050, i_28063, n3_28031))))); })) * num(W8_28048)); double xb_28067 = (num(({ Value t55420 = add(i_28063->v, Value(1.0)); add(t55420, Value((0.1 * num(({ const Value t55419[] = {sd_28050, Value(3409.0), add(i_28063->v, Value(1.0)), n3_28031}; call(G.hash_29, undefined, t55419, uint32_t(4)); }))))); })) * num(W8_28048)); Value kind3_28068 = ({ const Value t55421 = world_28043; ({ const Value t55422[] = {Value(((X_28066 + xb_28067) / 2.0)), Value(function(w3295, "", 1, {}, 2))}; invoke(t55421, NM(274), SITE(34869), t55422, uint32_t(2)); }); });
if ((((less(kind3_28068, Value(0.75), 0) || less(f3294(0.0, sd_28050, i_28063, n3_28031), Value(0.9), 1)) || less(({ const Value t55423 = land_28044; ({ const Value t55424[] = {Value(X_28066), z_28032}; invoke(t55423, NM(278), SITE(34870), t55424, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t55430 = ({ Value t55429 = ({ const Value t55425 = land_28044; ({ const Value t55426[] = {Value(((X_28066 + xb_28067) / 2.0)), z_28032}; invoke(t55425, NM(6), SITE(34871), t55426, uint32_t(2)); }); }); (num(t55429) - num(({ const Value t55427 = world_28043; ({ const Value t55428[] = {Value(X_28066)}; invoke(t55427, NM(344), SITE(34872), t55428, uint32_t(1)); }); }))); }); (t55430 > (5.0 + (3.0 * num(f3294(8.0, sd_28050, i_28063, n3_28031))))); }))) {
continue;
}
Value l1_28069 = ({ const Value t55431[] = {Value(X_28066), z_28032}; call(PX_28045, undefined, t55431, uint32_t(2)); }); Value r12_28070 = ({ const Value t55432[] = {Value(xb_28067), z_28032}; call(PX_28045, undefined, t55432, uint32_t(2)); }); Value l2_28071 = ({ const Value t55433[] = {Value(X_28066), z2_28049}; call(PX_28045, undefined, t55433, uint32_t(2)); }); Value r22_28072 = ({ const Value t55434[] = {Value(xb_28067), z2_28049}; call(PX_28045, undefined, t55434, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_28070), num(r22_28072))), get(get(K_28030, NM(212), SITE(34873)), NM(0), SITE(34874)), 0) || less(Value(Jmin(num(l1_28069), num(l2_28071))), get(K_28030, NM(272), SITE(34875)), 1))) {
continue;
}
Value ya_28073 = f3292(X_28066, dx_28036, i0_28033, N8_28034, Y_28038); Value yb_28074 = f3292(xb_28067, dx_28036, i0_28033, N8_28034, Y_28038); Value yc_28075 = f3293(X_28066, PY_28046, land_28044, n3_28031, K_28030, dx2_28052, z2_28049); Value yd_28076 = f3293(xb_28067, PY_28046, land_28044, n3_28031, K_28030, dx2_28052, z2_28049);
if ((less(yc_28075, add(ya_28073, Value(0.8)), 0) && less(yd_28076, add(yb_28074, Value(0.8)), 0))) {
continue;
}

const Value t55436 = listOf(({ const Value t55435[] = {add(d0_28051, Value(((num(f3294(1.0, sd_28050, i_28063, n3_28031)) - 0.5) * 16.0)))}; call(G.crop2_2795, undefined, t55435, uint32_t(1)); })); Value k_28079 = element(t55436, 0.0); Value u_28080 = element(t55436, 1.0);
if (less(f3294(7.0, sd_28050, i_28063, n3_28031), Value(0.1), 0)) {
(void)(k_28079 = TX(2187));
}
bool wet6_28081 = ((equal(k_28079, TX(47)) || equal(k_28079, TX(13))) || ((equal(k_28079, TX(1968)) && less(get(get(K_28030, NM(102), SITE(34876)), NM(468), SITE(34877)), Value(0.5), 1)) && less(f3294(2.0, sd_28050, i_28063, n3_28031), Value(0.4), 0)));
(void)f3297(c2_28039, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076);
if ((wet6_28081 && !white2_28058)) {
{
(void)({ const Value t55438 = ({ const Value t55437[] = {K_28030}; call(G.sheen_2107, undefined, t55437, uint32_t(1)); }); set(c2_28039, NM(49), t55438, SITE(34878)); t55438; });
(void)({ const Value t55439 = c2_28039; invoke(t55439, NM(143), SITE(34879), nullptr, uint32_t(0)); });
if (equal(k_28079, TX(13))) {
{
(void)({ const Value t55444 = ({ const Value t55440[] = {({ const Value t55441[] = {z_28032, ({ const Value t55442 = L2_28040; ({ const Value t55443[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t55442, NM(237), SITE(34880), t55443, uint32_t(1)); }); })}; call(tone3_28047, undefined, t55441, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_28080))))}; call(css11_28041, undefined, t55440, uint32_t(2)); }); set(c2_28039, NM(49), t55444, SITE(34881)); t55444; });
(void)({ const Value t55445 = c2_28039; invoke(t55445, NM(143), SITE(34882), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_28086 = (equal(k_28079, TX(2187)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_28079, TX(20)) ? ({ const Value t55446[] = {({ const Value t55447[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t55448[] = {u_28080, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t55448, uint32_t(3)); })}; call(mixc14_28042, undefined, t55447, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t55450 = (num(({ const Value t55449[] = {u_28080, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t55449, uint32_t(3)); })) * 0.7); (t55450 + (num(f3294(3.0, sd_28050, i_28063, n3_28031)) * 0.12)); }))}; call(mixc14_28042, undefined, t55446, uint32_t(3)); }) : (equal(k_28079, TX(1967)) ? ({ const Value t55451[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t55452[] = {add(u_28080, Value((0.3 * (num(f3294(3.0, sd_28050, i_28063, n3_28031)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t55452, uint32_t(3)); })}; call(mixc14_28042, undefined, t55451, uint32_t(3)); }) : ({ const Value t55453[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3294(4.0, sd_28050, i_28063, n3_28031)}; call(mixc14_28042, undefined, t55453, uint32_t(3)); }))));
(void)({ const Value t55460 = ({ const Value t55454[] = {({ const Value t55455[] = {z_28032, ({ const Value t55456 = K_28030; ({ const Value t55457[] = {({ const Value t55458 = L2_28040; ({ const Value t55459[] = {q2_28086}; invoke(t55458, NM(237), SITE(34883), t55459, uint32_t(1)); }); }), Value(1.0)}; invoke(t55456, NM(253), SITE(34884), t55457, uint32_t(2)); }); })}; call(tone3_28047, undefined, t55455, uint32_t(2)); })}; call(css11_28041, undefined, t55454, uint32_t(1)); }); set(c2_28039, NM(49), t55460, SITE(34885)); t55460; });
(void)({ const Value t55461 = c2_28039; invoke(t55461, NM(143), SITE(34886), nullptr, uint32_t(0)); });
}
}
if (((less(z_28032, Value(260.0), 2) && less(get(L2_28040, NM(231), SITE(34887)), Value(0.05), 1)) && !white2_28058)) {
{
Value e1_28087 = ({ const Value t55462[] = {Value(Jround(({ double t55463 = (num(r22_28072) - num(l2_28071)); (t55463 / (equal(k_28079, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t55462, uint32_t(3)); }); Value G15_28088 = ({ const Value t55465 = rows3_28056; const Value t55466 = k_28079; Value t55464 = element(t55465, t55466); if (!truthy(t55464)) { t55464 = made(SHAPE(515), {({ Value t55467 = made(SHAPE(516), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t55467, k_28079); }), Value(array())}); put(t55465, t55466, t55464); } t55464; });
if (!equal(k_28079, TX(47))) {
{ double e_28089 = 1.0;
for (; less(Value(e_28089), e1_28087, 0); (e_28089 = (e_28089 + 1.0))) {
(void)({ const Value t55469 = get(G15_28088, NM(168), SITE(34888)); ({ const Value t55470[] = {listed({f3296((e_28089 / num(e1_28087)), 0.04, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(({ double t55471 = (e_28089 / num(e1_28087)); (t55471 + (0.004 * (num(f3294(6.0, sd_28050, i_28063, n3_28031)) - 0.5))); }), 0.97, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)})}; invoke(t55469, NM(5), SITE(34889), t55470, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t55472 = bunds_28055; ({ const Value t55473[] = {listed({f3296(0.0, 0.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)}), listed({f3296(0.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076), f3296(1.0, 1.0, l1_28069, r12_28070, l2_28071, r22_28072, ya_28073, yb_28074, yc_28075, yd_28076)})}; invoke(t55472, NM(5), SITE(34890), t55473, uint32_t(2)); }); });
}
} }
for (Keys t55474(rows3_28056); t55474.next();) { Value k_28090 = t55474.now();
{
Value q2_28091 = element(rows3_28056, k_28090);
(void)({ const Value t55475 = c2_28039; invoke(t55475, NM(141), SITE(34891), nullptr, uint32_t(0)); });
for (Walk t55476(get(q2_28091, NM(168), SITE(34892))); t55476.next();) { const Value t55477 = listOf(t55476.now()); Value a2_28092 = element(t55477, 0.0); Value b_28093 = element(t55477, 1.0);
{
(void)({ const Value t55478 = c2_28039; ({ const Value t55479[] = {element(a2_28092, 0.0), element(a2_28092, 1.0)}; invoke(t55478, NM(148), SITE(34893), t55479, uint32_t(2)); }); });
(void)({ const Value t55480 = c2_28039; ({ const Value t55481[] = {element(b_28093, 0.0), element(b_28093, 1.0)}; invoke(t55480, NM(147), SITE(34894), t55481, uint32_t(2)); }); });
}
}
if (equal(k_28090, TX(13))) {
(void)({ const Value t55482 = c2_28039; ({ const Value t55483[] = {listed({Value(1.3), Value(2.4)})}; invoke(t55482, NM(1105), SITE(34895), t55483, uint32_t(1)); }); });
}
if (equal(k_28090, TX(1968))) {
(void)({ const Value t55484 = c2_28039; ({ const Value t55485[] = {listed({Value(1.6), Value(1.8)})}; invoke(t55484, NM(1105), SITE(34896), t55485, uint32_t(1)); }); });
}
(void)({ const Value t55489 = ({ const Value t55486[] = {({ const Value t55487 = L2_28040; ({ const Value t55488[] = {get(q2_28091, NM(529), SITE(34897))}; invoke(t55487, NM(237), SITE(34898), t55488, uint32_t(1)); }); }), Value((equal(k_28090, TX(13)) ? 0.8 : 0.28))}; call(css11_28041, undefined, t55486, uint32_t(2)); }); set(c2_28039, NM(140), t55489, SITE(34899)); t55489; });
(void)({ const double t55490 = (equal(k_28090, TX(13)) ? 1.1 : 0.7); set(c2_28039, NM(144), Value(t55490), SITE(34900)); t55490; });
(void)({ const Value t55491 = c2_28039; invoke(t55491, NM(145), SITE(34901), nullptr, uint32_t(0)); });
(void)({ const Value t55492 = c2_28039; ({ const Value t55493[] = {Value(array())}; invoke(t55492, NM(1105), SITE(34902), t55493, uint32_t(1)); }); });
}
}
(void)({ const Value t55494 = c2_28039; invoke(t55494, NM(141), SITE(34903), nullptr, uint32_t(0)); });
for (Walk t55495(bunds_28055); t55495.next();) { const Value t55496 = listOf(t55495.now()); Value a2_28094 = element(t55496, 0.0); Value b_28095 = element(t55496, 1.0);
{
(void)({ const Value t55497 = c2_28039; ({ const Value t55498[] = {element(a2_28094, 0.0), element(a2_28094, 1.0)}; invoke(t55497, NM(148), SITE(34904), t55498, uint32_t(2)); }); });
(void)({ const Value t55499 = c2_28039; ({ const Value t55500[] = {element(b_28095, 0.0), element(b_28095, 1.0)}; invoke(t55499, NM(147), SITE(34905), t55500, uint32_t(2)); }); });
}
}
(void)({ const Value t55508 = ({ const Value t55501[] = {({ const Value t55502[] = {({ const Value t55503[] = {z_28032, ({ const Value t55504 = K_28030; ({ const Value t55505[] = {({ const Value t55506 = L2_28040; ({ const Value t55507[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t55506, NM(237), SITE(34906), t55507, uint32_t(1)); }); }), Value(1.0)}; invoke(t55504, NM(253), SITE(34907), t55505, uint32_t(2)); }); })}; call(tone3_28047, undefined, t55503, uint32_t(2)); }), get(L2_28040, NM(63), SITE(34908)), Value(0.2)}; call(mixc14_28042, undefined, t55502, uint32_t(3)); }), Value(0.95)}; call(css11_28041, undefined, t55501, uint32_t(2)); }); set(c2_28039, NM(140), t55508, SITE(34909)); t55508; });
(void)({ const Value t55510 = ({ const Value t55509[] = {Value((0.42 * m3_28057)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t55509, uint32_t(3)); }); set(c2_28039, NM(144), t55510, SITE(34910)); t55510; });
(void)({ const Value t55511 = c2_28039; invoke(t55511, NM(145), SITE(34911), nullptr, uint32_t(0)); });
return undefined;
}
// frontsCity 92512
Value f3442(Value K_29162) { Globals& G = *now_; 
Value l_29163 = ({ const Value t58035 = listed({Value((num(get(K_29162, NM(99), SITE(36207))) - 40.0)), get(K_29162, NM(64), SITE(36208)), add(get(K_29162, NM(100), SITE(36209)), Value(40.0))}); ({ const Value t58036[] = {Value(function(w3443, "", 1, {K_29162}, 2))}; invoke(t58035, NM(41), SITE(36210), t58036, uint32_t(1)); }); });
if (truthy(({ const Value t58037 = l_29163; ({ const Value t58038[] = {TX(2191)}; invoke(t58037, NM(249), SITE(36211), t58038, uint32_t(1)); }); }))) {
(void)({ Value t58039 = listed({TX(2191)}); Value t58040 = get(G.cellOf_2883, NM(485), SITE(36212)); f3323(K_29162, 62.0, 16.0, t58039, t58040, made(SHAPE(423), {Value(true)})); });
}
return undefined;
}
Value w3442(const Call& c) { (void)c;  return Value(f3442(c[0])); }
// function 93041
Value w3480(const Call& c) { (void)c;     Value w_29428 = c[0]; 
return Value(less(lengthOf(w_29428, SITE(36572)), Value(4.0), 0));
}
// box10 97728
Value f3613(Value a0_30491, Value a1_30492, double b0_30493, double b1_30494, Value H7_30495, Value R4_30496, Value wall5_30497, Value roof5_30498, Value flat9_30499, Value snow2_30451, Value L2_30441, Value wood4_30476, Value q2_30465, double v_30478, Value side7_30456, Value y02_30467, Value out8_30442) { Globals& G = *now_; 
Value top2_30500 = ({ const Value t61131 = snow2_30451; truthy(t61131) ? t61131 : roof5_30498; }); double m3_30501 = (num(add(a0_30491, a1_30492)) / 2.0); double d_30502 = ((b0_30493 + b1_30494) / 2.0);
(void)({ const Value t61132 = L2_30441; ({ const Value t61133[] = {f3612(a0_30491, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.92), Value(3.0)}; invoke(t61132, NM(1605), SITE(37732), t61133, uint32_t(6)); }); });
(void)({ const Value t61134 = L2_30441; ({ const Value t61135[] = {f3612(a0_30491, b1_30494, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.76), Value(3.0)}; invoke(t61134, NM(1605), SITE(37733), t61135, uint32_t(6)); }); });
(void)({ const Value t61136 = L2_30441; ({ const Value t61137[] = {f3612(a1_30492, b0_30493, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b1_30494, Value((-1.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(wall5_30497, 0.7), Value(3.0)}; invoke(t61136, NM(1605), SITE(37734), t61137, uint32_t(6)); }); });
if (truthy(flat9_30499)) {
{
(void)({ const Value t61138 = L2_30441; ({ const Value t61139[] = {({ double t61140 = (num(a0_30491) - 0.5); f3612(Value(t61140), (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61141 = add(a1_30492, Value(0.5)); f3612(t61141, (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61142 = (num(a1_30492) - 0.6); f3612(Value(t61142), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61143 = add(a0_30491, Value(0.6)); f3612(t61143, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 1.0), Value(3.0)}; invoke(t61138, NM(1605), SITE(37735), t61139, uint32_t(6)); }); });
(void)({ const Value t61144 = L2_30441; ({ const Value t61145[] = {f3612(Value((num(a0_30491) - 0.5)), b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), ({ double t61146 = (num(a0_30491) - 0.5); f3612(Value(t61146), (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61147 = add(a0_30491, Value(0.6)); f3612(t61147, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61148 = add(a0_30491, Value(0.6)); f3612(t61148, d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 0.84), Value(3.0)}; invoke(t61144, NM(1605), SITE(37736), t61145, uint32_t(6)); }); });
(void)({ const Value t61149 = L2_30441; ({ const Value t61150[] = {({ Value t61151 = add(a1_30492, Value(0.5)); f3612(t61151, (b0_30493 - 0.5), Value((num(H7_30495) - 0.1)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(add(a1_30492, Value(0.5)), b1_30494, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), ({ double t61152 = (num(a1_30492) - 0.6); f3612(Value(t61152), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61153 = (num(a1_30492) - 0.6); f3612(Value(t61153), d_30502, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3609(top2_30500, 0.8), Value(3.0)}; invoke(t61149, NM(1605), SITE(37737), t61150, uint32_t(6)); }); });
}
} else {
{
Value g_30504 = f3609(({ const Value t61154 = wood4_30476; truthy(t61154) ? t61154 : wall5_30497; }), 0.9);
(void)({ const Value t61155 = L2_30441; ({ const Value t61156[] = {f3612(a0_30491, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, b0_30493, H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b0_30493, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b0_30493, add(H7_30495, R4_30496), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), g_30504, Value(3.0)}; invoke(t61155, NM(1605), SITE(37738), t61156, uint32_t(6)); }); });
if (truthy(wood4_30476)) {
(void)({ const Value t61157 = L2_30441; ({ const Value t61158[] = {f3612(a0_30491, (b0_30493 - 0.05), Value((num(H7_30495) * 0.45)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, (b0_30493 - 0.05), Value((num(H7_30495) * 0.45)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a1_30492, (b0_30493 - 0.05), H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(a0_30491, (b0_30493 - 0.05), H7_30495, q2_30465, v_30478, side7_30456, y02_30467, out8_30442), g_30504, Value(3.0)}; invoke(t61157, NM(1605), SITE(37739), t61158, uint32_t(6)); }); });
}
(void)({ const Value t61159 = L2_30441; ({ const Value t61160[] = {({ double t61161 = (num(a0_30491) - 0.6); f3612(Value(t61161), b1_30494, Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61162 = (num(a0_30491) - 0.6); f3612(Value(t61162), (b0_30493 - 0.7), Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(Value(m3_30501), (b0_30493 - 0.7), add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), b1_30494, add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(top2_30500, 0.98), Value(3.0)}; invoke(t61159, NM(1605), SITE(37740), t61160, uint32_t(6)); }); });
(void)({ const Value t61163 = L2_30441; ({ const Value t61164[] = {({ Value t61165 = add(a1_30492, Value(0.6)); f3612(t61165, (b0_30493 - 0.7), Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61166 = add(a1_30492, Value(0.6)); f3612(t61166, b1_30494, Value((num(H7_30495) - 0.5)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), f3612(Value(m3_30501), b1_30494, add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3612(Value(m3_30501), (b0_30493 - 0.7), add(add(H7_30495, R4_30496), Value(0.2)), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), f3609(top2_30500, 0.86), Value(3.0)}; invoke(t61163, NM(1605), SITE(37741), t61164, uint32_t(6)); }); });
}
}
double N8_30503 = Jmax(1.0, Jround(((num(a1_30492) - num(a0_30491)) / 3.4)));
{ double f3_30505 = 0.0;
for (; ({ double t61168 = f3_30505; (t61168 < (less(H7_30495, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_30505 = (f3_30505 + 1.0))) {
{ double e_30506 = 0.0;
for (; (e_30506 < N8_30503); (e_30506 = (e_30506 + 1.0))) {
{
Value c2_30507 = ({ const Value t61170[] = {a0_30491, a1_30492, Value(((e_30506 + 0.5) / N8_30503))}; call(G.mix_26, undefined, t61170, uint32_t(3)); });
(void)({ const Value t61171 = L2_30441; ({ const Value t61172[] = {({ double t61173 = (num(c2_30507) - 0.5); f3612(Value(t61173), (b0_30493 - 0.08), Value((1.0 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61174 = add(c2_30507, Value(0.5)); f3612(t61174, (b0_30493 - 0.08), Value((1.0 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ Value t61175 = add(c2_30507, Value(0.5)); f3612(t61175, (b0_30493 - 0.08), Value((2.2 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), ({ double t61176 = (num(c2_30507) - 0.5); f3612(Value(t61176), (b0_30493 - 0.08), Value((2.2 + (f3_30505 * 2.7))), q2_30465, v_30478, side7_30456, y02_30467, out8_30442); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t61171, NM(1605), SITE(37742), t61172, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// sheetOf 98834
Value f3697(Value tone3_31087, Value key7_31088, double w_31089) { Globals& G = *now_; if (missing(w_31089)) w_31089 = 32.0; 
Value s2_31090 = ({ const Value t61965 = G.kept7_3125; ({ const Value t61966[] = {key7_31088}; invoke(t61965, NM(159), SITE(38131), t61966, uint32_t(1)); }); });
if (!truthy(s2_31090)) {
{
if (less(get(G.kept7_3125, NM(160), SITE(38132)), Value(3.0), 1)) {
(void)({ const Value t61967 = G.kept7_3125; ({ const Value t61968[] = {get(({ const Value t61970 = ({ const Value t61969 = G.kept7_3125; invoke(t61969, NM(421), SITE(38133), nullptr, uint32_t(0)); }); invoke(t61970, NM(474), SITE(38134), nullptr, uint32_t(0)); }), NM(475), SITE(38135))}; invoke(t61967, NM(476), SITE(38136), t61968, uint32_t(1)); }); });
}
(void)(s2_31090 = ({ const Value t61971 = global(NM(31), SITE(38137)); ({ const Value t61972[] = {TX(310)}; invoke(t61971, NM(604), SITE(38138), t61972, uint32_t(1)); }); }));
(void)({ Value t61974 = s2_31090; ({ const double t61973 = (G.FANS_3114 * w_31089); set(t61974, NM(51), Value(t61973), SITE(38139)); t61973; }); });
(void)({ Value t61976 = s2_31090; ({ const double t61975 = ((G.FRAMES_3115 * 2.0) * w_31089); set(t61976, NM(344), Value(t61975), SITE(38140)); t61975; }); });
(void)f3695(({ const Value t61977 = s2_31090; ({ const Value t61978[] = {TX(311)}; invoke(t61977, NM(605), SITE(38141), t61978, uint32_t(1)); }); }), w_31089, tone3_31087);
(void)({ const Value t61979 = G.kept7_3125; ({ const Value t61980[] = {key7_31088, s2_31090}; invoke(t61979, NM(162), SITE(38142), t61980, uint32_t(2)); }); });
}
}
return s2_31090;
}
// put5 99891
Value f3725(Value p_31255, double nx_31256, double nz_31257, double h4_31258, Value c2_31259, Value V3_31238) { 
return ({ const Value t62355 = V3_31238; ({ const Value t62356[] = {element(p_31255, 0.0), element(p_31255, 1.0), element(p_31255, 2.0), Value(nx_31256), Value(nz_31257), Value(h4_31258), c2_31259}; invoke(t62355, NM(5), SITE(38333), t62356, uint32_t(7)); }); });
}
// function 101773
Value w3767(const Call& c) { (void)c;   const Value r_31604 = c.fn->held_()[0];  const Value t63134 = listOf(c[0]); Value x_31612 = element(t63134, 0.0); Value y_31613 = element(t63134, 1.0); 
return Value((((less(x_31612, get(r_31604, NM(304), SITE(38855)), 1) && less(x_31612, get(r_31604, NM(610), SITE(38856)), 0)) && less(y_31613, Value((num(get(r_31604, NM(611), SITE(38857))) - 0.1)), 1)) && less(y_31613, get(r_31604, NM(612), SITE(38858)), 0)));
}
// function 102472
Value w3868(const Call& c) { (void)c;     Value a2_32111 = c[0]; Value q2_32112 = c[1]; 
return listed({Value(({ Value t64033 = element(a2_32111, 0.0); Jmin(num(t64033), num(element(q2_32112, 0.0))); })), Value(({ Value t64034 = element(a2_32111, 1.0); Jmin(num(t64034), num(element(q2_32112, 1.0))); })), Value(({ Value t64035 = element(a2_32111, 2.0); Jmax(num(t64035), num(element(q2_32112, 2.0))); })), Value(({ Value t64036 = element(a2_32111, 3.0); Jmax(num(t64036), num(element(q2_32112, 3.0))); }))});
}
// b0 102474
Value f3872(Value q2_32116) { 
return (truthy(get(q2_32116, NM(200), SITE(39724))) ? get(get(q2_32116, NM(200), SITE(39720)), NM(76), SITE(39721)) : get(get(q2_32116, NM(64), SITE(39722)), NM(76), SITE(39723)));
}
// aside 103151
Value f3943(Value x_32577, double X_32578, Value y_32579, double k_32580, Value H6_32581, Value tint4_32582) { Globals& G = *now_; 
Value P14_32583 = get(H6_32581, NM(614), SITE(40302));
if (!truthy(P14_32583)) {
return undefined;
}
Value f3_32584 = get(H6_32581, NM(166), SITE(40303)); Value w_32585 = get(H6_32581, NM(149), SITE(40304)); double reach6_32586 = (equal(w_32585, TX(1338)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_32583, NM(766), SITE(40305))) / 0.35)))) : (equal(w_32585, TX(668)) ? 0.34 : (equal(w_32585, TX(2408)) ? 0.2 : (equal(w_32585, TX(652)) ? 0.44 : 0.06)))); Value up6_32587 = element(get(P14_32583, NM(167), SITE(40306)), 1.0);
(void)f486(x_32577, Value(X_32578), y_32579, Value(k_32580), made(SHAPE(596), {Value((equal(w_32585, TX(2409)) ? 1.0 : (-1.0))), TX(51), get(H6_32581, NM(104), SITE(40307)), ({ const Value t64758 = get(H6_32581, NM(93), SITE(40308)); truthy(t64758) ? t64758 : ({ 0.0; undefined; }); }), Value(!equal(w_32585, TX(2409))), (equal(w_32585, TX(2409)) ? null : made(SHAPE(597), {listed({Value(reach6_32586), (equal(w_32585, TX(668)) ? Value((0.02 - (0.02 * num(element(get(P14_32583, NM(167), SITE(40309)), 0.0))))) : up6_32587)}), listed({Value((reach6_32586 + (equal(w_32585, TX(668)) ? 0.02 : 0.04))), (equal(w_32585, TX(668)) ? Value(((-0.05) - (num(element(get(P14_32583, NM(167), SITE(40310)), 0.0)) * 0.55))) : add(up6_32587, Value(0.03)))}), Value((equal(w_32585, TX(652)) ? 0.08 : 0.0))})), G.SHIRT2_3261, G.LEGS7_3263, G.SKIN8_3264, TX(1395), G.CAP2_3266, tint4_32582}));
(void)({ f3_32584; undefined; });
(void)({ G.ease6_3252; undefined; });
return undefined;
}
// wire 103961
Value f4014(Value V3_33015, Value a2_33016, Value b_33017, Value sag_33018, double n3_33019) { Globals& G = *now_; 

{ double e_33025 = 0.0;
for (; (e_33025 < n3_33019); (e_33025 = (e_33025 + 1.0))) {
{
Value p_33026 = f4015((e_33025 / n3_33019), a2_33016, b_33017, sag_33018); Value q2_33027 = f4015(((e_33025 + 1.0) / n3_33019), a2_33016, b_33017, sag_33018);
(void)({ const Value t65492[] = {V3_33015, f4016(p_33026, (-0.26)), f4016(q2_33027, (-0.26)), f4016(q2_33027, 0.26), f4016(p_33026, 0.26), element(G.WIRE_3324, 0.0), Value(0.3), element(G.WIRE_3324, 1.0), Value(0.7)}; call(G.quad_3327, undefined, t65492, uint32_t(9)); });
}
} }
return undefined;
}
// draw 104083
Value w4027(const Call& c) { (void)c;     Value K_33136 = c[0]; 
return f3411(K_33136, Value(true));
}
// function 106534
Value w4124(const Call& c) { (void)c;   const Value q2_33703 = c.fn->held_()[0];  Value x_33706 = c[0]; 
return Value((Jround((num(x_33706) - num(element(get(q2_33703, NM(0), SITE(41218)), 0.0)))) * 4.0));
}
// wing 106570
Value w4129(const Call& c) { (void)c;   const Value A3_33729 = c.fn->held_()[0];  Value v_33731 = c[0]; 
return Value((num(v_33731) - (num(get(A3_33729, NM(514), SITE(41255))) * 100.0)));
}
// f3 106635
Value f4148(double i2_33790, double H6_33762, Value top2_33765, double k_33760, Value d_33763, double W8_33761) { 
double y_33791 = Jround(((H6_33762 - 2.0) - (num(element(top2_33765, i2_33790)) * k_33760)));
return ({ Value t66447 = element(top2_33765, i2_33790); add(t66447, Value((({ double t66446 = (f4149(y_33791, H6_33762, d_33763, W8_33761, i2_33790) - 1.0); (t66446 + f4149((y_33791 - 1.0), H6_33762, d_33763, W8_33761, i2_33790)); }) / k_33760))); });
}
// function 106712
Value w4165(const Call& c) { (void)c;   const Value s2_33884 = c.fn->held_()[0];  const Value t67172 = listOf(c[0]); Value a2_33888 = element(t67172, 0.0); Value b_33889 = element(t67172, 1.0); Value i_33890 = c[1]; 
return listed({add(a2_33888, Value((truthy(a2_33888) ? 3.0 : 0.0))), add(b_33889, Value((less(i_33890, Value((num(lengthOf(s2_33884, SITE(41712))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// at14 107166
Value f4261(double e_34410, Value r_34411, double x_34412, Value G15_34404, double N8_34406, Value a2_34405) { 
double t_34413 = ((num(({ Value t67586 = element(get(G15_34404, NM(75), SITE(41880)), 0.0); add(t67586, Value(((({ Value t67585 = element(get(G15_34404, NM(75), SITE(41881)), 1.0); (num(t67585) - num(element(get(G15_34404, NM(75), SITE(41882)), 0.0))); }) * e_34410) / N8_34406))); })) * M_PI) / 180.0);
return listed({listed({Value(x_34412), ({ Value t67587 = get(a2_34405, NM(108), SITE(41883)); add(t67587, Value((num(r_34411) * std::sin(t_34413)))); }), ({ Value t67588 = get(a2_34405, NM(0), SITE(41884)); add(t67588, Value((num(r_34411) * std::cos(t_34413)))); })}), listed({Value(0.0), Value(std::sin(t_34413)), Value(std::cos(t_34413))})});
}
// function 107306
Value w4294(const Call& c) { (void)c;   const Value len_33829 = c.fn->held_()[0];  Value a2_34602 = c[0]; 
return Value((({ double t67656 = (num(len_33829) / 2.0); (t67656 - num(get(a2_34602, NM(0), SITE(41912)))); }) / 100.0));
}
// eye2 107431
Value f4310(Value P14_34661, Value d_34662, Value y02_34663, Value y12_34664, Value x_34665, Value y_34666, double r_34667, Value col_34668) { Globals& G = *now_; if (missing(col_34668)) col_34668 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t67755 = P14_34661; ({ const Value t67756[] = {TX(173), d_34662, col_34668}; invoke(t67755, NM(225), SITE(41948), t67756, uint32_t(3)); }); });
if (truthy(({ const Value t67757[] = {P14_34661}; call(G.dim7_3422, undefined, t67757, uint32_t(1)); }))) {
{
(void)({ const Value t67758 = P14_34661; ({ const Value t67759[] = {d_34662, y02_34663, y12_34664, listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.85), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t67758, NM(1754), SITE(41949), t67759, uint32_t(4)); }); });
if (truthy(r_34667)) {
{
(void)({ const Value t67760 = P14_34661; ({ const Value t67761[] = {({ const Value t67762[] = {x_34665, y_34666, Value(r_34667)}; call(G.ov_3414, undefined, t67762, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t67760, NM(76), SITE(41950), t67761, uint32_t(3)); }); });
(void)({ const Value t67763 = P14_34661; ({ const Value t67764[] = {({ const Value t67765[] = {x_34665, y_34666, Value(r_34667)}; call(G.ov_3414, undefined, t67765, uint32_t(3)); }), Value(0.6), TX(2434), Value(0.7)}; invoke(t67763, NM(1753), SITE(41951), t67764, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t67766 = P14_34661; ({ const Value t67767[] = {d_34662, Value(0.8), TX(1414), Value(0.85)}; invoke(t67766, NM(1753), SITE(41952), t67767, uint32_t(4)); }); });
return undefined;
}
// o 124582
Value f4372(double R3_34977, Value c2_34978, Value P14_34962) { 
return ({ const Value t68918 = P14_34962; ({ const Value t68919[] = {glue({TX(1625), Value((30.0 - R3_34977)), TX(2509), Value(R3_34977), TX(25), Value(R3_34977), TX(2510), Value((30.0 + R3_34977)), TX(2509), Value(R3_34977), TX(25), Value(R3_34977), TX(2510), Value((30.0 - R3_34977)), TX(2511)}), c2_34978}; invoke(t68918, NM(166), SITE(42452), t68919, uint32_t(2)); }); });
}
// poly2 130299
Value f4414(Value kind3_35201, Value near13_35198, double s2_35197, Value far6_35199) { 
Value a2_35202 = ({ const Value t69137 = ({ const Value t69135 = near13_35198; ({ const Value t69136[] = {kind3_35201}; invoke(t69135, NM(172), SITE(42603), t69136, uint32_t(1)); }); }); ({ const Value t69138[] = {Value(function(w4415, "", 1, {Value(s2_35197)}, 2))}; invoke(t69137, NM(41), SITE(42604), t69138, uint32_t(1)); }); }); Value b_35203 = (truthy(far6_35199) ? ({ const Value t69141 = ({ const Value t69139 = far6_35199; ({ const Value t69140[] = {kind3_35201}; invoke(t69139, NM(172), SITE(42605), t69140, uint32_t(1)); }); }); ({ const Value t69142[] = {Value(function(w4416, "", 1, {Value(s2_35197)}, 2))}; invoke(t69141, NM(41), SITE(42606), t69142, uint32_t(1)); }); }) : listed({listed({Value(((-s2_35197) * 200.0)), Value(94.0)}), listed({Value(((-s2_35197) * 200.0)), Value((-120.0))})}));
return ({ const Value t69143[] = {add(({ const Value t69148 = ({ const Value t69146 = ({ Arr* t69144 = array(2); spread(t69144, a2_35202); spread(t69144, ({ const Value t69145 = b_35203; invoke(t69145, NM(187), SITE(42607), nullptr, uint32_t(0)); })); Value{t69144}; }); ({ const Value t69147[] = {Value(function(w4417, "", 2, {}, 2))}; invoke(t69146, NM(41), SITE(42608), t69147, uint32_t(1)); }); }); ({ const Value t69149[] = {TX(190)}; invoke(t69148, NM(42), SITE(42609), t69149, uint32_t(1)); }); }), TX(2427))}; construct(global(NM(348), SITE(42610)), t69143, uint32_t(1)); });
}
// h4 131794
double f4442(double n3_35466, double seed2_35454) { 
double q2_35467 = (std::sin(((seed2_35454 * 12.9) + (n3_35466 * 78.2))) * 43758.5);
return (q2_35467 - std::floor(q2_35467));
}
// function 134358
Value w4458(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_35555 = c.fn->held_()[0]; const Value g_35557 = c.fn->held_()[1]; const Value s2_35556 = c.fn->held_()[2]; const Value pale2_35559 = c.fn->held_()[3]; const Value x_35547 = c.fn->held_()[4]; const Value k_35549 = c.fn->held_()[5]; const Value cx_35550 = c.fn->held_()[6]; const Value cy_35551 = c.fn->held_()[7];  const Value t69892 = listOf(c[0]); Value X_35563 = element(t69892, 0.0); Value Y_35564 = element(t69892, 1.0); Value big3_35565 = element(t69892, 2.0); Value n3_35566 = c[1]; 
double N8_35567 = 11.0; double L2_35568 = (((22.0 + (46.0 * Jmin(1.0, num(h4_35555)))) * num(big3_35565)) * num(g_35557)); Value ray_35569 = Value(array());
{ double i_35570 = 0.0;
for (; (i_35570 < N8_35567); (i_35570 = (i_35570 + 1.0))) {
{
double a2_35571 = ({ double t69898 = (({ double t69897 = i_35570; (t69897 + (0.7 * num(({ const Value t69894[] = {Value(({ double t69896 = ({ double t69895 = i_35570; (t69895 + (num(n3_35566) * 31.0)); }); (t69896 + (num(element(s2_35556, 5.0)) * 9.0)); }))}; call(G.rand_4065, undefined, t69894, uint32_t(1)); })))); }) / N8_35567); (t69898 * G.TAU62_4062); }); double l_35572 = (L2_35568 * (0.45 + (0.75 * num(({ const Value t69899[] = {Value(({ double t69901 = ({ double t69900 = (i_35570 * 3.0); (t69900 + (num(n3_35566) * 17.0)); }); (t69901 + (num(element(s2_35556, 4.0)) * 9.0)); }))}; call(G.rand_4065, undefined, t69899, uint32_t(1)); }))))); Value pts3_35573 = listed({listed({X_35563, Y_35564})});
{ double q2_35574 = 1.0;
for (; (q2_35574 < 5.0); (q2_35574 = (q2_35574 + 1.0))) {
(void)({ const Value t69903 = pts3_35573; ({ const Value t69904[] = {listed({add(X_35563, Value((({ double t69907 = (std::cos((a2_35571 + ((num(({ const Value t69905[] = {add(Value(({ double t69906 = (i_35570 * 7.0); (t69906 + q2_35574); })), n3_35566)}; call(G.rand_4065, undefined, t69905, uint32_t(1)); })) - 0.5) * 0.28))) * l_35572); (t69907 * q2_35574); }) / 4.0))), add(Y_35564, Value((({ double t69910 = (std::sin((a2_35571 + ((num(({ const Value t69908[] = {add(Value(({ double t69909 = (i_35570 * 9.0); (t69909 + q2_35574); })), n3_35566)}; call(G.rand_4065, undefined, t69908, uint32_t(1)); })) - 0.5) * 0.28))) * l_35572); (t69910 * q2_35574); }) / 4.0)))})}; invoke(t69903, NM(5), SITE(43035), t69904, uint32_t(1)); }); });
} }
(void)({ const Value t69911 = ray_35569; ({ const Value t69912[] = {pts3_35573}; invoke(t69911, NM(5), SITE(43036), t69912, uint32_t(1)); }); });
}
} }
for (Walk t69913(listed({listed({Value(0.12), TX(2549), Value(0.2)}), listed({Value(0.0), glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(6.0)), TX(25), add(pale2_35559, Value(10.0)), TX(2550)}), Value(0.13)})})); t69913.next();) { const Value t69914 = listOf(t69913.now()); Value o_35575 = element(t69914, 0.0); Value c2_35576 = element(t69914, 1.0); Value W8_35577 = element(t69914, 2.0);
{
(void)({ const Value t69915 = c2_35576; set(x_35547, NM(140), t69915, SITE(43037)); t69915; });
(void)({ const double t69916 = Jmax(0.6, (num(W8_35577) * num(k_35549))); set(x_35547, NM(144), Value(t69916), SITE(43038)); t69916; });
(void)({ const Value t69917 = x_35547; invoke(t69917, NM(141), SITE(43039), nullptr, uint32_t(0)); });
for (Walk t69918(ray_35569); t69918.next();) { Value r_35578 = t69918.now();
(void)({ const Value t69919 = r_35578; ({ const Value t69920[] = {Value(function(w4459, "", 2, {x_35547, o_35575, cx_35550, k_35549, cy_35551}, 2))}; invoke(t69919, NM(12), SITE(43040), t69920, uint32_t(1)); }); });
}
{ double q2_35582 = 1.0;
for (; (q2_35582 < 4.0); (q2_35582 = (q2_35582 + 1.0))) {
{ double i_35583 = 0.0;
for (; (i_35583 < N8_35567); (i_35583 = (i_35583 + 1.0))) {
if (less(({ const Value t69923[] = {add(Value(({ double t69924 = (i_35583 * 13.0); (t69924 + (q2_35582 * 5.0)); })), n3_35566)}; call(G.rand_4065, undefined, t69923, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_35584 = ({ Value t69925 = element(ray_35569, i_35583); element(t69925, q2_35582); }); Value b_35585 = ({ Value t69926 = element(ray_35569, Jmod((i_35583 + 1.0), N8_35567)); element(t69926, q2_35582); });
(void)({ const Value t69927 = x_35547; ({ Arr* t69928 = array(1); spread(t69928, ({ Value t69929 = add(element(a2_35584, 0.0), o_35575); f4457(t69929, Value((num(element(a2_35584, 1.0)) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69928r = invoke(t69927, NM(148), SITE(43041), t69928->a, uint32_t(t69928->n)); keep(t69928); t69928r; }); });
(void)({ const Value t69930 = x_35547; ({ Arr* t69931 = array(1); spread(t69931, ({ Value t69932 = add(element(b_35585, 0.0), o_35575); f4457(t69932, Value((num(element(b_35585, 1.0)) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69931r = invoke(t69930, NM(147), SITE(43042), t69931->a, uint32_t(t69931->n)); keep(t69931); t69931r; }); });
}
}
} }
} }
(void)({ const Value t69933 = x_35547; invoke(t69933, NM(145), SITE(43043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t69934 = glue({TX(75), pale2_35559, TX(25), add(pale2_35559, Value(6.0)), TX(25), add(pale2_35559, Value(10.0)), TX(1354)}); set(x_35547, NM(49), t69934, SITE(43044)); t69934; });
(void)({ const Value t69935 = x_35547; invoke(t69935, NM(141), SITE(43045), nullptr, uint32_t(0)); });
{ double i_35586 = 0.0;
for (; (i_35586 < N8_35567); (i_35586 = (i_35586 + 1.0))) {
{
Value r_35587 = element(element(ray_35569, i_35586), 1.0);
(void)({ const Value t69937 = x_35547; const Value t69938 = element(t69937, (truthy(i_35586) ? TX(89) : TX(90))); ({ Arr* t69939 = array(1); spread(t69939, ({ Value t69940 = add(X_35563, Value(((num(element(r_35587, 0.0)) - num(X_35563)) * 0.5))); f4457(t69940, add(Y_35564, Value(((num(element(r_35587, 1.0)) - num(Y_35564)) * 0.5))), cx_35550, k_35549, cy_35551); })); const Value t69939r = call(t69938, t69937, t69939->a, uint32_t(t69939->n)); keep(t69939); t69939r; }); });
}
} }
(void)({ const Value t69941 = x_35547; invoke(t69941, NM(143), SITE(43046), nullptr, uint32_t(0)); });
return undefined;
}
// answer3 143659
Value f4543(Value s2_36067, Value q2_36068, Value yes_36069, Box* stamp3_35942, Box* note2_35935, Box* a2_35956, Box* own8_35943, Box* cash3_35937, Box* pay2_35936, Box* worth3_35969, Box* bodily_35990, Box* show3_35971, Box* money2_35962, Box* between6_35946, Box* known4_35940, Box* OWNED2_35989, Box* makeCar2_35957, Box* pick7_35947, Box* carName2_35952, Box* low9_35961, Box* FAULTS2_35932) { Globals& G = *now_; 
if (equal(get(q2_36068, NM(117), SITE(43669)), TX(2607))) {
{
if (truthy(yes_36069)) {
(void)f4576(s2_36067, get(q2_36068, NM(1077), SITE(43670)), MISSING);
} else {
(void)({ Value t70732 = ({ const Value t70730 = get(s2_36067, NM(1852), SITE(43673)); Value t70729 = get(t70730, NM(1864), SITE(43671)); if (!truthy(t70729)) { t70729 = Value(object()); set(t70730, NM(1864), t70729, SITE(43672)); } t70729; }); Value t70733 = get(q2_36068, NM(1077), SITE(43674)); ({ const Value t70731 = add(({ const Value t70728[] = {s2_36067}; call(stamp3_35942->v, undefined, t70728, uint32_t(1)); }), Value(7.0)); put(t70732, t70733, t70731); t70731; }); });
}
if (truthy(yes_36069)) {
(void)({ const Value t70734[] = {s2_36067, glue({TX(2608), ({ const Value t70735[] = {get(({ Value t70736 = G.KITS_163; element(t70736, get(q2_36068, NM(1077), SITE(43675))); }), NM(32), SITE(43676))}; call(a2_35956->v, undefined, t70735, uint32_t(1)); }), TX(2609), get(({ Value t70737 = G.KITS_163; element(t70737, get(q2_36068, NM(1077), SITE(43677))); }), NM(122), SITE(43678)), TX(2610)})}; call(note2_35935->v, undefined, t70734, uint32_t(2)); });
}
return undefined;
}
}
Value d_36070 = get(get(s2_36067, NM(1852), SITE(43679)), NM(1855), SITE(43680));
if (!truthy(d_36070)) {
return undefined;
}
Value D9_36071 = ({ Value t70738 = G.DOOMED_164; element(t70738, get(d_36070, NM(117), SITE(43681))); });
if (truthy(({ const bool t70739 = equal(get(q2_36068, NM(117), SITE(43682)), TX(2611)); !t70739 ? Value(t70739) : yes_36069; }))) {
{
(void)({ const Value t70740 = TX(2612); set(d_36070, NM(1471), t70740, SITE(43683)); t70740; });
(void)({ const Value t70741 = made(SHAPE(673), {TX(2613), get(d_36070, NM(117), SITE(43684)), TX(2614), get(D9_36071, NM(1866), SITE(43685)), listed({TX(2615), TX(2616)}), listed({TX(2617), TX(2618)})}); set(s2_36067, NM(746), t70741, SITE(43686)); t70741; });
return undefined;
}
}
if (truthy(({ const bool t70742 = equal(get(q2_36068, NM(117), SITE(43687)), TX(2613)); !t70742 ? Value(t70742) : yes_36069; }))) {
{
Value c2_36072 = ({ const Value t70743[] = {s2_36067, get(d_36070, NM(1), SITE(43688))}; call(own8_35943->v, undefined, t70743, uint32_t(2)); });
(void)({ const Value t70744[] = {s2_36067, get(D9_36071, NM(457), SITE(43689))}; call(cash3_35937->v, undefined, t70744, uint32_t(2)); });
(void)({ const Value t70745[] = {s2_36067, Value((-num(get(D9_36071, NM(457), SITE(43690))))), TX(2619)}; call(pay2_35936->v, undefined, t70745, uint32_t(3)); });
(void)f4595(c2_36072, bodily_35990, OWNED2_35989, FAULTS2_35932);
(void)({ const Value t70747 = ({ const Value t70746[] = {c2_36072}; call(worth3_35969->v, undefined, t70746, uint32_t(1)); }); set(c2_36072, NM(1103), t70747, SITE(43691)); t70747; });
(void)({ const Value t70748 = global(NM(2), SITE(43692)); ({ const Value t70749[] = {c2_36072, made(SHAPE(674), {get(D9_36071, NM(909), SITE(43693)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_36072, NM(1837), SITE(43694))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_36070, NM(117), SITE(43695)), add(({ const Value t70750[] = {s2_36067}; call(stamp3_35942->v, undefined, t70750, uint32_t(1)); }), Value(1.0)), get(D9_36071, NM(513), SITE(43696))})}; invoke(t70748, NM(406), SITE(43697), t70749, uint32_t(2)); }); });
(void)({ const Value t70753 = ({ const Value t70751 = get(c2_36072, NM(1838), SITE(43698)); ({ const Value t70752[] = {bodily_35990->v}; invoke(t70751, NM(4), SITE(43699), t70752, uint32_t(1)); }); }); set(c2_36072, NM(1838), t70753, SITE(43700)); t70753; });
(void)eraseName(c2_36072, NM(162));
(void)eraseName(get(c2_36072, NM(511), SITE(43701)), NM(1840));
(void)({ const Value t70756 = ({ const Value t70754 = get(s2_36067, NM(1861), SITE(43702)); ({ const Value t70755[] = {Value(function(w4544, "", 1, {c2_36072}, 2))}; invoke(t70754, NM(4), SITE(43703), t70755, uint32_t(1)); }); }); set(s2_36067, NM(1861), t70756, SITE(43704)); t70756; });
(void)({ const Value t70757 = TX(652); set(d_36070, NM(1471), t70757, SITE(43705)); t70757; });
(void)({ const Value t70758[] = {s2_36067, TX(2620), get(D9_36071, NM(32), SITE(43706)), get(D9_36071, NM(18), SITE(43707)), listed({TX(1100), TX(2621), TX(2622)}), Value(6.0), Value(true)}; call(show3_35971->v, undefined, t70758, uint32_t(7)); });
(void)({ const Value t70759[] = {s2_36067, glue({TX(2623), ({ const Value t70760[] = {get(D9_36071, NM(457), SITE(43708))}; call(money2_35962->v, undefined, t70760, uint32_t(1)); }), TX(2624), get(D9_36071, NM(122), SITE(43709)), TX(2625)})}; call(note2_35935->v, undefined, t70759, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_36068, NM(117), SITE(43710)), TX(2626))) {
{
(void)({ Value t70761 = get(d_36070, NM(117), SITE(43711)); f4540(s2_36067, t70761, get(d_36070, NM(1), SITE(43712)), own8_35943, makeCar2_35957, between6_35946, pick7_35947, worth3_35969, stamp3_35942, note2_35935, carName2_35952, low9_35961); });
return undefined;
}
}
(void)({ const Value t70762 = TX(2627); set(d_36070, NM(1471), t70762, SITE(43713)); t70762; });
(void)({ const Value t70766 = ({ Value t70765 = add(({ const Value t70763[] = {s2_36067}; call(stamp3_35942->v, undefined, t70763, uint32_t(1)); }), Value(3.0)); add(t70765, Value(std::floor(num(({ const Value t70764[] = {s2_36067, Value(0.0), Value(3.0)}; call(between6_35946->v, undefined, t70764, uint32_t(3)); }))))); }); set(d_36070, NM(6), t70766, SITE(43714)); t70766; });
(void)({ const Value t70767[] = {s2_36067, Value(0.5)}; call(known4_35940->v, undefined, t70767, uint32_t(2)); });
(void)({ const Value t70768[] = {s2_36067, glue({TX(2628), get(D9_36071, NM(122), SITE(43715)), TX(2629)}), TX(2630)}; call(note2_35935->v, undefined, t70768, uint32_t(3)); });
return undefined;
}
Value w4543(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_35969 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_35957 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4543(c[0], c[1], c[2], stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932)); }
// function 143724
Value w4549(const Call& c) { (void)c;   const Value s2_36074 = c.fn->held_()[0];  Value id_36096 = c[0]; 
return Value(less(get(element(get(s2_36074, NM(1877), SITE(43794)), id_36096), NM(168), SITE(43795)), Value(0.0), 1));
}
// function 144467
Value w4708(const Call& c) { (void)c;   const Value j_36518 = c.fn->held_()[0];  Value x_36562 = c[0]; 
return Value(!equal(x_36562, j_36518));
}
// function 146604
Value w4866(const Call& c) { (void)c;     Value c2_37094 = c[0]; 
return Value(!truthy(({ const Value t74449 = get(c2_37094, NM(833), SITE(47266)); !truthy(t74449) ? t74449 : ({ const Value t74447 = regex(TX(3406), ""); ({ const Value t74448[] = {get(c2_37094, NM(833), SITE(47267))}; invoke(t74447, NM(196), SITE(47268), t74448, uint32_t(1)); }); }); })));
}
// function 146608
Value w4870(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value g_37098 = c[0]; 
return ({ Obj* t74457 = object(2); copyInto(t74457, g_37098); t74457->put(NM(1879), ({ const Value t74458 = get(g_37098, NM(1879), SITE(47272)); ({ const Value t74459[] = {Value(function(w4871, "", 1, {s2_37047}, 2))}; invoke(t74458, NM(41), SITE(47273), t74459, uint32_t(1)); }); })); Value{t74457}; });
}
// function 147575
Value w4915(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37323 = c[0]; 
(void)({ const Value t74988 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t74989[] = {Value(function(w4916, "", 2, {p2_37323, s2_37276}, 2))}; invoke(t74988, NM(12), SITE(47611), t74989, uint32_t(1)); }); });
return undefined;
}
// still9 150435
Value f5142(Value x_38109, Value V3_38110, Value P14_38111, Value s2_38112, Value shop2_38113) { Globals& G = *now_; 
if (truthy(get(P14_38111, NM(904), SITE(48702)))) {
return f5097(x_38109, V3_38110, P14_38111, s2_38112);
}
const Value t76973 = V3_38110; needObject(t76973); Value k_38114 = get(t76973, NM(117), SITE(48703)); Value X_38115 = get(t76973, NM(90), SITE(48704)); Value g_38116 = get(t76973, NM(33), SITE(48705)); Value w_38117 = get(t76973, NM(30), SITE(48706)); Value h4_38118 = get(t76973, NM(167), SITE(48707)); Value B12_38119 = get(V3_38110, NM(67), SITE(48708)); Value p_38120 = ({ const Value t76974[] = {x_38109, k_38114}; construct(G.Pen2_1335, t76974, uint32_t(2)); }); Value R3_38121 = ({ const Value t76975[] = {Value(41.0)}; call(G.rng5_4727, undefined, t76975, uint32_t(1)); }); Value H6_38122 = get(P14_38111, NM(186), SITE(48709)); double top2_38123 = (num(B12_38119) - (G.HIGH7_4729 * num(k_38114))); double y02_38124 = Jmax(0.0, top2_38123);
Value G15_38125 = undefined;
(void)({ const Value t76976 = TX(3938); set(x_38109, NM(49), t76976, SITE(48710)); t76976; });
(void)({ const Value t76977 = x_38109; ({ const Value t76978[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t76977, NM(243), SITE(48711), t76978, uint32_t(4)); }); });
double bh_38126 = (0.2 * num(k_38114)); double bw_38127 = (0.4 * num(k_38114));
{ double r_38131 = 0.0;
for (; ({ double t76980 = (r_38131 * bh_38126); (t76980 < (num(B12_38119) - y02_38124)); }); (r_38131 = (r_38131 + 1.0))) {
{ double q2_38132 = (-1.0);
for (; ({ double t76982 = (q2_38132 * bw_38127); less(Value(t76982), add(w_38117, Value(bw_38127)), 0); }); (q2_38132 = (q2_38132 + 1.0))) {
{
double a2_38133 = ({ double t76983 = (q2_38132 * bw_38127); (t76983 + (truthy(double(i32(r_38131) & i32(1.0))) ? (bw_38127 / 2.0) : 0.0)); }); double b_38134 = (num(B12_38119) - ((r_38131 + 1.0) * bh_38126)); Value u_38135 = call(R3_38121, undefined, nullptr, uint32_t(0)); bool hi_38136 = ((((r_38131 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t76984 = (r_38131 * 7.0); (t76984 + (q2_38132 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t76985 = (hi_38136 ? glue({TX(2366), Value(double(i32((128.0 + (num(u_38135) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(76)}) : glue({TX(2366), Value(double(i32((184.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_38135) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_38135) * 14.0))) | i32(0.0))), TX(76)})); set(x_38109, NM(49), t76985, SITE(48712)); t76985; });
(void)({ const Value t76986 = x_38109; ({ const Value t76987[] = {Value((a2_38133 + 0.6)), Value((b_38134 + 0.6)), Value((bw_38127 - 1.2)), Value((bh_38126 - 1.2))}; invoke(t76986, NM(243), SITE(48713), t76987, uint32_t(4)); }); });
}
} }
} }
(void)(G15_38125 = ({ const Value t76988 = x_38109; ({ const Value t76989[] = {Value(0.0), Value(y02_38124), Value(0.0), B12_38119}; invoke(t76988, NM(233), SITE(48714), t76989, uint32_t(4)); }); }));
(void)({ const Value t76990 = G15_38125; ({ const Value t76991[] = {Value(0.0), TX(3939)}; invoke(t76990, NM(234), SITE(48715), t76991, uint32_t(2)); }); });
(void)({ const Value t76992 = G15_38125; ({ const Value t76993[] = {Value(0.35), TX(3940)}; invoke(t76992, NM(234), SITE(48716), t76993, uint32_t(2)); }); });
(void)({ const Value t76994 = G15_38125; ({ const Value t76995[] = {Value(0.8), TX(3941)}; invoke(t76994, NM(234), SITE(48717), t76995, uint32_t(2)); }); });
(void)({ const Value t76996 = G15_38125; ({ const Value t76997[] = {Value(1.0), TX(1329)}; invoke(t76996, NM(234), SITE(48718), t76997, uint32_t(2)); }); });
(void)({ const Value t76998 = G15_38125; set(x_38109, NM(49), t76998, SITE(48719)); t76998; });
(void)({ const Value t76999 = x_38109; ({ const Value t77000[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t76999, NM(243), SITE(48720), t77000, uint32_t(4)); }); });
if (!truthy(({ const Value t77001[] = {H6_38122, TX(3942)}; call(G.has7_4737, undefined, t77001, uint32_t(2)); }))) {
{
(void)(G15_38125 = ({ const Value t77002 = x_38109; ({ const Value t77003[] = {({ const Value t77004[] = {get(P14_38111, NM(225), SITE(48721))}; call(X_38115, undefined, t77004, uint32_t(1)); }), Value((num(B12_38119) - (2.1 * num(k_38114)))), Value((0.1 * num(k_38114))), ({ const Value t77005[] = {get(P14_38111, NM(225), SITE(48722))}; call(X_38115, undefined, t77005, uint32_t(1)); }), Value((num(B12_38119) - (1.6 * num(k_38114)))), Value((4.2 * num(k_38114)))}; invoke(t77002, NM(244), SITE(48723), t77003, uint32_t(6)); }); }));
(void)({ const Value t77006 = G15_38125; ({ const Value t77007[] = {Value(0.0), TX(3943)}; invoke(t77006, NM(234), SITE(48724), t77007, uint32_t(2)); }); });
(void)({ const Value t77008 = G15_38125; ({ const Value t77009[] = {Value(1.0), TX(3944)}; invoke(t77008, NM(234), SITE(48725), t77009, uint32_t(2)); }); });
(void)({ const Value t77010 = G15_38125; set(x_38109, NM(49), t77010, SITE(48726)); t77010; });
(void)({ const Value t77011 = x_38109; ({ const Value t77012[] = {Value(0.0), Value(y02_38124), w_38117, Value((num(B12_38119) - y02_38124))}; invoke(t77011, NM(243), SITE(48727), t77012, uint32_t(4)); }); });
}
}
if ((top2_38123 > 0.0)) {
{
(void)({ const Value t77013 = TX(3945); set(x_38109, NM(49), t77013, SITE(48728)); t77013; });
(void)({ const Value t77014 = x_38109; ({ const Value t77015[] = {Value(0.0), Value(0.0), w_38117, Value(top2_38123)}; invoke(t77014, NM(243), SITE(48729), t77015, uint32_t(4)); }); });
(void)({ const Value t77016 = p_38120; ({ const Value t77017[] = {Value(0.0), Value(top2_38123), Value(function(w5143, "", 1, {w_38117, k_38114, Value(top2_38123), X_38115, P14_38111}, 2))}; invoke(t77016, NM(6), SITE(48730), t77017, uint32_t(3)); }); });
(void)({ const Value t77018 = p_38120; ({ const Value t77019[] = {({ const Value t77020[] = {get(P14_38111, NM(110), SITE(48731))}; call(X_38115, undefined, t77020, uint32_t(1)); }), Value((top2_38123 + (0.02 * num(k_38114)))), Value(function(w5144, "", 1, {Value(top2_38123), k_38114, s2_38112}, 2))}; invoke(t77018, NM(6), SITE(48732), t77019, uint32_t(3)); }); });
}
}
(void)({ const Value t77021 = p_38120; ({ const Value t77022[] = {Value(0.0), Value(top2_38123), Value(function(w5148, "", 1, {w_38117, k_38114, X_38115, P14_38111}, 2))}; invoke(t77021, NM(6), SITE(48733), t77022, uint32_t(3)); }); });
(void)(G15_38125 = ({ const Value t77023 = x_38109; ({ const Value t77024[] = {Value(0.0), B12_38119, Value(0.0), g_38116}; invoke(t77023, NM(233), SITE(48734), t77024, uint32_t(4)); }); }));
(void)({ const Value t77025 = G15_38125; ({ const Value t77026[] = {Value(0.0), TX(3946)}; invoke(t77025, NM(234), SITE(48735), t77026, uint32_t(2)); }); });
(void)({ const Value t77027 = G15_38125; ({ const Value t77028[] = {Value(1.0), TX(3947)}; invoke(t77027, NM(234), SITE(48736), t77028, uint32_t(2)); }); });
(void)({ const Value t77029 = G15_38125; set(x_38109, NM(49), t77029, SITE(48737)); t77029; });
(void)({ const Value t77030 = x_38109; ({ const Value t77031[] = {Value(0.0), B12_38119, w_38117, Value((num(g_38116) - num(B12_38119)))}; invoke(t77030, NM(243), SITE(48738), t77031, uint32_t(4)); }); });
(void)({ const Value t77032 = TX(3948); set(x_38109, NM(140), t77032, SITE(48739)); t77032; });
(void)({ const double t77033 = Jmax(1.0, (0.008 * num(k_38114))); set(x_38109, NM(144), Value(t77033), SITE(48740)); t77033; });
(void)({ const Value t77034 = x_38109; invoke(t77034, NM(141), SITE(48741), nullptr, uint32_t(0)); });
(void)({ const Value t77035 = x_38109; ({ const Value t77036[] = {({ const Value t77037[] = {Value((num(get(P14_38111, NM(110), SITE(48742))) - 0.5))}; call(X_38115, undefined, t77037, uint32_t(1)); }), B12_38119}; invoke(t77035, NM(148), SITE(48743), t77036, uint32_t(2)); }); });
(void)({ const Value t77038 = x_38109; ({ const Value t77039[] = {({ const Value t77040[] = {Value((num(get(P14_38111, NM(110), SITE(48744))) - 0.42))}; call(X_38115, undefined, t77040, uint32_t(1)); }), add(B12_38119, Value((0.12 * num(k_38114))))}; invoke(t77038, NM(147), SITE(48745), t77039, uint32_t(2)); }); });
(void)({ const Value t77041 = x_38109; ({ const Value t77042[] = {({ const Value t77043[] = {Value((num(get(P14_38111, NM(110), SITE(48746))) - 0.6))}; call(X_38115, undefined, t77043, uint32_t(1)); }), add(B12_38119, Value((0.24 * num(k_38114))))}; invoke(t77041, NM(147), SITE(48747), t77042, uint32_t(2)); }); });
(void)({ const Value t77044 = x_38109; ({ const Value t77045[] = {({ const Value t77046[] = {Value((num(get(P14_38111, NM(110), SITE(48748))) - 0.5))}; call(X_38115, undefined, t77046, uint32_t(1)); }), g_38116}; invoke(t77044, NM(147), SITE(48749), t77045, uint32_t(2)); }); });
(void)({ const Value t77047 = x_38109; ({ const Value t77048[] = {({ const Value t77049[] = {Value((num(get(P14_38111, NM(110), SITE(48750))) - 0.6))}; call(X_38115, undefined, t77049, uint32_t(1)); }), add(B12_38119, Value((0.24 * num(k_38114))))}; invoke(t77047, NM(148), SITE(48751), t77048, uint32_t(2)); }); });
(void)({ const Value t77050 = x_38109; ({ const Value t77051[] = {({ const Value t77052[] = {Value((num(get(P14_38111, NM(110), SITE(48752))) - 0.95))}; call(X_38115, undefined, t77052, uint32_t(1)); }), add(B12_38119, Value((0.33 * num(k_38114))))}; invoke(t77050, NM(147), SITE(48753), t77051, uint32_t(2)); }); });
(void)({ const Value t77053 = x_38109; invoke(t77053, NM(145), SITE(48754), nullptr, uint32_t(0)); });
(void)({ const Value t77054 = p_38120; ({ const Value t77055[] = {({ const Value t77056[] = {Value((num(get(P14_38111, NM(110), SITE(48755))) - 0.72))}; call(X_38115, undefined, t77056, uint32_t(1)); }), Value((num(g_38116) - (0.12 * num(k_38114)))), Value(function(w5149, "", 1, {}, 2))}; invoke(t77054, NM(6), SITE(48756), t77055, uint32_t(3)); }); });
(void)({ const Value t77057 = TX(3949); set(x_38109, NM(49), t77057, SITE(48757)); t77057; });
for (Walk t77058(listed({listed({add(get(P14_38111, NM(110), SITE(48758)), Value(0.8)), Value(0.2)}), listed({add(get(P14_38111, NM(110), SITE(48759)), Value(1.05)), Value(0.1)}), listed({add(get(P14_38111, NM(168), SITE(48760)), Value(0.2)), Value(0.12)})})); t77058.next();) { const Value t77059 = listOf(t77058.now()); Value a2_38156 = element(t77059, 0.0); Value r_38157 = element(t77059, 1.0);
{
(void)({ const Value t77060 = x_38109; invoke(t77060, NM(141), SITE(48761), nullptr, uint32_t(0)); });
(void)({ const Value t77061 = x_38109; ({ const Value t77062[] = {({ const Value t77063[] = {a2_38156}; call(X_38115, undefined, t77063, uint32_t(1)); }), Value((num(g_38116) - (0.15 * num(k_38114)))), Value((num(r_38157) * num(k_38114))), Value((0.035 * num(k_38114))), Value(0.0), Value(0.0), G.TAU72_4719}; invoke(t77061, NM(142), SITE(48762), t77062, uint32_t(7)); }); });
(void)({ const Value t77064 = x_38109; invoke(t77064, NM(143), SITE(48763), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_38122, NM(1899), SITE(48764)), Value(40.0), 1)) {
{
(void)({ const Value t77065 = TX(3950); set(x_38109, NM(49), t77065, SITE(48765)); t77065; });
(void)({ const Value t77066 = x_38109; invoke(t77066, NM(141), SITE(48766), nullptr, uint32_t(0)); });
(void)({ const Value t77067 = x_38109; ({ const Value t77068[] = {({ const Value t77069[] = {add(get(P14_38111, NM(110), SITE(48767)), Value(0.9))}; call(X_38115, undefined, t77069, uint32_t(1)); }), Value((num(g_38116) - (0.16 * num(k_38114)))), Value((0.16 * num(k_38114))), Value((0.04 * num(k_38114))), Value(0.1), Value(0.0), G.TAU72_4719}; invoke(t77067, NM(142), SITE(48768), t77068, uint32_t(7)); }); });
(void)({ const Value t77070 = x_38109; invoke(t77070, NM(143), SITE(48769), nullptr, uint32_t(0)); });
}
}
(void)(G15_38125 = ({ const Value t77071 = x_38109; ({ const Value t77072[] = {Value(0.0), g_38116, Value(0.0), h4_38118}; invoke(t77071, NM(233), SITE(48770), t77072, uint32_t(4)); }); }));
(void)({ const Value t77073 = G15_38125; ({ const Value t77074[] = {Value(0.0), TX(3951)}; invoke(t77073, NM(234), SITE(48771), t77074, uint32_t(2)); }); });
(void)({ const Value t77075 = G15_38125; ({ const Value t77076[] = {Value(1.0), TX(3952)}; invoke(t77075, NM(234), SITE(48772), t77076, uint32_t(2)); }); });
(void)({ const Value t77077 = G15_38125; set(x_38109, NM(49), t77077, SITE(48773)); t77077; });
(void)({ const Value t77078 = x_38109; ({ const Value t77079[] = {Value(0.0), g_38116, w_38117, Value((0.12 * num(k_38114)))}; invoke(t77078, NM(243), SITE(48774), t77079, uint32_t(4)); }); });
(void)(G15_38125 = ({ const Value t77080 = x_38109; ({ const Value t77081[] = {Value(0.0), g_38116, Value(0.0), h4_38118}; invoke(t77080, NM(233), SITE(48775), t77081, uint32_t(4)); }); }));
(void)({ const Value t77082 = G15_38125; ({ const Value t77083[] = {Value(0.0), TX(3953)}; invoke(t77082, NM(234), SITE(48776), t77083, uint32_t(2)); }); });
(void)({ const Value t77084 = G15_38125; ({ const Value t77085[] = {Value(1.0), TX(3954)}; invoke(t77084, NM(234), SITE(48777), t77085, uint32_t(2)); }); });
(void)({ const Value t77086 = G15_38125; set(x_38109, NM(49), t77086, SITE(48778)); t77086; });
(void)({ const Value t77087 = x_38109; ({ const Value t77088[] = {Value(0.0), add(g_38116, Value((0.12 * num(k_38114)))), w_38117, h4_38118}; invoke(t77087, NM(243), SITE(48779), t77088, uint32_t(4)); }); });
{ double n3_38158 = double(i32(((num(w_38117) * (num(h4_38118) - num(g_38116))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t77090 = n3_38158; n3_38158 = (t77090 - 1.0); t77090; })); ) {
{
(void)({ const Value t77092 = ({ Value t77091 = listed({TX(3955), TX(3606)}); element(t77091, double(i32(n3_38158) & i32(1.0))); }); set(x_38109, NM(49), t77092, SITE(48780)); t77092; });
(void)({ const Value t77093 = x_38109; ({ const Value t77094[] = {Value((num(call(R3_38121, undefined, nullptr, uint32_t(0))) * num(w_38117))), ({ Value t77096 = add(g_38116, Value((0.13 * num(k_38114)))); add(t77096, Value(({ Value t77095 = call(R3_38121, undefined, nullptr, uint32_t(0)); (num(t77095) * (num(h4_38118) - num(g_38116))); }))); }), Value((1.0 + (num(call(R3_38121, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_38121, undefined, nullptr, uint32_t(0)))}; invoke(t77093, NM(243), SITE(48781), t77094, uint32_t(4)); }); });
}
} }
(void)({ const Value t77097 = TX(3956); set(x_38109, NM(49), t77097, SITE(48782)); t77097; });
(void)({ const Value t77098 = x_38109; ({ const Value t77099[] = {Value(0.0), g_38116, w_38117, Value(1.0)}; invoke(t77098, NM(243), SITE(48783), t77099, uint32_t(4)); }); });
(void)({ const Value t77100 = p_38120; ({ const Value t77101[] = {({ const Value t77102[] = {Value((num(get(P14_38111, NM(110), SITE(48784))) - 1.5))}; call(X_38115, undefined, t77102, uint32_t(1)); }), add(g_38116, Value((0.3 * num(k_38114)))), Value(function(w5150, "", 1, {}, 2))}; invoke(t77100, NM(6), SITE(48785), t77101, uint32_t(3)); }); });
(void)({ const Value t77103 = p_38120; ({ const Value t77104[] = {({ const Value t77105[] = {add(get(P14_38111, NM(108), SITE(48786)), Value(0.6))}; call(X_38115, undefined, t77105, uint32_t(1)); }), add(g_38116, Value((0.32 * num(k_38114)))), Value(function(w5151, "", 1, {}, 2))}; invoke(t77103, NM(6), SITE(48787), t77104, uint32_t(3)); }); });
Value sh3_38130 = Value(function(w5154, "sh3", 1, {}, 2));
(void)f5153(TX(3530), Value(function(w5155, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3531), Value(function(w5156, "", 1, {s2_38112}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(138), sh3_38130, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)({ const Value t77108 = ({ const Value t77106 = get(H6_38122, NM(1344), SITE(48788)); ({ const Value t77107[] = {Value((-2.0))}; invoke(t77106, NM(197), SITE(48789), t77107, uint32_t(1)); }); }); ({ const Value t77109[] = {Value(function(w5158, "", 2, {p_38120, X_38115, B12_38119, k_38114, P14_38111}, 2))}; invoke(t77108, NM(12), SITE(48790), t77109, uint32_t(1)); }); });
{ Box* n3_38172 = box(Value(0.0));
for (bool t77110 = false;; t77110 = true) { if (t77110) { n3_38172 = box(n3_38172->v); (n3_38172->v = Value((num(n3_38172->v) + 1.0)));
 } if (!less(n3_38172->v, Value(5.0), 0)) break;
(void)({ Value t77111 = add(TX(613), n3_38172->v); f5153(t77111, Value(function(w5159, "", 1, {H6_38122, Value(reinterpret_cast<uint64_t>(n3_38172), 0)}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111); });
} }
if (!truthy(get(H6_38122, NM(1937), SITE(48791)))) {
(void)({ const Value t77112 = p_38120; ({ const Value t77113[] = {({ const Value t77114[] = {add(get(get(get(P14_38111, NM(6), SITE(48792)), NM(849), SITE(48793)), NM(0), SITE(48794)), Value(1.18))}; call(X_38115, undefined, t77114, uint32_t(1)); }), Value((num(B12_38119) - (1.93 * num(k_38114)))), Value(function(w5161, "", 1, {}, 2))}; invoke(t77112, NM(6), SITE(48795), t77113, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_38122, NM(1344), SITE(48796)), SITE(48797)))) {
(void)({ const Value t77115 = p_38120; ({ const Value t77116[] = {({ const Value t77117[] = {add(get(get(get(P14_38111, NM(6), SITE(48798)), NM(849), SITE(48799)), NM(0), SITE(48800)), Value(0.16))}; call(X_38115, undefined, t77117, uint32_t(1)); }), Value((num(B12_38119) - (1.93 * num(k_38114)))), Value(function(w5162, "", 1, {}, 2))}; invoke(t77115, NM(6), SITE(48801), t77116, uint32_t(3)); }); });
}
(void)f5153(TX(3539), sh3_38130, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3928), Value(function(w5163, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2534), Value(function(w5164, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3690), Value(function(w5165, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3929), Value(function(w5167, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2592), Value(function(w5168, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(2824), Value(function(w5169, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(902), Value(function(w5170, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(1796), Value(function(w5171, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3926), Value(function(w5172, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3525), G.vice_1365, p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3927), Value(function(w5173, "", 1, {H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3931), Value(function(w5185, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(16), Value(function(w5186, "", 1, {s2_38112, H6_38122}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3935), Value(function(w5189, "", 1, {s2_38112}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(1115), Value(function(w5192, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
(void)f5153(TX(3645), G.chest2_4743, p_38120, X_38115, B12_38119, k_38114, P14_38111);
if (truthy(f5152(TX(3524), P14_38111))) {
(void)f5153(TX(3524), Value(function(w5194, "", 1, {}, 2)), p_38120, X_38115, B12_38119, k_38114, P14_38111);
}
if (truthy(({ const Value t77118[] = {H6_38122, TX(2139)}; call(G.has7_4737, undefined, t77118, uint32_t(2)); }))) {
(void)({ const Value t77119 = p_38120; ({ const Value t77120[] = {({ const Value t77121[] = {Value((num(get(P14_38111, NM(168), SITE(48802))) - 0.02))}; call(X_38115, undefined, t77121, uint32_t(1)); }), B12_38119, Value(function(w5195, "", 1, {}, 2))}; invoke(t77119, NM(6), SITE(48803), t77120, uint32_t(3)); }); });
} else {
(void)({ const Value t77122 = p_38120; ({ const Value t77123[] = {({ const Value t77124[] = {add(get(P14_38111, NM(168), SITE(48804)), Value(0.02))}; call(X_38115, undefined, t77124, uint32_t(1)); }), Value((num(B12_38119) - (1.18 * num(k_38114)))), Value(function(w5197, "", 1, {}, 2))}; invoke(t77122, NM(6), SITE(48805), t77123, uint32_t(3)); }); });
}
return undefined;
}
Value w5142(const Call& c) { (void)c;  return Value(f5142(c[0], c[1], c[2], c[3], c[4])); }
// function 150562
Value w5151(const Call& c) { (void)c;     Value p2_38160 = c[0]; 
(void)({ const Value t77205 = p2_38160; ({ const Value t77206[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(837), {Value(1.0)})}; invoke(t77205, NM(910), SITE(48844), t77206, uint32_t(5)); }); });
return undefined;
}
// function 150591
Value w5162(const Call& c) { (void)c;     Value p2_38176 = c[0]; 
(void)({ const Value t77244 = p2_38176; ({ const Value t77245[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3992)}; invoke(t77244, NM(108), SITE(48866), t77245, uint32_t(5)); }); });
(void)({ const Value t77246 = p2_38176; ({ const Value t77247[] = {TX(3993), Value(0.15), Value(0.11), Value(0.07), TX(3962)}; invoke(t77246, NM(104), SITE(48867), t77247, uint32_t(5)); }); });
(void)({ const Value t77248 = p2_38176; ({ const Value t77249[] = {TX(3994), Value(0.15), Value(0.05), Value(0.05), TX(3962)}; invoke(t77248, NM(104), SITE(48868), t77249, uint32_t(5)); }); });
return undefined;
}
// function 151199
Value w5215(const Call& c) { Globals& G = *now_; (void)c;     Value i_38297 = c[0]; 
return listed({Value((std::cos(((num(i_38297) * num(G.TAU73_4771)) / 6.0)) * 0.016)), Value((std::sin(((num(i_38297) * num(G.TAU73_4771)) / 6.0)) * 0.016))});
}
// function 151728
Value w5230(const Call& c) { (void)c;   const Value t_38349 = c.fn->held_()[0]; const Value X_38344 = c.fn->held_()[1]; const Value u_38350 = c.fn->held_()[2];  Value p_38354 = c[0]; 
if (less(t_38349, Value(12.9), 1)) {
(void)({ const Value t77776 = p_38354; ({ const Value t77777[] = {add(X_38344, Value(1.35)), Value(0.0), Value(function(w5231, "", 1, {}, 2))}; invoke(t77776, NM(410), SITE(49137), t77777, uint32_t(3)); }); });
} else {
(void)({ const Value t77778 = p_38354; ({ const Value t77779[] = {X_38344, Value(0.122), Value(function(w5232, "", 1, {u_38350, t_38349}, 2))}; invoke(t77778, NM(410), SITE(49138), t77779, uint32_t(3)); }); });
}
return undefined;
}
// function 152124
Value w5346(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38680 = c.fn->held_()[0]; const Value up6_38684 = c.fn->held_()[1]; const bool off3_38685 = truthy(c.fn->held_()[2]);  Value p2_38692 = c[0]; 
return ({ const Value t78422[] = {p2_38692, t_38680, up6_38684, Value(off3_38685), Value(function(w5347, "", 1, {}, 2))}; call(G.loader_4787, undefined, t78422, uint32_t(5)); });
}
// function 152577
Value w5442(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_39058 = c.fn->held_()[0]; const double F6_39061 = num(c.fn->held_()[1]); const bool lift6_39059 = truthy(c.fn->held_()[2]); const Value t_39068 = c.fn->held_()[3]; const double run9_39074 = num(c.fn->held_()[4]); const double y02_39065 = num(c.fn->held_()[5]); const double mouth2_39066 = num(c.fn->held_()[6]);  Value p_39076 = c[0]; 
(void)({ const Value t79144 = p_39076; ({ const Value t79145[] = {ex_39058, Value(F6_39061), Value(function(w5443, "", 1, {Value(lift6_39059), t_39068}, 2))}; invoke(t79144, NM(410), SITE(50029), t79145, uint32_t(3)); }); });
if ((run9_39074 > 0.03)) {
{
double w_39079 = (0.008 + (0.016 * run9_39074));
(void)({ const Value t79146 = p_39076; ({ const Value t79147[] = {listed({listed({ex_39058, Value(y02_39065)}), listed({add(ex_39058, Value((0.006 * std::sin((num(t_39068) * 23.0))))), ({ const Value t79148[] = {Value(y02_39065), Value(mouth2_39066), ({ const Value t79149[] = {t_39068, Value(0.6), Value(0.8)}; call(G.S21_4831, undefined, t79149, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79148, uint32_t(3)); })})}), TX(3680), Value(w_39079)}; invoke(t79146, NM(168), SITE(50030), t79147, uint32_t(3)); }); });
(void)({ const Value t79150 = p_39076; ({ const Value t79151[] = {listed({listed({Value((num(ex_39058) - (w_39079 * 0.25))), Value((y02_39065 - 0.05))}), listed({Value((num(ex_39058) - (w_39079 * 0.25))), ({ const Value t79152[] = {Value(y02_39065), Value(mouth2_39066), Value((num(({ const Value t79153[] = {t_39068, Value(0.6), Value(0.8)}; call(G.S21_4831, undefined, t79153, uint32_t(3)); })) * 0.8))}; call(G.mix27_4827, undefined, t79152, uint32_t(3)); })})}), TX(4254), Value(0.004)}; invoke(t79150, NM(168), SITE(50031), t79151, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155523
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39749 = c.fn->held_()[0]; const Value d_39748 = c.fn->held_()[1]; const Value t_39757 = c.fn->held_()[2]; const double A3_39753 = num(c.fn->held_()[3]);  Value p_39760 = c[0]; 
return ({ const Value t80304[] = {p_39760, get(P14_39749, NM(110), SITE(50822)), Value(1.3), d_39748, ({ const Value t80305[] = {t_39757, Value((A3_39753 + 0.5)), Value((A3_39753 + 2.6))}; call(G.S35_4943, undefined, t80305, uint32_t(3)); })}; call(G.page2_4952, undefined, t80304, uint32_t(5)); });
}
// openSheet 161805
Value f5690(Value k_40038, Value again3_40039) { Globals& G = *now_; 
(void)(G.sheet8_5305 = ((!truthy(again3_40039) && equal(G.sheet8_5305, k_40038)) ? TX(26) : k_40038));
(void)({ Value t81211 = G.shEl_5307; ({ const bool t81210 = !truthy(G.sheet8_5305); set(t81211, NM(931), Value(t81210), SITE(51792)); t81210; }); });
if (!truthy(G.sheet8_5305)) {
return undefined;
}
if ((!equal(k_40038, TX(4463)) && !equal(k_40038, TX(4159)))) {
(void)(G.last5_5306 = k_40038);
}
Value y_40040 = (truthy(again3_40039) ? ({ Value t81213; t81213 = ({ const Value t81216 = ({ const Value t81214 = G.shEl_5307; ({ const Value t81215[] = {TX(4469)}; invoke(t81214, NM(2264), SITE(51793), t81215, uint32_t(1)); }); }); if (t81216.none()) goto L81212; get(t81216, NM(2265), SITE(51794)); }); L81212: t81213; }) : Value(0.0));
(void)({ const Value t81217 = get(G.shEl_5307, NM(43), SITE(51795)); ({ const Value t81218[] = {TX(1258), Value(((equal(k_40038, TX(1258)) && equal(get(G.S36_5175, NM(1000), SITE(51796)), TX(2631))) && !truthy(get(G.S36_5175, NM(2191), SITE(51797)))))}; invoke(t81217, NM(44), SITE(51798), t81218, uint32_t(2)); }); });
(void)({ Value t81229 = G.shEl_5307; ({ const Value t81228 = (equal(k_40038, TX(4463)) ? glue({TX(4470), ({ const Value t81219 = G.PAGE_5318; invoke(t81219, NM(401), SITE(51799), nullptr, uint32_t(0)); }), TX(4426)}) : glue({TX(4471), ({ const Value t81222 = ({ const Value t81220 = G.PAGES2_5308; ({ const Value t81221[] = {Value(function(w5691, "", 1, {k_40038}, 2))}; invoke(t81220, NM(41), SITE(51800), t81221, uint32_t(1)); }); }); ({ const Value t81223[] = {TX(26)}; invoke(t81222, NM(42), SITE(51801), t81223, uint32_t(1)); }); }), TX(4472), (truthy(({ const Value t81224 = get(G.S36_5175, NM(2191), SITE(51802)); !truthy(t81224) ? t81224 : element(G.INRACE_5311, k_40038); })) ? glue({TX(4473), call(G.raceLine_5312, undefined, nullptr, uint32_t(0)), TX(4474)}) : TX(26)), ({ const Value t81225 = G.PAGE_5318; const Value t81226 = element(t81225, k_40038); call(t81226, t81225, nullptr, uint32_t(0)); }), TX(4426), ({ const Value t81227[] = {k_40038}; call(G.footer_5344, undefined, t81227, uint32_t(1)); })})); set(t81229, NM(2246), t81228, SITE(51803)); t81228; }); });
(void)({ Value t81234 = ({ const Value t81231 = G.shEl_5307; ({ const Value t81232[] = {TX(4469)}; invoke(t81231, NM(2264), SITE(51804), t81232, uint32_t(1)); }); }); ({ const Value t81233 = ({ const Value t81230 = y_40040; truthy(t81230) ? t81230 : Value(0.0); }); set(t81234, NM(2265), t81233, SITE(51805)); t81233; }); });
(void)call(G.labels_5346, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5690(const Call& c) { (void)c;  return Value(f5690(c[0], c[1])); }
// function 162535
Value w5710(const Call& c) { (void)c;   const Value used_40067 = c.fn->held_()[0];  Value n3_40075 = c[0]; 
return Value(!truthy(({ const Value t81513 = used_40067; ({ const Value t81514[] = {n3_40075}; invoke(t81513, NM(249), SITE(52063), t81514, uint32_t(1)); }); })));
}
// function 88
Value w5749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_40183 = c[0]; 
return ({ const Value t82286 = self; ({ const Value t82287[] = {TX(4667), Value(toStr(({ const Value t82291 = ({ Value t82289; t82289 = ({ const Value t82290 = get(e_40183, NM(2354), SITE(52986)); if (t82290.none()) goto L82288; get(t82290, NM(1470), SITE(52987)); }); L82288: t82289; }); truthy(t82291) ? t82291 : get(e_40183, NM(2354), SITE(52988)); })))}; invoke(t82286, NM(2350), SITE(52989), t82287, uint32_t(2)); }); });
}
// function 363
Value w5788(const Call& c) { (void)c;   const Value v_40283 = c.fn->held_()[0];  const Value t82634 = listOf(c[0]); Value w_40287 = element(t82634, 0.0); Value g_40288 = element(t82634, 1.0); Value i_40289 = c[1]; 
return listed({w_40287, element(v_40283, i_40289), g_40288});
}
// farOf 467
Value w5809(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40345 = c[0]; 
return ({ Value t82741 = ({ Value t82740 = ({ Value t82739 = ({ const Value t82737[] = {q2_40345}; call(G.base_39, undefined, t82737, uint32_t(1)); }); add(t82739, Value(({ double t82738 = G.LANE_32; (t82738 * (num(get(q2_40345, NM(200), SITE(53393))) - 1.0)); }))); }); add(t82740, Value(G.HALF_34)); }); add(t82741, get(q2_40345, NM(312), SITE(53394))); });
}
// smear 812
Value w5836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40462 = c[0]; 
return Value((truthy(({ const Value t83067 = get(self, NM(81), SITE(53653)); !truthy(t83067) ? t83067 : ({ const Value t83066[] = {TX(4681)}; call(G.lively_74, undefined, t83066, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(150), SITE(53652)))) * 0.02) * num(k_40462)) : 0.0));
}
// function 1702
Value w5923(const Call& c) { (void)c;   const Value car3_40974 = c.fn->held_()[0];  Value k_40979 = c[0]; 
return ((equal(k_40979, TX(4726)) && less(({ Value t84162; t84162 = ({ const Value t84163 = get(car3_40974, NM(2018), SITE(54665)); if (t84163.none()) goto L84161; get(t84163, NM(1953), SITE(54666)); }); L84161: t84162; }), Value(0.0), 1)) ? TX(804) : (truthy(({ const bool t84160 = equal(k_40979, TX(1346)); !t84160 ? Value(t84160) : get(car3_40974, NM(1424), SITE(54664)); })) ? TX(4698) : k_40979));
}
// back 3131
Value w6067(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value SANS3_41255 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_41853 = c[0]; Value S37_41854 = c[1]; Value D9_41855 = c[2]; 
Value W8_41856 = TX(5185);
(void)({ const Value t86249 = p_41853; ({ const Value t86250[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t86251 = p_41853; ({ const Value t86252[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5186), TX(5025), TX(4874)}; invoke(t86251, NM(1043), SITE(56030), t86252, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t86249, NM(212), SITE(56031), t86250, uint32_t(8)); }); });
for (Walk t86253(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t86253.next();) { const Value t86254 = listOf(t86253.now()); Value a2_41857 = element(t86254, 0.0); Value b_41858 = element(t86254, 1.0);
{
(void)({ const Value t86255 = p_41853; ({ const Value t86256[] = {a2_41857, b_41858, Value(4.4), TX(5188)}; invoke(t86255, NM(215), SITE(56032), t86256, uint32_t(4)); }); });
(void)({ const Value t86257 = p_41853; ({ const Value t86258[] = {Value((num(a2_41857) - 0.6)), Value((num(b_41858) - 0.8)), Value(2.6), TX(5034)}; invoke(t86257, NM(215), SITE(56033), t86258, uint32_t(4)); }); });
}
}
(void)({ const Value t86259 = p_41853; ({ const Value t86260[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t86261 = p_41853; ({ const Value t86262[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3816), TX(5189)}; invoke(t86261, NM(1043), SITE(56034), t86262, uint32_t(6)); }); })}; invoke(t86259, NM(215), SITE(56035), t86260, uint32_t(4)); }); });
(void)({ const Value t86263 = p_41853; ({ const Value t86264[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4818)}; invoke(t86263, NM(215), SITE(56036), t86264, uint32_t(4)); }); });
(void)({ const Value t86265 = p_41853; ({ const Value t86266[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(238), TX(5190)}; invoke(t86265, NM(661), SITE(56037), t86266, uint32_t(5)); }); });
(void)({ const Value t86267 = p_41853; ({ const Value t86268[] = {S37_41854, Value(85.0), made(SHAPE(1094), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_41856, W8_41856, TX(5191)}), Value(5.0), TX(5093)})}; invoke(t86267, NM(2465), SITE(56038), t86268, uint32_t(3)); }); });
(void)({ const Value t86269 = p_41853; ({ const Value t86270[] = {S37_41854, Value(60.0), Value(16.0), W8_41856, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.54), Value(0.13), Value(1.0)}), TX(5192)})}; invoke(t86269, NM(2466), SITE(56039), t86270, uint32_t(5)); }); });
(void)({ const Value t86271 = p_41853; ({ const Value t86272[] = {add(TX(5081), get(S37_41854, NM(2467), SITE(56040))), Value((-48.0)), Value(34.0), Value(7.4), TX(5193), made(SHAPE(1071), {Value(56.0)})}; invoke(t86271, NM(570), SITE(56041), t86272, uint32_t(6)); }); });
for (Walk t86273(listed({listed({Value((-49.0)), TX(3581), listed({TX(33), TX(5194), TX(4023)})}), listed({Value(47.0), TX(4795), listed({TX(3779), TX(5195), TX(5196)})})})); t86273.next();) { const Value t86274 = listOf(t86273.now()); Value y_41859 = element(t86274, 0.0); Value s2_41860 = element(t86274, 1.0); Value l_41861 = element(t86274, 2.0);
{
(void)({ const Value t86275 = p_41853; ({ const Value t86276[] = {Value(106.0), y_41859, Value(44.0), ({ const Value t86277 = p_41853; ({ const Value t86278[] = {Value(0.0), Value((num(y_41859) - 44.0)), Value(0.0), add(y_41859, Value(44.0)), TX(3816), TX(5189)}; invoke(t86277, NM(1043), SITE(56042), t86278, uint32_t(6)); }); })}; invoke(t86275, NM(215), SITE(56043), t86276, uint32_t(4)); }); });
(void)({ const Value t86279 = p_41853; ({ const Value t86280[] = {Value(106.0), y_41859, Value(41.4), TX(4818)}; invoke(t86279, NM(215), SITE(56044), t86280, uint32_t(4)); }); });
(void)({ const Value t86281 = p_41853; ({ const Value t86282[] = {Value(106.0), y_41859, Value(40.0), TX(238), TX(5190)}; invoke(t86281, NM(661), SITE(56045), t86282, uint32_t(5)); }); });
{ double k_41862 = 0.0;
for (; (k_41862 <= 8.0); (k_41862 = (k_41862 + 1.0))) {
{
Value w_41863 = ({ const Value t86284[] = {Value(((-120.0) + (30.0 * k_41862)))}; call(clk2_41242, undefined, t86284, uint32_t(1)); }); double c2_41864 = std::cos(num(w_41863)); double q2_41865 = std::sin(num(w_41863)); bool b_41866 = (Jmod(k_41862, 4.0) == 0.0);
(void)({ const Value t86285 = p_41853; ({ const Value t86286[] = {W8_41856, Value((b_41866 ? 2.2 : 1.1)), Value((106.0 + (c2_41864 * 37.0))), add(y_41859, Value((q2_41865 * 37.0))), Value((106.0 + (c2_41864 * (b_41866 ? 30.0 : 33.0)))), add(y_41859, Value((q2_41865 * (b_41866 ? 30.0 : 33.0))))}; invoke(t86285, NM(204), SITE(56046), t86286, uint32_t(6)); }); });
if (b_41866) {
(void)({ const Value t86287 = p_41853; ({ const Value t86288[] = {Value(toStr(Value(Jround(num(element(l_41861, (k_41862 / 4.0))))))), Value((106.0 + (c2_41864 * 20.0))), ({ Value t86289 = add(y_41859, Value((q2_41865 * 20.0))); add(t86289, Value(((k_41862 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_41856, ({ Obj* t86290 = object(2); copyInto(t86290, SANS3_41255); t86290->put(NM(2435), Value(17.0)); Value{t86290}; })}; invoke(t86287, NM(2464), SITE(56047), t86288, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86291 = p_41853; ({ const Value t86292[] = {s2_41860, Value(106.0), add(y_41859, Value(25.0)), Value(6.4), TX(5193), made(SHAPE(1079), {Value(5.0), Value(30.0)})}; invoke(t86291, NM(570), SITE(56048), t86292, uint32_t(6)); }); });
}
}
(void)({ const Value t86293 = p_41853; ({ const Value t86294[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5197), TX(5198), Value(0.7)}; invoke(t86293, NM(212), SITE(56049), t86294, uint32_t(8)); }); });
(void)({ const Value t86295 = p_41853; ({ const Value t86296[] = {TX(5198), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t86295, NM(204), SITE(56050), t86296, uint32_t(6)); }); });
(void)({ const Value t86297 = p_41853; ({ const Value t86298[] = {get(U2_41253, NM(97), SITE(56051)), Value((-30.0)), Value(59.5), Value(5.6), TX(5199), made(SHAPE(1079), {Value(5.0), Value(20.0)})}; invoke(t86297, NM(570), SITE(56052), t86298, uint32_t(6)); }); });
return undefined;
}
// max 3819
Value w6126(const Call& c) { (void)c;     Value r_42296 = c[0]; 
return Value((std::ceil(((num(r_42296) * 1.1) / 1000.0)) * 1000.0));
}
// pos 5824
Value w6259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43128 = c[0]; Value r_43129 = c[1]; 
Value f3_43130 = ({ const Value t89394[] = {Value((num(r_43129) / num(get(S37_43128, NM(260), SITE(57931)))))}; call(G.clamp3_169, undefined, t89394, uint32_t(1)); });
return listed({({ const Value t89395 = self; ({ const Value t89396[] = {f3_43130}; invoke(t89395, NM(90), SITE(57932), t89396, uint32_t(1)); }); }), ({ Value t89400 = add(({ const Value t89397 = self; ({ const Value t89398[] = {f3_43130}; invoke(t89397, NM(38), SITE(57933), t89398, uint32_t(1)); }); }), Value(12.0)); add(t89400, Value((9.0 * num(({ const Value t89399[] = {Value((num(f3_43130) * 3.0))}; call(G.clamp3_169, undefined, t89399, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// clip2 6118
Value f6283(Value c2_43267, Value x_43263) { Globals& G = *now_; 
(void)({ const Value t89841 = c2_43267; set(x_43263, NM(140), t89841, SITE(58210)); t89841; });
(void)({ const double t89842 = 2.6; set(x_43263, NM(144), Value(t89842), SITE(58211)); t89842; });
(void)({ const Value t89843 = TX(72); set(x_43263, NM(138), t89843, SITE(58212)); t89843; });
(void)({ const Value t89844 = x_43263; invoke(t89844, NM(141), SITE(58213), nullptr, uint32_t(0)); });
(void)({ const Value t89845 = x_43263; ({ const Value t89846[] = {Value(22.0), Value(3.0)}; invoke(t89845, NM(148), SITE(58214), t89846, uint32_t(2)); }); });
(void)({ const Value t89847 = x_43263; ({ const Value t89848[] = {Value(56.0), Value(3.0)}; invoke(t89847, NM(147), SITE(58215), t89848, uint32_t(2)); }); });
(void)({ const Value t89849 = x_43263; ({ const Value t89850[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_167 / 2.0)), Value(((-G.PI_167) / 2.0)), Value(true)}; invoke(t89849, NM(158), SITE(58216), t89850, uint32_t(6)); }); });
(void)({ const Value t89851 = x_43263; ({ const Value t89852[] = {Value((-12.0)), Value((-4.2))}; invoke(t89851, NM(147), SITE(58217), t89852, uint32_t(2)); }); });
(void)({ const Value t89853 = x_43263; ({ const Value t89854[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_167) / 2.0)), Value((G.PI_167 / 2.0)), Value(true)}; invoke(t89853, NM(158), SITE(58218), t89854, uint32_t(6)); }); });
(void)({ const Value t89855 = x_43263; ({ const Value t89856[] = {Value(68.0), Value(6.2)}; invoke(t89855, NM(147), SITE(58219), t89856, uint32_t(2)); }); });
(void)({ const Value t89857 = x_43263; invoke(t89857, NM(145), SITE(58220), nullptr, uint32_t(0)); });
return undefined;
}
// wing 6216
Value w6289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43300 = c[0]; Value m3_43301 = c[1]; Value f0_43302 = c[2]; Value f1_43303 = c[3]; Value c2_43304 = c[4]; 
if (less(f1_43303, f0_43302, 2)) {
return undefined;
}
Value x_43305 = get(p_43300, NM(0), SITE(58277)); double n3_43306 = Jmax(2.0, std::ceil(((num(f1_43303) - num(f0_43302)) * 22.0)));
(void)({ const Value t89952 = x_43305; invoke(t89952, NM(141), SITE(58278), nullptr, uint32_t(0)); });
{ double i_43307 = 0.0;
for (; (i_43307 <= n3_43306); (i_43307 = (i_43307 + 1.0))) {
{
const Value t89957 = listOf(({ const Value t89954 = self; ({ const Value t89955[] = {({ const Value t89956[] = {f0_43302, f1_43303, Value((i_43307 / n3_43306))}; call(G.mix2_171, undefined, t89956, uint32_t(3)); }), m3_43301}; invoke(t89954, NM(6), SITE(58279), t89955, uint32_t(2)); }); })); Value a2_43308 = element(t89957, 0.0); Value b_43309 = element(t89957, 1.0);
(void)({ const Value t89958 = x_43305; ({ const Value t89959[] = {a2_43308, b_43309}; invoke(t89958, NM(147), SITE(58280), t89959, uint32_t(2)); }); });
}
} }
{ double i_43310 = n3_43306;
for (; (i_43310 >= 0.0); (i_43310 = (i_43310 - 1.0))) {
{
Value f3_43311 = ({ const Value t89961[] = {f0_43302, f1_43303, Value((i_43310 / n3_43306))}; call(G.mix2_171, undefined, t89961, uint32_t(3)); }); const Value t89964 = listOf(({ const Value t89962 = self; ({ const Value t89963[] = {f3_43311, m3_43301}; invoke(t89962, NM(6), SITE(58281), t89963, uint32_t(2)); }); })); Value a2_43312 = element(t89964, 0.0); Value b_43313 = element(t89964, 1.0);
(void)({ const Value t89965 = x_43305; ({ const Value t89966[] = {add(a2_43312, Value((num(m3_43301) * 5.0))), ({ Value t89967 = add(b_43313, Value(7.0)); add(t89967, Value((num(f3_43311) * 20.0))); })}; invoke(t89965, NM(147), SITE(58282), t89966, uint32_t(2)); }); });
}
} }
(void)({ const Value t89968 = x_43305; invoke(t89968, NM(146), SITE(58283), nullptr, uint32_t(0)); });
(void)({ const Value t89969 = c2_43304; set(x_43305, NM(49), t89969, SITE(58284)); t89969; });
(void)({ const Value t89970 = x_43305; invoke(t89970, NM(143), SITE(58285), nullptr, uint32_t(0)); });
return undefined;
}
// live 6520
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value p_43441 = c[0]; Value S37_43442 = c[1]; Value D9_43443 = c[2]; Value v_43444 = c[3]; 
Value t_43445 = get(v_43444, NM(104), SITE(58549));
(void)({ const Value t90380 = listed({({ const Value t90375[] = {t_43445, D9_43443}; call(G.press_183, undefined, t90375, uint32_t(2)); }), ({ const Value t90376[] = {t_43445}; call(G.oilP_179, undefined, t90376, uint32_t(1)); }), ({ const Value t90377[] = {t_43445}; call(G.volt_184, undefined, t90377, uint32_t(1)); }), ({ const Value t90378[] = {t_43445}; call(G.water_181, undefined, t90378, uint32_t(1)); }), ({ const Value t90379[] = {t_43445, D9_43443}; call(G.fuel_182, undefined, t90379, uint32_t(2)); })}); ({ const Value t90381[] = {Value(function(w6319, "", 2, {p_43441}, 2))}; invoke(t90380, NM(12), SITE(58550), t90381, uint32_t(1)); }); });
(void)({ const Value t90382 = p_43441; ({ const Value t90383[] = {get(v_43444, NM(57), SITE(58551)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t90384 = v_43444; ({ const Value t90385[] = {TX(5314), TX(5676)}; invoke(t90384, NM(205), SITE(58552), t90385, uint32_t(2)); }); }), ({ Obj* t90386 = object(2); copyInto(t90386, G.SANS_191); t90386->put(NM(2435), Value(15.0)); Value{t90386}; })}; invoke(t90382, NM(2464), SITE(58553), t90383, uint32_t(6)); }); });
(void)({ const Value t90387 = p_43441; ({ const Value t90388[] = {get(v_43444, NM(879), SITE(58554)), Value(1.0), Value(68.8), Value(10.5), TX(5314), ({ Obj* t90389 = object(2); copyInto(t90389, G.SANS_191); t90389->put(NM(2435), Value(21.0)); Value{t90389}; })}; invoke(t90387, NM(2464), SITE(58555), t90388, uint32_t(6)); }); });
(void)({ const Value t90390 = p_43441; ({ const Value t90391[] = {get(v_43444, NM(2473), SITE(58556)), Value(24.0), Value(69.2), Value(6.0), TX(5674), made(SHAPE(1071), {Value(19.0)})}; invoke(t90390, NM(60), SITE(58557), t90391, uint32_t(6)); }); });
(void)({ const Value t90392 = p_43441; ({ const Value t90393[] = {Value(0.0), Value(4.0), ({ const Value t90394 = p_43441; ({ const Value t90395[] = {S37_43442, get(v_43444, NM(28), SITE(58558))}; invoke(t90394, NM(1369), SITE(58559), t90395, uint32_t(2)); }); }), TX(4837), Value(47.0), Value(4.4), TX(4862), Value(9.0)}; invoke(t90392, NM(527), SITE(58560), t90393, uint32_t(8)); }); });
(void)({ const Value t90396 = p_43441; ({ const Value t90397[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t90398 = p_43441; ({ const Value t90399[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t90398, NM(1028), SITE(58561), t90399, uint32_t(3)); }); })}; invoke(t90396, NM(215), SITE(58562), t90397, uint32_t(4)); }); });
return undefined;
}
// function 7151
Value w6394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_43757 = c.fn->held_()[0]; const Value D9_43749 = c.fn->held_()[1]; const Value S37_43750 = c.fn->held_()[2];  Value b_43772 = c[0]; 
(void)({ const Value t91433 = b_43772; ({ const Value t91434[] = {get(L2_43757, NM(1039), SITE(59327)), get(L2_43757, NM(1038), SITE(59328))}; invoke(t91433, NM(165), SITE(59329), t91434, uint32_t(2)); }); });
(void)({ const Value t91435 = b_43772; ({ const Value t91436[] = {get(L2_43757, NM(117), SITE(59330)), get(L2_43757, NM(117), SITE(59331))}; invoke(t91435, NM(137), SITE(59332), t91436, uint32_t(2)); }); });
(void)({ const Value t91437 = get(D9_43749, NM(513), SITE(59333)); ({ const Value t91438[] = {D9_43749, ({ const Value t91439[] = {b_43772, get(L2_43757, NM(117), SITE(59334))}; construct(G.Pen_178, t91439, uint32_t(2)); }), S37_43750, self}; invoke(t91437, NM(280), SITE(59335), t91438, uint32_t(4)); }); });
return undefined;
}
// lit 7206
Value w6396(const Call& c) { (void)c;   const bool on13_43759 = truthy(c.fn->held_()[0]); const bool test_43762 = truthy(c.fn->held_()[1]); const double rpm_43763 = num(c.fn->held_()[2]);  Value f3_43785 = c[0]; 
return Value((on13_43759 && (test_43762 || less(Value(rpm_43763), f3_43785, 3))));
}
// constructor 7684
Value w6418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t91656 = construct(global(NM(375), SITE(59572)), nullptr, uint32_t(0)); set(self, NM(200), t91656, SITE(59573)); t91656; });
(void)({ const double t91657 = 0.0; set(self, NM(2309), Value(t91657), SITE(59574)); t91657; });
(void)({ const double t91658 = 0.0; set(self, NM(97), Value(t91658), SITE(59575)); t91658; });
return self;
}
// once 8054
Value w6440(const Call& c) { (void)c;     Value world_43965 = c[0]; Value t_43966 = c[1]; Value G15_43967 = c[2]; Value n3_43968 = c[3]; Value key7_43969 = c[4]; 
Value m3_43970 = ({ const Value t91742 = t_43966; Value t91741 = get(t91742, NM(1094), SITE(59623)); if (!truthy(t91741)) { t91741 = Value(object()); set(t91742, NM(1094), t91741, SITE(59624)); } t91741; });
return ({ const Value t91744 = m3_43970; const Value t91745 = key7_43969; Value t91743 = element(t91744, t91745); if (!truthy(t91743)) { t91743 = ({ const Value t91746 = global(NM(136), SITE(59625)); ({ const Value t91747[] = {made(SHAPE(10), {n3_43968}), Value(function(w6441, "", 2, {t_43966, G15_43967, world_43965, key7_43969, n3_43968}, 2))}; invoke(t91746, NM(80), SITE(59626), t91747, uint32_t(2)); }); }); put(t91744, t91745, t91743); } t91743; });
}
// end 19377
Value w7169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48125 = c[0]; Value st4_48126 = c[1]; 
Value T4_48127 = get(self, NM(809), SITE(67126)); Value q2_48128 = get(self, NM(2141), SITE(67127)); double d_48129 = (num(get(q2_48128, NM(64), SITE(67128))) - num(s2_48125));
if (((d_48129 < (-1000.0)) || (d_48129 > 14000.0))) {
{
(void)({ const Value t102683 = null; set(self, NM(2141), t102683, SITE(67129)); t102683; });
return undefined;
}
}
if (truthy(({ const Value t102685 = ({ const Value t102684 = get(q2_48128, NM(168), SITE(67130)); truthy(t102684) ? t102684 : Value((d_48129 > 950.0)); }); truthy(t102685) ? t102685 : Value((d_48129 < 420.0)); }))) {
{
if ((!truthy(get(q2_48128, NM(168), SITE(67131))) && (d_48129 < 420.0))) {
(void)({ const Value t102686 = null; set(self, NM(2141), t102686, SITE(67132)); t102686; });
}
return undefined;
}
}
(void)({ st4_48126; undefined; });
Value A3_48130 = ({ const Value t102687 = get(T4_48127, NM(30), SITE(67133)); ({ const Value t102688[] = {get(q2_48128, NM(64), SITE(67134))}; invoke(t102687, NM(98), SITE(67135), t102688, uint32_t(1)); }); }); double at14_48131 = (less(get(A3_48130, NM(1288), SITE(67137)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_48130, NM(1288), SITE(67136)))) * 0.2)));
(void)({ const Value t102689 = Value(array()); set(q2_48128, NM(168), t102689, SITE(67138)); t102689; });
Box* x_48132 = box(get(q2_48128, NM(64), SITE(67139)));
(void)({ const Value t102690 = get(q2_48128, NM(1375), SITE(67140)); ({ const Value t102691[] = {Value(function(w7170, "", 2, {q2_48128, Value(reinterpret_cast<uint64_t>(x_48132), 0), Value(at14_48131), T4_48127}, 2))}; invoke(t102690, NM(12), SITE(67141), t102691, uint32_t(1)); }); });
({ const Value t102692 = get(self, NM(2180), SITE(67142)); const Value t102694 = get(t102692, NM(2141), SITE(67143)); const double t102695 = (num(t102694) + 1.0); set(t102692, NM(2141), Value(t102695), SITE(67144)); t102695; });
return undefined;
}
// function 19410
Value w7174(const Call& c) { (void)c;   const Value T4_48136 = c.fn->held_()[0];  Value a2_48148 = c[0]; Value b_48149 = c[1]; 
return Value(({ double t102785 = ({ double t102783 = ({ double t102782 = (truthy(get(a2_48148, NM(552), SITE(67221))) ? 0.0 : 10000.0); (t102782 + std::fabs(({ Value t102781 = get(a2_48148, NM(64), SITE(67222)); (num(t102781) - num(get(T4_48136, NM(64), SITE(67223)))); }))); }); (t102783 - (truthy(get(b_48149, NM(552), SITE(67224))) ? 0.0 : 10000.0)); }); (t102785 - std::fabs(({ Value t102784 = get(b_48149, NM(64), SITE(67225)); (num(t102784) - num(get(T4_48136, NM(64), SITE(67226)))); }))); }));
}
// S_ 20968
Value w7310(const Call& c) { Globals& G = *now_; (void)c;     Value z_48952 = c[0]; Value q2_48953 = c[1]; 
return Value((less(z_48952, Value(({ double t104818 = G.OURS_33; (t104818 - (G.LANE_32 * 0.3)); })), 0) || less(z_48952, ({ Value t104821 = ({ const Value t104819[] = {q2_48953}; call(G.base_39, undefined, t104819, uint32_t(1)); }); add(t104821, Value(({ double t104820 = G.LANE_32; (t104820 * ((num(get(q2_48953, NM(200), SITE(69366))) - 1.0) + 0.3)); }))); }), 1)));
}
// tog 22208
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value t_49346 = c[0]; Value T4_49347 = c[1]; Value up6_49348 = c[2]; Value t106198 = c[3]; if (t106198.undef()) t106198 = Value(0.5); Value r_49349 = t106198; 
return Value(({ Value t106201 = ({ const Value t106199[] = {Value(Jmod(num(t_49346), num(T4_49347))), r_49349, add(r_49349, Value(0.6))}; call(G.ease2_718, undefined, t106199, uint32_t(3)); }); (num(t106201) * (1.0 - num(({ const Value t106200[] = {Value(Jmod(num(t_49346), num(T4_49347))), add(add(r_49349, Value(0.6)), up6_49348), add(add(r_49349, Value(1.2)), up6_49348)}; call(G.ease2_718, undefined, t106200, uint32_t(3)); })))); }));
}
// wai 22366
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value t_49456 = c[0]; 
return made(SHAPE(1307), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t106382[] = {t_49456, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_719, undefined, t106382, uint32_t(4)); })))), Value((0.1 * num(({ const Value t106383[] = {t_49456, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_719, undefined, t106383, uint32_t(4)); }))))});
}
// tree 22378
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value t_49466 = c[0]; 
return made(SHAPE(1310), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t106396[] = {Value((num(t_49466) * 1.7))}; call(G.sin2_708, undefined, t106396, uint32_t(1)); }))))});
}
// pushup 22381
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value t_49468 = c[0]; 
double u_49469 = (0.5 + (0.5 * num(({ const Value t106398[] = {Value((num(t_49468) * 3.4))}; call(G.sin2_708, undefined, t106398, uint32_t(1)); }))));
return made(SHAPE(1289), {({ const Value t106399[] = {Value(0.22), Value(0.36), Value(u_49469)}; call(G.mix3_717, undefined, t106399, uint32_t(3)); }), ({ const Value t106400[] = {Value(1.5), Value(1.32), Value(u_49469)}; call(G.mix3_717, undefined, t106400, uint32_t(3)); }), listed({Value(0.04), ({ const Value t106401[] = {Value((-0.2)), Value((-0.45)), Value(u_49469)}; call(G.mix3_717, undefined, t106401, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t106402[] = {Value((-0.2)), Value((-0.45)), Value(u_49469)}; call(G.mix3_717, undefined, t106402, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// P4 23253
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49544 = c[0]; 
return (G.DOM3_738 ? ({ const Value t106529[] = {s2_49544}; construct(global(NM(348), SITE(71146)), t106529, uint32_t(1)); }) : s2_49544);
}
// seedOf 23409
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value o_49603 = c[0]; 
return Value((truthy(({ const Value t106634 = ({ const Value t106632 = global(NM(1024), SITE(71194)); ({ const Value t106633[] = {Value(num(get(o_49603, NM(1), SITE(71195))))}; invoke(t106632, NM(1203), SITE(71196), t106633, uint32_t(1)); }); }); !truthy(t106634) ? t106634 : Value(!equal(get(o_49603, NM(1), SITE(71197)), null)); })) ? Jmod(num(({ const Value t106623[] = {({ const Value t106624[] = {get(o_49603, NM(1), SITE(71190))}; call(G.abs2_732, undefined, t106624, uint32_t(1)); })}; call(G.floor_736, undefined, t106623, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t106625[] = {({ double t106631 = (num(({ const Value t106626 = get(o_49603, NM(117), SITE(71191)); truthy(t106626) ? t106626 : Value(1.0); })) * 7919.0); add(Value(t106631), ({ const Value t106629 = ({ const Value t106627[] = {({ const Value t106628 = get(o_49603, NM(143), SITE(71192)); truthy(t106628) ? t106628 : TX(263); })}; call(G.rgb_740, undefined, t106627, uint32_t(1)); }); ({ const Value t106630[] = {Value(function(w7506, "", 2, {}, 2)), Value(0.0)}; invoke(t106629, NM(478), SITE(71193), t106630, uint32_t(2)); }); })); })}; call(G.floor_736, undefined, t106625, uint32_t(1)); })), 9973.0)));
}
// function 26730
Value w7617(const Call& c) { (void)c;     Value a2_50064 = c[0]; Value b_50065 = c[1]; 
return Value(({ Value t107488 = element(b_50065, 1.0); (num(t107488) - num(element(a2_50064, 1.0))); }));
}
// group 28625
Value w7771(const Call& c) { (void)c;     Value S37_50584 = c[0]; Value who4_50585 = c[1]; Value n3_50586 = c[2]; Value t109566 = c[3]; if (t109566.undef()) t109566 = TX(35); Value from3_50587 = t109566; Value t109567 = c[4]; if (t109567.undef()) t109567 = Value(0.9); Value gap3_50588 = t109567; 
return ({ const Value t109568 = global(NM(136), SITE(73560)); ({ const Value t109569[] = {made(SHAPE(10), {n3_50586}), Value(function(w7772, "", 2, {S37_50584, who4_50585, from3_50587, gap3_50588}, 2))}; invoke(t109568, NM(80), SITE(73561), t109569, uint32_t(2)); }); });
}
// function 29800
Value w7775(const Call& c) { (void)c;   const Value S37_50593 = c.fn->held_()[0]; const Value who4_50594 = c.fn->held_()[1]; const Value from3_50596 = c.fn->held_()[2]; const Value gap3_50597 = c.fn->held_()[3];  Value __50598 = c[0]; Value i_50599 = c[1]; 
Value a2_50600 = ({ const Value t109586 = S37_50593; ({ const Value t109587[] = {(truthy(({ const Value t109591 = global(NM(136), SITE(73575)); ({ const Value t109592[] = {who4_50594}; invoke(t109591, NM(1445), SITE(73576), t109592, uint32_t(1)); }); })) ? ({ const Value t109588 = S37_50593; ({ const Value t109589[] = {who4_50594}; invoke(t109588, NM(899), SITE(73574), t109589, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_50594)), TX(98)) ? ({ const Value t109590[] = {S37_50593, i_50599}; call(who4_50594, undefined, t109590, uint32_t(2)); }) : who4_50594)), from3_50596}; invoke(t109586, NM(900), SITE(73577), t109587, uint32_t(2)); }); });
(void)({ const Value t109593 = a2_50600; const Value t109595 = get(t109593, NM(0), SITE(73578)); const double t109596 = (num(t109595) - ((num(get(a2_50600, NM(96), SITE(73579))) * num(i_50599)) * num(gap3_50597))); set(t109593, NM(0), Value(t109596), SITE(73580)); t109596; });
return a2_50600;
}
// function 33033
Value w7836(const Call& c) { (void)c;     Value a2_50774 = c[0]; 
return ({ const Value t110747 = a2_50774; ({ const Value t110748[] = {Value(1.0)}; invoke(t110747, NM(904), SITE(74420), t110748, uint32_t(1)); }); });
}
// handcart 35608
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value K_51899 = c[0]; Value a2_51900 = c[1]; Value x_51901 = c[2]; Value y_51902 = c[3]; Value m3_51903 = c[4]; Value t_51904 = c[5]; Value line8_51905 = c[6]; 
Value P14_51906 = ({ const Value t114000[] = {K_51899, a2_51900, x_51901, y_51902, m3_51903, line8_51905}; call(G.pen2_1045, undefined, t114000, uint32_t(6)); });
(void)({ const Value t114001 = P14_51906; ({ const Value t114002[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t114003[] = {TX(701)}; call(t_51904, undefined, t114003, uint32_t(1)); }), Value(0.045)}; invoke(t114001, NM(204), SITE(76914), t114002, uint32_t(3)); }); });
(void)({ const Value t114004[] = {P14_51906, t_51904, Value((-0.08)), Value(0.12)}; call(G.wheel2_1046, undefined, t114004, uint32_t(4)); });
{ double i_51907 = 0.0;
for (; ({ double t114007 = i_51907; less(Value(t114007), ({ const Value t114006 = get(a2_51900, NM(97), SITE(76915)); truthy(t114006) ? t114006 : Value(3.0); }), 0); }); (i_51907 = (i_51907 + 1.0))) {
(void)({ const Value t114008 = P14_51906; ({ const Value t114009[] = {Value(((-0.08) + (i_51907 * 0.02))), Value((0.1 + (i_51907 * 0.31))), Value(0.4), Value(0.3), ({ const Value t114010[] = {({ Value t114011 = listed({TX(417), TX(1007), TX(6347)}); element(t114011, Jmod(i_51907, 3.0)); })}; call(t_51904, undefined, t114010, uint32_t(1)); })}; invoke(t114008, NM(212), SITE(76916), t114009, uint32_t(5)); }); });
} }
return undefined;
}
// function 35822
Value w8143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_52062 = c.fn->held_()[0];  const Value t114405 = listOf(c[0]); Value k2_52078 = element(t114405, 0.0); 
Value K2_52079 = element(G.KIND6_1049, k2_52078);
return Value((((!truthy(({ const Value t114406 = get(self, NM(1252), SITE(77224)); ({ const Value t114407[] = {k2_52078}; invoke(t114406, NM(249), SITE(77225), t114407, uint32_t(1)); }); })) && (truthy(get(K2_52079, NM(969), SITE(77230))) ? (({ Value t114408 = get(st4_52062, NM(189), SITE(77226)); less(t114408, Value((equal(k2_52078, TX(6354)) ? 1.1 : 0.35)), 0); }) && less(get(st4_52062, NM(83), SITE(77227)), Value(0.1), 0)) : (less(get(st4_52062, NM(189), SITE(77228)), Value(0.5), 0) && less(get(st4_52062, NM(83), SITE(77229)), Value(0.3), 0)))) && ((!equal(k2_52078, TX(1807)) || less(get(st4_52062, NM(252), SITE(77231)), Value(0.25), 1)) || (less(get(st4_52062, NM(1342), SITE(77232)), Value(0.3), 0) && less(get(st4_52062, NM(1342), SITE(77233)), Value(0.05), 1)))) && ((!equal(k2_52078, TX(6034)) && !equal(k2_52078, TX(6355))) || less(get(st4_52062, NM(1342), SITE(77234)), Value(0.55), 1))));
}
// function 36526
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     const Value t114904 = listOf(c[0]); Value w_52186 = element(t114904, 0.0); Value h4_52187 = element(t114904, 1.0); Value p_52188 = element(t114904, 2.0); Value col_52189 = element(t114904, 3.0); Value T4_52190 = element(t114904, 4.0); 
return listed({w_52186, h4_52187, ({ const Value t114905[] = {p_52188}; call(G.P8_1057, undefined, t114905, uint32_t(1)); }), col_52189, T4_52190});
}
// function 38530
Value w8222(const Call& c) { (void)c;   const Value r_52470 = c.fn->held_()[0];   
return listed({Value((num(call(r_52470, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_52470, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_52470, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_52470, undefined, nullptr, uint32_t(0)))});
}
// function 41686
Value w8263(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_52656 = c.fn->held_()[0];  Value s2_52657 = c[0]; 
Value m3_52658 = ({ const Value t115813 = s2_52657; ({ const Value t115814[] = {regex(TX(6447), "")}; invoke(t115813, NM(1026), SITE(78198), t115814, uint32_t(1)); }); });
if (!truthy(m3_52658)) {
throw Thrown{({ const Value t115815[] = {add(TX(6448), ({ const Value t115816 = s2_52657; ({ const Value t115817[] = {Value(0.0), Value(60.0)}; invoke(t115816, NM(197), SITE(78200), t115817, uint32_t(2)); }); }))}; call(global(NM(1469), SITE(78199)), undefined, t115815, uint32_t(1)); })};
}
Value p_52659 = construct(global(NM(348), SITE(78201)), nullptr, uint32_t(0)); double n3_52660 = ({ const double t115818 = num(element(m3_52658, 6.0)); truthy(t115818) ? t115818 : 1.0; }); Value B12_52661 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_52662 = Value(array());
Box* ox_52663 = box(Value(0.0)); Box* oy_52664 = box(Value(0.0));
Value q2_52666 = made(SHAPE(295), {Value(function(w8265, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_52663), 0), Value(reinterpret_cast<uint64_t>(oy_52664), 0), p_52659, B12_52661, P14_52662}, 0)), Value(function(w8266, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_52663), 0), Value(reinterpret_cast<uint64_t>(oy_52664), 0), p_52659, B12_52661, P14_52662}, 0)), Value(function(w8267, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_52663), 0), Value(reinterpret_cast<uint64_t>(oy_52664), 0), p_52659, B12_52661, P14_52662}, 0)), Value(function(w8268, "closePath", 0, {p_52659}, 0)), Value(function(w8269, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_52663), 0), Value(reinterpret_cast<uint64_t>(oy_52664), 0), p_52659, B12_52661, P14_52662}, 0))});
{ double i_52698 = 0.0;
for (; (i_52698 < n3_52660); (i_52698 = (i_52698 + 1.0))) {
{
(void)(ox_52663->v = Value(({ double t115821 = i_52698; (t115821 * ({ const double t115820 = num(element(m3_52658, 7.0)); truthy(t115820) ? t115820 : 0.0; })); })));
(void)(oy_52664->v = Value(({ double t115823 = i_52698; (t115823 * ({ const double t115822 = num(element(m3_52658, 8.0)); truthy(t115822) ? t115822 : 0.0; })); })));
(void)f1524(q2_52666, element(m3_52658, 9.0), ax2_52656, undefined);
}
} }
double w_52667 = ({ const double t115824 = num(element(m3_52658, 4.0)); truthy(t115824) ? t115824 : 0.0; }); double t_52668 = (({ double t115826 = ({ const double t115825 = num(element(m3_52658, 3.0)); truthy(t115825) ? t115825 : 0.0; }); (t115826 * G.TAU21_1139); }) / 360.0); Value U2_52669 = listed({Value((-std::sin(t_52668))), Value(std::cos(t_52668))}); Value H6_52670 = ({ const Value t115827 = P14_52662; ({ const Value t115828[] = {Value(function(w8270, "", 1, {U2_52669}, 2))}; invoke(t115827, NM(41), SITE(78202), t115828, uint32_t(1)); }); }); double h0_52671 = num(({ const Value t115829 = global(NM(39), SITE(78203)); ({ Arr* t115830 = array(1); spread(t115830, H6_52670); const Value t115830r = invoke(t115829, NM(259), SITE(78204), t115830->a, uint32_t(t115830->n)); keep(t115830); t115830r; }); })); double h1_52672 = num(({ const Value t115831 = global(NM(39), SITE(78205)); ({ Arr* t115832 = array(1); spread(t115832, H6_52670); const Value t115832r = invoke(t115831, NM(260), SITE(78206), t115832->a, uint32_t(t115832->n)); keep(t115832); t115832r; }); })); Value a2_52673 = element(P14_52662, 0.0); Value b_52674 = element(P14_52662, ({ double t115833 = (num(lengthOf(P14_52662, SITE(78207))) - 1.0); Jmin(t115833, Jmax(1.0, (Jround((num(lengthOf(P14_52662, SITE(78208))) / n3_52660)) - 1.0))); })); double l_52675 = ({ const double t115837 = ({ double t115836 = ({ Value t115834 = element(b_52674, 0.0); (num(t115834) - num(element(a2_52673, 0.0))); }); Jhypot(t115836, ({ Value t115835 = element(b_52674, 1.0); (num(t115835) - num(element(a2_52673, 1.0))); })); }); truthy(t115837) ? t115837 : 1.0; });
double nx_52676 = ((-({ Value t115838 = element(b_52674, 1.0); (num(t115838) - num(element(a2_52673, 1.0))); })) / l_52675); double ny_52677 = (({ Value t115839 = element(b_52674, 0.0); (num(t115839) - num(element(a2_52673, 0.0))); }) / l_52675);
if (((ny_52677 < (-0.05)) || ((std::fabs(ny_52677) <= 0.05) && (nx_52676 > 0.0)))) {
{
(void)(nx_52676 = (-nx_52676));
(void)(ny_52677 = (-ny_52677));
}
}
return made(SHAPE(1409), {p_52659, Value(w_52667), Value(equal(element(m3_52658, 5.0), TX(1380))), Value((equal(element(m3_52658, 1.0), TX(26)) ? 1.0 : num(element(m3_52658, 1.0)))), element(m3_52658, 2.0), (truthy(t_52668) ? listed({Value((num(element(U2_52669, 0.0)) * h1_52672)), Value((num(element(U2_52669, 1.0)) * h1_52672))}) : listed({Value(0.0), element(B12_52661, 3.0)})), (truthy(t_52668) ? listed({Value((num(element(U2_52669, 0.0)) * h0_52671)), Value((num(element(U2_52669, 1.0)) * h0_52671))}) : listed({Value(0.0), element(B12_52661, 1.0)})), listed({Value(nx_52676), Value(ny_52677)}), P14_52662, B12_52661});
}
// spanner 43275
Value w8368(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1369;
}
// holesOf 43324
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value w_52777 = c[0]; Value a2_52778 = c[1]; Value b_52779 = c[2]; 
double G15_52780 = 7.0; Value out8_52781 = Value(array()); Value sd_52782 = get(w_52777, NM(86), SITE(78357));
if (!equal(get(get(w_52777, NM(63), SITE(78358)), NM(1), SITE(78359)), TX(60))) {
return out8_52781;
}
{ double i_52783 = (num(({ const Value t116076[] = {Value((num(a2_52778) / G15_52780))}; call(G.floor4_1185, undefined, t116076, uint32_t(1)); })) - 1.0);
for (; less(Value((i_52783 * G15_52780)), b_52779, 0); (i_52783 = (i_52783 + 1.0))) {
{
Value bad_52784 = ({ const Value t116077 = w_52777; ({ const Value t116078[] = {Value(((i_52783 + 0.5) * G15_52780)), Value(function(w8382, "", 1, {}, 2))}; invoke(t116077, NM(274), SITE(78360), t116078, uint32_t(2)); }); });
if (less(bad_52784, Value(0.4), 1)) {
{
{ double e_52786 = 0.0;
for (; (e_52786 < 2.0); (e_52786 = (e_52786 + 1.0))) {
if (({ Value t116081 = ({ const Value t116080[] = {sd_52782, Value((1313.0 + e_52786)), Value(i_52783)}; call(G.hash_29, undefined, t116080, uint32_t(3)); }); less(t116081, Value(((num(bad_52784) * 0.24) - 0.06)), 0); })) {
{
double X_52787 = (num(({ double t116083 = i_52783; add(Value(t116083), ({ const Value t116082[] = {sd_52782, Value(1310.0), Value(i_52783), Value(e_52786)}; call(G.hash_29, undefined, t116082, uint32_t(4)); })); })) * G15_52780);
double z_52788 = (29.0 + (6.2 * num(({ const Value t116084[] = {sd_52782, Value(1311.0), Value(i_52783), Value(e_52786)}; call(G.hash_29, undefined, t116084, uint32_t(4)); })))); double r_52789 = (0.2 + (0.7 * Jpow(num(({ const Value t116085[] = {sd_52782, Value(1312.0), Value(i_52783), Value(e_52786)}; call(G.hash_29, undefined, t116085, uint32_t(4)); })), 2.0))); Value q2_52790 = ({ const Value t116086 = w_52777; ({ const Value t116087[] = {Value(X_52787)}; invoke(t116086, NM(98), SITE(78361), t116087, uint32_t(1)); }); });
if ((((less(Value(X_52787), a2_52778, 3) && less(Value(X_52787), b_52779, 0)) && (z_52788 < (num(({ const Value t116088[] = {q2_52790}; call(G.farOf_43, undefined, t116088, uint32_t(1)); })) - (r_52789 * 0.5)))) && !truthy(lengthOf(({ const Value t116089 = w_52777; ({ const Value t116090[] = {Value(X_52787), Value((X_52787 + 1.0)), TX(44)}; invoke(t116089, NM(73), SITE(78362), t116090, uint32_t(3)); }); }), SITE(78363))))) {
(void)({ const Value t116091 = out8_52781; ({ const Value t116092[] = {listed({Value(X_52787), Value(z_52788), Value(r_52789)})}; invoke(t116091, NM(5), SITE(78364), t116092, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out8_52781;
}
// med 44061
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53364 = c[0]; Value seed2_53365 = c[1]; Value r_53366 = c[2]; 
Value l_53367 = Value(array()); double foot7_53368 = 0.07; double n3_53369 = (2.0 + double(i32((num(call(r_53366, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_53370 = double(i32((num(call(r_53366, undefined, nullptr, uint32_t(0))) * n3_53369)) | i32(0.0));
(void)({ const Value t117110[] = {l_53367, r_53366, Value((num(W8_53364) * 0.08)), Value((num(W8_53364) * 0.92)), Value(foot7_53368), ({ const Value t117111[] = {Value(0.12), Value(0.2)}; call(r_53366, undefined, t117111, uint32_t(2)); }), Value((std::ceil((num(W8_53364) * 6.0)) + 3.0))}; call(G.bank2_1229, undefined, t117110, uint32_t(7)); });
{ double i_53371 = 0.0;
for (; (i_53371 < n3_53369); (i_53371 = (i_53371 + 1.0))) {
{
double at14_53372 = (num(W8_53364) * (0.17 + ((0.66 * num(({ double t117114 = i_53371; add(Value(t117114), ({ const Value t117113[] = {Value(0.15), Value(0.85)}; call(r_53366, undefined, t117113, uint32_t(2)); })); }))) / n3_53369))); Value t_53373 = ((i_53371 == top2_53370) ? ({ const Value t117115[] = {Value(0.54), Value(0.69)}; call(r_53366, undefined, t117115, uint32_t(2)); }) : ({ const Value t117116[] = {Value(0.25), Value(0.5)}; call(r_53366, undefined, t117116, uint32_t(2)); })); double wa_53374 = ({ double t117118 = ((num(W8_53364) * num(({ const Value t117117[] = {Value(0.13), Value(0.24)}; call(r_53366, undefined, t117117, uint32_t(2)); }))) * std::sqrt((2.6 / n3_53369))); double t117119 = (num(W8_53364) * 0.28); Jmin(Jmin(t117118, t117119), (num(t_53373) * 2.2)); });
(void)({ Value t117124 = ({ const Value t117120[] = {W8_53364, Value(at14_53372), Value(wa_53374)}; call(G.within_1228, undefined, t117120, uint32_t(3)); }); Value t117125 = ({ const Value t117121[] = {Value(1.4), Value(2.3)}; call(r_53366, undefined, t117121, uint32_t(2)); }); Value t117126 = ({ const Value t117122[] = {Value((-0.25)), Value(0.04)}; call(r_53366, undefined, t117122, uint32_t(2)); }); f1655(l_53367, r_53366, t117124, Value(foot7_53368), t_53373, wa_53374, t117125, t117126, ({ const Value t117123[] = {Value((-0.05)), Value(0.08)}; call(r_53366, undefined, t117123, uint32_t(2)); })); });
}
} }
return listed({l_53367, made(SHAPE(1436), {Value(3.0), Value(6.0), Value(foot7_53368), Value(1.15)}), made(SHAPE(1435), {Value(foot7_53368), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 44295
Value w8520(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53647 = c.fn->held_()[0]; const Value ph_53646 = c.fn->held_()[1]; const Value s22_53648 = c.fn->held_()[2]; const Value W8_53644 = c.fn->held_()[3];  Value x_53649 = c[0]; Value y_53650 = c[1]; 
Value m3_53651 = ({ const Value t117485[] = {add(Value((num(x_53649) * 0.24)), s2_53647), Value(({ double t117486 = (num(y_53650) * 0.3); (t117486 + (num(ph_53646) * 0.02)); }))}; call(G.fb_1219, undefined, t117485, uint32_t(2)); }); Value f3_53652 = ({ const Value t117487[] = {add(Value((num(x_53649) * 0.7)), s22_53648), Value(({ double t117488 = (num(y_53650) * 1.1); (t117488 + (num(ph_53646) * 0.03)); }))}; call(G.fb_1219, undefined, t117487, uint32_t(2)); }); double u_53653 = (((num(x_53649) / num(W8_53644)) - 0.5) * 2.0); double top2_53654 = ({ double t117489 = ((0.72 - ((0.45 * u_53653) * u_53653)) * (0.78 + (0.75 * num(m3_53651)))); (t117489 + (0.1 * num(f3_53652))); });
(void)(G.A_1221 = Value(({ double t117495 = ({ double t117494 = ({ double t117492 = (1.0 - num(({ const Value t117490[] = {y_53650, Value((top2_53654 * 0.35)), Value((top2_53654 + 0.1))}; call(G.ease_28, undefined, t117490, uint32_t(3)); }))); (t117492 * num(({ const Value t117491[] = {y_53650, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t117491, uint32_t(3)); }))); }); (t117494 * (1.0 - num(({ const Value t117493[] = {Value((std::fabs(u_53653) + (0.3 * num(m3_53651)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t117493, uint32_t(3)); })))); }); (t117495 * (0.82 + (0.5 * num(f3_53652)))); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value(({ double t117496 = (0.3 * (1.0 - num(y_53650))); (t117496 + (0.1 * num(f3_53652))); })));
return undefined;
}
// function 45110
Value w8567(const Call& c) { (void)c;   const Value q2_53931 = c.fn->held_()[0];  Value e_53937 = c[0]; Value i_53938 = c[1]; 
return Value((std::fabs((num(e_53937) - num(element(get(q2_53931, NM(2706), SITE(79063)), i_53938)))) < 5.0));
}
// function 48438
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55683 = c[0]; 
{ double n3_55684 = 0.0;
for (; (n3_55684 < 6.0); (n3_55684 = (n3_55684 + 1.0))) {
(void)({ const Value t122332 = p2_55683; ({ const Value t122333[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t122334 = n3_55684; (t122334 * G.TAU27_1327); }) / 6.0)) * 0.04)), Value((std::sin((({ double t122335 = n3_55684; (t122335 * G.TAU27_1327); }) / 6.0)) * 0.04))})}), TX(3501), Value(0.008)}; invoke(t122332, NM(168), SITE(82731), t122333, uint32_t(3)); }); });
} }
return undefined;
}
// rest 48860
Value w8865(const Call& c) { (void)c;      
return Value(0.0);
}
// stubs 49267
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56047 = c[0]; 
return Value(!!truthy(({ const Value t123368 = element(G.OUT2_1422, place8_56047); !truthy(t123368) ? t123368 : ({ Value t123367 = G.STUBS_1427; element(t123367, element(element(G.OUT2_1422, place8_56047), 0.0)); }); })));
}
// function 50511
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value __56315 = c[0]; Value i_56316 = c[1]; 
double e_56317 = ((-18.0) + (num(i_56316) * 0.5));
double q2_56318 = 0.0;
Value at14_56319 = ({ const Value t123806[] = {G.SE_1459, Value(e_56317), G.W4_1482}; call(G.near4_1481, undefined, t123806, uint32_t(3)); });
{ double k_56321 = 0.0;
for (; (k_56321 < 4.0); (k_56321 = (k_56321 + 1.0))) {
if (truthy(({ Value t123808 = G.W4_1482; element(t123808, k_56321); }))) {
{
double j_56322 = ({ double t123809 = (num(at14_56319) - 1.0); (t123809 + k_56321); });
(void)(q2_56318 = ({ double t123814 = q2_56318; (t123814 + ({ Value t123813 = ({ Value t123810 = G.W4_1482; element(t123810, k_56321); }); (num(t123813) * ({ double t123812 = (0.55 * num(element(G.LUX_1465, (j_56322 * 3.0)))); (t123812 + (0.45 * num(({ Value t123811 = G.LUX_1465; element(t123811, (num(add(G.NS_1471, Value(j_56322))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_56320 = 0.0;
{ double k_56323 = 0.0;
for (; (k_56323 < 4.0); (k_56323 = (k_56323 + 1.0))) {
if (truthy(({ Value t123816 = G.W4_1482; element(t123816, k_56323); }))) {
(void)(s2_56320 = ({ double t123825 = s2_56320; (t123825 + ({ Value t123824 = ({ Value t123817 = G.W4_1482; element(t123817, k_56323); }); (num(t123824) * ({ double t123823 = (0.55 * num(({ Value t123819 = G.SUN_1464; element(t123819, (({ double t123818 = (num(at14_56319) - 1.0); (t123818 + k_56323); }) * 12.0)); }))); (t123823 + (0.45 * num(({ Value t123822 = G.SUN_1464; element(t123822, (({ double t123821 = (num(G.NS_1471) * 4.0); (t123821 + (({ double t123820 = (num(at14_56319) - 1.0); (t123820 + k_56323); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t123827 = Jpow(10.0, q2_56318); (t123827 + ({ double t123826 = Jpow(10.0, s2_56320); (t123826 * Jmax(0.0, std::sin((e_56317 * G.RAD6_1470)))); })); })));
}
// swing 51019
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_56389 = c[0]; Value view10_56390 = c[1]; 
return ({ Obj* t123981 = object(4); copyInto(t123981, sky2_56389); t123981->put(NM(230), ({ Obj* t123982 = object(3); copyInto(t123982, get(sky2_56389, NM(230), SITE(83669))); t123982->put(NM(1602), get(get(sky2_56389, NM(230), SITE(83670)), NM(301), SITE(83671))); t123982->put(NM(301), add(view10_56390, ({ const Value t123983[] = {Value((num(get(get(sky2_56389, NM(230), SITE(83672)), NM(301), SITE(83673))) - num(view10_56390)))}; call(G.squeeze_1517, undefined, t123983, uint32_t(1)); }))); Value{t123982}; })); t123981->put(NM(299), ({ Obj* t123984 = object(2); copyInto(t123984, get(sky2_56389, NM(299), SITE(83674))); t123984->put(NM(301), add(view10_56390, ({ const Value t123985[] = {Value((num(get(get(sky2_56389, NM(299), SITE(83675)), NM(301), SITE(83676))) - num(view10_56390)))}; call(G.squeeze_1517, undefined, t123985, uint32_t(1)); }))); Value{t123984}; })); t123981->put(NM(493), ({ Value t123987; t123987 = ({ const Value t123988 = get(sky2_56389, NM(493), SITE(83677)); if (t123988.none()) goto L123986; ({ const Value t123989[] = {Value(function(w8991, "", 1, {view10_56390}, 2))}; invoke(t123988, NM(41), SITE(83678), t123989, uint32_t(1)); }); }); L123986: t123987; })); Value{t123981}; });
}
// penstock 56508
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value K_57193 = c[0]; Value i_57194 = c[1]; Value T4_57195 = c[2]; 
Value g_57196 = ({ const Value t125862 = K_57193; ({ const Value t125863[] = {Value(0.45), get(T4_57195, NM(200), SITE(84843))}; invoke(t125862, NM(356), SITE(84844), t125863, uint32_t(2)); }); }); Value P14_57197 = f92(K_57193, T4_57195, made(SHAPE(1195), {g_57196, Value((less(({ const Value t125864 = T4_57195; ({ const Value t125865[] = {Value(1.0)}; invoke(t125864, NM(108), SITE(84845), t125865, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_57198 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_57199 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_57200 = ({ const Value t125868 = get(({ Value t125866 = get(K_57193, NM(351), SITE(84846)); element(t125866, get(K_57193, NM(352), SITE(84847))); }), NM(2707), SITE(84848)); truthy(t125868) ? t125868 : get(({ Value t125867 = get(K_57193, NM(351), SITE(84849)); element(t125867, get(K_57193, NM(354), SITE(84850))); }), NM(2707), SITE(84851)); });
(void)({ const Value t125869 = ups_57198; ({ const Value t125870[] = {Value(function(w9116, "", 2, {hill2_57199, i_57194, ups_57198}, 2))}; invoke(t125869, NM(12), SITE(84852), t125870, uint32_t(1)); }); });
(void)({ const Value t125871 = P14_57197; ({ const Value t125872[] = {hill2_57199, ({ const Value t125873[] = {K_57193, get(i_57194, NM(88), SITE(84853)), (truthy(R3_57200) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__434, undefined, t125873, uint32_t(4)); })}; invoke(t125871, NM(211), SITE(84854), t125872, uint32_t(2)); }); });
(void)({ const Value t125874 = P14_57197; ({ const Value t125875[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t125874, NM(218), SITE(84855), t125875, uint32_t(2)); }); });
(void)({ const Value t125876 = P14_57197; ({ const Value t125877[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t125876, NM(218), SITE(84856), t125877, uint32_t(2)); }); });
if (!truthy(R3_57200)) {
{ double e_57206 = 0.0;
for (; (e_57206 < 26.0); (e_57206 = (e_57206 + 1.0))) {
{
Value u_57207 = ({ const Value t125879[] = {get(i_57194, NM(86), SITE(84857)), Value((80.0 + e_57206))}; call(G.hash_29, undefined, t125879, uint32_t(2)); }); double a2_57208 = (40.0 + (620.0 * num(u_57207))); double b_57209 = (((((a2_57208 < 236.0) ? ((a2_57208 - 10.0) * 0.6) : ((a2_57208 > 450.0) ? (150.0 - ((a2_57208 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t125880[] = {get(i_57194, NM(86), SITE(84858)), Value((110.0 + e_57206))}; call(G.hash_29, undefined, t125880, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_57208 > (130.0 - (b_57209 * 0.2))) || (b_57209 < ((a2_57208 * 0.55) - 14.0)))) {
(void)({ const Value t125881 = P14_57197; ({ const Value t125882[] = {Value(a2_57208), Value(b_57209), Value((15.0 + (7.0 * num(({ const Value t125883[] = {get(i_57194, NM(86), SITE(84859)), Value((140.0 + e_57206))}; call(G.hash_29, undefined, t125883, uint32_t(2)); }))))), TX(92), Value(e_57206)}; invoke(t125881, NM(229), SITE(84860), t125882, uint32_t(5)); }); });
}
}
} }
}
for (Walk t125884(listed({Value(0.0), Value(7.0)})); t125884.next();) { Value d_57210 = t125884.now();
{
(void)({ const Value t125885 = P14_57197; ({ const Value t125886[] = {listed({listed({listed({d_57210, Value(8.0)}), listed({add(Value(34.0), d_57210), Value(44.0)}), listed({add(Value(60.0), d_57210), Value(92.0)}), listed({add(Value(106.0), d_57210), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_57197, NM(200), SITE(84861))))))}; invoke(t125885, NM(213), SITE(84862), t125886, uint32_t(3)); }); });
(void)({ const Value t125887 = P14_57197; ({ const Value t125888[] = {listed({listed({listed({Value((num(d_57210) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_57210), Value(44.0)}), listed({add(Value(59.0), d_57210), Value(92.0)}), listed({add(Value(105.0), d_57210), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t125887, NM(213), SITE(84863), t125888, uint32_t(3)); }); });
}
}
for (Walk t125889(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t125889.next();) { const Value t125890 = listOf(t125889.now()); Value a2_57211 = element(t125890, 0.0); Value b_57212 = element(t125890, 1.0);
(void)({ const Value t125891 = P14_57197; ({ const Value t125892[] = {Value((num(a2_57211) - 3.0)), Value((num(b_57212) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t125891, NM(212), SITE(84864), t125892, uint32_t(5)); }); });
}
(void)({ const Value t125893 = P14_57197; ({ const Value t125894[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t125893, NM(212), SITE(84865), t125894, uint32_t(5)); }); });
(void)({ const Value t125895 = P14_57197; ({ const Value t125896[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t125895, NM(133), SITE(84866), t125896, uint32_t(8)); }); });
(void)({ const Value t125897 = P14_57197; ({ const Value t125898[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_57194, NM(86), SITE(84867)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t125897, NM(222), SITE(84868), t125898, uint32_t(10)); }); });
(void)({ const Value t125899 = P14_57197; ({ const Value t125900[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t125899, NM(212), SITE(84869), t125900, uint32_t(5)); }); });
(void)({ const Value t125901 = P14_57197; ({ const Value t125902[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_57197, NM(205), SITE(84870)), Value(1.0)}; invoke(t125901, NM(213), SITE(84871), t125902, uint32_t(3)); }); });
return undefined;
}
// hex4 56972
Value w9168(const Call& c) { (void)c;     Value s2_57516 = c[0]; 
return ({ const Value t126727 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126728[] = {Value(function(w9169, "", 1, {s2_57516}, 2))}; invoke(t126727, NM(41), SITE(85415), t126728, uint32_t(1)); }); });
}
// stall2 57854
Value w9272(const Call& c) { (void)c;     Value P14_57901 = c[0]; Value a2_57902 = c[1]; Value w_57903 = c[2]; Value q1_57904 = c[3]; Value q2_57905 = c[4]; Value t127516 = c[5]; if (t127516.undef()) t127516 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_57906 = t127516; 
(void)({ const Value t127517 = P14_57901; ({ const Value t127518[] = {listed({listed({listed({a2_57902, Value(0.0)}), listed({a2_57902, Value(2.4)})}), listed({listed({add(a2_57902, w_57903), Value(0.0)}), listed({add(a2_57902, w_57903), Value(2.4)})})}), get(P14_57901, NM(205), SITE(85936)), Value(1.1)}; invoke(t127517, NM(213), SITE(85937), t127518, uint32_t(3)); }); });
(void)({ const Value t127519 = P14_57901; ({ const Value t127520[] = {Value((num(a2_57902) - 0.1)), Value(0.35), add(w_57903, Value(0.2)), Value(0.6), wood4_57906}; invoke(t127519, NM(212), SITE(85938), t127520, uint32_t(5)); }); });
{ double e_57907 = 0.0;
for (; (e_57907 < 6.0); (e_57907 = (e_57907 + 1.0))) {
(void)({ const Value t127522 = P14_57901; ({ const Value t127523[] = {listed({listed({Value(({ double t127525 = (num(a2_57902) - 0.2); (t127525 + (({ Value t127524 = add(w_57903, Value(0.4)); (num(t127524) * e_57907); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t127527 = (num(a2_57902) - 0.2); (t127527 + (({ Value t127526 = add(w_57903, Value(0.4)); (num(t127526) * (e_57907 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t127529 = (num(a2_57902) - 0.5); (t127529 + (({ Value t127528 = add(w_57903, Value(1.0)); (num(t127528) * (e_57907 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t127531 = (num(a2_57902) - 0.5); (t127531 + (({ Value t127530 = add(w_57903, Value(1.0)); (num(t127530) * e_57907); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_57907) & i32(1.0))) ? q1_57904 : q2_57905), Value(false)}; invoke(t127522, NM(211), SITE(85939), t127523, uint32_t(3)); }); });
} }
(void)({ const Value t127532 = P14_57901; ({ const Value t127533[] = {listed({listed({listed({Value((num(a2_57902) - 0.5)), Value(2.25)}), listed({add(add(a2_57902, w_57903), Value(0.5)), Value(2.25)})})}), get(P14_57901, NM(205), SITE(85940)), Value(0.8)}; invoke(t127532, NM(213), SITE(85941), t127533, uint32_t(3)); }); });
return undefined;
}
// function 57946
Value w9282(const Call& c) { (void)c;     Value __57965 = c[0]; Value e_57966 = c[1]; 
return listed({add(Value((-4.0)), e_57966), Value((2.1 - (0.3 * std::sin(((num(e_57966) / 8.0) * M_PI)))))});
}
// milkbench 58114
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58060 = c[0]; Value q2_58061 = c[1]; Value T4_58062 = c[2]; 
Value P14_58063 = f92(K_58060, T4_58062, undefined);
(void)({ const Value t127871 = P14_58063; ({ const Value t127872[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t127871, NM(212), SITE(86134), t127872, uint32_t(5)); }); });
(void)({ const Value t127873 = P14_58063; ({ const Value t127874[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_58063, NM(205), SITE(86135)), Value(1.2)}; invoke(t127873, NM(213), SITE(86136), t127874, uint32_t(3)); }); });
{ double e_58064 = 0.0;
for (; (e_58064 < 3.0); (e_58064 = (e_58064 + 1.0))) {
{
(void)({ const Value t127876 = P14_58063; ({ const Value t127877[] = {Value(((-1.4) + (e_58064 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t127876, NM(223), SITE(86137), t127877, uint32_t(5)); }); });
(void)({ const Value t127878 = P14_58063; ({ const Value t127879[] = {Value(((-1.27) + (e_58064 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t127878, NM(212), SITE(86138), t127879, uint32_t(5)); }); });
}
} }
(void)({ const Value t127880 = P14_58063; ({ const Value t127881[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t127880, NM(212), SITE(86139), t127881, uint32_t(5)); }); });
(void)({ const Value t127882[] = {P14_58063, TX(6891), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1703, undefined, t127882, uint32_t(7)); });
return undefined;
}
// function 58220
Value w9309(const Call& c) { (void)c;   const Value K_58118 = c.fn->held_()[0]; const Value q2_58119 = c.fn->held_()[1];  Value X_58121 = c[0]; 
return ({ const Value t127992 = get(K_58118, NM(63), SITE(86201)); ({ const Value t127993[] = {X_58121, get(q2_58119, NM(88), SITE(86202))}; invoke(t127992, NM(6), SITE(86203), t127993, uint32_t(2)); }); });
}
// function 58326
Value w9325(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_58185 = c.fn->held_()[0]; const Value down5_58186 = c.fn->held_()[1]; const Value flat9_58187 = c.fn->held_()[2]; const Value tall_58188 = c.fn->held_()[3];  Value X_58189 = c[0]; Value z_58190 = c[1]; Value base9_58191 = c[2]; Value k_58192 = c[3]; Value sd_58193 = c[4]; 
double off3_58194 = Jmax(0.0, (num(z_58190) - 36.0)); double n3_58195 = ({ double t128171 = ({ double t128169 = (num(({ const Value t128167[] = {sd_58193, k_58192, Value((num(X_58189) / ((num(z_58190) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t128167, uint32_t(3)); })) * 0.6); (t128169 + (num(({ const Value t128168[] = {sd_58193, add(k_58192, Value(40.0)), Value((num(X_58189) / ((num(z_58190) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t128168, uint32_t(3)); })) * 0.28)); }); (t128171 + (num(({ const Value t128170[] = {sd_58193, add(k_58192, Value(80.0)), Value((num(X_58189) / ((num(z_58190) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t128170, uint32_t(3)); })) * 0.12)); }); Value side7_58196 = ({ const Value t128172[] = {Value(((num(({ const Value t128173[] = {sd_58193, Value(610.0), Value((num(X_58189) / 2600.0))}; call(G.noise_30, undefined, t128173, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t128172, uint32_t(3)); }); Value near13_58197 = add(add(base9_58191, Value(({ double t128175 = ((Jmin(off3_58194, 620.0) * num((less(side7_58196, Value(0.0), 1) ? up6_58185 : down5_58186))) * num(side7_58196)); (t128175 * num(({ const Value t128174[] = {Value(off3_58194), Value(0.0), flat9_58187}; call(G.ease_28, undefined, t128174, uint32_t(3)); }))); }))), Value(((off3_58194 * 0.035) * n3_58195)));
if (less(z_58190, Value(500.0), 0)) {
return near13_58197;
}
Value open10_58198 = ({ const Value t128176[] = {({ const Value t128177[] = {sd_58193, add(Value(614.0), k_58192), Value((num(X_58189) / (num(z_58190) * 1.5)))}; call(G.noise_30, undefined, t128177, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t128176, uint32_t(3)); }); double r_58199 = (1.0 - std::fabs(num(({ const Value t128178[] = {sd_58193, k_58192, Value((num(X_58189) / ((num(z_58190) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t128178, uint32_t(3)); })))); double far6_58200 = ({ Value t128181 = add(base9_58191, Value((({ double t128179 = (num(z_58190) * num(tall_58188)); (t128179 * (0.28 + (0.72 * num(open10_58198)))); }) * ((0.45 + ((0.55 * r_58199) * r_58199)) + (0.22 * n3_58195))))); (num(t128181) - (less(side7_58196, Value(0.0), 0) ? ({ double t128180 = (num(down5_58186) * 260.0); (t128180 * (-num(side7_58196))); }) : 0.0)); });
return ({ const Value t128182[] = {near13_58197, Value(far6_58200), ({ const Value t128183[] = {Value(std::log(num(z_58190))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t128183, uint32_t(3)); })}; call(G.mix_26, undefined, t128182, uint32_t(3)); });
}
// P23 58710
Value w9346(const Call& c) { (void)c;     Value t_58263 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_58263 : ({ const Value t128361[] = {t_58263}; construct(global(NM(348), SITE(86429)), t128361, uint32_t(1)); }));
}
// sunSide 59095
Value w9398(const Call& c) { (void)c;     Value K_58473 = c[0]; 
double d_58474 = ({ Value t128678 = get(get(get(K_58473, NM(295), SITE(86568)), NM(230), SITE(86569)), NM(301), SITE(86570)); (num(t128678) - (num(({ const Value t128676 = get(K_58473, NM(101), SITE(86571)); ({ const Value t128677[] = {get(K_58473, NM(64), SITE(86572))}; invoke(t128676, NM(390), SITE(86573), t128677, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_58474) >= 0.0) ? 1.0 : (-1.0)));
}
// shown 59364
Value w9403(const Call& c) { (void)c;     Value K_58490 = c[0]; Value a2_58491 = c[1]; Value draw4_58492 = c[2]; 
if (less(a2_58491, Value(0.015), 0)) {
return undefined;
}
Value was_58493 = get(get(K_58490, NM(110), SITE(86585)), NM(163), SITE(86586));
(void)({ Value t128694 = get(K_58490, NM(110), SITE(86587)); ({ const double t128693 = (num(was_58493) * num(a2_58491)); set(t128694, NM(163), Value(t128693), SITE(86588)); t128693; }); });
(void)call(draw4_58492, undefined, nullptr, uint32_t(0));
(void)({ const Value t128695 = was_58493; set(get(K_58490, NM(110), SITE(86589)), NM(163), t128695, SITE(86590)); t128695; });
return undefined;
}
// ghosttown 59476
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58549 = c[0]; Value i_58550 = c[1]; Value T4_58551 = c[2]; 
const Value t128938 = T4_58551; needObject(t128938); Value r_58552 = get(t128938, NM(108), SITE(86731)); double n3_58553 = (6.0 + double(i32((num(({ const Value t128939[] = {Value(1.0)}; call(r_58552, undefined, t128939, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_58555 = ({ const Value t128940 = T4_58551; ({ const Value t128941[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t128940, NM(206), SITE(86732), t128941, uint32_t(1)); }); }); Value P14_58556 = ({ const Value t128942[] = {K_58549, get(T4_58551, NM(90), SITE(86733)), add(get(T4_58551, NM(33), SITE(86734)), Value(1.0)), get(T4_58551, NM(200), SITE(86735)), get(T4_58551, NM(204), SITE(86736))}; call(G.pen4_1730, undefined, t128942, uint32_t(5)); });
(void)({ const double t128943 = 0.9; set(get(K_58549, NM(110), SITE(86737)), NM(144), Value(t128943), SITE(86738)); t128943; });
double a2_58557 = ((-n3_58553) * 5.6);
{ double j_58559 = 0.0;
for (; (j_58559 < n3_58553); (j_58559 = (j_58559 + 1.0))) {
{
double w_58560 = (6.0 + (4.0 * num(({ const Value t128945[] = {Value((10.0 + j_58559))}; call(r_58552, undefined, t128945, uint32_t(1)); })))); double h4_58561 = (3.0 + (1.6 * num(({ const Value t128946[] = {Value((20.0 + j_58559))}; call(r_58552, undefined, t128946, uint32_t(1)); })))); double lean5_58562 = ((num(({ const Value t128947[] = {Value((30.0 + j_58559))}; call(r_58552, undefined, t128947, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_58563 = ({ const Value t128948[] = {Value((40.0 + j_58559))}; call(r_58552, undefined, t128948, uint32_t(1)); }); Value f3_58564 = f9413(({ const Value t128949[] = {Value((50.0 + j_58559))}; call(r_58552, undefined, t128949, uint32_t(1)); }), T4_58551);
if ((j_58559 == double(i32(n3_58553) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t128950 = P14_58556; ({ const Value t128951[] = {Value(a2_58557), Value(0.0), Value(7.0), Value(4.0), f3_58564}; invoke(t128950, NM(212), SITE(86739), t128951, uint32_t(5)); }); });
(void)({ const Value t128952 = P14_58556; ({ const Value t128953[] = {listed({listed({Value((a2_58557 - 0.4)), Value(3.9)}), listed({Value((a2_58557 + 3.5)), Value(7.4)}), listed({Value((a2_58557 + 7.4)), Value(3.9)})}), f3_58564}; invoke(t128952, NM(211), SITE(86740), t128953, uint32_t(2)); }); });
(void)({ const Value t128954 = P14_58556; ({ const Value t128955[] = {Value((a2_58557 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_58564}; invoke(t128954, NM(212), SITE(86741), t128955, uint32_t(5)); }); });
(void)({ const Value t128956 = P14_58556; ({ const Value t128957[] = {listed({listed({Value((a2_58557 + 2.2)), Value(9.6)}), listed({Value((a2_58557 + 3.5)), Value(13.6)}), listed({Value((a2_58557 + 4.8)), Value(9.6)})}), ({ const Value t128958 = T4_58551; ({ const Value t128959[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t128958, NM(206), SITE(86742), t128959, uint32_t(1)); }); })}; invoke(t128956, NM(211), SITE(86743), t128957, uint32_t(2)); }); });
(void)({ const Value t128960 = P14_58556; ({ const Value t128961[] = {Value((a2_58557 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_58555}; invoke(t128960, NM(212), SITE(86744), t128961, uint32_t(5)); }); });
(void)({ const Value t128962 = P14_58556; ({ const Value t128963[] = {listed({listed({listed({Value((a2_58557 + 3.5)), Value(13.6)}), listed({Value((a2_58557 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_58557 + 3.1)), Value(14.2)}), listed({Value((a2_58557 + 3.9)), Value(14.2)})})})}; invoke(t128962, NM(213), SITE(86745), t128963, uint32_t(1)); }); });
(void)(a2_58557 = (a2_58557 + 11.0));
continue;
}
}
(void)({ const Value t128964 = P14_58556; ({ const Value t128965[] = {listed({listed({Value(a2_58557), Value(0.0)}), listed({Value((a2_58557 + lean5_58562)), Value(h4_58561)}), listed({Value(((a2_58557 + w_58560) + lean5_58562)), Value(h4_58561)}), listed({Value((a2_58557 + w_58560)), Value(0.0)})}), f3_58564}; invoke(t128964, NM(211), SITE(86746), t128965, uint32_t(2)); }); });
if (less(kind3_58563, Value(0.45), 0)) {
(void)({ const Value t128966 = P14_58556; ({ const Value t128967[] = {listed({listed({Value(((a2_58557 + lean5_58562) - 0.3)), Value((h4_58561 - 0.3))}), listed({Value(((a2_58557 + lean5_58562) - 0.3)), Value((h4_58561 + 2.0))}), listed({Value(((a2_58557 + (w_58560 * 0.5)) + lean5_58562)), Value((h4_58561 + 2.5))}), listed({Value((((a2_58557 + w_58560) + lean5_58562) + 0.3)), Value((h4_58561 + 1.8))}), listed({Value((((a2_58557 + w_58560) + lean5_58562) + 0.3)), Value((h4_58561 - 0.3))})}), f3_58564}; invoke(t128966, NM(211), SITE(86747), t128967, uint32_t(2)); }); });
} else {
{
(void)({ const Value t128968 = P14_58556; ({ const Value t128969[] = {listed({listed({Value(((a2_58557 + lean5_58562) - 0.5)), Value(h4_58561)}), listed({Value(((a2_58557 + (w_58560 * 0.5)) + lean5_58562)), Value((h4_58561 + 2.4))}), listed({Value((((a2_58557 + w_58560) + lean5_58562) + 0.5)), Value(h4_58561)})}), f3_58564}; invoke(t128968, NM(211), SITE(86748), t128969, uint32_t(2)); }); });
if (less(({ const Value t128970[] = {Value((60.0 + j_58559))}; call(r_58552, undefined, t128970, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t128971 = P14_58556; ({ const Value t128972[] = {listed({listed({Value(((a2_58557 + (w_58560 * 0.55)) + lean5_58562)), Value((h4_58561 + 0.4))}), listed({Value(((a2_58557 + (w_58560 * 0.6)) + lean5_58562)), Value((h4_58561 + 1.7))}), listed({Value(((a2_58557 + (w_58560 * 0.8)) + lean5_58562)), Value((h4_58561 + 0.6))})}), hole3_58555, Value(false)}; invoke(t128971, NM(211), SITE(86749), t128972, uint32_t(3)); }); });
}
}
}
(void)({ const Value t128973 = P14_58556; ({ const Value t128974[] = {Value((a2_58557 + (w_58560 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_58555}; invoke(t128973, NM(212), SITE(86750), t128974, uint32_t(5)); }); });
(void)({ const Value t128975 = P14_58556; ({ const Value t128976[] = {Value((a2_58557 + (w_58560 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_58555}; invoke(t128975, NM(212), SITE(86751), t128976, uint32_t(5)); }); });
if (less(get(T4_58551, NM(200), SITE(86752)), Value(1.8), 1)) {
{
Value l_58565 = Value(array());
{ double e_58566 = 1.0;
for (; (e_58566 < 6.0); (e_58566 = (e_58566 + 1.0))) {
(void)({ const Value t128978 = l_58565; ({ const Value t128979[] = {listed({listed({Value(({ double t128980 = a2_58557; (t128980 + ((w_58560 * e_58566) / 6.0)); })), Value(0.1)}), listed({Value((({ double t128981 = a2_58557; (t128981 + ((w_58560 * e_58566) / 6.0)); }) + lean5_58562)), Value((h4_58561 - 0.1))})})}; invoke(t128978, NM(5), SITE(86753), t128979, uint32_t(1)); }); });
} }
(void)({ const Value t128982 = P14_58556; ({ const Value t128983[] = {l_58565, ({ const Value t128984 = K_58549; ({ const Value t128985[] = {G.BLACK8_1725, Value(0.16)}; invoke(t128984, NM(198), SITE(86754), t128985, uint32_t(2)); }); }), Value(0.6)}; invoke(t128982, NM(213), SITE(86755), t128983, uint32_t(3)); }); });
(void)({ const Value t128986 = P14_58556; ({ const Value t128987[] = {listed({listed({listed({Value((a2_58557 + (w_58560 * 0.5))), Value(0.9)}), listed({Value((a2_58557 + (w_58560 * 0.82))), Value(2.3)})})}), f3_58564, Value(1.4)}; invoke(t128986, NM(213), SITE(86756), t128987, uint32_t(3)); }); });
}
}
(void)(a2_58557 = ({ double t128989 = a2_58557; (t128989 + ((w_58560 + 1.5) + (4.0 * num(({ const Value t128988[] = {Value((70.0 + j_58559))}; call(r_58552, undefined, t128988, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t128990[] = {Value(3.0)}; call(r_58552, undefined, t128990, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t128991 = P14_58556; ({ const Value t128992[] = {listed({listed({listed({Value((a2_58557 + 3.0)), Value(0.0)}), listed({Value((a2_58557 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_58557 + 7.0)), Value(0.0)}), listed({Value((a2_58557 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_58557 + 3.0)), Value(0.0)}), listed({Value((a2_58557 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_58557 + 7.0)), Value(0.0)}), listed({Value((a2_58557 + 3.6)), Value(7.0)})})})}; invoke(t128991, NM(213), SITE(86757), t128992, uint32_t(1)); }); });
(void)({ const Value t128993 = P14_58556; ({ const Value t128994[] = {Value((a2_58557 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f9413(Value(0.5), T4_58551)}; invoke(t128993, NM(212), SITE(86758), t128994, uint32_t(5)); }); });
}
}
(void)({ const Value t128995 = P14_58556; ({ const Value t128996[] = {listed({listed({listed({Value((((-n3_58553) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_58553) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_58553) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_58553) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t128995, NM(213), SITE(86759), t128996, uint32_t(1)); }); });
if ((less(get(get(K_58549, NM(154), SITE(86760)), NM(300), SITE(86761)), Value(0.4), 1) && (Jmod(num(get(i_58550, NM(86), SITE(86762))), 5.0) == 0.0))) {
{
(void)({ Value t129000 = get(K_58549, NM(110), SITE(86764)); ({ const Value t128999 = ({ const Value t128997 = T4_58551; ({ const Value t128998[] = {Value(0.8)}; invoke(t128997, NM(190), SITE(86763), t128998, uint32_t(1)); }); }); set(t129000, NM(49), t128999, SITE(86765)); t128999; }); });
(void)({ const Value t129001 = get(K_58549, NM(110), SITE(86766)); ({ const Value t129002[] = {({ const Value t129003 = P14_58556; ({ const Value t129004[] = {Value((((-n3_58553) * 5.6) + 5.0))}; invoke(t129003, NM(90), SITE(86767), t129004, uint32_t(1)); }); }), ({ const Value t129005 = P14_58556; ({ const Value t129006[] = {Value(1.8)}; invoke(t129005, NM(207), SITE(86768), t129006, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t129001, NM(243), SITE(86769), t129002, uint32_t(4)); }); });
}
}
return undefined;
}
// tiedhorse 60075
Value w9472(const Call& c) { Globals& G = *now_; (void)c;     Value K_58954 = c[0]; Value q2_58955 = c[1]; Value T4_58956 = c[2]; 
Value P14_58957 = ({ const Value t130334[] = {K_58954, q2_58955, T4_58956}; call(G.straight_1767, undefined, t130334, uint32_t(3)); }); Value wood4_58958 = ({ const Value t130335 = T4_58956; ({ const Value t130336[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t130335, NM(143), SITE(87665), t130336, uint32_t(1)); }); });
(void)({ const Value t130337 = P14_58957; ({ const Value t130338[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_58958, Value(Jmax(1.6, (0.1 * num(get(T4_58956, NM(200), SITE(87666))))))}; invoke(t130337, NM(213), SITE(87667), t130338, uint32_t(3)); }); });
{ double j_58959 = 0.0;
for (; ({ double t130342 = j_58959; (t130342 < (1.0 + double(i32((num(({ const Value t130340 = T4_58956; ({ const Value t130341[] = {Value(1.0)}; invoke(t130340, NM(108), SITE(87668), t130341, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_58959 = (j_58959 + 1.0))) {
(void)({ const Value t130343 = K_58954; ({ const Value t130344[] = {TX(1926), Value(({ double t130345 = (num(get(q2_58955, NM(64), SITE(87669))) - 1.2); (t130345 + (j_58959 * 2.6)); })), add(get(q2_58955, NM(88), SITE(87670)), Value(0.4)), made(SHAPE(1525), {Value((truthy(j_58959) ? (-1.0) : 1.0)), Value(0.28), ({ Value t130348 = listed({TX(6958), TX(6959), TX(430)}); element(t130348, double(i32((num(({ const Value t130346 = T4_58956; ({ const Value t130347[] = {Value((2.0 + j_58959))}; invoke(t130346, NM(108), SITE(87671), t130347, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6961), Value(({ double t130349 = (num(get(K_58954, NM(105), SITE(87672))) * 1.6); (t130349 + j_58959); }))})}; invoke(t130343, NM(926), SITE(87673), t130344, uint32_t(4)); }); });
} }
if (less(({ const Value t130350 = T4_58956; ({ const Value t130351[] = {Value(5.0)}; invoke(t130350, NM(108), SITE(87674), t130351, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t130352 = K_58954; ({ const Value t130353[] = {add(get(q2_58955, NM(64), SITE(87675)), Value(3.0)), get(q2_58955, NM(88), SITE(87676)), ({ Obj* t130354 = object(3); copyInto(t130354, ({ const Value t130355[] = {K_58954, Value(Jmod(num(get(q2_58955, NM(92), SITE(87677))), 61.0))}; call(G.cowboy_1769, undefined, t130355, uint32_t(2)); })); t130354->put(NM(95), TX(51)); t130354->put(NM(96), Value((-1.0))); Value{t130354}; })}; invoke(t130352, NM(107), SITE(87678), t130353, uint32_t(3)); }); });
}
return undefined;
}
// day4 61383
Value w9586(const Call& c) { (void)c;     Value e_59471 = c[0]; 
return Value(less(get(e_59471, NM(189), SITE(88304)), Value(0.6), 0));
}
// saltcamp 63973
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K_60682 = c[0]; Value q2_60683 = c[1]; Value T4_60684 = c[2]; 
Value P14_60685 = f92(K_60682, T4_60684, undefined);
(void)({ const Value t134467[] = {P14_60685, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1914, undefined, t134467, uint32_t(5)); });
(void)({ const Value t134468[] = {P14_60685, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1914, undefined, t134468, uint32_t(5)); });
(void)({ const Value t134469[] = {K_60682, q2_60683, Value(8.0), TX(306), Value(7.0), TX(7309), Value((-1.0))}; call(G.lying2_1910, undefined, t134469, uint32_t(7)); });
if (truthy(({ const Value t134470[] = {K_60682}; call(G.out5_1902, undefined, t134470, uint32_t(1)); }))) {
{
(void)({ const Value t134471[] = {K_60682, q2_60683, Value((-1.2)), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.one4_1905, undefined, t134471, uint32_t(4)); });
(void)({ const Value t134472[] = {K_60682, q2_60683, Value(3.8), made(SHAPE(204), {TX(613), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134472, uint32_t(5)); });
}
}
if (less(get(get(K_60682, NM(154), SITE(90165)), NM(189), SITE(90166)), Value(0.3), 1)) {
(void)({ const Value t134473 = P14_60685; ({ const Value t134474[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_275, Value(0.5)}; invoke(t134473, NM(227), SITE(90167), t134474, uint32_t(5)); }); });
}
return undefined;
}
// rvbreak 65026
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K_61332 = c[0]; Value q2_61333 = c[1]; Value T4_61334 = c[2]; 
Value P14_61335 = f92(K_61332, T4_61334, undefined);
(void)({ const Value t136105 = T4_61334; ({ const Value t136106[] = {get(T4_61334, NM(0), SITE(91188)), get(T4_61334, NM(33), SITE(91189)), Value(5.4)}; invoke(t136105, NM(289), SITE(91190), t136106, uint32_t(3)); }); });
(void)({ const Value t136107 = P14_61335; ({ const Value t136108[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t136107, NM(211), SITE(91191), t136108, uint32_t(2)); }); });
(void)({ const Value t136109 = P14_61335; ({ const Value t136110[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t136111 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t136111, Jmod(std::fabs(num(get(q2_61333, NM(92), SITE(91192)))), 3.0)); }), Value(false)}; invoke(t136109, NM(211), SITE(91193), t136110, uint32_t(3)); }); });
(void)({ const Value t136112 = P14_61335; ({ const Value t136113[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_61333, NM(92), SITE(91194)), made(SHAPE(423), {Value(1.0)})}; invoke(t136112, NM(222), SITE(91195), t136113, uint32_t(10)); }); });
(void)({ const Value t136114 = P14_61335; ({ const Value t136115[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t136114, NM(211), SITE(91196), t136115, uint32_t(2)); }); });
for (Walk t136116(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t136116.next();) { Value a2_61336 = t136116.now();
{
(void)({ const Value t136117 = P14_61335; ({ const Value t136118[] = {a2_61336, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t136117, NM(215), SITE(91197), t136118, uint32_t(4)); }); });
(void)({ const Value t136119 = P14_61335; ({ const Value t136120[] = {a2_61336, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t136119, NM(215), SITE(91198), t136120, uint32_t(4)); }); });
}
}
(void)({ const Value t136121 = P14_61335; ({ const Value t136122[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t136121, NM(211), SITE(91199), t136122, uint32_t(2)); }); });
if (less(get(get(K_61332, NM(102), SITE(91200)), NM(83), SITE(91201)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t136123[] = {K_61332, q2_61333, Value((-3.6)), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.one4_1905, undefined, t136123, uint32_t(4)); });
(void)({ const Value t136124[] = {K_61332, q2_61333, Value((-1.6)), made(SHAPE(1504), {TX(856), Value((-1.0)), TX(613)}), Value(1.0)}; call(G.one4_1905, undefined, t136124, uint32_t(5)); });
(void)({ const Value t136125 = K_61332; ({ const Value t136126[] = {TX(502), add(get(q2_61333, NM(64), SITE(91202)), Value(0.6)), Value((num(get(q2_61333, NM(88), SITE(91203))) - 0.5)), made(SHAPE(1609), {Value((-1.0)), Value(0.6), TX(1007), Value((num(get(K_61332, NM(105), SITE(91204))) * 8.0))})}; invoke(t136125, NM(926), SITE(91205), t136126, uint32_t(4)); }); });
return undefined;
}
// function 65082
Value w9938(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61357 = c.fn->held_()[0]; const Value i_61358 = c.fn->held_()[1]; const Value z_61359 = c.fn->held_()[2];  const Value t136161 = listOf(c[0]); Value d_61361 = element(t136161, 0.0); Value o_61362 = element(t136161, 1.0); Value e_61363 = c[1]; 
if (equal(get(o_61362, NM(95), SITE(91238)), TX(856))) {
(void)({ const Value t136162[] = {K_61357, add(get(i_61358, NM(64), SITE(91239)), d_61361), z_61359, ({ const Value t136163 = get(o_61362, NM(96), SITE(91240)); truthy(t136163) ? t136163 : Value(1.0); }), add(get(i_61358, NM(86), SITE(91241)), e_61363)}; call(G.chair_1899, undefined, t136162, uint32_t(5)); });
}
(void)({ const Value t136164 = K_61357; ({ const Value t136165[] = {add(get(i_61358, NM(64), SITE(91242)), d_61361), z_61359, ({ Obj* t136166 = object(2); copyInto(t136166, ({ const Value t136167 = K_61357; ({ const Value t136168[] = {({ Value t136169 = get(i_61358, NM(86), SITE(91243)); add(t136169, Value((num(e_61363) * 7.0))); })}; invoke(t136167, NM(330), SITE(91244), t136168, uint32_t(1)); }); })); copyInto(t136166, o_61362); Value{t136166}; })}; invoke(t136164, NM(107), SITE(91245), t136165, uint32_t(3)); }); });
return undefined;
}
// function 66384
Value w10019(const Call& c) { (void)c;   const Value f3_61841 = c.fn->held_()[0];  Value __61842 = c[0]; Value i_61843 = c[1]; 
return ({ const Value t137405[] = {add(i_61843, Value(1.0))}; call(f3_61841, undefined, t137405, uint32_t(1)); });
}
// maize 66510
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62000 = c[0]; 
Value L2_62001 = Value(array());
{ double i_62002 = 0.0;
for (; (i_62002 < 6.0); (i_62002 = (i_62002 + 1.0))) {
{
double x_62003 = ({ double t137591 = ((i_62002 - 2.5) * 0.22); (t137591 + (0.06 * num(({ const Value t137590[] = {s2_62000, Value(i_62002)}; call(G.hash_29, undefined, t137590, uint32_t(2)); })))); }); double t_62004 = (0.82 + (0.18 * num(({ const Value t137592[] = {s2_62000, Value(i_62002), Value(2.0)}; call(G.hash_29, undefined, t137592, uint32_t(3)); }))));
(void)({ const Value t137593 = L2_62001; ({ const Value t137594[] = {({ const Value t137595[] = {Value(x_62003), Value(0.0), Value(x_62003), Value(t_62004), Value(0.014), Value(0.008)}; call(G.stick2_1956, undefined, t137595, uint32_t(6)); })}; invoke(t137593, NM(5), SITE(92028), t137594, uint32_t(1)); }); });
{ double e_62005 = 0.0;
for (; (e_62005 < 4.0); (e_62005 = (e_62005 + 1.0))) {
{
double y_62006 = (0.2 + (e_62005 * 0.17)); double d_62007 = (truthy(double(i32(({ double t137597 = e_62005; (t137597 + i_62002); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t137598 = L2_62001; ({ const Value t137599[] = {listed({listed({Value(x_62003), Value(y_62006)}), listed({Value((x_62003 + (d_62007 * 0.09))), Value((y_62006 + 0.12))}), listed({Value((x_62003 + (d_62007 * 0.19))), Value((y_62006 + 0.05))}), listed({Value((x_62003 + (d_62007 * 0.09))), Value((y_62006 + 0.07))})})}; invoke(t137598, NM(5), SITE(92029), t137599, uint32_t(1)); }); });
}
} }
(void)({ const Value t137600 = L2_62001; ({ const Value t137601[] = {listed({listed({Value((x_62003 - 0.02)), Value(t_62004)}), listed({Value((x_62003 - 0.04)), Value((t_62004 + 0.06))}), listed({Value(x_62003), Value((t_62004 + 0.1))}), listed({Value((x_62003 + 0.04)), Value((t_62004 + 0.05))})})}; invoke(t137600, NM(5), SITE(92030), t137601, uint32_t(1)); }); });
}
} }
return ({ const Value t137602[] = {({ const Value t137603[] = {L2_62001}; call(G.many2_1955, undefined, t137603, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1959, undefined, t137602, uint32_t(2)); });
}
// tuft 66597
Value w10073(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137700[] = {({ const Value t137701[] = {Value(8.0), G.tuft_1972}; call(G.set5_1954, undefined, t137701, uint32_t(2)); })}; call(G.bare2_1978, undefined, t137700, uint32_t(1)); });
}
// table6 66916
Value w10102(const Call& c) { (void)c;     Value K_62200 = c[0]; Value P14_62201 = c[1]; Value T4_62202 = c[2]; Value x_62203 = c[3]; Value w_62204 = c[4]; Value wood4_62205 = c[5]; 
(void)({ const Value t137871 = P14_62201; ({ const Value t137872[] = {Value((num(x_62203) - (num(w_62204) / 2.0))), Value(0.62), w_62204, Value(0.1), wood4_62205}; invoke(t137871, NM(212), SITE(92128), t137872, uint32_t(5)); }); });
(void)({ const Value t137873 = P14_62201; ({ const Value t137874[] = {listed({listed({listed({Value(((num(x_62203) - (num(w_62204) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_62203) - (num(w_62204) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_62203, Value((num(w_62204) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_62203, Value((num(w_62204) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_62205, Value(Jmax(1.2, (0.08 * num(get(P14_62201, NM(200), SITE(92129))))))}; invoke(t137873, NM(213), SITE(92130), t137874, uint32_t(3)); }); });
return undefined;
}
// brassband 67296
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_62545 = c[0]; Value q2_62546 = c[1]; Value T4_62547 = c[2]; 
{ double j_62550 = 0.0;
for (; (j_62550 < 5.0); (j_62550 = (j_62550 + 1.0))) {
(void)({ const Value t138709 = K_62545; ({ const Value t138710[] = {({ Value t138711 = get(q2_62546, NM(64), SITE(92646)); add(t138711, Value((j_62550 * 1.3))); }), get(q2_62546, NM(88), SITE(92647)), ({ Obj* t138712 = object(8); copyInto(t138712, ({ const Value t138713 = K_62545; ({ const Value t138714[] = {({ Value t138715 = get(q2_62546, NM(92), SITE(92648)); add(t138715, Value(j_62550)); })}; invoke(t138713, NM(330), SITE(92649), t138714, uint32_t(1)); }); })); t138712->put(NM(112), TX(7499)); t138712->put(NM(113), TX(7361)); t138712->put(NM(125), Value(1.0)); t138712->put(NM(126), TX(7499)); t138712->put(NM(10), TX(309)); t138712->put(NM(93), Value(({ double t138716 = (num(get(K_62545, NM(105), SITE(92650))) * 3.0); (t138716 + j_62550); }))); t138712->put(NM(96), Value(1.0)); Value{t138712}; })}; invoke(t138709, NM(107), SITE(92651), t138710, uint32_t(3)); }); });
} }
Value P14_62548 = ({ const Value t138717[] = {K_62545, add(get(q2_62546, NM(64), SITE(92652)), Value(6.6)), get(q2_62546, NM(88), SITE(92653)), get(T4_62547, NM(205), SITE(92654))}; call(G.spot_1992, undefined, t138717, uint32_t(4)); }); Value g_62549 = ({ const Value t138718 = K_62545; ({ const Value t138719[] = {({ const Value t138720 = K_62545; ({ const Value t138721[] = {({ const Value t138722 = get(K_62545, NM(154), SITE(92655)); ({ const Value t138723[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t138722, NM(237), SITE(92656), t138723, uint32_t(1)); }); }), get(get(K_62545, NM(154), SITE(92657)), NM(63), SITE(92658)), Value(0.1)}; invoke(t138720, NM(199), SITE(92659), t138721, uint32_t(3)); }); })}; invoke(t138718, NM(198), SITE(92660), t138719, uint32_t(1)); }); });
{ double j_62551 = 0.0;
for (; (j_62551 < 4.0); (j_62551 = (j_62551 + 1.0))) {
{
Value Q_62552 = ({ const Value t138725[] = {K_62545, ({ Value t138726 = get(q2_62546, NM(64), SITE(92661)); add(t138726, Value((j_62551 * 1.3))); }), get(q2_62546, NM(88), SITE(92662)), get(T4_62547, NM(205), SITE(92663))}; call(G.spot_1992, undefined, t138725, uint32_t(4)); });
(void)({ const Value t138727 = Q_62552; ({ const Value t138728[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_62549, Value(Jmax(1.6, (0.06 * num(get(Q_62552, NM(200), SITE(92664))))))}; invoke(t138727, NM(213), SITE(92665), t138728, uint32_t(3)); }); });
(void)({ const Value t138729 = Q_62552; ({ const Value t138730[] = {Value(0.62), Value(1.43), Value(0.12), g_62549, Value(true)}; invoke(t138729, NM(215), SITE(92666), t138730, uint32_t(5)); }); });
}
} }
(void)({ const Value t138731 = P14_62548; ({ const Value t138732[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t138733 = T4_62547; ({ const Value t138734[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t138733, NM(143), SITE(92667), t138734, uint32_t(1)); }); }), Value(true)}; invoke(t138731, NM(215), SITE(92668), t138732, uint32_t(5)); }); });
(void)({ const Value t138735 = K_62545; ({ const Value t138736[] = {add(get(q2_62546, NM(64), SITE(92669)), Value(6.1)), add(get(q2_62546, NM(88), SITE(92670)), Value(0.1)), ({ Obj* t138737 = object(4); copyInto(t138737, ({ const Value t138738 = K_62545; ({ const Value t138739[] = {add(get(q2_62546, NM(92), SITE(92671)), Value(9.0))}; invoke(t138738, NM(330), SITE(92672), t138739, uint32_t(1)); }); })); t138737->put(NM(112), TX(7499)); t138737->put(NM(113), TX(7361)); t138737->put(NM(93), Value((num(get(K_62545, NM(105), SITE(92673))) * 3.0))); Value{t138737}; })}; invoke(t138735, NM(107), SITE(92674), t138736, uint32_t(3)); }); });
return undefined;
}
// function 69129
Value w10366(const Call& c) { (void)c;   const Value P14_63442 = c.fn->held_()[0]; const Value mat5_63443 = c.fn->held_()[1];   
{ double e_63452 = 0.0;
for (; (e_63452 < 3.0); (e_63452 = (e_63452 + 1.0))) {
(void)({ const Value t141517 = P14_63442; ({ const Value t141518[] = {listed({listed({Value((2.1 + (e_63452 * 0.06))), Value((0.2 * e_63452))}), listed({Value((1.9 + (e_63452 * 0.06))), Value(((0.2 * e_63452) + 0.24))}), listed({Value((2.7 + (e_63452 * 0.06))), Value(((0.2 * e_63452) + 0.24))}), listed({Value((2.5 + (e_63452 * 0.06))), Value((0.2 * e_63452))})}), ({ const Value t141519[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_63443, undefined, t141519, uint32_t(1)); })}; invoke(t141517, NM(211), SITE(94517), t141518, uint32_t(2)); }); });
} }
return undefined;
}
// banyan 69718
Value w10443(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142247[] = {Value(5.0), ({ const Value t142248[] = {G.banyan_2099}; call(G.mid3_2103, undefined, t142248, uint32_t(1)); })}; call(G.set6_2086, undefined, t142247, uint32_t(2)); });
}
// karaoke 70976
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64261 = c[0]; Value i_64262 = c[1]; Value T4_64263 = c[2]; 
const Value t143700 = T4_64263; needObject(t143700); Value r_64264 = get(t143700, NM(108), SITE(95844)); Value P14_64265 = ({ const Value t143701[] = {K_64261, i_64262, T4_64263, Value(12.0)}; call(G.street2_2126, undefined, t143701, uint32_t(4)); }); Value mat5_64266 = ({ const Value t143702[] = {K_64261}; call(G.near6_2075, undefined, t143702, uint32_t(1)); }); const Value t143703 = K_64261; needObject(t143703); Value c2_64267 = get(t143703, NM(110), SITE(95845)); Value L2_64268 = get(t143703, NM(154), SITE(95846)); double a0_64269 = (num(get(K_64261, NM(105), SITE(95847))) * 1.4);
(void)({ const double t143704 = 0.9; set(c2_64267, NM(144), Value(t143704), SITE(95848)); t143704; });
(void)({ const Value t143705 = P14_64265; ({ const Value t143706[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t143707[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_64266, undefined, t143707, uint32_t(1)); })}; invoke(t143705, NM(212), SITE(95849), t143706, uint32_t(5)); }); });
{ double y_64270 = 0.0;
for (; (y_64270 < 4.0); (y_64270 = (y_64270 + 1.0))) {
{ double e_64271 = 0.0;
for (; (e_64271 < 5.0); (e_64271 = (e_64271 + 1.0))) {
{
Value q2_64272 = ({ Value t143712 = G.NEON3_2073; element(t143712, ({ Value t143711 = G.COLS3_2074; element(t143711, Jmod((({ double t143710 = e_64271; (t143710 + y_64270); }) + std::floor(a0_64269)), 7.0)); })); });
(void)({ const Value t143713 = P14_64265; ({ const Value t143714[] = {Value(((-6.2) + (e_64271 * 2.6))), Value((3.8 + (y_64270 * 2.7))), Value(2.0), Value(1.8), ({ const Value t143715 = K_64261; ({ const Value t143716[] = {({ const Value t143717 = K_64261; ({ const Value t143718[] = {({ const Value t143719 = L2_64268; ({ const Value t143720[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t143719, NM(237), SITE(95850), t143720, uint32_t(1)); }); }), q2_64272, Value(({ double t143723 = (0.35 + (0.5 * num(({ const Value t143721[] = {Value(e_64271), Value(y_64270), Value(std::floor(a0_64269))}; call(G.hash_29, undefined, t143721, uint32_t(3)); })))); (t143723 * num(({ const Value t143722[] = {get(L2_64268, NM(189), SITE(95851)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t143722, uint32_t(3)); }))); }))}; invoke(t143717, NM(199), SITE(95852), t143718, uint32_t(3)); }); })}; invoke(t143715, NM(198), SITE(95853), t143716, uint32_t(1)); }); }), Value(false)}; invoke(t143713, NM(212), SITE(95854), t143714, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t143724 = P14_64265; ({ const Value t143725[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t143726 = K_64261; ({ const Value t143727[] = {({ const Value t143728 = K_64261; ({ const Value t143729[] = {({ const Value t143730 = L2_64268; ({ const Value t143731[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t143730, NM(237), SITE(95855), t143731, uint32_t(1)); }); }), get(G.NEON3_2073, NM(786), SITE(95856)), Value((0.5 * num(get(L2_64268, NM(189), SITE(95857)))))}; invoke(t143728, NM(199), SITE(95858), t143729, uint32_t(3)); }); })}; invoke(t143726, NM(198), SITE(95859), t143727, uint32_t(1)); }); })}; invoke(t143724, NM(212), SITE(95860), t143725, uint32_t(5)); }); });
(void)({ const Value t143732 = P14_64265; ({ const Value t143733[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t143734[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_64266, undefined, t143734, uint32_t(1)); }), Value(0.9)}; invoke(t143732, NM(213), SITE(95861), t143733, uint32_t(3)); }); });
for (Walk t143735(listed({Value((-1.0)), Value(1.0)})); t143735.next();) { Value d_64273 = t143735.now();
(void)({ const Value t143736 = P14_64265; ({ const Value t143737[] = {Value(((num(d_64273) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t143738 = K_64261; ({ const Value t143739[] = {({ const Value t143740 = K_64261; ({ const Value t143741[] = {({ const Value t143742 = L2_64268; ({ const Value t143743[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t143742, NM(237), SITE(95862), t143743, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(L2_64268, NM(189), SITE(95863)))))}; invoke(t143740, NM(199), SITE(95864), t143741, uint32_t(3)); }); })}; invoke(t143738, NM(198), SITE(95865), t143739, uint32_t(1)); }); })}; invoke(t143736, NM(212), SITE(95866), t143737, uint32_t(5)); }); });
}
(void)({ const Value t143744 = P14_64265; ({ const Value t143745[] = {({ const Value t143746 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t143747[] = {Value(function(w10496, "", 1, {}, 2))}; invoke(t143746, NM(41), SITE(95867), t143747, uint32_t(1)); }); }), ({ const Value t143748[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_64266, undefined, t143748, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_64263, NM(200), SITE(95868))))))}; invoke(t143744, NM(213), SITE(95869), t143745, uint32_t(3)); }); });
(void)({ const Value t143749[] = {K_64261, P14_64265, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2073, NM(2847), SITE(95870)), Value(1.6)}; call(G.tube4_2080, undefined, t143749, uint32_t(5)); });
(void)({ const Value t143750[] = {K_64261, P14_64265, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2073, NM(1516), SITE(95871)), Value(1.4)}; call(G.tube4_2080, undefined, t143750, uint32_t(5)); });
(void)({ const Value t143751 = P14_64265; ({ const Value t143752[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t143753[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_64266, undefined, t143753, uint32_t(1)); })}; invoke(t143751, NM(212), SITE(95872), t143752, uint32_t(5)); }); });
(void)({ const Value t143754[] = {K_64261, P14_64265, TX(7558), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2073, NM(786), SITE(95873)), Value(1.0)}; call(G.neonText2_2081, undefined, t143754, uint32_t(8)); });
(void)({ const Value t143755[] = {K_64261, ({ const Value t143756 = P14_64265; ({ const Value t143757[] = {Value(0.0)}; invoke(t143756, NM(90), SITE(95874), t143757, uint32_t(1)); }); }), ({ const Value t143758 = P14_64265; ({ const Value t143759[] = {Value(9.0)}; invoke(t143758, NM(207), SITE(95875), t143759, uint32_t(1)); }); }), Value((16.0 * num(get(T4_64263, NM(200), SITE(95876))))), get(G.NEON3_2073, NM(2847), SITE(95877)), Value((0.3 * num(get(L2_64268, NM(189), SITE(95878)))))}; call(G.glow2_2079, undefined, t143755, uint32_t(6)); });
{ double e_64275 = 0.0;
for (; (e_64275 < 6.0); (e_64275 = (e_64275 + 1.0))) {
(void)({ const Value t143761 = K_64261; ({ const Value t143762[] = {made(SHAPE(1677), {TX(1150), Value(({ double t143764 = ({ double t143763 = (num(get(i_64262, NM(64), SITE(95879))) - 9.0); (t143763 + (e_64275 * 1.1)); }); (t143764 - ((e_64275 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t143765 = listed({TX(7499), TX(7503), TX(7559), TX(7560), TX(7561), TX(7562)}); element(t143765, e_64275); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_64262, NM(88), SITE(95880))) - 2.0)), (truthy(get(({ const Value t143766 = get(K_64261, NM(101), SITE(95883)); ({ const Value t143767[] = {get(i_64262, NM(64), SITE(95884)), Value(12.0)}; invoke(t143766, NM(6), SITE(95885), t143767, uint32_t(2)); }); }), NM(79), SITE(95886))) ? get(get(K_64261, NM(101), SITE(95881)), NM(344), SITE(95882)) : Value(function(w10497, "", 1, {K_64261, i_64262}, 2)))}; invoke(t143761, NM(1454), SITE(95887), t143762, uint32_t(3)); }); });
} }
(void)({ r_64264; undefined; });
return undefined;
}
// function 70993
Value w10497(const Call& c) { (void)c;   const Value K_64261 = c.fn->held_()[0]; const Value i_64262 = c.fn->held_()[1];  Value X_64276 = c[0]; 
return ({ const Value t143768 = get(K_64261, NM(63), SITE(95888)); ({ const Value t143769[] = {X_64276, Value((num(get(i_64262, NM(88), SITE(95889))) - 2.0))}; invoke(t143768, NM(6), SITE(95890), t143769, uint32_t(2)); }); });
}
// function 71070
Value w10504(const Call& c) { (void)c;     Value a2_64340 = c[0]; 
return listed({a2_64340, Value(7.0)});
}
// waterlights 71481
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value K_64650 = c[0]; Value q2_64651 = c[1]; Value T4_64652 = c[2]; 
const Value t144839 = K_64650; needObject(t144839); Value c2_64653 = get(t144839, NM(110), SITE(96616)); Value css11_64654 = get(t144839, NM(198), SITE(96617)); Value L2_64655 = get(t144839, NM(154), SITE(96618)); Value lev_64656 = ({ const Value t144840[] = {K_64650}; call(G.level_2127, undefined, t144840, uint32_t(1)); }); double full_64657 = (less(get(get(get(K_64650, NM(295), SITE(96619)), NM(299), SITE(96620)), NM(190), SITE(96621)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_64658 = 0.0;
for (; (j_64658 < 44.0); (j_64658 = (j_64658 + 1.0))) {
{
double z_64659 = (82.0 + (90.0 * num(({ const Value t144842[] = {get(q2_64651, NM(92), SITE(96622)), Value(j_64658)}; call(G.hash_29, undefined, t144842, uint32_t(2)); })))); double X_64660 = (num(({ Value t144845 = get(q2_64651, NM(64), SITE(96623)); add(t144845, Value(Jmod(({ double t144844 = (num(({ const Value t144843[] = {get(q2_64651, NM(92), SITE(96624)), Value(j_64658), Value(1.0)}; call(G.hash_29, undefined, t144843, uint32_t(3)); })) * 150.0); (t144844 + (num(get(K_64650, NM(105), SITE(96625))) * 0.5)); }), 150.0))); })) - 75.0); Value x_64661 = ({ const Value t144846 = K_64650; ({ const Value t144847[] = {Value(X_64660), Value(z_64659)}; invoke(t144846, NM(268), SITE(96626), t144847, uint32_t(2)); }); }); Value y_64662 = ({ const Value t144848 = K_64650; ({ const Value t144849[] = {lev_64656, Value(z_64659)}; invoke(t144848, NM(269), SITE(96627), t144849, uint32_t(2)); }); }); double w_64663 = (1.4 + (100.0 / z_64659));
if (((less(x_64661, get(get(K_64650, NM(212), SITE(96628)), NM(0), SITE(96629)), 0) || less(x_64661, get(K_64650, NM(272), SITE(96630)), 1)) || less(({ const Value t144850[] = {get(q2_64651, NM(92), SITE(96631)), Value(j_64658), Value(2.0)}; call(G.hash_29, undefined, t144850, uint32_t(3)); }), Value(full_64657), 1))) {
continue;
}
double p_64664 = (0.75 + (0.25 * std::sin(({ double t144851 = (num(get(K_64650, NM(105), SITE(96632))) * 5.0); (t144851 + (j_64658 * 3.0)); })))); Value col_64665 = ({ Value t144852 = listed({G.WARM11_2069, get(G.NEON3_2073, NM(786), SITE(96633)), get(G.NEON3_2073, NM(876), SITE(96634)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t144852, double(i32(j_64658) & i32(3.0))); });
(void)({ const Value t144854 = ({ const Value t144853[] = {col_64665, Value(((0.16 * num(get(L2_64655, NM(189), SITE(96635)))) * p_64664))}; call(css11_64654, undefined, t144853, uint32_t(2)); }); set(c2_64653, NM(49), t144854, SITE(96636)); t144854; });
(void)({ const Value t144855 = c2_64653; ({ const Value t144856[] = {Value((num(x_64661) - (w_64663 * 1.7))), Value((num(y_64662) - (w_64663 * 1.6))), Value((w_64663 * 3.4)), Value((w_64663 * 2.6))}; invoke(t144855, NM(243), SITE(96637), t144856, uint32_t(4)); }); });
(void)({ const Value t144860 = ({ const Value t144857[] = {({ const Value t144858 = K_64650; ({ const Value t144859[] = {col_64665, G.WHITE12_2068, Value(0.3)}; invoke(t144858, NM(199), SITE(96638), t144859, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_64655, NM(189), SITE(96639)))) * p_64664))}; call(css11_64654, undefined, t144857, uint32_t(2)); }); set(c2_64653, NM(49), t144860, SITE(96640)); t144860; });
(void)({ const Value t144861 = c2_64653; ({ const Value t144862[] = {Value((num(x_64661) - (w_64663 / 2.0))), Value((num(y_64662) - w_64663)), Value(w_64663), Value(w_64663)}; invoke(t144861, NM(243), SITE(96641), t144862, uint32_t(4)); }); });
(void)({ const Value t144864 = ({ const Value t144863[] = {col_64665, Value((0.3 * num(get(L2_64655, NM(189), SITE(96642)))))}; call(css11_64654, undefined, t144863, uint32_t(2)); }); set(c2_64653, NM(49), t144864, SITE(96643)); t144864; });
(void)({ const Value t144865 = c2_64653; ({ const Value t144866[] = {Value((num(x_64661) - (w_64663 * 0.3))), add(y_64662, Value(0.8)), Value((w_64663 * 0.6)), Value((w_64663 * 2.4))}; invoke(t144865, NM(243), SITE(96644), t144866, uint32_t(4)); }); });
}
} }
(void)({ T4_64652; undefined; });
return undefined;
}
// region 72053
Value w10571(const Call& c) { (void)c;     Value K_64863 = c[0]; Value X_64864 = c[1]; 
return get(({ const Value t145450 = get(K_64863, NM(101), SITE(97083)); ({ const Value t145451[] = {X_64864}; invoke(t145450, NM(66), SITE(97084), t145451, uint32_t(1)); }); }), NM(69), SITE(97085));
}
// function 72739
Value w10592(const Call& c) { (void)c;   const double b_64992 = num(c.fn->held_()[0]);  Value e_64993 = c[0]; 
return listed({listed({listed({Value((b_64992 + (num(e_64993) * 4.0))), Value(0.3)}), listed({Value((b_64992 + (num(e_64993) * 4.0))), Value(0.9)})}), listed({listed({Value(b_64992), Value((0.4 + (double(i32(num(e_64993)) & i32(1.0)) * 0.4)))}), listed({Value((b_64992 + 12.0)), Value((0.4 + (double(i32(num(e_64993)) & i32(1.0)) * 0.4)))})})});
}
// bowl 74431
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_65984 = c[0]; Value i_65985 = c[1]; Value T4_65986 = c[2]; 
Value P14_65987 = ({ const Value t148545[] = {K_65984, T4_65986}; call(G.P02_2186, undefined, t148545, uint32_t(2)); }); const Value t148546 = K_65984; needObject(t148546); Value L2_65988 = get(t148546, NM(154), SITE(98879)); const Value t148547 = T4_65986; needObject(t148547); Value r_65989 = get(t148547, NM(108), SITE(98880));
(void)({ const Value t148548 = P14_65987; ({ const Value t148549[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t148550 = T4_65986; ({ const Value t148551[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t148550, NM(206), SITE(98881), t148551, uint32_t(1)); }); })}; invoke(t148548, NM(461), SITE(98882), t148549, uint32_t(2)); }); });
{ double y_65990 = 0.0;
for (; (y_65990 < 6.0); (y_65990 = (y_65990 + 1.0))) {
{ double e_65991 = 0.0;
for (; (e_65991 < 26.0); (e_65991 = (e_65991 + 1.0))) {
{
double x_65992 = ((-74.0) + (e_65991 * 5.8)); Value k_65993 = ({ const Value t148554[] = {get(i_65985, NM(86), SITE(98883)), Value(y_65990), Value(e_65991)}; call(G.hash_29, undefined, t148554, uint32_t(3)); });
if ((std::fabs((x_65992 + 2.8)) > (62.0 + (y_65990 * 3.0)))) {
continue;
}
(void)({ const Value t148555 = P14_65987; ({ const Value t148556[] = {Value(x_65992), Value((3.0 + (y_65990 * 5.0))), Value(5.2), Value(4.4), ({ const Value t148557 = T4_65986; ({ const Value t148558[] = {({ Value t148559 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t148559, double(i32((num(k_65993) * 5.0)) | i32(0.0))); })}; invoke(t148557, NM(206), SITE(98884), t148558, uint32_t(1)); }); }), Value(false)}; invoke(t148555, NM(212), SITE(98885), t148556, uint32_t(6)); }); });
if (less(k_65993, Value(0.86), 1)) {
(void)({ const Value t148560 = P14_65987; ({ const Value t148561[] = {Value((x_65992 + 0.6)), Value((4.0 + (y_65990 * 5.0))), Value(4.0), Value(2.4), ({ const Value t148562[] = {K_65984, Value(Jmod((num(k_65993) * 7.0), 1.0))}; call(G.pane3_2077, undefined, t148562, uint32_t(2)); }), Value(false)}; invoke(t148560, NM(212), SITE(98886), t148561, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t148563 = P14_65987; ({ const Value t148564[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t148565 = T4_65986; ({ const Value t148566[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t148565, NM(206), SITE(98887), t148566, uint32_t(1)); }); })}; invoke(t148563, NM(211), SITE(98888), t148564, uint32_t(2)); }); });
for (Walk t148567(listed({Value((-12.0)), Value(12.0)})); t148567.next();) { Value a2_65994 = t148567.now();
(void)({ const Value t148568 = P14_65987; ({ const Value t148569[] = {Value((num(a2_65994) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t148570[] = {K_65984, Value(0.5)}; call(G.shade6_2188, undefined, t148570, uint32_t(2)); })}; invoke(t148568, NM(212), SITE(98889), t148569, uint32_t(5)); }); });
}
if (less(get(L2_65988, NM(189), SITE(98890)), Value(0.01), 1)) {
(void)({ const Value t148571[] = {K_65984, ({ const Value t148572 = P14_65987; ({ const Value t148573[] = {Value(0.0)}; invoke(t148572, NM(90), SITE(98891), t148573, uint32_t(1)); }); }), ({ const Value t148574 = P14_65987; ({ const Value t148575[] = {Value(38.0)}; invoke(t148574, NM(207), SITE(98892), t148575, uint32_t(1)); }); }), Value((80.0 * num(get(T4_65986, NM(200), SITE(98893))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_65988, NM(189), SITE(98894)))))}; call(G.glow2_2079, undefined, t148571, uint32_t(6)); });
}
(void)({ r_65989; undefined; });
return undefined;
}
// desertwell 74720
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value K_66214 = c[0]; Value i_66215 = c[1]; Value T4_66216 = c[2]; 
Value P14_66217 = ({ const Value t149277[] = {K_66214, T4_66216, ({ const Value t149278[] = {T4_66216}; call(G.flip_2189, undefined, t149278, uint32_t(1)); })}; call(G.P02_2186, undefined, t149277, uint32_t(3)); }); Value wood4_66218 = ({ const Value t149279 = T4_66216; ({ const Value t149280[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t149279, NM(206), SITE(99264), t149280, uint32_t(1)); }); }); double u_66219 = (0.5 + (0.5 * std::sin((num(get(K_66214, NM(105), SITE(99265))) * 0.22))));
(void)({ const Value t149281 = P14_66217; ({ const Value t149282[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t149283 = T4_66216; ({ const Value t149284[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t149283, NM(206), SITE(99266), t149284, uint32_t(1)); }); })}; invoke(t149281, NM(461), SITE(99267), t149282, uint32_t(2)); }); });
(void)({ const Value t149285 = P14_66217; ({ const Value t149286[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_66218, Value(Jmax(1.4, (0.2 * num(get(T4_66216, NM(200), SITE(99268))))))}; invoke(t149285, NM(213), SITE(99269), t149286, uint32_t(3)); }); });
(void)({ const Value t149287 = P14_66217; ({ const Value t149288[] = {Value(0.0), Value(3.0), Value(0.36), wood4_66218}; invoke(t149287, NM(215), SITE(99270), t149288, uint32_t(4)); }); });
(void)({ const Value t149289 = P14_66217; ({ const Value t149290[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_66219))), Value(0.9)})})}), get(T4_66216, NM(204), SITE(99271)), Value(0.9)}; invoke(t149289, NM(213), SITE(99272), t149290, uint32_t(3)); }); });
(void)({ const Value t149291 = K_66214; ({ const Value t149292[] = {TX(7486), ({ Value t149293 = get(i_66215, NM(64), SITE(99273)); add(t149293, Value((num(get(P14_66217, NM(96), SITE(99274))) * (8.0 + (8.0 * u_66219))))); }), get(i_66215, NM(88), SITE(99275)), made(SHAPE(393), {((std::cos((num(get(K_66214, NM(105), SITE(99278))) * 0.22)) > 0.0) ? get(P14_66217, NM(96), SITE(99276)) : Value((-num(get(P14_66217, NM(96), SITE(99277)))))), Value(((num(get(K_66214, NM(105), SITE(99279))) * 0.22) * 4.0)), TX(7625), get(K_66214, NM(105), SITE(99280))})}; invoke(t149291, NM(926), SITE(99281), t149292, uint32_t(4)); }); });
(void)({ Value t149295 = ({ Value t149294 = get(i_66215, NM(64), SITE(99282)); add(t149294, Value((num(get(P14_66217, NM(96), SITE(99283))) * (6.6 + (8.0 * u_66219))))); }); double t149296 = (num(get(i_66215, NM(88), SITE(99284))) - 0.4); Value t149297 = get(i_66215, NM(86), SITE(99285)); Value t149298 = get(P14_66217, NM(96), SITE(99286)); f2794(K_66214, t149295, Value(t149296), t149297, t149298, Value((num(get(K_66214, NM(105), SITE(99287))) * 2.0))); });
(void)({ double t149300 = ({ Value t149299 = get(i_66215, NM(64), SITE(99288)); (num(t149299) - (num(get(P14_66217, NM(96), SITE(99289))) * 2.8)); }); double t149301 = (num(get(i_66215, NM(88), SITE(99290))) - 0.4); Value t149302 = add(get(i_66215, NM(86), SITE(99291)), Value(1.0)); f2794(K_66214, Value(t149300), Value(t149301), t149302, get(P14_66217, NM(96), SITE(99292)), undefined); });
(void)({ const Value t149303 = P14_66217; ({ const Value t149304[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t149305 = T4_66216; ({ const Value t149306[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t149305, NM(206), SITE(99293), t149306, uint32_t(1)); }); })}; invoke(t149303, NM(212), SITE(99294), t149304, uint32_t(5)); }); });
{ double e_66220 = 0.0;
for (; (e_66220 < 4.0); (e_66220 = (e_66220 + 1.0))) {
(void)({ const Value t149308 = K_66214; ({ const Value t149309[] = {TX(1956), Value(({ Value t149311 = get(i_66215, NM(64), SITE(99295)); (num(t149311) - ({ Value t149310 = get(P14_66217, NM(96), SITE(99296)); (num(t149310) * (8.0 + (e_66220 * 4.4))); })); })), add(get(i_66215, NM(88), SITE(99297)), Value(0.5)), made(SHAPE(1699), {(truthy(Jmod(e_66220, 3.0)) ? get(P14_66217, NM(96), SITE(99298)) : Value((-num(get(P14_66217, NM(96), SITE(99299)))))), Value(((e_66220 == 1.0) ? 1.0 : 0.1)), ({ Value t149312 = listed({TX(7626), TX(7627), TX(7628), TX(7629)}); element(t149312, e_66220); }), ({ Value t149313 = get(K_66214, NM(105), SITE(99300)); add(t149313, Value(e_66220)); }), Value((0.92 + (0.1 * e_66220)))})}; invoke(t149308, NM(926), SITE(99301), t149309, uint32_t(4)); }); });
} }
(void)({ Value t149315 = ({ Value t149314 = get(i_66215, NM(64), SITE(99302)); add(t149314, Value((num(get(P14_66217, NM(96), SITE(99303))) * 21.0))); }); Value t149316 = add(get(i_66215, NM(88), SITE(99304)), Value(1.0)); f2526(K_66214, TX(2021), t149315, t149316, Value(5.0), Value(3.0), get(T4_66216, NM(206), SITE(99305)), undefined, undefined); });
return undefined;
}
// runners 75018
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_66421 = c[0]; Value q2_66422 = c[1]; Value T4_66423 = c[2]; 
double dir_66424 = (less(({ const Value t149951 = T4_66423; ({ const Value t149952[] = {Value(1.0)}; invoke(t149951, NM(108), SITE(99705), t149952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t149954 = listOf(({ const Value t149953[] = {K_66421, T4_66423, Value(4.6), Value(38.0)}; call(G.pace2_2214, undefined, t149953, uint32_t(4)); })); Value u_66425 = element(t149954, 0.0); Value a2_66426 = element(t149954, 1.0); double n3_66427 = (4.0 + double(i32((num(({ const Value t149955 = T4_66423; ({ const Value t149956[] = {Value(2.0)}; invoke(t149955, NM(108), SITE(99706), t149956, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_66428 = listed({TX(7633), TX(7634), TX(7635), TX(7636), TX(7522)});
(void)({ const Value t149957[] = {K_66421, a2_66426, Value(function(w10782, "", 0, {Value(n3_66427), K_66421, q2_66422, Value(dir_66424), u_66425, S37_66428}, 2))}; call(G.faded_2215, undefined, t149957, uint32_t(3)); });
return undefined;
}
// function 76626
Value w10887(const Call& c) { (void)c;   const Value P14_66794 = c.fn->held_()[0]; const Value mat5_66795 = c.fn->held_()[1]; const Value S37_66793 = c.fn->held_()[2]; const Value K_66796 = c.fn->held_()[3];   
{ double e_66797 = 0.0;
for (; (e_66797 < 4.0); (e_66797 = (e_66797 + 1.0))) {
{
double x_66798 = ((-1.5) + e_66797);
(void)({ const Value t150687 = P14_66794; ({ const Value t150688[] = {listed({listed({Value((x_66798 - 0.38)), Value(0.0)}), listed({Value((x_66798 - 0.46)), Value(0.26)}), listed({Value((x_66798 + 0.46)), Value(0.26)}), listed({Value((x_66798 + 0.38)), Value(0.0)})}), ({ const Value t150689[] = {({ Value t150691 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t150691, Jmod(num(({ double t150690 = e_66797; add(Value(t150690), get(S37_66793, NM(92), SITE(100130))); })), 3.0)); })}; call(mat5_66795, undefined, t150689, uint32_t(1)); })}; invoke(t150687, NM(211), SITE(100131), t150688, uint32_t(2)); }); });
(void)({ const Value t150692 = P14_66794; ({ const Value t150693[] = {Value((x_66798 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t150694 = K_66796; ({ const Value t150695[] = {({ const Value t150696 = K_66796; ({ const Value t150697[] = {get(get(K_66796, NM(154), SITE(100132)), NM(246), SITE(100133)), ({ const Value t150698 = get(K_66796, NM(154), SITE(100134)); ({ const Value t150699[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t150698, NM(237), SITE(100135), t150699, uint32_t(1)); }); }), Value(0.5)}; invoke(t150696, NM(199), SITE(100136), t150697, uint32_t(3)); }); })}; invoke(t150694, NM(198), SITE(100137), t150695, uint32_t(1)); }); }), Value(false)}; invoke(t150692, NM(212), SITE(100138), t150693, uint32_t(6)); }); });
{ double k_66799 = 0.0;
for (; (k_66799 < 3.0); (k_66799 = (k_66799 + 1.0))) {
{
double a2_66800 = ({ double t150703 = ((x_66798 - 0.22) + (k_66799 * 0.2)); (t150703 + (0.03 * std::sin(({ double t150702 = ({ double t150701 = (num(get(K_66796, NM(105), SITE(100139))) * 2.0); (t150701 + k_66799); }); (t150702 + e_66797); })))); }); double y_66801 = 0.27;
(void)({ const Value t150704 = P14_66794; ({ const Value t150705[] = {listed({listed({Value((a2_66800 - 0.1)), Value(y_66801)}), listed({Value(a2_66800), Value((y_66801 + 0.07))}), listed({Value((a2_66800 + 0.1)), Value((y_66801 + 0.01))}), listed({Value((a2_66800 + 0.15)), Value((y_66801 + 0.07))}), listed({Value((a2_66800 + 0.15)), Value((y_66801 - 0.02))})}), ({ const Value t150706[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_66795, undefined, t150706, uint32_t(1)); }), Value(false)}; invoke(t150704, NM(211), SITE(100140), t150705, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 76903
Value w10930(const Call& c) { (void)c;   const double x_66939 = num(c.fn->held_()[0]);  Value __66940 = c[0]; Value k_66941 = c[1]; 
return listed({listed({Value((x_66939 + 0.1)), Value((4.0 + (num(k_66941) * 0.5)))}), listed({Value((x_66939 + 2.1)), Value((4.0 + (num(k_66941) * 0.5)))})});
}
// tapthe 76977
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_66977 = c[0]; Value i_66978 = c[1]; Value T4_66979 = c[2]; 
Value P14_66980 = ({ const Value t151242[] = {K_66977, T4_66979, i_66978}; call(G.P03_2272, undefined, t151242, uint32_t(3)); }); Value mat5_66981 = ({ const Value t151243[] = {K_66977}; call(G.near6_2075, undefined, t151243, uint32_t(1)); }); const Value t151244 = K_66977; needObject(t151244); Value L2_66982 = get(t151244, NM(154), SITE(100460)); Value sd_66983 = get(i_66978, NM(86), SITE(100461)); Value wall4_66984 = ({ const Value t151245[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_66981, undefined, t151245, uint32_t(1)); }); double W8_66985 = 46.0; double F6_66986 = 3.2;
(void)({ const Value t151246 = P14_66980; ({ const Value t151247[] = {Value(((-W8_66985) / 2.0)), Value(0.0), Value(W8_66985), Value(((F6_66986 * 5.0) + 1.0)), wall4_66984}; invoke(t151246, NM(212), SITE(100462), t151247, uint32_t(5)); }); });
(void)({ const Value t151248 = P14_66980; ({ const Value t151249[] = {Value((((-W8_66985) / 2.0) - 0.3)), Value(((F6_66986 * 5.0) + 0.8)), Value((W8_66985 + 0.6)), Value(0.5), ({ const Value t151250[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_66981, undefined, t151250, uint32_t(1)); })}; invoke(t151248, NM(212), SITE(100463), t151249, uint32_t(5)); }); });
for (Walk t151251(listed({Value((-8.0)), Value(8.0)})); t151251.next();) { Value a2_66987 = t151251.now();
{
(void)({ const Value t151252 = P14_66980; ({ const Value t151253[] = {Value((num(a2_66987) - 1.6)), Value(0.0), Value(3.2), Value(((F6_66986 * 5.0) + 3.0)), ({ const Value t151254[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_66981, undefined, t151254, uint32_t(1)); })}; invoke(t151252, NM(212), SITE(100464), t151253, uint32_t(5)); }); });
{ double f3_66988 = 0.0;
for (; (f3_66988 < 4.0); (f3_66988 = (f3_66988 + 1.0))) {
(void)({ const Value t151256 = P14_66980; ({ const Value t151257[] = {Value((num(a2_66987) - 0.8)), Value((3.4 + (f3_66988 * F6_66986))), Value(1.6), Value(1.5), ({ const Value t151258 = K_66977; ({ const Value t151259[] = {({ const Value t151260 = K_66977; ({ const Value t151261[] = {({ const Value t151262 = L2_66982; ({ const Value t151263[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t151262, NM(237), SITE(100465), t151263, uint32_t(1)); }); }), G.WARM10_2037, Value((0.5 * num(get(L2_66982, NM(189), SITE(100466)))))}; invoke(t151260, NM(199), SITE(100467), t151261, uint32_t(3)); }); })}; invoke(t151258, NM(198), SITE(100468), t151259, uint32_t(1)); }); })}; invoke(t151256, NM(212), SITE(100469), t151257, uint32_t(5)); }); });
} }
(void)({ const Value t151264 = P14_66980; ({ const Value t151265[] = {Value((num(a2_66987) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t151266 = K_66977; ({ const Value t151267[] = {G.BLACK10_2039, Value(0.5)}; invoke(t151266, NM(198), SITE(100470), t151267, uint32_t(2)); }); })}; invoke(t151264, NM(212), SITE(100471), t151265, uint32_t(5)); }); });
}
}
{ Box* f3_66989 = box(Value(1.0));
for (bool t151268 = false;; t151268 = true) { if (t151268) { f3_66989 = box(f3_66989->v); (f3_66989->v = Value((num(f3_66989->v) + 1.0)));
 } if (!less(f3_66989->v, Value(5.0), 0)) break;
{ Box* e_66990 = box(Value(0.0));
for (bool t151269 = false;; t151269 = true) { if (t151269) { e_66990 = box(e_66990->v); (e_66990->v = Value((num(e_66990->v) + 1.0)));
 } if (!less(e_66990->v, Value(11.0), 0)) break;
{
double x_66991 = ((((-W8_66985) / 2.0) + 0.6) + (num(e_66990->v) * 4.12)); double y_66993 = (num(f3_66989->v) * F6_66986);
if ((std::fabs((std::fabs((x_66991 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t151270 = P14_66980; ({ const Value t151271[] = {Value(x_66991), Value((y_66993 + 0.4)), Value(3.4), Value(2.2), ({ const Value t151272[] = {K_66977, f10937(1.0, sd_66983, f3_66989, e_66990)}; call(G.pane3_2077, undefined, t151272, uint32_t(2)); })}; invoke(t151270, NM(212), SITE(100472), t151271, uint32_t(5)); }); });
if (less(f10937(2.0, sd_66983, f3_66989, e_66990), Value(0.62), 0)) {
{
double o_66995 = (0.25 + (0.5 * num(f10937(3.0, sd_66983, f3_66989, e_66990))));
(void)({ const Value t151273 = P14_66980; ({ const Value t151274[] = {Value((x_66991 - 0.2)), Value((y_66993 - 0.15)), Value(3.8), Value(0.22), ({ const Value t151275[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_66981, undefined, t151275, uint32_t(1)); })}; invoke(t151273, NM(212), SITE(100473), t151274, uint32_t(5)); }); });
(void)({ const Value t151276 = P14_66980; ({ const Value t151277[] = {({ Arr* t151278 = array(3); t151278->push(listed({listed({Value((x_66991 - 0.2)), Value(y_66993)}), listed({Value((x_66991 - 0.2)), Value((y_66993 + 2.2))}), listed({Value((x_66991 + 3.6)), Value((y_66993 + 2.2))}), listed({Value((x_66991 + 3.6)), Value(y_66993)})})); spread(t151278, ({ const Value t151279 = global(NM(136), SITE(100474)); ({ const Value t151280[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10938, "", 2, {Value(x_66991), Value(y_66993)}, 2))}; invoke(t151279, NM(80), SITE(100475), t151280, uint32_t(2)); }); })); t151278->push(listed({listed({Value((x_66991 - 0.2)), Value((y_66993 + 1.1))}), listed({Value((x_66991 + 3.6)), Value((y_66993 + 1.1))})})); Value{t151278}; }), ({ const Value t151281[] = {({ Value t151282 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t151282, double(i32((num(f10937(4.0, sd_66983, f3_66989, e_66990)) * 3.0)) | i32(0.0))); })}; call(mat5_66981, undefined, t151281, uint32_t(1)); }), Value(0.9)}; invoke(t151276, NM(213), SITE(100476), t151277, uint32_t(3)); }); });
(void)({ const Value t151283 = P14_66980; ({ const Value t151284[] = {listed({listed({Value((x_66991 - 0.5)), Value((y_66993 + 2.5))}), listed({Value((x_66991 - 0.3)), Value((y_66993 + 2.75))}), listed({Value((x_66991 + 3.7)), Value((y_66993 + 2.75))}), listed({Value((x_66991 + 3.9)), Value((y_66993 + 2.5))})}), ({ const Value t151285[] = {({ Value t151286 = G.TIN2_2116; element(t151286, double(i32((num(f10937(5.0, sd_66983, f3_66989, e_66990)) * 5.0)) | i32(0.0))); })}; call(mat5_66981, undefined, t151285, uint32_t(1)); })}; invoke(t151283, NM(211), SITE(100477), t151284, uint32_t(2)); }); });
(void)({ o_66995; undefined; });
}
}
if (less(f10937(6.0, sd_66983, f3_66989, e_66990), Value(0.5), 0)) {
(void)({ const Value t151287 = P14_66980; ({ const Value t151288[] = {({ const Value t151289[] = {({ Value t151290 = e_66990->v; add(t151290, Value((num(f3_66989->v) * 9.0))); }), Value(((x_66991 + 0.6) + (2.0 * num(f10937(7.0, sd_66983, f3_66989, e_66990))))), Value((y_66993 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t151289, uint32_t(7)); }), ({ const Value t151291[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_66981, undefined, t151291, uint32_t(1)); })}; invoke(t151287, NM(211), SITE(100478), t151288, uint32_t(2)); }); });
}
if (less(f10937(8.0, sd_66983, f3_66989, e_66990), Value(0.4), 0)) {
(void)({ Value t151293 = made(SHAPE(446), {K_66977, P14_66980, mat5_66981, Value(double(i32(num(({ Value t151292 = add(sd_66983, Value((num(e_66990->v) * 5.0))); add(t151292, f3_66989->v); }))) & i32(4095.0)))}); f2592(t151293, (x_66991 + 1.7), (y_66993 + 1.9), 2.4, 4.0, G.CLOTHS_2041, 0.7); });
}
}
} }
} }
{ Box* e_66998 = box(Value(0.0));
for (bool t151294 = false;; t151294 = true) { if (t151294) { e_66998 = box(e_66998->v); (e_66998->v = Value((num(e_66998->v) + 1.0)));
 } if (!less(e_66998->v, Value(11.0), 0)) break;
{
double x_66999 = ((((-W8_66985) / 2.0) + 0.5) + (num(e_66998->v) * 4.12));
if ((std::fabs((std::fabs((x_66999 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t151295 = P14_66980; ({ const Value t151296[] = {Value(x_66999), Value(0.1), Value(3.6), Value(2.5), ({ const Value t151297 = K_66977; ({ const Value t151298[] = {({ const Value t151299 = K_66977; ({ const Value t151300[] = {({ const Value t151301 = L2_66982; ({ const Value t151302[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t151301, NM(237), SITE(100479), t151302, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_66982, NM(189), SITE(100480)))))}; invoke(t151299, NM(199), SITE(100481), t151300, uint32_t(3)); }); })}; invoke(t151297, NM(198), SITE(100482), t151298, uint32_t(1)); }); })}; invoke(t151295, NM(212), SITE(100483), t151296, uint32_t(5)); }); });
{ double k_67002 = 0.0;
for (; (k_67002 < 4.0); (k_67002 = (k_67002 + 1.0))) {
(void)({ const Value t151304 = P14_66980; ({ const Value t151305[] = {Value(((x_66999 + 0.2) + (k_67002 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f10939(k_67002, sd_66983, e_66998))))), ({ const Value t151306[] = {({ Value t151308 = G.FRUITS_2251; element(t151308, Jmod(num(({ double t151307 = (k_67002 * 3.0); add(Value(t151307), e_66998->v); })), 7.0)); })}; call(mat5_66981, undefined, t151306, uint32_t(1)); }), Value(false)}; invoke(t151304, NM(212), SITE(100484), t151305, uint32_t(6)); }); });
} }
(void)({ const Value t151309 = P14_66980; ({ const Value t151310[] = {listed({listed({Value((x_66999 - 0.2)), Value(2.9)}), listed({Value((x_66999 - 0.4)), Value(2.3)}), listed({Value((x_66999 + 4.0)), Value(2.3)}), listed({Value((x_66999 + 3.8)), Value(2.9)})}), ({ const Value t151311[] = {({ Value t151312 = G.CLOTHS_2041; element(t151312, double(i32((num(f10939(9.0, sd_66983, e_66998)) * 10.0)) | i32(0.0))); })}; call(mat5_66981, undefined, t151311, uint32_t(1)); })}; invoke(t151309, NM(211), SITE(100485), t151310, uint32_t(2)); }); });
}
} }
{ double e_67003 = 0.0;
for (; (e_67003 < 4.0); (e_67003 = (e_67003 + 1.0))) {
{
double x_67004 = ((-18.0) + (e_67003 * 12.0));
(void)({ const Value t151314 = P14_66980; ({ const Value t151315[] = {Value(x_67004), Value(((F6_66986 * 5.0) + 2.4)), Value(0.75), ({ const Value t151316[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66981, undefined, t151316, uint32_t(1)); })}; invoke(t151314, NM(215), SITE(100486), t151315, uint32_t(4)); }); });
(void)({ const Value t151317 = P14_66980; ({ const Value t151318[] = {Value((x_67004 - 0.75)), Value(((F6_66986 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t151319[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66981, undefined, t151319, uint32_t(1)); })}; invoke(t151317, NM(212), SITE(100487), t151318, uint32_t(5)); }); });
}
} }
return undefined;
}
// baldcypress 78072
Value w11018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151677[] = {Value(5.0), ({ const Value t151678[] = {G.baldcypress_2327}; call(G.mid3_2103, undefined, t151678, uint32_t(1)); })}; call(G.set6_2086, undefined, t151677, uint32_t(2)); });
}
// villa 78786
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value K_67568 = c[0]; Value i_67569 = c[1]; Value T4_67570 = c[2]; 
Value P14_67571 = ({ const Value t152479[] = {K_67568, i_67569, T4_67570}; call(G.begin_2315, undefined, t152479, uint32_t(3)); }); Value mat5_67572 = ({ const Value t152480[] = {K_67568}; call(G.near6_2075, undefined, t152480, uint32_t(1)); }); Value q2_67573 = ({ const Value t152481[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_67572, undefined, t152481, uint32_t(1)); }); Value tile_67574 = ({ const Value t152482[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_67572, undefined, t152482, uint32_t(1)); }); Value dark4_67575 = ({ const Value t152483 = K_67568; ({ const Value t152484[] = {({ const Value t152485 = K_67568; ({ const Value t152486[] = {({ const Value t152487 = get(K_67568, NM(154), SITE(101150)); ({ const Value t152488[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t152487, NM(237), SITE(101151), t152488, uint32_t(1)); }); }), G.WARM14_2305, Value((0.8 * num(({ const Value t152489 = get(K_67568, NM(154), SITE(101152)); ({ const Value t152490[] = {Value(0.4), Value(0.5)}; invoke(t152489, NM(239), SITE(101153), t152490, uint32_t(2)); }); }))))}; invoke(t152485, NM(199), SITE(101154), t152486, uint32_t(3)); }); })}; invoke(t152483, NM(198), SITE(101155), t152484, uint32_t(1)); }); });
(void)({ const Value t152491 = P14_67571; ({ const Value t152492[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_67573}; invoke(t152491, NM(212), SITE(101156), t152492, uint32_t(5)); }); });
(void)({ const Value t152493 = P14_67571; ({ const Value t152494[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_67574}; invoke(t152493, NM(211), SITE(101157), t152494, uint32_t(2)); }); });
(void)({ const Value t152495 = P14_67571; ({ const Value t152496[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_67573}; invoke(t152495, NM(212), SITE(101158), t152496, uint32_t(5)); }); });
(void)({ const Value t152497 = P14_67571; ({ const Value t152498[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_67574}; invoke(t152497, NM(211), SITE(101159), t152498, uint32_t(2)); }); });
{ double e_67576 = 0.0;
for (; (e_67576 < 5.0); (e_67576 = (e_67576 + 1.0))) {
{
double x_67577 = ((-11.6) + (e_67576 * 3.4));
(void)({ const Value t152500 = P14_67571; ({ const Value t152501[] = {listed({listed({Value(x_67577), Value(0.0)}), listed({Value(x_67577), Value(2.6)}), listed({Value(x_67577), Value(4.0), Value((x_67577 + 1.2)), Value(4.0)}), listed({Value((x_67577 + 2.4)), Value(4.0), Value((x_67577 + 2.4)), Value(2.6)}), listed({Value((x_67577 + 2.4)), Value(0.0)})}), dark4_67575}; invoke(t152500, NM(461), SITE(101160), t152501, uint32_t(2)); }); });
(void)({ const Value t152502 = P14_67571; ({ const Value t152503[] = {Value((x_67577 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t152504[] = {K_67568, ({ const Value t152505[] = {get(i_67569, NM(86), SITE(101161)), Value(e_67576)}; call(G.hash_29, undefined, t152505, uint32_t(2)); })}; call(G.pane3_2077, undefined, t152504, uint32_t(2)); })}; invoke(t152502, NM(212), SITE(101162), t152503, uint32_t(5)); }); });
}
} }
(void)({ const Value t152506 = P14_67571; ({ const Value t152507[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t152508[] = {K_67568, Value(0.3)}; call(G.pane3_2077, undefined, t152508, uint32_t(2)); })}; invoke(t152506, NM(461), SITE(101163), t152507, uint32_t(2)); }); });
(void)({ const Value t152509 = P14_67571; ({ const Value t152510[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t152511[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_67572, undefined, t152511, uint32_t(1)); })}; invoke(t152509, NM(212), SITE(101164), t152510, uint32_t(5)); }); });
for (Walk t152512(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t152512.next();) { const Value t152513 = listOf(t152512.now()); Value x_67578 = element(t152513, 0.0); Value h4_67579 = element(t152513, 1.0);
(void)({ double t152515 = double(i32(num(add(get(i_67569, NM(86), SITE(101165)), x_67578))) | i32(0.0)); f2823(K_67568, P14_67571, x_67578, h4_67579, Value(t152515), ({ const Value t152514[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_67572, undefined, t152514, uint32_t(1)); }), TX(2033)); });
}
(void)({ const Value t152516[] = {K_67568, P14_67571, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152516, uint32_t(4)); });
return undefined;
}
// vulturemeal 79757
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_68260 = c[0]; Value q2_68261 = c[1]; Value T4_68262 = c[2]; 
{ double j_68263 = 0.0;
for (; (j_68263 < 4.0); (j_68263 = (j_68263 + 1.0))) {
{
Value P14_68264 = ({ const Value t154763[] = {K_68260, ({ Value t154765 = get(T4_68262, NM(0), SITE(102566)); add(t154765, Value(({ double t154764 = ((j_68263 - 1.5) * 0.8); (t154764 * num(get(T4_68262, NM(200), SITE(102567)))); }))); }), get(T4_68262, NM(33), SITE(102568)), get(T4_68262, NM(200), SITE(102569)), get(T4_68262, NM(205), SITE(102570)), Value((truthy(double(i32(j_68263) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t154763, uint32_t(6)); }); double peck_68265 = (Jmax(0.0, std::sin(({ double t154766 = (num(get(K_68260, NM(105), SITE(102571))) * 2.0); (t154766 + (j_68263 * 2.0)); }))) * 0.2);
(void)({ const Value t154767 = P14_68264; ({ const Value t154768[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_68265))})})}), ({ const Value t154769 = T4_68262; ({ const Value t154770[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t154769, NM(143), SITE(102572), t154770, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_68262, NM(200), SITE(102573))))))}; invoke(t154767, NM(213), SITE(102574), t154768, uint32_t(3)); }); });
(void)({ const Value t154771 = P14_68264; ({ const Value t154772[] = {Value(0.38), Value((0.52 - peck_68265)), Value(0.06), ({ const Value t154773 = T4_68262; ({ const Value t154774[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t154773, NM(143), SITE(102575), t154774, uint32_t(1)); }); }), Value(false)}; invoke(t154771, NM(215), SITE(102576), t154772, uint32_t(5)); }); });
(void)({ const Value t154775 = P14_68264; ({ const Value t154776[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_68265))}), listed({Value(0.52), Value((0.45 - peck_68265))})})}), ({ const Value t154777 = T4_68262; ({ const Value t154778[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t154777, NM(143), SITE(102577), t154778, uint32_t(1)); }); }), Value(1.1)}; invoke(t154775, NM(213), SITE(102578), t154776, uint32_t(3)); }); });
(void)({ const Value t154779 = P14_68264; ({ const Value t154780[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t154781 = T4_68262; ({ const Value t154782[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t154781, NM(143), SITE(102579), t154782, uint32_t(1)); }); })}; invoke(t154779, NM(461), SITE(102580), t154780, uint32_t(2)); }); });
(void)({ const Value t154783 = P14_68264; ({ const Value t154784[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_68262, NM(205), SITE(102581))}; invoke(t154783, NM(213), SITE(102582), t154784, uint32_t(2)); }); });
}
} }
return undefined;
}
// gatorpond 79926
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value K_68403 = c[0]; Value q2_68404 = c[1]; Value T4_68405 = c[2]; 
const Value t155207 = K_68403; needObject(t155207); Value c2_68406 = get(t155207, NM(110), SITE(102874)); Value css11_68407 = get(t155207, NM(198), SITE(102875)); Value L2_68408 = get(t155207, NM(154), SITE(102876));
(void)({ const Value t155208 = c2_68406; invoke(t155208, NM(141), SITE(102877), nullptr, uint32_t(0)); });
(void)({ const Value t155209 = c2_68406; ({ const Value t155210[] = {get(T4_68405, NM(0), SITE(102878)), get(T4_68405, NM(33), SITE(102879)), Value((11.0 * num(get(T4_68405, NM(200), SITE(102880))))), Value((1.3 * num(get(T4_68405, NM(200), SITE(102881))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t155209, NM(142), SITE(102882), t155210, uint32_t(7)); }); });
(void)({ const Value t155214 = ({ const Value t155211[] = {({ const Value t155212 = K_68403; ({ const Value t155213[] = {get(L2_68408, NM(246), SITE(102883)), get(L2_68408, NM(38), SITE(102884)), Value(0.3)}; invoke(t155212, NM(199), SITE(102885), t155213, uint32_t(3)); }); })}; call(css11_68407, undefined, t155211, uint32_t(1)); }); set(c2_68406, NM(49), t155214, SITE(102886)); t155214; });
(void)({ const Value t155215 = c2_68406; invoke(t155215, NM(143), SITE(102887), nullptr, uint32_t(0)); });
(void)({ const Value t155217 = ({ const Value t155216[] = {get(K_68403, NM(204), SITE(102888)), Value(0.4)}; call(css11_68407, undefined, t155216, uint32_t(2)); }); set(c2_68406, NM(140), t155217, SITE(102889)); t155217; });
(void)({ const Value t155218 = c2_68406; invoke(t155218, NM(145), SITE(102890), nullptr, uint32_t(0)); });
(void)({ const Value t155219 = K_68403; ({ const Value t155220[] = {TX(986), Value((num(get(q2_68404, NM(64), SITE(102891))) - 5.0)), Value((num(get(q2_68404, NM(88), SITE(102892))) - 1.6)), made(SHAPE(1724), {Value(1.0), TX(7828), Value(0.9)})}; invoke(t155219, NM(926), SITE(102893), t155220, uint32_t(4)); }); });
Value P14_68409 = ({ const Value t155221[] = {K_68403, T4_68405}; call(G.small5_2316, undefined, t155221, uint32_t(2)); });
(void)({ const Value t155222 = P14_68409; ({ const Value t155223[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t155224 = T4_68405; ({ const Value t155225[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t155224, NM(143), SITE(102894), t155225, uint32_t(1)); }); }), Value(1.4)}; invoke(t155222, NM(213), SITE(102895), t155223, uint32_t(3)); }); });
(void)({ const Value t155226 = P14_68409; ({ const Value t155227[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t155228 = T4_68405; ({ const Value t155229[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t155228, NM(143), SITE(102896), t155229, uint32_t(1)); }); })}; invoke(t155226, NM(212), SITE(102897), t155227, uint32_t(5)); }); });
(void)({ const Value t155230 = P14_68409; ({ const Value t155231[] = {TX(7852), Value(9.0), Value(1.24), Value(0.23), ({ const Value t155232[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_68407, undefined, t155232, uint32_t(1)); })}; invoke(t155230, NM(60), SITE(102898), t155231, uint32_t(5)); }); });
(void)({ const Value t155233 = P14_68409; ({ const Value t155234[] = {TX(7853), Value(9.0), Value(0.92), Value(0.25), ({ const Value t155235[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_68407, undefined, t155235, uint32_t(1)); })}; invoke(t155233, NM(60), SITE(102899), t155234, uint32_t(5)); }); });
return undefined;
}
// at14 81525
Value w11267(const Call& c) { (void)c;   const Value K_68986 = c.fn->held_()[0]; const Value X_68994 = c.fn->held_()[1]; const Value H6_68998 = c.fn->held_()[2];  Value a2_69010 = c[0]; Value z_69011 = c[1]; 
return listed({({ const Value t157024 = K_68986; ({ const Value t157025[] = {add(X_68994, a2_69010), z_69011}; invoke(t157024, NM(268), SITE(103861), t157025, uint32_t(2)); }); }), add(({ const Value t157026 = K_68986; ({ const Value t157027[] = {H6_68998, z_69011}; invoke(t157026, NM(269), SITE(103862), t157027, uint32_t(2)); }); }), Value(1.0))});
}
// function 81592
Value w11271(const Call& c) { (void)c;     Value __69051 = c[0]; Value k_69052 = c[1]; 
return listed({Value(((-7.6) + (num(k_69052) * 0.66))), Value((truthy(double(i32(num(k_69052)) & i32(1.0))) ? 2.66 : 2.9))});
}
// dryport 81670
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69122 = c[0]; Value i_69123 = c[1]; Value T4_69124 = c[2]; 
Value P14_69125 = ({ const Value t157285[] = {K_69122, i_69123, T4_69124}; call(G.float_2317, undefined, t157285, uint32_t(3)); }); const Value t157286 = T4_69124; needObject(t157286); Value mat5_69126 = get(t157286, NM(206), SITE(104005)); Value m3_69127 = get(t157286, NM(200), SITE(104006)); Value con_69128 = ({ const Value t157287[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_69126, undefined, t157287, uint32_t(1)); });
(void)({ const Value t157288 = P14_69125; ({ const Value t157289[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t157290[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_69126, undefined, t157290, uint32_t(1)); })}; invoke(t157288, NM(212), SITE(104007), t157289, uint32_t(5)); }); });
for (Walk t157291(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t157291.next();) { const Value t157292 = listOf(t157291.now()); Value x_69131 = element(t157292, 0.0); Value w_69132 = element(t157292, 1.0);
{
(void)({ const Value t157293 = P14_69125; ({ const Value t157294[] = {listed({listed({Value((num(x_69131) - num(w_69132))), Value(3.2)}), listed({Value(((num(x_69131) - num(w_69132)) + 1.0)), Value(24.0), x_69131, Value(25.0)}), listed({Value((num(add(x_69131, w_69132)) - 1.0)), Value(24.0), add(x_69131, w_69132), Value(3.2)})}), con_69128}; invoke(t157293, NM(461), SITE(104008), t157294, uint32_t(2)); }); });
(void)({ const Value t157295 = P14_69125; ({ const Value t157296[] = {listed({listed({add(x_69131, Value((num(w_69132) * 0.3))), Value(3.2)}), listed({add(x_69131, Value((num(w_69132) * 0.55))), Value(23.0), x_69131, Value(25.0)}), listed({Value((num(add(x_69131, w_69132)) - 1.0)), Value(24.0), add(x_69131, w_69132), Value(3.2)})}), ({ const Value t157297[] = {K_69122, Value(0.1)}; call(G.dark2_2381, undefined, t157297, uint32_t(2)); }), Value(false)}; invoke(t157295, NM(461), SITE(104009), t157296, uint32_t(3)); }); });
(void)({ const Value t157298 = P14_69125; ({ const Value t157299[] = {Value((num(x_69131) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_69128}; invoke(t157298, NM(212), SITE(104010), t157299, uint32_t(5)); }); });
}
}
Value st4_69129 = ({ const Value t157300[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_69126, undefined, t157300, uint32_t(1)); });
(void)({ const Value t157301 = P14_69125; ({ const Value t157302[] = {({ Arr* t157303 = array(6); t157303->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t157303->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t157303->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t157303, ({ const Value t157304 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t157305[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t157304, NM(41), SITE(104011), t157305, uint32_t(1)); }); })); t157303->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t157303->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t157303}; }), st4_69129, Value(Jmax(1.4, (1.8 * num(m3_69127))))}; invoke(t157301, NM(213), SITE(104012), t157302, uint32_t(3)); }); });
Value S37_69130 = ({ const Value t157306[] = {K_69122, ({ const Value t157307 = K_69122; ({ const Value t157308[] = {add(get(i_69123, NM(64), SITE(104013)), Value(118.0)), Value((num(get(i_69123, NM(88), SITE(104014))) - 16.0))}; invoke(t157307, NM(268), SITE(104015), t157308, uint32_t(2)); }); }), ({ const Value t157309 = K_69122; ({ const Value t157310[] = {Value(0.0), Value((num(get(i_69123, NM(88), SITE(104016))) - 16.0))}; invoke(t157309, NM(269), SITE(104017), t157310, uint32_t(2)); }); }), Value(({ Value t157312 = get(K_69122, NM(166), SITE(104018)); (num(t157312) / num(({ double t157311 = (num(get(i_69123, NM(88), SITE(104019))) - 16.0); add(Value(t157311), get(K_69122, NM(257), SITE(104020))); }))); })), get(P14_69125, NM(205), SITE(104021))}; call(G.pen5_2078, undefined, t157306, uint32_t(5)); });
(void)({ const Value t157313 = S37_69130; ({ const Value t157314[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t157315[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_69126, undefined, t157315, uint32_t(1)); })}; invoke(t157313, NM(461), SITE(104022), t157314, uint32_t(2)); }); });
(void)({ const Value t157316 = S37_69130; ({ const Value t157317[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t157318[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_69126, undefined, t157318, uint32_t(1)); })}; invoke(t157316, NM(212), SITE(104023), t157317, uint32_t(5)); }); });
{ double e_69134 = 0.0;
for (; (e_69134 < 4.0); (e_69134 = (e_69134 + 1.0))) {
(void)({ const Value t157320 = S37_69130; ({ const Value t157321[] = {Value(((-40.0) + (e_69134 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t157322[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_69126, undefined, t157322, uint32_t(1)); })}; invoke(t157320, NM(212), SITE(104024), t157321, uint32_t(5)); }); });
} }
(void)({ const Value t157323[] = {K_69122, P14_69125, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157323, uint32_t(6)); });
if (truthy(({ const Value t157324[] = {K_69122}; call(G.day13_2384, undefined, t157324, uint32_t(1)); }))) {
{ double e_69135 = 0.0;
for (; (e_69135 < 3.0); (e_69135 = (e_69135 + 1.0))) {
(void)({ Value t157332 = get(K_69122, NM(110), SITE(104025)); Value t157333 = ({ const Value t157326 = P14_69125; ({ const Value t157327[] = {Value((112.0 + (e_69135 * 2.0)))}; invoke(t157326, NM(90), SITE(104026), t157327, uint32_t(1)); }); }); Value t157334 = ({ const Value t157328 = P14_69125; ({ const Value t157329[] = {Value((17.0 - (e_69135 * 4.0)))}; invoke(t157328, NM(207), SITE(104027), t157329, uint32_t(1)); }); }); double t157335 = ((3.0 + e_69135) * num(m3_69127)); Value t157336 = ({ const Value t157330 = K_69122; ({ const Value t157331[] = {get(get(K_69122, NM(154), SITE(104028)), NM(246), SITE(104029)), G.WHITE16_2371, Value((0.5 * num(get(get(K_69122, NM(154), SITE(104030)), NM(231), SITE(104031)))))}; invoke(t157330, NM(199), SITE(104032), t157331, uint32_t(3)); }); }); f55(t157332, t157333, t157334, t157335, t157336, Value(0.22), Value(e_69135)); });
} }
}
return undefined;
}
// r 82664
Value f11388(Value n3_69745, Value K_69737, Value i_69738) { Globals& G = *now_; 
return ({ const Value t159214[] = {get(get(K_69737, NM(101), SITE(105059)), NM(86), SITE(105060)), add(Value(2780.0), n3_69745), i_69738}; call(G.hash_29, undefined, t159214, uint32_t(3)); });
}
// keys 82813
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value X_69822 = c[0]; Value z_69823 = c[1]; Value base9_69824 = c[2]; Value k_69825 = c[3]; Value sd_69826 = c[4]; Value w_69827 = c[5]; Value land_69828 = c[6]; 
Value d_69829 = ({ const Value t159406 = land_69828; ({ const Value t159407[] = {X_69822, z_69823}; invoke(t159406, NM(278), SITE(105160), t159407, uint32_t(2)); }); }); Value n3_69830 = ({ const Value t159408[] = {sd_69826, k_69825, X_69822, Value(((num(z_69823) * 0.42) + 230.0)), Value(((num(z_69823) * 0.15) + 70.0)), Value(((num(z_69823) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159408, uint32_t(6)); });
(void)({ const Value t159409 = land_69828; ({ const Value t159410[] = {X_69822, Value(1000000000.0), Value(0.0)}; invoke(t159409, NM(318), SITE(105161), t159410, uint32_t(3)); }); });
Value end_69831 = ({ const Value t159411[] = {land_69828, X_69822, Value((50.0 + (60.0 * num(({ const Value t159412[] = {({ const Value t159413[] = {sd_69826, Value(1620.0), Value((num(X_69822) / 620.0))}; call(G.noise_30, undefined, t159413, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t159412, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2392, undefined, t159411, uint32_t(4)); });
if (less(z_69823, end_69831, 0)) {
{
Value h4_69832 = ({ Value t159416 = ({ const Value t159414[] = {Value((num(base9_69824) - 0.5)), Value(Jmax(1.1, (num(base9_69824) - 3.4))), ({ const Value t159415[] = {z_69823, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t159415, uint32_t(3)); })}; call(G.mix_26, undefined, t159414, uint32_t(3)); }); add(t159416, Value((0.15 * num(n3_69830)))); });
return (less(d_69829, Value(0.0), 1) ? Value(Jmin(num(h4_69832), (num(base9_69824) - num(d_69829)))) : h4_69832);
}
}
return Value(((less(z_69823, Value(200.0), 1) && less(({ const Value t159417[] = {sd_69826, k_69825, X_69822, z_69823, Value(0.34)}; call(G.key_2460, undefined, t159417, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// sail 84400
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70218 = c[0]; Value w_70219 = c[1]; Value h4_70220 = c[2]; Value sd_70221 = c[3]; 
double s2_70222 = (truthy(double(i32(num(sd_70221)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_70225 = Value(array()); double n3_70226 = 14.0;
{ double i_70230 = 0.0;
for (; (i_70230 <= n3_70226); (i_70230 = (i_70230 + 1.0))) {
(void)({ const Value t159987 = l_70225; ({ const Value t159988[] = {listed({Value((s2_70222 * f11538((i_70230 / n3_70226), w_70219))), Value(((num(h4_70220) * i_70230) / n3_70226))})}; invoke(t159987, NM(5), SITE(105581), t159988, uint32_t(1)); }); });
} }
{ double i_70231 = n3_70226;
for (; (i_70231 >= 0.0); (i_70231 = (i_70231 - 1.0))) {
(void)({ const Value t159990 = l_70225; ({ const Value t159991[] = {listed({Value((s2_70222 * f11539((i_70231 / n3_70226), w_70219))), Value(((num(h4_70220) * i_70231) / n3_70226))})}; invoke(t159990, NM(5), SITE(105582), t159991, uint32_t(1)); }); });
} }
(void)({ const Value t159992 = B12_70218; ({ const Value t159993[] = {l_70225, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t159992, NM(211), SITE(105583), t159993, uint32_t(2)); }); });
Value c2_70227 = get(B12_70218, NM(110), SITE(105584));
(void)({ const Value t159994 = c2_70227; invoke(t159994, NM(54), SITE(105585), nullptr, uint32_t(0)); });
(void)({ const Value t159995 = B12_70218; ({ const Value t159996[] = {l_70225}; invoke(t159995, NM(210), SITE(105586), t159996, uint32_t(1)); }); });
(void)({ const Value t159997 = c2_70227; invoke(t159997, NM(146), SITE(105587), nullptr, uint32_t(0)); });
(void)({ const Value t159998 = c2_70227; invoke(t159998, NM(262), SITE(105588), nullptr, uint32_t(0)); });
(void)({ const Value t159999 = B12_70218; ({ const Value t160000[] = {Value(((-num(w_70219)) / 2.0)), Value((num(w_70219) / 2.0)), Value(3.0), Value((num(h4_70220) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_70221, Value(0.56), (truthy(Jmod(num(sd_70221), 3.0)) ? G.WARM17_2519 : G.TEAL_2522)}; invoke(t159999, NM(1585), SITE(105589), t160000, uint32_t(11)); }); });
{ double y_70232 = (-num(w_70219));
for (; ({ double t160003 = y_70232; less(Value(t160003), add(h4_70220, w_70219), 0); }); (void)(y_70232 = ({ double t160001 = y_70232; (t160001 + (num(w_70219) * 0.62)); }))) {
{
(void)({ const Value t160004 = B12_70218; ({ const Value t160005[] = {listed({listed({Value(((-num(w_70219)) / 2.0)), Value(y_70232)}), listed({Value((num(w_70219) / 2.0)), Value(({ double t160006 = y_70232; (t160006 + (num(w_70219) * 0.8)); }))})}), element(G.STONE3_2526, 2.0), Value(0.8), Value(0.9)}; invoke(t160004, NM(204), SITE(105590), t160005, uint32_t(4)); }); });
(void)({ const Value t160007 = B12_70218; ({ const Value t160008[] = {listed({listed({Value((num(w_70219) / 2.0)), Value(y_70232)}), listed({Value(((-num(w_70219)) / 2.0)), Value(({ double t160009 = y_70232; (t160009 + (num(w_70219) * 0.8)); }))})}), element(G.STONE3_2526, 2.0), Value(0.8), Value(0.9)}; invoke(t160007, NM(204), SITE(105591), t160008, uint32_t(4)); }); });
}
} }
(void)({ const Value t160010 = c2_70227; invoke(t160010, NM(61), SITE(105592), nullptr, uint32_t(0)); });
(void)({ const Value t160011 = B12_70218; ({ const Value t160012[] = {({ const Value t160013 = l_70225; ({ const Value t160014[] = {Value(0.0), Value((n3_70226 + 1.0))}; invoke(t160013, NM(197), SITE(105593), t160014, uint32_t(2)); }); }), element(G.STONE3_2526, 2.0), Value(1.1)}; invoke(t160011, NM(204), SITE(105594), t160012, uint32_t(3)); }); });
(void)({ const Value t160015 = B12_70218; ({ const Value t160016[] = {({ const Value t160017 = l_70225; ({ const Value t160018[] = {Value((n3_70226 + 1.0))}; invoke(t160017, NM(197), SITE(105595), t160018, uint32_t(1)); }); }), element(G.STONE3_2526, 2.0), Value(1.1)}; invoke(t160015, NM(204), SITE(105596), t160016, uint32_t(3)); }); });
return undefined;
}
// function 84853
Value w11584(const Call& c) { (void)c;     Value v_70552 = c[0]; 
return Value((num(v_70552) * 0.4));
}
// look 86171
Value w11696(const Call& c) { (void)c;     Value id_70930 = c[0]; 
return (truthy(Jmod(num(id_70930), 9.0)) ? f2976(id_70930) : ({ Obj* t161568 = object(6); copyInto(t161568, f2976(id_70930)); t161568->put(NM(117), Value(1.0)); t161568->put(NM(634), TX(1320)); t161568->put(NM(125), Value(4.0)); t161568->put(NM(126), TX(7327)); t161568->put(NM(127), Value(0.0)); Value{t161568}; }));
}
// function 87124
Value w11728(const Call& c) { (void)c;      
return undefined;
}
// PY 88248
Value w11774(const Call& c) { (void)c;   const Value S37_71188 = c.fn->held_()[0];  Value y_71192 = c[0]; 
return Value(((-num(y_71192)) * num(S37_71188)));
}
// beaconmast 88637
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_71413 = c[0]; Value q2_71414 = c[1]; Value T4_71415 = c[2]; 
Value P14_71416 = ({ const Value t162751[] = {K_71413, T4_71415}; call(G.small7_2737, undefined, t162751, uint32_t(2)); }); Value f3_71417 = get(T4_71415, NM(143), SITE(107137)); double on13_71418 = ((Jmod(num(({ double t162754 = (num(get(K_71413, NM(105), SITE(107138))) * 0.6); add(Value(t162754), ({ const Value t162752 = q2_71414; ({ const Value t162753[] = {Value(1.0)}; invoke(t162752, NM(108), SITE(107139), t162753, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t162755 = P14_71416; ({ const Value t162756[] = {f3262(P14_71416, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t162755, NM(213), SITE(107140), t162756, uint32_t(3)); }); });
(void)({ const Value t162757 = P14_71416; ({ const Value t162758[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t162759[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_71417, undefined, t162759, uint32_t(1)); })}; invoke(t162757, NM(212), SITE(107141), t162758, uint32_t(5)); }); });
(void)({ Value t162763 = get(K_71413, NM(110), SITE(107143)); ({ const Value t162762 = ({ const Value t162760 = K_71413; ({ const Value t162761[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_71418)))}; invoke(t162760, NM(198), SITE(107142), t162761, uint32_t(2)); }); }); set(t162763, NM(49), t162762, SITE(107144)); t162762; }); });
(void)({ const Value t162764 = get(K_71413, NM(110), SITE(107145)); ({ const Value t162765[] = {({ const Value t162766 = P14_71416; ({ const Value t162767[] = {Value((-0.26))}; invoke(t162766, NM(90), SITE(107146), t162767, uint32_t(1)); }); }), ({ const Value t162768 = P14_71416; ({ const Value t162769[] = {Value(6.96)}; invoke(t162768, NM(207), SITE(107147), t162769, uint32_t(1)); }); }), Value((0.52 * num(get(T4_71415, NM(200), SITE(107148))))), Value((0.5 * num(get(T4_71415, NM(200), SITE(107149)))))}; invoke(t162764, NM(243), SITE(107150), t162765, uint32_t(4)); }); });
if ((on13_71418 > 0.5)) {
(void)({ const Value t162770[] = {K_71413, ({ const Value t162771 = P14_71416; ({ const Value t162772[] = {Value(0.0)}; invoke(t162771, NM(90), SITE(107151), t162772, uint32_t(1)); }); }), ({ const Value t162773 = P14_71416; ({ const Value t162774[] = {Value(6.8)}; invoke(t162773, NM(207), SITE(107152), t162774, uint32_t(1)); }); }), Value((5.0 * num(get(T4_71415, NM(200), SITE(107153))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_71413, NM(154), SITE(107154)), NM(189), SITE(107155))))))}; call(G.glow2_2079, undefined, t162770, uint32_t(6)); });
}
(void)({ const Value t162775 = P14_71416; ({ const Value t162776[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t162777[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_71417, undefined, t162777, uint32_t(1)); })}; invoke(t162775, NM(212), SITE(107156), t162776, uint32_t(5)); }); });
return undefined;
}
// doors 89099
Value w11847(const Call& c) { (void)c;     Value K_71656 = c[0]; Value i_71657 = c[1]; 
Value L2_71658 = get(get(get(K_71656, NM(101), SITE(107531)), NM(63), SITE(107532)), NM(852), SITE(107533)); Value l_71659 = (truthy(({ const Value t163521 = ({ Value t163518; t163518 = ({ const Value t163519 = L2_71658; if (t163519.none()) goto L163517; get(t163519, NM(909), SITE(107535)); }); L163517: t163518; }); !truthy(t163521) ? t163521 : Value((std::fabs(({ Value t163520 = get(get(L2_71658, NM(909), SITE(107536)), NM(64), SITE(107537)); (num(t163520) - num(get(i_71657, NM(64), SITE(107538)))); })) < 1.0)); })) ? ({ const Value t163516 = L2_71658; invoke(t163516, NM(240), SITE(107534), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11848, "", 1, {l_71659}, 2));
}
// either2 89271
Value w11855(const Call& c) { (void)c;     Value K_71680 = c[0]; Value k_71681 = c[1]; 
return ({ const Value t163553 = element(({ Value t163551 = get(K_71680, NM(351), SITE(107577)); element(t163551, get(K_71680, NM(352), SITE(107578))); }), k_71681); truthy(t163553) ? t163553 : element(({ Value t163552 = get(K_71680, NM(351), SITE(107579)); element(t163552, get(K_71680, NM(354), SITE(107580))); }), k_71681); });
}
// windows2 90570
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_72217 = c[0]; Value u_72218 = c[1]; Value p_72219 = c[2]; 
return Value(({ Value t164794 = ({ const Value t164787 = get(K_72217, NM(154), SITE(108306)); ({ const Value t164788[] = {u_72218, p_72219}; invoke(t164787, NM(239), SITE(108307), t164788, uint32_t(2)); }); }); Jmax(num(t164794), ((Jmod(num(get(get(K_72217, NM(103), SITE(108310)), NM(104), SITE(108311))), 24.0) > 12.0) ? ({ double t164793 = ({ Value t164792 = ({ const Value t164789[] = {({ const Value t164790[] = {K_72217}; call(G.eve3_2801, undefined, t164790, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_72218)))), Value((0.4 + (0.6 * num(u_72218))))}; call(G.ease_28, undefined, t164789, uint32_t(3)); }); (num(t164792) * num(({ const Value t164791[] = {get(get(K_72217, NM(154), SITE(108308)), NM(189), SITE(108309)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t164791, uint32_t(3)); }))); }); (t164793 * (less(u_72218, add(p_72219, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// nightTex 91446
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_72705 = c[0]; Value px3_72706 = c[1]; Value a2_72707 = c[2]; Value b_72708 = c[3]; Value d_72709 = c[4]; 
double key7_72710 = ({ Value t165645 = add(Value(({ double t165644 = ({ double t165643 = (num(px3_72706) * 1000.0); (t165643 + (num(a2_72707) * 100.0)); }); (t165644 + (num(b_72708) * 10.0)); })), d_72709); (num(t165645) * (equal(get(get(K_72705, NM(110), SITE(108703)), NM(286), SITE(108704)), Value(true)) ? (-1.0) : 1.0)); });
Value t_72711 = ({ const Value t165646 = G.NIGHT_2868; ({ const Value t165647[] = {Value(key7_72710)}; invoke(t165646, NM(159), SITE(108705), t165647, uint32_t(1)); }); });
if (({ Value t165648 = t_72711; !equal(t165648, ({ 0.0; undefined; })); })) {
return t_72711;
}
Value o_72712 = ({ const Value t165649[] = {Value((16.0 * num(px3_72706))), Value((32.0 * num(px3_72706)))}; call(G.can3_2865, undefined, t165649, uint32_t(2)); }); Value g_72713 = ({ Value t165651; t165651 = ({ const Value t165652 = o_72712; if (t165652.none()) goto L165650; const Value t165653 = get(t165652, NM(605), SITE(108706)); if (t165653.none()) goto L165650; ({ const Value t165654[] = {TX(311)}; call(t165653, t165652, t165654, uint32_t(1)); }); }); L165650: t165651; });
if ((!truthy(g_72713) || !truthy(get(get(K_72705, NM(110), SITE(108707)), NM(2777), SITE(108708))))) {
return null;
}

{ double e_72718 = 0.0;
for (; (e_72718 < 32.0); (e_72718 = (e_72718 + 1.0))) {
{ double k_72719 = 0.0;
for (; (k_72719 < 16.0); (k_72719 = (k_72719 + 1.0))) {
{
Value v_72720 = ({ double t165657 = e_72718; f12046(t165657, k_72719, 1.0); }); Value al_72721 = (less(v_72720, Value(0.3), 0) ? a2_72707 : (less(v_72720, Value(0.62), 0) ? b_72708 : (less(v_72720, Value(0.74), 0) ? d_72709 : Value(0.0)))); Value u_72722 = ({ double t165658 = e_72718; f12046(t165658, k_72719, 3.0); }); Value col_72723 = (less(v_72720, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_72722)))), Value(110.0)}) : (less(u_72722, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_72722, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_72724 = ((less(v_72720, Value(0.3), 3) && less(v_72720, Value(0.62), 0)) && less(f12046(e_72718, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t165662 = (truthy(al_72721) ? glue({TX(75), ({ const Value t165659 = col_72723; ({ const Value t165660[] = {Value(function(w12047, "", 1, {}, 2))}; invoke(t165659, NM(41), SITE(108709), t165660, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t165661 = e_72718; f12046(t165661, k_72719, 4.0); })))) * num(al_72721)) / 6.0)), TX(76)}) : TX(8080)); set(g_72713, NM(49), t165662, SITE(108710)); t165662; });
(void)({ const Value t165663 = g_72713; ({ const Value t165664[] = {Value(({ double t165665 = (k_72719 * num(px3_72706)); (t165665 + (row7_72724 ? 0.0 : (num(px3_72706) * 0.14))); })), Value(({ double t165666 = (e_72718 * num(px3_72706)); (t165666 + (num(px3_72706) * 0.24)); })), (row7_72724 ? px3_72706 : Value((num(px3_72706) * 0.72))), Value((num(px3_72706) * 0.56))}; invoke(t165663, NM(243), SITE(108711), t165664, uint32_t(4)); }); });
}
} }
} }
(void)(t_72711 = ({ const Value t165667 = get(K_72705, NM(110), SITE(108712)); ({ const Value t165668[] = {o_72712, TX(6746)}; invoke(t165667, NM(2777), SITE(108713), t165668, uint32_t(2)); }); }));
(void)({ const Value t165669 = G.NIGHT_2868; ({ const Value t165670[] = {Value(key7_72710), t_72711}; invoke(t165669, NM(162), SITE(108714), t165670, uint32_t(2)); }); });
if (less(get(G.NIGHT_2868, NM(160), SITE(108715)), Value(70.0), 1)) {
(void)({ const Value t165671 = G.NIGHT_2868; ({ const Value t165672[] = {get(({ const Value t165674 = ({ const Value t165673 = G.NIGHT_2868; invoke(t165673, NM(421), SITE(108716), nullptr, uint32_t(0)); }); invoke(t165674, NM(474), SITE(108717), nullptr, uint32_t(0)); }), NM(475), SITE(108718))}; invoke(t165671, NM(476), SITE(108719), t165672, uint32_t(1)); }); });
}
return t_72711;
}
// konbini 92919
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_72978 = c[0]; Value i_72979 = c[1]; Value T4_72980 = c[2]; 
const Value t166016 = T4_72980; needObject(t166016); Value r_72981 = get(t166016, NM(108), SITE(108858)); Value P14_72982 = ({ const Value t166017[] = {K_72978, T4_72980}; call(G.at6_2906, undefined, t166017, uint32_t(2)); }); Value f3_72983 = ({ const Value t166018[] = {K_72978}; call(G.near6_2075, undefined, t166018, uint32_t(1)); }); double w_72984 = (14.0 + (3.0 * num(({ const Value t166019[] = {Value(1.0)}; call(r_72981, undefined, t166019, uint32_t(1)); })))); Value s2_72985 = get(i_72979, NM(86), SITE(108859));
(void)({ const Value t166020 = P14_72982; ({ const Value t166021[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t166022[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_72983, undefined, t166022, uint32_t(1)); }), Value(false)}; invoke(t166020, NM(211), SITE(108860), t166021, uint32_t(3)); }); });
(void)({ Value t166023 = get(i_72979, NM(64), SITE(108861)); f3472(K_72978, P14_72982, ((-w_72984) / 2.0), w_72984, s2_72985, t166023, get(i_72979, NM(88), SITE(108862))); });
const Value t166026 = listOf(({ Value t166025 = G.KONBINI_2913; element(t166025, ({ const Value t166024[] = {s2_72985, Value(4.0)}; call(G.mod2_2855, undefined, t166024, uint32_t(2)); })); })); Value st4_72986 = element(t166026, 1.0);
(void)({ const Value t166027 = P14_72982; ({ const Value t166028[] = {listed({listed({listed({Value(((w_72984 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_72984 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t166029[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_72983, undefined, t166029, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_72982, NM(200), SITE(108863))))))}; invoke(t166027, NM(213), SITE(108864), t166028, uint32_t(3)); }); });
(void)({ const Value t166030 = st4_72986; ({ const Value t166031[] = {Value(function(w12101, "", 2, {P14_72982, Value(w_72984), K_72978}, 2))}; invoke(t166030, NM(12), SITE(108865), t166031, uint32_t(1)); }); });
(void)({ const Value t166032 = P14_72982; ({ const Value t166033[] = {Value(((w_72984 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t166032, NM(212), SITE(108866), t166033, uint32_t(5)); }); });
(void)({ const Value t166034 = P14_72982; ({ const Value t166035[] = {element(({ Value t166037 = G.KONBINI_2913; element(t166037, ({ const Value t166036[] = {s2_72985, Value(4.0)}; call(G.mod2_2855, undefined, t166036, uint32_t(2)); })); }), 0.0), Value(((w_72984 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t166038 = K_72978; ({ const Value t166039[] = {element(st4_72986, 0.0), Value(0.98)}; invoke(t166038, NM(198), SITE(108867), t166039, uint32_t(2)); }); })}; invoke(t166034, NM(60), SITE(108868), t166035, uint32_t(5)); }); });
(void)({ const Value t166040[] = {K_72978, P14_72982, Value(((w_72984 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8084), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(525), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2807, undefined, t166040, uint32_t(9)); });
(void)({ const Value t166041[] = {K_72978, P14_72982, Value(((w_72984 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_72986, 0.0), Value(0.5)}; call(G.halo4_2806, undefined, t166041, uint32_t(8)); });
for (Walk t166042(listed({listed({Value((((-w_72984) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_72984 / 2.0) + 1.0)), Value(2.0)})})); t166042.next();) { const Value t166043 = listOf(t166042.now()); Value a2_72989 = element(t166043, 0.0); Value k_72990 = element(t166043, 1.0);
if (less(({ const Value t166044[] = {add(Value(10.0), k_72990)}; call(r_72981, undefined, t166044, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t166045[] = {K_72978, add(get(i_72979, NM(64), SITE(108869)), a2_72989), Value((num(get(i_72979, NM(88), SITE(108870))) - 3.2)), ({ Value t166047 = listed({TX(2236), TX(2237), TX(2240), TX(2330), TX(2239), TX(2293)}); element(t166047, double(i32((num(({ const Value t166046[] = {add(Value(14.0), k_72990)}; call(r_72981, undefined, t166046, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t166048[] = {add(Value(18.0), k_72990)}; call(r_72981, undefined, t166048, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_72985, k_72990)}; call(G.park3_2909, undefined, t166045, uint32_t(6)); });
}
}
return undefined;
}
// teafactory 93942
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value K_73314 = c[0]; Value i_73315 = c[1]; Value T4_73316 = c[2]; 
Value P14_73317 = ({ const Value t166982[] = {K_73314, T4_73316}; call(G.at6_2906, undefined, t166982, uint32_t(2)); }); Value f3_73318 = ({ const Value t166983[] = {K_73314}; call(G.near6_2075, undefined, t166983, uint32_t(1)); }); Value s2_73319 = get(i_73315, NM(86), SITE(109361));
(void)({ const Value t166984 = P14_73317; ({ const Value t166985[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t166986[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_73318, undefined, t166986, uint32_t(1)); })}; invoke(t166984, NM(212), SITE(109362), t166985, uint32_t(5)); }); });
(void)({ const Value t166987 = P14_73317; ({ const Value t166988[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t166989[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_73318, undefined, t166989, uint32_t(1)); })}; invoke(t166987, NM(211), SITE(109363), t166988, uint32_t(2)); }); });
(void)({ const Value t166990 = P14_73317; ({ const Value t166991[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t166992[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_73318, undefined, t166992, uint32_t(1)); })}; invoke(t166990, NM(212), SITE(109364), t166991, uint32_t(5)); }); });
(void)({ const Value t166993 = P14_73317; ({ const Value t166994[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t166995[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_73318, undefined, t166995, uint32_t(1)); })}; invoke(t166993, NM(212), SITE(109365), t166994, uint32_t(5)); }); });
(void)({ const Value t166996 = P14_73317; ({ const Value t166997[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t166998[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_73318, undefined, t166998, uint32_t(1)); })}; invoke(t166996, NM(212), SITE(109366), t166997, uint32_t(5)); }); });
(void)({ const Value t166999 = P14_73317; ({ const Value t167000[] = {TX(8105), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t167001[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_73318, undefined, t167001, uint32_t(1)); })}; invoke(t166999, NM(60), SITE(109367), t167000, uint32_t(5)); }); });
if (truthy(({ const Value t167007 = ({ const Value t167002 = G.WHEN_2794; ({ const Value t167003[] = {({ const Value t167004[] = {K_73314}; call(G.dayOf2_2789, undefined, t167004, uint32_t(1)); })}; invoke(t167002, NM(1636), SITE(109368), t167003, uint32_t(1)); }); }); truthy(t167007) ? t167007 : Value((less(({ const Value t167005[] = {K_73314}; call(G.dayOf2_2789, undefined, t167005, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t167006[] = {K_73314}; call(G.dayOf2_2789, undefined, t167006, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t167008[] = {K_73314, P14_73317, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_73319}; call(G.steam_2850, undefined, t167008, uint32_t(8)); });
}
(void)({ const Value t167009[] = {K_73314, add(get(i_73315, NM(64), SITE(109369)), Value(11.0)), Value((num(get(i_73315, NM(88), SITE(109370))) - 3.0)), TX(2330), Value((-1.0)), s2_73319}; call(G.park3_2909, undefined, t167009, uint32_t(6)); });
(void)({ const Value t167010[] = {K_73314, P14_73317, listed({listed({Value(17.0), Value(6.0), TX(2340)}), listed({Value((-17.0)), Value(8.0), TX(2297)})}), s2_73319}; call(G.trees_2911, undefined, t167010, uint32_t(4)); });
return undefined;
}
// mikan 93954
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value K_73320 = c[0]; Value i_73321 = c[1]; Value T4_73322 = c[2]; 
Value P14_73323 = ({ const Value t167011[] = {K_73320, T4_73322}; call(G.at6_2906, undefined, t167011, uint32_t(2)); }); Value f3_73324 = ({ const Value t167012[] = {K_73320}; call(G.near6_2075, undefined, t167012, uint32_t(1)); }); Value s2_73325 = get(i_73321, NM(86), SITE(109371)); Value d_73326 = ({ const Value t167013[] = {K_73320}; call(G.dayOf2_2789, undefined, t167013, uint32_t(1)); }); double ripe_73327 = ({ double t167017 = ({ Value t167016 = ({ const Value t167014[] = {d_73326, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t167014, uint32_t(3)); }); (num(t167016) * (1.0 - num(({ const Value t167015[] = {d_73326, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t167015, uint32_t(3)); })))); }); (t167017 + (less(d_73326, Value(25.0), 0) ? (1.0 - (num(d_73326) / 25.0)) : 0.0)); });
{ double y2_73333 = 2.0;
for (; (y2_73333 >= 0.0); (y2_73333 = (y2_73333 - 1.0))) {
{
(void)({ const Value t167019 = P14_73323; ({ const Value t167020[] = {Value(((-22.0) + (y2_73333 * 2.0))), Value(((y2_73333 * 3.0) - 0.9)), Value((44.0 - (y2_73333 * 4.0))), Value(1.1), ({ const Value t167021[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_73324, undefined, t167021, uint32_t(1)); })}; invoke(t167019, NM(212), SITE(109372), t167020, uint32_t(5)); }); });
{ double e_73334 = 0.0;
for (; ({ double t167023 = e_73334; (t167023 < (10.0 - y2_73333)); }); (e_73334 = (e_73334 + 1.0))) {
{
Value a3_73335 = ({ double t167026 = ({ double t167024 = ((-20.0) + (y2_73333 * 2.0)); (t167024 + (e_73334 * 4.4)); }); add(Value(t167026), ({ const Value t167025[] = {s2_73325, Value(e_73334), Value(y2_73333)}; call(G.hash_29, undefined, t167025, uint32_t(3)); })); });
(void)({ const Value t167027 = P14_73323; ({ const Value t167028[] = {({ const Value t167029[] = {({ Value t167030 = add(s2_73325, Value((e_73334 * 3.0))); add(t167030, Value(y2_73333)); }), a3_73335, Value(((y2_73333 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t167029, uint32_t(7)); }), ({ const Value t167031[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_73324, undefined, t167031, uint32_t(1)); })}; invoke(t167027, NM(211), SITE(109373), t167028, uint32_t(2)); }); });
if ((ripe_73327 > 0.05)) {
{
{ double k_73336 = 0.0;
for (; (k_73336 < 9.0); (k_73336 = (k_73336 + 1.0))) {
if (less(({ const Value t167033[] = {s2_73325, Value(({ double t167034 = (e_73334 * 9.0); (t167034 + k_73336); })), Value(y2_73333)}; call(G.hash_29, undefined, t167033, uint32_t(3)); }), Value(ripe_73327), 0)) {
(void)({ const Value t167035 = P14_73323; ({ const Value t167036[] = {add(a3_73335, Value((2.6 * (num(({ const Value t167037[] = {s2_73325, Value(k_73336), Value(e_73334)}; call(G.hash_29, undefined, t167037, uint32_t(3)); })) - 0.5)))), Value(({ double t167039 = ((y2_73333 * 3.0) + 0.9); (t167039 + (1.7 * num(({ const Value t167038[] = {s2_73325, Value((k_73336 + 9.0)), Value(e_73334)}; call(G.hash_29, undefined, t167038, uint32_t(3)); })))); })), Value(0.17), ({ const Value t167040[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_73324, undefined, t167040, uint32_t(1)); }), Value(false)}; invoke(t167035, NM(215), SITE(109374), t167036, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t167041 = P14_73323; ({ const Value t167042[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t167043[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_73324, undefined, t167043, uint32_t(1)); }), Value(1.4)}; invoke(t167041, NM(213), SITE(109375), t167042, uint32_t(3)); }); });
double u_73328 = Jmod(num(({ double t167046 = (num(get(K_73320, NM(105), SITE(109376))) * 0.02); add(Value(t167046), ({ const Value t167044 = T4_73322; ({ const Value t167045[] = {Value(2.0)}; invoke(t167044, NM(108), SITE(109377), t167045, uint32_t(1)); }); })); })), 1.0); double a2_73329 = Jmin(Jmin(1.0, (u_73328 * 9.0)), ((1.0 - u_73328) * 9.0)); Value g_73330 = get(get(K_73320, NM(110), SITE(109378)), NM(163), SITE(109379));
(void)({ Value t167048 = get(K_73320, NM(110), SITE(109380)); ({ const double t167047 = (num(g_73330) * a2_73329); set(t167048, NM(163), Value(t167047), SITE(109381)); t167047; }); });
double x_73331 = ((-23.0) + (46.0 * u_73328)); double y_73332 = (0.4 + ((8.2 * (x_73331 + 24.0)) / 48.0));
(void)({ const Value t167049 = P14_73323; ({ const Value t167050[] = {Value((x_73331 - 1.0)), Value((y_73332 + 0.15)), Value(2.0), Value(0.8), ({ const Value t167051[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_73324, undefined, t167051, uint32_t(1)); })}; invoke(t167049, NM(212), SITE(109382), t167050, uint32_t(5)); }); });
(void)({ const Value t167052 = P14_73323; ({ const Value t167053[] = {Value((x_73331 - 3.4)), Value((y_73332 - 0.25)), Value(2.0), Value(0.7), ({ const Value t167054[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_73324, undefined, t167054, uint32_t(1)); })}; invoke(t167052, NM(212), SITE(109383), t167053, uint32_t(5)); }); });
(void)({ const Value t167055 = g_73330; set(get(K_73320, NM(110), SITE(109384)), NM(163), t167055, SITE(109385)); t167055; });
return undefined;
}
// steamfield 94267
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value K_73545 = c[0]; Value i_73546 = c[1]; Value T4_73547 = c[2]; 
Value P14_73548 = ({ const Value t167780[] = {K_73545, T4_73547}; call(G.at6_2906, undefined, t167780, uint32_t(2)); }); Value f3_73549 = ({ const Value t167781[] = {K_73545}; call(G.near6_2075, undefined, t167781, uint32_t(1)); }); Value s2_73550 = get(i_73546, NM(86), SITE(109777));
(void)({ const Value t167782 = P14_73548; ({ const Value t167783[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t167784[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_73549, undefined, t167784, uint32_t(1)); })}; invoke(t167782, NM(211), SITE(109778), t167783, uint32_t(2)); }); });
{ double e_73551 = 0.0;
for (; (e_73551 < 8.0); (e_73551 = (e_73551 + 1.0))) {
{
double a2_73552 = ((-18.0) + (e_73551 * 5.0));
(void)({ const Value t167786 = P14_73548; ({ const Value t167787[] = {Value(a2_73552), Value(0.5), Value(4.2), Value(0.5), ({ const Value t167788[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_73549, undefined, t167788, uint32_t(1)); })}; invoke(t167786, NM(212), SITE(109779), t167787, uint32_t(5)); }); });
(void)({ const Value t167789 = P14_73548; ({ const Value t167790[] = {Value((a2_73552 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t167791 = K_73545; ({ const Value t167792[] = {({ const Value t167793 = K_73545; ({ const Value t167794[] = {get(get(K_73545, NM(154), SITE(109780)), NM(246), SITE(109781)), ({ const Value t167795 = get(K_73545, NM(154), SITE(109782)); ({ const Value t167796[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t167795, NM(237), SITE(109783), t167796, uint32_t(1)); }); }), Value(0.5)}; invoke(t167793, NM(199), SITE(109784), t167794, uint32_t(3)); }); })}; invoke(t167791, NM(198), SITE(109785), t167792, uint32_t(1)); }); }), Value(false)}; invoke(t167789, NM(212), SITE(109786), t167790, uint32_t(6)); }); });
}
} }
{ double e_73553 = 0.0;
for (; (e_73553 < 6.0); (e_73553 = (e_73553 + 1.0))) {
(void)({ const Value t167798[] = {K_73545, P14_73548, Value(((-17.0) + (e_73553 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_73550, Value((e_73553 * 3.0)))}; call(G.steam_2850, undefined, t167798, uint32_t(8)); });
} }
(void)({ const Value t167799 = P14_73548; ({ const Value t167800[] = {({ Arr* t167801 = array(3); t167801->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t167801->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t167801, ({ const Value t167802 = global(NM(136), SITE(109787)); ({ const Value t167803[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w12172, "", 2, {}, 2))}; invoke(t167802, NM(80), SITE(109788), t167803, uint32_t(2)); }); })); Value{t167801}; }), ({ const Value t167804[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73549, undefined, t167804, uint32_t(1)); }), Value(1.3)}; invoke(t167799, NM(213), SITE(109789), t167800, uint32_t(3)); }); });
for (Walk t167805(listed({Value((-23.0)), Value(23.0)})); t167805.next();) { Value a2_73556 = t167805.now();
(void)({ const Value t167806[] = {K_73545, P14_73548, a2_73556, Value(2.2)}; call(G.lantern_2900, undefined, t167806, uint32_t(4)); });
}
(void)({ const Value t167807[] = {K_73545, P14_73548, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8127), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(525), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2807, undefined, t167807, uint32_t(9)); });
(void)({ const Value t167808 = P14_73548; ({ const Value t167809[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t167810[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73549, undefined, t167810, uint32_t(1)); }), Value(1.6)}; invoke(t167808, NM(213), SITE(109790), t167809, uint32_t(3)); }); });
if (less(({ const Value t167811[] = {K_73545}; call(G.eve3_2801, undefined, t167811, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167812[] = {K_73545, P14_73548, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2806, undefined, t167812, uint32_t(8)); });
}
(void)({ const Value t167813[] = {K_73545, get(i_73546, NM(64), SITE(109791)), Value((num(get(i_73546, NM(88), SITE(109792))) - 1.0)), Value(5.0), s2_73550, Value(34.0), made(SHAPE(159), {TX(8128), TX(8128)})}; call(G.crowd_2908, undefined, t167813, uint32_t(7)); });
return undefined;
}
// ridge6 96145
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74680 = c[0]; Value k_74681 = c[1]; Value X_74682 = c[2]; Value a2_74683 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t170876[] = {sd_74680, k_74681, Value((num(X_74682) / num(a2_74683)))}; call(G.noise_30, undefined, t170876, uint32_t(3)); })), 0.3)));
}
// bay2 96158
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value X_74707 = c[0]; Value z_74708 = c[1]; Value base9_74709 = c[2]; Value k_74710 = c[3]; Value sd_74711 = c[4]; 
return Value((less(z_74708, Value(72.0), 0) ? (num(base9_74709) - 1.2) : (less(z_74708, Value(800.0), 0) ? (-8.0) : (less(z_74708, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t170891[] = {sd_74711, add(k_74710, Value(100.0)), X_74707, Value((num(z_74708) * 0.3))}; call(G.ribs2_2995, undefined, t170891, uint32_t(4)); }))))))));
}
// function 96215
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value e_74781 = c[0]; 
return ({ const Value t170980 = ({ const Value t170978[] = {e_74781}; call(G.night8_2987, undefined, t170978, uint32_t(1)); }); !truthy(t170980) ? t170980 : ({ const Value t170979[] = {e_74781}; call(G.dry4_2991, undefined, t170979, uint32_t(1)); }); });
}
// function 96290
Value w12383(const Call& c) { (void)c;     Value q2_74787 = c[0]; 
return Value(!equal(element(q2_74787, 0.0), TX(8231)));
}
// dim2 97864
Value w12462(const Call& c) { (void)c;     Value c2_75064 = c[0]; Value k_75065 = c[1]; 
return ({ const Value t171529 = c2_75064; ({ const Value t171530[] = {Value(function(w12463, "", 1, {k_75065}, 2))}; invoke(t171529, NM(41), SITE(111974), t171530, uint32_t(1)); }); });
}
// function 97997
Value w12471(const Call& c) { (void)c;   const Value top2_75089 = c.fn->held_()[0]; const double most_75094 = num(c.fn->held_()[1]); const Value G15_75088 = c.fn->held_()[2];  Value q2_75108 = c[0]; Value i_75109 = c[1]; 
return Value(({ Value t171627 = element(top2_75089, i_75109); Jmin(num(t171627), Jmax(num(q2_75108), (f12470(i_75109, G15_75088) + most_75094))); }));
}
// build 99300
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K_75794 = c[0]; Value X_75795 = c[1]; Value near13_75796 = c[2]; Value s2_75797 = c[3]; 
(void)({ const Value t172731 = K_75794; ({ const Value t172732[] = {add(X_75795, Value(12.0)), Value(5.0)}; invoke(t172731, NM(6), SITE(112710), t172732, uint32_t(2)); }); });
if (less(near13_75796, Value(0.04), 1)) {
(void)({ const Value t172733[] = {K_75794, Value((num(X_75795) - 4.0)), add(X_75795, Value(30.0)), Value(9.0)}; call(G.rope2_3134, undefined, t172733, uint32_t(4)); });
}
Value x_75798 = add(X_75795, Value(1.0));
if ((less(s2_75797, Value(0.0), 0) && equal(get(K_75794, NM(97), SITE(112711)), Value(0.0)))) {
{
(void)({ const Value t172734 = K_75794; ({ const Value t172735[] = {add(x_75798, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3128, NM(1476), SITE(112712)), Value(3.0)}; invoke(t172734, NM(1663), SITE(112713), t172735, uint32_t(5)); }); });
(void)({ const Value t172736 = K_75794; ({ const Value t172737[] = {add(x_75798, Value(2.0)), add(x_75798, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3128, NM(307), SITE(112714))}; invoke(t172736, NM(212), SITE(112715), t172737, uint32_t(7)); }); });
(void)({ const Value t172738 = K_75794; ({ const Value t172739[] = {add(x_75798, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t172738, NM(1638), SITE(112716), t172739, uint32_t(4)); }); });
(void)({ const Value t172740 = K_75794; ({ const Value t172741[] = {add(x_75798, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t172740, NM(1638), SITE(112717), t172741, uint32_t(4)); }); });
(void)({ const Value t172742 = K_75794; ({ const Value t172743[] = {add(x_75798, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t172742, NM(764), SITE(112718), t172743, uint32_t(3)); }); });
(void)({ const Value t172744 = K_75794; ({ const Value t172745[] = {add(x_75798, Value(10.0)), Value(13.0)}; invoke(t172744, NM(1665), SITE(112719), t172745, uint32_t(2)); }); });
(void)(x_75798 = add(x_75798, Value(18.0)));
}
}
while (({ Value t172746 = x_75798; less(t172746, add(X_75795, Value(22.0)), 0); })) {
{
Value q2_75799 = ({ const Value t172747 = K_75794; invoke(t172747, NM(108), SITE(112720), nullptr, uint32_t(0)); });
if (({ Value t172749 = ({ const Value t172748 = K_75794; invoke(t172748, NM(108), SITE(112721), nullptr, uint32_t(0)); }); less(t172749, Value((0.25 + (0.75 * num(near13_75796)))), 1); })) {
{
(void)(x_75798 = add(x_75798, Value(6.0)));
continue;
}
}
if (less(q2_75799, Value(0.3), 0)) {
{
(void)({ const Value t172750 = K_75794; ({ const Value t172751[] = {x_75798, Value((11.0 + (3.0 * num(({ const Value t172752 = K_75794; invoke(t172752, NM(108), SITE(112722), nullptr, uint32_t(0)); }))))), ({ const Value t172753 = K_75794; ({ const Value t172754[] = {G.CARS2_3131}; invoke(t172753, NM(899), SITE(112723), t172754, uint32_t(1)); }); }), Value(3.0)}; invoke(t172750, NM(1666), SITE(112724), t172751, uint32_t(4)); }); });
(void)(x_75798 = add(x_75798, Value(6.4)));
}
} else {
if (less(q2_75799, Value(0.55), 0)) {
{
double d_75800 = (11.0 + (2.0 * num(({ const Value t172755 = K_75794; invoke(t172755, NM(108), SITE(112725), nullptr, uint32_t(0)); }))));
(void)({ const Value t172756 = K_75794; ({ const Value t172757[] = {x_75798, Value(d_75800), Value(3.4), ({ const Value t172758 = K_75794; ({ const Value t172759[] = {G.TENTS_3129}; invoke(t172758, NM(899), SITE(112726), t172759, uint32_t(1)); }); })}; invoke(t172756, NM(1663), SITE(112727), t172757, uint32_t(4)); }); });
{ double i_75801 = 0.0;
for (; (i_75801 < 3.0); (i_75801 = (i_75801 + 1.0))) {
(void)({ const Value t172761 = K_75794; ({ const Value t172762[] = {({ Value t172763 = add(x_75798, Value(0.6)); add(t172763, Value(i_75801)); }), Value((d_75800 + 0.9))}; invoke(t172761, NM(2930), SITE(112728), t172762, uint32_t(2)); }); });
} }
(void)(x_75798 = add(x_75798, Value(4.6)));
}
} else {
if (less(q2_75799, Value(0.72), 0)) {
{
(void)({ const Value t172764 = K_75794; ({ const Value t172765[] = {x_75798, Value((15.0 + (4.0 * num(({ const Value t172766 = K_75794; invoke(t172766, NM(108), SITE(112729), nullptr, uint32_t(0)); })))))}; invoke(t172764, NM(1665), SITE(112730), t172765, uint32_t(2)); }); });
(void)({ const Value t172767 = K_75794; ({ const Value t172768[] = {add(x_75798, Value(5.4)), Value(12.6), ({ const Value t172769 = K_75794; ({ const Value t172770[] = {G.TENTS_3129}; invoke(t172769, NM(899), SITE(112731), t172770, uint32_t(1)); }); })}; invoke(t172767, NM(1661), SITE(112732), t172768, uint32_t(3)); }); });
(void)({ const Value t172771 = K_75794; ({ const Value t172772[] = {add(x_75798, Value(4.5)), Value(12.8)}; invoke(t172771, NM(2930), SITE(112733), t172772, uint32_t(2)); }); });
(void)(x_75798 = add(x_75798, Value(8.0)));
}
} else {
if (less(q2_75799, Value(0.86), 0)) {
{
(void)({ const Value t172773 = K_75794; ({ const Value t172774[] = {x_75798, Value(14.0), ({ const Value t172775 = K_75794; ({ const Value t172776[] = {G.CARS2_3131}; invoke(t172775, NM(899), SITE(112734), t172776, uint32_t(1)); }); })}; invoke(t172773, NM(1662), SITE(112735), t172774, uint32_t(3)); }); });
(void)(x_75798 = add(x_75798, Value(6.6)));
}
} else {
{
(void)({ const Value t172777 = K_75794; ({ const Value t172778[] = {x_75798, Value(12.0)}; invoke(t172777, NM(6), SITE(112736), t172778, uint32_t(2)); }); });
(void)({ const Value t172779 = K_75794; ({ const Value t172780[] = {add(x_75798, Value(1.4)), Value(12.0), ({ const Value t172781 = K_75794; ({ const Value t172782[] = {G.TENTS_3129}; invoke(t172781, NM(899), SITE(112737), t172782, uint32_t(1)); }); })}; invoke(t172779, NM(1661), SITE(112738), t172780, uint32_t(3)); }); });
(void)({ const Value t172783 = K_75794; ({ const Value t172784[] = {add(x_75798, Value(0.7)), Value(12.2)}; invoke(t172783, NM(2930), SITE(112739), t172784, uint32_t(2)); }); });
(void)({ const Value t172785 = K_75794; ({ const Value t172786[] = {add(x_75798, Value(2.0)), Value(12.2)}; invoke(t172785, NM(2930), SITE(112740), t172786, uint32_t(2)); }); });
(void)(x_75798 = add(x_75798, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_75794, NM(97), SITE(112741))), 3.0) == 0.0) && less(X_75795, Value(420.0), 0))) {
(void)({ const Value t172787 = K_75794; ({ const Value t172788[] = {Value((num(X_75795) - 2.6)), Value(3.4)}; invoke(t172787, NM(2928), SITE(112742), t172788, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_75794, NM(97), SITE(112743))), 3.0) == 1.0)) {
(void)({ const Value t172789 = K_75794; ({ const Value t172790[] = {Value((num(X_75795) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t172789, NM(2929), SITE(112744), t172790, uint32_t(4)); }); });
}
return undefined;
}
// now3 100481
Value f12647(Value q2_76101, Value sc_76083) { 
return ({ const Value t173731 = sc_76083; ({ const Value t173732[] = {q2_76101}; invoke(t173731, NM(919), SITE(113335), t173732, uint32_t(1)); }); });
}
// over 100638
Value w12676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_76230 = c[0]; Value s2_76231 = c[1]; Value z_76232 = c[2]; 
double q2_76233 = 0.0;
for (Walk t173865(get(M7_76230, NM(1315), SITE(113465))); t173865.next();) { Value h4_76234 = t173865.now();
{
double d_76235 = (({ double t173866 = (num(s2_76231) - num(get(h4_76234, NM(75), SITE(113466)))); Jmin(t173866, (num(get(h4_76234, NM(76), SITE(113467))) - num(s2_76231))); }) + 18.0);
if (((d_76235 <= 0.0) || less(z_76232, add(get(h4_76234, NM(109), SITE(113468)), Value(60.0)), 1))) {
continue;
}
double u_76236 = Jmin(1.0, (num(z_76232) / num(get(h4_76234, NM(109), SITE(113469))))); double arch4_76237 = (equal(get(h4_76234, NM(9), SITE(113470)), TX(2091)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_76236) * u_76236)))) : (1.0 - ((0.28 * u_76236) * u_76236)));
(void)(q2_76233 = ({ double t173868 = q2_76233; Jmax(t173868, ((5.0 + (({ double t173867 = (num(get(h4_76234, NM(407), SITE(113471))) * arch4_76237); (t173867 * (1.0 - std::exp(((-d_76235) / (equal(get(h4_76234, NM(9), SITE(113472)), TX(2091)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_76233);
}
// function 100726
Value w12693(const Call& c) { (void)c;     Value p_76337 = c[0]; Value q2_76338 = c[1]; 
return Value((num(p_76337) - num(q2_76338)));
}
// function 101038
Value w12782(const Call& c) { (void)c;   const double l_76772 = num(c.fn->held_()[0]);  Value v_76773 = c[0]; 
return Value((num(v_76773) / l_76772));
}
// rib 101045
Value f12786(Value p_76782, Value q2_76783, double wd_76784, Value col_76785, Value C4_76731, Value d_76710, Value L2_76712) { Globals& G = *now_; 
Value m3_76786 = listed({Value((num(({ Value t174722 = element(p_76782, 0.0); add(t174722, element(q2_76783, 0.0)); })) / 2.0)), Value((num(({ Value t174723 = element(p_76782, 1.0); add(t174723, element(q2_76783, 1.0)); })) / 2.0)), Value((num(({ Value t174724 = element(p_76782, 2.0); add(t174724, element(q2_76783, 2.0)); })) / 2.0))}); Value n3_76787 = f12781(f12779(m3_76786, listed({element(C4_76731, 0.0), Value(({ Value t174725 = element(C4_76731, 1.0); (num(t174725) - (num(get(d_76710, NM(407), SITE(113916))) * 0.4)); })), element(C4_76731, 2.0)}))); Value t_76788 = f12781(f12780(f12779(q2_76783, p_76782), n3_76787)); double h4_76789 = (wd_76784 / 2.0);
(void)f12787(t_76788, col_76785, L2_76712, p_76782, h4_76789, q2_76783);
(void)({ Value t174727 = f12783(n3_76787, t_76788, 0.001); f12787(t174727, ({ const Value t174726[] = {col_76785, Value(0.74)}; call(G.dim6_3191, undefined, t174726, uint32_t(2)); }), L2_76712, p_76782, h4_76789, q2_76783); });
return undefined;
}
// function 101189
Value w12831(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0];  Value f3_77010 = c[0]; 
return Value((num(({ const Value t174977[] = {f3_77010}; call(o_77003, undefined, t174977, uint32_t(1)); })) - 0.7));
}
// function 101234
Value w12857(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0]; const Value x_77085 = c.fn->held_()[1];  Value f3_77086 = c[0]; 
return Value((num(add(({ const Value t175044[] = {f3_77086}; call(o_77079, undefined, t175044, uint32_t(1)); }), x_77085)) - 0.06));
}
// clear 104021
Value w13036(const Call& c) { (void)c;     Value l_77870 = c[0]; Value X_77871 = c[1]; Value r_77872 = c[2]; 
return Value(!truthy(({ const Value t176412 = l_77870; ({ const Value t176413[] = {Value(function(w13037, "", 1, {X_77871, r_77872}, 2))}; invoke(t176412, NM(8), SITE(115199), t176413, uint32_t(1)); }); })));
}
// function 104174
Value w13050(const Call& c) { (void)c;   const Value X_77899 = c.fn->held_()[0];  Value K_77900 = c[0]; 
return f3346(K_77900, X_77899, 880.0);
}
// calm_ 104547
Value w13083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78007 = c[0]; Value side7_78008 = c[1]; Value o_78009 = c[2]; Value z_78010 = c[3]; 
Value f0_78011 = Value(function(w13084, "f0", 1, {side7_78008, z_78010, self}, 2)); Value k_78012 = (less(side7_78008, Value(0.0), 0) ? get(p_78007, NM(2907), SITE(115507)) : get(p_78007, NM(1394), SITE(115508)));
if ((!less(k_78012, Value(0.00002), 1) || less(o_78009, Value(80.0), 0))) {
return ({ const Value t176740[] = {get(p_78007, NM(64), SITE(115509))}; call(f0_78011, undefined, t176740, uint32_t(1)); });
}
double b0_78013 = std::fabs(num(({ const Value t176741[] = {p_78007, Value((num(side7_78008) * num(o_78009)))}; call(G.bow2_3027, undefined, t176741, uint32_t(2)); }))); double r0_78014 = ((b0_78013 * num(k_78012)) / 0.9); double out8_78015 = (truthy(get(self, NM(299), SITE(115510))) ? 0.0 : ({ Value t176744 = ({ const Value t176742[] = {Value(r0_78014), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t176742, uint32_t(3)); }); Jmax(num(t176744), num(({ const Value t176743[] = {Value((num(o_78009) - b0_78013)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t176743, uint32_t(3)); }))); })); Value H8_78016 = ((out8_78015 > 0.0) ? ({ const Value t176745[] = {Value((num(({ const Value t176746 = get(self, NM(30), SITE(115511)); ({ const Value t176747[] = {get(p_78007, NM(64), SITE(115512))}; invoke(t176746, NM(344), SITE(115513), t176747, uint32_t(1)); }); })) - 8.0)), ({ const Value t176748 = self; ({ const Value t176749[] = {get(p_78007, NM(64), SITE(115514))}; invoke(t176748, NM(2990), SITE(115515), t176749, uint32_t(1)); }); }), Value(({ Value t176752 = ({ const Value t176750[] = {Value(r0_78014), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t176750, uint32_t(3)); }); Jmax(num(t176752), num(({ const Value t176751[] = {Value((num(o_78009) - b0_78013)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t176751, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t176745, uint32_t(3)); }) : Value(0.0));
Value u_78018 = ({ const Value t176753[] = {Value((num(k_78012) * std::fabs(num(({ const Value t176754[] = {p_78007, o_78009}; call(G.bow2_3027, undefined, t176754, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t176753, uint32_t(3)); });
if (less(u_78018, Value(0.02), 0)) {
return f13085(get(p_78007, NM(64), SITE(115516)), f0_78011, out8_78015, H8_78016);
}
double W8_78019 = (num(u_78018) * Jmin(620.0, (0.8 / num(k_78012))));
double a2_78020 = 0.0; double n3_78021 = 0.0;
{ double e_78025 = (-3.0);
for (; (e_78025 <= 3.0); (e_78025 = (e_78025 + 1.0))) {
{
double g_78026 = (1.0 - (std::fabs(e_78025) / 4.5));
(void)(a2_78020 = ({ double t176757 = a2_78020; (t176757 + (g_78026 * num(f13085(({ Value t176756 = get(p_78007, NM(64), SITE(115517)); add(t176756, Value(((e_78025 * W8_78019) / 3.0))); }), f0_78011, out8_78015, H8_78016)))); }));
(void)(n3_78021 = (n3_78021 + g_78026));
}
} }
return Value(({ double t176758 = a2_78020; (t176758 / n3_78021); }));
}
// strip4 104940
Value f13183(Value oa_78445, Value ob_78446, double h0_78447, double h1_78448, Value col_78449, double k_78450, Value L2_78422, Value R02_78434, Value a2_78442, Value b_78443) { if (missing(k_78450)) k_78450 = 3.0; 
(void)({ const Value t177752 = L2_78422; ({ const Value t177753[] = {({ const Value t177754[] = {a2_78442, oa_78445, Value(h0_78447)}; call(R02_78434, undefined, t177754, uint32_t(3)); }), ({ const Value t177755[] = {b_78443, ob_78446, Value(h0_78447)}; call(R02_78434, undefined, t177755, uint32_t(3)); }), ({ const Value t177756[] = {b_78443, ob_78446, Value(h1_78448)}; call(R02_78434, undefined, t177756, uint32_t(3)); }), ({ const Value t177757[] = {a2_78442, oa_78445, Value(h1_78448)}; call(R02_78434, undefined, t177757, uint32_t(3)); }), col_78449, Value(k_78450)}; invoke(t177752, NM(1605), SITE(116407), t177753, uint32_t(6)); }); });
return undefined;
}
// function 105219
Value w13238(const Call& c) { (void)c;   const Value X_78824 = c.fn->held_()[0]; const Value r_78825 = c.fn->held_()[1];  Value q2_78826 = c[0]; 
return Value((less(X_78824, Value((num(get(q2_78826, NM(64), SITE(116963))) - num(r_78825))), 1) && less(X_78824, add(get(q2_78826, NM(65), SITE(116964)), r_78825), 0)));
}
// along 105512
Value w13275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79017 = c[0]; Value out8_79018 = c[1]; 
Value c2_79019 = get(i_79017, NM(1690), SITE(117518)); double n3_79020 = Jmax(1.0, std::ceil((({ Value t178751 = get(c2_79019, NM(610), SITE(117519)); (num(t178751) - num(get(c2_79019, NM(304), SITE(117520)))); }) / 40.0))); Value V3_79021 = Value(array()); bool wet6_79022 = !equal(({ const Value t178752 = self; ({ const Value t178753[] = {get(i_79017, NM(90), SITE(117521)), ({ const Value t178754 = self; ({ const Value t178755[] = {({ const Value t178756 = self; ({ const Value t178757[] = {get(i_79017, NM(90), SITE(117522)), out8_79018}; invoke(t178756, NM(156), SITE(117523), t178757, uint32_t(2)); }); }), get(i_79017, NM(373), SITE(117524))}; invoke(t178754, NM(2920), SITE(117525), t178755, uint32_t(2)); }); }), Value((num(get(i_79017, NM(173), SITE(117526))) - 3.0))}; invoke(t178752, NM(1450), SITE(117527), t178753, uint32_t(3)); }); }), null); Value at14_79023 = Value(function(w13276, "at14", 1, {Value(n3_79020), i_79017, c2_79019, out8_79018, Value(wet6_79022), self}, 2)); Value y02_79024 = ({ double t178759 = ({ Value t178758 = get(i_79017, NM(173), SITE(117528)); (num(t178758) - num(get(out8_79018, NM(33), SITE(117529)))); }); add(Value(t178759), get(c2_79019, NM(611), SITE(117530))); }); Value y12_79025 = ({ double t178761 = ({ Value t178760 = get(i_79017, NM(173), SITE(117531)); (num(t178760) - num(get(out8_79018, NM(33), SITE(117532)))); }); add(Value(t178761), get(c2_79019, NM(612), SITE(117533))); });
Value a2_79026 = ({ const Value t178762[] = {Value(0.0)}; call(at14_79023, undefined, t178762, uint32_t(1)); });
{ double e_79035 = 1.0;
for (; (e_79035 <= n3_79020); (e_79035 = (e_79035 + 1.0))) {
{
Value b_79036 = ({ const Value t178764[] = {Value(e_79035)}; call(at14_79023, undefined, t178764, uint32_t(1)); });
(void)({ const Value t178765 = V3_79021; ({ const Value t178766[] = {get(a2_79026, NM(0), SITE(117534)), y02_79024, get(a2_79026, NM(88), SITE(117535)), get(a2_79026, NM(832), SITE(117536)), Value(0.995), get(b_79036, NM(0), SITE(117537)), y02_79024, get(b_79036, NM(88), SITE(117538)), get(b_79036, NM(832), SITE(117539)), Value(0.995), get(b_79036, NM(0), SITE(117540)), y12_79025, get(b_79036, NM(88), SITE(117541)), get(b_79036, NM(832), SITE(117542)), Value(0.0), get(a2_79026, NM(0), SITE(117543)), y02_79024, get(a2_79026, NM(88), SITE(117544)), get(a2_79026, NM(832), SITE(117545)), Value(0.995), get(b_79036, NM(0), SITE(117546)), y12_79025, get(b_79036, NM(88), SITE(117547)), get(b_79036, NM(832), SITE(117548)), Value(0.0), get(a2_79026, NM(0), SITE(117549)), y12_79025, get(a2_79026, NM(88), SITE(117550)), get(a2_79026, NM(832), SITE(117551)), Value(0.0)}; invoke(t178765, NM(5), SITE(117552), t178766, uint32_t(30)); }); });
if ((less(get(a2_79026, NM(429), SITE(117553)), Value((-0.1)), 0) || less(get(b_79036, NM(429), SITE(117554)), Value((-0.1)), 0))) {
(void)({ const Value t178767 = V3_79021; ({ const Value t178768[] = {get(a2_79026, NM(0), SITE(117555)), add(y02_79024, get(a2_79026, NM(429), SITE(117556))), get(a2_79026, NM(88), SITE(117557)), get(a2_79026, NM(832), SITE(117558)), Value(0.995), get(b_79036, NM(0), SITE(117559)), add(y02_79024, get(b_79036, NM(429), SITE(117560))), get(b_79036, NM(88), SITE(117561)), get(b_79036, NM(832), SITE(117562)), Value(0.995), get(b_79036, NM(0), SITE(117563)), y02_79024, get(b_79036, NM(88), SITE(117564)), get(b_79036, NM(832), SITE(117565)), Value(0.99), get(a2_79026, NM(0), SITE(117566)), add(y02_79024, get(a2_79026, NM(429), SITE(117567))), get(a2_79026, NM(88), SITE(117568)), get(a2_79026, NM(832), SITE(117569)), Value(0.995), get(b_79036, NM(0), SITE(117570)), y02_79024, get(b_79036, NM(88), SITE(117571)), get(b_79036, NM(832), SITE(117572)), Value(0.99), get(a2_79026, NM(0), SITE(117573)), y02_79024, get(a2_79026, NM(88), SITE(117574)), get(a2_79026, NM(832), SITE(117575)), Value(0.99)}; invoke(t178767, NM(5), SITE(117576), t178768, uint32_t(30)); }); });
}
(void)(a2_79026 = b_79036);
}
} }
(void)({ const Value t178772 = ({ const Value t178769 = get(self, NM(286), SITE(117577)); ({ const Value t178770[] = {TX(2382), ({ const Value t178771[] = {V3_79021}; construct(global(NM(490), SITE(117578)), t178771, uint32_t(1)); })}; invoke(t178769, NM(1694), SITE(117579), t178770, uint32_t(2)); }); }); set(i_79017, NM(200), t178772, SITE(117580)); t178772; });
return undefined;
}
// function 105719
Value w13311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_79336 = c[0]; 
return ({ const Value t179203 = self; ({ const Value t179204[] = {k_79336}; invoke(t179203, NM(3011), SITE(117968), t179204, uint32_t(1)); }); });
}
// gx 106259
Value w13366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79581 = c[0]; Value x02_79582 = c[1]; Value x12_79583 = c[2]; Value stops2_79584 = c[3]; 
(void)({ const Value t179996 = self; ({ const Value t179997[] = {element(({ const Value t179998[] = {d_79581}; call(G.path3_3392, undefined, t179998, uint32_t(1)); }), 0.0), ({ const Value t179999 = get(self, NM(110), SITE(118799)); ({ const Value t180000[] = {x02_79582, Value(0.0), x12_79583, Value(0.0)}; invoke(t179999, NM(233), SITE(118800), t180000, uint32_t(4)); }); }), stops2_79584}; invoke(t179996, NM(3046), SITE(118801), t179997, uint32_t(3)); }); });
return undefined;
}
// function 108712
Value w13500(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79997 = c.fn->held_()[0];   
for (Walk t181564(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t181564.next();) { Value x_79999 = t181564.now();
(void)({ const Value t181565 = P14_79997; ({ const Value t181566[] = {({ const Value t181567[] = {x_79999, Value(210.0), add(x_79999, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3413, undefined, t181567, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t181565, NM(166), SITE(119279), t181566, uint32_t(3)); }); });
}
return undefined;
}
// nose 108840
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80012 = c[0]; 
(void)({ Value t181650 = ({ const Value t181649[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3412, undefined, t181649, uint32_t(4)); }); f4310(P14_80012, t181650, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t181651 = P14_80012; ({ const Value t181652[] = {TX(1838), ({ const Value t181653[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3412, undefined, t181653, uint32_t(4)); })}; invoke(t181651, NM(225), SITE(119298), t181652, uint32_t(2)); }); });
Value d_80013 = ({ const Value t181654[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181654, uint32_t(7)); });
(void)({ const Value t181655[] = {P14_80012, d_80013, Value(74.0), Value(94.0)}; call(G.hole2_3438, undefined, t181655, uint32_t(4)); });
(void)({ const Value t181656[] = {P14_80012, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1413), Value(0.85), Value(2.0)}; call(G.slats_3437, undefined, t181656, uint32_t(9)); });
(void)({ const Value t181657[] = {P14_80012, ({ const Value t181658[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t181658, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3438, undefined, t181657, uint32_t(4)); });
(void)({ const Value t181659 = P14_80012; ({ const Value t181660[] = {({ const Value t181661[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t181661, uint32_t(4)); }), TX(1414)}; invoke(t181659, NM(76), SITE(119299), t181660, uint32_t(2)); }); });
(void)f4322(P14_80012, 72.0, 52.0, 4.0);
return undefined;
}
// first 112254
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80650 = c[0]; 
for (Walk t185444(listed({Value((-60.0)), Value(60.0)})); t185444.next();) { Value x_80651 = t185444.now();
(void)({ const Value t185445[] = {P14_80650, x_80651, Value(327.0)}; call(G.beacon2_3534, undefined, t185445, uint32_t(3)); });
}
return undefined;
}
// dash 113936
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81062 = c[0]; 
Value R3_81063 = ({ const Value t188830[] = {TX(9329)}; call(G.m_3543, undefined, t188830, uint32_t(1)); });
(void)({ const Value t188831 = P14_81062; ({ const Value t188832[] = {({ const Value t188833[] = {TX(9330)}; call(G.s_3542, undefined, t188833, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t188831, NM(166), SITE(121646), t188832, uint32_t(3)); }); });
(void)({ const Value t188834 = P14_81062; ({ const Value t188835[] = {({ const Value t188836[] = {TX(9331)}; call(G.s_3542, undefined, t188836, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t188834, NM(168), SITE(121647), t188835, uint32_t(4)); }); });
(void)({ const Value t188837 = P14_81062; ({ const Value t188838[] = {R3_81063}; invoke(t188837, NM(166), SITE(121648), t188838, uint32_t(1)); }); });
(void)({ const Value t188839 = P14_81062; ({ const Value t188840[] = {R3_81063, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(0.85), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188839, NM(201), SITE(121649), t188840, uint32_t(4)); }); });
for (Walk t188841(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t188841.next();) { const Value t188842 = listOf(t188841.now()); Value x_81065 = element(t188842, 0.0); Value y_81066 = element(t188842, 1.0);
(void)({ const Value t188843 = P14_81062; ({ const Value t188844[] = {({ const Value t188845[] = {x_81065, y_81066, Value(0.6)}; call(G.ring3_3545, undefined, t188845, uint32_t(3)); }), TX(2466)}; invoke(t188843, NM(166), SITE(121650), t188844, uint32_t(2)); }); });
}
Value I2_81064 = ({ const Value t188846[] = {TX(9332)}; call(G.m_3543, undefined, t188846, uint32_t(1)); });
(void)({ const Value t188847 = P14_81062; ({ const Value t188848[] = {I2_81064, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188847, NM(166), SITE(121651), t188848, uint32_t(2)); }); });
(void)({ const Value t188849 = P14_81062; ({ const Value t188850[] = {I2_81064, Value(1.2), TX(1414), Value(0.8)}; invoke(t188849, NM(168), SITE(121652), t188850, uint32_t(4)); }); });
(void)({ const Value t188851 = P14_81062; ({ const Value t188852[] = {I2_81064, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t188851, NM(201), SITE(121653), t188852, uint32_t(4)); }); });
(void)({ const Value t188853 = P14_81062; ({ const Value t188854[] = {({ const Value t188855[] = {TX(9333)}; call(G.m_3543, undefined, t188855, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t188853, NM(166), SITE(121654), t188854, uint32_t(2)); }); });
(void)({ const Value t188856 = P14_81062; ({ const Value t188857[] = {({ const Value t188858[] = {TX(9333)}; call(G.m_3543, undefined, t188858, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t188856, NM(168), SITE(121655), t188857, uint32_t(4)); }); });
return undefined;
}
// pane5 114592
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81307 = c[0]; Value frame5_81308 = c[1]; Value glass3_81309 = c[2]; Value y02_81310 = c[3]; Value y12_81311 = c[4]; 
(void)({ const Value t190107 = P14_81307; ({ const Value t190108[] = {frame5_81308, TX(1414)}; invoke(t190107, NM(166), SITE(122072), t190108, uint32_t(2)); }); });
(void)({ const Value t190109 = P14_81307; ({ const Value t190110[] = {glass3_81309, y02_81310, y12_81311, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1400)}), listed({Value(1.0), G.PANE_3575})})}; invoke(t190109, NM(201), SITE(122073), t190110, uint32_t(4)); }); });
return undefined;
}
// rear 117509
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81955 = c[0]; 
Value D9_81956 = ({ const Value t195742[] = {G.B21_3634}; call(G.sym_3618, undefined, t195742, uint32_t(1)); });
(void)({ const Value t195743 = P14_81955; ({ const Value t195744[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t195743, NM(518), SITE(124017), t195744, uint32_t(3)); }); });
(void)({ const Value t195745[] = {P14_81955, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3624, undefined, t195745, uint32_t(4)); });
(void)({ const Value t195746 = P14_81955; ({ const Value t195747[] = {D9_81956}; invoke(t195746, NM(166), SITE(124018), t195747, uint32_t(1)); }); });
(void)({ const Value t195748[] = {P14_81955, D9_81956, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3622, undefined, t195748, uint32_t(5)); });
(void)({ const Value t195749[] = {P14_81955, D9_81956, Value(54.0), Value(62.0), Value(68.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t195749, uint32_t(7)); });
(void)({ const Value t195750[] = {P14_81955, D9_81956, Value(33.0), Value(45.0), Value(57.0), TX(1406), Value(0.3)}; call(G.band4_3623, undefined, t195750, uint32_t(7)); });
Value W8_81957 = TX(10624);
(void)({ const Value t195751[] = {P14_81955, W8_81957, TX(10625), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t195751, uint32_t(6)); });
(void)({ const Value t195752 = P14_81955; ({ const Value t195753[] = {W8_81957, Value(0.45), TX(2429), Value(0.7)}; invoke(t195752, NM(168), SITE(124019), t195753, uint32_t(4)); }); });
Value S37_81958 = TX(10626);
(void)({ const Value t195754 = P14_81955; ({ const Value t195755[] = {S37_81958}; invoke(t195754, NM(166), SITE(124020), t195755, uint32_t(1)); }); });
(void)({ const Value t195756 = P14_81955; ({ const Value t195757[] = {S37_81958, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t195756, NM(201), SITE(124021), t195757, uint32_t(4)); }); });
(void)({ const Value t195758 = P14_81955; ({ const Value t195759[] = {TX(10627), Value(0.5), TX(2429), Value(0.8)}; invoke(t195758, NM(168), SITE(124022), t195759, uint32_t(4)); }); });
(void)({ const Value t195760 = P14_81955; ({ const Value t195761[] = {TX(1411), TX(10628), TX(8325)}; invoke(t195760, NM(225), SITE(124023), t195761, uint32_t(3)); }); });
(void)({ const Value t195762 = P14_81955; ({ const Value t195763[] = {({ const Value t195764[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3620, undefined, t195764, uint32_t(4)); }), TX(1414)}; invoke(t195762, NM(166), SITE(124024), t195763, uint32_t(2)); }); });
(void)({ const Value t195765 = P14_81955; ({ const Value t195766[] = {TX(10629), Value(1.2), TX(1414), Value(1.0)}; invoke(t195765, NM(168), SITE(124025), t195766, uint32_t(4)); }); });
(void)({ const Value t195767 = P14_81955; ({ const Value t195768[] = {TX(10630), Value(0.8), TX(1414), Value(1.0)}; invoke(t195767, NM(168), SITE(124026), t195768, uint32_t(4)); }); });
(void)({ const Value t195769 = P14_81955; ({ const Value t195770[] = {TX(10631), TX(2434)}; invoke(t195769, NM(166), SITE(124027), t195770, uint32_t(2)); }); });
(void)({ const Value t195771 = P14_81955; ({ const Value t195772[] = {TX(10632), Value(0.55), TX(2429), Value(0.85)}; invoke(t195771, NM(1753), SITE(124028), t195772, uint32_t(4)); }); });
(void)({ const Value t195773 = P14_81955; ({ const Value t195774[] = {TX(10633), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t195773, NM(1754), SITE(124029), t195774, uint32_t(4)); }); });
(void)({ const Value t195775 = P14_81955; ({ const Value t195776[] = {TX(10634), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t195775, NM(1754), SITE(124030), t195776, uint32_t(4)); }); });
(void)({ const Value t195777 = P14_81955; ({ const Value t195778[] = {({ const Value t195779[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3620, undefined, t195779, uint32_t(3)); }), TX(2448)}; invoke(t195777, NM(166), SITE(124031), t195778, uint32_t(2)); }); });
(void)({ const Value t195780 = P14_81955; ({ const Value t195781[] = {({ const Value t195782[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3620, undefined, t195782, uint32_t(3)); }), TX(1414)}; invoke(t195780, NM(166), SITE(124032), t195781, uint32_t(2)); }); });
(void)({ const Value t195783 = P14_81955; ({ const Value t195784[] = {({ const Value t195785[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3620, undefined, t195785, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195783, NM(168), SITE(124033), t195784, uint32_t(4)); }); });
Value L2_81959 = TX(10635);
(void)({ const Value t195786 = P14_81955; ({ const Value t195787[] = {L2_81959, TX(1414)}; invoke(t195786, NM(76), SITE(124034), t195787, uint32_t(2)); }); });
(void)({ const Value t195788 = P14_81955; ({ const Value t195789[] = {TX(23), TX(10636), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t195788, NM(225), SITE(124035), t195789, uint32_t(3)); }); });
(void)({ const Value t195790 = P14_81955; ({ const Value t195791[] = {TX(10637), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t195790, NM(76), SITE(124036), t195791, uint32_t(2)); }); });
(void)({ const Value t195792 = P14_81955; ({ const Value t195793[] = {TX(10638), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t195792, NM(76), SITE(124037), t195793, uint32_t(2)); }); });
(void)({ const Value t195794 = P14_81955; ({ const Value t195795[] = {TX(1838), TX(10639), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t195794, NM(225), SITE(124038), t195795, uint32_t(3)); }); });
(void)({ const Value t195796 = P14_81955; ({ const Value t195797[] = {TX(2459), TX(10640), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t195796, NM(225), SITE(124039), t195797, uint32_t(3)); }); });
(void)({ const Value t195798 = P14_81955; ({ const Value t195799[] = {TX(10641), Value(0.7), TX(1414), Value(1.0)}; invoke(t195798, NM(1753), SITE(124040), t195799, uint32_t(4)); }); });
(void)({ const Value t195800 = P14_81955; ({ const Value t195801[] = {L2_81959, Value(0.45), TX(2429), Value(0.8)}; invoke(t195800, NM(1753), SITE(124041), t195801, uint32_t(4)); }); });
(void)({ const Value t195802 = P14_81955; ({ const Value t195803[] = {TX(10642), Value(0.4), TX(2429), Value(0.45)}; invoke(t195802, NM(1753), SITE(124042), t195803, uint32_t(4)); }); });
Value N8_81960 = TX(10643);
(void)({ const Value t195804 = P14_81955; ({ const Value t195805[] = {N8_81960, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t195804, NM(201), SITE(124043), t195805, uint32_t(4)); }); });
(void)({ const Value t195806 = P14_81955; ({ const Value t195807[] = {({ const Value t195808[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3621, undefined, t195808, uint32_t(5)); }), TX(1414)}; invoke(t195806, NM(166), SITE(124044), t195807, uint32_t(2)); }); });
(void)({ const Value t195809 = P14_81955; ({ const Value t195810[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t195809, NM(547), SITE(124045), t195810, uint32_t(4)); }); });
(void)({ const Value t195811 = P14_81955; ({ const Value t195812[] = {TX(148), TX(10644), TX(8325)}; invoke(t195811, NM(225), SITE(124046), t195812, uint32_t(3)); }); });
Value U2_81961 = TX(10645);
(void)({ const Value t195813 = P14_81955; ({ const Value t195814[] = {U2_81961, TX(2434)}; invoke(t195813, NM(166), SITE(124047), t195814, uint32_t(2)); }); });
(void)({ const Value t195815 = P14_81955; ({ const Value t195816[] = {U2_81961, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t195815, NM(201), SITE(124048), t195816, uint32_t(4)); }); });
(void)({ const Value t195817 = P14_81955; ({ const Value t195818[] = {TX(10646), TX(1414)}; invoke(t195817, NM(166), SITE(124049), t195818, uint32_t(2)); }); });
{ double x_81962 = (-40.0);
for (; (x_81962 <= 40.0); (void)(x_81962 = (x_81962 + 4.0))) {
(void)({ const Value t195820 = P14_81955; ({ const Value t195821[] = {glue({TX(1625), Value(x_81962), TX(10647)}), Value(0.4), TX(2448), Value(0.5)}; invoke(t195820, NM(168), SITE(124050), t195821, uint32_t(4)); }); });
} }
(void)({ const Value t195822 = P14_81955; ({ const Value t195823[] = {U2_81961, Value(0.4), TX(2429), Value(0.6)}; invoke(t195822, NM(168), SITE(124051), t195823, uint32_t(4)); }); });
(void)({ const Value t195824 = P14_81955; ({ const Value t195825[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t195824, NM(720), SITE(124052), t195825, uint32_t(3)); }); });
(void)({ const Value t195826 = P14_81955; ({ const Value t195827[] = {({ const Value t195828[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3620, undefined, t195828, uint32_t(3)); }), Value(0.8), TX(1413), Value(0.9)}; invoke(t195826, NM(1753), SITE(124053), t195827, uint32_t(4)); }); });
return undefined;
}
// t 118496
Value f14042(Value q2_82192, Value r_82193, Value s3_82194, double z_82195) { 
if ((!truthy(q2_82192) || !truthy(s3_82194))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_82196 = ({ const double t197460 = ({ double t197459 = ({ Value t197457 = element(r_82193, 0.0); (num(t197457) - num(element(q2_82192, 0.0))); }); Jhypot(t197459, ({ Value t197458 = element(r_82193, 1.0); (num(t197458) - num(element(q2_82192, 1.0))); })); }); truthy(t197460) ? t197460 : 1.0; }); double l2_82197 = ({ const double t197464 = ({ double t197463 = ({ Value t197461 = element(s3_82194, 0.0); (num(t197461) - num(element(r_82193, 0.0))); }); Jhypot(t197463, ({ Value t197462 = element(s3_82194, 1.0); (num(t197462) - num(element(r_82193, 1.0))); })); }); truthy(t197464) ? t197464 : 1.0; }); double k_82198 = ((z_82195 / 3.0) / (l1_82196 + l2_82197));
return listed({Value((({ Value t197465 = element(s3_82194, 0.0); (num(t197465) - num(element(q2_82192, 0.0))); }) * k_82198)), Value((({ Value t197466 = element(s3_82194, 1.0); (num(t197466) - num(element(q2_82192, 1.0))); }) * k_82198))});
}
// wheelM 118584
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82292 = c[0]; 
(void)({ const Value t197618[] = {P14_82292, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3663, undefined, t197618, uint32_t(4)); });
(void)({ const Value t197619 = P14_82292; ({ const Value t197620[] = {TX(11008), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t197619, NM(76), SITE(124767), t197620, uint32_t(2)); }); });
(void)({ const Value t197621 = P14_82292; ({ const Value t197622[] = {TX(11009), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t197621, NM(166), SITE(124768), t197622, uint32_t(2)); }); });
(void)({ const Value t197623 = P14_82292; ({ const Value t197624[] = {TX(11010), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t197623, NM(166), SITE(124769), t197624, uint32_t(2)); }); });
(void)({ const Value t197625 = P14_82292; ({ const Value t197626[] = {TX(11011), TX(22)}; invoke(t197625, NM(166), SITE(124770), t197626, uint32_t(2)); }); });
(void)({ const Value t197627 = P14_82292; ({ const Value t197628[] = {TX(11012), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197627, NM(166), SITE(124771), t197628, uint32_t(2)); }); });
(void)({ const Value t197629 = P14_82292; ({ const Value t197630[] = {TX(11012), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(2448), Value(0.3)})})}; invoke(t197629, NM(201), SITE(124772), t197630, uint32_t(4)); }); });
(void)({ const Value t197631 = P14_82292; ({ const Value t197632[] = {({ const Value t197633[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3653, undefined, t197633, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t197631, NM(168), SITE(124773), t197632, uint32_t(4)); }); });
(void)({ const Value t197634 = P14_82292; ({ const Value t197635[] = {({ const Value t197636[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3652, undefined, t197636, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197634, NM(76), SITE(124774), t197635, uint32_t(2)); }); });
return undefined;
}
// front 119263
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82404 = c[0]; 
(void)({ const Value t198856 = P14_82404; ({ const Value t198857[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t198856, NM(518), SITE(125237), t198857, uint32_t(3)); }); });
(void)({ const Value t198858 = P14_82404; ({ const Value t198859[] = {TX(11256), TX(1414)}; invoke(t198858, NM(166), SITE(125238), t198859, uint32_t(2)); }); });
Value O2_82405 = ({ const Value t198860[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3650, undefined, t198860, uint32_t(1)); });
(void)({ const Value t198861[] = {P14_82404, O2_82405, Value(83.4), Value(132.3), made(SHAPE(1957), {Value(0.13), Value(0.28)})}; call(G.shell3_3654, undefined, t198861, uint32_t(5)); });
(void)({ const Value t198862[] = {P14_82404, ({ const Value t198863[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3650, undefined, t198863, uint32_t(1)); }), ({ const Value t198864[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3650, undefined, t198864, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3655, undefined, t198862, uint32_t(6)); });
(void)({ const Value t198865 = P14_82404; ({ const Value t198866[] = {TX(11257), Value(1.0), TX(1414)}; invoke(t198865, NM(168), SITE(125239), t198866, uint32_t(3)); }); });
(void)({ const Value t198867 = P14_82404; ({ const Value t198868[] = {TX(11258), Value(1.0), TX(1414)}; invoke(t198867, NM(168), SITE(125240), t198868, uint32_t(3)); }); });
(void)({ const Value t198869 = P14_82404; ({ const Value t198870[] = {({ const Value t198871[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3650, undefined, t198871, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.5), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t198869, NM(201), SITE(125241), t198870, uint32_t(4)); }); });
(void)({ const Value t198872 = P14_82404; ({ const Value t198873[] = {TX(11259), Value(0.5), TX(2429), Value(0.8)}; invoke(t198872, NM(1753), SITE(125242), t198873, uint32_t(4)); }); });
(void)({ const Value t198874 = P14_82404; ({ const Value t198875[] = {TX(11260), TX(1406), Value(0.5)}; invoke(t198874, NM(166), SITE(125243), t198875, uint32_t(3)); }); });
(void)({ const Value t198876 = P14_82404; ({ const Value t198877[] = {TX(11261), TX(1414)}; invoke(t198876, NM(166), SITE(125244), t198877, uint32_t(2)); }); });
(void)({ const Value t198878[] = {P14_82404, TX(11262), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.28)}), listed({Value(0.7), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t198878, uint32_t(5)); });
(void)({ const Value t198879 = P14_82404; ({ const Value t198880[] = {TX(11263), TX(1414)}; invoke(t198879, NM(166), SITE(125245), t198880, uint32_t(2)); }); });
for (Walk t198881(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t198881.next();) { Value y_82407 = t198881.now();
(void)({ const Value t198882 = P14_82404; ({ const Value t198883[] = {glue({TX(11264), y_82407, TX(11265), y_82407}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t198882, NM(168), SITE(125246), t198883, uint32_t(4)); }); });
}
(void)({ const Value t198884 = P14_82404; ({ const Value t198885[] = {TX(11266), Value(0.5), TX(2429), Value(0.7)}; invoke(t198884, NM(168), SITE(125247), t198885, uint32_t(4)); }); });
Value L2_82406 = TX(11267);
(void)({ const Value t198886 = P14_82404; ({ const Value t198887[] = {L2_82406, TX(1414)}; invoke(t198886, NM(76), SITE(125248), t198887, uint32_t(2)); }); });
(void)({ const Value t198888 = P14_82404; ({ const Value t198889[] = {TX(173), TX(11268), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t198888, NM(225), SITE(125249), t198889, uint32_t(3)); }); });
if (!truthy(({ const Value t198890[] = {P14_82404, TX(173)}; call(G.on2_3656, undefined, t198890, uint32_t(2)); }))) {
{
(void)({ const Value t198891 = P14_82404; ({ const Value t198892[] = {TX(11269), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t198891, NM(1754), SITE(125250), t198892, uint32_t(4)); }); });
(void)({ const Value t198893 = P14_82404; ({ const Value t198894[] = {({ const Value t198895[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3653, undefined, t198895, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t198893, NM(76), SITE(125251), t198894, uint32_t(3)); }); });
(void)({ const Value t198896 = P14_82404; ({ const Value t198897[] = {({ const Value t198898[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3653, undefined, t198898, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t198896, NM(76), SITE(125252), t198897, uint32_t(3)); }); });
}
}
{ double x_82408 = 44.2;
for (; (x_82408 < 63.4); (void)(x_82408 = (x_82408 + 1.7))) {
(void)({ const Value t198900 = P14_82404; ({ const Value t198901[] = {glue({TX(1625), Value(x_82408), TX(11270), Value(x_82408), TX(11271)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t198900, NM(1753), SITE(125253), t198901, uint32_t(4)); }); });
} }
(void)({ const Value t198902 = P14_82404; ({ const Value t198903[] = {TX(11272), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t198902, NM(1753), SITE(125254), t198903, uint32_t(4)); }); });
(void)({ const Value t198904 = P14_82404; ({ const Value t198905[] = {TX(11273), Value(0.7), TX(2429), Value(0.85)}; invoke(t198904, NM(168), SITE(125255), t198905, uint32_t(4)); }); });
(void)({ const Value t198906 = P14_82404; ({ const Value t198907[] = {({ const Value t198908[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3650, undefined, t198908, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198906, NM(201), SITE(125256), t198907, uint32_t(4)); }); });
(void)({ const Value t198909 = P14_82404; ({ const Value t198910[] = {({ const Value t198911[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3652, undefined, t198911, uint32_t(5)); }), TX(1414)}; invoke(t198909, NM(166), SITE(125257), t198910, uint32_t(2)); }); });
(void)({ const Value t198912 = P14_82404; ({ const Value t198913[] = {({ const Value t198914[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3652, undefined, t198914, uint32_t(5)); }), TX(1414)}; invoke(t198912, NM(76), SITE(125258), t198913, uint32_t(2)); }); });
(void)({ const Value t198915 = P14_82404; ({ const Value t198916[] = {({ const Value t198917[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3652, undefined, t198917, uint32_t(5)); }), TX(1414)}; invoke(t198915, NM(76), SITE(125259), t198916, uint32_t(2)); }); });
(void)({ const Value t198918 = P14_82404; ({ const Value t198919[] = {TX(1838), TX(11274)}; invoke(t198918, NM(225), SITE(125260), t198919, uint32_t(2)); }); });
(void)({ const Value t198920 = P14_82404; ({ const Value t198921[] = {({ const Value t198922[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3652, undefined, t198922, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t198920, NM(76), SITE(125261), t198921, uint32_t(2)); }); });
{ double x_82409 = 40.6;
for (; (x_82409 < 73.0); (void)(x_82409 = (x_82409 + 1.7))) {
(void)({ const Value t198924 = P14_82404; ({ const Value t198925[] = {glue({TX(1625), Value(x_82409), TX(11275), Value(x_82409), TX(11276)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t198924, NM(1753), SITE(125262), t198925, uint32_t(4)); }); });
} }
(void)({ const Value t198926 = P14_82404; ({ const Value t198927[] = {TX(11277), Value(0.5), TX(2429), Value(0.65)}; invoke(t198926, NM(168), SITE(125263), t198927, uint32_t(4)); }); });
(void)({ const Value t198928 = P14_82404; ({ const Value t198929[] = {TX(11278), TX(1406)}; invoke(t198928, NM(166), SITE(125264), t198929, uint32_t(2)); }); });
(void)({ const Value t198930 = P14_82404; ({ const Value t198931[] = {TX(11278), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t198930, NM(201), SITE(125265), t198931, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_82404; ({ const Value t198933[] = {({ const Value t198934[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198934, uint32_t(5)); }), TX(1414)}; invoke(t198932, NM(76), SITE(125266), t198933, uint32_t(2)); }); });
for (Walk t198935(listed({Value(14.0)})); t198935.next();) { Value x_82410 = t198935.now();
(void)({ const Value t198936 = P14_82404; ({ const Value t198937[] = {glue({TX(1625), Value((num(x_82410) - 1.4)), TX(11279), add(x_82410, Value(1.4)), TX(11279), add(x_82410, Value(2.0)), TX(11280), Value((num(x_82410) - 2.0)), TX(11281)}), TX(1436), Value(0.8)}; invoke(t198936, NM(76), SITE(125267), t198937, uint32_t(3)); }); });
}
(void)({ const Value t198938 = P14_82404; ({ const Value t198939[] = {({ const Value t198940[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3652, undefined, t198940, uint32_t(5)); }), TX(1414)}; invoke(t198938, NM(76), SITE(125268), t198939, uint32_t(2)); }); });
(void)({ const Value t198941 = P14_82404; ({ const Value t198942[] = {({ const Value t198943[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3652, undefined, t198943, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t198941, NM(76), SITE(125269), t198942, uint32_t(2)); }); });
{ double x_82411 = 45.4;
for (; (x_82411 < 57.0); (void)(x_82411 = (x_82411 + 1.6))) {
(void)({ const Value t198945 = P14_82404; ({ const Value t198946[] = {glue({TX(1625), Value(x_82411), TX(11282), Value(x_82411), TX(11283)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t198945, NM(1753), SITE(125270), t198946, uint32_t(4)); }); });
} }
(void)({ const Value t198947 = P14_82404; ({ const Value t198948[] = {({ const Value t198949[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3650, undefined, t198949, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t198947, NM(201), SITE(125271), t198948, uint32_t(4)); }); });
(void)({ const Value t198950 = P14_82404; ({ const Value t198951[] = {TX(11284), Value(0.4), TX(2429), Value(0.5)}; invoke(t198950, NM(168), SITE(125272), t198951, uint32_t(4)); }); });
(void)({ const Value t198952 = P14_82404; ({ const Value t198953[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t198952, NM(547), SITE(125273), t198953, uint32_t(4)); }); });
return undefined;
}
// bonnet 123101
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83364 = c[0]; 
Value d_83365 = ({ const Value t205831[] = {TX(12625)}; call(G.shut_3569, undefined, t205831, uint32_t(1)); });
(void)({ const Value t205832 = P14_83364; ({ const Value t205833[] = {d_83365}; invoke(t205832, NM(166), SITE(127837), t205833, uint32_t(1)); }); });
(void)({ const Value t205834 = P14_83364; ({ const Value t205835[] = {d_83365, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t205834, NM(201), SITE(127838), t205835, uint32_t(4)); }); });
(void)({ const Value t205836 = P14_83364; ({ const Value t205837[] = {({ const Value t205838[] = {TX(12626)}; call(G.run4_3570, undefined, t205838, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t205836, NM(168), SITE(127839), t205837, uint32_t(4)); }); });
(void)({ const Value t205839 = P14_83364; ({ const Value t205840[] = {({ const Value t205841[] = {TX(12627)}; call(G.run4_3570, undefined, t205841, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t205839, NM(168), SITE(127840), t205840, uint32_t(4)); }); });
return undefined;
}
// draw 123779
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83546 = c[0]; 
Value c2_83547 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t207027(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t207027.next();) { Value q2_83548 = t207027.now();
{
(void)({ const Value t207028[] = {P14_83546, q2_83548, Value(5.0), Value(4.0), c2_83547}; call(G.spoke2_3579, undefined, t207028, uint32_t(5)); });
const Value t207029 = listOf(q2_83548); const Value t207030 = listOf(element(t207029, 0.0)); Value a2_83549 = element(t207030, 0.0); Value b_83550 = element(t207030, 1.0); const Value t207031 = listOf(element(t207029, 1.0)); Value d_83551 = element(t207031, 0.0); Value e_83552 = element(t207031, 1.0);
(void)({ const Value t207032 = P14_83546; ({ const Value t207033[] = {glue({TX(1625), Value((num(a2_83549) * 1.8)), TX(25), Value(({ double t207034 = (num(b_83550) * 1.8); (t207034 + (truthy(a2_83549) ? 0.4 : 0.0)); })), TX(2426), Value((num(d_83551) * 0.86)), TX(25), Value(({ double t207035 = (num(e_83552) * 0.86); (t207035 + (truthy(a2_83549) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t207032, NM(168), SITE(128273), t207033, uint32_t(4)); }); });
}
}
(void)({ const Value t207036[] = {P14_83546, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3578, undefined, t207036, uint32_t(4)); });
(void)({ const Value t207037 = P14_83546; ({ const Value t207038[] = {({ const Value t207039[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207039, uint32_t(3)); }), c2_83547}; invoke(t207037, NM(166), SITE(128274), t207038, uint32_t(2)); }); });
(void)({ const Value t207040 = P14_83546; ({ const Value t207041[] = {({ const Value t207042[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207042, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t207040, NM(201), SITE(128275), t207041, uint32_t(4)); }); });
(void)({ const Value t207043 = P14_83546; ({ const Value t207044[] = {({ const Value t207045[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207045, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t207043, NM(168), SITE(128276), t207044, uint32_t(4)); }); });
{ double i_83553 = 0.0;
for (; (i_83553 < 6.0); (i_83553 = (i_83553 + 1.0))) {
{
double t_83554 = ((i_83553 * M_PI) / 3.0);
(void)({ const Value t207047 = P14_83546; ({ const Value t207048[] = {({ const Value t207049[] = {Value((std::cos(t_83554) * 3.8)), Value((std::sin(t_83554) * 3.8)), Value(0.4)}; call(G.ov2_3571, undefined, t207049, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207047, NM(166), SITE(128277), t207048, uint32_t(2)); }); });
}
} }
(void)({ const Value t207050 = P14_83546; ({ const Value t207051[] = {({ const Value t207052[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t207052, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t207050, NM(166), SITE(128278), t207051, uint32_t(2)); }); });
(void)({ const Value t207053 = P14_83546; ({ const Value t207054[] = {({ const Value t207055[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3571, undefined, t207055, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t207053, NM(166), SITE(128279), t207054, uint32_t(2)); }); });
return undefined;
}
// gap2 123810
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83576 = c[0]; Value L2_83577 = c[1]; Value X_83578 = c[2]; Value t207070 = c[3]; if (t207070.undef()) t207070 = Value(object()); const Value t207071 = t207070; needObject(t207071); Value t207072 = get(t207071, NM(3048), SITE(128287)); if (t207072.undef()) t207072 = Value(0.8); Value f0_83579 = t207072; Value t207073 = get(t207071, NM(3049), SITE(128288)); if (t207073.undef()) t207073 = Value(0.74); Value f1_83580 = t207073; Value t207074 = get(t207071, NM(599), SITE(128289)); if (t207074.undef()) t207074 = Value(10.0); Value e_83581 = t207074; Value t207075 = get(t207071, NM(108), SITE(128290)); if (t207075.undef()) t207075 = Value(14.0); Value r_83582 = t207075; Value t207076 = get(t207071, NM(1748), SITE(128291)); if (t207076.undef()) t207076 = Value(4.0); Value bow4_83583 = t207076; Value t207077 = get(t207071, NM(33), SITE(128292)); if (t207077.undef()) t207077 = Value(0.0); Value y_83584 = t207077; Value t207078 = get(t207071, NM(30), SITE(128293)); if (t207078.undef()) t207078 = Value(0.7); Value w_83585 = t207078; Value t207079 = get(t207071, NM(75), SITE(128294)); if (t207079.undef()) t207079 = Value(0.85); Value a2_83586 = t207079; 
double y12_83587 = (num(L2_83577) - num(e_83581)); double x02_83588 = (num(({ const Value t207080[] = {add(y_83584, Value(2.0))}; call(X_83578, undefined, t207080, uint32_t(1)); })) * num(f0_83579)); double x12_83589 = (num(({ const Value t207081[] = {Value((y12_83587 - num(r_83582)))}; call(X_83578, undefined, t207081, uint32_t(1)); })) * num(f1_83580));
(void)({ const Value t207082 = P14_83576; ({ const Value t207083[] = {glue({TX(1625), ({ const Value t207084[] = {Value(x02_83588)}; call(G.N5_3728, undefined, t207084, uint32_t(1)); }), TX(25), y_83584, TX(2442), ({ const Value t207085[] = {Value(x02_83588)}; call(G.N5_3728, undefined, t207085, uint32_t(1)); }), TX(25), ({ const Value t207086[] = {add(y_83584, Value(((y12_83587 - num(y_83584)) * 0.4)))}; call(G.N5_3728, undefined, t207086, uint32_t(1)); }), TX(190), ({ const Value t207087[] = {Value((x12_83589 * 1.01))}; call(G.N5_3728, undefined, t207087, uint32_t(1)); }), TX(25), ({ const Value t207088[] = {Value((y12_83587 - (num(r_83582) * 2.4)))}; call(G.N5_3728, undefined, t207088, uint32_t(1)); }), TX(190), ({ const Value t207089[] = {Value(x12_83589)}; call(G.N5_3728, undefined, t207089, uint32_t(1)); }), TX(25), ({ const Value t207090[] = {Value((y12_83587 - num(r_83582)))}; call(G.N5_3728, undefined, t207090, uint32_t(1)); }), TX(8303), ({ const Value t207091[] = {Value((x12_83589 * 0.985))}; call(G.N5_3728, undefined, t207091, uint32_t(1)); }), TX(25), ({ const Value t207092[] = {Value((y12_83587 - 1.0))}; call(G.N5_3728, undefined, t207092, uint32_t(1)); }), TX(190), ({ const Value t207093[] = {Value((x12_83589 - num(r_83582)))}; call(G.N5_3728, undefined, t207093, uint32_t(1)); }), TX(25), ({ const Value t207094[] = {Value(y12_83587)}; call(G.N5_3728, undefined, t207094, uint32_t(1)); }), TX(8303), ({ const Value t207095[] = {Value((x12_83589 * 0.4))}; call(G.N5_3728, undefined, t207095, uint32_t(1)); }), TX(25), ({ const Value t207096[] = {add(Value(y12_83587), bow4_83583)}; call(G.N5_3728, undefined, t207096, uint32_t(1)); }), TX(2474), ({ const Value t207097[] = {add(Value(y12_83587), bow4_83583)}; call(G.N5_3728, undefined, t207097, uint32_t(1)); })}), w_83585, TX(1414), a2_83586}; invoke(t207082, NM(1753), SITE(128295), t207083, uint32_t(4)); }); });
if (truthy(get(get(P14_83576, NM(94), SITE(128296)), NM(361), SITE(128297)))) {
{
double b_83590 = (num(w_83585) * 0.75);
(void)({ const Value t207098 = P14_83576; ({ const Value t207099[] = {glue({TX(1625), ({ const Value t207100[] = {Value((x02_83588 - b_83590))}; call(G.N5_3728, undefined, t207100, uint32_t(1)); }), TX(25), y_83584, TX(2442), ({ const Value t207101[] = {Value((x02_83588 - b_83590))}; call(G.N5_3728, undefined, t207101, uint32_t(1)); }), TX(25), ({ const Value t207102[] = {add(y_83584, Value(((y12_83587 - num(y_83584)) * 0.4)))}; call(G.N5_3728, undefined, t207102, uint32_t(1)); }), TX(190), ({ const Value t207103[] = {Value(((x12_83589 * 1.01) - b_83590))}; call(G.N5_3728, undefined, t207103, uint32_t(1)); }), TX(25), ({ const Value t207104[] = {Value((y12_83587 - (num(r_83582) * 2.4)))}; call(G.N5_3728, undefined, t207104, uint32_t(1)); }), TX(190), ({ const Value t207105[] = {Value((x12_83589 - b_83590))}; call(G.N5_3728, undefined, t207105, uint32_t(1)); }), TX(25), ({ const Value t207106[] = {Value((y12_83587 - num(r_83582)))}; call(G.N5_3728, undefined, t207106, uint32_t(1)); }), TX(8303), ({ const Value t207107[] = {Value(((x12_83589 * 0.985) - b_83590))}; call(G.N5_3728, undefined, t207107, uint32_t(1)); }), TX(25), ({ const Value t207108[] = {Value(((y12_83587 - 1.0) - b_83590))}; call(G.N5_3728, undefined, t207108, uint32_t(1)); }), TX(190), ({ const Value t207109[] = {Value((x12_83589 - num(r_83582)))}; call(G.N5_3728, undefined, t207109, uint32_t(1)); }), TX(25), ({ const Value t207110[] = {Value((y12_83587 - b_83590))}; call(G.N5_3728, undefined, t207110, uint32_t(1)); }), TX(8303), ({ const Value t207111[] = {Value((x12_83589 * 0.4))}; call(G.N5_3728, undefined, t207111, uint32_t(1)); }), TX(25), ({ const Value t207112[] = {Value((num(add(Value(y12_83587), bow4_83583)) - b_83590))}; call(G.N5_3728, undefined, t207112, uint32_t(1)); }), TX(2474), ({ const Value t207113[] = {Value((num(add(Value(y12_83587), bow4_83583)) - b_83590))}; call(G.N5_3728, undefined, t207113, uint32_t(1)); })}), Value(0.3), TX(1557), Value((truthy(({ const Value t207114[] = {P14_83576}; call(G.pale_3733, undefined, t207114, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t207098, NM(1753), SITE(128298), t207099, uint32_t(4)); }); });
}
}
return listed({Value(x12_83589), Value(y12_83587)});
}
// function 124369
Value w14318(const Call& c) { (void)c;   const Value s2_83962 = c.fn->held_()[0];  Value i_83963 = c[0]; 
return ({ const Value t208048[] = {({ const Value t208049 = s2_83962; ({ const Value t208050[] = {i_83963, add(i_83963, Value(2.0))}; invoke(t208049, NM(197), SITE(128438), t208050, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(128437)), undefined, t208048, uint32_t(2)); });
}
// function 124926
Value w14413(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_84306 = c[0]; 
(void)({ const Value t208716 = global(NM(2184), SITE(129009)); ({ const Value t208717[] = {TX(12882), get(e_84306, NM(2347), SITE(129010))}; invoke(t208716, NM(58), SITE(129011), t208717, uint32_t(2)); }); });
(void)({ const Value t208718 = self; invoke(t208718, NM(426), SITE(129012), nullptr, uint32_t(0)); });
return undefined;
}
// function 124934
Value w14414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t208720; t208720 = ({ const Value t208721 = get(self, NM(616), SITE(129013)); if (t208721.none()) goto L208719; invoke(t208721, NM(3067), SITE(129014), nullptr, uint32_t(0)); }); L208719: t208720; });
(void)({ const Value t208722 = null; set(self, NM(616), t208722, SITE(129015)); t208722; });
Value s2_84307 = get(self, NM(295), SITE(129016));
if (truthy(s2_84307)) {
(void)({ const double t208723 = 0.0; set(s2_84307, NM(2555), Value(t208723), SITE(129017)); t208723; });
}
return undefined;
}
// function 124983
Value w14420(const Call& c) { (void)c;   const Value now3_84315 = c.fn->held_()[0];  const Value t208778 = listOf(c[0]); Value q2_84317 = element(t208778, 1.0); 
return ({ const Value t208779 = get(q2_84317, NM(511), SITE(129083)); !truthy(t208779) ? t208779 : Value(((num(now3_84315) - num(get(q2_84317, NM(1106), SITE(129084)))) > 4000.0)); });
}
// step 125024
Value w14427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t208806 = c[0]; if (t208806.undef()) t208806 = Value(1200000.0); Value most_84329 = t208806; Value t208807 = c[1]; if (t208807.undef()) t208807 = Value(6.0); Value made4_84330 = t208807; Value t208808 = c[2]; if (t208808.undef()) t208808 = Value(5.0); Value long3_84331 = t208808; 
Value gl_84332 = get(self, NM(286), SITE(129110));
if (truthy(get(self, NM(200), SITE(129111)))) {
(void)({ const Value t208811 = ({ const Value t208809 = get(self, NM(200), SITE(129112)); ({ const Value t208810[] = {made4_84330, Value(2.0)}; invoke(t208809, NM(376), SITE(129113), t208810, uint32_t(2)); }); }); set(self, NM(1594), t208811, SITE(129114)); t208811; });
}
Value n3_84333 = Value(0.0); double i_84334 = 0.0; Value up6_84335 = Value(0.0);
Value t0_84336 = ({ const Value t208812 = global(NM(1009), SITE(129115)); invoke(t208812, NM(919), SITE(129116), nullptr, uint32_t(0)); });
if (((less(most_84329, Value(2000000.0), 0) && ((num(t0_84336) - num(({ const Value t208813 = get(self, NM(1200), SITE(129117)); truthy(t208813) ? t208813 : t0_84336; }))) > 22.0)) && less(lengthOf(get(self, NM(529), SITE(129118)), SITE(129119)), Value(240.0), 0))) {
(void)(most_84329 = Value(Jmin(num(most_84329), 400000.0)));
}
(void)({ const Value t208814 = t0_84336; set(self, NM(1200), t208814, SITE(129120)); t208814; });
{ for (; (({ double t208816 = i_84334; less(Value(t208816), lengthOf(get(self, NM(529), SITE(129121)), SITE(129122)), 0); }) && (({ Value t208817 = n3_84333; less(t208817, most_84329, 0); }) && less(Value((num(({ const Value t208818 = global(NM(1009), SITE(129123)); invoke(t208818, NM(919), SITE(129124), nullptr, uint32_t(0)); })) - num(t0_84336))), long3_84331, 0))); (i_84334 = (i_84334 + 1.0))) {
{
Value b_84337 = ({ const Value t208822 = ({ const Value t208819 = self; ({ const Value t208820[] = {({ Value t208821 = get(self, NM(529), SITE(129125)); element(t208821, i_84334); })}; invoke(t208819, NM(831), SITE(129126), t208820, uint32_t(1)); }); }); truthy(t208822) ? t208822 : Value(0.0); });
(void)(n3_84333 = add(n3_84333, b_84337));
if (truthy(get(({ Value t208823 = get(self, NM(529), SITE(129127)); element(t208823, i_84334); }), NM(616), SITE(129128)))) {
(void)(up6_84335 = add(up6_84335, b_84337));
}
}
} }
if (truthy(i_84334)) {
(void)({ const Value t208824 = get(self, NM(529), SITE(129129)); ({ const Value t208825[] = {Value(0.0), Value(i_84334)}; invoke(t208824, NM(292), SITE(129130), t208825, uint32_t(2)); }); });
}
while (truthy(({ const Value t208826 = lengthOf(get(self, NM(1624), SITE(129131)), SITE(129132)); !truthy(t208826) ? t208826 : Value((((num(t0_84336) - num(element(element(get(self, NM(1624), SITE(129133)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1624), SITE(129134)), SITE(129135)), Value(400.0), 1))); }))) {
{
const Value t208828 = listOf(({ const Value t208827 = get(self, NM(1624), SITE(129136)); invoke(t208827, NM(208), SITE(129137), nullptr, uint32_t(0)); })); Value w_84338 = element(t208828, 1.0); Value q2_84339 = element(t208828, 2.0);
if (equal(w_84338, TX(4377))) { (void)({ const Value t208829 = gl_84332; ({ const Value t208830[] = {q2_84339}; invoke(t208829, NM(450), SITE(129138), t208830, uint32_t(1)); }); });
 } else { (void)({ const Value t208831 = gl_84332; ({ const Value t208832[] = {q2_84339}; invoke(t208831, NM(908), SITE(129139), t208832, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t208834 = ({ Value t208833 = n3_84333; less(t208833, up6_84335, 1); }); !t208834 ? Value(t208834) : get(self, NM(117), SITE(129140)); }))) {
(void)({ const Value t208835 = get(self, NM(117), SITE(129141)); ({ const Value t208836[] = {made(SHAPE(1995), {Value(({ Value t208837 = n3_84333; (num(t208837) - num(up6_84335)); }))})}; invoke(t208835, NM(2335), SITE(129142), t208836, uint32_t(1)); }); });
}
if (truthy(({ const Value t208838 = up6_84335; !truthy(t208838) ? t208838 : get(self, NM(616), SITE(129143)); }))) {
(void)({ const Value t208839 = get(self, NM(616), SITE(129144)); ({ const Value t208840[] = {made(SHAPE(1995), {up6_84335})}; invoke(t208839, NM(2335), SITE(129145), t208840, uint32_t(1)); }); });
}
return n3_84333;
}
// KEEP 125227
Value w14440(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4073);
}
// paint 125360
Value w14458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_84463 = c[0]; Value q2_84464 = c[1]; 
Value c2_84465 = get(self, NM(110), SITE(129492)); double px3_84466 = (num(get(q2_84464, NM(1767), SITE(129493))) * 1.1); double size2_84467 = ((px3_84466 > 220.0) ? 512.0 : ((px3_84466 > 90.0) ? 256.0 : 128.0)); Value old3_84468 = get(get(K_84463, NM(110), SITE(129494)), NM(1476), SITE(129495));
if (((!truthy(get(q2_84464, NM(104), SITE(129496))) || less(get(get(q2_84464, NM(104), SITE(129497)), NM(30), SITE(129498)), Value(size2_84467), 0)) || less(get(get(q2_84464, NM(104), SITE(129499)), NM(30), SITE(129500)), Value((size2_84467 * 2.0)), 1))) {
{
if (truthy(get(q2_84464, NM(104), SITE(129501)))) {
(void)({ const Value t209248 = get(self, NM(450), SITE(129502)); ({ const Value t209249[] = {get(q2_84464, NM(104), SITE(129503))}; invoke(t209248, NM(5), SITE(129504), t209249, uint32_t(1)); }); });
}
(void)({ const Value t209252 = ({ const Value t209250 = self; ({ const Value t209251[] = {Value(size2_84467)}; invoke(t209250, NM(1147), SITE(129505), t209251, uint32_t(1)); }); }); set(q2_84464, NM(104), t209252, SITE(129506)); t209252; });
}
}
Value S37_84469 = get(get(q2_84464, NM(104), SITE(129507)), NM(30), SITE(129508)); double M7_84470 = (num(S37_84469) / ({ Value t209254 = get(q2_84464, NM(271), SITE(129509)); Jmax(num(t209254), num(({ Value t209253 = get(q2_84464, NM(616), SITE(129510)); add(t209253, get(q2_84464, NM(741), SITE(129511))); }))); })); Value z_84471 = ({ const Value t209255 = get(q2_84464, NM(2939), SITE(129512)); !t209255.none() ? t209255 : get(q2_84464, NM(88), SITE(129513)); }); Value X_84472 = ({ const Value t209256 = get(q2_84464, NM(2938), SITE(129514)); !t209256.none() ? t209256 : get(q2_84464, NM(90), SITE(129515)); }); double m3_84473 = ({ Value t209258 = get(K_84463, NM(166), SITE(129516)); (num(t209258) / num(add(z_84471, ({ const Value t209257 = get(K_84463, NM(257), SITE(129517)); truthy(t209257) ? t209257 : Value(0.0); })))); }); double k_84474 = (M7_84470 / m3_84473); Value C4_84475 = get(K_84463, NM(110), SITE(129518));
if (!equal(get(old3_84468, NM(51), SITE(129519)), Value(512.0))) {
(void)({ const double t209260 = ({ const double t209259 = 512.0; set(old3_84468, NM(344), Value(t209259), SITE(129520)); t209259; }); set(old3_84468, NM(51), Value(t209260), SITE(129521)); t209260; });
}
(void)({ const Value t209261 = C4_84475; invoke(t209261, NM(54), SITE(129522), nullptr, uint32_t(0)); });
(void)({ const Value t209262 = C4_84475; ({ const Value t209263[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t209262, NM(1020), SITE(129523), t209263, uint32_t(6)); }); });
(void)({ const Value t209264 = C4_84475; ({ const Value t209265[] = {Value(0.0), Value(0.0), S37_84469, S37_84469}; invoke(t209264, NM(1723), SITE(129524), t209265, uint32_t(4)); }); });
Value x_84476 = ({ const Value t209266 = K_84463; ({ const Value t209267[] = {X_84472, z_84471}; invoke(t209266, NM(268), SITE(129525), t209267, uint32_t(2)); }); }); Value y_84477 = ({ const Value t209268 = K_84463; ({ const Value t209269[] = {({ const Value t209270[] = {K_84463, X_84472}; call(G.A__3793, undefined, t209270, uint32_t(2)); }), z_84471}; invoke(t209268, NM(269), SITE(129526), t209269, uint32_t(2)); }); });
(void)({ const Value t209271 = C4_84475; ({ const Value t209272[] = {Value(k_84474), Value(0.0), Value(0.0), Value(k_84474), Value(({ double t209273 = (num(S37_84469) / 2.0); (t209273 - (num(x_84476) * k_84474)); })), Value(({ double t209274 = (num(S37_84469) - (num(get(q2_84464, NM(741), SITE(129527))) * M7_84470)); (t209274 - (num(y_84477) * k_84474)); }))}; invoke(t209271, NM(1020), SITE(129528), t209272, uint32_t(6)); }); });
{ Finally fin_209275([&] {
(void)({ const Value t209276 = C4_84475; invoke(t209276, NM(61), SITE(129529), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t209277 = q2_84464; invoke(t209277, NM(237), SITE(129530), nullptr, uint32_t(0)); });
}
}
(void)({ c2_84465; undefined; });
(void)({ const double t209278 = M7_84470; set(q2_84464, NM(1283), Value(t209278), SITE(129531)); t209278; });
(void)({ const Value t209279 = get(q2_84464, NM(741), SITE(129532)); set(q2_84464, NM(3074), t209279, SITE(129533)); t209279; });
(void)({ const double t209280 = 0.0; set(q2_84464, NM(1117), Value(t209280), SITE(129534)); t209280; });
if (equal(S37_84469, Value(512.0))) {
(void)({ const Value t209281 = get(self, NM(286), SITE(129535)); ({ const Value t209282[] = {get(q2_84464, NM(104), SITE(129536)), old3_84468}; invoke(t209281, NM(143), SITE(129537), t209282, uint32_t(2)); }); });
} else {
{
Value o_84478 = get(get(self, NM(110), SITE(129538)), NM(1476), SITE(129539));
if (!equal(get(o_84478, NM(51), SITE(129540)), S37_84469)) {
(void)({ const Value t209284 = ({ const Value t209283 = S37_84469; set(o_84478, NM(344), t209283, SITE(129541)); t209283; }); set(o_84478, NM(51), t209284, SITE(129542)); t209284; });
} else {
(void)({ const Value t209285 = get(self, NM(110), SITE(129543)); ({ const Value t209286[] = {Value(0.0), Value(0.0), S37_84469, S37_84469}; invoke(t209285, NM(1723), SITE(129544), t209286, uint32_t(4)); }); });
}
(void)({ const Value t209287 = get(self, NM(110), SITE(129545)); ({ const Value t209288[] = {old3_84468, Value(0.0), Value(0.0)}; invoke(t209287, NM(164), SITE(129546), t209288, uint32_t(3)); }); });
(void)({ const Value t209289 = get(self, NM(286), SITE(129547)); ({ const Value t209290[] = {get(q2_84464, NM(104), SITE(129548)), o_84478}; invoke(t209289, NM(143), SITE(129549), t209290, uint32_t(2)); }); });
}
}
return undefined;
}
// function 125774
Value w14508(const Call& c) { (void)c;     Value a2_84820 = c[0]; Value b_84821 = c[1]; 
return Value(({ Value t209935 = get(b_84821, NM(64), SITE(129994)); (num(t209935) - num(get(a2_84820, NM(64), SITE(129995)))); }));
}
// function 126683
Value w14570(const Call& c) { (void)c;   const double day17_85274 = num(c.fn->held_()[0]);  Value v_85287 = c[0]; 
return Value((num(v_85287) * day17_85274));
}
// snowy 126845
Value w14587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85368 = c[0]; Value L2_85369 = c[1]; Value here3_85370 = c[2]; 
Value W8_85371 = (equal(get(get(get(self, NM(30), SITE(131419)), NM(63), SITE(131420)), NM(1), SITE(131421)), TX(43)) ? Value(0.0) : ({ const Value t211474 = get(K_85368, NM(307), SITE(131418)); truthy(t211474) ? t211474 : Value(0.0); }));
if (less(W8_85371, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_85372 = ({ const Value t211475 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t211476[] = {Value(function(w14588, "", 2, {here3_85370}, 2))}; invoke(t211475, NM(41), SITE(131422), t211476, uint32_t(1)); }); }); Value a2_85373 = ({ const Value t211477 = K_85368; ({ const Value t211478[] = {get(L2_85369, NM(63), SITE(131423)), S37_85372, Value(({ double t211480 = (0.22 + (0.16 * num(({ const Value t211479 = get(L2_85369, NM(299), SITE(131424)); truthy(t211479) ? t211479 : Value(0.0); })))); (t211480 + (0.62 * num(get(L2_85369, NM(231), SITE(131425))))); }))}; invoke(t211477, NM(199), SITE(131426), t211478, uint32_t(3)); }); }); Value b_85374 = ({ const Value t211481 = K_85368; ({ const Value t211482[] = {get(L2_85369, NM(38), SITE(131427)), get(L2_85369, NM(246), SITE(131428)), Value(0.6)}; invoke(t211481, NM(199), SITE(131429), t211482, uint32_t(3)); }); });
return ({ Arr* t211483 = array(2); spread(t211483, ({ const Value t211486 = ({ const Value t211484 = K_85368; ({ const Value t211485[] = {a2_85373, b_85374, Value((0.34 * (1.0 - num(get(L2_85369, NM(231), SITE(131430))))))}; invoke(t211484, NM(199), SITE(131431), t211485, uint32_t(3)); }); }); ({ const Value t211487[] = {Value(function(w14589, "", 1, {}, 2))}; invoke(t211486, NM(41), SITE(131432), t211487, uint32_t(1)); }); })); t211483->push(Value(Jmin(1.0, num(W8_85371)))); Value{t211483}; });
}
// tone 127285
Value w14629(const Call& c) { (void)c;     Value q2_85612 = c[0]; 
return q2_85612;
}
// num 127678
Value w14682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85902 = c[0]; Value x_85903 = c[1]; Value y_85904 = c[2]; Value h4_85905 = c[3]; Value c2_85906 = c[4]; Value t213009 = c[5]; if (t213009.undef()) t213009 = G.DIN2_3871; Value st4_85907 = t213009; 
return Value((({ double t213012 = (num(h4_85905) * num(get(self, NM(3175), SITE(132800)))); (t213012 < (G.LEAST_3869 * 0.98)); }) ? 0.0 : ({ ({ const Value t213010 = self; ({ const Value t213011[] = {s2_85902, x_85903, y_85904, h4_85905, c2_85906, st4_85907}; invoke(t213010, NM(2464), SITE(132799), t213011, uint32_t(6)); }); }); (1.0); })));
}
// function 128156
Value w14730(const Call& c) { (void)c;   const Value n3_86104 = c.fn->held_()[0]; const Value D9_86103 = c.fn->held_()[1];  Value c2_86112 = c[0]; Value j_86113 = c[1]; 
return ({ const bool t213397 = !equal(j_86113, n3_86104); !t213397 ? Value(t213397) : ({ const Value t213396 = ({ const Value t213391 = ({ const Value t213390 = get(c2_86112, NM(1889), SITE(133137)); truthy(t213390) ? t213390 : Value(equal(get(c2_86112, NM(117), SITE(133138)), TX(12987))); }); truthy(t213391) ? t213391 : get(c2_86112, NM(518), SITE(133139)); }); truthy(t213396) ? t213396 : Value(({ double t213395 = ({ double t213394 = ({ Value t213392 = get(c2_86112, NM(0), SITE(133140)); (num(t213392) - num(get(D9_86103, NM(0), SITE(133141)))); }); Jhypot(t213394, ({ Value t213393 = get(c2_86112, NM(33), SITE(133142)); (num(t213393) - num(get(D9_86103, NM(33), SITE(133143)))); })); }); (t213395 > (num(get(D9_86103, NM(108), SITE(133144))) * 0.95)); })); }); });
}
// at14 128360
Value w14750(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_86192 = c.fn->held_()[0]; Box* h4_86214 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_86204 = num(c.fn->held_()[2]); const Value r_86197 = c.fn->held_()[3]; const Value X_86195 = c.fn->held_()[4]; const Value Y_86196 = c.fn->held_()[5]; const Value far6_86217 = c.fn->held_()[6];  Value v_86239 = c[0]; 
Value s2_86240 = Value(toStr(Value(Jround((num(v_86239) / num(get(c2_86192, NM(2475), SITE(133446)))))))); Value a2_86241 = ({ const Value t213716 = self; ({ const Value t213717[] = {c2_86192, v_86239}; invoke(t213716, NM(3184), SITE(133447), t213717, uint32_t(2)); }); }); double C4_86242 = std::cos(num(a2_86241)); double q2_86243 = std::sin(num(a2_86241)); double wd_86244 = f14749(s2_86240, far6_86217, c2_86192, h4_86214); double ext_86245 = Jmin(((wd_86244 / 2.0) / Jmax(0.001, std::fabs(C4_86242))), ((num(h4_86214->v) / 2.0) / Jmax(0.001, std::fabs(q2_86243)))); double R3_86246 = ({ double t213719 = (ro_86204 - (num(r_86197) * 0.165)); (t213719 - num(({ const Value t213718[] = {Value(ext_86245), Value((Jhypot(wd_86244, num(h4_86214->v)) / 2.0)), Value(0.35)}; call(G.mix10_3864, undefined, t213718, uint32_t(3)); }))); });
return listed({s2_86240, add(X_86195, Value((C4_86242 * R3_86246))), add(Y_86196, Value((q2_86243 * R3_86246))), Value(wd_86244), v_86239});
}
// function 129533
Value w14861(const Call& c) { (void)c;   const Value x_86779 = c.fn->held_()[0]; const double m3_86773 = num(c.fn->held_()[1]); const Value y_86780 = c.fn->held_()[2];  const Value t215397 = listOf(c[0]); Value a2_86781 = element(t215397, 0.0); Value b_86782 = element(t215397, 1.0); 
return listed({add(add(add(x_86779, Value(1.2)), Value(m3_86773)), a2_86781), add(y_86780, b_86782)});
}
// crank4 129851
Value w14884(const Call& c) { (void)c;     Value D9_86851 = c[0]; Value b_86852 = c[1]; Value h4_86853 = c[2]; Value x_86854 = c[3]; Value y_86855 = c[4]; Value t215795 = c[5]; if (t215795.undef()) t215795 = TX(2466); Value col_86856 = t215795; Value t215796 = c[6]; if (t215796.undef()) t215796 = TX(1414); Value tip2_86857 = t215796; 
(void)({ const Value t215797 = D9_86851; ({ const Value t215798[] = {({ const Value t215799 = D9_86851; ({ const Value t215800[] = {b_86852, h4_86853, Value(2.4)}; invoke(t215799, NM(40), SITE(134670), t215800, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t215797, NM(166), SITE(134671), t215798, uint32_t(4)); }); });
(void)({ const Value t215801 = D9_86851; ({ const Value t215802[] = {({ const Value t215803 = D9_86851; ({ const Value t215804[] = {b_86852, h4_86853, Value(2.4)}; invoke(t215803, NM(40), SITE(134672), t215804, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t215801, NM(313), SITE(134673), t215802, uint32_t(5)); }); });
(void)({ const Value t215805 = D9_86851; ({ const Value t215806[] = {listed({listed({b_86852, h4_86853}), listed({add(b_86852, x_86854), add(h4_86853, y_86855)})}), Value(1.7), col_86856, Value(1.0), Value(3.0)}; invoke(t215805, NM(168), SITE(134674), t215806, uint32_t(5)); }); });
(void)({ const Value t215807 = D9_86851; ({ const Value t215808[] = {listed({listed({Value((num(b_86852) - 0.3)), h4_86853}), listed({Value((num(add(b_86852, x_86854)) - 0.3)), add(h4_86853, y_86855)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t215807, NM(168), SITE(134675), t215808, uint32_t(5)); }); });
(void)({ const Value t215809 = D9_86851; ({ const Value t215810[] = {({ const Value t215811 = D9_86851; ({ const Value t215812[] = {add(b_86852, x_86854), add(h4_86853, y_86855), Value(2.0)}; invoke(t215811, NM(40), SITE(134676), t215812, uint32_t(3)); }); }), tip2_86857, Value(1.0), Value(6.0)}; invoke(t215809, NM(166), SITE(134677), t215810, uint32_t(4)); }); });
(void)({ const Value t215813 = D9_86851; ({ const Value t215814[] = {({ const Value t215815 = D9_86851; ({ const Value t215816[] = {add(b_86852, x_86854), add(h4_86853, y_86855), Value(2.0)}; invoke(t215815, NM(40), SITE(134678), t215816, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t215813, NM(313), SITE(134679), t215814, uint32_t(5)); }); });
return undefined;
}
// css 130397
Value w14923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86964 = c[0]; Value t216411 = c[1]; if (t216411.undef()) t216411 = Value(1.0); Value a2_86965 = t216411; 
Value v_86966 = (equal(Value(kindOf(q2_86964)), TX(88)) ? element(get(self, NM(117), SITE(135000)), q2_86964) : q2_86964);
if (!truthy(v_86966)) {
throw Thrown{({ const Value t216412[] = {add(TX(8299), q2_86964)}; call(global(NM(1469), SITE(135001)), undefined, t216412, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t216415 = ({ const Value t216413 = self; ({ const Value t216414[] = {v_86966}; invoke(t216413, NM(256), SITE(135002), t216414, uint32_t(1)); }); }); ({ const Value t216416[] = {Value(function(w14924, "", 1, {}, 2))}; invoke(t216415, NM(41), SITE(135003), t216416, uint32_t(1)); }); }), TX(25), a2_86965, TX(76)});
}
// step 131000
Value w14973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87187 = c[0]; Value dt_87188 = c[1]; Value wind_87189 = c[2]; 
bool on13_87190 = less(get(t_87187, NM(2211), SITE(135516)), Value(0.0), 1); double want_87191 = (on13_87190 ? ({ double t216965 = (0.75 * num(({ const Value t216963[] = {Value(((num(get(t_87187, NM(3217), SITE(135517))) - 430.0) / 420.0))}; call(G.clamp17_3968, undefined, t216963, uint32_t(1)); }))); (t216965 + (0.25 * num(({ const Value t216964[] = {Value(((num(get(t_87187, NM(2471), SITE(135518))) - 70.0) / 40.0))}; call(G.clamp17_3968, undefined, t216964, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t216966 = self; const Value t216968 = get(t216966, NM(1256), SITE(135519)); const Value t216969 = add(t216968, Value(({ double t216970 = (want_87191 - num(get(self, NM(1256), SITE(135520)))); (t216970 * Jmin(1.0, (num(dt_87188) / (less(Value(want_87191), get(self, NM(1256), SITE(135521)), 1) ? 5.0 : 22.0)))); }))); set(t216966, NM(1256), t216969, SITE(135522)); t216969; });
(void)({ const Value t216971 = self; const Value t216973 = get(t216971, NM(245), SITE(135523)); const Value t216974 = add(t216973, Value(({ double t216975 = (num(wind_87189) - num(get(self, NM(245), SITE(135524)))); (t216975 * Jmin(1.0, (num(dt_87188) * 2.0))); }))); set(t216971, NM(245), t216974, SITE(135525)); t216974; });
(void)({ const Value t216976 = self; const Value t216978 = get(t216976, NM(105), SITE(135526)); const Value t216979 = add(t216978, dt_87188); set(t216976, NM(105), t216979, SITE(135527)); t216979; });
for (Walk t216980(get(self, NM(168), SITE(135528))); t216980.next();) { Value q2_87192 = t216980.now();
(void)({ const Value t216981 = q2_87192; const Value t216983 = get(t216981, NM(1117), SITE(135529)); const Value t216984 = add(t216983, Value((num(dt_87188) * (1.0 + (num(get(self, NM(245), SITE(135530))) * 0.12))))); set(t216981, NM(1117), t216984, SITE(135531)); t216984; });
}
if (truthy(({ const Value t216985 = get(self, NM(168), SITE(135532)); ({ const Value t216986[] = {Value(function(w14974, "", 1, {}, 2))}; invoke(t216985, NM(8), SITE(135533), t216986, uint32_t(1)); }); }))) {
(void)({ const Value t216989 = ({ const Value t216987 = get(self, NM(168), SITE(135534)); ({ const Value t216988[] = {Value(function(w14975, "", 1, {}, 2))}; invoke(t216987, NM(4), SITE(135535), t216988, uint32_t(1)); }); }); set(self, NM(168), t216989, SITE(135536)); t216989; });
}
if (((({ const Value t216990 = self; const Value t216992 = get(t216990, NM(835), SITE(135537)); const double t216993 = (num(t216992) - num(dt_87188)); set(t216990, NM(835), Value(t216993), SITE(135538)); t216993; }) <= 0.0) && less(get(self, NM(1256), SITE(135539)), Value(0.12), 1))) {
{
Value R3_87195 = get(global(NM(39), SITE(135540)), NM(1251), SITE(135541)); Value h4_87196 = get(self, NM(1256), SITE(135542));
if (less(lengthOf(get(self, NM(168), SITE(135543)), SITE(135544)), Value(5.0), 0)) {
(void)({ const Value t216994 = get(self, NM(168), SITE(135545)); ({ const Value t216995[] = {made(SHAPE(2050), {Value(((num(call(R3_87195, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t216997 = (0.13 + ({ double t216996 = (0.22 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))); (t216996 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))); })); (t216997 + (0.06 * num(h4_87196))); })), Value(({ double t216998 = (0.28 + (0.42 * num(call(R3_87195, undefined, nullptr, uint32_t(0))))); (t216998 * (0.6 + (0.5 * num(h4_87196)))); })), Value((0.45 + (0.6 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t216999 = double(i32(num(add(get(self, NM(97), SITE(135546)), Value(7717.0)))) | i32(0.0)); set(self, NM(97), Value(t216999), SITE(135547)); t216999; }))})}; invoke(t216994, NM(5), SITE(135548), t216995, uint32_t(1)); }); });
}
(void)({ const double t217002 = ({ double t217001 = (0.15 + ({ double t217000 = (0.8 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))); (t217000 * num(call(R3_87195, undefined, nullptr, uint32_t(0)))); })); (t217001 / num(add(Value(0.4), h4_87196))); }); set(self, NM(835), Value(t217002), SITE(135549)); t217002; });
}
}
return undefined;
}
// ahead 134588
Value w15232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88887 = c[0]; Value box10_88888 = c[1]; Value st4_88889 = c[2]; Value q2_88890 = c[3]; 
if (truthy(({ const Value t221723 = get(q2_88890, NM(1326), SITE(139486)); !truthy(t221723) ? t221723 : ({ const Value t221722 = ({ Value t221717; t221717 = ({ const Value t221718 = get(q2_88890, NM(1422), SITE(139487)); if (t221718.none()) goto L221716; get(t221718, NM(1259), SITE(139488)); }); L221716: t221717; }); truthy(t221722) ? t221722 : Value(((equal(get(q2_88890, NM(1326), SITE(139489)), Value(1.0)) && equal(({ Value t221720; t221720 = ({ const Value t221721 = get(q2_88890, NM(1422), SITE(139490)); if (t221721.none()) goto L221719; get(t221721, NM(9), SITE(139491)); }); L221719: t221720; }), TX(2547))) && equal(get(get(get(q2_88890, NM(1422), SITE(139492)), NM(110), SITE(139493)), NM(9), SITE(139494)), TX(1216)))); }); }))) {
(void)(q2_88890 = ({ Obj* t221724 = object(2); copyInto(t221724, q2_88890); t221724->put(NM(1326), Value(0.0)); Value{t221724}; }));
}
(void)({ const double t221725 = 0.0; set(self, NM(1782), Value(t221725), SITE(139495)); t221725; });
Value t_88891 = get(self, NM(104), SITE(139496)); Value now3_88892 = ({ const Value t221726 = G.TICK_13; invoke(t221726, NM(919), SITE(139497), nullptr, uint32_t(0)); }); Value dt_88893 = ({ const Value t221727[] = {Value(((num(now3_88892) - num(get(self, NM(1252), SITE(139498)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4074, undefined, t221727, uint32_t(3)); });
(void)({ const Value t221728 = now3_88892; set(self, NM(1252), t221728, SITE(139499)); t221728; });
if (truthy(get(self, NM(2029), SITE(139500)))) {
return null;
}
if (truthy(({ const Value t221732 = get(self, NM(1369), SITE(139501)); !truthy(t221732) ? t221732 : ({ const bool t221731 = ({ Value t221729 = get(get(self, NM(1369), SITE(139502)), NM(30), SITE(139503)); !equal(t221729, get(t_88891, NM(101), SITE(139504))); }); t221731 ? Value(t221731) : ({ const Value t221730 = get(get(self, NM(1369), SITE(139505)), NM(286), SITE(139506)); invoke(t221730, NM(1103), SITE(139507), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t221733 = get(get(self, NM(1369), SITE(139508)), NM(286), SITE(139509)); invoke(t221733, NM(1103), SITE(139510), nullptr, uint32_t(0)); }))) {
(void)({ const Value t221734 = self; ({ const Value t221735[] = {now3_88892}; invoke(t221734, NM(1103), SITE(139511), t221735, uint32_t(1)); }); });
}
(void)({ const Value t221736 = self; invoke(t221736, NM(65), SITE(139512), nullptr, uint32_t(0)); });
(void)({ const Value t221737 = now3_88892; set(self, NM(1537), t221737, SITE(139513)); t221737; });
}
}
if (truthy(({ const Value t221738 = get(self, NM(1537), SITE(139514)); !truthy(t221738) ? t221738 : Value(((num(now3_88892) - num(get(self, NM(1537), SITE(139515)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t221739 = false; set(self, NM(1914), Value(t221739), SITE(139516)); t221739; });
Value want_88894 = ({ const Value t221740 = self; invoke(t221740, NM(1387), SITE(139517), nullptr, uint32_t(0)); });
if ((!truthy(want_88894) && less(get(self, NM(117), SITE(139518)), Value(0.0), 2))) {
{
(void)({ const Value t221741 = self; invoke(t221741, NM(741), SITE(139519), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1369), SITE(139520)))) {
{
{ try {
(void)({ const Value t221744 = ({ const Value t221743[] = {get(t_88891, NM(101), SITE(139521))}; construct(G.Ahead_3858, t221743, uint32_t(1)); }); set(self, NM(1369), t221744, SITE(139522)); t221744; });
}
 catch (Thrown& t221742) { (void)t221742; Value e2_88910 = t221742.v;
(void)({ const Value t221745 = global(NM(2184), SITE(139523)); ({ const Value t221746[] = {TX(13344), get(e2_88910, NM(2347), SITE(139524))}; invoke(t221745, NM(58), SITE(139525), t221746, uint32_t(2)); }); });
(void)({ const Value t221747 = TX(13345); set(self, NM(2029), t221747, SITE(139526)); t221747; });
return null;
} }
}
}
(void)({ const Value t221748 = get(self, NM(460), SITE(139527)); ({ const Value t221749[] = {({ const Value t221750 = G.TICK_13; invoke(t221750, NM(6), SITE(139528), nullptr, uint32_t(0)); })}; invoke(t221748, NM(376), SITE(139529), t221749, uint32_t(1)); }); });
Value bare6_88895 = ({ const Value t221752 = ({ const Value t221751 = get(self, NM(1656), SITE(139530)); !truthy(t221751) ? t221751 : Value(!equal(get(x_88887, NM(286), SITE(139531)), Value(true))); }); !truthy(t221752) ? t221752 : Value(!!truthy(get(get(x_88887, NM(1476), SITE(139532)), NM(3327), SITE(139533)))); });
Value i_88896 = ({ const Value t221754 = ({ const Value t221753[] = {get(st4_88889, NM(9), SITE(139534))}; call(G.bodyOf_160, undefined, t221753, uint32_t(1)); }); set(self, NM(910), t221754, SITE(139535)); t221754; }); Value A3_88897 = element(G.ART_1167, i_88896); Value p_88898 = ({ const Value t221755[] = {get(st4_88889, NM(9), SITE(139536))}; call(G.worn_1126, undefined, t221755, uint32_t(1)); }); Value id_88899 = ({ Value t221763 = ({ Value t221760 = ({ Value t221759 = add(({ Value t221757 = add(TX(623), i_88896); add(t221757, (truthy(({ Value t221756 = G.OUT2_1422; element(t221756, get(st4_88889, NM(9), SITE(139538))); })) ? add(TX(2419), get(st4_88889, NM(9), SITE(139537))) : TX(26))); }), TX(103)); add(t221759, ({ const Value t221758 = get(p_88898, NM(97), SITE(139539)); truthy(t221758) ? t221758 : TX(26); })); }); add(t221760, get(p_88898, NM(110), SITE(139540))); }); add(t221763, ({ const Value t221762 = ({ const Value t221761 = get(p_88898, NM(38), SITE(139541)); truthy(t221761) ? t221761 : get(p_88898, NM(477), SITE(139542)); }); truthy(t221762) ? t221762 : TX(26); })); }); Value len_88900 = lengthOf(A3_88897, SITE(139543));
(void)({ const Value t221764 = id_88899; set(self, NM(179), t221764, SITE(139544)); t221764; });
(void)({ const Value t221765 = get(st4_88889, NM(64), SITE(139545)); set(self, NM(3319), t221765, SITE(139546)); t221765; });
double dpr2_88901 = ({ Value t221768 = get(get(self, NM(460), SITE(139547)), NM(941), SITE(139548)); Jmin(num(t221768), ({ Value t221767 = get(get(x_88887, NM(1476), SITE(139549)), NM(51), SITE(139550)); (num(t221767) / Jmax(1.0, num(({ const Value t221766 = get(get(x_88887, NM(1476), SITE(139551)), NM(3328), SITE(139552)); truthy(t221766) ? t221766 : get(box10_88888, NM(30), SITE(139553)); })))); })); });
(void)({ const Value t221769 = null; set(self, NM(151), t221769, SITE(139554)); t221769; });
(void)({ const Value t221772 = (less(get(self, NM(117), SITE(139558)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_88890, NM(450), SITE(139555))))) : ({ const Value t221770[] = {({ Value t221771 = get(self, NM(360), SITE(139556)); add(t221771, Value((num((truthy(get(q2_88890, NM(450), SITE(139557))) ? dt_88893 : Value((-num(dt_88893))))) / 0.6))); })}; call(G.clamp20_4074, undefined, t221770, uint32_t(1)); })); set(self, NM(360), t221772, SITE(139559)); t221772; });
Value near13_88902 = (truthy(get(q2_88890, NM(1326), SITE(139561))) ? Value(0.0) : ({ const Value t221773 = get(q2_88890, NM(183), SITE(139560)); truthy(t221773) ? t221773 : Value(0.0); })); Value l0_88903 = (truthy(get(q2_88890, NM(1326), SITE(139563))) ? Value(0.0) : ({ const Value t221774 = get(q2_88890, NM(3329), SITE(139562)); truthy(t221774) ? t221774 : Value(0.0); })); Value e_88904 = ({ const Value t221775[] = {Value(((std::fabs(num(({ const Value t221776 = get(st4_88889, NM(150), SITE(139564)); truthy(t221776) ? t221776 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4074, undefined, t221775, uint32_t(1)); });
(void)({ const Value t221777 = l0_88903; set(get(get(self, NM(1369), SITE(139565)), NM(295), SITE(139566)), NM(67), t221777, SITE(139567)); t221777; });
Value r_88905 = ({ const Value t221778 = get(self, NM(1369), SITE(139568)); ({ const Value t221779[] = {x_88887, box10_88888, ({ Obj* t221780 = object(18); copyInto(t221780, st4_88889); copyInto(t221780, (truthy(l0_88903) ? made(SHAPE(1138), {Value(({ double t221782 = (num(l0_88903) * (1.0 - ({ double t221781 = ((0.15 * num(e_88904)) * num(e_88904)); (t221781 * (3.0 - (2.0 * num(e_88904)))); }))); (t221782 * (1.0 + (0.28 * num(near13_88902)))); }))}) : Value(object()))); t221780->put(NM(2341), Value(dpr2_88901)); t221780->put(NM(248), bare6_88895); t221780->put(NM(768), Value(1.0)); t221780->put(NM(183), near13_88902); t221780->put(NM(783), ((equal(get(q2_88890, NM(1326), SITE(139570)), Value(2.0)) && !truthy(({ Value t221786; t221786 = ({ const Value t221787 = element(G.ENDS_3746, i_88896); if (t221787.none()) goto L221785; get(t221787, NM(3204), SITE(139571)); }); L221785: t221786; }))) ? TX(12927) : ({ const Value t221784 = ({ Value t221783 = G.EYE4_4075; element(t221783, get(q2_88890, NM(1326), SITE(139569))); }); truthy(t221784) ? t221784 : TX(305); }))); t221780->put(NM(517), ({ Value t221791 = ({ const Value t221788[] = {i_88896}; call(G.seat2_3942, undefined, t221788, uint32_t(1)); }); add(t221791, Value((equal(get(q2_88890, NM(1326), SITE(139572)), Value(2.0)) ? (num(({ const Value t221789[] = {i_88896, box10_88888, ({ const Value t221790[] = {box10_88888}; call(G.scaleOf_4076, undefined, t221790, uint32_t(1)); })}; call(G.aside3_3938, undefined, t221789, uint32_t(3)); })) / 100.0) : 0.0))); })); t221780->put(NM(407), ({ const Value t221792[] = {Value((num(get(A3_88897, NM(344), SITE(139573))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4074, undefined, t221792, uint32_t(3)); })); t221780->put(NM(3128), ({ const Value t221793[] = {i_88896}; call(G.lensOf_3964, undefined, t221793, uint32_t(1)); })); t221780->put(NM(11), len_88900); t221780->put(NM(1422), get(q2_88890, NM(1422), SITE(139574))); t221780->put(NM(3149), get(q2_88890, NM(3149), SITE(139575))); t221780->put(NM(3127), (truthy(get(q2_88890, NM(271), SITE(139578))) ? ({ const Value t221794 = self; ({ const Value t221795[] = {i_88896, box10_88888, q2_88890}; invoke(t221794, NM(271), SITE(139576), t221795, uint32_t(3)); }); }) : ({ const Value t221796 = self; ({ const Value t221797[] = {i_88896, box10_88888, q2_88890}; invoke(t221796, NM(401), SITE(139577), t221797, uint32_t(3)); }); }))); t221780->put(NM(513), Value(({ double t221804 = Jmax(0.0, ((num(len_88900) / 2.0) - 2.2)); (t221804 + ({ double t221803 = (truthy(get(q2_88890, NM(271), SITE(139579))) ? 15.0 : 10.5); (t221803 * num(({ const Value t221802 = ({ Value t221799; t221799 = ({ const Value t221801 = ({ const Value t221800 = get(st4_88889, NM(71), SITE(139580)); if (t221800.none()) goto L221798; get(t221800, NM(1725), SITE(139581)); }); if (t221801.none()) goto L221798; get(t221801, NM(1656), SITE(139582)); }); L221798: t221799; }); truthy(t221802) ? t221802 : Value(0.0); }))); })); }))); t221780->put(NM(626), Value(({ double t221810 = (truthy(get(q2_88890, NM(271), SITE(139583))) ? 3.4 : 3.0); (t221810 * num(({ const Value t221809 = ({ Value t221806; t221806 = ({ const Value t221808 = ({ const Value t221807 = get(st4_88889, NM(71), SITE(139584)); if (t221807.none()) goto L221805; get(t221807, NM(1725), SITE(139585)); }); if (t221808.none()) goto L221805; get(t221808, NM(1656), SITE(139586)); }); L221805: t221806; }); truthy(t221809) ? t221809 : Value(0.0); }))); }))); t221780->put(NM(583), (less(get(self, NM(117), SITE(139589)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(117), SITE(139588)), Value(0.0), 2) ? Value(0.001) : get(self, NM(117), SITE(139587))))); t221780->put(NM(910), made(SHAPE(2091), {get(q2_88890, NM(1422), SITE(139590)), Value(less(({ const Value t221814 = ({ Value t221812; t221812 = ({ const Value t221813 = get(st4_88889, NM(71), SITE(139591)); if (t221813.none()) goto L221811; get(t221813, NM(1717), SITE(139592)); }); L221811: t221812; }); !t221814.none() ? t221814 : Value(2.0); }), Value(1.0), 1)), id_88899, i_88896, made(SHAPE(2092), {i_88896, get(st4_88889, NM(9), SITE(139593)), ({ Obj* t221815 = object(1); copyInto(t221815, p_88898); Value{t221815}; }), Value(true)}), ({ const Value t221816 = get(q2_88890, NM(190), SITE(139594)); truthy(t221816) ? t221816 : Value(0.0); }), ({ const Value t221820 = ({ Value t221818; t221818 = ({ const Value t221819 = get(st4_88889, NM(226), SITE(139595)); if (t221819.none()) goto L221817; get(t221819, NM(515), SITE(139596)); }); L221817: t221818; }); truthy(t221820) ? t221820 : Value(0.0); }), get(st4_88889, NM(814), SITE(139597)), get(q2_88890, NM(2112), SITE(139598))})); Value{t221780}; })}; invoke(t221778, NM(279), SITE(139599), t221779, uint32_t(3)); }); });
(void)({ const bool t221821 = !!truthy(r_88905); set(self, NM(1914), Value(t221821), SITE(139600)); t221821; });
if (truthy(bare6_88895)) {
(void)({ const Value t221822 = self; ({ const Value t221823[] = {get(x_88887, NM(1476), SITE(139601)), box10_88888}; invoke(t221822, NM(616), SITE(139602), t221823, uint32_t(2)); }); });
}
if ((!truthy(r_88905) || (less(get(self, NM(117), SITE(139603)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1369), SITE(139604)), NM(959), SITE(139605)), NM(825), SITE(139606)))))) {
return null;
}
double kin3_88906 = ({ Value t221824 = get(t_88891, NM(101), SITE(139607)); f1919(t221824, get(st4_88889, NM(64), SITE(139608))); }); Value soon2_88907 = ({ const bool t221829 = (kin3_88906 > 0.0); t221829 ? Value(t221829) : ({ const Value t221827 = ({ const Value t221825 = get(t_88891, NM(101), SITE(139609)); ({ const Value t221826[] = {Value((num(get(st4_88889, NM(64), SITE(139610))) - 60.0)), add(get(st4_88889, NM(64), SITE(139611)), Value(420.0)), TX(45)}; invoke(t221825, NM(73), SITE(139612), t221826, uint32_t(3)); }); }); ({ const Value t221828[] = {Value(function(w15233, "", 1, {st4_88889}, 2))}; invoke(t221827, NM(8), SITE(139613), t221828, uint32_t(1)); }); }); }); Value lampLit_88908 = ({ const Value t221831 = self; Value t221830 = get(t221831, NM(3330), SITE(139614)); if (!truthy(t221830)) { t221830 = made(SHAPE(1475), {Value(function(w15234, "paint", 1, {}, 2))}); set(t221831, NM(3330), t221830, SITE(139615)); } t221830; }); Value tone3_88909 = Value(function(w15236, "tone3", 1, {r_88905, Value(kin3_88906)}, 2));
(void)({ const double t221832 = 1.0; set(lampLit_88908, NM(189), Value(t221832), SITE(139616)); t221832; });
if (less(get(self, NM(117), SITE(139617)), Value(1.0), 3)) {
(void)({ Value t221839 = made(SHAPE(2093), {x_88887, G.css_1467, G.mixc_1468, box10_88888, get(r_88905, NM(241), SITE(139618)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1917(t221839, (({ Value t221838 = ({ const Value t221835 = ({ const Value t221834 = self; Value t221833 = get(t221834, NM(783), SITE(139619)); if (!truthy(t221833)) { t221833 = construct(G.Eye_1511, nullptr, uint32_t(0)); set(t221834, NM(783), t221833, SITE(139620)); } t221833; }); ({ const Value t221836[] = {Value(kin3_88906), get(st4_88889, NM(64), SITE(139621)), get(t_88891, NM(105), SITE(139622))}; invoke(t221835, NM(376), SITE(139623), t221836, uint32_t(3)); }); }); (num(t221838) * num(({ const Value t221837 = get(get(r_88905, NM(241), SITE(139624)), NM(231), SITE(139625)); truthy(t221837) ? t221837 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t221841 = equal(get(q2_88890, NM(1326), SITE(139626)), Value(1.0)); !t221841 ? Value(t221841) : ({ const Value t221840[] = {i_88896}; call(G.lensOf_3964, undefined, t221840, uint32_t(1)); }); }))) {
{
Value O2_88919 = get(get(self, NM(1369), SITE(139627)), NM(959), SITE(139628)); Value v_88920 = ({ const Value t221842 = get(st4_88889, NM(150), SITE(139629)); truthy(t221842) ? t221842 : Value(0.0); }); Value h4_88921 = ({ const Value t221843 = get(p_88898, NM(110), SITE(139630)); ({ const Value t221844[] = {TX(1331), TX(26)}; invoke(t221843, NM(1515), SITE(139631), t221844, uint32_t(2)); }); }); Value body3_88922 = ({ const Value t221845 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t221846[] = {Value(function(w15238, "", 1, {h4_88921}, 2))}; invoke(t221845, NM(41), SITE(139632), t221846, uint32_t(1)); }); });
(void)f4422(x_88887, box10_88888, made(SHAPE(2094), {i_88896, get(r_88905, NM(166), SITE(139633)), get(r_88905, NM(581), SITE(139634)), get(st4_88889, NM(64), SITE(139635)), v_88920, body3_88922, tone3_88909, Value(({ double t221848 = (({ double t221847 = (((truthy(get(get(self, NM(1369), SITE(139636)), NM(37), SITE(139637))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t221847 * num(get(O2_88919, NM(521), SITE(139638)))); }) / 0.0048); (t221848 / Jmax(90.0, (num(v_88920) * num(v_88920)))); })), (less(get(self, NM(117), SITE(139640)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(139639)))}));
}
}
if (truthy(({ const bool t221852 = equal(get(q2_88890, NM(1326), SITE(139641)), Value(2.0)); !t221852 ? Value(t221852) : ({ Value t221850; t221850 = ({ const Value t221851 = element(G.ENDS_3746, i_88896); if (t221851.none()) goto L221849; get(t221851, NM(3204), SITE(139642)); }); L221849: t221850; }); }))) {
{
Value O2_88924 = get(get(self, NM(1369), SITE(139643)), NM(959), SITE(139644)); double v_88925 = std::fabs(num(({ const Value t221853 = get(st4_88889, NM(150), SITE(139645)); truthy(t221853) ? t221853 : Value(0.0); }))); Value k_88926 = ({ const Value t221854[] = {box10_88888}; call(G.scaleOf_4076, undefined, t221854, uint32_t(1)); }); Value H6_88927 = get(r_88905, NM(102), SITE(139646)); Value open10_88928 = ({ const Value t221856 = ({ const Value t221855 = get(element(G.ENDS_3746, i_88896), NM(618), SITE(139647)); truthy(t221855) ? t221855 : get(get(element(G.ENDS_3746, i_88896), NM(3204), SITE(139648)), NM(350), SITE(139649)); }); truthy(t221856) ? t221856 : get(A3_88897, NM(350), SITE(139650)); }); Value J4_88929 = get(get(self, NM(1369), SITE(139651)), NM(2716), SITE(139652)); Value T4_88930 = ({ Value t221858; t221858 = ({ const Value t221859 = J4_88929; if (t221859.none()) goto L221857; get(t221859, NM(3204), SITE(139653)); }); L221857: t221858; }); Value w_88931 = get(q2_88890, NM(1422), SITE(139654)); Value cx_88932 = ({ Value t221860 = get(box10_88888, NM(0), SITE(139655)); add(t221860, Value((num(get(box10_88888, NM(30), SITE(139656))) / 2.0))); }); double ax2_88933 = (num(cx_88932) - (num(({ const Value t221861[] = {i_88896, box10_88888, k_88926}; call(G.aside3_3938, undefined, t221861, uint32_t(3)); })) * num(k_88926))); Value cy_88934 = ({ Value t221862 = get(box10_88888, NM(33), SITE(139657)); add(t221862, get(r_88905, NM(581), SITE(139658))); }); double m3_88935 = (truthy(get(get(self, NM(1369), SITE(139659)), NM(37), SITE(139660))) ? (-1.0) : 1.0); Value hit2_88936 = (truthy(({ const Value t221863 = T4_88930; !truthy(t221863) ? t221863 : Value(equal(get(w_88931, NM(9), SITE(139661)), TX(2547))); })) ? made(SHAPE(2095), {k_88926, Value(ax2_88933), cy_88934}) : null); Value side7_88937 = ({ const Value t221865 = ({ Value t221864 = made(SHAPE(2096), {Value((-1.0)), Value(1.0)}); element(t221864, get(get(element(G.ENDS_3746, i_88896), NM(3204), SITE(139662)), NM(91), SITE(139663))); }); truthy(t221865) ? t221865 : Value(0.0); });
(void)({ const Value t221866 = x_88887; invoke(t221866, NM(54), SITE(139664), nullptr, uint32_t(0)); });
if (truthy(T4_88930)) {
{
double f3_88938 = (70.0 * num(k_88926)); double dx_88939 = ((m3_88935 * num(get(T4_88930, NM(0), SITE(139665)))) * f3_88938); double dy_88940 = ({ double t221869 = ((-num(get(T4_88930, NM(33), SITE(139666)))) * f3_88938); (t221869 + ({ double t221868 = Jpow(num(({ const Value t221867 = get(J4_88929, NM(908), SITE(139667)); truthy(t221867) ? t221867 : Value(0.0); })), 2.0); (t221868 * num(get(box10_88888, NM(167), SITE(139668)))); })); }); double z_88941 = ({ double t221871 = (1.0 / (1.0 - num(({ const Value t221870[] = {Value((num(get(T4_88930, NM(183), SITE(139669))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4074, undefined, t221870, uint32_t(3)); })))); Jmax(t221871, (1.0 + ((2.0 * std::fabs(dx_88939)) / num(get(box10_88888, NM(30), SITE(139670)))))); });
(void)({ const Value t221872 = x_88887; invoke(t221872, NM(141), SITE(139671), nullptr, uint32_t(0)); });
(void)({ const Value t221873 = x_88887; ({ const Value t221874[] = {get(box10_88888, NM(0), SITE(139672)), get(box10_88888, NM(33), SITE(139673)), get(box10_88888, NM(30), SITE(139674)), get(box10_88888, NM(167), SITE(139675))}; invoke(t221873, NM(235), SITE(139676), t221874, uint32_t(4)); }); });
(void)({ const Value t221875 = x_88887; invoke(t221875, NM(262), SITE(139677), nullptr, uint32_t(0)); });
(void)({ const Value t221876 = x_88887; ({ const Value t221877[] = {add(cx_88932, Value(dx_88939)), add(cy_88934, Value(dy_88940))}; invoke(t221876, NM(165), SITE(139678), t221877, uint32_t(2)); }); });
(void)({ const Value t221878 = x_88887; ({ const Value t221879[] = {Value(z_88941), Value(z_88941)}; invoke(t221878, NM(137), SITE(139679), t221879, uint32_t(2)); }); });
(void)({ const Value t221880 = x_88887; ({ const Value t221881[] = {Value((-num(cx_88932))), Value((-num(cy_88934)))}; invoke(t221880, NM(165), SITE(139680), t221881, uint32_t(2)); }); });
if (!truthy(get(J4_88929, NM(908), SITE(139681)))) {
{
(void)({ const Value t221882 = TX(5148); set(x_88887, NM(49), t221882, SITE(139682)); t221882; });
(void)({ const Value t221883 = x_88887; ({ const Value t221884[] = {get(box10_88888, NM(0), SITE(139683)), Value((num(({ Value t221885 = get(box10_88888, NM(33), SITE(139684)); add(t221885, get(box10_88888, NM(167), SITE(139685))); })) - 1.0)), get(box10_88888, NM(30), SITE(139686)), get(box10_88888, NM(167), SITE(139687))}; invoke(t221883, NM(243), SITE(139688), t221884, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t221887 = ({ const Value t221886 = hit2_88936; !truthy(t221886) ? t221886 : Value(!truthy(get(element(G.ENDS_3746, i_88896), NM(618), SITE(139689)))); }); !truthy(t221887) ? t221887 : get(get(element(G.ENDS_3746, i_88896), NM(3204), SITE(139690)), NM(2110), SITE(139691)); }))) {
(void)({ const Value t221888[] = {x_88887, w_88931, ({ Obj* t221889 = object(3); copyInto(t221889, hit2_88936); t221889->put(NM(528), Value(((-num(side7_88937)) * 24.0))); t221889->put(NM(241), get(r_88905, NM(241), SITE(139692))); Value{t221889}; })}; call(G.sheet7_6214, undefined, t221888, uint32_t(3)); });
}
}
}
if ((!truthy(open10_88928) && less(get(self, NM(117), SITE(139693)), Value(1.0), 3))) {
(void)({ const Value t221890 = get(self, NM(236), SITE(139694)); ({ const Value t221891[] = {x_88887, box10_88888, made(SHAPE(2097), {k_88926, Value((ax2_88933 - num(get(box10_88888, NM(0), SITE(139695))))), get(r_88905, NM(581), SITE(139696)), dt_88893, Value(v_88925), Value((truthy(({ const Value t221895 = get(H6_88927, NM(432), SITE(139699)); truthy(t221895) ? t221895 : get(H6_88927, NM(217), SITE(139700)); })) ? 0.0 : ({ Value t221894 = ({ const Value t221892 = get(H6_88927, NM(83), SITE(139697)); truthy(t221892) ? t221892 : Value(0.0); }); (num(t221894) * (1.0 - num(({ const Value t221893 = get(H6_88927, NM(868), SITE(139698)); truthy(t221893) ? t221893 : Value(0.0); })))); }))), Value((truthy(({ const Value t221899 = get(H6_88927, NM(432), SITE(139703)); truthy(t221899) ? t221899 : get(H6_88927, NM(217), SITE(139704)); })) ? 0.0 : ({ Value t221898 = ({ const Value t221896 = get(H6_88927, NM(83), SITE(139701)); truthy(t221896) ? t221896 : Value(0.0); }); (num(t221898) * num(({ const Value t221897 = get(H6_88927, NM(868), SITE(139702)); truthy(t221897) ? t221897 : Value(0.0); }))); }))), get(get(element(G.ENDS_3746, i_88896), NM(3204), SITE(139705)), NM(91), SITE(139706)), get(r_88905, NM(241), SITE(139707)), get(get(r_88905, NM(241), SITE(139708)), NM(189), SITE(139709))})}; invoke(t221890, NM(279), SITE(139710), t221891, uint32_t(3)); }); });
}
if (truthy(({ const Value t221900 = hit2_88936; !truthy(t221900) ? t221900 : Value(!truthy(open10_88928)); }))) {
(void)({ const Value t221901[] = {x_88887, w_88931, ({ Obj* t221902 = object(3); copyInto(t221902, hit2_88936); t221902->put(NM(189), get(get(r_88905, NM(241), SITE(139711)), NM(189), SITE(139712))); t221902->put(NM(91), ({ const Value t221903 = side7_88937; truthy(t221903) ? t221903 : Value((-1.0)); })); Value{t221902}; })}; call(G.pane8_6215, undefined, t221901, uint32_t(3)); });
}
(void)({ const Value t221904 = get(self, NM(3204), SITE(139713)); ({ const Value t221905[] = {x_88887, box10_88888, made(SHAPE(2098), {get(st4_88889, NM(9), SITE(139714)), Value(!truthy(get(q2_88890, NM(1899), SITE(139715)))), i_88896, get(q2_88890, NM(2106), SITE(139716)), ({ Value t221907; t221907 = ({ const Value t221909 = ({ const Value t221908 = get(q2_88890, NM(2106), SITE(139717)); if (t221908.none()) goto L221906; get(t221908, NM(2018), SITE(139718)); }); if (t221909.none()) goto L221906; get(t221909, NM(2193), SITE(139719)); }); L221906: t221907; }), get(q2_88890, NM(104), SITE(139720)), Value(Jmax(0.001, num(dt_88893))), p_88898, get(r_88905, NM(241), SITE(139721)), Value(kin3_88906), soon2_88907, lampLit_88908, ({ const Value t221910 = get(q2_88890, NM(190), SITE(139722)); truthy(t221910) ? t221910 : Value(0.0); }), get(st4_88889, NM(104), SITE(139723)), Value(dpr2_88901), ({ double t221917 = ({ double t221912 = (truthy(get(get(self, NM(1369), SITE(139724)), NM(37), SITE(139725))) ? (-1.0) : 1.0); (t221912 * num(({ const Value t221911[] = {Value(((((2.7 * 24.0) * num(get(O2_88924, NM(521), SITE(139726)))) / 0.0048) / Jmax(90.0, (v_88925 * v_88925)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4074, undefined, t221911, uint32_t(3)); }))); }); add(Value(t221917), ({ const Value t221916 = ({ Value t221914; t221914 = ({ const Value t221915 = T4_88930; if (t221915.none()) goto L221913; get(t221915, NM(341), SITE(139727)); }); L221913: t221914; }); truthy(t221916) ? t221916 : Value(0.0); })); }), get(r_88905, NM(581), SITE(139728)), get(self, NM(151), SITE(139729)), k_88926, (({ Value t221920 = get(box10_88888, NM(30), SITE(139731)); less(t221920, get(box10_88888, NM(167), SITE(139732)), 1); }) ? ({ const Value t221918 = G.Cab_3948; ({ const Value t221919[] = {i_88896, box10_88888, k_88926, q2_88890}; invoke(t221918, NM(3326), SITE(139730), t221919, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(117), SITE(139734)), Value(1.0), 3) ? Value(1.0) : get(self, NM(117), SITE(139733)))})}; invoke(t221904, NM(279), SITE(139735), t221905, uint32_t(3)); }); });
if (truthy(({ const Value t221921 = hit2_88936; !truthy(t221921) ? t221921 : Value(!truthy(open10_88928)); }))) {
{
Value C4_88942 = get(element(G.ENDS_3746, i_88896), NM(3204), SITE(139736));
(void)({ const Value t221922[] = {x_88887, w_88931, made(SHAPE(2099), {k_88926, Value((ax2_88933 + (num(get(get(C4_88942, NM(518), SITE(139737)), NM(0), SITE(139738))) * num(k_88926)))), Value(({ Value t221926 = ({ Value t221923 = get(box10_88888, NM(33), SITE(139739)); add(t221923, get(get(self, NM(3204), SITE(139740)), NM(581), SITE(139741))); }); (num(t221926) - (num(({ const Value t221924 = G.Cab_3948; ({ const Value t221925[] = {i_88896}; invoke(t221924, NM(3205), SITE(139742), t221925, uint32_t(1)); }); })) * num(k_88926))); })), get(r_88905, NM(241), SITE(139743))})}; call(G.bag_6216, undefined, t221922, uint32_t(3)); });
}
}
(void)({ const Value t221927 = x_88887; invoke(t221927, NM(61), SITE(139744), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t221931 = (truthy(({ const Value t221930 = want_88894; !truthy(t221930) ? t221930 : get(q2_88890, NM(2191), SITE(139746)); })) ? Value(1.0) : ({ const Value t221928[] = {({ Value t221929 = get(self, NM(117), SITE(139745)); add(t221929, Value((((truthy(want_88894) ? 1.0 : (-1.0)) * Jmax(num(dt_88893), 0.004)) / 0.55))); })}; call(G.clamp20_4074, undefined, t221928, uint32_t(1)); })); set(self, NM(117), t221931, SITE(139747)); t221931; });
if (truthy(({ const bool t221932 = less(get(self, NM(117), SITE(139748)), Value(1.0), 3); !t221932 ? Value(t221932) : want_88894; }))) {
{
(void)({ const Value t221934 = add(({ const Value t221933 = get(self, NM(133), SITE(139749)); truthy(t221933) ? t221933 : Value(0.0); }), dt_88893); set(self, NM(133), t221934, SITE(139750)); t221934; });
if (less(get(self, NM(133), SITE(139751)), Value(5.0), 1)) {
{
(void)({ const double t221935 = (-20.0); set(self, NM(133), Value(t221935), SITE(139752)); t221935; });
(void)({ Value t221937; t221937 = ({ const Value t221940 = get(({ const Value t221938[] = {({ const Value t221939 = get(t_88891, NM(67), SITE(139753)); truthy(t221939) ? t221939 : get(t_88891, NM(101), SITE(139754)); })}; call(G.liveOf_1580, undefined, t221938, uint32_t(1)); }), NM(1331), SITE(139755)); if (t221940.none()) goto L221936; invoke(t221940, NM(161), SITE(139756), nullptr, uint32_t(0)); }); L221936: t221937; });
}
}
}
} else {
(void)({ const double t221941 = 0.0; set(self, NM(133), Value(t221941), SITE(139757)); t221941; });
}
return r_88905;
}
// dyno 135353
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89214 = c[0]; Value t_89215 = c[1]; 
const Value t222880 = get(self, NM(3339), SITE(140706)); needObject(t222880); Value cars6_89216 = get(t222880, NM(1375), SITE(140707)); Value store5_89217 = get(t222880, NM(1497), SITE(140708)); Value s2_89218 = get(element(cars6_89216, i_89214), NM(1150), SITE(140709)); Value key7_89219 = glue({get(t_89215, NM(1840), SITE(140710)), TX(477), get(t_89215, NM(2193), SITE(140711))});
if ((equal(get(t_89215, NM(1840), SITE(140712)), Value(1.0)) && equal(get(t_89215, NM(2193), SITE(140713)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3339), SITE(140714)), NM(3359), SITE(140715)), NM(2217), SITE(140716)), NM(2018), SITE(140717)))) {
(void)({ const Value t222881 = store5_89217; ({ const Value t222882[] = {add(TX(13392), i_89214), null}; invoke(t222881, NM(162), SITE(140718), t222882, uint32_t(2)); }); });
}
(void)({ const Value t222883 = self; invoke(t222883, NM(3360), SITE(140719), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t222885; t222885 = ({ const Value t222888 = ({ const Value t222886 = store5_89217; ({ const Value t222887[] = {add(TX(13392), i_89214), null}; invoke(t222886, NM(159), SITE(140720), t222887, uint32_t(2)); }); }); if (t222888.none()) goto L222884; get(t222888, NM(179), SITE(140721)); }); L222884: t222885; }), key7_89219)) {
return undefined;
}
if (!truthy(get(self, NM(30), SITE(140722)))) {
{
(void)({ const Value t222891 = ({ const Value t222889[] = {({ const Value t222890[] = {TX(13393), TX(12880)}; construct(global(NM(3064), SITE(140723)), t222890, uint32_t(2)); }), made(SHAPE(1990), {TX(12881)})}; construct(global(NM(3065), SITE(140724)), t222889, uint32_t(2)); }); set(self, NM(30), t222891, SITE(140725)); t222891; });
(void)({ Value t222893 = get(self, NM(30), SITE(140726)); ({ const Value t222892 = Value(function(w15325, "", 1, {store5_89217, cars6_89216, self}, 2)); set(t222893, NM(3066), t222892, SITE(140727)); t222892; }); });
}
}
(void)({ const Value t222894 = key7_89219; set(self, NM(179), t222894, SITE(140728)); t222894; });
(void)({ const Value t222895 = get(self, NM(30), SITE(140729)); ({ const Value t222896[] = {made(SHAPE(2123), {i_89214, key7_89219, t_89215, get(s2_89218, NM(1782), SITE(140730)), get(s2_89218, NM(1783), SITE(140731))})}; invoke(t222895, NM(2335), SITE(140732), t222896, uint32_t(1)); }); });
return undefined;
}
// function 135517
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_89269 = c.fn->held_()[0];  Value inp_89298 = c[0]; 
Value k_89299 = get(get(inp_89298, NM(2256), SITE(140997)), NM(117), SITE(140998)); double g_89300 = ((equal(element(k_89299, 0.0), TX(1346)) && less(lengthOf(k_89299, SITE(141000)), Value(4.0), 0)) ? num(({ const Value t223155 = k_89299; ({ const Value t223156[] = {Value(1.0)}; invoke(t223155, NM(197), SITE(140999), t223156, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t223158 = ((g_89300 >= 0.0) ? ({ const Value t223157 = element(get(t_89269, NM(2201), SITE(141001)), g_89300); !t223157.none() ? t223157 : Value(1.0); }) : element(t_89269, k_89299)); set(inp_89298, NM(475), t223158, SITE(141002)); t223158; });
(void)({ const Value t223159 = Value(function(w15353, "", 0, {Value(g_89300), inp_89298, t_89269, k_89299, self}, 2)); set(inp_89298, NM(3373), t223159, SITE(141003)); t223159; });
return undefined;
}
// smoke 136309
Value w15415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89469 = c[0]; Value dt_89470 = c[1]; Value then_89471 = c[2]; 
Value n3_89472 = get(self, NM(919), SITE(141818)); bool on13_89473 = ((({ Value t223968 = ({ const Value t223966 = get(t_89469, NM(2399), SITE(141819)); truthy(t223966) ? t223966 : Value(0.0); }); (num(t223968) - num(({ const Value t223967 = get(t_89469, NM(1777), SITE(141820)); truthy(t223967) ? t223967 : Value(0.0); }))); }) > 22.0) && less(({ const Value t223969 = get(t_89469, NM(2397), SITE(141821)); truthy(t223969) ? t223969 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t223971 = (on13_89473 ? add(get(n3_89472, NM(1299), SITE(141822)), dt_89470) : Value(Jmax(0.0, ({ Value t223970 = get(n3_89472, NM(1299), SITE(141823)); (num(t223970) - (3.0 * num(dt_89470))); })))); set(n3_89472, NM(1299), t223971, SITE(141824)); t223971; });
if ((less(get(n3_89472, NM(1299), SITE(141825)), Value(0.9), 1) && !truthy(get(n3_89472, NM(3426), SITE(141826))))) {
{
(void)({ const bool t223972 = true; set(n3_89472, NM(3426), Value(t223972), SITE(141827)); t223972; });
(void)call(then_89471, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_89472, NM(1299), SITE(141828)), Value(0.0))) {
(void)({ const bool t223973 = false; set(n3_89472, NM(3426), Value(t223973), SITE(141829)); t223973; });
}
return Value(on13_89473);
}
// week 136861
Value w15488(const Call& c) { (void)c;     Value e_89719 = c[0]; 
return Value(((less(get(e_89719, NM(1826), SITE(142739)), Value(0.0), 1) && less(get(e_89719, NM(1826), SITE(142740)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// airy 136864
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value e_89722 = c[0]; Value a2_89723 = c[1]; Value b_89724 = c[2]; 
return Value(({ Value t224918 = ({ const Value t224916[] = {get(e_89722, NM(245), SITE(142744)), a2_89723, b_89724}; call(G.up3_4144, undefined, t224916, uint32_t(3)); }); (num(t224918) * (1.0 - num(({ const Value t224917[] = {get(e_89722, NM(245), SITE(142745)), Value(9.0), Value(12.0)}; call(G.up3_4144, undefined, t224917, uint32_t(3)); })))); }));
}
// function 136879
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value e_89736 = c[0]; 
return Value(({ double t225028 = (({ Value t225027 = ({ const Value t225024 = get(e_89736, NM(1599), SITE(142795)); truthy(t225024) ? t225024 : ({ const Value t225023[] = {e_89736, TX(2006), TX(6108), TX(154), TX(1856), TX(13549), TX(106)}; call(G.at11_4146, undefined, t225023, uint32_t(7)); }); }); (num(t225027) * num(({ Value t225026 = ({ Value t225025 = get(e_89736, NM(231), SITE(142796)); add(t225025, get(e_89736, NM(3473), SITE(142797))); }); add(t225026, Value((0.25 * num(get(e_89736, NM(300), SITE(142798)))))); }))); }) * 0.7); (t225028 * double(less(get(e_89736, NM(167), SITE(142799)), Value(1500.0), 0))); }));
}
// function 136907
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value e_89763 = c[0]; 
return Value((({ double t225247 = ({ Value t225244 = ({ const Value t225241[] = {e_89763, TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225241, uint32_t(3)); }); (num(t225244) * num(({ Value t225243 = ({ Value t225242 = get(e_89763, NM(3473), SITE(142906)); add(t225242, get(e_89763, NM(3472), SITE(142907))); }); add(t225243, Value((0.8 * num(get(e_89763, NM(300), SITE(142908)))))); }))); }); (t225247 * num(({ const Value t225245 = e_89763; ({ const Value t225246[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t225245, NM(374), SITE(142909), t225246, uint32_t(3)); }); }))); }) * 1.5));
}
// function 136989
Value w15605(const Call& c) { (void)c;     Value e_89838 = c[0]; 
return Value(({ double t225744 = ({ double t225743 = ({ Value t225740 = ({ const Value t225736 = e_89838; ({ const Value t225737[] = {TX(3111), TX(175)}; invoke(t225736, NM(6), SITE(143152), t225737, uint32_t(2)); }); }); (num(t225740) * num(({ const Value t225738 = e_89838; ({ const Value t225739[] = {Value(0.0), Value(5.0)}; invoke(t225738, NM(357), SITE(143153), t225739, uint32_t(2)); }); }))); }); (t225743 * num(add(({ const Value t225741 = e_89838; ({ const Value t225742[] = {Value(262.0), Value(335.0)}; invoke(t225741, NM(374), SITE(143154), t225742, uint32_t(2)); }); }), Value(0.1)))); }); (t225744 * (truthy(get(e_89838, NM(3474), SITE(143155))) ? 1.2 : 0.6)); }));
}
// function 137201
Value w15754(const Call& c) { (void)c;     Value e_89995 = c[0]; 
return Value((({ bool t226696 = equal(get(e_89995, NM(355), SITE(143600)), TX(7424)); (double(t226696) * num(({ const Value t226694 = e_89995; ({ const Value t226695[] = {Value(0.0), Value(5.0)}; invoke(t226694, NM(357), SITE(143601), t226695, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137207
Value w15760(const Call& c) { (void)c;     Value e_90001 = c[0]; 
return Value((({ double t226744 = ({ double t226743 = ({ Value t226740 = ({ Value t226737 = get(e_90001, NM(300), SITE(143619)); add(t226737, Value((0.6 * num(get(e_90001, NM(3473), SITE(143620)))))); }); (num(t226740) * num(({ const Value t226738 = e_90001; ({ const Value t226739[] = {TX(1743), TX(13554), TX(1811)}; invoke(t226738, NM(6), SITE(143621), t226739, uint32_t(3)); }); }))); }); (t226743 * num(({ const Value t226741 = e_90001; ({ const Value t226742[] = {Value(75.0), Value(280.0)}; invoke(t226741, NM(374), SITE(143622), t226742, uint32_t(2)); }); }))); }); (t226744 * double(less(get(e_90001, NM(84), SITE(143623)), Value(8.0), 1))); }) * 1.4));
}
// function 137238
Value w15788(const Call& c) { (void)c;     Value e_90029 = c[0]; 
return Value((({ double t226914 = ({ Value t226913 = ({ Value t226910 = get(e_90029, NM(300), SITE(143719)); add(t226910, Value((0.6 * num(get(e_90029, NM(3473), SITE(143720)))))); }); (num(t226913) * num(({ const Value t226911 = e_90029; ({ const Value t226912[] = {TX(7673), TX(175), TX(3111), TX(40)}; invoke(t226911, NM(6), SITE(143721), t226912, uint32_t(4)); }); }))); }); (t226914 * double(less(get(e_90029, NM(84), SITE(143722)), Value(18.0), 1))); }) * 1.4));
}
// function 137250
Value w15800(const Call& c) { (void)c;     Value e_90041 = c[0]; 
return Value((({ Value t226978 = ({ Value t226976 = ({ const Value t226972 = e_90041; ({ const Value t226973[] = {TX(47)}; invoke(t226972, NM(6), SITE(143761), t226973, uint32_t(1)); }); }); add(t226976, Value((0.4 * num(({ const Value t226974 = e_90041; ({ const Value t226975[] = {TX(192)}; invoke(t226974, NM(6), SITE(143762), t226975, uint32_t(1)); }); }))))); }); (num(t226978) * num(({ Value t226977 = get(e_90041, NM(231), SITE(143763)); add(t226977, Value((0.5 * num(get(e_90041, NM(3473), SITE(143764)))))); }))); }) * 0.8));
}
// function 137291
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value e_90090 = c[0]; 
return Value(({ double t227345 = ({ double t227342 = ({ double t227341 = ({ double t227338 = ({ Value t227335 = ({ const Value t227332 = e_90090; ({ const Value t227333[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t227332, NM(374), SITE(143955), t227333, uint32_t(3)); }); }); (num(t227335) * num(({ const Value t227334[] = {get(e_90090, NM(84), SITE(143956)), Value(23.0), Value(28.0)}; call(G.up4_4166, undefined, t227334, uint32_t(3)); }))); }); (t227338 * num(({ const Value t227336 = e_90090; ({ const Value t227337[] = {Value(2.0), Value(12.0)}; invoke(t227336, NM(357), SITE(143957), t227337, uint32_t(2)); }); }))); }); (t227341 * num(({ const Value t227339 = e_90090; ({ const Value t227340[] = {TX(1835), TX(175), TX(40)}; invoke(t227339, NM(6), SITE(143958), t227340, uint32_t(3)); }); }))); }); (t227342 * (equal(get(e_90090, NM(355), SITE(143959)), TX(13587)) ? 0.3 : 1.0)); }); (t227345 * num(({ const Value t227343 = e_90090; ({ const Value t227344[] = {Value(41.0)}; invoke(t227343, NM(24), SITE(143960), t227344, uint32_t(1)); }); }))); }));
}
// function 138392
Value w15983(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0];  Value k2_90596 = c[0]; 
return element(element(H6_90581, k2_90596), 0.0);
}
// function 139441
Value w16109(const Call& c) { (void)c;     Value w_91088 = c[0]; 
return get(w_91088, NM(2531), SITE(147252));
}
// function 139490
Value w16127(const Call& c) { (void)c;     Value c2_91125 = c[0]; 
return listed({TX(1481), c2_91125});
}
// P14 140172
Value w16178(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_91395 = c.fn->held_()[0]; const Value w_91387 = c.fn->held_()[1]; const double max13_91393 = num(c.fn->held_()[2]); const double y12_91396 = num(c.fn->held_()[3]); const double H6_91397 = num(c.fn->held_()[4]); const Value tops2_91392 = c.fn->held_()[5];  Value r_91408 = c[0]; Value v_91409 = c[1]; Value n3_91410 = c[2]; 
return listed({add(x02_91395, Value(({ double t231840 = (num(w_91387) - 12.0); (t231840 * num(({ const Value t231839[] = {Value((num(r_91408) / max13_91393))}; call(G.clamp22_4218, undefined, t231839, uint32_t(1)); }))); }))), Value((y12_91396 - (H6_91397 * num(({ const Value t231841[] = {Value(({ Value t231844 = ({ const Value t231842 = G.U_107; ({ const Value t231843[] = {(truthy(n3_91410) ? TX(4245) : TX(4384)), v_91409}; invoke(t231842, NM(274), SITE(148114), t231843, uint32_t(2)); }); }); (num(t231844) / num(element(tops2_91392, n3_91410))); }))}; call(G.clamp22_4218, undefined, t231841, uint32_t(1)); })))))});
}
// desk 140574
Value w16202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91569 = c[0]; Value t_91570 = c[1]; 
const Value t232290 = get(self, NM(150), SITE(148454)); needObject(t232290); Value k_91571 = get(t232290, NM(117), SITE(148455)); Value X_91572 = get(t232290, NM(90), SITE(148456)); Value g_91573 = get(get(self, NM(150), SITE(148457)), NM(33), SITE(148458)); Value A3_91574 = ({ Value t232291 = G.ART_1167; element(t232291, get(self, NM(92), SITE(148459))); }); bool plane2_91575 = equal(get(get(self, NM(2141), SITE(148460)), NM(9), SITE(148461)), TX(8280)); Value l_91576 = ({ Value t232293 = ({ const Value t232292[] = {get(A3_91574, NM(512), SITE(148462))}; call(X_91572, undefined, t232292, uint32_t(1)); }); add(t232293, Value(((plane2_91575 ? 0.7 : 1.62) * num(k_91571)))); }); double B12_91577 = (num(g_91573) - (0.07 * num(k_91571)));
(void)({ Value t232294 = add(l_91576, Value((0.3 * num(k_91571)))); double t232295 = (0.48 * num(k_91571)); double t232296 = Jmax(2.0, (0.07 * num(k_91571))); f1710(x_91569, t232294, Value(B12_91577), Value(t232295), Value(t232296), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t232297 = add(l_91576, Value((0.06 * num(k_91571)))); double t232298 = (B12_91577 - (0.84 * num(k_91571))); double t232299 = (0.5 * num(k_91571)); f16203(t232297, t232298, t232299, (0.84 * num(k_91571)), TX(2516), MISSING, x_91569); });
(void)({ Value t232300 = add(l_91576, Value((0.11 * num(k_91571)))); double t232301 = (B12_91577 - (0.66 * num(k_91571))); double t232302 = (0.4 * num(k_91571)); f16203(t232300, t232301, t232302, (0.52 * num(k_91571)), TX(13735), 0.5, x_91569); });
(void)({ double t232303 = (B12_91577 - (0.9 * num(k_91571))); double t232304 = (0.64 * num(k_91571)); f16203(l_91576, t232303, t232304, (0.07 * num(k_91571)), TX(2543), MISSING, x_91569); });
(void)({ Value t232305 = add(l_91576, Value((0.27 * num(k_91571)))); double t232306 = (B12_91577 - (1.02 * num(k_91571))); double t232307 = (0.05 * num(k_91571)); double t232308 = (0.12 * num(k_91571)); f16203(t232305, t232306, t232307, t232308, G.DARK10_4225, 0.0, x_91569); });
(void)({ Value t232309 = add(l_91576, Value((0.06 * num(k_91571)))); double t232310 = (B12_91577 - (1.4 * num(k_91571))); double t232311 = (0.5 * num(k_91571)); f16203(t232309, t232310, t232311, (0.38 * num(k_91571)), TX(13736), 1.1, x_91569); });
(void)({ const Value t232312 = x_91569; invoke(t232312, NM(54), SITE(148463), nullptr, uint32_t(0)); });
(void)({ const Value t232313 = x_91569; invoke(t232313, NM(141), SITE(148464), nullptr, uint32_t(0)); });
(void)({ const Value t232314 = x_91569; ({ const Value t232315[] = {add(l_91576, Value((0.09 * num(k_91571)))), Value((B12_91577 - (1.37 * num(k_91571)))), Value((0.44 * num(k_91571))), Value((0.32 * num(k_91571)))}; invoke(t232314, NM(235), SITE(148465), t232315, uint32_t(4)); }); });
(void)({ const Value t232316 = x_91569; invoke(t232316, NM(262), SITE(148466), nullptr, uint32_t(0)); });
Value n3_91579 = ({ const Value t232317[] = {Value(({ Value t232320 = ({ const Value t232318 = get(t_91570, NM(28), SITE(148467)); truthy(t232318) ? t232318 : Value(0.0); }); (num(t232320) / num(({ const Value t232319 = get(t_91570, NM(1783), SITE(148468)); truthy(t232319) ? t232319 : Value(6000.0); }))); }))}; call(G.clamp22_4218, undefined, t232317, uint32_t(1)); });
(void)({ const Value t232321 = get(G.C_113, NM(1487), SITE(148469)); set(x_91569, NM(140), t232321, SITE(148470)); t232321; });
(void)({ const double t232322 = Jmax(1.0, (0.025 * num(k_91571))); set(x_91569, NM(144), Value(t232322), SITE(148471)); t232322; });
(void)({ const Value t232323 = x_91569; invoke(t232323, NM(141), SITE(148472), nullptr, uint32_t(0)); });
(void)({ const Value t232324 = x_91569; ({ const Value t232325[] = {add(l_91576, Value((0.1 * num(k_91571)))), Value((B12_91577 - (1.09 * num(k_91571))))}; invoke(t232324, NM(148), SITE(148473), t232325, uint32_t(2)); }); });
(void)({ const Value t232326 = x_91569; ({ const Value t232327[] = {add(l_91576, Value(((0.1 + (0.24 * num(n3_91579))) * num(k_91571)))), Value((B12_91577 - ((1.12 + (0.1 * num(n3_91579))) * num(k_91571)))), add(l_91576, Value(((0.1 + (0.42 * num(n3_91579))) * num(k_91571)))), Value((B12_91577 - ((1.09 + (0.24 * num(n3_91579))) * num(k_91571))))}; invoke(t232326, NM(329), SITE(148474), t232327, uint32_t(4)); }); });
(void)({ const Value t232328 = x_91569; invoke(t232328, NM(145), SITE(148475), nullptr, uint32_t(0)); });
(void)({ const Value t232329 = x_91569; invoke(t232329, NM(61), SITE(148476), nullptr, uint32_t(0)); });
(void)({ const Value t232330 = TX(3673); set(x_91569, NM(49), t232330, SITE(148477)); t232330; });
(void)({ const Value t232331 = x_91569; ({ const Value t232332[] = {add(l_91576, Value((0.5 * num(k_91571)))), Value((B12_91577 - (0.955 * num(k_91571)))), Value((0.1 * num(k_91571))), Value((0.055 * num(k_91571)))}; invoke(t232331, NM(243), SITE(148478), t232332, uint32_t(4)); }); });
(void)({ const Value t232333 = TX(13737); set(x_91569, NM(49), t232333, SITE(148479)); t232333; });
(void)({ const Value t232334 = x_91569; invoke(t232334, NM(141), SITE(148480), nullptr, uint32_t(0)); });
(void)({ const Value t232335 = x_91569; ({ const Value t232336[] = {add(l_91576, Value((0.55 * num(k_91571)))), Value((B12_91577 - (0.955 * num(k_91571)))), Value((0.042 * num(k_91571))), Value(M_PI), Value(G.TAU64_4219)}; invoke(t232335, NM(158), SITE(148481), t232336, uint32_t(5)); }); });
(void)({ const Value t232337 = x_91569; invoke(t232337, NM(143), SITE(148482), nullptr, uint32_t(0)); });
(void)({ const Value t232338 = (less(get(t_91570, NM(2211), SITE(148483)), Value(0.0), 1) ? TX(6646) : TX(13738)); set(x_91569, NM(49), t232338, SITE(148484)); t232338; });
(void)({ const Value t232339 = x_91569; invoke(t232339, NM(141), SITE(148485), nullptr, uint32_t(0)); });
(void)({ const Value t232340 = x_91569; ({ const Value t232341[] = {add(l_91576, Value((0.17 * num(k_91571)))), Value((B12_91577 - (0.75 * num(k_91571)))), Value(Jmax(1.0, (0.025 * num(k_91571)))), Value(0.0), Value(G.TAU64_4219)}; invoke(t232340, NM(158), SITE(148486), t232341, uint32_t(5)); }); });
(void)({ const Value t232342 = x_91569; invoke(t232342, NM(143), SITE(148487), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1638), SITE(148488)), NM(2443), SITE(148489)))) {
(void)({ const Value t232343 = self; ({ const Value t232344[] = {x_91569}; invoke(t232343, NM(1906), SITE(148490), t232344, uint32_t(1)); }); });
}
return undefined;
}
// at 140898
Value w16235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_91680 = c.fn->held_()[0]; const Value height_91684 = c.fn->held_()[1]; const Value a2_91683 = c.fn->held_()[2]; const Value s2_91681 = c.fn->held_()[3]; const Value H6_91682 = c.fn->held_()[4];  Value X_91690 = c[0]; Value t_91691 = c[1]; 
Value o_91692 = ({ Obj* t232731 = object(9); copyInto(t232731, ({ const Value t232732 = w_91680; ({ const Value t232733[] = {X_91690, t_91691}; invoke(t232732, NM(6), SITE(148841), t232733, uint32_t(2)); }); })); t232731->put(NM(344), f16229(X_91690, s2_91681, H6_91682, w_91680)); t232731->put(NM(370), Value(0.0)); t232731->put(NM(417), Value(0.0)); t232731->put(NM(461), Value(0.0)); t232731->put(NM(390), a2_91683); t232731->put(NM(432), null); t232731->put(NM(465), null); t232731->put(NM(79), null); Value{t232731}; }); Value h4_91693 = get(self, NM(102), SITE(148842));
if (truthy(h4_91693)) {
{
for (Keys t232734(h4_91693); t232734.next();) { Value k_91694 = t232734.now();
if (!truthy(({ const Value t232735 = G.PLACE3_4250; ({ const Value t232736[] = {k_91694}; invoke(t232735, NM(10), SITE(148843), t232736, uint32_t(1)); }); }))) {
(void)({ const Value t232737 = element(h4_91693, k_91694); put(o_91692, k_91694, t232737); t232737; });
}
}
}
}
return o_91692;
}
// Y 141226
Value f16282(Value o_92026, Value at14_92016, Value y02_92006, Value y12_92007) { Globals& G = *now_; 
return (less(o_92026, Value((-3.7)), 0) ? ({ const Value t233391[] = {({ Value t233393 = element(at14_92016, 0.0); add(t233393, Value((({ Value t233392 = add(o_92026, Value(3.7)); (num(t233392) * (num(element(at14_92016, 0.0)) - num(y02_92006))); }) / 3.25))); }), y02_92006, y12_92007}; call(G.clamp_25, undefined, t233391, uint32_t(3)); }) : ({ const Value t233394[] = {({ Value t233396 = element(at14_92016, 1.0); add(t233396, Value(((num(o_92026) * ({ Value t233395 = element(at14_92016, 1.0); (num(t233395) - num(element(at14_92016, 0.0))); })) / 3.7))); }), y02_92006, y12_92007}; call(G.clamp_25, undefined, t233394, uint32_t(3)); }));
}
// function 141801
Value w16326(const Call& c) { (void)c;     Value l_92269 = c[0]; 
return get(l_92269, NM(18), SITE(150085));
}
// lefty 142072
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2268), SITE(150463))) && !!truthy(get(self, NM(101), SITE(150464)))) && equal(get(get(get(self, NM(101), SITE(150465)), NM(63), SITE(150466)), NM(91), SITE(150467)), TX(35))) && !truthy(get(get(self, NM(101), SITE(150468)), NM(71), SITE(150469)))));
}
// cut 142099
Value w16364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(904), SITE(150493)))) {
(void)({ const Value t234345 = get(self, NM(852), SITE(150494)); ({ const Value t234346[] = {get(self, NM(904), SITE(150495))}; invoke(t234345, NM(65), SITE(150496), t234346, uint32_t(1)); }); });
}
return undefined;
}
// guests 142128
Value w16367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(101), SITE(150539))) ? ({ const Value t234388 = ({ Value t234385; t234385 = ({ const Value t234387 = get(({ const Value t234386[] = {get(self, NM(101), SITE(150536))}; call(G.liveOf_1580, undefined, t234386, uint32_t(1)); }), NM(1382), SITE(150537)); if (t234387.none()) goto L234384; get(t234387, NM(168), SITE(150538)); }); L234384: t234385; }); truthy(t234388) ? t234388 : Value(array()); }) : Value(array()));
}
// mixWear 144153
Value w16554(const Call& c) { (void)c;     Value car3_92942 = c[0]; 
return Value((!truthy(get(car3_92942, NM(562), SITE(152340))) ? 1.0 : (!truthy(get(get(car3_92942, NM(562), SITE(152338)), NM(1196), SITE(152339))) ? 1.6 : (equal(get(get(car3_92942, NM(562), SITE(152336)), NM(117), SITE(152337)), TX(13890)) ? 1.35 : 0.8))));
}
// week 144824
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93144 = c[0]; 
(void)({ const Value t236520[] = {s2_93144}; call(G.free2_4494, undefined, t236520, uint32_t(1)); });
Value l_93145 = f4733(s2_93144);
for (Walk t236521(get(l_93145, NM(1992), SITE(152636))); t236521.next();) { Value id_93146 = t236521.now();
(void)({ const Value t236522 = G.A2_4497; ({ const Value t236523[] = {s2_93144, id_93146}; invoke(t236522, NM(1905), SITE(152637), t236523, uint32_t(2)); }); });
}
{ double k_93147 = 0.0;
for (; ({ double t236525 = k_93147; less(Value(t236525), get(l_93145, NM(1923), SITE(152638)), 0); }); (k_93147 = (k_93147 + 1.0))) {
(void)({ const Value t236526 = G.A2_4497; ({ const Value t236527[] = {s2_93144}; invoke(t236526, NM(208), SITE(152639), t236527, uint32_t(1)); }); });
} }
(void)f4819(s2_93144);
return undefined;
}
// function 145597
Value w16812(const Call& c) { (void)c;     Value x_93424 = c[0]; 
return element(x_93424, 1.0);
}
// function 145601
Value w16816(const Call& c) { (void)c;   const Value s2_93427 = c.fn->held_()[0];  Value v_93428 = c[0]; 
return Value(less(v_93428, Value((1500.0 + (num(get(s2_93427, NM(18), SITE(153526))) * 90.0))), 2));
}
// function 146742
Value w16912(const Call& c) { Globals& G = *now_; (void)c;   const Value k_93639 = c.fn->held_()[0];  Value x_93641 = c[0]; 
return ({ const Value t238425 = get(({ Value t238424 = G.FAULTS_4360; element(t238424, get(x_93641, NM(166), SITE(154324))); }), NM(887), SITE(154325)); ({ const Value t238426[] = {k_93639}; invoke(t238425, NM(249), SITE(154326), t238426, uint32_t(1)); }); });
}
// function 146751
Value w16921(const Call& c) { (void)c;   const Value o_93652 = c.fn->held_()[0];  Value x_93658 = c[0]; 
return Value((!truthy(get(o_93652, NM(2051), SITE(154398))) || !truthy(({ const Value t238515 = x_93658; ({ const Value t238516[] = {TX(14417)}; invoke(t238515, NM(331), SITE(154399), t238516, uint32_t(1)); }); }))));
}
// function 146782
Value w16953(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value p_93711 = c[0]; 
return ({ const Value t238821[] = {get(element(G.PARTS2_4498, p_93711), NM(18), SITE(154706)), listed({TX(2420), get(c2_93671, NM(1), SITE(154707)), p_93711}), made(SHAPE(2370), {({ const Value t238822 = element(G.PARTS2_4498, p_93711); ({ const Value t238823[] = {get(c2_93671, NM(92), SITE(154708))}; invoke(t238822, NM(457), SITE(154709), t238823, uint32_t(1)); }); }), get(element(G.PARTS2_4498, p_93711), NM(456), SITE(154710))})}; call(G.ch_4550, undefined, t238821, uint32_t(3)); });
}
// function 146822
Value w16986(const Call& c) { Globals& G = *now_; (void)c;     const Value t239033 = listOf(c[0]); Value k_93767 = element(t239033, 0.0); Value m3_93768 = element(t239033, 1.0); 
const Value t239036 = listOf(({ const Value t239034 = k_93767; ({ const Value t239035[] = {TX(2645)}; invoke(t239034, NM(45), SITE(154954), t239035, uint32_t(1)); }); })); Value i_93769 = element(t239036, 0.0); Value d_93770 = element(t239036, 1.0);
return glue({({ const Value t239037[] = {Value(num(i_93769))}; call(G.carName_4350, undefined, t239037, uint32_t(1)); }), TX(2701), (equal(d_93770, TX(1398)) ? TX(3234) : TX(3235)), TX(2701), ({ const Value t239038[] = {get(m3_93768, NM(1954), SITE(154955)), Value(3.0)}; call(G.sec4_4335, undefined, t239038, uint32_t(2)); })});
}
// function 146829
Value w16990(const Call& c) { (void)c;   const Value s2_93771 = c.fn->held_()[0];  Value v_93776 = c[0]; 
return Value((less(v_93776, add(get(get(s2_93771, NM(1887), SITE(154991)), NM(37), SITE(154992)), Value(1.0)), 2) && less(v_93776, Value(0.0), 1)));
}
// wear 147067
Value w17033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93882 = get(get(get(get(self, NM(3339), SITE(155442)), NM(575), SITE(155443)), NM(2191), SITE(155444)), NM(910), SITE(155445));
return listed({get(c2_93882, NM(1817), SITE(155446)), get(c2_93882, NM(1837), SITE(155447)), get(c2_93882, NM(1664), SITE(155448)), get(c2_93882, NM(1847), SITE(155449))});
}
// dayOf4 147375
Value w17069(const Call& c) { Globals& G = *now_; (void)c;     Value h4_93964 = c[0]; 
return ({ const Value t239621[] = {Value(((std::sin(({ double t239622 = ((num(h4_93964) - 6.6) / 24.0); (t239622 * G.TAU27_1327); })) + 0.2) / 0.55))}; call(G.clamp7_1328, undefined, t239621, uint32_t(1)); });
}
// function 147810
Value w17108(const Call& c) { (void)c;   const Value c2_94034 = c.fn->held_()[0];  Value p_94040 = c[0]; 
double f3_94041 = std::fabs(std::sin((num(get(c2_94034, NM(104), SITE(155931))) * 31.0)));
(void)({ const Value t239784 = p_94040; ({ const Value t239785[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_94041) + 0.003)), TX(3784), Value(0.0)}; invoke(t239784, NM(599), SITE(155932), t239785, uint32_t(6)); }); });
(void)({ const Value t239786 = p_94040; ({ const Value t239787[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_94041) + 0.003)), TX(3784), Value(0.0)}; invoke(t239786, NM(599), SITE(155933), t239787, uint32_t(6)); }); });
(void)({ const Value t239788 = p_94040; ({ const Value t239789[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14661), Value(0.0)}; invoke(t239788, NM(108), SITE(155934), t239789, uint32_t(6)); }); });
return undefined;
}
// cat 147835
Value w17114(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6315;
}
// function 148251
Value w17154(const Call& c) { (void)c;   const Value c2_94200 = c.fn->held_()[0];  Value p_94201 = c[0]; 
if (({ double t240237 = (3.5 * num(get(get(c2_94200, NM(2101), SITE(156353)), NM(117), SITE(156354)))); less(Value(t240237), get(get(c2_94200, NM(2101), SITE(156355)), NM(67), SITE(156356)), 1); })) {
return undefined;
}
(void)({ const Value t240238 = p_94201; ({ const Value t240239[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(326), Value(1.0), Value(0.03)}; invoke(t240238, NM(108), SITE(156357), t240239, uint32_t(7)); }); });
(void)({ const Value t240240 = p_94201; ({ const Value t240241[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1607), Value(0.012)}; invoke(t240240, NM(168), SITE(156358), t240241, uint32_t(3)); }); });
(void)({ const Value t240242 = p_94201; ({ const Value t240243[] = {Value(0.82), Value(0.2), Value(0.012), TX(6646), Value(0.0)}; invoke(t240242, NM(94), SITE(156359), t240243, uint32_t(5)); }); });
(void)({ const Value t240244 = get(p_94201, NM(0), SITE(156360)); invoke(t240244, NM(141), SITE(156361), nullptr, uint32_t(0)); });
(void)({ const Value t240245 = get(p_94201, NM(0), SITE(156362)); ({ const Value t240246[] = {Value(0.3), Value(0.02)}; invoke(t240245, NM(148), SITE(156363), t240246, uint32_t(2)); }); });
{ double n3_94202 = 1.0;
for (; (n3_94202 < 6.0); (n3_94202 = (n3_94202 + 1.0))) {
(void)({ const Value t240248 = get(p_94201, NM(0), SITE(156364)); ({ const Value t240249[] = {Value((0.3 + ({ double t240251 = (std::sin(({ double t240250 = (num(get(c2_94200, NM(104), SITE(156365))) * 6.0); (t240250 - n3_94202); })) * 0.012); (t240251 * n3_94202); }))), Value((0.02 - (n3_94202 * 0.045)))}; invoke(t240248, NM(147), SITE(156366), t240249, uint32_t(2)); }); });
} }
(void)({ const Value t240252 = p_94201; ({ const Value t240253[] = {TX(1717), Value(0.014)}; invoke(t240252, NM(205), SITE(156367), t240253, uint32_t(2)); }); });
return undefined;
}
// function 150744
Value w17509(const Call& c) { (void)c;   const Value d_94935 = c.fn->held_()[0];  Value q2_94940 = c[0]; 
return Value(double(i32((num(q2_94940) * (0.2 + (0.8 * num(d_94935))))) | i32(0.0)));
}
// at 151070
Value w17571(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95094 = c.fn->held_()[0]; const Value t0_95096 = c.fn->held_()[1];  Value t_95097 = c[0]; 
return made(SHAPE(2428), {({ const Value t242608 = w_95094; ({ const Value t242609[] = {t_95097}; invoke(t242608, NM(6), SITE(158119), t242609, uint32_t(1)); }); }), made(SHAPE(2439), {({ const Value t242610[] = {t_95097, add(t0_95096, Value(0.2)), add(t0_95096, Value(3.5))}; call(G.on5_4726, undefined, t242610, uint32_t(3)); })})});
}
// half3 151278
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value p_95181 = c[0]; Value t242861 = c[1]; if (t242861.undef()) t242861 = Value(0.5); Value w_95182 = t242861; 
(void)({ const Value t242862 = p_95181; ({ const Value t242863[] = {glue({TX(1625), Value(((-num(w_95182)) / 2.0)), TX(6723), Value(((-num(w_95182)) / 2.0)), TX(190), Value((num(w_95182) * 0.5)), TX(14996), Value((num(w_95182) * 0.52)), TX(1507), Value((num(w_95182) / 2.0)), TX(190), Value((num(w_95182) * 0.5)), TX(190), Value((num(w_95182) / 2.0)), TX(6222)}), TX(4200), G.INK14_4772, Value(0.01)}; invoke(t242862, NM(766), SITE(158283), t242863, uint32_t(4)); }); });
(void)({ const Value t242864 = p_95181; ({ const Value t242865[] = {glue({TX(1625), Value(((-num(w_95182)) / 2.0)), TX(6723), Value(((-num(w_95182)) / 2.0)), TX(190), Value((num(w_95182) * 0.5)), TX(14996), Value((num(w_95182) * 0.52))}), Value(0.0), TX(3817), Value(0.02)}; invoke(t242864, NM(766), SITE(158284), t242865, uint32_t(4)); }); });
for (Walk t242866(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t242866.next();) { const Value t242867 = listOf(t242866.now()); Value a2_95183 = element(t242867, 0.0); Value b_95184 = element(t242867, 1.0); Value r_95185 = element(t242867, 2.0);
(void)({ const Value t242868 = p_95181; ({ const Value t242869[] = {Value(((num(a2_95183) * num(w_95182)) * 2.0)), Value(((num(b_95184) * num(w_95182)) * 2.0)), r_95185, Value((num(r_95185) * 0.8)), TX(14997), Value(0.0)}; invoke(t242868, NM(599), SITE(158285), t242869, uint32_t(6)); }); });
}
return undefined;
}
// function 153272
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95701 = c[0]; 
const Value t244021 = c2_95701; needObject(t244021); Value P14_95702 = get(t244021, NM(614), SITE(158990)); Value x02_95703 = add(get(P14_95702, NM(108), SITE(158991)), Value(0.72)); Value x12_95704 = add(get(P14_95702, NM(108), SITE(158992)), Value(1.12)); Value w_95705 = ({ const Value t244022[] = {TX(2730), get(P14_95702, NM(426), SITE(158993))}; construct(G.Way2_4614, t244022, uint32_t(2)); });
(void)({ const Value t244033 = ({ const Value t244031 = ({ const Value t244029 = ({ const Value t244027 = ({ const Value t244025 = ({ const Value t244023 = w_95705; ({ const Value t244024[] = {TX(51), Value(3.0)}; invoke(t244023, NM(902), SITE(158994), t244024, uint32_t(2)); }); }); ({ const Value t244026[] = {add(get(P14_95702, NM(108), SITE(158995)), Value(0.1))}; invoke(t244025, NM(898), SITE(158996), t244026, uint32_t(1)); }); }); ({ const Value t244028[] = {Value(1.0)}; invoke(t244027, NM(625), SITE(158997), t244028, uint32_t(1)); }); }); ({ const Value t244030[] = {TX(752), Value(2.6)}; invoke(t244029, NM(902), SITE(158998), t244030, uint32_t(2)); }); }); ({ const Value t244032[] = {get(P14_95702, NM(426), SITE(158999))}; invoke(t244031, NM(898), SITE(159000), t244032, uint32_t(1)); }); }); invoke(t244033, NM(65), SITE(159001), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {add(get(w_95705, NM(104), SITE(159002)), Value(0.5)), listed({listed({Value(4.2), TX(2730), TX(502)})}), listed({listed({Value(5.2), TX(1136), Value(0.0), Value(0.85)})}), Value(function(w17805, "at", 1, {w_95705, x02_95703, x12_95704}, 0))});
}
// function 153277
Value w17806(const Call& c) { (void)c;   const Value x_95709 = c.fn->held_()[0]; const Value t_95706 = c.fn->held_()[1]; const bool sit2_95710 = truthy(c.fn->held_()[2]); const Value u_95708 = c.fn->held_()[3]; const bool back4_95707 = truthy(c.fn->held_()[4]);  Value p_95711 = c[0]; 
return ({ const Value t244039 = p_95711; ({ const Value t244040[] = {x_95709, Value(0.0), Value(function(w17807, "", 1, {t_95706, Value(sit2_95710), u_95708}, 2)), Value(0.0), Value((back4_95707 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t244039, NM(410), SITE(159006), t244040, uint32_t(6)); }); });
}
// function 153559
Value w17896(const Call& c) { (void)c;     Value c2_95956 = c[0]; 
return get(c2_95956, NM(1252), SITE(159513));
}
// gain 154007
Value w17945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(103), SITE(159830))) ? ({ double t245010 = (num(get(get(self, NM(103), SITE(159826)), NM(101), SITE(159827))) / 0.8); (t245010 * num(get(get(self, NM(103), SITE(159828)), NM(2221), SITE(159829)))); }) : 0.0));
}
// on10 155112
Value w18135(const Call& c) { (void)c;     Value t_96616 = c[0]; Value a2_96617 = c[1]; Value b_96618 = c[2]; 
return Value((less(t_96616, a2_96617, 3) && less(t_96616, b_96618, 0)));
}
// puff2 155438
Value w18192(const Call& c) { (void)c;     Value x_96756 = c[0]; Value X_96757 = c[1]; Value Y_96758 = c[2]; Value r_96759 = c[3]; Value col_96760 = c[4]; Value a2_96761 = c[5]; 
Value G15_96762 = ({ const Value t247222 = x_96756; ({ const Value t247223[] = {X_96757, Y_96758, Value(0.0), X_96757, Y_96758, Value(Jmax(1.0, num(r_96759)))}; invoke(t247222, NM(244), SITE(161992), t247223, uint32_t(6)); }); });
(void)({ const Value t247224 = G15_96762; ({ const Value t247225[] = {Value(0.0), glue({TX(75), element(col_96760, 0.0), TX(25), element(col_96760, 1.0), TX(25), element(col_96760, 2.0), TX(25), a2_96761, TX(76)})}; invoke(t247224, NM(234), SITE(161993), t247225, uint32_t(2)); }); });
(void)({ const Value t247226 = G15_96762; ({ const Value t247227[] = {Value(1.0), glue({TX(75), element(col_96760, 0.0), TX(25), element(col_96760, 1.0), TX(25), element(col_96760, 2.0), TX(248)})}; invoke(t247226, NM(234), SITE(161994), t247227, uint32_t(2)); }); });
(void)({ const Value t247228 = G15_96762; set(x_96756, NM(49), t247228, SITE(161995)); t247228; });
(void)({ const Value t247229 = x_96756; ({ const Value t247230[] = {Value((num(X_96757) - num(r_96759))), Value((num(Y_96758) - num(r_96759))), Value((2.0 * num(r_96759))), Value((2.0 * num(r_96759)))}; invoke(t247229, NM(243), SITE(161996), t247230, uint32_t(4)); }); });
return undefined;
}
// flash3 155477
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value x_96772 = c[0]; Value V3_96773 = c[1]; Value t_96774 = c[2]; Value at14_96775 = c[3]; 
for (Walk t247256(at14_96775); t247256.next();) { Value a2_96776 = t247256.now();
if (truthy(({ const Value t247257[] = {t_96774, a2_96776, add(a2_96776, Value(0.16))}; call(G.on11_4944, undefined, t247257, uint32_t(3)); }))) {
{
(void)({ const Value t247258 = glue({TX(1512), Value((0.75 * (1.0 - ((num(t_96774) - num(a2_96776)) / 0.16)))), TX(76)}); set(x_96772, NM(49), t247258, SITE(162011)); t247258; });
(void)({ const Value t247259 = x_96772; ({ const Value t247260[] = {Value(0.0), Value(0.0), get(V3_96773, NM(30), SITE(162012)), get(V3_96773, NM(167), SITE(162013))}; invoke(t247259, NM(243), SITE(162014), t247260, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 155620
Value w18212(const Call& c) { (void)c;   const Value d_96813 = c.fn->held_()[0];  Value c2_96814 = c[0]; 
return f5606(c2_96814, d_96813);
}
// line7 155835
Value w18247(const Call& c) { (void)c;     Value s2_96874 = c[0]; Value l_96875 = c[1]; 
return ({ const Value t247642 = listed({get(s2_96874, NM(86), SITE(162317)), get(l_96875, NM(33), SITE(162318)), get(l_96875, NM(30), SITE(162319)), ({ const Value t247640 = get(l_96875, NM(104), SITE(162320)); ({ const Value t247641[] = {Value(0.0), Value(24.0)}; invoke(t247640, NM(197), SITE(162321), t247641, uint32_t(2)); }); })}); ({ const Value t247643[] = {TX(477)}; invoke(t247642, NM(42), SITE(162322), t247643, uint32_t(1)); }); });
}
// table 157001
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249321 = self; needObject(t249321); Value L2_97510 = get(t249321, NM(154), SITE(163502)); Value w_97511 = get(t249321, NM(30), SITE(163503)); Value h4_97512 = get(t249321, NM(167), SITE(163504)); Value pd_97513 = get(t249321, NM(3815), SITE(163505)); double H6_97514 = (num(h4_97512) - num(get(L2_97510, NM(809), SITE(163506)))); Value c2_97515 = ({ const Value t249322 = self; ({ const Value t249323[] = {Value((num(w_97511) * num(pd_97513))), Value(((H6_97514 + 2.0) * num(pd_97513)))}; invoke(t249322, NM(1476), SITE(163507), t249323, uint32_t(2)); }); }); Value x_97516 = ({ const Value t249324 = c2_97515; ({ const Value t249325[] = {TX(311)}; invoke(t249324, NM(605), SITE(163508), t249325, uint32_t(1)); }); }); Value R3_97517 = ({ const Value t249326[] = {Value(11.0)}; call(G.rng8_5031, undefined, t249326, uint32_t(1)); }); double vx_97518 = (num(w_97511) / 2.0); double hz_97519 = ({ Value t249327 = get(L2_97510, NM(2440), SITE(163509)); (num(t249327) - num(get(L2_97510, NM(809), SITE(163510)))); });
(void)({ const Value t249328 = x_97516; ({ const Value t249329[] = {pd_97513, pd_97513}; invoke(t249328, NM(137), SITE(163511), t249329, uint32_t(2)); }); });
(void)({ const Value t249330 = x_97516; ({ const Value t249331[] = {Value(0.0), Value(2.0)}; invoke(t249330, NM(165), SITE(163512), t249331, uint32_t(2)); }); });
(void)({ const Value t249332 = TX(15516); set(x_97516, NM(49), t249332, SITE(163513)); t249332; });
(void)({ const Value t249333 = x_97516; ({ const Value t249334[] = {Value(0.0), Value(0.0), w_97511, Value(H6_97514)}; invoke(t249333, NM(243), SITE(163514), t249334, uint32_t(4)); }); });
double n3_97521 = (truthy(get(self, NM(429), SITE(163515))) ? 15.0 : 9.0); double W8_97522 = ((num(w_97511) * 1.9) / n3_97521);
{ double i_97528 = (-1.0);
for (; (i_97528 <= n3_97521); (i_97528 = (i_97528 + 1.0))) {
{
double a2_97529 = ({ double t249336 = (vx_97518 - (num(w_97511) * 0.95)); (t249336 + (i_97528 * W8_97522)); }); double b_97530 = (a2_97529 + W8_97522);
(void)({ const Value t249337 = x_97516; invoke(t249337, NM(141), SITE(163516), nullptr, uint32_t(0)); });
(void)({ const Value t249338 = x_97516; ({ const Value t249339[] = {Value(f18397(a2_97529, 0.0, vx_97518, hz_97519, H6_97514)), Value(0.0)}; invoke(t249338, NM(148), SITE(163517), t249339, uint32_t(2)); }); });
(void)({ const Value t249340 = x_97516; ({ const Value t249341[] = {Value(f18397(b_97530, 0.0, vx_97518, hz_97519, H6_97514)), Value(0.0)}; invoke(t249340, NM(147), SITE(163518), t249341, uint32_t(2)); }); });
(void)({ const Value t249342 = x_97516; ({ const Value t249343[] = {Value(f18397(b_97530, H6_97514, vx_97518, hz_97519, H6_97514)), Value(H6_97514)}; invoke(t249342, NM(147), SITE(163519), t249343, uint32_t(2)); }); });
(void)({ const Value t249344 = x_97516; ({ const Value t249345[] = {Value(f18397(a2_97529, H6_97514, vx_97518, hz_97519, H6_97514)), Value(H6_97514)}; invoke(t249344, NM(147), SITE(163520), t249345, uint32_t(2)); }); });
(void)({ const Value t249346 = x_97516; invoke(t249346, NM(146), SITE(163521), nullptr, uint32_t(0)); });
(void)({ const Value t249349 = glue({TX(75), (less(call(R3_97517, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15517) : TX(15518)), TX(25), ({ const Value t249347 = Value((0.05 + (0.16 * num(call(R3_97517, undefined, nullptr, uint32_t(0)))))); ({ const Value t249348[] = {Value(3.0)}; invoke(t249347, NM(157), SITE(163522), t249348, uint32_t(1)); }); }), TX(76)}); set(x_97516, NM(49), t249349, SITE(163523)); t249349; });
(void)({ const Value t249350 = x_97516; invoke(t249350, NM(143), SITE(163524), nullptr, uint32_t(0)); });
{ double g_97531 = 0.0;
for (; (g_97531 < 9.0); (g_97531 = (g_97531 + 1.0))) {
{
double u_97532 = (a2_97529 + (W8_97522 * num(call(R3_97517, undefined, nullptr, uint32_t(0))))); double y12_97533 = ((H6_97514 * num(call(R3_97517, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_97534 = (y12_97533 + (H6_97514 * (0.15 + (0.4 * num(call(R3_97517, undefined, nullptr, uint32_t(0))))))); double s2_97535 = ((W8_97522 * 0.05) * (num(call(R3_97517, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t249354 = glue({TX(15519), ({ const Value t249352 = Value((0.1 + (0.18 * num(call(R3_97517, undefined, nullptr, uint32_t(0)))))); ({ const Value t249353[] = {Value(3.0)}; invoke(t249352, NM(157), SITE(163525), t249353, uint32_t(1)); }); }), TX(76)}); set(x_97516, NM(140), t249354, SITE(163526)); t249354; });
(void)({ const Value t249355 = add(Value(0.7), call(R3_97517, undefined, nullptr, uint32_t(0))); set(x_97516, NM(144), t249355, SITE(163527)); t249355; });
(void)({ const Value t249356 = x_97516; invoke(t249356, NM(141), SITE(163528), nullptr, uint32_t(0)); });
(void)({ const Value t249357 = x_97516; ({ const Value t249358[] = {Value(f18397(u_97532, y12_97533, vx_97518, hz_97519, H6_97514)), Value(y12_97533)}; invoke(t249357, NM(148), SITE(163529), t249358, uint32_t(2)); }); });
(void)({ const Value t249359 = x_97516; ({ const Value t249360[] = {Value(f18397((u_97532 + (s2_97535 * 3.0)), ((y12_97533 + y2_97534) / 2.0), vx_97518, hz_97519, H6_97514)), Value(((y12_97533 + y2_97534) / 2.0)), Value(f18397((u_97532 + s2_97535), y2_97534, vx_97518, hz_97519, H6_97514)), Value(y2_97534)}; invoke(t249359, NM(329), SITE(163530), t249360, uint32_t(4)); }); });
(void)({ const Value t249361 = x_97516; invoke(t249361, NM(145), SITE(163531), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_97517, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_97536 = (H6_97514 * (0.1 + (0.7 * num(call(R3_97517, undefined, nullptr, uint32_t(0)))))); double u_97537 = (a2_97529 + (W8_97522 * (0.3 + (0.4 * num(call(R3_97517, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t249362 = TX(15520); set(x_97516, NM(49), t249362, SITE(163532)); t249362; });
(void)({ const Value t249363 = x_97516; invoke(t249363, NM(141), SITE(163533), nullptr, uint32_t(0)); });
(void)({ const Value t249364 = x_97516; ({ const Value t249365[] = {Value(f18397(u_97537, y2_97536, vx_97518, hz_97519, H6_97514)), Value(y2_97536), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249364, NM(142), SITE(163534), t249365, uint32_t(7)); }); });
(void)({ const Value t249366 = x_97516; invoke(t249366, NM(143), SITE(163535), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249367 = TX(15521); set(x_97516, NM(140), t249367, SITE(163536)); t249367; });
(void)({ const double t249368 = 1.3; set(x_97516, NM(144), Value(t249368), SITE(163537)); t249368; });
(void)({ const Value t249369 = x_97516; invoke(t249369, NM(141), SITE(163538), nullptr, uint32_t(0)); });
(void)({ const Value t249370 = x_97516; ({ const Value t249371[] = {Value(f18397(a2_97529, 0.0, vx_97518, hz_97519, H6_97514)), Value(0.0)}; invoke(t249370, NM(148), SITE(163539), t249371, uint32_t(2)); }); });
(void)({ const Value t249372 = x_97516; ({ const Value t249373[] = {Value(f18397(a2_97529, H6_97514, vx_97518, hz_97519, H6_97514)), Value(H6_97514)}; invoke(t249372, NM(147), SITE(163540), t249373, uint32_t(2)); }); });
(void)({ const Value t249374 = x_97516; invoke(t249374, NM(145), SITE(163541), nullptr, uint32_t(0)); });
}
} }
for (Walk t249375(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t249375.next();) { const Value t249376 = listOf(t249375.now()); Value a2_97538 = element(t249376, 0.0); Value y2_97539 = element(t249376, 1.0); Value r_97540 = element(t249376, 2.0);
{
(void)({ const Value t249377 = TX(15522); set(x_97516, NM(140), t249377, SITE(163542)); t249377; });
(void)({ const double t249378 = 1.8; set(x_97516, NM(144), Value(t249378), SITE(163543)); t249378; });
(void)({ const Value t249379 = x_97516; invoke(t249379, NM(141), SITE(163544), nullptr, uint32_t(0)); });
(void)({ const Value t249380 = x_97516; ({ const Value t249381[] = {Value((num(w_97511) * num(a2_97538))), Value((H6_97514 * num(y2_97539))), r_97540, Value((num(r_97540) * G.F5_5028)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t249380, NM(142), SITE(163545), t249381, uint32_t(7)); }); });
(void)({ const Value t249382 = x_97516; invoke(t249382, NM(145), SITE(163546), nullptr, uint32_t(0)); });
}
}
Value m3_97523 = ({ const Value t249383 = self; ({ const Value t249384[] = {Value((num(w_97511) / 4.0)), Value((H6_97514 / 4.0))}; invoke(t249383, NM(1476), SITE(163547), t249384, uint32_t(2)); }); }); Value y_97524 = ({ const Value t249385 = m3_97523; ({ const Value t249386[] = {TX(311)}; invoke(t249385, NM(605), SITE(163548), t249386, uint32_t(1)); }); });
(void)({ const Value t249387 = y_97524; ({ const Value t249388[] = {Value(0.25), Value(0.25)}; invoke(t249387, NM(137), SITE(163549), t249388, uint32_t(2)); }); });
(void)({ const Value t249389 = TX(15523); set(y_97524, NM(49), t249389, SITE(163550)); t249389; });
(void)({ const Value t249390 = y_97524; ({ const Value t249391[] = {Value(0.0), Value(0.0), w_97511, Value(H6_97514)}; invoke(t249390, NM(243), SITE(163551), t249391, uint32_t(4)); }); });
(void)({ const Value t249392 = TX(290); set(y_97524, NM(281), t249392, SITE(163552)); t249392; });
double cy_97525 = ({ double t249394 = ({ Value t249393 = get(L2_97510, NM(1038), SITE(163553)); (num(t249393) - num(get(L2_97510, NM(809), SITE(163554)))); }); (t249394 - (truthy(get(self, NM(429), SITE(163555))) ? 4.0 : 12.0)); });
(void)({ double t249395 = (num(w_97511) * 0.5); double t249396 = (num(w_97511) * (truthy(get(self, NM(429), SITE(163556))) ? 0.62 : 0.85)); double t249397 = (H6_97514 * (truthy(get(self, NM(429), SITE(163557))) ? 0.82 : 0.62)); f1710(y_97524, Value(t249395), Value(cy_97525), Value(t249396), Value(t249397), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t249398 = (num(w_97511) * 0.5); double t249399 = (num(w_97511) * 0.42); f1710(y_97524, Value(t249398), Value(cy_97525), Value(t249399), Value((H6_97514 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t249400 = TX(1849); set(x_97516, NM(281), t249400, SITE(163558)); t249400; });
(void)({ const Value t249401 = x_97516; ({ const Value t249402[] = {m3_97523, Value(1.0), Value(1.0), Value((num(get(m3_97523, NM(51), SITE(163559))) - 2.0)), Value((num(get(m3_97523, NM(344), SITE(163560))) - 2.0)), Value(0.0), Value(0.0), w_97511, Value(H6_97514)}; invoke(t249401, NM(164), SITE(163561), t249402, uint32_t(9)); }); });
(void)({ const Value t249403 = TX(99); set(x_97516, NM(281), t249403, SITE(163562)); t249403; });
(void)({ const Value t249404 = TX(15524); set(x_97516, NM(49), t249404, SITE(163563)); t249404; });
(void)({ const Value t249405 = x_97516; ({ const Value t249406[] = {Value(0.0), Value((-2.0)), w_97511, Value(2.0)}; invoke(t249405, NM(243), SITE(163564), t249406, uint32_t(4)); }); });
(void)({ const Value t249407 = TX(15525); set(x_97516, NM(49), t249407, SITE(163565)); t249407; });
(void)({ const Value t249408 = x_97516; ({ const Value t249409[] = {Value(0.0), Value(0.0), w_97511, Value(1.0)}; invoke(t249408, NM(243), SITE(163566), t249409, uint32_t(4)); }); });
return made(SHAPE(568), {c2_97515});
}
// function 157139
Value w18402(const Call& c) { (void)c;   const Value q2_97559 = c.fn->held_()[0]; const Value c2_97562 = c.fn->held_()[1];  Value p2_97584 = c[0]; 
return ({ const Value t249581 = q2_97559; ({ const Value t249582[] = {p2_97584, c2_97562}; invoke(t249581, NM(459), SITE(163762), t249582, uint32_t(2)); }); });
}
// heap 157368
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97756 = c[0]; 
const Value t249933 = self; needObject(t249933); Value L2_97757 = get(t249933, NM(154), SITE(164027)); Value w_97758 = get(t249933, NM(30), SITE(164028)); Value low9_97759 = get(t249933, NM(429), SITE(164029)); Value k_97760 = get(L2_97757, NM(117), SITE(164030));
if (truthy(low9_97759)) {
return listed({Value(({ double t249934 = (num(w_97758) / 2.0); (t249934 + (((num(s2_97756) - 2.0) * 0.168) * num(k_97760))); })), add(({ Value t249940 = ({ Value t249936 = get(L2_97757, NM(809), SITE(164031)); add(t249936, Value(({ double t249935 = (0.036 * num(k_97760)); (t249935 * G.F5_5028); }))); }); add(t249940, Value((0.5 * ({ double t249939 = ({ Value t249937 = get(L2_97757, NM(38), SITE(164032)); (num(t249937) - num(get(L2_97757, NM(809), SITE(164033)))); }); (t249939 - ({ double t249938 = (0.066 * num(k_97760)); (t249938 * G.F5_5028); })); })))); }), Value(4.0))});
}
bool back4_97761 = less(s2_97756, Value(3.0), 0);
return (back4_97761 ? listed({Value(({ double t249941 = (num(w_97758) * 0.585); (t249941 + (((num(s2_97756) - 1.0) * 0.16) * num(k_97760))); })), add(({ Value t249943 = get(L2_97757, NM(809), SITE(164034)); add(t249943, Value(({ double t249942 = (0.045 * num(k_97760)); (t249942 * G.F5_5028); }))); }), Value(6.0))}) : listed({Value(({ double t249944 = (num(w_97758) * 0.585); (t249944 + (((num(s2_97756) - 3.5) * 0.16) * num(k_97760))); })), ({ Value t249948 = add(({ Value t249946 = get(L2_97757, NM(809), SITE(164035)); add(t249946, Value(({ double t249945 = (0.045 * num(k_97760)); (t249945 * G.F5_5028); }))); }), Value(8.0)); add(t249948, Value(({ double t249947 = (0.078 * num(k_97760)); (t249947 * G.F5_5028); }))); })}));
}
// count 157771
Value w18498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_97974 = c[0]; 
Value v_97975 = (truthy(get(self, NM(903), SITE(164346))) ? element(({ const Value t250398[] = {get(get(self, NM(614), SITE(164341)), NM(499), SITE(164342)), get(self, NM(104), SITE(164343))}; call(G.last_5068, undefined, t250398, uint32_t(2)); }), 1.0) : get(get(self, NM(766), SITE(164344)), NM(919), SITE(164345)));
if (truthy(({ const Value t250400 = ({ const Value t250399 = fresh4_97974; truthy(t250399) ? t250399 : Value(!equal(v_97975, get(self, NM(2234), SITE(164347)))); }); truthy(t250400) ? t250400 : Value(!truthy(get(self, NM(903), SITE(164348)))); }))) {
(void)({ Value t250402; t250402 = ({ const Value t250403 = get(self, NM(3339), SITE(164349)); const Value t250404 = get(t250403, NM(2180), SITE(164350)); if (t250404.none()) goto L250401; ({ const Value t250405[] = {({ const Value t250406 = v_97975; set(self, NM(2234), t250406, SITE(164351)); t250406; })}; call(t250404, t250403, t250405, uint32_t(1)); }); }); L250401: t250402; });
}
return undefined;
}
// slips 157864
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98009 = c[0]; 
Value l_98010 = (truthy(lengthOf(get(get(self, NM(614), SITE(164467)), NM(1935), SITE(164468)), SITE(164469))) ? get(get(self, NM(614), SITE(164461)), NM(1935), SITE(164462)) : (truthy(get(get(self, NM(766), SITE(164465)), NM(3615), SITE(164466))) ? listed({listed({Value((-9.0)), TX(15654), Value((-num(get(get(self, NM(766), SITE(164463)), NM(3615), SITE(164464)))))})}) : Value(array()))); Value n3_98011 = lengthOf(l_98010, SITE(164470)); double gap3_98012 = Jmin(0.185, ((G.WIDE13_5054 - 0.03) / Jmax(1.0, num(n3_98011)))); Value size2_98013 = ({ const Value t250553[] = {Value(({ double t250555 = (14.0 * Jmin(2.0, num(({ const Value t250554 = get(self, NM(2341), SITE(164471)); truthy(t250554) ? t250554 : Value(1.0); })))); (t250555 / num(get(self, NM(117), SITE(164472)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5049, undefined, t250553, uint32_t(3)); });
(void)({ const Value t250556 = l_98010; ({ const Value t250557[] = {Value(function(w18510, "", 2, {n3_98011, Value(gap3_98012), p_98009, size2_98013, self}, 2))}; invoke(t250556, NM(12), SITE(164473), t250557, uint32_t(1)); }); });
return undefined;
}
// moth 157972
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98084 = c[0]; 
double u_98085 = ({ Value t250752 = get(self, NM(104), SITE(164603)); (num(t250752) - num(get(get(self, NM(614), SITE(164604)), NM(2187), SITE(164605)))); });
if (((u_98085 < 0.0) || (u_98085 > 2.7))) {
return undefined;
}
double a2_98086 = ((((G.TIN5_5057 + 0.2) + (0.06 * std::sin((u_98085 * 3.1)))) - (0.13 * u_98085)) + (0.012 * std::sin((u_98085 * 11.0)))); double b_98087 = ((0.07 + (0.15 * u_98085)) + (0.022 * std::sin((u_98085 * 7.3)))); double f3_98088 = std::fabs(std::sin((u_98085 * 19.0)));
(void)({ const Value t250753 = p_98084; ({ const Value t250754[] = {Value(a2_98086), Value(b_98087), Value(function(w18532, "", 1, {Value(f3_98088)}, 2)), Value((0.3 * std::sin((u_98085 * 5.0))))}; invoke(t250753, NM(410), SITE(164606), t250754, uint32_t(4)); }); });
return undefined;
}
// heardrival 158766
Value w18635(const Call& c) { (void)c;     Value q2_98557 = c[0]; 
return made(SHAPE(2571), {TX(651), Value(9.4), Value(8.0), listed({TX(3093), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4148), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4340), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(722), Value((-15.0)), Value(0.3)})}), Value(function(w18636, "live", 2, {q2_98557}, 2))});
}
// function 158865
Value w18656(const Call& c) { (void)c;   const double w_98601 = num(c.fn->held_()[0]);  const Value t251929 = listOf(c[0]); Value x_98604 = element(t251929, 0.0); Value l_98605 = tail(t251929, 1); 
return ({ Arr* t251930 = array(2); t251930->push(Value(((num(x_98604) * w_98601) / 10.6))); spread(t251930, l_98605); Value{t251930}; });
}
// function 159207
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value u_98748 = c.fn->held_()[0];  Value p2_98751 = c[0]; 
(void)({ const Value t252338 = p2_98751; ({ const Value t252339[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t252338, NM(289), SITE(165350), t252339, uint32_t(3)); }); });
(void)({ const Value t252340[] = {p2_98751, Value(3.0)}; call(G.lying_1344, undefined, t252340, uint32_t(2)); });
(void)({ const Value t252341 = p2_98751; ({ const Value t252342[] = {Value(0.72), Value(0.0), Value(function(w18711, "", 1, {}, 2))}; invoke(t252341, NM(410), SITE(165351), t252342, uint32_t(3)); }); });
if (less(u_98748, Value(1.0), 0)) {
(void)({ const Value t252343 = p2_98751; ({ const Value t252344[] = {Value(1.0), Value(function(w18712, "", 0, {}, 2))}; invoke(t252343, NM(964), SITE(165352), t252344, uint32_t(2)); }); });
}
Value a2_98752 = ({ const Value t252345[] = {Value((-0.4)), Value(0.6), u_98748}; call(G.mix38_5097, undefined, t252345, uint32_t(3)); });
(void)({ const Value t252346 = p2_98751; ({ const Value t252347[] = {glue({TX(1625), a2_98752, TX(4179), add(a2_98752, Value(0.03)), TX(190), ({ const Value t252348[] = {Value(0.64), Value(0.6), u_98748}; call(G.mix38_5097, undefined, t252348, uint32_t(3)); }), TX(190), add(a2_98752, ({ const Value t252349[] = {Value(0.35), Value(0.22), u_98748}; call(G.mix38_5097, undefined, t252349, uint32_t(3)); })), TX(15871), ({ const Value t252350[] = {Value(0.75), Value(1.0), u_98748}; call(G.mix38_5097, undefined, t252350, uint32_t(3)); }), TX(15872), ({ const Value t252351[] = {Value(1.1), Value(1.2), u_98748}; call(G.mix38_5097, undefined, t252351, uint32_t(3)); }), TX(190), ({ const Value t252352[] = {Value(0.68), Value(0.74), u_98748}; call(G.mix38_5097, undefined, t252352, uint32_t(3)); }), TX(190), ({ const Value t252353[] = {Value(1.12), Value(1.52), u_98748}; call(G.mix38_5097, undefined, t252353, uint32_t(3)); }), TX(190), ({ const Value t252354[] = {Value(0.4), Value(0.86), u_98748}; call(G.mix38_5097, undefined, t252354, uint32_t(3)); }), TX(1878), ({ const Value t252355[] = {Value(1.14), Value(1.5), u_98748}; call(G.mix38_5097, undefined, t252355, uint32_t(3)); }), TX(190), ({ const Value t252356[] = {Value(0.2), Value(0.7), u_98748}; call(G.mix38_5097, undefined, t252356, uint32_t(3)); }), TX(15873), ({ const Value t252357[] = {Value(0.1), Value(0.4), u_98748}; call(G.mix38_5097, undefined, t252357, uint32_t(3)); }), TX(15874), ({ const Value t252358[] = {Value(0.7), Value(0.9), u_98748}; call(G.mix38_5097, undefined, t252358, uint32_t(3)); }), TX(4179), ({ const Value t252359[] = {Value(0.4), Value(0.8), u_98748}; call(G.mix38_5097, undefined, t252359, uint32_t(3)); }), TX(1698), ({ const Value t252360[] = {Value(0.2), Value(0.72), u_98748}; call(G.mix38_5097, undefined, t252360, uint32_t(3)); }), TX(4179), ({ const Value t252361[] = {Value((-0.1)), Value(0.66), u_98748}; call(G.mix38_5097, undefined, t252361, uint32_t(3)); }), TX(15875), a2_98752, TX(15876)}), TX(15877), G.INK21_5095, Value(0.02)}; invoke(t252346, NM(766), SITE(165353), t252347, uint32_t(4)); }); });
for (Walk t252362(listed({Value(0.8), Value(0.95), Value(1.05)})); t252362.next();) { Value b_98754 = t252362.now();
(void)({ const Value t252363 = p2_98751; ({ const Value t252364[] = {listed({listed({b_98754, Value(0.08)}), listed({Value((num(b_98754) - 0.03)), Value(0.5)})}), TX(15878), Value(0.015)}; invoke(t252363, NM(168), SITE(165354), t252364, uint32_t(3)); }); });
}
return undefined;
}
// constructor 159773
Value w18817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99003 = c[0]; Value app_99004 = c[1]; 
(void)({ const Value t253080 = el2_99003; set(self, NM(298), t253080, SITE(165735)); t253080; });
(void)({ const Value t253081 = app_99004; set(self, NM(3339), t253081, SITE(165736)); t253081; });
(void)({ Value t253083 = ({ const Value t253082 = get(app_99004, NM(240), SITE(165737)); truthy(t253082) ? t253082 : get(app_99004, NM(1375), SITE(165738)); }); f4649(t253083, get(app_99004, NM(3802), SITE(165739))); });
(void)({ const Value t253084[] = {G.own6_4112}; call(G.useNames_4352, undefined, t253084, uint32_t(1)); });
(void)({ const Value t253091 = ({ const Value t253089 = ({ const Value t253087 = ({ const Value t253085[] = {({ const Value t253086[] = {TX(15987), TX(12880)}; construct(global(NM(3064), SITE(165741)), t253086, uint32_t(2)); })}; call(global(NM(1189), SITE(165740)), undefined, t253085, uint32_t(1)); }); ({ const Value t253088[] = {Value(function(w18818, "", 1, {}, 2))}; invoke(t253087, NM(1200), SITE(165742), t253088, uint32_t(1)); }); }); ({ const Value t253090[] = {Value(function(w18819, "", 1, {}, 2))}; invoke(t253089, NM(1200), SITE(165743), t253090, uint32_t(1)); }); }); ({ const Value t253092[] = {Value(function(w18820, "", 0, {}, 2))}; invoke(t253091, NM(2346), SITE(165744), t253092, uint32_t(1)); }); });
(void)({ const Value t253093 = listed({TX(2738)}); set(self, NM(6), t253093, SITE(165745)); t253093; });
(void)({ const Value t253094 = Value(object()); set(self, NM(1776), t253094, SITE(165746)); t253094; });
if (!truthy(({ const Value t253095 = global(NM(31), SITE(165747)); ({ const Value t253096[] = {TX(15988)}; invoke(t253095, NM(3824), SITE(165748), t253096, uint32_t(1)); }); }))) {
{
Value s2_99007 = ({ const Value t253097 = global(NM(31), SITE(165749)); ({ const Value t253098[] = {TX(15989)}; invoke(t253097, NM(604), SITE(165750), t253098, uint32_t(1)); }); });
(void)({ const Value t253099 = TX(15988); set(s2_99007, NM(1), t253099, SITE(165751)); t253099; });
(void)({ const Value t253106 = ({ Value t253105 = ({ Value t253104 = ({ Value t253103 = ({ Value t253102 = ({ Value t253101 = ({ Value t253100 = G.CSS7_5142; add(t253100, G.CSS_4909); }); add(t253101, G.CSS2_4957); }); add(t253102, G.CSS3_5032); }); add(t253103, G.CSS4_5063); }); add(t253104, G.CSS5_5088); }); add(t253105, G.CSS6_5102); }); set(s2_99007, NM(2205), t253106, SITE(165752)); t253106; });
(void)({ const Value t253107 = get(global(NM(31), SITE(165753)), NM(520), SITE(165754)); ({ const Value t253108[] = {s2_99007}; invoke(t253107, NM(2241), SITE(165755), t253108, uint32_t(1)); }); });
}
}
(void)({ const Value t253110 = ({ const Value t253109[] = {app_99004}; construct(G.ShopView_4911, t253109, uint32_t(1)); }); set(self, NM(337), t253110, SITE(165756)); t253110; });
(void)({ const Value t253112 = ({ const Value t253111[] = {app_99004, el2_99003, get(get(self, NM(337), SITE(165757)), NM(882), SITE(165758))}; construct(G.FilmView_4960, t253111, uint32_t(3)); }); set(self, NM(489), t253112, SITE(165759)); t253112; });
(void)({ const Value t253115 = ({ const Value t253113[] = {({ Obj* t253114 = object(3); copyInto(t253114, app_99004); t253114->put(NM(1642), G.h3_5140); t253114->put(NM(882), get(get(self, NM(337), SITE(165760)), NM(882), SITE(165761))); Value{t253114}; }), Value(function(w18821, "", 1, {self}, 2))}; construct(G.FirstEvening_5045, t253113, uint32_t(2)); }); set(self, NM(3825), t253115, SITE(165762)); t253115; });
(void)({ const Value t253118 = ({ const Value t253116[] = {({ Obj* t253117 = object(2); copyInto(t253117, app_99004); t253117->put(NM(882), get(get(self, NM(337), SITE(165763)), NM(882), SITE(165764))); Value{t253117}; })}; construct(G.LastWeek_5092, t253116, uint32_t(1)); }); set(self, NM(65), t253118, SITE(165765)); t253118; });
(void)({ const Value t253121 = ({ const Value t253119[] = {({ Obj* t253120 = object(2); copyInto(t253120, app_99004); t253120->put(NM(882), get(get(self, NM(337), SITE(165766)), NM(882), SITE(165767))); Value{t253120}; })}; construct(G.WeekCard_5132, t253119, uint32_t(1)); }); set(self, NM(919), t253121, SITE(165768)); t253121; });
(void)({ const Value t253124 = ({ const Value t253122[] = {({ Obj* t253123 = object(3); copyInto(t253123, app_99004); t253123->put(NM(882), get(get(self, NM(337), SITE(165769)), NM(882), SITE(165770))); t253123->put(NM(2180), Value(function(w18822, "count", 1, {el2_99003}, 2))); Value{t253123}; })}; construct(G.Tin_5070, t253122, uint32_t(1)); }); set(self, NM(3823), t253124, SITE(165771)); t253124; });
(void)({ const Value t253125 = get(el2_99003, NM(43), SITE(165772)); ({ const Value t253126[] = {TX(4278)}; invoke(t253125, NM(437), SITE(165773), t253126, uint32_t(1)); }); });
(void)({ const Value t253127 = el2_99003; ({ const Value t253128[] = {TX(4153), Value(function(w18823, "", 1, {self}, 2))}; invoke(t253127, NM(2247), SITE(165774), t253128, uint32_t(2)); }); });
(void)({ const Value t253129[] = {TX(15990), Value(function(w18824, "", 0, {el2_99003, self}, 2))}; call(global(NM(2247), SITE(165775)), undefined, t253129, uint32_t(2)); });
for (Walk t253130(listed({TX(4448), TX(4450), TX(4451), TX(15991)})); t253130.next();) { Value n3_99012 = t253130.now();
(void)({ const Value t253131 = el2_99003; ({ const Value t253132[] = {n3_99012, Value(function(w18825, "", 1, {n3_99012, app_99004}, 2)), Value(true)}; invoke(t253131, NM(2247), SITE(165776), t253132, uint32_t(3)); }); });
}
return self;
}
// function 160128
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99076 = c[0]; 
double i_99077 = num(get(get(c2_99076, NM(2256), SITE(166308)), NM(92), SITE(166309))); Value d_99078 = get(c2_99076, NM(2256), SITE(166310));
(void)f4481(c2_99076, Value(i_99077), made(SHAPE(2613), {get(G.C_113, NM(60), SITE(166311)), (truthy(get(d_99078, NM(1484), SITE(166314))) ? ({ const Value t253594[] = {Value(i_99077), Value(num(get(d_99078, NM(1484), SITE(166312)))), null}; call(G.other_1128, undefined, t253594, uint32_t(3)); }) : ({ const Value t253595[] = {Value(i_99077), ({ const Value t253596[] = {({ const Value t253597 = get(d_99078, NM(1002), SITE(166313)); truthy(t253597) ? t253597 : TX(33); })}; call(G.coatIn_5134, undefined, t253596, uint32_t(1)); })}; call(G.paintOf2_1121, undefined, t253595, uint32_t(2)); }))}));
return undefined;
}
// back_ 160300
Value w18947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99275 = c[0]; 
Value p_99276 = get(get(self, NM(64), SITE(166878)), NM(1935), SITE(166879)); const Value t254166 = listOf(({ const Value t254164 = self; ({ const Value t254165[] = {v_99275}; invoke(t254164, NM(3838), SITE(166880), t254165, uint32_t(1)); }); })); Value tin_99277 = element(t254166, 0.0); Value facts_99278 = element(t254166, 1.0);
return made(SHAPE(2620), {get(v_99275, NM(1865), SITE(166881)), ({ const Value t254167[] = {get(p_99276, NM(92), SITE(166882))}; call(G.ours2_4353, undefined, t254167, uint32_t(1)); }), glue({(truthy(get(p_99276, NM(1982), SITE(166885))) ? glue({TX(16084), ({ const Value t254168[] = {get(get(p_99276, NM(1982), SITE(166883)), NM(104), SITE(166884))}; call(G.h3_5140, undefined, t254168, uint32_t(1)); }), TX(16168)}) : TX(26)), (truthy(get(v_99275, NM(1900), SITE(166888))) ? ({ const Value t254169 = self; ({ const Value t254170[] = {get(v_99275, NM(1900), SITE(166886))}; invoke(t254169, NM(1900), SITE(166887), t254170, uint32_t(1)); }); }) : TX(26)), ({ const Value t254173 = ({ const Value t254171 = get(p_99276, NM(1199), SITE(166889)); ({ const Value t254172[] = {Value(function(w18948, "", 1, {}, 2))}; invoke(t254171, NM(41), SITE(166890), t254172, uint32_t(1)); }); }); ({ const Value t254174[] = {TX(26)}; invoke(t254173, NM(42), SITE(166891), t254174, uint32_t(1)); }); }), tin_99277, ({ const Value t254177 = ({ const Value t254175 = get(p_99276, NM(213), SITE(166892)); ({ const Value t254176[] = {Value(function(w18949, "", 1, {}, 2))}; invoke(t254175, NM(41), SITE(166893), t254176, uint32_t(1)); }); }); ({ const Value t254178[] = {TX(26)}; invoke(t254177, NM(42), SITE(166894), t254178, uint32_t(1)); }); }), ({ const Value t254179 = self; ({ const Value t254180[] = {facts_99278}; invoke(t254179, NM(1882), SITE(166895), t254180, uint32_t(1)); }); }), (looseEqual(get(p_99276, NM(1900), SITE(166900)), null) ? TX(26) : glue({TX(16169), ({ const Value t254181 = self; ({ const Value t254182[] = {get(v_99275, NM(1828), SITE(166896))}; invoke(t254181, NM(2334), SITE(166897), t254182, uint32_t(1)); }); }), (less(lengthOf(get(p_99276, NM(1828), SITE(166898)), SITE(166899)), Value(6.0), 0) ? TX(16170) : TX(26))}))}), ({ const Value t254183 = self; ({ const Value t254184[] = {element(get(element(get(v_99275, NM(1883), SITE(166901)), 0.0), NM(1879), SITE(166902)), 0.0)}; invoke(t254183, NM(1889), SITE(166903), t254184, uint32_t(1)); }); })});
}
// ask 160562
static Sleeper g19000(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t254507 = get(global(NM(31), SITE(167243)), NM(931), SITE(167244)); truthy(t254507) ? t254507 : get(self, NM(2555), SITE(167245)); }))) {
co_return undefined;
}
{ bool t254510 = false; Value t254509; try {
Value r_99362 = (co_await Wait{({ const Value t254511[] = {TX(4665), made(SHAPE(2630), {TX(4676)})}; call(global(NM(1189), SITE(167246)), undefined, t254511, uint32_t(2)); })});
if (!truthy(get(r_99362, NM(1196), SITE(167247)))) {
co_return undefined;
}
const Value t254513 = (co_await Wait{({ const Value t254512 = r_99362; invoke(t254512, NM(1197), SITE(167248), nullptr, uint32_t(0)); })}); needObject(t254513); Value v_99363 = get(t254513, NM(150), SITE(167249));
if (!truthy(v_99363)) {
co_return undefined;
}
if (equal(get(self, NM(150), SITE(167250)), null)) {
(void)({ const Value t254514 = v_99363; set(self, NM(150), t254514, SITE(167251)); t254514; });
} else {
if (!equal(v_99363, get(self, NM(150), SITE(167252)))) {
(void)({ const bool t254515 = true; set(self, NM(2555), Value(t254515), SITE(167253)); t254515; });
}
}
}
 catch (Thrown& t254508) { t254510 = true; t254509 = t254508.v; } if (t254510) { 
} }
co_return undefined;
}
Value w19000(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19000(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// auto2 161344
Value w19081(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t255015; t255015 = ({ const Value t255016 = get(G.S36_5175, NM(910), SITE(167695)); if (t255016.none()) goto L255014; get(t255016, NM(907), SITE(167696)); }); L255014: t255015; }))));
}
// function 161702
Value w19172(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99540 = c.fn->held_()[0];  const Value t255456 = listOf(c[0]); Value a2_99541 = element(t255456, 0.0); 
return ({ const Value t255458 = ({ const Value t255457[] = {element(get(G.pad_5371, NM(41), SITE(168174)), a2_99541)}; call(G.codes_4305, undefined, t255457, uint32_t(1)); }); ({ const Value t255459[] = {c2_99540}; invoke(t255458, NM(249), SITE(168175), t255459, uint32_t(1)); }); });
}
// onScreen 161718
Value w19180(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255485[] = {TX(16576), TX(16577), G.MUCH_5286, get(get(G.S36_5175, NM(1015), SITE(168195)), NM(3851), SITE(168196)), ({ Value t255486 = G.MUCHLINE_5326; element(t255486, get(get(G.S36_5175, NM(1015), SITE(168197)), NM(3851), SITE(168198))); })}; call(G.ask_5314, undefined, t255485, uint32_t(5)); }), ({ const Value t255487[] = {TX(16578), TX(16579), G.MUCH_5286, get(get(G.S36_5175, NM(1015), SITE(168199)), NM(3852), SITE(168200)), add(({ Value t255488 = G.MUCHLINE_5326; element(t255488, get(get(G.S36_5175, NM(1015), SITE(168201)), NM(3852), SITE(168202))); }), TX(16580))}; call(G.ask_5314, undefined, t255487, uint32_t(5)); }), TX(16581), (truthy(get(G.pad_5371, NM(81), SITE(168207))) ? glue({TX(16582), ({ const Value t255493 = ({ const Value t255492 = ({ const Value t255489 = G.pad_5371; ({ const Value t255490[] = {element(({ const Value t255491[] = {get(get(G.pad_5371, NM(41), SITE(168203)), NM(1562), SITE(168204))}; call(G.codes_4305, undefined, t255491, uint32_t(1)); }), 0.0)}; invoke(t255489, NM(18), SITE(168205), t255490, uint32_t(1)); }); }); invoke(t255492, NM(1908), SITE(168206), nullptr, uint32_t(0)); }); truthy(t255493) ? t255493 : TX(16583); }), TX(2645)}) : TX(26)), TX(16012), ({ const Value t255494[] = {TX(16584), TX(16585), listed({listed({Value(0.0), TX(16586)}), listed({Value(3.0), TX(16587)}), listed({Value(1.0), TX(16588)}), listed({Value(2.0), TX(16589)})}), get(get(G.S36_5175, NM(2254), SITE(168208)), NM(855), SITE(168209)), ({ Value t255495 = listed({TX(26), TX(16590), TX(16591), TX(16592)}); element(t255495, get(get(G.S36_5175, NM(2254), SITE(168210)), NM(855), SITE(168211))); })}; call(G.ask_5314, undefined, t255494, uint32_t(5)); }), ({ const Value t255496[] = {TX(16593), TX(16594), listed({TX(16549), TX(16370), TX(16550)}), get(get(G.S36_5175, NM(2254), SITE(168212)), NM(160), SITE(168213))}; call(G.ask_5314, undefined, t255496, uint32_t(4)); }), ({ const Value t255497[] = {TX(16595), TX(16596), listed({TX(16597), TX(16370), TX(16598)}), get(get(G.S36_5175, NM(2254), SITE(168214)), NM(271), SITE(168215)), TX(16599)}; call(G.ask_5314, undefined, t255497, uint32_t(5)); })});
}
// footer 161804
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value k_99607 = c[0]; 
return (truthy(({ const bool t255725 = equal(k_99607, TX(4159)); t255725 ? Value(t255725) : ({ const Value t255724 = get(G.S36_5175, NM(2191), SITE(168384)); !truthy(t255724) ? t255724 : element(G.INRACE_5311, k_99607); }); })) ? glue({TX(16677)}) : glue({TX(16678), k_99607, TX(13474), (truthy(({ const Value t255721 = G.isStd_5341; const Value t255722 = element(t255721, k_99607); call(t255722, t255721, nullptr, uint32_t(0)); })) ? TX(13475) : TX(26)), TX(13481), (equal(k_99607, TX(4462)) ? add(TX(16679), get(({ Value t255723 = G.LEVELS3_3784; element(t255723, get(G.S36_5175, NM(401), SITE(168381))); }), NM(18), SITE(168382))) : TX(16680)), TX(16681), (truthy(get(G.S36_5175, NM(2191), SITE(168383))) ? TX(26) : glue({TX(16682), (truthy(G.sure2_5342) ? TX(16683) : TX(16684)), TX(4477)})), TX(4426)}));
}
// rebuild 162222
Value w19270(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5655();
if (equal(get(G.S36_5175, NM(1000), SITE(168634)), TX(15))) {
(void)f5675();
}
return undefined;
}
// venue 162233
Value w19273(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5349;
}
// anim 162239
Value w19281(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(168665)), NM(2262), SITE(168666));
}
// function 162255
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value e_99671 = c[0]; 
if (truthy(({ const Value t256077 = ({ const Value t256076 = ({ const Value t256075 = ({ Value t256071; t256071 = ({ const Value t256072 = get(e_99671, NM(3357), SITE(168691)); const Value t256073 = get(t256072, NM(2255), SITE(168692)); if (t256073.none()) goto L256070; ({ const Value t256074[] = {TX(16716)}; call(t256073, t256072, t256074, uint32_t(1)); }); }); L256070: t256071; }); truthy(t256075) ? t256075 : get(e_99671, NM(3860), SITE(168693)); }); truthy(t256076) ? t256076 : get(e_99671, NM(3861), SITE(168694)); }); truthy(t256077) ? t256077 : get(e_99671, NM(3862), SITE(168695)); }))) {
return undefined;
}
Value k_99672 = get(e_99671, NM(1239), SITE(168696));
if (truthy(({ const Value t256078 = listed({TX(16717), TX(16718), TX(16719), TX(16720), TX(16652)}); ({ const Value t256079[] = {k_99672}; invoke(t256078, NM(249), SITE(168697), t256079, uint32_t(1)); }); }))) {
(void)({ const Value t256080 = e_99671; invoke(t256080, NM(2251), SITE(168698), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t256081 = G.held5_5356; ({ const Value t256082[] = {k_99672}; invoke(t256081, NM(10), SITE(168699), t256082, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t256083 = G.held5_5356; ({ const Value t256084[] = {k_99672}; invoke(t256083, NM(437), SITE(168700), t256084, uint32_t(1)); }); });
if (truthy(({ const bool t256085 = !truthy(get(G.S36_5175, NM(2230), SITE(168701))); t256085 ? Value(t256085) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_99672, TX(16721)) || equal(k_99672, TX(16717)))) {
(void)({ const Value t256086[] = {Value(1.0)}; call(G.setGas_5222, undefined, t256086, uint32_t(1)); });
} else {
if ((equal(k_99672, TX(16722)) || equal(k_99672, TX(16718)))) {
(void)({ const Value t256087[] = {Value((truthy(get(e_99671, NM(3863), SITE(168702))) ? 1.0 : 0.8))}; call(G.setBrake_5223, undefined, t256087, uint32_t(1)); });
} else {
if ((equal(k_99672, TX(16723)) || equal(k_99672, TX(16720)))) {
(void)call(G.upDown_5228, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_99672, TX(16724)) || equal(k_99672, TX(16719)))) {
(void)call(G.down4_5268, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16652))) {
(void)call(G.aDown_5262, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16725))) {
{
(void)({ const double t256088 = 1.0; set(G.S36_5175, NM(1845), Value(t256088), SITE(168703)); t256088; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_99672, TX(16726))) {
(void)({ const Value t256089 = G.host3_5156; ({ const Value t256090[] = {TX(2830)}; invoke(t256089, NM(2207), SITE(168704), t256090, uint32_t(1)); }); });
} else {
if (equal(k_99672, TX(16727))) {
(void)call(G.handDown_5238, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16728))) {
(void)({ const Value t256091[] = {Value(true)}; call(G.horn2_5244, undefined, t256091, uint32_t(1)); });
} else {
if ((equal(k_99672, TX(16729)) && equal(get(G.S36_5175, NM(296), SITE(168705)), TX(2631)))) {
(void)f5700();
} else {
if (equal(k_99672, TX(16730))) {
(void)call(G.lampDown_5247, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16731))) {
(void)call(G.togLights_5249, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16732))) {
(void)({ const Value t256092 = G.tour_5348; ({ const Value t256093[] = {Value((-1.0))}; invoke(t256092, NM(2281), SITE(168706), t256093, uint32_t(1)); }); });
} else {
if (equal(k_99672, TX(16733))) {
(void)({ const Value t256094 = G.tour_5348; ({ const Value t256095[] = {Value(1.0)}; invoke(t256094, NM(2281), SITE(168707), t256095, uint32_t(1)); }); });
} else {
if ((equal(k_99672, TX(16734)) && equal(get(G.S36_5175, NM(1000), SITE(168708)), TX(15)))) {
(void)f5675();
} else {
if (equal(k_99672, TX(16735))) {
(void)call(G.cycBox_5291, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16736))) {
(void)call(G.togTc_5292, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16737))) {
(void)call(G.togAbs_5293, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16738))) {
(void)({ const Value t256096[] = {Value(!less(get(get(G.host3_5156, NM(919), SITE(168709)), NM(1378), SITE(168710)), Value(0.0), 1))}; call(G.power_5260, undefined, t256096, uint32_t(1)); });
} else {
if (equal(k_99672, TX(16739))) {
{
if (!less(get(get(G.host3_5156, NM(919), SITE(168711)), NM(1378), SITE(168712)), Value(0.0), 1)) {
(void)({ const Value t256097[] = {Value(true)}; call(G.power_5260, undefined, t256097, uint32_t(1)); });
}
(void)({ const Value t256098[] = {Value(true)}; call(G.crank6_5267, undefined, t256098, uint32_t(1)); });
}
} else {
if (equal(k_99672, TX(16740))) {
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16741))) {
(void)call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16742))) {
(void)call(G.togThree_5289, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t256100 = ({ const bool t256099 = equal(get(G.S36_5175, NM(296), SITE(168713)), TX(2631)); !t256099 ? Value(t256099) : get(G.tour_5348, NM(2268), SITE(168714)); }); !truthy(t256100) ? t256100 : Value((equal(k_99672, TX(16743)) || equal(k_99672, TX(16744)))); }))) {
(void)({ const Value t256101 = G.tour_5348; ({ const Value t256102[] = {Value((equal(k_99672, TX(16744)) ? 1.0 : (-1.0)))}; invoke(t256101, NM(2281), SITE(168715), t256102, uint32_t(1)); }); });
} else {
if ((equal(k_99672, TX(16745)) && !equal(get(G.S36_5175, NM(1000), SITE(168716)), TX(15)))) {
(void)call(G.togDemo_5295, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99672, TX(16746))) {
(void)({ const Value t256103[] = {Value(1.0)}; call(G.next2_5275, undefined, t256103, uint32_t(1)); });
} else {
if (equal(k_99672, TX(16747))) {
(void)({ const Value t256104[] = {Value((-1.0))}; call(G.next2_5275, undefined, t256104, uint32_t(1)); });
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
}
}
}
}
}
}
}
return undefined;
}
// keep3 162343
Value w19305(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99680 = c[0]; 
Value o_99681 = G.focusOn_5361; Value d_99682 = ({ const Value t256154 = o_99681; !truthy(t256154) ? t256154 : ({ Obj* t256153 = object(1); copyInto(t256153, get(o_99681, NM(2256), SITE(168742))); Value{t256153}; }); }); Value n3_99683 = ({ const Value t256155 = call(G.things19_5360, undefined, nullptr, uint32_t(0)); ({ const Value t256156[] = {o_99681}; invoke(t256155, NM(334), SITE(168743), t256156, uint32_t(1)); }); });
(void)call(f3_99680, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5358, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t256157[] = {null}; call(G.point_5362, undefined, t256157, uint32_t(1)); });
}
Value l_99684 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
(void)({ const Value t256158[] = {(truthy(({ const Value t256163 = l_99684; ({ const Value t256164[] = {o_99681}; invoke(t256163, NM(249), SITE(168746), t256164, uint32_t(1)); }); })) ? o_99681 : ({ const Value t256162 = ({ const Value t256161 = ({ const Value t256159 = l_99684; ({ const Value t256160[] = {Value(function(w19306, "", 1, {d_99682}, 2))}; invoke(t256159, NM(332), SITE(168744), t256160, uint32_t(1)); }); }); truthy(t256161) ? t256161 : element(l_99684, Jmin(Jmax(0.0, num(n3_99683)), (num(lengthOf(l_99684, SITE(168745))) - 1.0))); }); truthy(t256162) ? t256162 : call(G.first2_5364, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5362, undefined, t256158, uint32_t(1)); });
return undefined;
}
// function 162386
Value w19327(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256205[] = {Value(false)}; call(G.horn2_5244, undefined, t256205, uint32_t(1)); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f60, "shadows.js:14 dab"},
{(const void*)f125, "germanykit.js:59 cover"},
{(const void*)f228, "window.js:11 man4"},
{(const void*)f338, "road.js:32 next3"},
{(const void*)f384, "road.js:190 sky2"}, {(const void*)w384, "road.js:190 sky2"},
{(const void*)w408, "road.js:211 function"},
{(const void*)f491, "figure.js:151 caps"},
{(const void*)w520, "figure.js:190 pouch"},
{(const void*)w600, "figure.js:200 baby"},
{(const void*)f626, "fauna.js:183 head5"},
{(const void*)w660, "fauna.js:294 function"},
{(const void*)w711, "roadyard.js:18 function"},
{(const void*)g955, "stationlocal.js:115 function"}, {(const void*)w955, "stationlocal.js:115 function"},
{(const void*)w1007, "stationlocal.js:140 n"},
{(const void*)g1012, "stationlocal.js:147 function"}, {(const void*)w1012, "stationlocal.js:147 function"},
{(const void*)g1131, "stationwild.js:48 function"}, {(const void*)w1131, "stationwild.js:48 function"},
{(const void*)g1286, "stationmoonrest.js:18 function"}, {(const void*)w1286, "stationmoonrest.js:18 function"},
{(const void*)g1339, "stationplays.js:40 bought"}, {(const void*)w1339, "stationplays.js:40 bought"},
{(const void*)w1377, "stationmoon.js:25 function"},
{(const void*)f1464, "africabeasts.js:105 paintMarks"},
{(const void*)f1507, "carvents.js:45 ink"},
{(const void*)f1568, "carart.js:1296 m3"},
{(const void*)f1624, "carart.js:1411 still11"},
{(const void*)g1653, "cloudpaint.js:49 billow"}, {(const void*)w1653, "cloudpaint.js:49 billow"},
{(const void*)f1691, "clouds.js:248 h4"},
{(const void*)f1789, "roadpaint.js:16 far6"}, {(const void*)w1789, "roadpaint.js:16 far6"},
{(const void*)f1885, "light.js:60 die2"},
{(const void*)w1934, "roadview.js:228 function"},
{(const void*)w2026, "roadview.js:452 function"},
{(const void*)f2093, "roadview.js:595 mountain"},
{(const void*)f2323, "nevadaview.js:75 chimney2"},
{(const void*)f2530, "africalittles.js:16 woman"},
{(const void*)w3028, "mooncity.js:115 function"},
{(const void*)w3046, "mooncity.js:129 function"},
{(const void*)f3119, "mooncity.js:224 P14"}, {(const void*)w3119, "mooncity.js:224 P14"},
{(const void*)w3205, "moonlockview.js:108 tone"},
{(const void*)f3221, "mooncars.js:31 r"},
{(const void*)f3291, "japankit.js:140 paddies2"},
{(const void*)f3442, "japantokyo.js:229 frontsCity"}, {(const void*)w3442, "japantokyo.js:229 frontsCity"},
{(const void*)w3480, "japansights.js:39 function"},
{(const void*)f3613, "coarse.js:80 box10"},
{(const void*)f3697, "fans.js:29 sheetOf"},
{(const void*)f3725, "mend.js:14 put5"},
{(const void*)w3767, "form3.js:19 function"},
{(const void*)w3868, "form3.js:151 function"},
{(const void*)f3872, "form3.js:153 b0"},
{(const void*)f3943, "lineup.js:51 aside"},
{(const void*)f4014, "lines.js:17 wire"},
{(const void*)w4027, "tokyo.js:27 draw"},
{(const void*)w4124, "skin.js:37 function"},
{(const void*)w4129, "solid.js:8 wing"},
{(const void*)f4148, "solid.js:19 f3"},
{(const void*)w4165, "solid.js:34 function"},
{(const void*)f4261, "solid.js:100 at14"},
{(const void*)w4294, "solid.js:131 function"},
{(const void*)f4310, "traffic.js:33 eye2"},
{(const void*)f4372, "out.js:76 o"},
{(const void*)f4414, "sides.js:10 poly2"},
{(const void*)f4442, "scene.js:229 h4"},
{(const void*)w4458, "crash.js:137 function"},
{(const void*)f4543, "builder.js:72 answer3"}, {(const void*)w4543, "builder.js:72 answer3"},
{(const void*)w4549, "builder.js:90 function"},
{(const void*)w4708, "career.js:366 function"},
{(const void*)w4866, "career.js:865 function"},
{(const void*)w4870, "career.js:866 function"},
{(const void*)w4915, "shoprudy.js:33 function"},
{(const void*)f5142, "shophome.js:41 still9"}, {(const void*)w5142, "shophome.js:41 still9"},
{(const void*)w5151, "shophome.js:52 function"},
{(const void*)w5162, "shophome.js:56 function"},
{(const void*)w5215, "shopshed.js:17 function"},
{(const void*)w5230, "shopshed.js:123 function"},
{(const void*)w5346, "shopshed.js:263 function"},
{(const void*)w5442, "shopacts.js:47 function"},
{(const void*)w5611, "shopbig.js:43 function"},
{(const void*)f5690, "main.js:356 openSheet"}, {(const void*)w5690, "main.js:356 openSheet"},
{(const void*)w5710, "main.js:460 function"},
{(const void*)w5749, "report.js:17 function"},
{(const void*)w5788, "ready.js:10 function"},
{(const void*)w5809, "roadshape.js:21 farOf"},
{(const void*)w5836, "motion.js:76 smear"},
{(const void*)w5923, "draw.js:160 function"},
{(const void*)w6067, "dials2.js:228 back"},
{(const void*)w6126, "dials2.js:373 max"},
{(const void*)w6259, "dials.js:235 pos"},
{(const void*)f6283, "dials.js:283 clip2"},
{(const void*)w6289, "dials.js:298 wing"},
{(const void*)w6318, "dials.js:349 live"},
{(const void*)w6394, "dials.js:447 function"},
{(const void*)w6396, "dials.js:458 lit"},
{(const void*)w6418, "flow.js:20 constructor"},
{(const void*)w6440, "many.js:26 once"},
{(const void*)w7169, "roadfast.js:69 end"},
{(const void*)w7174, "roadfast.js:77 function"},
{(const void*)w7310, "roadhand.js:134 S_"},
{(const void*)w7360, "figure.js:6 tog"},
{(const void*)w7448, "figure.js:97 wai"},
{(const void*)w7454, "figure.js:103 tree"},
{(const void*)w7457, "figure.js:106 pushup"},
{(const void*)w7496, "fauna.js:14 P4"},
{(const void*)w7505, "fauna.js:114 seedOf"},
{(const void*)w7617, "roadyard.js:66 function"},
{(const void*)w7771, "stationlocal.js:39 group"},
{(const void*)w7775, "stationwild.js:5 function"},
{(const void*)w7836, "stationplays.js:92 function"},
{(const void*)w8120, "stationlife.js:257 handcart"},
{(const void*)w8143, "roadsky.js:41 function"},
{(const void*)w8163, "africabeasts.js:78 function"},
{(const void*)w8222, "paint.js:76 function"},
{(const void*)w8263, "carart.js:1265 function"},
{(const void*)w8368, "shopthings.js:1 spanner"},
{(const void*)w8381, "roadage.js:45 holesOf"},
{(const void*)w8496, "cloudpaint.js:89 med"},
{(const void*)w8520, "cloudpaint.js:157 function"},
{(const void*)w8567, "clouds.js:143 function"},
{(const void*)w8803, "shopthings.js:86 function"},
{(const void*)w8865, "shopwrecks.js:4 rest"},
{(const void*)w8923, "outside.js:12 stubs"},
{(const void*)w8967, "light.js:31 function"},
{(const void*)w8990, "light.js:188 swing"},
{(const void*)w9115, "alpssights.js:71 penstock"},
{(const void*)w9168, "alpsvillage.js:32 hex4"},
{(const void*)w9272, "alpslittles.js:7 stall2"},
{(const void*)w9282, "alpslittles.js:25 function"},
{(const void*)w9298, "alpslittles.js:51 milkbench"},
{(const void*)w9309, "alpslittles.js:68 function"},
{(const void*)w9325, "alps.js:9 function"},
{(const void*)w9346, "tow.js:4 P23"},
{(const void*)w9398, "nevadaview.js:90 sunSide"},
{(const void*)w9403, "nevadaview.js:150 shown"},
{(const void*)w9412, "nevadaview.js:175 ghosttown"},
{(const void*)w9472, "nevadaview.js:274 tiedhorse"},
{(const void*)w9586, "nevadaregions.js:6 day4"},
{(const void*)w9812, "nevadalittles.js:36 saltcamp"},
{(const void*)w9930, "nevadalittles.js:186 rvbreak"},
{(const void*)w9938, "nevadacity.js:7 function"},
{(const void*)w10019, "africaplants.js:3 function"},
{(const void*)w10041, "africaplants.js:22 maize"},
{(const void*)w10073, "africaplants.js:32 tuft"},
{(const void*)w10102, "africalittles.js:22 table6"},
{(const void*)w10179, "africalittles.js:80 brassband"},
{(const void*)w10366, "africamarket.js:33 function"},
{(const void*)w10443, "asiaview.js:53 banyan"},
{(const void*)w10495, "asiaview.js:285 karaoke"},
{(const void*)w10497, "asiaview.js:285 function"},
{(const void*)w10504, "asiaview.js:290 function"},
{(const void*)w10538, "asiaview.js:346 waterlights"},
{(const void*)w10571, "asiaplaces.js:9 region"},
{(const void*)w10592, "asiaplaces.js:151 function"},
{(const void*)w10719, "africaplaces.js:132 bowl"},
{(const void*)w10750, "africaplaces.js:164 desertwell"},
{(const void*)w10781, "africaplaces.js:205 runners"},
{(const void*)w10887, "asiabazaar.js:19 function"},
{(const void*)w10930, "asiabazaar.js:66 function"},
{(const void*)w10936, "asiabazaar.js:75 tapthe"},
{(const void*)w11018, "floridaview.js:31 baldcypress"},
{(const void*)w11060, "floridaview.js:166 villa"},
{(const void*)w11150, "floridaview.js:269 vulturemeal"},
{(const void*)w11173, "floridaview.js:295 gatorpond"},
{(const void*)w11267, "floridaplaces.js:197 at14"},
{(const void*)w11271, "floridaplaces.js:202 function"},
{(const void*)w11289, "floridaplaces.js:211 dryport"},
{(const void*)f11388, "floridacity.js:42 r"},
{(const void*)w11408, "florida.js:13 keys"},
{(const void*)w11537, "moonstamp.js:60 sail"},
{(const void*)w11584, "moontown.js:43 function"},
{(const void*)w11696, "mooncity.js:123 look"},
{(const void*)w11728, "mooncity.js:244 function"},
{(const void*)w11774, "moonlockview.js:118 PY"},
{(const void*)w11811, "moonsights.js:54 beaconmast"},
{(const void*)w11847, "moonrest.js:11 doors"},
{(const void*)w11855, "dreamview.js:9 either2"},
{(const void*)w11970, "japankit.js:44 windows2"},
{(const void*)w12045, "japantokyo.js:32 nightTex"},
{(const void*)w12100, "japansights.js:23 konbini"},
{(const void*)w12141, "japanplaces.js:48 teafactory"},
{(const void*)w12142, "japanplaces.js:49 mikan"},
{(const void*)w12171, "japanplaces.js:78 steamfield"},
{(const void*)w12362, "japan.js:6 ridge6"},
{(const void*)w12367, "japan.js:15 bay2"},
{(const void*)w12379, "japan.js:35 function"},
{(const void*)w12383, "japan.js:49 function"},
{(const void*)w12462, "gallery.js:4 dim2"},
{(const void*)w12471, "rails.js:15 function"},
{(const void*)w12585, "sites.js:96 build"},
{(const void*)f12647, "close.js:23 now3"},
{(const void*)w12676, "moon.js:28 over"},
{(const void*)w12693, "moon.js:49 function"},
{(const void*)w12782, "moon.js:118 function"},
{(const void*)f12786, "moon.js:119 rib"},
{(const void*)w12831, "moon.js:145 function"},
{(const void*)w12857, "moon.js:149 function"},
{(const void*)w13036, "tokyo.js:7 clear"},
{(const void*)w13050, "skyline.js:10 function"},
{(const void*)w13083, "scene.js:50 calm_"},
{(const void*)f13183, "scene.js:124 strip4"},
{(const void*)w13238, "scene.js:189 function"},
{(const void*)w13275, "scene.js:231 along"},
{(const void*)w13311, "scene.js:280 function"},
{(const void*)w13366, "pen.js:27 gx"},
{(const void*)w13500, "traffic.js:236 function"},
{(const void*)w13510, "traffic.js:254 nose"},
{(const void*)w13773, "traffic.js:673 first"},
{(const void*)w13842, "eight.js:565 dash"},
{(const void*)w13880, "young.js:20 pane5"},
{(const void*)w14003, "street.js:216 rear"},
{(const void*)f14042, "icons.js:3 t"},
{(const void*)w14063, "icons.js:34 wheelM"},
{(const void*)w14087, "icons.js:338 front"},
{(const void*)w14218, "cars2.js:428 bonnet"},
{(const void*)w14243, "groupc.js:201 draw"},
{(const void*)w14248, "hoods.js:9 gap2"},
{(const void*)w14318, "ends.js:4 function"},
{(const void*)w14413, "mirror.js:12 function"},
{(const void*)w14414, "mirror.js:13 function"},
{(const void*)w14420, "mirror.js:21 function"},
{(const void*)w14427, "mirror.js:26 step"},
{(const void*)w14440, "ride.js:1 KEEP"},
{(const void*)w14458, "herd.js:32 paint"},
{(const void*)w14508, "moonview.js:99 function"},
{(const void*)w14570, "fall.js:15 function"},
{(const void*)w14587, "view.js:11 snowy"},
{(const void*)w14629, "view.js:77 tone"},
{(const void*)w14682, "clocks.js:42 num"},
{(const void*)w14730, "clocks.js:222 function"},
{(const void*)w14750, "clocks.js:268 at14"},
{(const void*)w14861, "eight.js:75 function"},
{(const void*)w14884, "cars3.js:2 crank4"},
{(const void*)w14923, "cab.js:21 css"},
{(const void*)w14973, "heat.js:10 step"},
{(const void*)w15232, "ride.js:52 ahead"},
{(const void*)w15324, "garage.js:23 dyno"},
{(const void*)w15352, "garage.js:64 function"},
{(const void*)w15415, "crowd.js:173 smoke"},
{(const void*)w15488, "surroundlife.js:7 week"},
{(const void*)w15491, "surroundlife.js:9 airy"},
{(const void*)w15503, "surroundlife.js:23 function"},
{(const void*)w15530, "surroundlife.js:51 function"},
{(const void*)w15605, "surroundlife.js:130 function"},
{(const void*)w15754, "surround.js:76 function"},
{(const void*)w15760, "surround.js:82 function"},
{(const void*)w15788, "surround.js:112 function"},
{(const void*)w15800, "surround.js:124 function"},
{(const void*)w15849, "surround.js:165 function"},
{(const void*)w15983, "station.js:127 function"},
{(const void*)w16109, "announcer.js:59 function"},
{(const void*)w16127, "announcer.js:76 function"},
{(const void*)w16178, "stage.js:116 P14"},
{(const void*)w16202, "stage.js:158 desk"},
{(const void*)w16235, "venue.js:35 at"},
{(const void*)f16282, "venue.js:111 Y"},
{(const void*)w16326, "tour.js:5 function"},
{(const void*)w16359, "tour.js:59 lefty"},
{(const void*)w16364, "tour.js:68 cut"},
{(const void*)w16367, "tour.js:73 guests"},
{(const void*)w16554, "career.js:221 mixWear"},
{(const void*)w16715, "career.js:515 week"},
{(const void*)w16812, "career.js:606 function"},
{(const void*)w16816, "career.js:608 function"},
{(const void*)w16912, "career.js:931 function"},
{(const void*)w16921, "career.js:934 function"},
{(const void*)w16953, "career.js:947 function"},
{(const void*)w16986, "career.js:968 function"},
{(const void*)w16990, "career.js:969 function"},
{(const void*)w17033, "careerrun.js:75 wear"},
{(const void*)w17069, "shopyard.js:5 dayOf4"},
{(const void*)w17108, "shoprudy.js:73 function"},
{(const void*)w17114, "shopmarta.js:1 cat"},
{(const void*)w17154, "shopmarta.js:38 function"},
{(const void*)w17509, "shophome.js:77 function"},
{(const void*)w17571, "shophome.js:133 at"},
{(const void*)w17620, "shopshed.js:35 half3"},
{(const void*)w17804, "shoplife.js:25 function"},
{(const void*)w17806, "shoplife.js:25 function"},
{(const void*)w17896, "shoplife.js:56 function"},
{(const void*)w17945, "shopsound.js:22 gain"},
{(const void*)w18135, "shopdeal.js:6 on10"},
{(const void*)w18192, "shopbig.js:5 puff2"},
{(const void*)w18197, "shopbig.js:21 flash3"},
{(const void*)w18212, "shopbig.js:62 play"},
{(const void*)w18247, "shopfilm.js:58 line7"},
{(const void*)w18396, "firstevening.js:109 table"},
{(const void*)w18402, "firstevening.js:129 function"},
{(const void*)w18431, "firstevening.js:170 heap"},
{(const void*)w18498, "tin.js:72 count"},
{(const void*)w18509, "tin.js:94 slips"},
{(const void*)w18531, "tin.js:117 moth"},
{(const void*)w18635, "weekcard.js:94 heardrival"},
{(const void*)w18656, "weekcard.js:106 function"},
{(const void*)w18710, "weekcard.js:140 function"},
{(const void*)w18817, "careerview.js:67 constructor"},
{(const void*)w18861, "careerview.js:134 function"},
{(const void*)w18947, "careerview.js:226 back_"},
{(const void*)g19000, "main.js:78 ask"}, {(const void*)w19000, "main.js:78 ask"},
{(const void*)w19081, "main.js:243 auto2"},
{(const void*)w19172, "main.js:321 function"},
{(const void*)w19180, "main.js:329 onScreen"},
{(const void*)w19224, "main.js:355 footer"},
{(const void*)w19270, "main.js:415 rebuild"},
{(const void*)w19273, "main.js:419 venue"},
{(const void*)w19281, "main.js:420 anim"},
{(const void*)w19293, "main.js:422 function"},
{(const void*)w19305, "main.js:437 keep3"},
{(const void*)w19327, "main.js:442 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
