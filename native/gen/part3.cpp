#include "game.hpp"
// sweep2 9111
Value f11(Value l_8609) { 
double a2_8610 = 0.0;
{ double i_8611 = 0.0; double j_8612 = (num(lengthOf(l_8609, SITE(94))) - 1.0);
for (; ({ double t147 = i_8611; less(Value(t147), lengthOf(l_8609, SITE(95)), 0); }); (void)(j_8612 = ({ const double t145 = i_8611; i_8611 = (t145 + 1.0); t145; }))) {
(void)(a2_8610 = ({ double t151 = a2_8610; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8609, j_8612), 0.0); (num(t148) * num(element(element(l_8609, i_8611), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8609, i_8611), 0.0); (num(t149) * num(element(element(l_8609, j_8612), 1.0))); })); })); }));
} }
return ((a2_8610 < 0.0) ? ({ const Value t152 = l_8609; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8609);
}
// function 12109
Value w114(const Call& c) { (void)c;   const Value q2_9360 = c.fn->held_()[0]; const Value P15_9368 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9360; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9368}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// lug 14889
Value f138(Value P15_9509, double x_9510, double r4_9511, double w_9512, Value small11_9513) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9509; ({ const Value t1810[] = {Value(x_9510), Value(r4_9511), Value(w_9512)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9514 = ({ const Value t1811[] = {Value((x_9510 - (w_9512 / 2.0))), Value(0.0), Value((x_9510 + (w_9512 / 2.0))), Value((2.0 * r4_9511)), Value((w_9512 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9509; ({ const Value t1813[] = {d_9514, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9515 = (truthy(small11_9513) ? 9.0 : 11.0);
{ double i_9516 = 0.0;
for (; (i_9516 < n3_9515); (i_9516 = (i_9516 + 1.0))) {
{
Value y_9517 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9511) - 8.0)), Value((i_9516 / (n3_9515 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9518 = (std::cos((((num(y_9517) / r4_9511) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9509; ({ const Value t1817[] = {glue({TX(89), Value(((x_9510 - (w_9512 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9517) - (k_9518 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9510 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9517, Value(k_9518))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9509; ({ const Value t1821[] = {glue({TX(89), Value(((x_9510 + (w_9512 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9517) - (k_9518 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9510 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9517, Value(k_9518)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9509; ({ const Value t1825[] = {d_9514, Value(0.0), Value((2.0 * r4_9511)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// podend 15652
Value f144(Value P15_9550) { Globals& G = *now_; 
Value d_9551 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9550, d_9551, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9550; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9550; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9550; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// line2 16242
Value f149(Value p_9569, Value shut3_9570) { Globals& G = *now_; 
Value n3_9571 = lengthOf(p_9569, SITE(900));

Value o_9575 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9569, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9569, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9588 = 0.0;
for (; ({ double t2017 = i_9588; less(Value(t2017), (truthy(shut3_9570) ? n3_9571 : Value((num(n3_9571) - 1.0))), 0); }); (i_9588 = (i_9588 + 1.0))) {
{
Value a2_9589 = f150(i_9588, shut3_9570, p_9569, n3_9571); Value b_9590 = f150((i_9588 + 1.0), shut3_9570, p_9569, n3_9571); double l_9591 = (f151(a2_9589, b_9590) / 3.0); Value g_9592 = f152(i_9588, undefined, shut3_9570, p_9569, n3_9571); Value h4_9593 = f152((i_9588 + 1.0), undefined, shut3_9570, p_9569, n3_9571);
(void)(o_9575 = ({ Value t2038 = o_9575; add(t2038, ((!truthy(g_9592) && !truthy(h4_9593)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9590, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9590, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9592) ? ({ Value t2021 = get(a2_9589, NM(7), SITE(905)); add(t2021, Value((num(element(g_9592, 0.0)) * l_9591))); }) : ({ Value t2023 = get(a2_9589, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9590, NM(7), SITE(907)); (num(t2022) - num(get(a2_9589, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9592) ? ({ Value t2025 = get(a2_9589, NM(8), SITE(909)); add(t2025, Value((num(element(g_9592, 1.0)) * l_9591))); }) : ({ Value t2027 = get(a2_9589, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9590, NM(8), SITE(911)); (num(t2026) - num(get(a2_9589, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9593) ? ({ Value t2029 = get(b_9590, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9593, 0.0)) * l_9591)); }) : ({ Value t2031 = get(b_9590, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9590, NM(7), SITE(915)); (num(t2030) - num(get(a2_9589, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9593) ? ({ Value t2033 = get(b_9590, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9593, 1.0)) * l_9591)); }) : ({ Value t2035 = get(b_9590, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9590, NM(8), SITE(919)); (num(t2034) - num(get(a2_9589, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9590, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9590, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9575; add(t2039, (truthy(shut3_9570) ? TX(91) : TX(2))); });
}
// function 19504
Value w181(const Call& c) { (void)c;   const double x02_9785 = num(c.fn->held_()[0]); const double cm_9789 = num(c.fn->held_()[1]); const double W9_9787 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9860 = element(t2564, 0.0); Value r4_9861 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9860) - num(r4_9861)) - 45.0) - x02_9785) / cm_9789)))), Value(Jmin(W9_9787, std::ceil(((num(add(add(wx_9860, r4_9861), Value(45.0))) - x02_9785) / cm_9789))))});
}
// tubeMesh 19876
Value f200(Value S03_10035, Value k0_10036, Value face7_10037, Value n0_10038, Value m0_10039, Value end2_10040) { if (missing(n0_10038)) n0_10038 = Value(8.0); if (missing(m0_10039)) m0_10039 = Value(1.0); if (missing(end2_10040)) end2_10040 = Value(0.7); 


(void)f203(S03_10035, k0_10036, n0_10038, m0_10039, face7_10037, end2_10040);
return undefined;
}
// sweep2 24228
Value f320(Value q2_10871, double w_10872, double al_10873, double d2_10874, Value lit8_10757, Value ctx_10722, double u_10748, Value topL_10753, Value footL_10754, Value lum2_10743, Value fill_10742, Value d_10729, Value base11_10750) { 
for (Walk t4563(lit8_10757); t4563.next();) { Value l_10875 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10875, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10875, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10722; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10722; ({ const Value t4567[] = {Value(((num(element(l_10875, 0.0)) * d2_10874) / u_10748)), Value(((num(element(l_10875, 1.0)) * d2_10874) / u_10748))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10875, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10722, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729); set(ctx_10722, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10872), Value(({ double t4569 = (al_10873 * num(element(l_10875, 2.0))); (t4569 * (truthy(element(l_10875, 5.0)) ? 0.55 : 1.0)); })), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4570 = ctx_10722; ({ const Value t4571[] = {q2_10871}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10722; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ess 48493
Value w663(const Call& c) { (void)c;   const Value d_13373 = c.fn->held_()[0]; Box* over25_13385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13378 = c.fn->held_()[2]; Box* x_13382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13384 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13381 = num(c.fn->held_()[5]); const Value arcs_13379 = c.fn->held_()[6]; Box* psi_13383 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13374 = c.fn->held_()[8]; const Value turn8_13375 = c.fn->held_()[9]; const Value calm2_13380 = c.fn->held_()[10];   
double n3_13421 = (truthy(({ const Value t9903 = d_13373; ({ const Value t9904[] = {Value(0.4)}; invoke(t9903, NM(668), SITE(6148), t9904, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13422 = 0.0;
for (; ((i_13422 < n3_13421) && !truthy(over25_13385->v)); (i_13422 = (i_13422 + 1.0))) {
{
(void)({ double t9907 = ({ Value t9906 = f659(0.72, 1.12, d_13373); (num(t9906) * num(get(F6_13378, NM(58), SITE(6149)))); }); Value t9908 = f659(0.5, 0.95, d_13373); f657(t9907, t9908, (truthy(i_13422) ? (-1.0) : 0.0), F6_13378, side8_13384, d_13373, x_13382, stop2_13381, over25_13385, arcs_13379, psi_13383, L5_13374, turn8_13375, calm2_13380); });
(void)(x_13382->v = ({ Value t9911 = x_13382->v; add(t9911, ({ const Value t9909 = d_13373; ({ const Value t9910[] = {Value(0.0), Value(28.0)}; invoke(t9909, NM(664), SITE(6150), t9910, uint32_t(2)); }); })); }));
}
} }
(void)f660(get(F6_13378, NM(359), SITE(6151)), d_13373, x_13382);
return undefined;
}
// hold4 48665
Value f682(double q2_13599, double m3_13522, double lim9_13510, Value X_13520, Value H7_13526) { Globals& G = *now_; 
{ double i_13600 = 2.0;
for (; (i_13600 < (m3_13522 - 1.0)); (i_13600 = (i_13600 + 1.0))) {
{
double d_13601 = ((lim9_13510 * q2_13599) * ({ Value t10459 = element(X_13520, i_13600); (num(t10459) - num(element(X_13520, (i_13600 - 1.0)))); }));
(void)({ double t10462 = i_13600; ({ const Value t10461 = ({ const Value t10460[] = {element(H7_13526, i_13600), Value((num(element(H7_13526, (i_13600 - 1.0))) - d_13601)), add(element(H7_13526, (i_13600 - 1.0)), Value(d_13601))}; call(G.clamp4_264, undefined, t10460, uint32_t(3)); }); put(H7_13526, Value(t10462), t10461); t10461; }); });
}
} }
{ double i_13602 = (m3_13522 - 2.0);
for (; (i_13602 > 1.0); (i_13602 = (i_13602 - 1.0))) {
{
double d_13603 = ((lim9_13510 * q2_13599) * ({ Value t10464 = element(X_13520, (i_13602 + 1.0)); (num(t10464) - num(element(X_13520, i_13602))); }));
(void)({ double t10467 = i_13602; ({ const Value t10466 = ({ const Value t10465[] = {element(H7_13526, i_13602), Value((num(element(H7_13526, (i_13602 + 1.0))) - d_13603)), add(element(H7_13526, (i_13602 + 1.0)), Value(d_13603))}; call(G.clamp4_264, undefined, t10465, uint32_t(3)); }); put(H7_13526, Value(t10467), t10466); t10466; }); });
}
} }
return undefined;
}
// function 48794
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13502 = c.fn->held_()[0]; Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13688 = c[0]; Value q2_13689 = c[1]; 
return add(a2_13688, Value((({ Value t10533 = get(q2_13689, NM(495), SITE(6522)); less(t10533, get(c2_13502, NM(495), SITE(6523)), 0); }) ? (truthy(f740(q2_13689, TX(622), REG_13436)) ? 2.0 : (truthy(f740(q2_13689, TX(54), REG_13436)) ? Jmax(1.0, Jround((({ double t10532 = ({ Value t10531 = get(q2_13689, NM(207), SITE(6521)); (num(t10531) / G.KM_1467); }); (t10532 / num(f740(q2_13689, TX(54), REG_13436))); }) + 0.15))) : 0.0)) : 0.0)));
}
// lights4 48979
Value f737(Value out10_13826, Value put7_13827, Box* seed2_13433) { Globals& G = *now_; 
Value L5_13828 = get(out10_13826, NM(207), SITE(6626)); Value gap3_13829 = get(get(out10_13826, NM(329), SITE(6627)), NM(98), SITE(6628));
{ Box* x_13830 = box(Value((500.0 + (num(gap3_13829) * (0.3 + (0.5 * num(({ const Value t10669[] = {seed2_13433->v, Value(981.0), get(out10_13826, NM(80), SITE(6629))}; call(G.hash_268, undefined, t10669, uint32_t(3)); })))))))); double k_13831 = 0.0;
for (bool t10668 = false;; t10668 = true) { if (t10668) { x_13830 = box(x_13830->v); (k_13831 = (k_13831 + 1.0));
 } if (!({ Value t10670 = x_13830->v; less(t10670, Value((num(L5_13828) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10671 = get(out10_13826, NM(663), SITE(6630)); ({ const Value t10672[] = {Value(function(w738, "", 1, {Value(reinterpret_cast<uint64_t>(x_13830), 0)}, 2))}; invoke(t10671, NM(73), SITE(6631), t10672, uint32_t(1)); }); }))) {
{
double long4_13833 = (62.0 + (24.0 * num(({ const Value t10673[] = {seed2_13433->v, Value(982.0), get(out10_13826, NM(80), SITE(6632))}; call(G.hash_268, undefined, t10673, uint32_t(3)); })))); double v_13834 = (num(({ const Value t10674 = get(get(out10_13826, NM(329), SITE(6633)), NM(746), SITE(6634)); truthy(t10674) ? t10674 : Value(13.0); })) * 0.95);
(void)({ const Value t10675[] = {TX(644), x_13830->v, made(SHAPE(120), {Value(k_13831), Value(long4_13833), Value((0.52 + (0.12 * num(({ const Value t10676[] = {seed2_13433->v, Value(983.0), get(out10_13826, NM(80), SITE(6635)), Value(k_13831)}; call(G.hash_268, undefined, t10676, uint32_t(4)); }))))), Value(({ double t10678 = (num(x_13830->v) / v_13834); (t10678 + (6.0 * (num(({ const Value t10677[] = {seed2_13433->v, Value(984.0), get(out10_13826, NM(80), SITE(6636)), Value(k_13831)}; call(G.hash_268, undefined, t10677, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13827, undefined, t10675, uint32_t(3)); });
}
}
(void)(x_13830->v = ({ Value t10680 = x_13830->v; add(t10680, Value((num(gap3_13829) * (0.7 + (0.6 * num(({ const Value t10679[] = {seed2_13433->v, Value(985.0), get(out10_13826, NM(80), SITE(6637)), Value(k_13831)}; call(G.hash_268, undefined, t10679, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// kind3 48556
Value f744(Value j_13866, Box* JOURNEYS_13437, Box* seed2_13433) { 
Value n3_13867 = lengthOf(JOURNEYS_13437->v, SITE(6692)); double b_13868 = std::floor((num(j_13866) / num(n3_13867))); Value l_13869 = f742(b_13868, JOURNEYS_13437, seed2_13433); Value last4_13870 = ({ Value t10728 = f742((b_13868 - 1.0), JOURNEYS_13437, seed2_13433); element(t10728, (num(n3_13867) - 1.0)); });
if ((less(n3_13867, Value(2.0), 1) && equal(element(l_13869, 0.0), last4_13870))) {
(void)({ const Value t10729 = listed({element(l_13869, 1.0), element(l_13869, 0.0)}); const Value t10730 = listOf(t10729); ({ const Value t10731 = element(t10730, 0.0); put(l_13869, Value(0.0), t10731); t10731; }); ({ const Value t10732 = element(t10730, 1.0); put(l_13869, Value(1.0), t10732); t10732; }); t10729; });
}
return element(l_13869, (num(j_13866) - (b_13868 * num(n3_13867))));
}
// aboard 49823
Value f847(Value c2_14382, Value o_14383, Value q2_14384, Value T6_14385, double m3_14386) { Globals& G = *now_; 
if (truthy(({ const Value t11576 = get(o_14383, NM(172), SITE(7329)); truthy(t11576) ? t11576 : Value(!truthy(({ const Value t11574 = G.OPEN3_1568; ({ const Value t11575[] = {get(o_14383, NM(152), SITE(7330))}; invoke(t11574, NM(84), SITE(7331), t11575, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14387 = get(o_14383, NM(256), SITE(7332)); double id_14388 = double(i32(num(get(o_14383, NM(80), SITE(7333)))) | i32(0.0)); Value S44_14389 = get(q2_14384, NM(801), SITE(7334));
Value own9_14390 = ({ const Value t11577[] = {({ const Value t11578[] = {get(o_14383, NM(152), SITE(7335)), get(o_14383, NM(148), SITE(7336))}; call(G.sort_1564, undefined, t11578, uint32_t(2)); })}; call(G.rows2_1563, undefined, t11577, uint32_t(1)); });
if (truthy(own9_14390)) {
for (Walk t11579(({ const Value t11581 = ({ Arr* t11580 = array(1); spread(t11580, own9_14390); Value{t11580}; }); ({ const Value t11582[] = {Value(function(w848, "", 2, {}, 2))}; invoke(t11581, NM(78), SITE(7337), t11582, uint32_t(1)); }); })); t11579.next();) { Value p_14393 = t11579.now();
{
(void)({ const Value t11584 = p_14393; Value t11583 = get(t11584, NM(207), SITE(7338)); if (!truthy(t11583)) { t11583 = ({ const Value t11585[] = {get(p_14393, NM(800), SITE(7340)), made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t11585, uint32_t(2)); }); set(t11584, NM(207), t11583, SITE(7339)); } t11583; });
(void)({ Value t11588 = add(Value((id_14388 * 7.0)), ({ const Value t11586 = own9_14390; ({ const Value t11587[] = {p_14393}; invoke(t11586, NM(229), SITE(7341), t11587, uint32_t(1)); }); })); f846(c2_14382, T6_14385, Value(0.0), Value(0.0), t11588, look7_14387, made(SHAPE(137), {Value(0.0), p_14393, Value(m3_14386)})); });
}
}
} else {
(void)({ Value t11590; t11590 = ({ const Value t11592 = ({ Value t11591 = G.RIDE_ALONG_1567; element(t11591, get(o_14383, NM(152), SITE(7342))); }); if (t11592.none()) goto L11589; ({ const Value t11593[] = {Value(function(w849, "", 2, {Value(id_14388), c2_14382, T6_14385, look7_14387, Value(m3_14386)}, 2))}; invoke(t11592, NM(21), SITE(7343), t11593, uint32_t(1)); }); }); L11589: t11590; });
}
if (truthy(({ const Value t11595 = S44_14389; !truthy(t11595) ? t11595 : ({ const Value t11594 = get(q2_14384, NM(255), SITE(7344)); truthy(t11594) ? t11594 : Value(equal(get(o_14383, NM(152), SITE(7345)), TX(679))); }); }))) {
(void)({ Value t11596 = element(S44_14389, 0.0); Value t11597 = element(S44_14389, 1.0); f846(c2_14382, T6_14385, t11596, t11597, Value(id_14388), look7_14387, made(SHAPE(138), {Value(1.0), Value(m3_14386)})); });
}
return undefined;
}
// function 50298
Value w868(const Call& c) { (void)c;     Value x2_14572 = c[0]; 
return x2_14572;
}
// function 50991
Value w880(const Call& c) { (void)c;     Value e_14685 = c[0]; 
return Value((!equal(element(e_14685, 0.0), TX(757)) && !equal(element(e_14685, 0.0), TX(185))));
}
// front 55923
Value f925(Value a2_15118, Value b_15119, Value z_15120, Value tint4_15121) { Globals& G = *now_; 
(void)({ const Value t13141[] = {tint4_15121}; call(G.toned_1797, undefined, t13141, uint32_t(1)); });
return ({ const Value t13142[] = {add(TX(250), ({ Arr* t13143 = array(4); t13143->push(a2_15118); t13143->push(b_15119); t13143->push(z_15120); spread(t13143, tint4_15121); const Value t13143r = call(G.key__1798, undefined, t13143->a, uint32_t(t13143->n)); keep(t13143); t13143r; })), Value(96.0), Value(20.0), Value(function(w926, "", 2, {b_15119, z_15120, a2_15118}, 2))}; call(G.bake_1795, undefined, t13142, uint32_t(4)); });
}
// function 63931
Value w1340(const Call& c) { (void)c;     Value a2_17370 = c[0]; 
return ({ const Value t20570 = a2_17370; ({ const Value t20571[] = {Value(1.0), made(SHAPE(270), {Value(1.7)})}; invoke(t20570, NM(143), SITE(12978), t20571, uint32_t(2)); }); });
}
// function 65055
Value w1536(const Call& c) { (void)c;     Value a2_17775 = c[0]; 
return ({ const Value t23053 = a2_17775; ({ const Value t23054[] = {Value(1.0)}; invoke(t23053, NM(143), SITE(14641), t23054, uint32_t(1)); }); });
}
// function 65204
Value w1556(const Call& c) { (void)c;     Value b_17822 = c[0]; 
return ({ const Value t23422 = b_17822; invoke(t23422, NM(143), SITE(14884), nullptr, uint32_t(0)); });
}
// function 65293
Value w1561(const Call& c) { (void)c;   const Value a2_17841 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17841, NM(1158), SITE(15027))) && !truthy(get(a2_17841, NM(664), SITE(15028)))));
}
// function 67301
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18450 = c[0]; 
Value a2_18451 = ({ const Value t27832 = S44_18450; ({ const Value t27833[] = {({ const Value t27834 = S44_18450; ({ const Value t27835[] = {TX(1119), TX(1368)}; invoke(t27834, NM(1128), SITE(17817), t27835, uint32_t(2)); }); }), TX(13)}; invoke(t27832, NM(1129), SITE(17818), t27833, uint32_t(2)); }); });
(void)({ const Value t27836 = ({ 0.0; undefined; }); set(a2_18451, NM(84), t27836, SITE(17819)); t27836; });
(void)(co_await Each{({ const Value t27837 = a2_18451; ({ const Value t27838[] = {get(G.WC_2107, NM(1073), SITE(17820)), Value(24.2), G.slow2_2145}; invoke(t27837, NM(1127), SITE(17821), t27838, uint32_t(3)); }); })});
(void)({ const bool t27839 = true; set(a2_18451, NM(1158), Value(t27839), SITE(17822)); t27839; });
(void)(co_await Each{({ const Value t27840 = S44_18450; ({ const Value t27841[] = {Value(8.0)}; invoke(t27840, NM(1069), SITE(17823), t27841, uint32_t(1)); }); })});
(void)({ const Value t27842 = S44_18450; ({ const Value t27843[] = {TX(1506), Value((-20.0)), f1755(S44_18450)}; invoke(t27842, NM(1113), SITE(17824), t27843, uint32_t(3)); }); });
Value b_18452 = ({ const Value t27844 = S44_18450; ({ const Value t27845[] = {TX(1342), TX(13)}; invoke(t27844, NM(1129), SITE(17825), t27845, uint32_t(2)); }); }); Value c2_18453 = ({ const Value t27846 = S44_18450; ({ const Value t27847[] = {TX(1126), TX(9)}; invoke(t27846, NM(1129), SITE(17826), t27847, uint32_t(2)); }); });
(void)({ const Value t27848 = ({ 0.0; undefined; }); set(b_18452, NM(84), t27848, SITE(17827)); t27848; });
(void)({ const Value t27849 = TX(597); set(c2_18453, NM(84), t27849, SITE(17828)); t27849; });
(void)(co_await Each{({ const Value t27850 = b_18452; ({ const Value t27851[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17829))) - 1.0)), Value(24.2), G.slow2_2145}; invoke(t27850, NM(1127), SITE(17830), t27851, uint32_t(3)); }); })});
(void)({ const double t27852 = 1.0; set(b_18452, NM(370), Value(t27852), SITE(17831)); t27852; });
(void)(co_await Each{({ const Value t27853 = b_18452; ({ const Value t27854[] = {TX(1209), Value(2.0)}; invoke(t27853, NM(1131), SITE(17832), t27854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27855 = b_18452; ({ const Value t27856[] = {TX(1237), Value(2.0)}; invoke(t27855, NM(1131), SITE(17833), t27856, uint32_t(2)); }); })});
(void)({ const Value t27857 = S44_18450; ({ const Value t27858[] = {TX(1520), Value((-24.0)), b_18452}; invoke(t27857, NM(1113), SITE(17834), t27858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27859 = c2_18453; ({ const Value t27860[] = {add(get(G.WC_2107, NM(1073), SITE(17835)), Value(1.1)), Value(24.2), G.slow2_2145}; invoke(t27859, NM(1127), SITE(17836), t27860, uint32_t(3)); }); })});
(void)({ const double t27861 = (-1.0); set(c2_18453, NM(370), Value(t27861), SITE(17837)); t27861; });
(void)(co_await Each{({ const Value t27862 = c2_18453; ({ const Value t27863[] = {TX(117), Value(5.0)}; invoke(t27862, NM(1131), SITE(17838), t27863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27864 = c2_18453; ({ const Value t27865[] = {TX(1209), Value(1.6)}; invoke(t27864, NM(1131), SITE(17839), t27865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27866 = c2_18453; ({ const Value t27867[] = {TX(1212), Value(1.4)}; invoke(t27866, NM(1131), SITE(17840), t27867, uint32_t(2)); }); })});
(void)({ const Value t27868 = S44_18450; ({ const Value t27869[] = {TX(1583), Value((-20.0)), c2_18453}; invoke(t27868, NM(1113), SITE(17841), t27869, uint32_t(3)); }); });
(void)({ const bool t27870 = false; set(a2_18451, NM(1158), Value(t27870), SITE(17842)); t27870; });
(void)({ const double t27871 = 24.2; set(a2_18451, NM(493), Value(t27871), SITE(17843)); t27871; });
(void)({ const Value t27872 = get(G.WC_2107, NM(1073), SITE(17844)); set(a2_18451, NM(7), t27872, SITE(17845)); t27872; });
(void)(co_await Each{({ const Value t27873 = S44_18450; ({ const Value t27874[] = {({ const Value t27875 = a2_18451; ({ const Value t27876[] = {TX(286), Value(2.0)}; invoke(t27875, NM(1131), SITE(17846), t27876, uint32_t(2)); }); }), ({ const Value t27877 = b_18452; ({ const Value t27878[] = {TX(1428), Value(2.0)}; invoke(t27877, NM(1131), SITE(17847), t27878, uint32_t(2)); }); }), ({ const Value t27879 = c2_18453; ({ const Value t27880[] = {TX(1364), Value(2.0)}; invoke(t27879, NM(1131), SITE(17848), t27880, uint32_t(2)); }); })}; invoke(t27873, NM(292), SITE(17849), t27874, uint32_t(3)); }); })});
(void)({ const Value t27881 = S44_18450; ({ const Value t27882[] = {TX(1488), Value((-20.0)), b_18452}; invoke(t27881, NM(1113), SITE(17850), t27882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27883 = S44_18450; ({ const Value t27884[] = {({ const Value t27885 = a2_18451; ({ const Value t27886[] = {Value((-1.0)), G.slow2_2145}; invoke(t27885, NM(143), SITE(17851), t27886, uint32_t(2)); }); }), ({ const Value t27887 = b_18452; ({ const Value t27888[] = {Value((-1.0)), G.slow2_2145}; invoke(t27887, NM(143), SITE(17852), t27888, uint32_t(2)); }); }), ({ const Value t27889 = c2_18453; ({ const Value t27890[] = {Value(1.0), G.slow2_2145}; invoke(t27889, NM(143), SITE(17853), t27890, uint32_t(2)); }); })}; invoke(t27883, NM(292), SITE(17854), t27884, uint32_t(3)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 71810
Value f1931(double T6_19039, Value q2_18987, Value o_18986, Value c2_18981) { 
double L5_19040 = (({ Value t30225 = get(q2_18987, NM(226), SITE(19557)); (num(t30225) - num(element(get(q2_18987, NM(124), SITE(19558)), 1.0))); }) * 0.96); Value e_19041 = ({ const Value t30226 = get(o_18986, NM(990), SITE(19559)); truthy(t30226) ? t30226 : Value(0.0); }); Value a2_19042 = (truthy(get(q2_18987, NM(162), SITE(19560))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19040 * 0.12))}), listed({Value(0.1), Value((L5_19040 * 0.55))}), listed({Value(0.14), Value((L5_19040 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19040 * 0.22))}), listed({Value(0.1), Value((L5_19040 * 0.62))}), listed({Value(0.16), Value(L5_19040)})}));
(void)({ const Value t30227 = c2_18981; invoke(t30227, NM(119), SITE(19561), nullptr, uint32_t(0)); });
(void)({ const Value t30228 = c2_18981; ({ Arr* t30229 = array(1); spread(t30229, element(a2_19042, 0.0)); const Value t30229r = invoke(t30228, NM(326), SITE(19562), t30229->a, uint32_t(t30229->n)); keep(t30229); t30229r; }); });
if (truthy(({ const bool t30230 = less(e_19041, Value(0.5), 1); !t30230 ? Value(t30230) : get(q2_18987, NM(162), SITE(19563)); }))) {
{
(void)({ const Value t30231 = c2_18981; ({ const Value t30232[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_18987, NM(124), SITE(19564)), 1.0))) + 0.14))}; invoke(t30231, NM(338), SITE(19565), t30232, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30233 = c2_18981; ({ const Value t30234[] = {element(element(a2_19042, 1.0), 0.0), element(element(a2_19042, 1.0), 1.0), element(element(a2_19042, 2.0), 0.0), element(element(a2_19042, 2.0), 1.0)}; invoke(t30233, NM(327), SITE(19566), t30234, uint32_t(4)); }); });
(void)({ const Value t30235 = c2_18981; ({ const Value t30236[] = {Value((num(element(element(a2_19042, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19042, 3.0), 1.0)) * 0.86)), element(element(a2_19042, 3.0), 0.0), element(element(a2_19042, 3.0), 1.0)}; invoke(t30235, NM(327), SITE(19567), t30236, uint32_t(4)); }); });
}
}
(void)({ const double t30237 = T6_19039; set(c2_18981, NM(290), Value(t30237), SITE(19568)); t30237; });
(void)({ const Value t30238 = c2_18981; invoke(t30238, NM(291), SITE(19569), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30239 = less(e_19041, Value(0.5), 1); !t30239 ? Value(t30239) : get(q2_18987, NM(162), SITE(19571)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_18987, NM(124), SITE(19570)), 1.0))) + 0.1))}) : element(a2_19042, 3.0));
}
// function 71882
Value w1936(const Call& c) { (void)c;   const Value q2_18987 = c.fn->held_()[0]; const double W9_19067 = num(c.fn->held_()[1]); const Value o_18986 = c.fn->held_()[2]; const Value c2_18981 = c.fn->held_()[3];   
return f1931(((truthy(get(q2_18987, NM(162), SITE(19620))) ? 0.05 : 0.12) + W9_19067), q2_18987, o_18986, c2_18981);
}
// put7 74511
Value f1995(Value r4_19979, Value kind3_19980, Value id_19981, double seed2_19982, Value z_19983, Value m3_19984, Value X_19985, Value ww_19986, Value hh_19987, Value alt_19988, Value come_19989, Value op_19990, Value p_19991, Value plane2_19992, Value t1_19993, Value g_19994, Value f3_19863, Value yh_19862, Value dz_19864, Value box11_19859, double soon2_19883, Value right2_19860, Value here3_19868, double clear2_19875, Value L5_19858, Value H7_19871, Value K2_19856, Value cx_19873, Value stay_19877, Value rain2_19876, Value carX_19870, Box* SPOT2_19899, Box* drawn2_19887, Value time_19867, Value c2_19857) { Globals& G = *now_; 
Value W9_19995 = undefined; Value T6_19996 = undefined; Value y02_19997 = undefined; Value grow3_19998 = Value(1.0);
if (truthy(plane2_19992)) {
{
(void)(W9_19995 = plane2_19992);
(void)(T6_19996 = Value(((num(t1_19993) - num(element(get(r4_19979, NM(174), SITE(20794)), 0.0))) * num(f3_19863))));
(void)(y02_19997 = Value((num(yh_19862) - (num(element(get(r4_19979, NM(174), SITE(20795)), 0.0)) * num(f3_19863)))));
}
} else {
{
(void)(grow3_19998 = (truthy(({ const Value t32191 = get(r4_19979, NM(1301), SITE(20796)); truthy(t32191) ? t32191 : g_19994; })) ? Value(1.0) : ({ const Value t32190[] = {Value(0.62), Value(1.0), come_19989}; call(G.mix3_265, undefined, t32190, uint32_t(3)); })));
(void)(W9_19995 = Value((num(ww_19986) * num(m3_19984))));
(void)(T6_19996 = Value((num(W9_19995) * num(hh_19987))));
(void)(y02_19997 = Value((num(yh_19862) - ({ double t32192 = (num(alt_19988) * num(f3_19863)); (t32192 / num(add(z_19983, dz_19864))); }))));
}
}
double W1_19999 = ({ Value t32193 = W9_19995; (num(t32193) * num(grow3_19998)); }); double T1_20000 = ({ Value t32194 = T6_19996; (num(t32194) * num(grow3_19998)); }); double x02_20001 = (num(X_19985) - (W1_19999 / 2.0)); Value x12_20002 = add(X_19985, Value((W1_19999 / 2.0)));
if ((less(x12_20002, Value((num(get(box11_19859, NM(7), SITE(20797))) - soon2_19883)), 0) || less(Value(x02_20001), add(right2_19860, Value(soon2_19883)), 1))) {
return undefined;
}
if ((less(Value((num(y02_19997) - T1_20000)), yh_19862, 1) || ({ Value t32195 = y02_19997; less(t32195, Value((num(get(box11_19859, NM(8), SITE(20798))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20003 = (equal(kind3_19980, TX(1797)) || equal(kind3_19980, TX(1801))); Value res_20004 = ({ const Value t32196 = get(r4_19979, NM(1312), SITE(20799)); truthy(t32196) ? t32196 : Value((equal(element(G.KIN3_2321, kind3_19980), TX(1807)) ? 1.7 : (truthy(plane2_19992) ? 0.95 : 1.25))); }); Value cw_20005 = ({ const Value t32197[] = {Value((num(W9_19995) * num(res_20004))), Value((equal(kind3_19980, TX(1808)) ? 1024.0 : (truthy(plane2_19992) ? 576.0 : 512.0)))}; call(G.side4_2323, undefined, t32197, uint32_t(2)); }); Value ch2_20006 = ({ const Value t32198[] = {Value(({ double t32199 = (num(T6_19996) * num(res_20004)); (t32199 * (num(cw_20005) / Jmax(1.0, (num(W9_19995) * num(res_20004))))); })), Value(384.0)}; call(G.side4_2323, undefined, t32198, uint32_t(2)); }); double seen4_20007 = ({ double t32201 = Jmax(0.02, (Jmin(num(x12_20002), num(right2_19860)) - Jmax(x02_20001, num(get(box11_19859, NM(7), SITE(20800)))))); (t32201 * Jmin(T1_20000, ({ Value t32200 = y02_19997; (num(t32200) - num(get(box11_19859, NM(8), SITE(20801)))); }))); });
Value tm_20008 = ({ const Value t32202[] = {Value(({ double t32203 = ((num(y02_19997) - (T1_20000 * 0.5)) - num(yh_19862)); (t32203 / (-num(f3_19863))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32202, uint32_t(3)); }); double far8_20009 = (1.0 - std::exp(({ double t32205 = (-num(z_19983)); (t32205 / Jmax(3000.0, (num(({ const Value t32204 = get(here3_19868, NM(531), SITE(20802)); truthy(t32204) ? t32204 : Value(40000.0); })) * 1.9))); })));
double al_20010 = ({ double t32214 = ({ double t32211 = ((num(op_19990) * num((truthy(g_19994) ? Value(({ Value t32208 = ({ const Value t32206[] = {get(g_19994, NM(296), SITE(20803)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32206, uint32_t(3)); }); (num(t32208) * num(({ const Value t32207[] = {get(g_19994, NM(116), SITE(20804)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32207, uint32_t(3)); }))); })) : (truthy(({ const Value t32210 = plane2_19992; truthy(t32210) ? t32210 : get(r4_19979, NM(1301), SITE(20805)); })) ? come_19989 : ({ const Value t32209[] = {come_19989, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32209, uint32_t(3)); }))))) * clear2_19875); (t32211 * (1.0 - ((great3_20003 ? 0.12 : (equal(kind3_19980, TX(1806)) ? 0.0 : (equal(element(G.KIN3_2321, kind3_19980), TX(1809)) ? 0.1 : (equal(element(G.KIN3_2321, kind3_19980), TX(1807)) ? 0.24 : 0.45)))) * far8_20009))); }); (t32214 * (equal(kind3_19980, TX(1806)) ? 1.0 : (truthy(({ const Value t32213 = get(r4_19979, NM(1301), SITE(20808)); !truthy(t32213) ? t32213 : Value(less(get(L5_19858, NM(607), SITE(20809)), Value(0.0), 1)); })) ? (1.0 - ({ double t32212 = (0.45 * num(get(L5_19858, NM(607), SITE(20806)))); (t32212 * (1.0 - num(get(L5_19858, NM(606), SITE(20807))))); })) : 1.0))); });
Value q2_20011 = ({ const Value t32215 = H7_19871; ({ const Value t32216[] = {id_19981, kind3_19980, cw_20005, ch2_20006, Value(seed2_19982), p_19991, Value(((seen4_20007 > 0.0) ? seen4_20007 : 0.01)), made(SHAPE(389), {L5_19858, K2_19856, Value(al_20010), (truthy(g_19994) ? Value(({ Value t32217 = get(g_19994, NM(296), SITE(20810)); (num(t32217) * G.FORMS3_2331); })) : ({ 0.0; undefined; })), (truthy(g_19994) ? ({ const Value t32218[] = {Value(((0.9 - num(get(g_19994, NM(116), SITE(20811)))) * 2.0))}; call(G.clamp4_264, undefined, t32218, uint32_t(1)); }) : Value(0.0)), ({ const Value t32219[] = {Value(((num(X_19985) - num(cx_19873)) / num(f3_19863))), Value((-(truthy(stay_19877) ? 3.0 : 1.2))), Value((truthy(stay_19877) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32219, uint32_t(3)); }), tm_20008, get(r4_19979, NM(1301), SITE(20812)), (truthy(get(r4_19979, NM(1301), SITE(20813))) ? Value(0.0) : ({ const Value t32220[] = {Value(({ double t32222 = (0.9 * num(({ const Value t32221[] = {rain2_19876, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32221, uint32_t(3)); }))); (t32222 + (equal(kind3_19980, TX(1797)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32220, uint32_t(1)); })), ({ const Value t32223[] = {Value(({ double t32224 = ((great3_20003 ? 0.42 : (equal(element(G.KIN3_2321, kind3_19980), TX(1809)) ? 0.34 : (equal(element(G.KIN3_2321, kind3_19980), TX(1807)) ? 0.46 : 0.62))) * far8_20009); (t32224 * (truthy(get(r4_19979, NM(1301), SITE(20814))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32223, uint32_t(1)); })}), Value(((great3_20003 && ({ Value t32225 = get(H7_19871, NM(126), SITE(20815)); less(t32225, get(H7_19871, NM(1314), SITE(20816)), 0); })) ? 40.0 : 1.0))}; invoke(t32215, NM(75), SITE(20817), t32216, uint32_t(9)); }); });
if (((!truthy(q2_20011) || less(x12_20002, get(box11_19859, NM(7), SITE(20818)), 0)) || less(Value(x02_20001), right2_19860, 1))) {
return undefined;
}
if ((al_20010 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32229 = ({ Value t32227; t32227 = ({ const Value t32228 = stay_19877; if (t32228.none()) goto L32226; get(t32228, NM(100), SITE(20819)); }); L32226: t32227; }); !truthy(t32229) ? t32229 : Value(!truthy(plane2_19992)); }))) {
{
(void)({ const Value t32230 = get(stay_19877, NM(100), SITE(20820)); ({ const Value t32231[] = {made(SHAPE(390), {id_19981, q2_20011, Value(((num(X_19985) - num(carX_19870)) / num(f3_19863))), add(z_19983, dz_19864), alt_19988, Value((num(ww_19986) * num(grow3_19998))), Value(({ double t32232 = (num(ww_19986) * num(hh_19987)); (t32232 * num(grow3_19998)); })), Value(al_20010), get(SPOT2_19899->v, NM(124), SITE(20821)), get(SPOT2_19899->v, NM(527), SITE(20822)), Value((equal(kind3_19980, TX(1797)) && less(get(g_19994, NM(296), SITE(20823)), Value(0.95), 1))), kind3_19980})}; invoke(t32230, NM(2), SITE(20824), t32231, uint32_t(1)); }); });
(void)({ const Value t32233 = get(H7_19871, NM(446), SITE(20825)); ({ const Value t32234[] = {listed({q2_20011, Value(x02_20001), Value((num(y02_19997) - T1_20000)), Value(W1_19999), Value(T1_20000), Value(al_20010)})}; invoke(t32233, NM(2), SITE(20826), t32234, uint32_t(1)); }); });
if (great3_20003) {
(void)({ const Value t32235 = get(H7_19871, NM(1287), SITE(20827)); ({ const Value t32236[] = {listed({kind3_19980, Value(x02_20001), Value(W1_19999), Value(al_20010), id_19981, Value((T1_20000 * num((truthy(g_19994) ? ({ const Value t32237[] = {Value(0.24), Value(1.0), get(g_19994, NM(296), SITE(20828))}; call(G.mix3_265, undefined, t32237, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32235, NM(2), SITE(20829), t32236, uint32_t(1)); }); });
}
(drawn2_19887->v = Value((num(drawn2_19887->v) + 1.0)));
return undefined;
}
}
Value on14_20012 = ({ const Value t32238[] = {Value(({ double t32239 = (num(time_19867) - num(get(q2_20011, NM(1316), SITE(20830)))); (t32239 / G.VEIL_2330); }))}; call(G.clamp4_264, undefined, t32238, uint32_t(1)); });
if (truthy(({ const Value t32240 = get(q2_20011, NM(1317), SITE(20831)); !truthy(t32240) ? t32240 : Value(less(on14_20012, Value(1.0), 3)); }))) {
{
(void)({ const Value t32241 = H7_19871; ({ const Value t32242[] = {get(q2_20011, NM(1317), SITE(20832))}; invoke(t32241, NM(735), SITE(20833), t32242, uint32_t(1)); }); });
(void)({ const Value t32243 = null; set(q2_20011, NM(1317), t32243, SITE(20834)); t32243; });
}
}
if (truthy(({ Value t32245; t32245 = ({ const Value t32246 = get(q2_20011, NM(1317), SITE(20835)); if (t32246.none()) goto L32244; get(t32246, NM(907), SITE(20836)); }); L32244: t32245; }))) {
{
(void)({ const double t32248 = (al_20010 * (1.0 - num(({ const Value t32247[] = {on14_20012, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32247, uint32_t(3)); })))); set(c2_19857, NM(30), Value(t32248), SITE(20837)); t32248; });
double t_20015 = f1996(get(q2_20011, NM(1317), SITE(20838)), plane2_19992, r4_19979, f3_19863, T1_20000);
(void)({ const Value t32249 = c2_19857; ({ const Value t32250[] = {get(get(q2_20011, NM(1317), SITE(20839)), NM(907), SITE(20840)), Value(x02_20001), Value((num(y02_19997) - t_20015)), Value(W1_19999), Value(t_20015)}; invoke(t32249, NM(47), SITE(20841), t32250, uint32_t(5)); }); });
}
}
(void)({ const double t32252 = (al_20010 * num(({ const Value t32251[] = {on14_20012, Value(0.0), Value((truthy(get(q2_20011, NM(1317), SITE(20842))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32251, uint32_t(3)); }))); set(c2_19857, NM(30), Value(t32252), SITE(20843)); t32252; });
{
double t_20016 = f1996(q2_20011, plane2_19992, r4_19979, f3_19863, T1_20000);
(void)({ const Value t32253 = c2_19857; ({ const Value t32254[] = {get(q2_20011, NM(907), SITE(20844)), Value(x02_20001), Value((num(y02_19997) - t_20016)), Value(W1_19999), Value(t_20016)}; invoke(t32253, NM(47), SITE(20845), t32254, uint32_t(5)); }); });
}
(drawn2_19887->v = Value((num(drawn2_19887->v) + 1.0)));
if (!equal(element(G.KIN3_2321, kind3_19980), TX(1810))) {
(void)({ const Value t32255 = get(H7_19871, NM(446), SITE(20846)); ({ const Value t32256[] = {listed({q2_20011, Value(x02_20001), Value(({ Value t32257 = y02_19997; (num(t32257) - f1996(q2_20011, plane2_19992, r4_19979, f3_19863, T1_20000)); })), Value(W1_19999), Value(f1996(q2_20011, plane2_19992, r4_19979, f3_19863, T1_20000)), Value(al_20010)})}; invoke(t32255, NM(2), SITE(20847), t32256, uint32_t(1)); }); });
}
if (great3_20003) {
(void)({ const Value t32258 = get(H7_19871, NM(1287), SITE(20848)); ({ const Value t32259[] = {listed({kind3_19980, Value(x02_20001), Value(W1_19999), Value((al_20010 * num(({ const Value t32260[] = {on14_20012, Value(0.0), Value((truthy(get(q2_20011, NM(1317), SITE(20849))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32260, uint32_t(3)); })))), id_19981, Value((T1_20000 * num((truthy(g_19994) ? ({ const Value t32261[] = {Value(0.24), Value(1.0), get(g_19994, NM(296), SITE(20850))}; call(G.mix3_265, undefined, t32261, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32258, NM(2), SITE(20851), t32259, uint32_t(1)); }); });
}
if ((equal(kind3_19980, TX(1797)) && less(({ Value t32263; t32263 = ({ const Value t32264 = g_19994; if (t32264.none()) goto L32262; get(t32264, NM(296), SITE(20852)); }); L32262: t32263; }), Value(0.95), 1))) {
(void)({ double t32265 = Jmod(num(id_19981), 100000.0); f2002(K2_19856, H7_19871, q2_20011, t32265, x02_20001, (num(y02_19997) - T1_20000), W1_19999, T1_20000, al_20010); });
}
return undefined;
}
// function 80001
Value w2173(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21269 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21270 = c[0]; 
return ({ Value t34460 = ({ const Value t34458[] = {q2_21270}; call(G.base_295, undefined, t34458, uint32_t(1)); }); add(t34460, Value(({ double t34459 = G.LANE_288; (t34459 * (num(l_21269->v) - 0.5)); }))); });
}
// function 80197
Value w2218(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21441 = truthy(c.fn->held_()[0]); const double X0_21446 = num(c.fn->held_()[1]); const double soft9_21437 = num(c.fn->held_()[2]); const double W9_21444 = num(c.fn->held_()[3]); const Value hx7_21442 = c.fn->held_()[4]; const double Y0_21447 = num(c.fn->held_()[5]); const double Hh_21445 = num(c.fn->held_()[6]); const Value css12_21410 = c.fn->held_()[7]; const Value mixc18_21411 = c.fn->held_()[8]; const Value BLACK23_21416 = c.fn->held_()[9]; const Value c2_21406 = c.fn->held_()[10]; const double r4_21448 = num(c.fn->held_()[11]); const Value L5_21412 = c.fn->held_()[12]; const Value now4_21425 = c.fn->held_()[13];  Value k_21449 = c[0]; Value n3_21450 = c[1]; 
Value cx_21451 = (flat12_21441 ? Value(((X0_21446 + (soft9_21437 / 2.0)) + ((W9_21444 * num(add(n3_21450, Value(0.5)))) / 3.0))) : hx7_21442); double cy_21452 = (flat12_21441 ? (Y0_21447 + (Hh_21445 / 2.0)) : (Y0_21447 + ((Hh_21445 * num(add(n3_21450, Value(0.5)))) / 3.0))); bool on14_21453 = f2215(k_21449, now4_21425);
(void)({ const Value t34678 = (on14_21453 ? ({ const Value t34675[] = {element(G.LAMP3_2545, k_21449)}; call(css12_21410, undefined, t34675, uint32_t(1)); }) : ({ const Value t34676[] = {({ const Value t34677[] = {element(G.LAMP3_2545, k_21449), BLACK23_21416, Value(0.82)}; call(mixc18_21411, undefined, t34677, uint32_t(3)); })}; call(css12_21410, undefined, t34676, uint32_t(1)); })); set(c2_21406, NM(27), t34678, SITE(22361)); t34678; });
(void)({ const Value t34679 = c2_21406; invoke(t34679, NM(119), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34680 = c2_21406; ({ const Value t34681[] = {cx_21451, Value(cy_21452), Value(r4_21448), Value(0.0), Value(7.0)}; invoke(t34680, NM(275), SITE(22363), t34681, uint32_t(5)); }); });
(void)({ const Value t34682 = c2_21406; invoke(t34682, NM(204), SITE(22364), nullptr, uint32_t(0)); });
if (on14_21453) {
{
double R6_21454 = (r4_21448 * (3.0 + (4.5 * num(get(L5_21412, NM(65), SITE(22365)))))); Value g_21455 = ({ const Value t34683 = c2_21406; ({ const Value t34684[] = {cx_21451, Value(cy_21452), Value(0.0), cx_21451, Value(cy_21452), Value(R6_21454)}; invoke(t34683, NM(44), SITE(22366), t34684, uint32_t(6)); }); });
(void)({ const Value t34685 = g_21455; ({ const Value t34686[] = {Value(0.0), ({ const Value t34687[] = {element(G.LAMP3_2545, k_21449), Value(0.55)}; call(css12_21410, undefined, t34687, uint32_t(2)); })}; invoke(t34685, NM(45), SITE(22367), t34686, uint32_t(2)); }); });
(void)({ const Value t34688 = g_21455; ({ const Value t34689[] = {Value(0.4), ({ const Value t34690[] = {element(G.LAMP3_2545, k_21449), Value(0.2)}; call(css12_21410, undefined, t34690, uint32_t(2)); })}; invoke(t34688, NM(45), SITE(22368), t34689, uint32_t(2)); }); });
(void)({ const Value t34691 = g_21455; ({ const Value t34692[] = {Value(1.0), ({ const Value t34693[] = {element(G.LAMP3_2545, k_21449), Value(0.0)}; call(css12_21410, undefined, t34693, uint32_t(2)); })}; invoke(t34691, NM(45), SITE(22369), t34692, uint32_t(2)); }); });
(void)({ const Value t34694 = g_21455; set(c2_21406, NM(27), t34694, SITE(22370)); t34694; });
(void)({ const Value t34695 = c2_21406; ({ const Value t34696[] = {Value((num(cx_21451) - R6_21454)), Value((cy_21452 - R6_21454)), Value((2.0 * R6_21454)), Value((2.0 * R6_21454))}; invoke(t34695, NM(46), SITE(22371), t34696, uint32_t(4)); }); });
}
}
return undefined;
}
// tailGlow 81109
Value f2254(Value K2_21974, double x_21975, double y_21976, double m3_21977, Value a2_21978, Value wet7_21979) { if (missing(wet7_21979)) wet7_21979 = Value(0.0); 
const Value t35699 = K2_21974; needObject(t35699); Value c2_21980 = get(t35699, NM(186), SITE(22745)); Value css12_21981 = get(t35699, NM(555), SITE(22746)); Value RED22_21982 = get(t35699, NM(1445), SITE(22747)); Value glare2_21983 = get(t35699, NM(1444), SITE(22748)); double A3_21984 = (num(a2_21978) * (0.1 + (0.34 * num(glare2_21983)))); double R6_21985 = ((2.6 + (2.2 * num(wet7_21979))) * m3_21977);
(void)({ const Value t35700 = c2_21980; invoke(t35700, NM(35), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35701 = c2_21980; ({ const Value t35702[] = {Value((x_21975 - (0.35 * R6_21985))), Value((y_21976 + (0.05 * m3_21977)))}; invoke(t35701, NM(187), SITE(22750), t35702, uint32_t(2)); }); });
(void)({ const Value t35703 = c2_21980; ({ const Value t35704[] = {Value(1.0), Value(0.2)}; invoke(t35703, NM(188), SITE(22751), t35704, uint32_t(2)); }); });
Value g_21986 = ({ const Value t35705 = c2_21980; ({ const Value t35706[] = {Value((0.3 * R6_21985)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_21985)}; invoke(t35705, NM(44), SITE(22752), t35706, uint32_t(6)); }); });
(void)({ const Value t35707 = g_21986; ({ const Value t35708[] = {Value(0.0), ({ const Value t35709[] = {RED22_21982, Value(A3_21984)}; call(css12_21981, undefined, t35709, uint32_t(2)); })}; invoke(t35707, NM(45), SITE(22753), t35708, uint32_t(2)); }); });
(void)({ const Value t35710 = g_21986; ({ const Value t35711[] = {Value(0.4), ({ const Value t35712[] = {RED22_21982, Value((A3_21984 * 0.38))}; call(css12_21981, undefined, t35712, uint32_t(2)); })}; invoke(t35710, NM(45), SITE(22754), t35711, uint32_t(2)); }); });
(void)({ const Value t35713 = g_21986; ({ const Value t35714[] = {Value(1.0), ({ const Value t35715[] = {RED22_21982, Value(0.0)}; call(css12_21981, undefined, t35715, uint32_t(2)); })}; invoke(t35713, NM(45), SITE(22755), t35714, uint32_t(2)); }); });
(void)({ const Value t35716 = g_21986; set(c2_21980, NM(27), t35716, SITE(22756)); t35716; });
(void)({ const Value t35717 = c2_21980; invoke(t35717, NM(119), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_21980; ({ const Value t35719[] = {Value(0.0), Value(0.0), Value(R6_21985), Value(0.0), Value(7.0)}; invoke(t35718, NM(275), SITE(22758), t35719, uint32_t(5)); }); });
(void)({ const Value t35720 = c2_21980; invoke(t35720, NM(204), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35721 = c2_21980; invoke(t35721, NM(40), SITE(22760), nullptr, uint32_t(0)); });
(void)({ Value t35722 = made(SHAPE(421), {c2_21980, css12_21981, Value((0.16 + (0.84 * num(get(K2_21974, NM(1205), SITE(22761))))))}); double t35723 = ((1.2 + (1.6 * num(get(K2_21974, NM(1205), SITE(22762))))) * m3_21977); f2251(t35722, Value(x_21975), (y_21976 - (0.7 * m3_21977)), t35723, RED22_21982, (num(a2_21978) * (0.35 + (0.6 * num(glare2_21983))))); });
return undefined;
}
// flat12 83953
Value f2385(Value sh4_23334, Value T7_23335, Value whole3_23331) { 
return (truthy(({ const Value t39531 = whole3_23331; !truthy(t39531) ? t39531 : Value(less(T7_23335, Value(80.0), 0)); })) ? ({ const Value t39530 = sh4_23334; Value t39529 = get(t39530, NM(424), SITE(25134)); if (!truthy(t39529)) { t39529 = f35(sh4_23334, undefined); set(t39530, NM(424), t39529, SITE(25135)); } t39529; }) : sh4_23334);
}
// function 84276
Value w2423(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23500 = num(c.fn->held_()[0]); const Value lit8_23510 = c.fn->held_()[1]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23501 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23502 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23503 = c.fn->held_()[6]; Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23504 = num(c.fn->held_()[8]); const Value i_23499 = c.fn->held_()[9];  const Value t40449 = listOf(c[0]); Value a2_23541 = element(t40449, 0.0); Value b_23542 = element(t40449, 1.0); Value j_23543 = c[1]; 
Value q2_23544 = ({ const Value t40450[] = {Value((m3_23500 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40450, uint32_t(3)); });
(void)({ Value t40452 = c2_22022->v; ({ const Value t40451 = f2419(Value(0.9), j_23543, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40452, NM(27), t40451, SITE(25663)); t40451; }); });
(void)({ const Value t40453 = c2_22022->v; ({ const Value t40454[] = {({ Value t40455 = X_23501->v; add(t40455, Value((num(a2_23541) * m3_23500))); }), Value(({ Value t40456 = y_23502->v; (num(t40456) - (num(b_23542) * m3_23500)); })), q2_23544, q2_23544}; invoke(t40453, NM(46), SITE(25664), t40454, uint32_t(4)); }); });
return undefined;
}
// guards 85372
Value f2474(Value world_22024, Box* land2_22040, Box* X0_22158, Box* X1_22159, Value rail4_22270, Box* f3_22043, Box* dz_22035, Box* smear_22124, Box* PX_22058, Box* PY_22059, Box* c2_22022, Box* along4_22254, Box* L5_22080, Box* pale2_22118, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { 
Value zf_23970 = Value(function(w2475, "zf", 1, {world_22024}, 2));
for (Walk t41358(({ const Value t41359 = get(land2_22040->v, NM(271), SITE(26193)); ({ const Value t41360[] = {Value((num(X0_22158->v) - 20.0)), add(X1_22159->v, Value(20.0)), Value((-1.0))}; invoke(t41359, NM(293), SITE(26194), t41360, uint32_t(3)); }); })); t41358.next();) { Value g_23973 = t41358.now();
if (truthy(get(g_23973, NM(83), SITE(26195)))) { (void)f2476(g_23973, zf_23970, X0_22158, X1_22159, f3_22043, dz_22035, smear_22124, PX_22058, PY_22059, world_22024, c2_22022, along4_22254, L5_22080, carX_22053, s2_22045, yh_22055, H0_22052);
 } else { (void)({ Value t41361 = get(g_23973, NM(60), SITE(26196)); Value t41362 = get(g_23973, NM(129), SITE(26197)); f2488(t41361, t41362, zf_23970, Value(0.75), Value(1.0), get(g_23973, NM(145), SITE(26198)), X0_22158, X1_22159, f3_22043, dz_22035, c2_22022, along4_22254, PX_22058, PY_22059, world_22024, L5_22080, pale2_22118, smear_22124, carX_22053, s2_22045, yh_22055, H0_22052); });
 }
}
return undefined;
}
// unlit2 81933
bool f2581(Value o_24666) { 
return (equal(get(o_24666, NM(442), SITE(27212)), Value(1.0)) || equal(get(o_24666, NM(442), SITE(27213)), Value(true)));
}
// kit5 81952
Value f2594(Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* c2_22022, Value box11_22023, Box* right2_22057, Value world_22024, Box* land2_22040, Box* s2_22045, Box* v_22032, Box* vel_22031, Box* f3_22043, Box* k_22042, Box* dz_22035, Box* PX_22058, Box* PY_22059, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* L5_22080, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
return ({ Value t43110 = kit__22130->v; if (!truthy(t43110)) { t43110 = made(SHAPE(492), {Value(!!truthy(get(st6_22025, NM(1455), SITE(27230)))), keep4_22134->v, big4_22127->v, turn8_22039->v, sunX_22064->v, view10_22060->v, along4_22254->v, inTunnel_22140->v, Value(G.STEP7_2625), c2_22022->v, box11_22023, right2_22057->v, world_22024, land2_22040->v, st6_22025, s2_22045->v, v_22032->v, vel_22031->v, f3_22043->v, k_22042->v, dz_22035->v, PX_22058->v, PY_22059->v, H0_22052->v, yh_22055->v, bot_22056->v, X0_22158->v, X1_22159->v, L5_22080->v, line10_22119->v, pale2_22118->v, white2_22074->v, here3_22050->v, here__22078->v, time_22037->v, sky3_22061->v, lamps4_22093->v, lampK_22090->v, Value(true), glare2_22097->v, thick_22099->v, win3_22102->v, hour_22098->v, dew_22126->v, doy_22069->v, sunEl_22062->v, bare6_22071->v, autumn2_22070->v, snow2_22072->v, ra_22075->v, rb_22076->v, rt_22077->v, RG_22036->v, now4_22105->v, own9_22030->v, len3_22041->v, water5_22139->v, seaNow_22148->v, FARS2_22153->v, motor_22154->v, G.css2_2554, G.mixc3_2555, G.hex5_2553, G.F_31, tone3_22123->v, across4_22206->v, airy2_22121->v, frost_22113->v, dry6_22114->v, ground8_22116->v, rock3_22117->v, smear_22124->v, ({ const Value t43111[] = {line10_22119->v, Value(0.7)}; call(G.css2_2554, undefined, t43111, uint32_t(2)); }), ride6_22291->v, veh_22293->v, folk4_22247->v, lives_22243->v, herd_22251->v, animal_22249->v, stroll2_22248->v, looks_22246->v, dust2_22252->v, blinkOn_22253->v, headlamp_22295->v, near15_22174->v, clearOf_22181->v, world_22024, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2661, G.poly_2672, G.area4_2671, G.bird_7450, G.beast_7448, G.person_7449, G.sketch_7421, G.WARM11_2630, G.WHITE10_2631, G.LAMP4_2633, G.RED9_2632, G.BLACK8_2634}); kit__22130->v = t43110; } t43110; });
}
// get 81976
Value w2603(const Call& c) { (void)c;   const Value q2_24706 = c.fn->held_()[0]; const Value v2_24707 = c.fn->held_()[1];   
Value w2_24708 = ({ const Value t43143 = ({ const Value t43141 = ({ const Value t43139 = ({ const Value t43137 = get(construct(global(NM(1611), SITE(27240)), nullptr, uint32_t(0)), NM(1612), SITE(27241)); ({ const Value t43138[] = {TX(2063)}; invoke(t43137, NM(20), SITE(27242), t43138, uint32_t(1)); }); }); ({ const Value t43140[] = {Value(2.0), Value(4.0)}; invoke(t43139, NM(74), SITE(27243), t43140, uint32_t(2)); }); }); ({ const Value t43142[] = {Value(function(w2604, "", 1, {}, 2))}; invoke(t43141, NM(16), SITE(27244), t43142, uint32_t(1)); }); }); ({ const Value t43144[] = {TX(2064)}; invoke(t43143, NM(17), SITE(27245), t43144, uint32_t(1)); }); });
(void)({ Value t43148 = global(NM(1609), SITE(27247)); Value t43149 = add(add(q2_24706, TX(67)), w2_24708); ({ const Value t43147 = add(({ const Value t43146 = ({ Value t43145 = global(NM(1609), SITE(27246)); element(t43145, add(add(q2_24706, TX(67)), w2_24708)); }); truthy(t43146) ? t43146 : Value(0.0); }), Value(1.0)); put(t43148, t43149, t43147); t43147; }); });
return v2_24707;
}
// function 81993
Value w2608(const Call& c) { (void)c;   const Value mk_24717 = c.fn->held_()[0]; const Value st6_22025 = c.fn->held_()[1]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24721 = c[0]; 
Value K2_24722 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value P16_24723 = ({ Value t43163; t43163 = ({ const Value t43164 = mk_24717; if (t43164.none()) goto L43162; ({ const Value t43165[] = {K2_24722}; call(t43164, undefined, t43165, uint32_t(1)); }); }); L43162: t43163; });
for (Walk t43166(l_24721); t43166.next();) { Value f4_24724 = t43166.now();
(void)({ const Value t43167[] = {K2_24722, P16_24723}; call(f4_24724, undefined, t43167, uint32_t(2)); });
}
return undefined;
}
// e 87769
Value f2724(double d_25343, Value zs_25334, Value K2_25326, Value R6_25332) { 
return ({ const Value t44154 = zs_25334; ({ const Value t44155[] = {Value(function(w2725, "", 1, {K2_25326, R6_25332, Value(d_25343)}, 2))}; invoke(t44154, NM(16), SITE(27998), t44155, uint32_t(1)); }); });
}
// function 90076
Value w2782(const Call& c) { (void)c;   const Value K2_25674 = c.fn->held_()[0]; const Value n3_25675 = c.fn->held_()[1]; const Value z_25676 = c.fn->held_()[2]; const Value i0_25677 = c.fn->held_()[3]; const Value N8_25678 = c.fn->held_()[4]; const Value x02_25679 = c.fn->held_()[5]; const Value SP_25681 = c.fn->held_()[6]; const Value Y_25682 = c.fn->held_()[7];   
return f2774(K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, SP_25681, Y_25682);
}
// function 91199
Value w2806(const Call& c) { (void)c;   const Value l_25831 = c.fn->held_()[0]; Box* i_25834 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25837 = c[0]; 
return Value((((!equal(q2_25837, element(l_25831, (num(i_25834->v) - 1.0))) && !equal(q2_25837, element(l_25831, (num(i_25834->v) - 2.0)))) && !equal(q2_25837, element(l_25831, add(i_25834->v, Value(1.0))))) && !equal(q2_25837, element(l_25831, add(i_25834->v, Value(2.0))))));
}
// fronts4 91210
Value f2807(Value K2_25838) { Globals& G = *now_; 
const Value t45075 = K2_25838; needObject(t45075); Value c2_25839 = get(t45075, NM(186), SITE(28603)); Value world_25840 = get(t45075, NM(500), SITE(28604)); Value right2_25841 = get(t45075, NM(595), SITE(28605)); Value box11_25842 = get(t45075, NM(476), SITE(28606)); Value PX_25843 = get(t45075, NM(592), SITE(28607)); Value PY_25844 = get(t45075, NM(593), SITE(28608)); Value f3_25845 = get(t45075, NM(116), SITE(28609)); Value dz_25846 = get(t45075, NM(587), SITE(28610)); Value L5_25847 = get(t45075, NM(207), SITE(28611)); Value s2_25848 = get(t45075, NM(103), SITE(28612)); Value around2_25849 = get(t45075, NM(450), SITE(28613)); Value clearOf_25850 = get(t45075, NM(598), SITE(28614)); double z_25851 = 60.0; double m3_25852 = (num(f3_25845) / num(add(Value(z_25851), dz_25846))); double G22_25853 = 15.5; double a2_25854 = std::floor(((num(s2_25848) - ((({ Value t45077 = ({ const Value t45076[] = {s2_25848, Value(z_25851)}; call(PX_25843, undefined, t45076, uint32_t(2)); }); (num(t45077) - num(get(box11_25842, NM(7), SITE(28615)))); }) + 90.0) / m3_25852)) / G22_25853)); double b_25855 = std::ceil((num(add(s2_25848, Value((((num(right2_25841) - num(({ const Value t45078[] = {s2_25848, Value(z_25851)}; call(PX_25843, undefined, t45078, uint32_t(2)); }))) + 20.0) / m3_25852)))) / G22_25853)); Value mat5_25856 = ({ const Value t45079[] = {K2_25838}; call(G.near5_2823, undefined, t45079, uint32_t(1)); }); Value ink2_25857 = ({ const Value t45080 = K2_25838; ({ const Value t45081[] = {get(K2_25838, NM(49), SITE(28616)), Value(0.75)}; invoke(t45080, NM(555), SITE(28617), t45081, uint32_t(2)); }); });
(void)({ const double t45082 = 1.0; set(c2_25839, NM(290), Value(t45082), SITE(28618)); t45082; });
(void)({ const Value t45083 = ink2_25857; set(c2_25839, NM(289), t45083, SITE(28619)); t45083; });
{ Box* i_25858 = box(Value(a2_25854));
for (bool t45084 = false;; t45084 = true) { if (t45084) { i_25858 = box(i_25858->v); (i_25858->v = Value((num(i_25858->v) + 1.0)));
 } if (!less(i_25858->v, Value(b_25855), 2)) break;
{
double X_25859 = (num(i_25858->v) * G22_25853); Value t_25861 = ({ const Value t45085[] = {K2_25838, Value(X_25859)}; call(G.homeAt_1029, undefined, t45085, uint32_t(2)); });
if (truthy(({ const bool t45091 = ((!truthy(t_25861) || (less(f2808(Value(0.0), world_25840, i_25858), Value(0.84), 1) && ({ Value t45087 = i_25858->v; !equal(t45087, element(({ const Value t45086[] = {world_25840, t_25861, Value(G22_25853), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45086, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45088[] = {Value((X_25859 + 8.0)), Value(26.0)}; call(clearOf_25850, undefined, t45088, uint32_t(2)); }))); t45091 ? Value(t45091) : ({ const Value t45089 = around2_25849; ({ const Value t45090[] = {Value(function(w2809, "", 1, {Value(X_25859)}, 2))}; invoke(t45089, NM(73), SITE(28620), t45090, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25862 = element(({ const Value t45092[] = {world_25840, t_25861, Value(G22_25853), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45092, uint32_t(5)); }), 0.0);
Value q2_25863 = ({ const Value t45093[] = {get(world_25840, NM(492), SITE(28621)), i_25858->v}; call(G.plot_2877, undefined, t45093, uint32_t(2)); });
(void)({ Value t45099 = ({ const Value t45094[] = {K2_25838, ({ const Value t45095[] = {Value(X_25859), Value(z_25851)}; call(PX_25843, undefined, t45095, uint32_t(2)); }), add(({ const Value t45096[] = {({ const Value t45097 = world_25840; ({ const Value t45098[] = {Value((X_25859 + 7.0))}; invoke(t45097, NM(42), SITE(28622), t45098, uint32_t(1)); }); }), Value(z_25851)}; call(PY_25844, undefined, t45096, uint32_t(2)); }), Value(2.0)), Value(m3_25852), ink2_25857}; call(G.pen4_2825, undefined, t45094, uint32_t(5)); }); Value t45100 = Value(function(w2810, "", 1, {Value(reinterpret_cast<uint64_t>(i_25858), 0), chapel_25862, q2_25863, world_25840}, 2)); f2811(K2_25838, t45099, t45100, mat5_25856, num(i_25858->v)); });
}
} }
return undefined;
}
Value w2807(const Call& c) { (void)c;  return Value(f2807(c[0])); }
// function 92220
Value w2891(const Call& c) { (void)c;     Value __26439 = c[0]; Value e_26440 = c[1]; 
return listed({listed({Value((num(e_26440) * 1.05)), Value(3.1)}), listed({Value((num(e_26440) * 1.05)), Value(4.0)})});
}
// function 96794
Value w2933(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26743 = num(c.fn->held_()[0]); const double h4_26745 = num(c.fn->held_()[1]); const double w_26744 = num(c.fn->held_()[2]); const Value C7_26746 = c.fn->held_()[3];  Value K3_26765 = c[0]; Value P16_26766 = c[1]; 
(void)({ const Value t47015[] = {K3_26765, P16_26766, listed({listed({Value(a2_26743), Value(0.0)}), listed({Value(a2_26743), Value(h4_26745)}), listed({Value((a2_26743 + w_26744)), Value(h4_26745)}), listed({Value((a2_26743 + w_26744)), Value(0.0)})}), C7_26746, Value(0.34)}; call(G.wash3_3025, undefined, t47015, uint32_t(5)); });
(void)({ const Value t47016 = P16_26766; ({ const Value t47017[] = {Value((a2_26743 + (w_26744 / 2.0))), Value(2.0), Value((w_26744 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47016, NM(572), SITE(29706), t47017, uint32_t(5)); }); });
return undefined;
}
// graze 97925
Value f2981(Value K2_27063, Value q2_27064, Value T6_27065, Value kind3_27066, Value n3_27067, double wide4_27068, Value o_27069) { Globals& G = *now_; if (missing(o_27069)) o_27069 = Value(object()); 
double dir_27070 = (less(({ const Value t47758 = T6_27065; ({ const Value t47759[] = {Value(31.0)}; invoke(t47758, NM(61), SITE(30167), t47759, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27071 = box(Value(0.0));
for (bool t47760 = false;; t47760 = true) { if (t47760) { j_27071 = box(j_27071->v); (j_27071->v = Value((num(j_27071->v) + 1.0)));
 } if (!less(j_27071->v, n3_27067, 0)) break;
{
Value r4_27072 = Value(function(w2982, "r4", 1, {q2_27064, Value(reinterpret_cast<uint64_t>(j_27071), 0)}, 2)); Value k_27073 = (truthy(({ const Value t47762 = global(NM(122), SITE(30169)); ({ const Value t47763[] = {kind3_27066}; invoke(t47762, NM(785), SITE(30170), t47763, uint32_t(1)); }); })) ? element(kind3_27066, ({ Value t47761 = j_27071->v; Jmod(num(t47761), num(lengthOf(kind3_27066, SITE(30168)))); })) : kind3_27066); Value X0_27074 = ({ Value t47765 = ({ Value t47764 = get(q2_27064, NM(103), SITE(30171)); add(t47764, Value((((num(add(j_27071->v, Value(0.5))) / num(n3_27067)) - 0.5) * wide4_27068))); }); add(t47765, Value(((((num(f2982(Value(1.0), q2_27064, j_27071)) - 0.5) * wide4_27068) / num(n3_27067)) * 0.7))); }); Value z_27075 = ({ Value t47767 = get(q2_27064, NM(493), SITE(30172)); add(t47767, Value(({ double t47766 = (num(f2982(Value(2.0), q2_27064, j_27071)) - 0.5); (t47766 * (less(get(q2_27064, NM(493), SITE(30174)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27064, NM(493), SITE(30173))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27076 = (13.0 + (12.0 * num(f2982(Value(3.0), q2_27064, j_27071)))); Value u_27077 = ({ double t47768 = (num(get(K2_27063, NM(502), SITE(30175))) / P15_27076); add(Value(t47768), f2982(Value(4.0), q2_27064, j_27071)); }); double i_27078 = std::floor(num(u_27077)); double t_27079 = (num(u_27077) - i_27078); double W9_27080 = 0.34; Value st6_27081 = ({ const Value t47769 = get(o_27069, NM(681), SITE(30176)); !t47769.none() ? t47769 : Value(2.4); }); double dn_27082 = ((Jmod(i_27078, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27083 = ({ double t47770 = (((Jmod(i_27078, 8.0) < 4.0) ? Jmod(i_27078, 8.0) : (8.0 - Jmod(i_27078, 8.0))) * num(st6_27081)); (t47770 - (2.0 * num(st6_27081))); }); Value go4_27084 = ({ const Value t47771[] = {Value(t_27079), Value(0.0), Value(W9_27080)}; call(G.ease_267, undefined, t47771, uint32_t(3)); }); Value X_27085 = add(X0_27074, Value((dir_27070 * (base11_27083 + ((dn_27082 * num(go4_27084)) * num(st6_27081)))))); bool on14_27086 = (t_27079 < W9_27080);
double d_27087 = ((dir_27070 * dn_27082) * ((less(f2982(Value(5.0), q2_27064, j_27071), Value(0.22), 0) && !truthy(get(o_27069, NM(1662), SITE(30177)))) ? (-1.0) : 1.0)); bool back6_27088 = !(d_27087 == (dir_27070 * dn_27082));
if (!truthy(({ const Value t47772[] = {K2_27063, X_27085, z_27075}; call(G.sees_3100, undefined, t47772, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47773 = K2_27063; ({ const Value t47774[] = {k_27073, X_27085, z_27075, ({ Obj* t47775 = object(6); t47775->put(NM(370), Value(d_27087)); t47775->put(NM(496), (on14_27086 ? Value(((num(go4_27084) * num(st6_27081)) * (back6_27088 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47775->put(NM(990), Value((on14_27086 ? 0.12 : (truthy(get(o_27069, NM(145), SITE(30178))) ? 0.0 : (less(f2982(Value((6.0 + Jmod(i_27078, 5.0))), q2_27064, j_27071), Value(0.72), 0) ? ({ Value t47778 = ({ const Value t47776[] = {Value(t_27079), Value(W9_27080), Value((W9_27080 + 0.14))}; call(G.ease_267, undefined, t47776, uint32_t(3)); }); (num(t47778) * num(({ const Value t47777[] = {Value(t_27079), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47777, uint32_t(3)); }))); }) : 0.06))))); t47775->put(NM(983), Value(({ double t47779 = (num(get(K2_27063, NM(502), SITE(30179))) * 1.3); (t47779 + (num(j_27071->v) * 2.0)); }))); t47775->put(NM(152), Value(({ Value t47783 = ({ const Value t47780 = get(o_27069, NM(152), SITE(30180)); truthy(t47780) ? t47780 : Value(1.0); }); (num(t47783) * (({ Value t47782 = f2982(Value(9.0), q2_27064, j_27071); less(t47782, ({ const Value t47781 = get(o_27069, NM(1050), SITE(30181)); !t47781.none() ? t47781 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2982(Value(10.0), q2_27064, j_27071)))))); }))); copyInto(t47775, ({ const Value t47789 = ({ Value t47785; t47785 = ({ const Value t47786 = o_27069; const Value t47787 = get(t47786, NM(1170), SITE(30182)); if (t47787.none()) goto L47784; ({ const Value t47788[] = {j_27071->v, r4_27072}; call(t47787, t47786, t47788, uint32_t(2)); }); }); L47784: t47785; }); truthy(t47789) ? t47789 : Value(object()); })); Value{t47775}; })}; invoke(t47773, NM(1152), SITE(30183), t47774, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 99875
Value f3037(Value n3_27499, double i_27486) { Globals& G = *now_; 
return ({ const Value t48687[] = {Value(i_27486), add(Value(8800.0), n3_27499)}; call(G.hash_268, undefined, t48687, uint32_t(2)); });
}
Value w3037(const Call& c) { (void)c; const double i_27486 = num(c.fn->held_()[0]); return Value(f3037(c[0], i_27486)); }
// dark5 100389
bool f3056(Value c2_27657) { 
return less(({ Value t49015 = ({ Value t49014 = element(c2_27657, 0.0); add(t49014, element(c2_27657, 1.0)); }); add(t49015, element(c2_27657, 2.0)); }), Value(470.0), 0);
}
// function 100404
Value w3061(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0];  Value a2_27674 = c[0]; 
return listed({listed({Value((num(a2_27674) * num(w_27647))), Value(0.1)}), listed({Value((num(a2_27674) * num(w_27647))), Value(3.05)})});
}
// function 114973
Value w3369(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30479 = c.fn->held_()[0]; const Value X_30477 = c.fn->held_()[1]; const Value back6_30482 = c.fn->held_()[2];  Value g_30500 = c[0]; 
double q2_30501 = (num(t_30479) - num(get(g_30500, NM(174), SITE(34313))));
return Value(((({ double t55168 = (num(get(g_30500, NM(8), SITE(34314))) * q2_30501); (t55168 - (((G.G9_3577 / 2.0) * q2_30501) * q2_30501)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55169 = get(g_30500, NM(477), SITE(34315)); add(t55169, Value((num(get(g_30500, NM(7), SITE(34316))) * q2_30501))); })) - num(X_30477)))), back6_30482, 0)));
}
// put 116641
Value w3405(const Call& c) { (void)c;   const Value U2_30720 = c.fn->held_()[0]; const double X_30722 = num(c.fn->held_()[1]); const double z_30723 = num(c.fn->held_()[2]);  Value k_30746 = c[0]; Value x_30747 = c[1]; Value dz_30748 = c[2]; Value w_30749 = c[3]; Value h4_30750 = c[4]; Value t55739 = c[5]; if (t55739.undef()) t55739 = Value(0.0); Value sd_30751 = t55739; 
return ({ const Value t55740 = U2_30720; ({ const Value t55741[] = {add(TX(2297), k_30746), add(Value(X_30722), x_30747), add(Value(z_30723), dz_30748), w_30749, h4_30750, sd_30751, Value(function(w3406, "", 1, {k_30746, w_30749, h4_30750, sd_30751}, 2))}; invoke(t55740, NM(1143), SITE(34757), t55741, uint32_t(7)); }); });
}
// function 117385
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31257 = c.fn->held_()[0]; const double n3_31271 = num(c.fn->held_()[1]);  Value q2_31274 = c[0]; 
Value h4_31275 = ({ const Value t56931[] = {q2_31274}; call(G.hx5_3680, undefined, t56931, uint32_t(1)); });
return ({ const Value t56932 = K2_31257; ({ const Value t56933[] = {({ const Value t56934 = K2_31257; ({ const Value t56935[] = {({ const Value t56936 = K2_31257; ({ const Value t56937[] = {({ const Value t56938 = get(K2_31257, NM(207), SITE(35533)); ({ const Value t56939[] = {h4_31275}; invoke(t56938, NM(193), SITE(35534), t56939, uint32_t(1)); }); }), listed({Value(((num(element(h4_31275, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31275, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31275, 2.0)) * 0.68) + 3.0))}), Value(n3_31271)}; invoke(t56936, NM(556), SITE(35535), t56937, uint32_t(3)); }); }), get(get(K2_31257, NM(207), SITE(35536)), NM(104), SITE(35537)), Value(0.06)}; invoke(t56934, NM(556), SITE(35538), t56935, uint32_t(3)); }); })}; invoke(t56932, NM(555), SITE(35539), t56933, uint32_t(1)); }); });
}
// welders 117484
Value f3511(Value K2_31331, Value Q6_31332, Value U2_31333, Value X_31334, Value i_31335) { Globals& G = *now_; 
if (truthy(get(K2_31331, NM(1720), SITE(35622)))) {
return ({ const Value t57094[] = {K2_31331, Q6_31332, TX(2327), G.welders_7805, X_31334, Value(55.0), i_31335, Value(18.0), Value(6.0)}; call(G.still6_3714, undefined, t57094, uint32_t(9)); });
}
const Value t57095 = K2_31331; needObject(t57095); Value time_31336 = get(t57095, NM(502), SITE(35623)); double m3_31337 = ({ Value t57096 = get(K2_31331, NM(116), SITE(35624)); (num(t57096) / num(add(Value(55.0), get(K2_31331, NM(587), SITE(35625))))); }); Value P15_31338 = ({ const Value t57097[] = {K2_31331, ({ const Value t57098 = K2_31331; ({ const Value t57099[] = {X_31334, Value(55.0)}; invoke(t57098, NM(592), SITE(35626), t57099, uint32_t(2)); }); }), ({ const Value t57100 = K2_31331; ({ const Value t57101[] = {add(({ const Value t57102 = Q6_31332; ({ const Value t57103[] = {X_31334}; invoke(t57102, NM(640), SITE(35627), t57103, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57100, NM(593), SITE(35628), t57101, uint32_t(2)); }); }), Value(m3_31337), ({ const Value t57104 = K2_31331; ({ const Value t57105[] = {get(K2_31331, NM(49), SITE(35629)), Value(0.7)}; invoke(t57104, NM(555), SITE(35630), t57105, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57097, uint32_t(5)); });
for (Walk t57106(listed({Value((-1.0)), Value(1.0)})); t57106.next();) { Value s2_31341 = t57106.now();
{
double a2_31342 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31336) * 0.8)), i_31335), s2_31341))))); double b_31343 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57107 = (num(time_31336) * 1.3); (t57107 + (num(i_31335) * 2.0)); })), s2_31341))))); Value p_31344 = listed({Value(({ double t57108 = (num(s2_31341) * 4.0); (t57108 - ((num(s2_31341) * std::cos(a2_31342)) * 2.2)); })), Value((1.4 + (std::sin(a2_31342) * 2.2)))}); Value q2_31345 = listed({Value(({ Value t57109 = element(p_31344, 0.0); (num(t57109) - ((num(s2_31341) * std::cos(b_31343)) * 1.9)); })), Value((num(add(element(p_31344, 1.0), Value((std::sin(b_31343) * 1.9)))) - 0.8))});
(void)({ const Value t57110 = P15_31338; ({ const Value t57111[] = {Value(((num(s2_31341) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3512(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31331, U2_31333)}; invoke(t57110, NM(476), SITE(35631), t57111, uint32_t(5)); }); });
(void)({ const Value t57112 = P15_31338; ({ const Value t57113[] = {listed({listed({listed({Value((num(s2_31341) * 4.0)), Value(1.3)}), p_31344, q2_31345})}), f3512(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31331, U2_31333), Value(Jmax(2.0, (0.42 * m3_31337)))}; invoke(t57112, NM(210), SITE(35632), t57113, uint32_t(3)); }); });
(void)({ const Value t57114 = P15_31338; ({ const Value t57115[] = {element(p_31344, 0.0), element(p_31344, 1.0), Value(0.32), f3512(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31331, U2_31333), Value(true)}; invoke(t57114, NM(349), SITE(35633), t57115, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57116 = (num(time_31336) * 2.1); (t57116 + (num(i_31335) * 3.0)); })), s2_31341))) > 0.5)) {
{
(void)({ const Value t57117[] = {K2_31331, ({ const Value t57118 = P15_31338; ({ const Value t57119[] = {element(q2_31345, 0.0)}; invoke(t57118, NM(477), SITE(35634), t57119, uint32_t(1)); }); }), ({ const Value t57120 = P15_31338; ({ const Value t57121[] = {element(q2_31345, 1.0)}; invoke(t57120, NM(560), SITE(35635), t57121, uint32_t(1)); }); }), Value((2.6 * m3_31337)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57122[] = {Value(std::floor((num(time_31336) * 24.0))), i_31335}; call(G.hash_268, undefined, t57122, uint32_t(2)); })))))}; call(G.glow3_3175, undefined, t57117, uint32_t(6)); });
(void)({ const Value t57123 = TX(200); set(get(K2_31331, NM(186), SITE(35636)), NM(27), t57123, SITE(35637)); t57123; });
(void)({ const Value t57124 = get(K2_31331, NM(186), SITE(35638)); ({ const Value t57125[] = {Value((num(({ const Value t57126 = P15_31338; ({ const Value t57127[] = {element(q2_31345, 0.0)}; invoke(t57126, NM(477), SITE(35639), t57127, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57128 = P15_31338; ({ const Value t57129[] = {element(q2_31345, 1.0)}; invoke(t57128, NM(560), SITE(35640), t57129, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57124, NM(46), SITE(35641), t57125, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57130 = P15_31338; ({ const Value t57131[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3512(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31331, U2_31333)}; invoke(t57130, NM(476), SITE(35642), t57131, uint32_t(5)); }); });
(void)({ const Value t57132 = P15_31338; ({ const Value t57133[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3512(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31331, U2_31333)}; invoke(t57132, NM(562), SITE(35643), t57133, uint32_t(2)); }); });
return undefined;
}
Value w3511(const Call& c) { (void)c;  return Value(f3511(c[0], c[1], c[2], c[3], c[4])); }
// at19 118341
double f3588(double n3_31949, Box* i_31940, Value Q6_31935) { 
return Jmod(({ double t58668 = f3587(num(i_31940->v), n3_31949, Q6_31935); (t58668 + (({ double t58667 = f3587(num(i_31940->v), n3_31949, Q6_31935); (t58667 == f3587((num(i_31940->v) - 1.0), n3_31949, Q6_31935)); }) ? 1.0 : 0.0)); }), n3_31949);
}
// r4 118461
Value f3616(Value i_32034, Value seed2_32025, Value k_32029, double n3_32030) { Globals& G = *now_; 
return ({ const Value t58798[] = {seed2_32025, add(Value((7900.0 + (num(k_32029) * 20.0))), i_32034), Value(n3_32030)}; call(G.hash_268, undefined, t58798, uint32_t(3)); });
}
Value w3616(const Call& c) { (void)c; const Value seed2_32025 = c.fn->held_()[0]; const Value k_32029 = c.fn->held_()[1]; const double n3_32030 = num(c.fn->held_()[2]); return Value(f3616(c[0], seed2_32025, k_32029, n3_32030)); }
// function 118781
Value w3633(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32250 = num(c.fn->held_()[0]); const double d_32237 = num(c.fn->held_()[1]); const Value m3_32248 = c.fn->held_()[2]; const double R6_32249 = num(c.fn->held_()[3]);  Value i_32252 = c[0]; 
double a2_32253 = ((q2_32250 + ((d_32237 > 0.0) ? 0.0 : M_PI)) + ((num(i_32252) * G.TAU50_3726) / 3.0));
return listed({add(element(m3_32248, 0.0), Value(((std::cos(a2_32253) * R6_32249) * 1.25))), add(element(m3_32248, 1.0), Value(((std::sin(a2_32253) * R6_32249) * 0.52)))});
}
// at19 119380
Value f3660(double z0_32497, double h0_32498, Value z1_32499, double h1_32500, Value col_32501, Value c2_32485, Value PX_32486, double a2_32491, Value PY_32487, double b_32492, Value K2_32483) { 
(void)({ const Value t59785 = c2_32485; invoke(t59785, NM(119), SITE(37245), nullptr, uint32_t(0)); });
(void)({ const Value t59786 = c2_32485; ({ const Value t59787[] = {({ const Value t59788[] = {Value(a2_32491), Value(z0_32497)}; call(PX_32486, undefined, t59788, uint32_t(2)); }), ({ const Value t59789[] = {add(f3659(a2_32491, K2_32483), Value(h0_32498)), Value(z0_32497)}; call(PY_32487, undefined, t59789, uint32_t(2)); })}; invoke(t59786, NM(326), SITE(37246), t59787, uint32_t(2)); }); });
(void)({ const Value t59790 = c2_32485; ({ const Value t59791[] = {({ const Value t59792[] = {Value(b_32492), Value(z0_32497)}; call(PX_32486, undefined, t59792, uint32_t(2)); }), ({ const Value t59793[] = {add(f3659(b_32492, K2_32483), Value(h0_32498)), Value(z0_32497)}; call(PY_32487, undefined, t59793, uint32_t(2)); })}; invoke(t59790, NM(276), SITE(37247), t59791, uint32_t(2)); }); });
(void)({ const Value t59794 = c2_32485; ({ const Value t59795[] = {({ const Value t59796[] = {Value(b_32492), z1_32499}; call(PX_32486, undefined, t59796, uint32_t(2)); }), ({ const Value t59797[] = {add(f3659(b_32492, K2_32483), Value(h1_32500)), z1_32499}; call(PY_32487, undefined, t59797, uint32_t(2)); })}; invoke(t59794, NM(276), SITE(37248), t59795, uint32_t(2)); }); });
(void)({ const Value t59798 = c2_32485; ({ const Value t59799[] = {({ const Value t59800[] = {Value(a2_32491), z1_32499}; call(PX_32486, undefined, t59800, uint32_t(2)); }), ({ const Value t59801[] = {add(f3659(a2_32491, K2_32483), Value(h1_32500)), z1_32499}; call(PY_32487, undefined, t59801, uint32_t(2)); })}; invoke(t59798, NM(276), SITE(37249), t59799, uint32_t(2)); }); });
(void)({ const Value t59802 = c2_32485; invoke(t59802, NM(277), SITE(37250), nullptr, uint32_t(0)); });
(void)({ const Value t59803 = col_32501; set(c2_32485, NM(27), t59803, SITE(37251)); t59803; });
(void)({ const Value t59804 = c2_32485; invoke(t59804, NM(204), SITE(37252), nullptr, uint32_t(0)); });
return undefined;
}
// function 120698
Value w3713(const Call& c) { (void)c;   const Value X_32911 = c.fn->held_()[0];  Value b_32927 = c[0]; 
return Value(((equal(get(b_32927, NM(83), SITE(37814)), TX(495)) && less(X_32911, Value((num(get(b_32927, NM(103), SITE(37815))) - 3.0)), 1)) && less(X_32911, add(get(b_32927, NM(101), SITE(37816)), Value(3.0)), 0)));
}
// frontsCity 123816
Value f3910(Value K2_34344) { Globals& G = *now_; 
Value l_34345 = ({ const Value t63954 = listed({Value((num(get(K2_34344, NM(498), SITE(39551))) - 40.0)), get(K2_34344, NM(103), SITE(39552)), add(get(K2_34344, NM(499), SITE(39553)), Value(40.0))}); ({ const Value t63955[] = {Value(function(w3911, "", 1, {K2_34344}, 2))}; invoke(t63954, NM(16), SITE(39554), t63955, uint32_t(1)); }); });
if (truthy(({ const Value t63956 = l_34345; ({ const Value t63957[] = {TX(2392)}; invoke(t63956, NM(443), SITE(39555), t63957, uint32_t(1)); }); }))) {
(void)({ Value t63958 = listed({TX(2392)}); Value t63959 = get(G.cellOf_3987, NM(763), SITE(39556)); f3787(K2_34344, 62.0, 16.0, t63958, t63959, made(SHAPE(513), {Value(true)})); });
}
return undefined;
}
Value w3910(const Call& c) { (void)c;  return Value(f3910(c[0])); }
// yakatabune 124681
Value f3971(Value K2_34856, Value i_34857, Value T6_34858) { Globals& G = *now_; 
{ double e_34859 = 0.0;
for (; ({ double t65486 = e_34859; (t65486 < (truthy(get(K2_34856, NM(780), SITE(40240))) ? 1.0 : 3.0)); }); (e_34859 = (e_34859 + 1.0))) {
{
const Value t65494 = listOf((truthy(get(K2_34856, NM(780), SITE(40244))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65487 = T6_34858; ({ const Value t65488[] = {Value(1.0)}; invoke(t65487, NM(61), SITE(40241), t65488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65489[] = {({ Value t65493 = ({ Value t65490 = get(K2_34856, NM(502), SITE(40242)); add(t65490, Value((150.0 * e_34859))); }); add(t65493, Value((90.0 * num(({ const Value t65491 = T6_34858; ({ const Value t65492[] = {Value(e_34859)}; invoke(t65491, NM(61), SITE(40243), t65492, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34859))), Value(190.0), Value(12.0)}; call(G.lap_2972, undefined, t65489, uint32_t(4)); }))); Value u_34860 = element(t65494, 0.0); Value off3_34861 = element(t65494, 1.0); Value h4_34862 = element(t65494, 2.0); Value z_34863 = add(({ Value t65495 = get(i_34857, NM(493), SITE(40245)); add(t65495, Value((e_34859 * 44.0))); }), off3_34861); Value P15_34864 = ({ const Value t65496[] = {K2_34856, ({ const Value t65497 = K2_34856; ({ const Value t65498[] = {add(get(i_34857, NM(103), SITE(40246)), u_34860), z_34863}; invoke(t65497, NM(592), SITE(40247), t65498, uint32_t(2)); }); }), ({ const Value t65499 = K2_34856; ({ const Value t65500[] = {Value(0.0), z_34863}; invoke(t65499, NM(593), SITE(40248), t65500, uint32_t(2)); }); }), Value(({ Value t65501 = get(K2_34856, NM(116), SITE(40249)); (num(t65501) / num(add(z_34863, get(K2_34856, NM(587), SITE(40250))))); })), get(T6_34858, NM(49), SITE(40251)), ({ const Value t65502[] = {h4_34862, Value(0.26)}; call(G.broad_2974, undefined, t65502, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65496, uint32_t(6)); }); Value g_34865 = get(get(K2_34856, NM(186), SITE(40252)), NM(30), SITE(40253));
if ((({ Value t65505 = ({ const Value t65503 = P15_34864; ({ const Value t65504[] = {Value(0.0)}; invoke(t65503, NM(477), SITE(40254), t65504, uint32_t(1)); }); }); less(t65505, Value((num(get(get(K2_34856, NM(476), SITE(40255)), NM(7), SITE(40256))) - 60.0)), 0); }) || ({ Value t65508 = ({ const Value t65506 = P15_34864; ({ const Value t65507[] = {Value(0.0)}; invoke(t65506, NM(477), SITE(40257), t65507, uint32_t(1)); }); }); less(t65508, add(get(K2_34856, NM(595), SITE(40258)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65509 = 0.8; set(get(K2_34856, NM(186), SITE(40259)), NM(290), Value(t65509), SITE(40260)); t65509; });
Value q2_34866 = get(T6_34858, NM(559), SITE(40261));
(void)({ const Value t65510 = P15_34864; ({ const Value t65511[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65512[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34866, undefined, t65512, uint32_t(1)); })}; invoke(t65510, NM(747), SITE(40262), t65511, uint32_t(2)); }); });
(void)({ const Value t65513 = P15_34864; ({ const Value t65514[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65515 = K2_34856; ({ const Value t65516[] = {({ const Value t65517 = K2_34856; ({ const Value t65518[] = {({ const Value t65519 = get(K2_34856, NM(207), SITE(40263)); ({ const Value t65520[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65519, NM(193), SITE(40264), t65520, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65521[] = {K2_34856}; call(G.eve3_3904, undefined, t65521, uint32_t(1)); }))))}; invoke(t65517, NM(556), SITE(40265), t65518, uint32_t(3)); }); })}; invoke(t65515, NM(555), SITE(40266), t65516, uint32_t(1)); }); })}; invoke(t65513, NM(476), SITE(40267), t65514, uint32_t(5)); }); });
(void)({ const Value t65522 = P15_34864; ({ const Value t65523[] = {({ const Value t65524 = global(NM(122), SITE(40268)); ({ const Value t65525[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3972, "", 2, {}, 2))}; invoke(t65524, NM(123), SITE(40269), t65525, uint32_t(2)); }); }), ({ const Value t65526[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34866, undefined, t65526, uint32_t(1)); }), Value(1.0)}; invoke(t65522, NM(210), SITE(40270), t65523, uint32_t(3)); }); });
(void)({ const Value t65527 = P15_34864; ({ const Value t65528[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65529[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34866, undefined, t65529, uint32_t(1)); })}; invoke(t65527, NM(562), SITE(40271), t65528, uint32_t(2)); }); });
Value l_34867 = Value(array());
{ double k_34870 = 0.0;
for (; (k_34870 < 14.0); (k_34870 = (k_34870 + 1.0))) {
(void)({ const Value t65531 = l_34867; ({ const Value t65532[] = {listed({Value(((-9.6) + (k_34870 * 1.42))), Value(2.55)})}; invoke(t65531, NM(2), SITE(40272), t65532, uint32_t(1)); }); });
} }
if (less(get(P15_34864, NM(302), SITE(40273)), Value(2.4), 1)) {
for (Walk t65533(l_34867); t65533.next();) { const Value t65534 = listOf(t65533.now()); Value x_34871 = element(t65534, 0.0); Value y_34872 = element(t65534, 1.0);
(void)({ const Value t65535 = P15_34864; ({ const Value t65536[] = {x_34871, y_34872, Value(0.3), ({ const Value t65537 = K2_34856; ({ const Value t65538[] = {({ const Value t65539 = K2_34856; ({ const Value t65540[] = {({ const Value t65541 = get(K2_34856, NM(207), SITE(40274)); ({ const Value t65542[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65541, NM(193), SITE(40275), t65542, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65543[] = {K2_34856}; call(G.eve3_3904, undefined, t65543, uint32_t(1)); })}; invoke(t65539, NM(556), SITE(40276), t65540, uint32_t(3)); }); })}; invoke(t65537, NM(555), SITE(40277), t65538, uint32_t(1)); }); }), Value(false)}; invoke(t65535, NM(349), SITE(40278), t65536, uint32_t(5)); }); });
}
}
(void)({ const Value t65544[] = {K2_34856, P15_34864, l_34867, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65545[] = {K2_34856}; call(G.eve3_3904, undefined, t65545, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3234, undefined, t65544, uint32_t(6)); });
if (less(({ const Value t65546[] = {K2_34856}; call(G.eve3_3904, undefined, t65546, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65547 = get(K2_34856, NM(186), SITE(40279)); invoke(t65547, NM(35), SITE(40280), nullptr, uint32_t(0)); });
(void)({ const Value t65548 = get(K2_34856, NM(186), SITE(40281)); ({ const Value t65549[] = {({ const Value t65550 = P15_34864; ({ const Value t65551[] = {Value(0.0)}; invoke(t65550, NM(477), SITE(40282), t65551, uint32_t(1)); }); }), ({ const Value t65552 = P15_34864; ({ const Value t65553[] = {Value((-0.6))}; invoke(t65552, NM(560), SITE(40283), t65553, uint32_t(1)); }); })}; invoke(t65548, NM(187), SITE(40284), t65549, uint32_t(2)); }); });
(void)({ const Value t65554 = get(K2_34856, NM(186), SITE(40285)); ({ const Value t65555[] = {Value(1.0), Value(0.16)}; invoke(t65554, NM(188), SITE(40286), t65555, uint32_t(2)); }); });
(void)({ const Value t65556[] = {K2_34856, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34864, NM(302), SITE(40287))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65557[] = {K2_34856}; call(G.eve3_3904, undefined, t65557, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65556, uint32_t(6)); });
(void)({ const Value t65558 = get(K2_34856, NM(186), SITE(40288)); invoke(t65558, NM(40), SITE(40289), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65559 = g_34865; set(get(K2_34856, NM(186), SITE(40290)), NM(30), t65559, SITE(40291)); t65559; });
}
} }
return undefined;
}
Value w3971(const Call& c) { (void)c;  return Value(f3971(c[0], c[1], c[2])); }
// ring7 125903
Value f4002(Value X_35111, Value Y_35112, double sx_35113, double sy_35114, double a3_35115, Value c2_35092, Value K2_35090, double R6_35107, Value col_35108, Value n3_35091) { Globals& G = *now_; 
(void)({ const Value t66196 = c2_35092; invoke(t66196, NM(35), SITE(40646), nullptr, uint32_t(0)); });
(void)({ const Value t66197 = c2_35092; ({ const Value t66198[] = {X_35111, Y_35112}; invoke(t66197, NM(187), SITE(40647), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = c2_35092; ({ const Value t66200[] = {Value(sx_35113), Value(sy_35114)}; invoke(t66199, NM(188), SITE(40648), t66200, uint32_t(2)); }); });
(void)({ const Value t66201[] = {K2_35090, Value(0.0), Value(0.0), Value(R6_35107), col_35108, Value((a3_35115 * num(n3_35091)))}; call(G.glow3_3175, undefined, t66201, uint32_t(6)); });
(void)({ const Value t66202 = c2_35092; invoke(t66202, NM(40), SITE(40649), nullptr, uint32_t(0)); });
return undefined;
}
// rock2 129137
Value f4043(Value sc_35449, Value L5_35450, Value out10_35451, double X_35452, double z_35453, Value side8_35454, double h4_35455, double wide4_35456, Value seed2_35457, bool sea_35458, Value put7_35459) { Globals& G = *now_; 
Value q2_35460 = ({ const Value t66821 = sc_35449; ({ const Value t66822[] = {Value(X_35452), out10_35451}; invoke(t66821, NM(178), SITE(40961), t66822, uint32_t(2)); }); }); double d0_35461 = ((z_35453 - 30.0) - num((less(side8_35454, Value(0.0), 0) ? get(q2_35460, NM(1784), SITE(40962)) : Value((-num(get(q2_35460, NM(1785), SITE(40963)))))))); Value y02_35462 = (sea_35458 ? Value(0.0) : ({ const Value t66823 = sc_35449; ({ const Value t66824[] = {q2_35460, side8_35454, add((less(side8_35454, Value(0.0), 0) ? get(q2_35460, NM(1784), SITE(40964)) : get(q2_35460, NM(1785), SITE(40965))), Value(d0_35461)), Value(X_35452)}; invoke(t66823, NM(1264), SITE(40966), t66824, uint32_t(4)); }); })); double M7_35464 = 9.0; double lean6_35465 = ((num(f4044(Value(2.0), undefined, seed2_35457)) - 0.5) * 0.3); Value R6_35466 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35467 = ({ const Value t66825 = R6_35466; ({ const Value t66826[] = {Value(function(w4045, "", 2, {Value(M7_35464), Value(wide4_35456), Value(h4_35455), put7_35459, q2_35460, side8_35454, Value(d0_35461), y02_35462, Value(lean6_35465), seed2_35457}, 2))}; invoke(t66825, NM(16), SITE(40967), t66826, uint32_t(1)); }); });
Value green5_35468 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35469 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35470 = (sea_35458 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35481 = box(Value(0.0));
for (bool t66827 = false;; t66827 = true) { if (t66827) { e_35481 = box(e_35481->v); (e_35481->v = Value((num(e_35481->v) + 1.0)));
 } if (!({ Value t66828 = e_35481->v; less(t66828, Value((num(lengthOf(R6_35466, SITE(40968))) - 1.0)), 0); })) break;
{ Box* i_35482 = box(Value(0.0));
for (bool t66829 = false;; t66829 = true) { if (t66829) { i_35482 = box(i_35482->v); (i_35482->v = Value((num(i_35482->v) + 1.0)));
 } if (!less(i_35482->v, Value(M7_35464), 0)) break;
{
double k_35483 = Jmod(num(add(i_35482->v, Value(1.0))), M7_35464); double t_35484 = ((num(add(i_35482->v, Value(0.5))) / M7_35464) * 6.2832); Value wall6_35485 = ((equal(e_35481->v, Value(1.0)) || equal(e_35481->v, Value(2.0))) ? ({ const Value t66830[] = {Value(({ double t66834 = ({ double t66833 = ({ double t66831 = (0.54 + (0.34 * std::sin((t_35484 + (6.28 * num(f4044(Value(20.0), undefined, seed2_35457))))))); (t66831 + (0.26 * std::sin(((2.0 * t_35484) + (6.28 * num(f4044(Value(21.0), undefined, seed2_35457))))))); }); (t66833 + (0.16 * (num(({ Value t66832 = add(Value(22.0), e_35481->v); f4044(t66832, i_35482->v, seed2_35457); })) - 0.5))); }); (t66834 - ((num(e_35481->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t66830, uint32_t(1)); }) : Value((equal(e_35481->v, Value(3.0)) ? (0.1 * num(f4044(Value(26.0), i_35482->v, seed2_35457))) : 0.0))); bool bare6_35486 = less(wall6_35485, Value(0.5), 1); double sun_35487 = (0.84 + (0.22 * std::cos((((num(add(i_35482->v, Value(0.5))) / M7_35464) * 6.2832) + 1.9)))); Value c2_35488 = ({ const Value t66837 = (equal(e_35481->v, Value(0.0)) ? low9_35470 : ({ const Value t66835[] = {green5_35468, pale2_35469, ({ const Value t66836[] = {wall6_35485, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t66836, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66835, uint32_t(3)); })); ({ const Value t66838[] = {Value(function(w4047, "", 1, {Value(sun_35487), Value(reinterpret_cast<uint64_t>(e_35481), 0), Value(reinterpret_cast<uint64_t>(i_35482), 0), seed2_35457}, 2))}; invoke(t66837, NM(16), SITE(40969), t66838, uint32_t(1)); }); });
(void)({ const Value t66839 = L5_35450; ({ const Value t66840[] = {({ Value t66841 = element(P15_35467, e_35481->v); element(t66841, i_35482->v); }), element(element(P15_35467, e_35481->v), k_35483), element(element(P15_35467, add(e_35481->v, Value(1.0))), k_35483), ({ Value t66842 = element(P15_35467, add(e_35481->v, Value(1.0))); element(t66842, i_35482->v); }), c2_35488, Value((bare6_35486 ? 16.0 : 4.0)), ({ Value t66843 = i_35482->v; f4048(num(t66843), (h4_35455 * num(element(element(R6_35466, e_35481->v), 0.0))), wide4_35456, seed2_35457); }), ({ Value t66844 = add(i_35482->v, Value(1.0)); f4048(num(t66844), (h4_35455 * num(element(element(R6_35466, e_35481->v), 0.0))), wide4_35456, seed2_35457); }), ({ Value t66845 = add(i_35482->v, Value(1.0)); f4048(num(t66845), (h4_35455 * num(element(element(R6_35466, add(e_35481->v, Value(1.0))), 0.0))), wide4_35456, seed2_35457); }), ({ Value t66846 = i_35482->v; f4048(num(t66846), (h4_35455 * num(element(element(R6_35466, add(e_35481->v, Value(1.0))), 0.0))), wide4_35456, seed2_35457); })}; invoke(t66839, NM(1749), SITE(40970), t66840, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// tone3 129804
Value f4147(Value e_36165, Value k_36166, Value sc_36111) { Globals& G = *now_; 
return ({ const Value t68021[] = {({ const Value t68022 = sc_36111; ({ const Value t68023[] = {get(k_36166, NM(186), SITE(41854))}; invoke(t68022, NM(584), SITE(41855), t68023, uint32_t(1)); }); }), get(get(e_36165, NM(1195), SITE(41856)), NM(259), SITE(41857))}; call(G.dim5_4191, undefined, t68021, uint32_t(2)); });
}
// damp 129865
Value f4179(Value e_36249, Value o_36224, Value sc_36220) { Globals& G = *now_; 
return ({ const Value t68126[] = {(truthy(get(o_36224, NM(48), SITE(42014))) ? ({ const Value t68127 = sc_36220; ({ const Value t68128[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68127, NM(584), SITE(42010), t68128, uint32_t(1)); }); }) : ({ const Value t68129 = sc_36220; ({ const Value t68130[] = {({ const Value t68131[] = {get(get(e_36249, NM(1195), SITE(42011)), NM(186), SITE(42012)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4190, undefined, t68131, uint32_t(3)); }), Value(0.4)}; invoke(t68129, NM(584), SITE(42013), t68130, uint32_t(2)); }); })), get(get(e_36249, NM(1195), SITE(42015)), NM(259), SITE(42016))}; call(G.dim5_4191, undefined, t68126, uint32_t(2)); });
}
Value w4179(const Call& c) { (void)c; const Value o_36224 = c.fn->held_()[0]; const Value sc_36220 = c.fn->held_()[1]; return Value(f4179(c[0], o_36224, sc_36220)); }
// function 130186
Value w4225(const Call& c) { (void)c;     Value q2_36668 = c[0]; 
return Value(less(element(q2_36668, 1.0), Value(190.0), 0));
}
// function 130294
Value w4252(const Call& c) { (void)c;   const double X_36877 = num(c.fn->held_()[0]);  Value q3_36889 = c[0]; 
return Value(((X_36877 > (num(get(q3_36889, NM(103), SITE(42691))) - 10.0)) && less(Value(X_36877), add(get(q3_36889, NM(101), SITE(42692)), Value(10.0)), 0)));
}
// wordCard 131151
Value f4338(Value K2_37524, Value i_37525) { Globals& G = *now_; 
Value q2_37526 = ({ const Value t70182[] = {get(K2_37524, NM(500), SITE(43385)), i_37525}; call(G.wordFor_4295, undefined, t70182, uint32_t(2)); }); Value H7_37527 = ({ const Value t70183 = get(K2_37524, NM(500), SITE(43386)); ({ const Value t70184[] = {get(i_37525, NM(103), SITE(43387))}; invoke(t70183, NM(42), SITE(43388), t70184, uint32_t(1)); }); });
if (truthy(q2_37526)) {
(void)f577(K2_37524, ({ const Value t70187 = f1233(K2_37524, i_37525, ({ const Value t70185 = K2_37524; ({ const Value t70186[] = {get(K2_37524, NM(49), SITE(43389)), Value(0.0)}; invoke(t70185, NM(555), SITE(43390), t70186, uint32_t(2)); }); }), H7_37527); ({ const Value t70188[] = {Value(25.0)}; call(t70187, undefined, t70188, uint32_t(1)); }); }), q2_37526);
}
return undefined;
}
// function 131401
Value w4357(const Call& c) { (void)c;   const Value ro_37664 = c.fn->held_()[0];  Value p2_37688 = c[0]; 
return add(f4353(p2_37688), Value(0.4));
}
// on_ 134973
Value f4515(Value l_38893, Value w_38740) { 
return ({ const Value t72278 = l_38893; ({ const Value t72279[] = {Value(function(w4516, "", 1, {w_38740}, 2))}; invoke(t72278, NM(16), SITE(44303), t72279, uint32_t(1)); }); });
}
// function 135475
Value w4561(const Call& c) { (void)c;   const Value top3_39402 = c.fn->held_()[0]; const Value o0_39399 = c.fn->held_()[1];  Value s2_39413 = c[0]; Value o_39414 = c[1]; 
return f4560(o_39414, top3_39402, o0_39399);
}
// function 137182
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39488 = c.fn->held_()[0];  Value s2_39495 = c[0]; 
return Value((((!truthy(get(s2_39495, NM(136), SITE(45103))) && ({ Value t73423 = ({ const Value t73422[] = {get(s2_39495, NM(321), SITE(45104)), get(s2_39495, NM(322), SITE(45105)), get(q2_39488, NM(321), SITE(45106)), get(q2_39488, NM(322), SITE(45107))}; call(G.cross4_4505, undefined, t73422, uint32_t(4)); }); less(t73423, Value((0.3 * num(get(q2_39488, NM(4), SITE(45108))))), 1); })) && ({ Value t73424 = get(s2_39495, NM(368), SITE(45109)); less(t73424, Value((num(get(q2_39488, NM(368), SITE(45110))) - 0.3)), 0); })) && ({ Value t73425 = get(s2_39495, NM(369), SITE(45111)); less(t73425, Value((num(get(q2_39488, NM(368), SITE(45112))) - 0.5)), 1); })));
}
// push 137385
Value f4588(Value s2_39570, Value x_39571, double d_39572) { 
(void)({ const Value t73606 = ({ const Value t73604 = get(s2_39570, NM(124), SITE(45345)); ({ const Value t73605[] = {Value(function(w4589, "", 1, {x_39571, Value(d_39572)}, 2))}; invoke(t73604, NM(16), SITE(45346), t73605, uint32_t(1)); }); }); set(s2_39570, NM(124), t73606, SITE(45347)); t73606; });
return undefined;
}
// r5 137848
Value f4674(double k_39981, Value s2_39678, Value sx_39970) { Globals& G = *now_; 
return ({ const Value t74281[] = {add(get(s2_39678, NM(126), SITE(45926)), Value(k_39981)), Value(({ double t74282 = Jround((num(get(s2_39678, NM(4), SITE(45927))) * 9.0)); (t74282 + (less(sx_39970, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74281, uint32_t(2)); });
}
// street7 138301
Value f4741(Value sc_40370, Value i_40371, Value out10_40372, Value W9_40373, Value off3_40374, Value ground8_40375, Value drawn2_40376) { 
Value f3_40377 = get(i_40371, NM(655), SITE(46411)); Value sg_40378 = get(i_40371, NM(271), SITE(46412)); Value M7_40379 = ({ Value t74852 = get(i_40371, NM(477), SITE(46413)); add(t74852, Value((num(W9_40373) / 2.0))); }); Value cols3_40380 = construct(global(NM(679), SITE(46414)), nullptr, uint32_t(0)); Value at19_40382 = Value(function(w4743, "at19", 2, {off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379, out10_40372}, 2));
(void)f4722(f3_40377);
Value lots_40384 = construct(global(NM(679), SITE(46415)), nullptr, uint32_t(0)); Value mid6_40386 = construct(global(NM(679), SITE(46416)), nullptr, uint32_t(0));
for (Walk t74853(get(f3_40377, NM(117), SITE(46417))); t74853.next();) { Value s2_40404 = t74853.now();
if (!truthy(get(s2_40404, NM(176), SITE(46418)))) {
{
Value e_40405 = ({ const Value t74854 = mid6_40386; ({ const Value t74855[] = {get(s2_40404, NM(1310), SITE(46419))}; invoke(t74854, NM(75), SITE(46420), t74855, uint32_t(1)); }); });
if (!truthy(e_40405)) {
(void)({ const Value t74856 = mid6_40386; ({ const Value t74857[] = {get(s2_40404, NM(1310), SITE(46421)), listed({get(s2_40404, NM(321), SITE(46422)), get(s2_40404, NM(322), SITE(46423))})}; invoke(t74856, NM(76), SITE(46424), t74857, uint32_t(2)); }); });
} else {
{
(void)({ const double t74859 = ({ Value t74858 = element(e_40405, 0.0); Jmin(num(t74858), num(get(s2_40404, NM(321), SITE(46425)))); }); put(e_40405, Value(0.0), Value(t74859)); t74859; });
(void)({ const double t74861 = ({ Value t74860 = element(e_40405, 1.0); Jmax(num(t74860), num(get(s2_40404, NM(322), SITE(46426)))); }); put(e_40405, Value(1.0), Value(t74861)); t74861; });
}
}
}
}
}

Value p0_40389 = f4742(Value(0.0), cols3_40380, sc_40370, M7_40379, sg_40378, out10_40372); Value side8_40390 = listed({get(p0_40389, NM(186), SITE(46427)), get(p0_40389, NM(126), SITE(46428))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74862[] = {p0_40389}; call(off3_40374, undefined, t74862, uint32_t(1)); })))), listed({Value(((-num(W9_40373)) / 2.0)), Value((num(W9_40373) / 2.0))}), side8_40390, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74863 = (-num(sg_40378)); (t74863 * num(get(p0_40389, NM(126), SITE(46429)))); })), Value((num(sg_40378) * num(get(p0_40389, NM(186), SITE(46430)))))}), listed({Value((num(sg_40378) * num(get(p0_40389, NM(186), SITE(46431))))), Value((num(sg_40378) * num(get(p0_40389, NM(126), SITE(46432)))))}), Value(function(w4748, "body", 1, {at19_40382, out10_40372, sg_40378, lots_40384, drawn2_40376, ground8_40375, off3_40374, M7_40379, cols3_40380, sc_40370}, 2)), at19_40382, Value(function(w4750, "sheet", 2, {at19_40382, out10_40372, off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379, lots_40384, drawn2_40376, ground8_40375}, 2))});
}
// body 138386
Value w4756(const Call& c) { (void)c;   const Value lots_40439 = c.fn->held_()[0]; const Value out10_40428 = c.fn->held_()[1]; const Value at19_40437 = c.fn->held_()[2]; const double sg_40431 = num(c.fn->held_()[3]); const Value walk6_40433 = c.fn->held_()[4]; const Value sc_40426 = c.fn->held_()[5]; const Value off3_40430 = c.fn->held_()[6]; const Value mid6_40429 = c.fn->held_()[7]; const Value cols3_40435 = c.fn->held_()[8];  Value s2_40461 = c[0]; 
Value u_40462 = s2_40461;
while (truthy(get(u_40462, NM(176), SITE(46502)))) {
(void)(u_40462 = get(u_40462, NM(176), SITE(46503)));
}
Value e_40463 = ({ const Value t74947 = ({ const Value t74945 = lots_40439; ({ const Value t74946[] = {get(u_40462, NM(1310), SITE(46504))}; invoke(t74945, NM(75), SITE(46505), t74946, uint32_t(1)); }); }); truthy(t74947) ? t74947 : listed({Value(0.0), Value(0.0), f4754(Value(0.0), Value(0.0), walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428), f4754(Value(0.0), Value(0.0), walk6_40433, sc_40426, off3_40430, mid6_40429, sg_40431, cols3_40435, out10_40428)}); }); Value p_40464 = f4752(Value((num(({ Value t74948 = get(s2_40461, NM(321), SITE(46506)); add(t74948, get(s2_40461, NM(322), SITE(46507))); })) / 2.0)), cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428); double y02_40465 = ({ Value t74949 = element(e_40463, 3.0); (num(t74949) - num(get(out10_40428, NM(8), SITE(46508)))); });
return made(SHAPE(711), {Value(function(w4757, "at", 3, {at19_40437, Value(y02_40465), off3_40430, cols3_40435, sc_40426, mid6_40429, Value(sg_40431), out10_40428}, 2)), listed({Value(((-sg_40431) * num(get(p_40464, NM(126), SITE(46509))))), Value((sg_40431 * num(get(p_40464, NM(186), SITE(46510)))))}), listed({get(p_40464, NM(186), SITE(46511)), get(p_40464, NM(126), SITE(46512))}), Value((truthy(({ const Value t74953 = ({ const Value t74952 = get(s2_40461, NM(176), SITE(46514)); truthy(t74952) ? t74952 : Value(equal(get(s2_40461, NM(1869), SITE(46515)), TX(2611))); }); truthy(t74953) ? t74953 : Value(equal(get(s2_40461, NM(1869), SITE(46516)), TX(2299))); })) ? 0.0 : ({ double t74951 = (({ Value t74950 = element(e_40463, 3.0); (num(t74950) - num(element(e_40463, 2.0))); }) + 0.3); (t74951 + Jmax(0.0, num(get(s2_40461, NM(368), SITE(46513))))); })))});
}
// turn4 139127
Value f4792(Value K2_40713, Value i0_40714, Value X_40715, Value d_40716, double a2_40717) { 
double u_40718 = std::cos(a2_40717); double v_40719 = std::sin(a2_40717);
{ Value i_40720 = i0_40714;
for (; ({ Value t75475 = i_40720; less(t75475, lengthOf(get(K2_40713, NM(116), SITE(46931)), SITE(46932)), 0); }); (i_40720 = Value((num(i_40720) + 1.0)))) {
{
Value f3_40721 = ({ Value t75476 = get(K2_40713, NM(116), SITE(46933)); element(t75476, i_40720); });
(void)({ const Value t75479 = ({ const Value t75477 = get(f3_40721, NM(124), SITE(46934)); ({ const Value t75478[] = {Value(function(w4793, "", 1, {X_40715, Value(u_40718), d_40716, Value(v_40719)}, 2))}; invoke(t75477, NM(16), SITE(46935), t75478, uint32_t(1)); }); }); set(f3_40721, NM(124), t75479, SITE(46936)); t75479; });
(void)({ const double t75483 = ({ Value t75480 = element(element(get(f3_40721, NM(124), SITE(46937)), 0.0), 2.0); Value t75481 = element(element(get(f3_40721, NM(124), SITE(46938)), 1.0), 2.0); Value t75482 = element(element(get(f3_40721, NM(124), SITE(46939)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75480), num(t75481)), num(t75482)), num(element(element(get(f3_40721, NM(124), SITE(46940)), 3.0), 2.0))); }); set(f3_40721, NM(550), Value(t75483), SITE(46941)); t75483; });
}
} }
return undefined;
}
// box11 139446
Value f4814(double a2_40845, double b_40846, double d_40847, double f3_40848, Value col_40849, Value tone3_40813, Value c2_40808, Value x_40809, double e_40843, Value y_40810, Value m3_40811, Value line10_40814) { 
(void)({ const Value t75804 = ({ const Value t75803[] = {col_40849}; call(tone3_40813, undefined, t75803, uint32_t(1)); }); set(c2_40808, NM(27), t75804, SITE(47185)); t75804; });
(void)({ const Value t75805 = c2_40808; invoke(t75805, NM(119), SITE(47186), nullptr, uint32_t(0)); });
(void)({ const Value t75806 = c2_40808; ({ const Value t75807[] = {add(x_40809, Value((a2_40845 * e_40843))), Value((num(y_40810) - (d_40847 * num(m3_40811))))}; invoke(t75806, NM(326), SITE(47187), t75807, uint32_t(2)); }); });
(void)({ const Value t75808 = c2_40808; ({ const Value t75809[] = {add(x_40809, Value((b_40846 * e_40843))), Value((num(y_40810) - (d_40847 * num(m3_40811))))}; invoke(t75808, NM(276), SITE(47188), t75809, uint32_t(2)); }); });
(void)({ const Value t75810 = c2_40808; ({ const Value t75811[] = {add(x_40809, Value((b_40846 * e_40843))), Value((num(y_40810) - (f3_40848 * num(m3_40811))))}; invoke(t75810, NM(276), SITE(47189), t75811, uint32_t(2)); }); });
(void)({ const Value t75812 = c2_40808; ({ const Value t75813[] = {add(x_40809, Value((a2_40845 * e_40843))), Value((num(y_40810) - (f3_40848 * num(m3_40811))))}; invoke(t75812, NM(276), SITE(47190), t75813, uint32_t(2)); }); });
(void)({ const Value t75814 = c2_40808; invoke(t75814, NM(277), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = c2_40808; invoke(t75815, NM(204), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t75816 = line10_40814; set(c2_40808, NM(289), t75816, SITE(47193)); t75816; });
(void)({ const double t75817 = 0.8; set(c2_40808, NM(290), Value(t75817), SITE(47194)); t75817; });
(void)({ const Value t75818 = c2_40808; invoke(t75818, NM(291), SITE(47195), nullptr, uint32_t(0)); });
return undefined;
}
// fit5 140228
bool f4913(double y_41495) { 
return ((y_41495 > (-1.1)) && (y_41495 < 1.5));
}
// function 144216
Value w5086(const Call& c) { (void)c;     Value v_42537 = c[0]; 
return Value((num(v_42537) * 0.5));
}
// Y 144220
double f5088(Value v_42543, double y_42535, double th2_42480, double kE_42481) { 
return (((y_42535 + th2_42480) - 2.0) - (num(v_42543) * kE_42481));
}
// up6 144305
double f5094(double m4_42570, Value Ol_42483, Value len3_42475) { 
return (({ Value t79206 = f5093(m4_42570, Ol_42483, len3_42475); (num(t79206) - num(f5093((m4_42570 - 12.0), Ol_42483, len3_42475))); }) / 12.0);
}
// function 144333
Value w5099(const Call& c) { (void)c;   const Value wideH_42505 = c.fn->held_()[0]; const Value Lh_42497 = c.fn->held_()[1]; const double zH_42498 = num(c.fn->held_()[2]); const Value E2_42460 = c.fn->held_()[3]; const Value w_42473 = c.fn->held_()[4]; const Value len3_42475 = c.fn->held_()[5]; const Value Ol_42483 = c.fn->held_()[6];  Value __42581 = c[0]; Value y_42582 = c[1]; 
return Value(f5097(Value(Jmin(num(y_42582), (num(Lh_42497) - 2.0))), zH_42498, E2_42460, w_42473, len3_42475, Ol_42483));
}
// function 144735
Value w5196(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43073 = c.fn->held_()[0]; const double X_43070 = num(c.fn->held_()[1]); const Value w0_43071 = c.fn->held_()[2]; const Value p_43068 = c.fn->held_()[3]; const Value w1_43072 = c.fn->held_()[4];  const Value t79674 = listOf(c[0]); Value z_43092 = element(t79674, 0.0); Value t_43093 = element(t79674, 1.0); Value i_43094 = c[1]; 
Value u_43095 = element(l_43073, Jmax(0.0, (num(i_43094) - 1.0))); Value v_43096 = element(l_43073, ({ double t79675 = (num(lengthOf(l_43073, SITE(49407))) - 1.0); Jmin(t79675, num(add(i_43094, Value(1.0)))); })); double k_43097 = ({ double t79678 = ({ Value t79676 = element(v_43096, 1.0); (num(t79676) - num(element(u_43095, 1.0))); }); (t79678 / Jmax(0.1, ({ Value t79677 = element(v_43096, 0.0); (num(t79677) - num(element(u_43095, 0.0))); }))); }); Value o_43098 = listed({listed({listed({add(Value(X_43070), w0_43071), get(p_43068, NM(8), SITE(49408)), z_43092}), ({ const Value t79679[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4753, undefined, t79679, uint32_t(1)); })})});
{ double e_43099 = 0.0;
for (; (e_43099 <= 6.0); (e_43099 = (e_43099 + 1.0))) {
{
double A3_43100 = (((e_43099 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79681 = o_43098; ({ const Value t79682[] = {listed({listed({Value(({ double t79684 = ({ Value t79683 = add(Value(X_43070), w1_43072); (num(t79683) - num(get(p_43068, NM(61), SITE(49409)))); }); (t79684 + (num(get(p_43068, NM(61), SITE(49410))) * std::cos(A3_43100))); })), Value(({ double t79686 = ({ double t79685 = (num(t_43093) - 1.0); (t79685 - num(get(p_43068, NM(61), SITE(49411)))); }); (t79686 + (num(get(p_43068, NM(61), SITE(49412))) * std::sin(A3_43100))); })), z_43092}), ({ const Value t79687[] = {listed({Value(std::cos(A3_43100)), Value(std::sin(A3_43100)), Value(((-k_43097) * std::sin(A3_43100)))})}; call(G.norm2_4753, undefined, t79687, uint32_t(1)); })})}; invoke(t79681, NM(2), SITE(49413), t79682, uint32_t(1)); }); });
}
} }
(void)({ const Value t79688 = o_43098; ({ const Value t79689[] = {listed({listed({Value((X_43070 + ((num(w1_43072) - num(get(p_43068, NM(61), SITE(49414)))) * 0.5))), Value((num(t_43093) - 0.25)), z_43092}), ({ const Value t79690[] = {listed({Value(0.05), Value(1.0), Value((-k_43097))})}; call(G.norm2_4753, undefined, t79690, uint32_t(1)); })}), listed({listed({Value(X_43070), t_43093, z_43092}), ({ const Value t79691[] = {listed({Value(0.0), Value(1.0), Value((-k_43097))})}; call(G.norm2_4753, undefined, t79691, uint32_t(1)); })})}; invoke(t79688, NM(2), SITE(49415), t79689, uint32_t(2)); }); });
{ double e_43101 = (num(lengthOf(o_43098, SITE(49416))) - 2.0);
for (; (e_43101 >= 0.0); (e_43101 = (e_43101 - 1.0))) {
(void)({ const Value t79693 = o_43098; ({ const Value t79694[] = {listed({listed({Value(((2.0 * X_43070) - num(element(element(element(o_43098, e_43101), 0.0), 0.0)))), element(element(element(o_43098, e_43101), 0.0), 1.0), z_43092}), listed({Value((-num(element(element(element(o_43098, e_43101), 1.0), 0.0)))), element(element(element(o_43098, e_43101), 1.0), 1.0), element(element(element(o_43098, e_43101), 1.0), 2.0)})})}; invoke(t79693, NM(2), SITE(49417), t79694, uint32_t(1)); }); });
} }
return o_43098;
}
// wheel6 144967
Value w5241(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43393 = c.fn->held_()[0]; const Value V32_43394 = c.fn->held_()[1]; const Value N36_43395 = c.fn->held_()[2]; const Value put7_42517 = c.fn->held_()[3]; const Value names6_43389 = c.fn->held_()[4]; const Value c2_42482 = c.fn->held_()[5]; const double S44_42469 = num(c.fn->held_()[6]); const double TT_42471 = num(c.fn->held_()[7]); const Value V5_42516 = c.fn->held_()[8]; const Value len3_42475 = c.fn->held_()[9];  Value a2_43437 = restArgs(c, 0); 
return ({ Arr* t79806 = array(2); spread(t79806, a2_43437); t79806->push(f5234(Value(object()), Value(0.0), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475)); const Value t79806r = call(G.wheelMesh_7282, undefined, t79806->a, uint32_t(t79806->n)); keep(t79806); t79806r; });
}
// rainy 148406
Value f5333(Value x_44029, Value R6_44030, Value B14_44031, Value G22_44032) { Globals& G = *now_; 
(void)({ const Value t80837 = ({ const Value t80834[] = {({ const Value t80835 = (truthy(get(B14_44031, NM(664), SITE(50181))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44031, NM(579), SITE(50180))); ({ const Value t80836[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80835, NM(16), SITE(50182), t80836, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44030, NM(1268), SITE(50183)))))}; call(G.css6_4935, undefined, t80834, uint32_t(2)); }); set(x_44029, NM(27), t80837, SITE(50184)); t80837; });
(void)({ const Value t80838 = x_44029; ({ const Value t80839[] = {Value(({ Value t80840 = get(G22_44032, NM(7), SITE(50185)); (num(t80840) - num(get(G22_44032, NM(4), SITE(50186)))); })), Value(({ Value t80841 = get(G22_44032, NM(8), SITE(50187)); (num(t80841) - num(get(G22_44032, NM(4), SITE(50188)))); })), Value((num(get(G22_44032, NM(4), SITE(50189))) * 2.0)), Value((num(get(G22_44032, NM(4), SITE(50190))) * 2.0))}; invoke(t80838, NM(46), SITE(50191), t80839, uint32_t(4)); }); });
Value c2_44033 = f5330(R6_44030, B14_44031);
(void)({ const Value t80842 = x_44029; invoke(t80842, NM(35), SITE(50192), nullptr, uint32_t(0)); });
(void)({ const Value t80843 = x_44029; ({ const Value t80844[] = {get(G22_44032, NM(7), SITE(50193)), get(G22_44032, NM(8), SITE(50194))}; invoke(t80843, NM(187), SITE(50195), t80844, uint32_t(2)); }); });
(void)({ const Value t80845 = x_44029; ({ const Value t80846[] = {Value((less(get(G22_44032, NM(271), SITE(50196)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80845, NM(188), SITE(50197), t80846, uint32_t(2)); }); });
(void)({ const Value t80847 = x_44029; ({ const Value t80848[] = {c2_44033, Value(((-G.DW_4939) / 2.0)), Value(((-G.DH_4940) / 2.0)), Value(G.DW_4939), Value(G.DH_4940)}; invoke(t80847, NM(47), SITE(50198), t80848, uint32_t(5)); }); });
(void)({ const Value t80849 = x_44029; invoke(t80849, NM(40), SITE(50199), nullptr, uint32_t(0)); });
return undefined;
}
// order2 155641
Value f5392(Value cars6_44552, Value by3_44553) { Globals& G = *now_; if (missing(by3_44553)) by3_44553 = TX(2862); 
Value fun_44554 = Value(function(w5393, "fun", 1, {}, 2)); Value l_44555 = ({ const Value t82020 = cars6_44552; ({ const Value t82021[] = {Value(function(w5394, "", 1, {fun_44554}, 2))}; invoke(t82020, NM(70), SITE(50981), t82021, uint32_t(1)); }); }); Value last4_44556 = made(SHAPE(794), {G.FUN_5132, ({ const Value t82024 = ({ const Value t82022 = cars6_44552; ({ const Value t82023[] = {fun_44554}; invoke(t82022, NM(70), SITE(50982), t82023, uint32_t(1)); }); }); ({ const Value t82025[] = {Value(function(w5395, "", 2, {}, 2))}; invoke(t82024, NM(78), SITE(50983), t82025, uint32_t(1)); }); })});
if (equal(by3_44553, TX(2863))) {
return ({ const Value t82028 = listed({made(SHAPE(794), {TX(2), ({ const Value t82026 = l_44555; ({ const Value t82027[] = {f5396(TX(2863))}; invoke(t82026, NM(78), SITE(50984), t82027, uint32_t(1)); }); })}), last4_44556}); ({ const Value t82029[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t82028, NM(70), SITE(50985), t82029, uint32_t(1)); }); });
}
if (equal(by3_44553, TX(2864))) {
{
Value g_44566 = Value(object());
for (Walk t82030(({ const Value t82031 = l_44555; ({ const Value t82032[] = {f5396(TX(2864))}; invoke(t82031, NM(78), SITE(50986), t82032, uint32_t(1)); }); })); t82030.next();) { Value c2_44567 = t82030.now();
(void)({ const Value t82036 = ({ const Value t82034 = g_44566; const Value t82035 = glue({Value((std::floor((num(get(c2_44567, NM(678), SITE(50987))) / 10.0)) * 10.0)), TX(295)}); Value t82033 = element(t82034, t82035); if (!truthy(t82033)) { t82033 = Value(array()); put(t82034, t82035, t82033); } t82033; }); ({ const Value t82037[] = {c2_44567}; invoke(t82036, NM(2), SITE(50988), t82037, uint32_t(1)); }); });
}
return ({ const Value t82043 = ({ Arr* t82038 = array(2); spread(t82038, ({ const Value t82041 = ({ const Value t82039 = global(NM(50), SITE(50989)); ({ const Value t82040[] = {g_44566}; invoke(t82039, NM(71), SITE(50990), t82040, uint32_t(1)); }); }); ({ const Value t82042[] = {Value(function(w5399, "", 1, {}, 2))}; invoke(t82041, NM(16), SITE(50991), t82042, uint32_t(1)); }); })); t82038->push(last4_44556); Value{t82038}; }); ({ const Value t82044[] = {Value(function(w5400, "", 1, {}, 2))}; invoke(t82043, NM(70), SITE(50992), t82044, uint32_t(1)); }); });
}
}
return ({ const Value t82050 = ({ Arr* t82045 = array(2); spread(t82045, ({ const Value t82048 = ({ const Value t82046 = G.NAMES9_5131; ({ const Value t82047[] = {Value(0.0), Value((-1.0))}; invoke(t82046, NM(74), SITE(50993), t82047, uint32_t(2)); }); }); ({ const Value t82049[] = {Value(function(w5401, "", 1, {l_44555}, 2))}; invoke(t82048, NM(16), SITE(50994), t82049, uint32_t(1)); }); })); t82045->push(last4_44556); Value{t82045}; }); ({ const Value t82051[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t82050, NM(70), SITE(50995), t82051, uint32_t(1)); }); });
}
// stack3 164667
Value f5482(Value x_45127, Value L5_45128, double l_45129, Value e_45130, Value y_45131, Value grey2_45132, Value all6_45133) { Globals& G = *now_; 
Value A3_45134 = ({ const Value t83059 = listed({TX(2903), TX(2906), TX(2916)}); ({ const Value t83060[] = {Value(function(w5483, "", 1, {L5_45128}, 2))}; invoke(t83059, NM(16), SITE(51746), t83060, uint32_t(1)); }); });
(void)f5490(x_45127, A3_45134, Value(l_45129), e_45130, Value((num(y_45131) - 32.0)), Value(16.0), grey2_45132, undefined);
(void)({ const Value t83061[] = {x_45127, L5_45128, Value(l_45129), e_45130, Value((num(y_45131) - 52.0)), made(SHAPE(816), {Value(19.0), grey2_45132, Value(1.0)})}; call(G.curve5_8216, undefined, t83061, uint32_t(6)); });
if (truthy(all6_45133)) {
(void)({ const Value t83062[] = {x_45127, L5_45128, Value(l_45129), e_45130, Value((num(y_45131) - 77.0)), made(SHAPE(817), {Value(14.5), Value(27.0), grey2_45132, ({ const Value t83063[] = {L5_45128, TX(13)}; call(G.of3_5449, undefined, t83063, uint32_t(2)); })})}; call(G.big3_8215, undefined, t83062, uint32_t(6)); });
}
return undefined;
}
// dreamFor 170645
Value f5606(Value s2_45749, Value c2_45750, Box* die2_45497) { 
Value k_45751 = ({ const Value t84279 = f5603(s2_45749, die2_45497); ({ const Value t84280[] = {Value(function(w5607, "", 1, {c2_45750}, 2))}; invoke(t84279, NM(208), SITE(52994), t84280, uint32_t(1)); }); });
return (truthy(({ const Value t84283 = k_45751; !truthy(t84283) ? t84283 : Value(!truthy(({ const Value t84282 = get(get(s2_45749, NM(2143), SITE(52995)), NM(2146), SITE(52996)); !truthy(t84282) ? t84282 : Value(({ Value t84281 = get(get(get(s2_45749, NM(2143), SITE(52997)), NM(2146), SITE(52998)), NM(80), SITE(52999)); !equal(t84281, get(c2_45750, NM(80), SITE(53000))); })); }))); })) ? k_45751 : TX(2));
}
// function 170781
Value w5630(const Call& c) { (void)c;     Value x_45807 = c[0]; 
return Value(!equal(x_45807, TX(3026)));
}
// function 171015
Value w5655(const Call& c) { (void)c;   const Value keep4_45870 = c.fn->held_()[0]; Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_45868 = c.fn->held_()[2]; const Value at19_45869 = c.fn->held_()[3];  Value x_45871 = c[0]; 
return made(SHAPE(872), {(truthy(({ const bool t84641 = equal(get(x_45871, NM(80), SITE(53302)), TX(178)); !t84641 ? Value(t84641) : keep4_45870; })) ? get(get(x_45871, NM(400), SITE(53299)), NM(91), SITE(53300)) : get(x_45871, NM(91), SITE(53301))), get(x_45871, NM(39), SITE(53303)), (truthy(({ const Value t84651 = ({ const bool t84650 = equal(get(x_45871, NM(80), SITE(53316)), TX(178)); !t84650 ? Value(t84650) : keep4_45870; }); !truthy(t84651) ? t84651 : Value(!truthy(get(get(x_45871, NM(400), SITE(53317)), NM(2173), SITE(53318)))); })) ? TX(2) : ({ const Value t84648 = ({ const Value t84646 = listed({(truthy(get((truthy(({ const bool t84644 = equal(get(x_45871, NM(80), SITE(53308)), TX(178)); !t84644 ? Value(t84644) : keep4_45870; })) ? get(x_45871, NM(400), SITE(53307)) : x_45871), NM(743), SITE(53309))) ? ({ const Value t84642[] = {get((truthy(({ const bool t84643 = equal(get(x_45871, NM(80), SITE(53305)), TX(178)); !t84643 ? Value(t84643) : keep4_45870; })) ? get(x_45871, NM(400), SITE(53304)) : x_45871), NM(743), SITE(53306))}; call(money2_45511->v, undefined, t84642, uint32_t(1)); }) : TX(2)), f5653(get((truthy(({ const bool t84645 = equal(get(x_45871, NM(80), SITE(53311)), TX(178)); !t84645 ? Value(t84645) : keep4_45870; })) ? get(x_45871, NM(400), SITE(53310)) : x_45871), NM(2173), SITE(53312)))}); ({ const Value t84647[] = {global(NM(332), SITE(53313))}; invoke(t84646, NM(70), SITE(53314), t84647, uint32_t(1)); }); }); ({ const Value t84649[] = {TX(2834)}; invoke(t84648, NM(17), SITE(53315), t84649, uint32_t(1)); }); })), ({ const Value t84652 = done2_45868; ({ const Value t84653[] = {get(x_45871, NM(80), SITE(53319))}; invoke(t84652, NM(443), SITE(53320), t84653, uint32_t(1)); }); }), Value(equal(get(x_45871, NM(80), SITE(53321)), at19_45869))});
}
// late3 172121
Value f5673(Value s2_45943, Box* waiting_45901, Box* ctx_45899, Value D11_45897, Box* n3_45898) { Globals& G = *now_; 
if (!truthy(get(s2_45943, NM(2197), SITE(53431)))) {
return undefined;
}
double guard2_45944 = 0.0;
{ Value id_45946 = f5693(s2_45943, n3_45898, ctx_45899, D11_45897);
for (; truthy(({ const Value t84768 = id_45946; !truthy(t84768) ? t84768 : Value((({ const double t84767 = guard2_45944; guard2_45944 = (t84767 + 1.0); t84767; }) < 6.0)); })); (void)(id_45946 = f5693(s2_45943, n3_45898, ctx_45899, D11_45897))) {
{
Value c2_45947 = ({ Value t84769 = G.SCENES_5671; element(t84769, id_45946); }); Value x2_45948 = f5688(s2_45943, n3_45898, D11_45897);
if (truthy(({ const Value t84772 = ({ const Value t84771 = get(c2_45947, NM(1081), SITE(53432)); !truthy(t84771) ? t84771 : Value(({ Value t84770 = get(x2_45948, NM(126), SITE(53433)); less(t84770, get(c2_45947, NM(1081), SITE(53434)), 0); })); }); !truthy(t84772) ? t84772 : Value(!truthy(get(get(s2_45943, NM(2197), SITE(53435)), NM(142), SITE(53436)))); }))) {
{
(void)({ Value t84774 = get(x2_45948, NM(550), SITE(53437)); ({ const double t84773 = 1.0; put(t84774, add(TX(3058), id_45946), Value(t84773)); t84773; }); });
(void)({ const Value t84775 = D11_45897; ({ const Value t84776[] = {s2_45943, ({ const Value t84777 = c2_45947; ({ const Value t84778[] = {x2_45948, D11_45897}; invoke(t84777, NM(1890), SITE(53438), t84778, uint32_t(2)); }); })}; invoke(t84775, NM(742), SITE(53439), t84776, uint32_t(2)); }); });
break;
}
}
(void)({ Value t84780 = get(x2_45948, NM(550), SITE(53440)); ({ const Value t84779 = TX(2); put(t84780, id_45946, t84779); t84779; }); });
if ((equal(id_45946, TX(3246)) || equal(id_45946, TX(769)))) {
(void)({ Value t84782 = get(x2_45948, NM(116), SITE(53441)); ({ const double t84781 = (equal(id_45946, TX(3246)) ? 1.0 : 0.0); set(t84782, NM(154), Value(t84781), SITE(53442)); t84781; }); });
}
Value t_45949 = (truthy(({ Value t84785 = get(x2_45948, NM(550), SITE(53444)); element(t84785, add(TX(3058), id_45946)); })) ? TX(2) : ({ const Value t84783 = c2_45947; ({ const Value t84784[] = {x2_45948, D11_45897}; invoke(t84783, NM(1890), SITE(53443), t84784, uint32_t(2)); }); }));
if (truthy(t_45949)) {
(void)({ const Value t84786 = D11_45897; ({ const Value t84787[] = {s2_45943, t_45949}; invoke(t84786, NM(742), SITE(53445), t84787, uint32_t(2)); }); });
}
}
} }
Value x_45945 = f5688(s2_45943, n3_45898, D11_45897);
if (truthy(({ const bool t84788 = equal(get(x_45945, NM(126), SITE(53446)), Value(5.0)); !t84788 ? Value(t84788) : get(get(x_45945, NM(116), SITE(53447)), NM(2210), SITE(53448)); }))) {
(void)f5674(s2_45943, x_45945, D11_45897);
}
(void)({ const Value t84789 = TX(2); set(get(s2_45943, NM(2197), SITE(53449)), NM(2162), t84789, SITE(53450)); t84789; });
(void)({ const Value t84790 = TX(2); set(get(s2_45943, NM(2197), SITE(53451)), NM(1173), t84790, SITE(53452)); t84790; });
if (less(get(x_45945, NM(126), SITE(53453)), Value(17.0), 3)) {
(void)eraseName(get(s2_45943, NM(2197), SITE(53454)), NM(142));
}
return undefined;
}
Value w5673(const Call& c) { (void)c; Box* waiting_45901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5673(c[0], waiting_45901, ctx_45899, D11_45897, n3_45898)); }
// situation 173465
Value f5849(Value s2_46558) { Globals& G = *now_; 
Value seen4_46559 = ({ const Value t86519 = get(s2_46558, NM(2143), SITE(55024)); Value t86518 = get(t86519, NM(363), SITE(55022)); if (!truthy(t86518)) { t86518 = Value(array()); set(t86519, NM(363), t86518, SITE(55023)); } t86518; }); Value free__46560 = ({ const Value t86522 = ({ const Value t86520 = global(NM(50), SITE(55025)); ({ const Value t86521[] = {G.SITS4_5889}; invoke(t86520, NM(112), SITE(55026), t86521, uint32_t(1)); }); }); ({ const Value t86523[] = {Value(function(w5850, "", 1, {seen4_46559, s2_46558}, 2))}; invoke(t86522, NM(70), SITE(55027), t86523, uint32_t(1)); }); });
if (less(lengthOf(seen4_46559, SITE(55028)), Value(13.0), 1)) {
(void)({ const Value t86524 = seen4_46559; ({ const Value t86525[] = {Value(0.0), Value(8.0)}; invoke(t86524, NM(526), SITE(55029), t86525, uint32_t(2)); }); });
}
Value k_46561 = ({ const Value t86526[] = {s2_46558, free__46560}; call(G.pick4_5714, undefined, t86526, uint32_t(2)); });
if (!truthy(k_46561)) {
return null;
}
(void)({ const Value t86527 = seen4_46559; ({ const Value t86528[] = {k_46561}; invoke(t86527, NM(2), SITE(55030), t86528, uint32_t(1)); }); });
Value q2_46562 = element(G.SITS4_5889, k_46561); Value id_46563 = ({ const Value t86534 = get(q2_46562, NM(80), SITE(55031)); truthy(t86534) ? t86534 : (truthy(get(q2_46562, NM(425), SITE(55035))) ? ({ const Value t86529[] = {s2_46558, ({ const Value t86532 = ({ const Value t86530 = global(NM(50), SITE(55032)); ({ const Value t86531[] = {G.RIVALS_5773}; invoke(t86530, NM(112), SITE(55033), t86531, uint32_t(1)); }); }); ({ const Value t86533[] = {Value(function(w5851, "", 1, {s2_46558}, 2))}; invoke(t86532, NM(70), SITE(55034), t86533, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86529, uint32_t(2)); }) : null); }); Value r4_46564 = ({ const Value t86535 = element(G.RIVALS_5773, id_46563); truthy(t86535) ? t86535 : s2_46558; });
return made(SHAPE(939), {k_46561, id_46563, ({ const Value t86536 = q2_46562; ({ const Value t86537[] = {r4_46564}; invoke(t86536, NM(107), SITE(55036), t86537, uint32_t(1)); }); }), ({ const Value t86538 = q2_46562; ({ const Value t86539[] = {r4_46564}; invoke(t86538, NM(39), SITE(55037), t86539, uint32_t(1)); }); }), get(q2_46562, NM(60), SITE(55038)), (equal(Value(kindOf(get(q2_46562, NM(129), SITE(55041)))), TX(543)) ? ({ const Value t86540 = q2_46562; ({ const Value t86541[] = {r4_46564}; invoke(t86540, NM(129), SITE(55039), t86541, uint32_t(1)); }); }) : get(q2_46562, NM(129), SITE(55040)))});
}
// clear2 173510
Value f5856(Value p_46600, Value car3_46588) { 
return ({ const Value t86651 = ({ const Value t86649 = get(car3_46588, NM(2132), SITE(55139)); ({ const Value t86650[] = {Value(function(w5857, "", 1, {p_46600}, 2))}; invoke(t86649, NM(70), SITE(55140), t86650, uint32_t(1)); }); }); set(car3_46588, NM(2132), t86651, SITE(55141)); t86651; });
}
// function 174608
Value w5882(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46660 = c.fn->held_()[0]; const bool low__46678 = truthy(c.fn->held_()[1]);  Value id_46682 = c[0]; 
return Value((({ Value t87053 = get(element(get(s2_46660, NM(2166), SITE(55524)), id_46682), NM(143), SITE(55525)); less(t87053, ({ const Value t87052[] = {s2_46660}; call(G.stamp2_5823, undefined, t87052, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87056 = low__46678; !t87056 ? Value(t87056) : ({ const Value t87055 = ({ const Value t87054[] = {get(element(G.RIVALS_5773, id_46682), NM(495), SITE(55526))}; call(G.noRoof_5927, undefined, t87054, uint32_t(1)); }); truthy(t87055) ? t87055 : Value(equal(id_46682, TX(2651))); }); }))));
}
// crash 174946
Value f5915(Value s2_46812, Value e_46813, Value car3_46814, double kmh_46815, Value notes_46816, Value out10_46817) { Globals& G = *now_; 
Value c2_46818 = ({ Value t87573 = G.CARS6_5720; element(t87573, get(car3_46814, NM(495), SITE(56138))); }); Value part3_46819 = ({ const Value t87574[] = {Value(Jpow((kmh_46815 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp40_5705, undefined, t87574, uint32_t(3)); }); double v0_46820 = (truthy(c2_46818) ? f5771(car3_46814) : 0.0); Value body0_46821 = get(car3_46814, NM(6), SITE(56139)); Value cost_46822 = (truthy(c2_46818) ? ({ const Value t87575[] = {({ Value t87577 = ({ const Value t87576[] = {get(car3_46814, NM(495), SITE(56140)), Value((90.0 * num(part3_46819)))}; call(G.bodyBill_5803, undefined, t87576, uint32_t(2)); }); add(t87577, Value(((num(part3_46819) * num(get(c2_46818, NM(2246), SITE(56141)))) * 0.15))); })}; call(G.round52_5710, undefined, t87575, uint32_t(1)); }) : Value(0.0)); bool tot_46823 = (truthy(c2_46818) ? less(cost_46822, Value((v0_46820 * 0.75)), 1) : less(part3_46819, Value(0.5), 1));
(void)({ const Value t87578[] = {s2_46812, Value((tot_46823 ? (-3.0) : (-1.0)))}; call(G.known3_5790, undefined, t87578, uint32_t(2)); });
(void)f5846(s2_46812, TX(2016), undefined);
(void)({ const bool t87579 = true; set(out10_46817, NM(1563), Value(t87579), SITE(56142)); t87579; });
(void)({ const bool t87580 = tot_46823; set(out10_46817, NM(2359), Value(t87580), SITE(56143)); t87580; });
(void)({ const double t87582 = Jmax((tot_46823 ? 5.0 : 30.0), ({ Value t87581 = get(car3_46814, NM(6), SITE(56144)); (num(t87581) - (90.0 * num(part3_46819))); })); set(car3_46814, NM(6), Value(t87582), SITE(56145)); t87582; });
if ((less(part3_46819, Value(0.1), 1) || tot_46823)) {
(void)({ const Value t87584 = out10_46817; Value t87583 = get(t87584, NM(2360), SITE(56146)); if (!truthy(t87583)) { t87583 = (tot_46823 ? TX(3676) : TX(3677)); set(t87584, NM(2360), t87583, SITE(56147)); } t87583; });
}
(void)({ const Value t87585 = get(e_46813, NM(2238), SITE(56148)); ({ const Value t87586[] = {(tot_46823 ? TX(3678) : TX(3679))}; invoke(t87585, NM(2), SITE(56149), t87586, uint32_t(1)); }); });
if (truthy(({ const Value t87587 = get(e_46813, NM(1119), SITE(56150)); !truthy(t87587) ? t87587 : Value(!truthy(get(e_46813, NM(87), SITE(56151)))); }))) {
{
(void)({ const Value t87588 = notes_46816; ({ const Value t87589[] = {TX(3680)}; invoke(t87588, NM(2), SITE(56152), t87589, uint32_t(1)); }); });
(void)({ const Value t87590[] = {s2_46812, Value((-12.0))}; call(G.known3_5790, undefined, t87590, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46814, NM(2167), SITE(56153)))) {
{
Value had_46824 = get(car3_46814, NM(2370), SITE(56154)); Value bill_46825 = f5914(s2_46812, car3_46814, cost_46822);
(void)({ const Value t87592 = e_46813; Value t87591 = get(t87592, NM(1563), SITE(56155)); if (!truthy(t87591)) { t87591 = Value(tot_46823); set(t87592, NM(1563), t87591, SITE(56156)); } t87591; });
(void)({ const Value t87593 = notes_46816; ({ const Value t87594[] = {(truthy(bill_46825) ? glue({({ const Value t87595[] = {bill_46825}; call(G.money_5709, undefined, t87595, uint32_t(1)); }), TX(3681)}) : TX(3682))}; invoke(t87593, NM(2), SITE(56157), t87594, uint32_t(1)); }); });
(void)({ const Value t87596[] = {s2_46812, glue({TX(3683), (truthy(get(e_46813, NM(87), SITE(56160))) ? glue({get(({ Value t87597 = G.RIVALS_5773; element(t87597, get(e_46813, NM(1163), SITE(56158))); }), NM(126), SITE(56159)), TX(3684)}) : TX(3685)), TX(67), ({ const Value t87598[] = {get(car3_46814, NM(495), SITE(56161))}; call(G.carName_5726, undefined, t87598, uint32_t(1)); }), (truthy(had_46824) ? TX(3686) : TX(2)), TX(2860), Value(Jround(kmh_46815)), TX(3687), (truthy(bill_46825) ? glue({TX(3688), ({ const Value t87599[] = {bill_46825}; call(G.money_5709, undefined, t87599, uint32_t(1)); }), TX(2883)}) : TX(3689))}), TX(3030)}; call(G.note_5786, undefined, t87596, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87600 = get(e_46813, NM(1063), SITE(56162)); !truthy(t87600) ? t87600 : Value(!truthy(get(e_46813, NM(2367), SITE(56163)))); }))) {
{
({ const Value t87601 = s2_46812; const Value t87603 = get(t87601, NM(2272), SITE(56164)); const double t87604 = (num(t87603) + 1.0); set(t87601, NM(2272), Value(t87604), SITE(56165)); t87604; });
(void)({ const double t87605 = 0.0; set(s2_46812, NM(1969), Value(t87605), SITE(56166)); t87605; });
(void)({ const double t87606 = Jmin(5.0, num(add(get(s2_46812, NM(2271), SITE(56167)), Value(1.0)))); set(s2_46812, NM(2271), Value(t87606), SITE(56168)); t87606; });
if (less(get(s2_46812, NM(2272), SITE(56169)), Value(3.0), 3)) {
{
(void)({ const Value t87608 = add(({ const Value t87607[] = {s2_46812}; call(G.stamp2_5823, undefined, t87607, uint32_t(1)); }), Value(12.0)); set(s2_46812, NM(2273), t87608, SITE(56170)); t87608; });
}
}
if (tot_46823) {
{
double v_46826 = (truthy(get(car3_46814, NM(2322), SITE(56173))) ? 0.0 : Jmax(0.0, ({ Value t87609 = get(e_46813, NM(2336), SITE(56171)); (num(t87609) - num(get(e_46813, NM(484), SITE(56172)))); })));
(void)f5767(s2_46812, Value(v_46826), TX(3638));
(void)({ const Value t87612 = ({ const Value t87610 = get(s2_46812, NM(1508), SITE(56174)); ({ const Value t87611[] = {Value(function(w5916, "", 1, {car3_46814}, 2))}; invoke(t87610, NM(70), SITE(56175), t87611, uint32_t(1)); }); }); set(s2_46812, NM(1508), t87612, SITE(56176)); t87612; });
(void)({ const bool t87614 = ({ const bool t87613 = true; set(e_46813, NM(1563), Value(t87613), SITE(56177)); t87613; }); set(e_46813, NM(1135), Value(t87614), SITE(56178)); t87614; });
(void)({ const Value t87615 = notes_46816; ({ const Value t87616[] = {(truthy(get(car3_46814, NM(2322), SITE(56180))) ? add(TX(3690), (equal(get(car3_46814, NM(2322), SITE(56179)), TX(2651)) ? TX(3691) : TX(3692))) : glue({TX(3690), ({ const Value t87617[] = {Value(v_46826)}; call(G.money_5709, undefined, t87617, uint32_t(1)); }), TX(3693)}))}; invoke(t87615, NM(2), SITE(56181), t87616, uint32_t(1)); }); });
(void)({ const Value t87618[] = {s2_46812, glue({TX(3694), ({ const Value t87619[] = {get(car3_46814, NM(495), SITE(56182)), ({ const Value t87620[] = {e_46813, car3_46814}; call(G.foreign_5732, undefined, t87620, uint32_t(2)); })}; call(G.the_5730, undefined, t87619, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46815)), TX(3695), ({ const Value t87621[] = {Value(v_46826)}; call(G.money_5709, undefined, t87621, uint32_t(1)); }), TX(3696), ({ const Value t87622[] = {get(car3_46814, NM(495), SITE(56183)), TX(3697), TX(3698)}; call(G.by2_5737, undefined, t87622, uint32_t(3)); }), TX(2883)}), TX(3030)}; call(G.note_5786, undefined, t87618, uint32_t(3)); });
}
} else {
{
double v_46828 = Jmax(0.0, (num(cost_46822) - num(get(e_46813, NM(484), SITE(56184)))));
(void)f5767(s2_46812, Value((-Jmin(num(cost_46822), num(get(e_46813, NM(484), SITE(56185)))))), TX(3303));
(void)({ const Value t87623 = body0_46821; set(car3_46814, NM(6), t87623, SITE(56186)); t87623; });
(void)({ const Value t87625 = add(({ const Value t87624[] = {s2_46812}; call(G.stamp2_5823, undefined, t87624, uint32_t(1)); }), Value(1.0)); set(car3_46814, NM(143), t87625, SITE(56187)); t87625; });
(void)({ const Value t87628 = glue({({ const Value t87626[] = {get(car3_46814, NM(495), SITE(56188)), ({ const Value t87627[] = {e_46813, car3_46814}; call(G.foreign_5732, undefined, t87627, uint32_t(2)); })}; call(G.The_5731, undefined, t87626, uint32_t(2)); }), TX(3699)}); set(car3_46814, NM(2098), t87628, SITE(56189)); t87628; });
(void)({ const Value t87629 = notes_46816; ({ const Value t87630[] = {glue({TX(3700), ({ const Value t87631[] = {Value(v_46828)}; call(G.money_5709, undefined, t87631, uint32_t(1)); }), TX(3701), ({ const Value t87632[] = {Value(Jmin(num(cost_46822), num(get(e_46813, NM(484), SITE(56190)))))}; call(G.money_5709, undefined, t87632, uint32_t(1)); }), TX(2883)})}; invoke(t87629, NM(2), SITE(56191), t87630, uint32_t(1)); }); });
(void)({ const Value t87633[] = {s2_46812, glue({TX(3674), Value(Jround(kmh_46815)), TX(3702), ({ const Value t87634[] = {Value(v_46828)}; call(G.money_5709, undefined, t87634, uint32_t(1)); }), TX(3703)}), TX(3030)}; call(G.note_5786, undefined, t87633, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46829 = (truthy(c2_46818) ? ({ const Value t87635[] = {({ const Value t87636[] = {get(car3_46814, NM(495), SITE(56192)), Value((num(body0_46821) - num(get(car3_46814, NM(6), SITE(56193)))))}; call(G.bodyBill_5803, undefined, t87636, uint32_t(2)); })}; call(G.round52_5710, undefined, t87635, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87637 = notes_46816; ({ const Value t87638[] = {(tot_46823 ? (truthy(get(e_46813, NM(1063), SITE(56194))) ? TX(3704) : TX(3705)) : glue({(truthy(get(e_46813, NM(1063), SITE(56195))) ? TX(3706) : TX(3707)), (truthy(bill_46829) ? glue({TX(3708), ({ const Value t87639[] = {bill_46829}; call(G.money_5709, undefined, t87639, uint32_t(1)); }), TX(2883)}) : TX(2))}))}; invoke(t87637, NM(2), SITE(56196), t87638, uint32_t(1)); }); });
(void)({ const Value t87640[] = {s2_46812, (tot_46823 ? glue({TX(3694), ({ const Value t87641[] = {get(car3_46814, NM(495), SITE(56197)), ({ const Value t87642[] = {e_46813, car3_46814}; call(G.foreign_5732, undefined, t87642, uint32_t(2)); })}; call(G.the_5730, undefined, t87641, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46815)), TX(3687), (truthy(get(e_46813, NM(1063), SITE(56198))) ? TX(3709) : TX(3710))}) : glue({TX(3674), Value(Jround(kmh_46815)), TX(3711), ({ const Value t87643[] = {get(car3_46814, NM(495), SITE(56199)), ({ const Value t87644[] = {e_46813, car3_46814}; call(G.foreign_5732, undefined, t87644, uint32_t(2)); })}; call(G.the_5730, undefined, t87643, uint32_t(2)); }), TX(3038), (truthy(get(e_46813, NM(1063), SITE(56200))) ? TX(3712) : TX(3713))})), TX(3030)}; call(G.note_5786, undefined, t87640, uint32_t(3)); });
if (tot_46823) {
{
Value v_46830 = (truthy(get(car3_46814, NM(2322), SITE(56203))) ? Value(0.0) : ({ const Value t87645[] = {Value((num(get(({ Value t87646 = G.CARS6_5720; element(t87646, get(car3_46814, NM(495), SITE(56201))); }), NM(2247), SITE(56202))) * 0.12))}; call(G.round52_5710, undefined, t87645, uint32_t(1)); }));
(void)f5767(s2_46812, v_46830, TX(3572));
(void)({ const Value t87649 = ({ const Value t87647 = get(s2_46812, NM(1508), SITE(56204)); ({ const Value t87648[] = {Value(function(w5917, "", 1, {car3_46814}, 2))}; invoke(t87647, NM(70), SITE(56205), t87648, uint32_t(1)); }); }); set(s2_46812, NM(1508), t87649, SITE(56206)); t87649; });
(void)({ const bool t87651 = ({ const bool t87650 = true; set(e_46813, NM(1563), Value(t87650), SITE(56207)); t87650; }); set(e_46813, NM(1135), Value(t87651), SITE(56208)); t87651; });
(void)({ const Value t87652 = notes_46816; ({ const Value t87653[] = {(truthy(get(car3_46814, NM(2322), SITE(56210))) ? (equal(get(car3_46814, NM(2322), SITE(56209)), TX(2651)) ? TX(3714) : TX(3715)) : glue({TX(3716), ({ const Value t87654[] = {v_46830}; call(G.money_5709, undefined, t87654, uint32_t(1)); }), TX(2883)}))}; invoke(t87652, NM(2), SITE(56211), t87653, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 175323
Value w5949(const Call& c) { Globals& G = *now_; (void)c;     Value c3_46951 = c[0]; 
return ({ const Value t88303[] = {c3_46951}; call(G.winterCar_5948, undefined, t88303, uint32_t(1)); });
}
// function 177910
Value w6161(const Call& c) { (void)c;     Value p2_47690 = c[0]; 
(void)({ const Value t90053 = p2_47690; ({ const Value t90054[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4297)}; invoke(t90053, NM(61), SITE(58089), t90054, uint32_t(5)); }); });
(void)({ const Value t90055 = p2_47690; ({ const Value t90056[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4298)}; invoke(t90055, NM(61), SITE(58090), t90056, uint32_t(5)); }); });
return undefined;
}
// function 178397
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47794 = c.fn->held_()[0];  Value p4_47812 = c[0]; 
return ({ const Value t90404[] = {p4_47812, made(SHAPE(1020), {t_47794, Value(1.0)})}; call(G.mouse_2457, undefined, t90404, uint32_t(2)); });
}
// function 179603
Value w6290(const Call& c) { (void)c;     Value p2_48131 = c[0]; 
(void)({ const Value t91460 = p2_48131; ({ const Value t91461[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4552)}; invoke(t91460, NM(61), SITE(58817), t91461, uint32_t(5)); }); });
(void)({ const Value t91462 = p2_48131; ({ const Value t91463[] = {TX(4553), Value(0.15), Value(0.11), Value(0.07), TX(4522)}; invoke(t91462, NM(174), SITE(58818), t91463, uint32_t(5)); }); });
(void)({ const Value t91464 = p2_48131; ({ const Value t91465[] = {TX(4554), Value(0.15), Value(0.05), Value(0.05), TX(4522)}; invoke(t91464, NM(174), SITE(58819), t91465, uint32_t(5)); }); });
return undefined;
}
// function 179731
Value w6320(const Call& c) { (void)c;     Value p2_48179 = c[0]; 
return ({ const Value t91652 = p2_48179; ({ const Value t91653[] = {Value(0.0), Value(0.0), Value(function(w6321, "", 1, {}, 2)), Value((-0.02))}; invoke(t91652, NM(664), SITE(58911), t91653, uint32_t(4)); }); });
}
// function 180783
Value w6376(const Call& c) { (void)c;   const Value u_48333 = c.fn->held_()[0]; const Value t_48332 = c.fn->held_()[1];  Value p2_48339 = c[0]; 
return f6350(p2_48339, Value(0.62), Value(1.42), u_48333, 0.98, 0.95, t_48332);
}
// ribbonAt 180808
Value f6385(Value G22_48353) { 
return listed({Value((({ double t92179 = (num(get(G22_48353, NM(166), SITE(59163))) - 1.2); Jmin(t92179, ((num(({ Value t92178 = get(get(G22_48353, NM(149), SITE(59164)), NM(7), SITE(59165)); add(t92178, get(G22_48353, NM(186), SITE(59166))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 181567
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48996 = c.fn->held_()[0]; const Value old3_48998 = c.fn->held_()[1]; const double fl_48995 = num(c.fn->held_()[2]); const double R6_48992 = num(c.fn->held_()[3]); const Value ox_49000 = c.fn->held_()[4]; const Value oy_49001 = c.fn->held_()[5]; const Value mx_48993 = c.fn->held_()[6]; const Value hx7_48990 = c.fn->held_()[7]; const Value put7_48999 = c.fn->held_()[8]; const Value hy2_48991 = c.fn->held_()[9]; const Value w_48988 = c.fn->held_()[10]; const Value G22_48986 = c.fn->held_()[11]; const Value n3_48987 = c.fn->held_()[12]; const Value c2_48985 = c.fn->held_()[13];  Value p_49003 = c[0]; 
if (less(t_48996, Value(1.4), 3)) {
{
if (less(old3_48998, Value(0.9), 1)) {
(void)({ const Value t93319 = p_49003; ({ const Value t93320[] = {Value(fl_48995), Value(0.0), Value(function(w6562, "", 1, {Value(R6_48992)}, 2))}; invoke(t93319, NM(664), SITE(59957), t93320, uint32_t(3)); }); });
}
(void)({ const Value t93321 = p_49003; ({ const Value t93322[] = {ox_49000, (less(old3_48998, Value(0.97), 1) ? Value(0.02) : oy_49001), Value(function(w6563, "", 1, {Value(R6_48992)}, 2)), Value(0.0), Value(1.0), Value((less(old3_48998, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93321, NM(664), SITE(59958), t93322, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93323[] = {t_48996, Value(2.05), Value(2.7)}; call(G.on9_6254, undefined, t93323, uint32_t(3)); }))) {
(void)({ const Value t93324 = p_49003; ({ const Value t93325[] = {({ const Value t93326[] = {Value((num(mx_48993) - 0.32)), hx7_48990, put7_48999}; call(G.mix26_6249, undefined, t93326, uint32_t(3)); }), ({ const Value t93327[] = {Value(0.5), hy2_48991, put7_48999}; call(G.mix26_6249, undefined, t93327, uint32_t(3)); }), Value(function(w6564, "", 1, {Value(R6_48992)}, 2))}; invoke(t93324, NM(664), SITE(59959), t93325, uint32_t(3)); }); });
}
(void)({ const Value t93328 = p_49003; ({ const Value t93329[] = {Value(((num(hx7_48990) - num(get(w_48988, NM(61), SITE(59960)))) - 1.02)), Value(0.0), Value(function(w6565, "", 1, {w_48988, G22_48986, n3_48987, c2_48985}, 2))}; invoke(t93328, NM(664), SITE(59961), t93329, uint32_t(3)); }); });
if (less(t_48996, Value(4.4), 1)) {
(void)({ const Value t93330 = p_49003; ({ const Value t93331[] = {hx7_48990, hy2_48991, Value((R6_48992 * 0.7)), Value(((-1.0) + (num(t_48996) * 9.0))), Value((1.0 + (num(t_48996) * 9.0))), TX(4808), Value(0.02)}; invoke(t93330, NM(275), SITE(59962), t93331, uint32_t(7)); }); });
}
return undefined;
}
// function 184171
Value w6673(const Call& c) { (void)c;     Value q2_49446 = c[0]; 
return element(q2_49446, 1.0);
}
// function 187070
Value w6769(const Call& c) { (void)c;   const Value P15_49831 = c.fn->held_()[0]; Box* t_49833 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t94809 = listOf(c[0]); Value a2_49841 = element(t94809, 0.0); Value x_49842 = element(t94809, 1.0); Value i_49843 = c[1]; 
return ({ const Value t94810 = get(P15_49831, NM(2345), SITE(61006)); ({ const Value t94811[] = {listed({add(t_49833->v, a2_49841), TX(1438), Value((1.0 - (Jmod(num(i_49843), 2.0) * 2.0))), Value((0.3 + (num(x_49842) * 0.05))), Value(0.9)})}; invoke(t94810, NM(2), SITE(61007), t94811, uint32_t(1)); }); });
}
// function 190307
Value w6789(const Call& c) { (void)c;     Value p2_49949 = c[0]; 
(void)({ const Value t95078 = p2_49949; ({ const Value t95079[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95078, NM(239), SITE(61215), t95079, uint32_t(4)); }); });
(void)({ const Value t95080 = p2_49949; ({ const Value t95081[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1196), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95080, NM(1137), SITE(61216), t95081, uint32_t(5)); }); });
return undefined;
}
// function 191617
Value w6802(const Call& c) { (void)c;   const Value out10_49981 = c.fn->held_()[0];  Value i_49992 = c[0]; 
return Value(!truthy(({ const Value t95185 = out10_49981; ({ const Value t95186[] = {Value(function(w6803, "", 1, {i_49992}, 2))}; invoke(t95185, NM(73), SITE(61276), t95186, uint32_t(1)); }); })));
}
// function 763
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value shot2_50678 = c.fn->held_()[0]; const Value t_50672 = c.fn->held_()[1]; const Value calm2_50673 = c.fn->held_()[2];  Value c2_50682 = c[0]; Value i_50683 = c[1]; 
return (truthy(({ const Value t98413 = shot2_50678; !truthy(t98413) ? t98413 : Value(!truthy(i_50683)); })) ? ({ const Value t98411[] = {t_50672}; call(G.nitrous_84, undefined, t98411, uint32_t(1)); }) : ({ const Value t98412[] = {c2_50682, t_50672, calm2_50673}; call(G.value_106, undefined, t98412, uint32_t(3)); }));
}
// back 2238
Value w7212(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_51633 = c[0]; Value S44_51634 = c[1]; Value D11_51635 = c[2]; 
Value W9_51636 = TX(5787); Value st6_51637 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100618 = p_51633; ({ const Value t100619[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100620 = p_51633; ({ const Value t100621[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100620, NM(335), SITE(66419), t100621, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100618, NM(581), SITE(66420), t100619, uint32_t(5)); }); });
for (Walk t100622(listed({Value((-96.0)), Value(40.0)})); t100622.next();) { Value X_51644 = t100622.now();
{
(void)({ const Value t100623 = p_51633; ({ const Value t100624[] = {f7213(X_51644, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100623, NM(581), SITE(66421), t100624, uint32_t(3)); }); });
(void)({ const Value t100625 = p_51633; ({ const Value t100626[] = {f7213(X_51644, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100627 = p_51633; ({ const Value t100628[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1913), TX(5699)}; invoke(t100627, NM(335), SITE(66422), t100628, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100625, NM(581), SITE(66423), t100626, uint32_t(5)); }); });
}
}
(void)({ const Value t100629 = p_51633; ({ const Value t100630[] = {f7213(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100629, NM(581), SITE(66424), t100630, uint32_t(3)); }); });
(void)({ const Value t100631 = p_51633; ({ const Value t100632[] = {f7213(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100633 = p_51633; ({ const Value t100634[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1913), TX(5699)}; invoke(t100633, NM(335), SITE(66425), t100634, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100631, NM(581), SITE(66426), t100632, uint32_t(5)); }); });
(void)({ const Value t100635[] = {p_51633, Value((-96.0)), Value((-6.0)), Value(57.0), f7153(D11_51635, TOP17_51240, bodyOf3_51230), made(SHAPE(1320), {Value((-132.0)), Value(132.0), Value(8.4), st6_51637, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51248, undefined, t100635, uint32_t(6)); });
(void)({ const Value t100636 = p_51633; ({ const Value t100637[] = {get(U2_51229, NM(126), SITE(66427)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51636}; invoke(t100636, NM(440), SITE(66428), t100637, uint32_t(5)); }); });
(void)({ const Value t100638 = p_51633; ({ const Value t100639[] = {S44_51634, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51636, W9_51636, W9_51636}), TX(5793)})}; invoke(t100638, NM(2733), SITE(66429), t100639, uint32_t(3)); }); });
(void)({ const Value t100640 = p_51633; ({ const Value t100641[] = {S44_51634, get(S44_51634, NM(24), SITE(66430)), get(S44_51634, NM(130), SITE(66431)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100640, NM(1112), SITE(66432), t100641, uint32_t(6)); }); });
(void)({ const Value t100642 = p_51633; ({ const Value t100643[] = {S44_51634, Value(41.0), Value(10.4), W9_51636, made(SHAPE(1296), {st6_51637, TX(5795)})}; invoke(t100642, NM(2734), SITE(66433), t100643, uint32_t(5)); }); });
(void)({ const Value t100644 = p_51633; ({ const Value t100645[] = {add(TX(5796), get(S44_51634, NM(2735), SITE(66434))), Value(40.0), Value((-26.0)), Value(7.0), W9_51636, made(SHAPE(1299), {Value(48.0)})}; invoke(t100644, NM(440), SITE(66435), t100645, uint32_t(6)); }); });
(void)({ const Value t100646 = get(self, NM(1253), SITE(66436)); ({ const Value t100647[] = {Value(function(w7214, "", 2, {clk2_51218, p_51633, W9_51636}, 2))}; invoke(t100646, NM(21), SITE(66437), t100647, uint32_t(1)); }); });
{ double i_51653 = 0.0;
for (; (i_51653 < 4.0); (i_51653 = (i_51653 + 1.0))) {
{
(void)({ const Value t100649 = p_51633; ({ const Value t100650[] = {Value(((-158.0) + (i_51653 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51653 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100649, NM(476), SITE(66438), t100650, uint32_t(8)); }); });
if ((i_51653 < 2.0)) {
(void)({ const Value t100651 = p_51633; ({ const Value t100652[] = {Value(((-155.4) + (i_51653 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51653) ? TX(652) : TX(5800))}; invoke(t100651, NM(476), SITE(66439), t100652, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2424
Value w7229(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51746 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_51751 = c.fn->held_()[3]; const Value hub2_51752 = c.fn->held_()[4];  Value f3_51753 = c[0]; Value i_51754 = c[1]; 
const Value t100904 = listOf(element(get(self, NM(1253), SITE(66591)), i_51754)); Value X_51755 = element(t100904, 0.0); Value y_51756 = element(t100904, 1.0);
(void)({ const Value t100905 = p_51746; ({ const Value t100906[] = {Value((num(X_51755) - 12.0)), y_51756, ({ const Value t100907[] = {Value((110.0 - (90.0 * num(({ const Value t100908[] = {f3_51753, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t100908, uint32_t(3)); })))))}; call(clk2_51218, undefined, t100907, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51751, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100905, NM(1512), SITE(66592), t100906, uint32_t(9)); }); });
(void)({ const Value t100909 = p_51746; ({ const Value t100910[] = {Value((num(X_51755) - 12.0)), y_51756, Value(6.0), hub2_51752}; invoke(t100909, NM(349), SITE(66593), t100910, uint32_t(4)); }); });
return undefined;
}
// oilt 4384
Value w7356(const Call& c) { (void)c;     Value p_52612 = c[0]; Value x_52613 = c[1]; Value y_52614 = c[2]; Value h4_52615 = c[3]; Value c2_52616 = c[4]; Value w_52617 = c[5]; 
double q2_52618 = (num(h4_52615) / 2.0); double X_52619 = (num(x_52613) - (q2_52618 * 0.5));
(void)({ const Value t102961 = p_52612; ({ const Value t102962[] = {c2_52616, w_52617, Value(X_52619), Value((num(y_52614) - q2_52618)), Value(X_52619), add(y_52614, Value((q2_52618 * 0.4)))}; invoke(t102961, NM(49), SITE(67784), t102962, uint32_t(6)); }); });
(void)({ const Value t102963 = p_52612; ({ const Value t102964[] = {c2_52616, w_52617, Value(X_52619), Value((num(y_52614) - (q2_52618 * 0.8))), Value((X_52619 + (q2_52618 * 0.45))), Value((num(y_52614) - (q2_52618 * 0.8)))}; invoke(t102963, NM(49), SITE(67785), t102964, uint32_t(6)); }); });
(void)({ const Value t102965 = p_52612; ({ const Value t102966[] = {c2_52616, w_52617, Value(X_52619), Value((num(y_52614) - (q2_52618 * 0.3))), Value((X_52619 + (q2_52618 * 0.45))), Value((num(y_52614) - (q2_52618 * 0.3)))}; invoke(t102965, NM(49), SITE(67786), t102966, uint32_t(6)); }); });
(void)({ const Value t102967 = p_52612; ({ const Value t102968[] = {Value(X_52619), add(y_52614, Value((q2_52618 * 0.62))), Value((q2_52618 * 0.34)), c2_52616}; invoke(t102967, NM(349), SITE(67787), t102968, uint32_t(4)); }); });
(void)({ const Value t102969 = p_52612; ({ const Value t102970[] = {c2_52616, w_52617, add(x_52613, Value((q2_52618 * 0.62))), Value((num(y_52614) - (q2_52618 * 0.15))), add(x_52613, Value((q2_52618 * 0.24))), add(y_52614, Value((q2_52618 * 0.5))), add(x_52613, Value((q2_52618 * 0.4))), add(y_52614, Value((q2_52618 * 0.9))), add(x_52613, Value((q2_52618 * 0.84))), add(y_52614, Value((q2_52618 * 0.9))), add(x_52613, Value(q2_52618)), add(y_52614, Value((q2_52618 * 0.5))), add(x_52613, Value((q2_52618 * 0.62))), Value((num(y_52614) - (q2_52618 * 0.15)))}; invoke(t102969, NM(49), SITE(67788), t102970, uint32_t(14)); }); });
return undefined;
}
// function 4696
Value w7386(const Call& c) { (void)c;   const Value g_52849 = c.fn->held_()[0]; const Value s2_52848 = c.fn->held_()[1];  Value c2_52850 = c[0]; Value i_52851 = c[1]; 
return ({ const Value t103336 = g_52849; ({ const Value t103337[] = {Value((num(i_52851) / (num(lengthOf(s2_52848, SITE(68042))) - 1.0))), c2_52850}; invoke(t103336, NM(45), SITE(68043), t103337, uint32_t(2)); }); });
}
// back 5140
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53160 = c[0]; Value S44_53161 = c[1]; 
(void)({ const Value t103985 = p_53160; ({ const Value t103986[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t103985, NM(349), SITE(68474), t103986, uint32_t(4)); }); });
(void)({ const Value t103987 = p_53160; ({ const Value t103988[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t103989 = p_53160; ({ const Value t103990[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t103989, NM(335), SITE(68475), t103990, uint32_t(7)); }); })}; invoke(t103987, NM(349), SITE(68476), t103988, uint32_t(4)); }); });
{ double i_53162 = 0.0;
for (; (i_53162 < 4.0); (i_53162 = (i_53162 + 1.0))) {
(void)({ const Value t103992 = p_53160; ({ const Value t103993[] = {Value(0.0), Value((i_53162 * 0.4)), Value((96.0 - (i_53162 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53162 * 0.02))), TX(22)})}; invoke(t103992, NM(48), SITE(68477), t103993, uint32_t(5)); }); });
} }
(void)({ const Value t103994 = p_53160; ({ const Value t103995[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t103994, NM(349), SITE(68478), t103995, uint32_t(4)); }); });
(void)({ const Value t103996 = p_53160; ({ const Value t103997[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t103996, NM(914), SITE(68479), t103997, uint32_t(5)); }); });
(void)({ const Value t103998 = p_53160; ({ const Value t103999[] = {S44_53161, get(S44_53161, NM(24), SITE(68480)), get(S44_53161, NM(130), SITE(68481)), Value(81.5), Value(8.0), TX(6204)}; invoke(t103998, NM(1112), SITE(68482), t103999, uint32_t(6)); }); });
(void)({ const Value t104000 = p_53160; ({ const Value t104001[] = {S44_53161, Value(84.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t104000, NM(2733), SITE(68483), t104001, uint32_t(3)); }); });
(void)({ const Value t104002 = p_53160; ({ const Value t104003[] = {S44_53161, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1296), {({ Obj* t104004 = object(2); copyInto(t104004, G.WIDE_168); t104004->put(NM(174), Value(0.17)); Value{t104004}; }), TX(6207)})}; invoke(t104002, NM(2734), SITE(68484), t104003, uint32_t(5)); }); });
(void)({ const Value t104005 = p_53160; ({ const Value t104006[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t104007[] = {Value(188.0)}; call(G.clk_137, undefined, t104007, uint32_t(1)); }), ({ const Value t104008[] = {Value(442.0)}; call(G.clk_137, undefined, t104008, uint32_t(1)); })}; invoke(t104005, NM(48), SITE(68485), t104006, uint32_t(7)); }); });
(void)({ const Value t104009 = p_53160; ({ const Value t104010[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104009, NM(440), SITE(68486), t104010, uint32_t(6)); }); });
(void)({ const Value t104011 = p_53160; ({ const Value t104012[] = {add(TX(5534), get(S44_53161, NM(2735), SITE(68487))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1343), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104011, NM(440), SITE(68488), t104012, uint32_t(6)); }); });
if (!truthy(get(p_53160, NM(2335), SITE(68489)))) {
(void)({ const Value t104013 = p_53160; ({ const Value t104014[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104013, NM(581), SITE(68490), t104014, uint32_t(5)); }); });
}
(void)({ const Value t104015 = p_53160; ({ const Value t104016[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104015, NM(154), SITE(68491), t104016, uint32_t(7)); }); });
return undefined;
}
// clip2 5923
Value f7509(Value c2_53482, Value x_53478) { Globals& G = *now_; 
(void)({ const Value t105211 = c2_53482; set(x_53478, NM(289), t105211, SITE(69245)); t105211; });
(void)({ const double t105212 = 2.6; set(x_53478, NM(290), Value(t105212), SITE(69246)); t105212; });
(void)({ const Value t105213 = TX(225); set(x_53478, NM(303), t105213, SITE(69247)); t105213; });
(void)({ const Value t105214 = x_53478; invoke(t105214, NM(119), SITE(69248), nullptr, uint32_t(0)); });
(void)({ const Value t105215 = x_53478; ({ const Value t105216[] = {Value(22.0), Value(3.0)}; invoke(t105215, NM(326), SITE(69249), t105216, uint32_t(2)); }); });
(void)({ const Value t105217 = x_53478; ({ const Value t105218[] = {Value(56.0), Value(3.0)}; invoke(t105217, NM(276), SITE(69250), t105218, uint32_t(2)); }); });
(void)({ const Value t105219 = x_53478; ({ const Value t105220[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105219, NM(275), SITE(69251), t105220, uint32_t(6)); }); });
(void)({ const Value t105221 = x_53478; ({ const Value t105222[] = {Value((-12.0)), Value((-4.2))}; invoke(t105221, NM(276), SITE(69252), t105222, uint32_t(2)); }); });
(void)({ const Value t105223 = x_53478; ({ const Value t105224[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105223, NM(275), SITE(69253), t105224, uint32_t(6)); }); });
(void)({ const Value t105225 = x_53478; ({ const Value t105226[] = {Value(68.0), Value(6.2)}; invoke(t105225, NM(276), SITE(69254), t105226, uint32_t(2)); }); });
(void)({ const Value t105227 = x_53478; invoke(t105227, NM(291), SITE(69255), nullptr, uint32_t(0)); });
return undefined;
}
// live 6194
Value w7527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53603 = c[0]; Value S44_53604 = c[1]; Value D11_53605 = c[2]; Value v_53606 = c[3]; 
(void)({ const Value t105593 = self; ({ const Value t105594[] = {p_53603, S44_53604, Value(function(w7528, "", 1, {v_53606}, 2))}; invoke(t105593, NM(275), SITE(69479), t105594, uint32_t(3)); }); });
(void)({ const Value t105595 = p_53603; ({ const Value t105596[] = {get(v_53606, NM(38), SITE(69480)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105597 = v_53606; ({ const Value t105598[] = {TX(6508), TX(6518)}; invoke(t105597, NM(190), SITE(69481), t105598, uint32_t(2)); }); }), TX(6519), made(SHAPE(1332), {Value(40.0), Value(0.06)})}; invoke(t105595, NM(2739), SITE(69482), t105596, uint32_t(7)); }); });
(void)({ const Value t105599 = p_53603; ({ const Value t105600[] = {get(v_53606, NM(1110), SITE(69483)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105599, NM(2739), SITE(69484), t105600, uint32_t(7)); }); });
(void)({ const Value t105601 = p_53603; ({ const Value t105602[] = {get(v_53606, NM(2740), SITE(69485)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105601, NM(39), SITE(69486), t105602, uint32_t(6)); }); });
(void)({ const Value t105603 = p_53603; ({ const Value t105604[] = {get(v_53606, NM(2760), SITE(69487)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105603, NM(2739), SITE(69488), t105604, uint32_t(7)); }); });
(void)({ const Value t105605 = p_53603; ({ const Value t105606[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105605, NM(39), SITE(69489), t105606, uint32_t(6)); }); });
if (((8.0 * num(get(p_53603, NM(152), SITE(69490)))) > 7.4)) {
(void)({ const Value t105607 = p_53603; ({ const Value t105608[] = {(truthy(get(v_53606, NM(220), SITE(69494))) ? Value(Jround(num(({ const Value t105609 = G.U_21; ({ const Value t105610[] = {TX(5299), get(get(v_53606, NM(174), SITE(69491)), NM(2694), SITE(69492))}; invoke(t105609, NM(267), SITE(69493), t105610, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105607, NM(2739), SITE(69495), t105608, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53603, NM(152), SITE(69496)))) > 7.4)) {
(void)({ const Value t105611 = p_53603; ({ const Value t105612[] = {(truthy(get(v_53606, NM(220), SITE(69500))) ? Value(Jround(num(({ const Value t105613 = G.U_21; ({ const Value t105614[] = {TX(5299), get(get(v_53606, NM(174), SITE(69497)), NM(2533), SITE(69498))}; invoke(t105613, NM(267), SITE(69499), t105614, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105611, NM(2739), SITE(69501), t105612, uint32_t(7)); }); });
}
for (Walk t105615(listed({Value((-1.0)), Value(1.0)})); t105615.next();) { Value m3_53608 = t105615.now();
(void)({ const Value t105616 = p_53603; ({ const Value t105617[] = {Value((num(m3_53608) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53606, NM(224), SITE(69502)), TX(6521)}; invoke(t105616, NM(133), SITE(69503), t105617, uint32_t(6)); }); });
}
return undefined;
}
// hole5 6277
Value f7542(Value x_53651, Value y_53652, Value r4_53653, Value p_53647) { 
(void)({ const Value t105709 = p_53647; ({ const Value t105710[] = {x_53651, y_53652, add(r4_53653, Value(6.0)), ({ const Value t105711 = p_53647; ({ const Value t105712[] = {Value(0.0), Value(((num(y_53652) - num(r4_53653)) - 6.0)), Value(0.0), add(add(y_53652, r4_53653), Value(6.0)), TX(6541), TX(6540)}; invoke(t105711, NM(335), SITE(69571), t105712, uint32_t(6)); }); })}; invoke(t105709, NM(349), SITE(69572), t105710, uint32_t(4)); }); });
(void)({ const Value t105713 = p_53647; ({ const Value t105714[] = {x_53651, y_53652, add(r4_53653, Value(1.5)), TX(6539)}; invoke(t105713, NM(349), SITE(69573), t105714, uint32_t(4)); }); });
(void)({ const Value t105715 = p_53647; ({ const Value t105716[] = {x_53651, y_53652, r4_53653, TX(6542), TX(6543)}; invoke(t105715, NM(914), SITE(69574), t105716, uint32_t(5)); }); });
return undefined;
}
// side8 7857
Value f7711(Value v_54449, Value p_54448) { 
(void)({ const Value t107700 = listed({listed({TX(5976), Value(((num(get(v_54449, NM(1592), SITE(71295))) - 40.0) / 90.0)), Value(less(get(v_54449, NM(1592), SITE(71296)), Value(116.0), 1)), Value((-1.0))}), listed({TX(650), get(v_54449, NM(710), SITE(71297)), Value(less(get(v_54449, NM(710), SITE(71298)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t107701[] = {Value(function(w7712, "", 1, {p_54448}, 2))}; invoke(t107700, NM(21), SITE(71299), t107701, uint32_t(1)); }); });
return undefined;
}
// function 8652
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108856 = self; invoke(t108856, NM(49), SITE(72425), nullptr, uint32_t(0)); });
(void)({ const Value t108857 = self; ({ const Value t108858[] = {Value(true)}; invoke(t108857, NM(2528), SITE(72426), t108858, uint32_t(1)); }); });
return undefined;
}
// function 8829
Value w7839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109119 = false; set(self, NM(1132), Value(t109119), SITE(72687)); t109119; });
return undefined;
}
// span 8901
Value w7846(const Call& c) { (void)c;     Value map_54994 = c[0]; Value from4_54995 = c[1]; Value to2_54996 = c[2]; Value size2_54997 = c[3]; Value f3_54998 = c[4]; 
double n3_54999 = 0.0; Value a2_55000 = Value(0.0);
{ double k_55001 = std::floor((num(from4_54995) / num(size2_54997)));
for (; ({ double t109168 = k_55001; (t109168 < std::floor((num(to2_54996) / num(size2_54997)))); }); (k_55001 = (k_55001 + 1.0))) {
{
(n3_54999 = (n3_54999 + 1.0));
Value q2_55002 = ({ const Value t109169 = map_54994; ({ const Value t109170[] = {Value(k_55001)}; invoke(t109169, NM(75), SITE(72740), t109170, uint32_t(1)); }); });
if (truthy(q2_55002)) {
(void)(a2_55000 = ({ Value t109172 = a2_55000; add(t109172, (truthy(f3_54998) ? ({ const Value t109171[] = {q2_55002}; call(f3_54998, undefined, t109171, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_54999) ? ({ Value t109173 = a2_55000; (num(t109173) / n3_54999); }) : 1.0));
}
// oursAt 9541
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55175 = c[0]; Value out10_55176 = c[1]; 
return Value((less(out10_55176, Value(0.0), 0) ? (2.4 * num(out10_55176)) : ({ double t109487 = (G.LANE_288 * num(out10_55176)); (t109487 + ({ Value t109486 = get(q2_55175, NM(1422), SITE(72913)); (num(t109486) * Jmax(0.0, Jmin(1.0, ((num(out10_55176) - num(get(q2_55175, NM(126), SITE(72914)))) + 1.0)))); })); })));
}
// draw 10559
Value w7970(const Call& c) { (void)c;     Value x_55741 = c[0]; Value w_55742 = c[1]; Value h4_55743 = c[2]; 
double s2_55744 = (num(h4_55743) * 0.075);
{ double j_55745 = (std::ceil(((num(h4_55743) / s2_55744) / 0.55)) + 1.0);
for (; (j_55745 >= (-1.0)); (j_55745 = (j_55745 - 1.0))) {
{ double i_55746 = (-1.0);
for (; ({ double t110602 = i_55746; (t110602 < ((num(w_55742) / s2_55744) + 1.0)); }); (i_55746 = (i_55746 + 1.0))) {
{
double X_55747 = ({ double t110603 = (i_55746 * s2_55744); (t110603 + (truthy(Jmod(j_55745, 2.0)) ? (s2_55744 / 2.0) : 0.0)); }); double Y_55748 = ((j_55745 * s2_55744) * 0.55); double t_55749 = (X_55747 / num(w_55742)); Value g_55750 = ({ const Value t110604 = x_55741; ({ const Value t110605[] = {Value((X_55747 - (s2_55744 / 2.0))), Value(0.0), Value((X_55747 + (s2_55744 / 2.0))), Value(0.0)}; invoke(t110604, NM(301), SITE(73762), t110605, uint32_t(4)); }); });
(void)({ const Value t110606 = g_55750; ({ const Value t110607[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55749))), TX(6896)})}; invoke(t110606, NM(45), SITE(73763), t110607, uint32_t(2)); }); });
(void)({ const Value t110608 = g_55750; ({ const Value t110609[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55749))), TX(6897)})}; invoke(t110608, NM(45), SITE(73764), t110609, uint32_t(2)); }); });
(void)({ const Value t110610 = g_55750; ({ const Value t110611[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55749))), TX(6898)})}; invoke(t110610, NM(45), SITE(73765), t110611, uint32_t(2)); }); });
(void)({ const Value t110612 = g_55750; set(x_55741, NM(27), t110612, SITE(73766)); t110612; });
(void)({ const Value t110613 = x_55741; invoke(t110613, NM(119), SITE(73767), nullptr, uint32_t(0)); });
(void)({ const Value t110614 = x_55741; ({ const Value t110615[] = {Value(X_55747), Value(Y_55748), Value((s2_55744 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110614, NM(275), SITE(73768), t110615, uint32_t(5)); }); });
(void)({ const Value t110616 = x_55741; invoke(t110616, NM(204), SITE(73769), nullptr, uint32_t(0)); });
(void)({ const Value t110617 = TX(6899); set(x_55741, NM(289), t110617, SITE(73770)); t110617; });
(void)({ const double t110618 = 1.0; set(x_55741, NM(290), Value(t110618), SITE(73771)); t110618; });
(void)({ const Value t110619 = x_55741; invoke(t110619, NM(291), SITE(73772), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 11864
Value w8117(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56255 = c.fn->held_()[0]; const Value P15_56253 = c.fn->held_()[1];   
for (Walk t111680((equal(Value(kindOf(k_56255)), TX(523)) ? ({ const Value t111682 = element(G.LIV_477, k_56255); truthy(t111682) ? t111682 : Value(array()); }) : k_56255)); t111680.next();) { const Value t111681 = listOf(t111680.now()); Value a2_56256 = element(t111681, 0.0); Value b_56257 = element(t111681, 1.0); Value col_56258 = element(t111681, 2.0);
(void)({ const Value t111683 = P15_56253; ({ const Value t111684[] = {({ const Value t111685[] = {Value((-110.0)), a2_56256, Value(110.0), b_56257}; call(G.bx3_445, undefined, t111685, uint32_t(4)); }), col_56258}; invoke(t111683, NM(116), SITE(74085), t111684, uint32_t(2)); }); });
}
return undefined;
}
// nose 13515
Value w8241(const Call& c) { (void)c;   const Value q2_56547 = c.fn->held_()[0];  Value P15_56548 = c[0]; 
(void)({ Value t113508 = get(q2_56547, NM(103), SITE(74602)); f119(P15_56548, t113508, get(q2_56547, NM(2740), SITE(74603))); });
return undefined;
}
// lamps 14249
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56683 = c[0]; 
(void)({ const Value t114222 = P16_56683; ({ const Value t114223[] = {({ const Value t114224[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114224, uint32_t(5)); }), TX(119)}; invoke(t114222, NM(129), SITE(74831), t114223, uint32_t(2)); }); });
for (Walk t114225(listed({Value(82.0), Value(103.0)})); t114225.next();) { Value x_56684 = t114225.now();
(void)f96(P16_56683, TX(117), x_56684, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114226 = P16_56683; ({ const Value t114227[] = {TX(143), ({ const Value t114228[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114228, uint32_t(5)); })}; invoke(t114226, NM(133), SITE(74832), t114227, uint32_t(2)); }); });
return undefined;
}
// first 14421
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56715 = c[0]; 
(void)({ const Value t114309 = P15_56715; ({ const Value t114310[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114309, NM(117), SITE(74856), t114310, uint32_t(4)); }); });
(void)({ const Value t114311 = P15_56715; ({ const Value t114312[] = {({ const Value t114313[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114313, uint32_t(4)); }), TX(119)}; invoke(t114311, NM(129), SITE(74857), t114312, uint32_t(2)); }); });
return undefined;
}
// back 15958
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57029 = c[0]; 
Value d_57030 = ({ const Value t116175[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116175, uint32_t(5)); });
(void)({ const Value t116176 = P15_57029; ({ const Value t116177[] = {d_57030, Value(0.7), TX(123), Value(0.8)}; invoke(t116176, NM(117), SITE(75509), t116177, uint32_t(4)); }); });
(void)({ const Value t116178 = P15_57029; ({ const Value t116179[] = {({ const Value t116180[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116180, uint32_t(5)); }), TX(119)}; invoke(t116178, NM(116), SITE(75510), t116179, uint32_t(2)); }); });
(void)({ const Value t116181[] = {P15_57029, TX(60), ({ const Value t116182[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116182, uint32_t(5)); })}; call(G.strip_564, undefined, t116181, uint32_t(3)); });
(void)({ const Value t116183[] = {P15_57029, TX(143), ({ const Value t116184[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116184, uint32_t(5)); })}; call(G.strip_564, undefined, t116183, uint32_t(3)); });
return undefined;
}
// face 16098
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57055 = c[0]; 
(void)({ const Value t116327 = P15_57055; ({ const Value t116328[] = {({ const Value t116329[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116329, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116327, NM(116), SITE(75552), t116328, uint32_t(3)); }); });
return undefined;
}
// first 16138
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57061 = c[0]; 
for (Walk t116365(listed({Value((-60.0)), Value(60.0)})); t116365.next();) { Value x_57062 = t116365.now();
(void)({ const Value t116366[] = {P15_57061, x_57062, Value(327.0)}; call(G.beacon_568, undefined, t116366, uint32_t(3)); });
}
return undefined;
}
// memo 16232
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value k_57075 = c[0]; Value f3_57076 = c[1]; 
Value v_57077 = ({ const Value t116437 = G.kept_572; ({ const Value t116438[] = {k_57075}; invoke(t116437, NM(75), SITE(75582), t116438, uint32_t(1)); }); });
if (!truthy(v_57077)) {
(void)({ const Value t116439 = G.kept_572; ({ const Value t116440[] = {k_57075, (v_57077 = call(f3_57076, undefined, nullptr, uint32_t(0)))}; invoke(t116439, NM(76), SITE(75583), t116440, uint32_t(2)); }); });
}
return v_57077;
}
// function 16949
Value w8484(const Call& c) { (void)c;   const Value x_57243 = c.fn->held_()[0]; const Value z_57245 = c.fn->held_()[1]; const Value y_57244 = c.fn->held_()[2];  Value t_57250 = c[0]; 
Value h4_57251 = ({ const Value t117979 = t_57250; ({ const Value t117980[] = {TX(253)}; invoke(t117979, NM(202), SITE(76115), t117980, uint32_t(1)); }); }); const Value t117987 = listOf(({ const Value t117985 = ({ const Value t117983 = ({ const Value t117981 = t_57250; ({ const Value t117982[] = {TX(253), TX(2)}; invoke(t117981, NM(1654), SITE(76116), t117982, uint32_t(2)); }); }); ({ const Value t117984[] = {TX(1)}; invoke(t117983, NM(20), SITE(76117), t117984, uint32_t(1)); }); }); ({ const Value t117986[] = {global(NM(305), SITE(76118))}; invoke(t117985, NM(16), SITE(76119), t117986, uint32_t(1)); }); })); Value a2_57252 = element(t117987, 0.0); Value b_57253 = element(t117987, 1.0);
return glue({add(x_57243, Value((num(a2_57252) * num(z_57245)))), TX(1), add(y_57244, Value((num(b_57253) * num(z_57245)))), (truthy(h4_57251) ? TX(253) : TX(2))});
}
// key7 17869
Value f8512(double x_57490, double y_57491, Value c2_57492, Value P15_57479) { Globals& G = *now_; 
(void)({ const Value t119838 = P15_57479; ({ const Value t119839[] = {({ const Value t119840[] = {Value(x_57490), Value(y_57491), Value(1.15)}; call(G.ring_579, undefined, t119840, uint32_t(3)); }), TX(70)}; invoke(t119838, NM(116), SITE(76768), t119839, uint32_t(2)); }); });
(void)({ const Value t119841 = P15_57479; ({ const Value t119842[] = {({ const Value t119843[] = {Value(x_57490), Value(y_57491), Value(0.9)}; call(G.ring_579, undefined, t119843, uint32_t(3)); }), c2_57492}; invoke(t119841, NM(116), SITE(76769), t119842, uint32_t(2)); }); });
return undefined;
}
// function 19790
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value e_57814 = c[0]; 
return made(SHAPE(1444), {get(e_57814, NM(267), SITE(77338)), ({ const Value t121216[] = {get(e_57814, NM(117), SITE(77339))}; call(G.over_645, undefined, t121216, uint32_t(1)); }), (truthy(lengthOf(get(e_57814, NM(2880), SITE(77341)), SITE(77342))) ? ({ const Value t121217[] = {get(e_57814, NM(2880), SITE(77340))}; call(G.over_645, undefined, t121217, uint32_t(1)); }) : null)});
}
// bonnet 29212
Value w8889(const Call& c) { (void)c;     Value P15_59033 = c[0]; 
(void)({ const Value t128180 = P15_59033; ({ const Value t128181[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128180, NM(127), SITE(79935), t128181, uint32_t(4)); }); });
(void)({ const Value t128182 = P15_59033; ({ const Value t128183[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128182, NM(117), SITE(79936), t128183, uint32_t(4)); }); });
return undefined;
}
// front 33250
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60140 = c[0]; 
(void)({ const Value t135090 = P15_60140; ({ const Value t135091[] = {({ const Value t135092[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135092, uint32_t(4)); }), TX(70)}; invoke(t135090, NM(116), SITE(82644), t135091, uint32_t(2)); }); });
(void)({ const Value t135093 = P15_60140; ({ const Value t135094[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135093, NM(150), SITE(82645), t135094, uint32_t(3)); }); });
(void)({ const Value t135095[] = {P15_60140, ({ const Value t135096[] = {G.E45f_895}; call(G.half_737, undefined, t135096, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135095, uint32_t(6)); });
Value T6_60141 = ({ const Value t135097[] = {TX(10695)}; call(G.half_737, undefined, t135097, uint32_t(1)); });
(void)({ const Value t135098 = P15_60140; ({ const Value t135099[] = {T6_60141, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135098, NM(116), SITE(82646), t135099, uint32_t(2)); }); });
(void)({ const Value t135100 = P15_60140; ({ const Value t135101[] = {T6_60141, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135100, NM(127), SITE(82647), t135101, uint32_t(4)); }); });
(void)({ const Value t135102[] = {P15_60140, ({ const Value t135103[] = {TX(10696)}; call(G.half_737, undefined, t135103, uint32_t(1)); }), ({ const Value t135104[] = {TX(10697)}; call(G.half_737, undefined, t135104, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135102, uint32_t(5)); });
(void)({ const Value t135105 = P15_60140; ({ const Value t135106[] = {({ const Value t135107[] = {TX(10698)}; call(G.run2_740, undefined, t135107, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135105, NM(117), SITE(82648), t135106, uint32_t(4)); }); });
(void)({ const Value t135108 = P15_60140; ({ const Value t135109[] = {({ const Value t135110[] = {TX(10699)}; call(G.half_737, undefined, t135110, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135108, NM(127), SITE(82649), t135109, uint32_t(4)); }); });
(void)({ const Value t135111 = P15_60140; ({ const Value t135112[] = {({ const Value t135113[] = {TX(10700)}; call(G.run2_740, undefined, t135113, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135111, NM(117), SITE(82650), t135112, uint32_t(4)); }); });
Value O2_60142 = ({ const Value t135114[] = {TX(10701)}; call(G.shut_739, undefined, t135114, uint32_t(1)); });
(void)({ const Value t135115 = P15_60140; ({ const Value t135116[] = {O2_60142, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135115, NM(129), SITE(82651), t135116, uint32_t(2)); }); });
for (Walk t135117(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135117.next();) { Value y_60146 = t135117.now();
(void)({ const Value t135118 = P15_60140; ({ const Value t135119[] = {glue({TX(7080), y_60146, TX(7341), Value(Jround((40.0 + ((num(y_60146) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135118, NM(128), SITE(82652), t135119, uint32_t(4)); }); });
}
(void)({ const Value t135120 = P15_60140; ({ const Value t135121[] = {O2_60142, Value(0.5), TX(123), Value(0.8)}; invoke(t135120, NM(128), SITE(82653), t135121, uint32_t(4)); }); });
(void)({ const Value t135122 = P15_60140; ({ const Value t135123[] = {({ const Value t135124[] = {TX(10702)}; call(G.shut_739, undefined, t135124, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135122, NM(135), SITE(82654), t135123, uint32_t(4)); }); });
Value L5_60143 = ({ const Value t135125[] = {TX(10703)}; call(G.shut_739, undefined, t135125, uint32_t(1)); });
(void)({ const Value t135126 = P15_60140; ({ const Value t135127[] = {L5_60143, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135126, NM(129), SITE(82655), t135127, uint32_t(2)); }); });
(void)({ const Value t135128 = P15_60140; ({ const Value t135129[] = {({ const Value t135130[] = {TX(10704)}; call(G.shut_739, undefined, t135130, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135128, NM(135), SITE(82656), t135129, uint32_t(4)); }); });
(void)({ const Value t135131 = P15_60140; ({ const Value t135132[] = {({ const Value t135133[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135133, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135131, NM(129), SITE(82657), t135132, uint32_t(2)); }); });
(void)({ const Value t135134 = P15_60140; ({ const Value t135135[] = {TX(117), ({ const Value t135136[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135136, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135134, NM(133), SITE(82658), t135135, uint32_t(3)); }); });
(void)({ const Value t135137 = P15_60140; ({ const Value t135138[] = {({ const Value t135139[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135139, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135137, NM(128), SITE(82659), t135138, uint32_t(4)); }); });
(void)({ const Value t135140 = P15_60140; ({ const Value t135141[] = {({ const Value t135142[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135142, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135140, NM(129), SITE(82660), t135141, uint32_t(2)); }); });
(void)({ const Value t135143 = P15_60140; ({ const Value t135144[] = {TX(364), ({ const Value t135145[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135145, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135143, NM(133), SITE(82661), t135144, uint32_t(3)); }); });
(void)({ const Value t135146 = P15_60140; ({ const Value t135147[] = {({ const Value t135148[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135148, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135146, NM(128), SITE(82662), t135147, uint32_t(4)); }); });
(void)({ const Value t135149 = P15_60140; ({ const Value t135150[] = {TX(143), ({ const Value t135151[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135151, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135149, NM(133), SITE(82663), t135150, uint32_t(3)); }); });
(void)({ const Value t135152 = P15_60140; ({ const Value t135153[] = {L5_60143, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135152, NM(135), SITE(82664), t135153, uint32_t(4)); }); });
(void)({ const Value t135154 = P15_60140; ({ const Value t135155[] = {L5_60143, Value(0.55), TX(123), Value(0.8)}; invoke(t135154, NM(128), SITE(82665), t135155, uint32_t(4)); }); });
Value e_60144 = ({ const Value t135156[] = {TX(10705)}; call(G.shut_739, undefined, t135156, uint32_t(1)); });
(void)({ const Value t135157 = P15_60140; ({ const Value t135158[] = {e_60144, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135157, NM(129), SITE(82666), t135158, uint32_t(2)); }); });
(void)({ const Value t135159 = P15_60140; ({ const Value t135160[] = {TX(7020), ({ const Value t135161[] = {TX(10706)}; call(G.shut_739, undefined, t135161, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135159, NM(133), SITE(82667), t135160, uint32_t(3)); }); });
(void)({ const Value t135162 = P15_60140; ({ const Value t135163[] = {e_60144, Value(0.4), TX(123), Value(0.7)}; invoke(t135162, NM(128), SITE(82668), t135163, uint32_t(4)); }); });
(void)({ const Value t135164 = P15_60140; ({ const Value t135165[] = {({ const Value t135166[] = {TX(10707)}; call(G.shut_739, undefined, t135166, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135164, NM(129), SITE(82669), t135165, uint32_t(2)); }); });
for (Walk t135167(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135167.next();) { Value x_60147 = t135167.now();
(void)({ const Value t135168 = P15_60140; ({ const Value t135169[] = {glue({TX(89), x_60147, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135168, NM(128), SITE(82670), t135169, uint32_t(4)); }); });
}
for (Walk t135170(listed({Value(33.0), Value(37.4)})); t135170.next();) { Value y_60148 = t135170.now();
(void)({ const Value t135171 = P15_60140; ({ const Value t135172[] = {glue({TX(10709), y_60148, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135171, NM(128), SITE(82671), t135172, uint32_t(4)); }); });
}
Value G22_60145 = ({ const Value t135173[] = {TX(10711)}; call(G.half_737, undefined, t135173, uint32_t(1)); });
(void)({ const Value t135174 = P15_60140; ({ const Value t135175[] = {G22_60145, TX(70)}; invoke(t135174, NM(116), SITE(82672), t135175, uint32_t(2)); }); });
for (Walk t135176(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135176.next();) { Value x_60149 = t135176.now();
{
(void)({ const Value t135177 = P15_60140; ({ const Value t135178[] = {glue({TX(89), x_60149, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135177, NM(117), SITE(82673), t135178, uint32_t(4)); }); });
if (truthy(x_60149)) {
(void)({ const Value t135179 = P15_60140; ({ const Value t135180[] = {glue({TX(89), Value((-num(x_60149))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135179, NM(117), SITE(82674), t135180, uint32_t(4)); }); });
}
}
}
for (Walk t135181(listed({Value(27.4), Value(31.8), Value(36.2)})); t135181.next();) { Value y_60150 = t135181.now();
(void)({ const Value t135182 = P15_60140; ({ const Value t135183[] = {glue({TX(9636), y_60150, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135182, NM(117), SITE(82675), t135183, uint32_t(4)); }); });
}
(void)({ const Value t135184 = P15_60140; ({ const Value t135185[] = {({ const Value t135186[] = {TX(10711)}; call(G.half_737, undefined, t135186, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135184, NM(117), SITE(82676), t135185, uint32_t(4)); }); });
(void)({ const Value t135187 = P15_60140; ({ const Value t135188[] = {({ const Value t135189[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135189, uint32_t(3)); }), TX(70)}; invoke(t135187, NM(129), SITE(82677), t135188, uint32_t(2)); }); });
(void)({ const Value t135190 = P15_60140; ({ const Value t135191[] = {({ const Value t135192[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135192, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135190, NM(129), SITE(82678), t135191, uint32_t(2)); }); });
(void)({ const Value t135193 = P15_60140; ({ const Value t135194[] = {({ const Value t135195[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135195, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135193, NM(135), SITE(82679), t135194, uint32_t(4)); }); });
(void)({ const Value t135196 = P15_60140; ({ const Value t135197[] = {({ const Value t135198[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135198, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135196, NM(128), SITE(82680), t135197, uint32_t(4)); }); });
(void)({ const Value t135199 = P15_60140; ({ const Value t135200[] = {({ const Value t135201[] = {TX(10714)}; call(G.half_737, undefined, t135201, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135199, NM(127), SITE(82681), t135200, uint32_t(4)); }); });
(void)({ const Value t135202 = P15_60140; ({ const Value t135203[] = {({ const Value t135204[] = {TX(10715)}; call(G.arch_738, undefined, t135204, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135202, NM(117), SITE(82682), t135203, uint32_t(4)); }); });
(void)({ const Value t135205 = P15_60140; ({ const Value t135206[] = {({ const Value t135207[] = {TX(10716)}; call(G.half_737, undefined, t135207, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135205, NM(116), SITE(82683), t135206, uint32_t(3)); }); });
(void)({ const Value t135208 = P15_60140; ({ const Value t135209[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135208, NM(136), SITE(82684), t135209, uint32_t(4)); }); });
(void)({ const Value t135210 = P15_60140; ({ const Value t135211[] = {({ const Value t135212[] = {TX(10717)}; call(G.run2_740, undefined, t135212, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135210, NM(128), SITE(82685), t135211, uint32_t(4)); }); });
return undefined;
}
// gap 35065
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60573 = c[0]; Value L5_60574 = c[1]; Value X_60575 = c[2]; Value t138576 = c[3]; if (t138576.undef()) t138576 = Value(object()); const Value t138577 = t138576; needObject(t138577); Value t138578 = get(t138577, NM(2881), SITE(83856)); if (t138578.undef()) t138578 = Value(0.8); Value f0_60576 = t138578; Value t138579 = get(t138577, NM(2882), SITE(83857)); if (t138579.undef()) t138579 = Value(0.74); Value f1_60577 = t138579; Value t138580 = get(t138577, NM(549), SITE(83858)); if (t138580.undef()) t138580 = Value(10.0); Value e_60578 = t138580; Value t138581 = get(t138577, NM(61), SITE(83859)); if (t138581.undef()) t138581 = Value(14.0); Value r4_60579 = t138581; Value t138582 = get(t138577, NM(1965), SITE(83860)); if (t138582.undef()) t138582 = Value(4.0); Value bow4_60580 = t138582; Value t138583 = get(t138577, NM(8), SITE(83861)); if (t138583.undef()) t138583 = Value(0.0); Value y_60581 = t138583; Value t138584 = get(t138577, NM(4), SITE(83862)); if (t138584.undef()) t138584 = Value(0.7); Value w_60582 = t138584; Value t138585 = get(t138577, NM(60), SITE(83863)); if (t138585.undef()) t138585 = Value(0.85); Value a2_60583 = t138585; 
double y12_60584 = (num(L5_60574) - num(e_60578)); double x02_60585 = (num(({ const Value t138586[] = {add(y_60581, Value(2.0))}; call(X_60575, undefined, t138586, uint32_t(1)); })) * num(f0_60576)); double x12_60586 = (num(({ const Value t138587[] = {Value((y12_60584 - num(r4_60579)))}; call(X_60575, undefined, t138587, uint32_t(1)); })) * num(f1_60577));
(void)({ const Value t138588 = P15_60573; ({ const Value t138589[] = {glue({TX(89), ({ const Value t138590[] = {Value(x02_60585)}; call(G.N3_922, undefined, t138590, uint32_t(1)); }), TX(1), y_60581, TX(124), ({ const Value t138591[] = {Value(x02_60585)}; call(G.N3_922, undefined, t138591, uint32_t(1)); }), TX(1), ({ const Value t138592[] = {add(y_60581, Value(((y12_60584 - num(y_60581)) * 0.4)))}; call(G.N3_922, undefined, t138592, uint32_t(1)); }), TX(67), ({ const Value t138593[] = {Value((x12_60586 * 1.01))}; call(G.N3_922, undefined, t138593, uint32_t(1)); }), TX(1), ({ const Value t138594[] = {Value((y12_60584 - (num(r4_60579) * 2.4)))}; call(G.N3_922, undefined, t138594, uint32_t(1)); }), TX(67), ({ const Value t138595[] = {Value(x12_60586)}; call(G.N3_922, undefined, t138595, uint32_t(1)); }), TX(1), ({ const Value t138596[] = {Value((y12_60584 - num(r4_60579)))}; call(G.N3_922, undefined, t138596, uint32_t(1)); }), TX(90), ({ const Value t138597[] = {Value((x12_60586 * 0.985))}; call(G.N3_922, undefined, t138597, uint32_t(1)); }), TX(1), ({ const Value t138598[] = {Value((y12_60584 - 1.0))}; call(G.N3_922, undefined, t138598, uint32_t(1)); }), TX(67), ({ const Value t138599[] = {Value((x12_60586 - num(r4_60579)))}; call(G.N3_922, undefined, t138599, uint32_t(1)); }), TX(1), ({ const Value t138600[] = {Value(y12_60584)}; call(G.N3_922, undefined, t138600, uint32_t(1)); }), TX(90), ({ const Value t138601[] = {Value((x12_60586 * 0.4))}; call(G.N3_922, undefined, t138601, uint32_t(1)); }), TX(1), ({ const Value t138602[] = {add(Value(y12_60584), bow4_60580)}; call(G.N3_922, undefined, t138602, uint32_t(1)); }), TX(160), ({ const Value t138603[] = {add(Value(y12_60584), bow4_60580)}; call(G.N3_922, undefined, t138603, uint32_t(1)); })}), w_60582, TX(70), a2_60583}; invoke(t138588, NM(128), SITE(83864), t138589, uint32_t(4)); }); });
if (truthy(get(get(P15_60573, NM(171), SITE(83865)), NM(655), SITE(83866)))) {
{
double b_60587 = (num(w_60582) * 0.75);
(void)({ const Value t138604 = P15_60573; ({ const Value t138605[] = {glue({TX(89), ({ const Value t138606[] = {Value((x02_60585 - b_60587))}; call(G.N3_922, undefined, t138606, uint32_t(1)); }), TX(1), y_60581, TX(124), ({ const Value t138607[] = {Value((x02_60585 - b_60587))}; call(G.N3_922, undefined, t138607, uint32_t(1)); }), TX(1), ({ const Value t138608[] = {add(y_60581, Value(((y12_60584 - num(y_60581)) * 0.4)))}; call(G.N3_922, undefined, t138608, uint32_t(1)); }), TX(67), ({ const Value t138609[] = {Value(((x12_60586 * 1.01) - b_60587))}; call(G.N3_922, undefined, t138609, uint32_t(1)); }), TX(1), ({ const Value t138610[] = {Value((y12_60584 - (num(r4_60579) * 2.4)))}; call(G.N3_922, undefined, t138610, uint32_t(1)); }), TX(67), ({ const Value t138611[] = {Value((x12_60586 - b_60587))}; call(G.N3_922, undefined, t138611, uint32_t(1)); }), TX(1), ({ const Value t138612[] = {Value((y12_60584 - num(r4_60579)))}; call(G.N3_922, undefined, t138612, uint32_t(1)); }), TX(90), ({ const Value t138613[] = {Value(((x12_60586 * 0.985) - b_60587))}; call(G.N3_922, undefined, t138613, uint32_t(1)); }), TX(1), ({ const Value t138614[] = {Value(((y12_60584 - 1.0) - b_60587))}; call(G.N3_922, undefined, t138614, uint32_t(1)); }), TX(67), ({ const Value t138615[] = {Value((x12_60586 - num(r4_60579)))}; call(G.N3_922, undefined, t138615, uint32_t(1)); }), TX(1), ({ const Value t138616[] = {Value((y12_60584 - b_60587))}; call(G.N3_922, undefined, t138616, uint32_t(1)); }), TX(90), ({ const Value t138617[] = {Value((x12_60586 * 0.4))}; call(G.N3_922, undefined, t138617, uint32_t(1)); }), TX(1), ({ const Value t138618[] = {Value((num(add(Value(y12_60584), bow4_60580)) - b_60587))}; call(G.N3_922, undefined, t138618, uint32_t(1)); }), TX(160), ({ const Value t138619[] = {Value((num(add(Value(y12_60584), bow4_60580)) - b_60587))}; call(G.N3_922, undefined, t138619, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138620[] = {P15_60573}; call(G.pale_927, undefined, t138620, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138604, NM(128), SITE(83867), t138605, uint32_t(4)); }); });
}
}
return listed({Value(x12_60586), Value(y12_60584)});
}
// draw 35256
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60744 = c[0]; Value L5_60745 = c[1]; Value X_60746 = c[2]; 
const Value t138959 = listOf(({ const Value t138958[] = {P15_60744, L5_60745, X_60746, made(SHAPE(1485), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t138958, uint32_t(4)); })); Value x_60747 = element(t138959, 0.0); Value y_60748 = element(t138959, 1.0);
(void)({ const Value t138960[] = {P15_60744, ({ const Value t138961[] = {Value((num(x_60747) * 0.6)), Value(0.0), Value((num(x_60747) * 0.36)), Value((num(y_60748) - 3.0))}; call(G.two3_935, undefined, t138961, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t138960, uint32_t(3)); });
return undefined;
}
// draw 35310
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60779 = c[0]; Value L5_60780 = c[1]; Value X_60781 = c[2]; 
const Value t139065 = listOf(({ const Value t139064[] = {P15_60779, L5_60780, X_60781, made(SHAPE(1491), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139064, uint32_t(4)); })); Value x_60782 = element(t139065, 0.0); Value y_60783 = element(t139065, 1.0);
double a2_60784 = 26.0; double b_60785 = (num(y_60783) * 0.5); double c2_60786 = (num(y_60783) * 0.73);
(void)({ const Value t139066[] = {P15_60779, Value((a2_60784 + 2.0)), Value((a2_60784 + 3.0)), Value((num(y_60783) * 0.02)), Value((num(y_60783) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1486), {Value((num(y_60783) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139066, uint32_t(8)); });
if (!truthy(get(get(P15_60779, NM(171), SITE(83964)), NM(655), SITE(83965)))) {
(void)({ const Value t139067[] = {P15_60779, glue({TX(89), ({ const Value t139068[] = {Value((a2_60784 + 1.0))}; call(G.N3_922, undefined, t139068, uint32_t(1)); }), TX(1), ({ const Value t139069[] = {Value((num(y_60783) * 0.1))}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(69), ({ const Value t139070[] = {Value((a2_60784 + 3.0))}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(1), ({ const Value t139071[] = {Value((c2_60786 + 2.0))}; call(G.N3_922, undefined, t139071, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139067, uint32_t(4)); });
}
(void)({ const Value t139072[] = {P15_60779, listed({listed({Value((-a2_60784)), Value(b_60785)}), listed({Value(a2_60784), Value(b_60785)}), listed({Value((a2_60784 + 1.0)), Value(c2_60786)}), listed({Value(((-a2_60784) - 1.0)), Value(c2_60786)})}), made(SHAPE(1492), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139072, uint32_t(3)); });
return undefined;
}
// high 35671
Value w9224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61065 = c[0]; Value o_61066 = c[1]; 
Value y_61067 = ({ const Value t139646 = (equal(Value(kindOf(t_61065)), TX(523)) ? ({ const Value t139645[] = {t_61065}; call(G.list2_948, undefined, t139645, uint32_t(1)); }) : t_61065); ({ const Value t139647[] = {Value(function(w9225, "", 1, {o_61066, self}, 2))}; invoke(t139646, NM(16), SITE(84069), t139647, uint32_t(1)); }); });
return listed({({ const Value t139648 = global(NM(14), SITE(84070)); ({ Arr* t139649 = array(1); spread(t139649, y_61067); const Value t139649r = invoke(t139648, NM(134), SITE(84071), t139649->a, uint32_t(t139649->n)); keep(t139649); t139649r; }); }), ({ const Value t139650 = global(NM(14), SITE(84072)); ({ Arr* t139651 = array(1); spread(t139651, y_61067); const Value t139651r = invoke(t139650, NM(130), SITE(84073), t139651->a, uint32_t(t139651->n)); keep(t139651); t139651r; }); })});
}
// before 36032
Value w9271(const Call& c) { (void)c;     Value D11_61299 = c[0]; Value P15_61300 = c[1]; Value far8_61301 = c[2]; 
if (truthy(far8_61301)) {
return undefined;
}
for (Walk t140236(listed({Value(8.4), Value((-11.4))})); t140236.next();) { Value v_61302 = t140236.now();
{
(void)({ const Value t140237 = P15_61300; ({ const Value t140238[] = {({ const Value t140239 = D11_61299; ({ const Value t140240[] = {listed({listed({Value(58.0), Value((num(v_61302) - 1.0))}), listed({Value(78.0), v_61302})}), Value(false)}; invoke(t140239, NM(124), SITE(84394), t140240, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140237, NM(117), SITE(84395), t140238, uint32_t(4)); }); });
(void)({ const Value t140241 = P15_61300; ({ const Value t140242[] = {({ const Value t140243 = D11_61299; ({ const Value t140244[] = {listed({listed({Value(58.0), Value((num(v_61302) - 1.0))}), listed({Value(78.0), v_61302})}), Value(false)}; invoke(t140243, NM(124), SITE(84396), t140244, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140241, NM(117), SITE(84397), t140242, uint32_t(4)); }); });
}
}
return undefined;
}
// sill 37514
Value w9357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61604 = c[0]; 
return Value(Jmax((-40.0), ({ double t141932 = G.HEAD_975; Jmin(t141932, num(({ const Value t141930 = self; ({ const Value t141931[] = {x_61604, Value(0.0)}; invoke(t141930, NM(159), SITE(85208), t141931, uint32_t(2)); }); }))); })));
}
// fit 37538
Value w9362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61622 = c[0]; 
const Value t141956 = self; needObject(t141956); Value B14_61623 = get(t141956, NM(365), SITE(85222)); Value G22_61624 = get(t141956, NM(703), SITE(85223)); Value L5_61625 = Value(array()); Value put7_61626 = Value(function(w9363, "put7", 3, {G22_61624, L5_61625, self}, 2));
if (equal(get(W9_61622, NM(126), SITE(85224)), Value(1.0))) {
(void)({ const Value t141957[] = {get(W9_61622, NM(125), SITE(85225)), get(W9_61622, NM(550), SITE(85226)), W9_61622}; call(put7_61626, undefined, t141957, uint32_t(3)); });
} else {
if (equal(get(W9_61622, NM(126), SITE(85227)), Value(3.0))) {
for (Walk t141958(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141958.next();) { Value k_61639 = t141958.now();
(void)({ const Value t141959[] = {Value((((num(k_61639) * num(B14_61623)) * 0.29) - 9.0)), get(W9_61622, NM(550), SITE(85228)), W9_61622}; call(put7_61626, undefined, t141959, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61622, NM(20), SITE(85229)))) {
{
(void)({ const Value t141960[] = {Value((((-num(B14_61623)) / 2.0) + 26.0)), get(W9_61622, NM(550), SITE(85230)), W9_61622}; call(put7_61626, undefined, t141960, uint32_t(3)); });
(void)({ const Value t141961[] = {Value(42.0), get(W9_61622, NM(124), SITE(85231)), W9_61622}; call(put7_61626, undefined, t141961, uint32_t(3)); });
}
} else {
{
double u_61640 = (((-num(B14_61623)) / 2.0) + 17.0); double r4_61641 = (num(get(W9_61622, NM(124), SITE(85232))) * 1.27);
(void)({ const Value t141962[] = {Value(u_61640), get(W9_61622, NM(550), SITE(85233)), W9_61622}; call(put7_61626, undefined, t141962, uint32_t(3)); });
(void)({ const Value t141963[] = {Value(({ double t141964 = (u_61640 + (num(B14_61623) * 0.48)); Jmin(t141964, (((num(B14_61623) / 2.0) - 4.0) - r4_61641)); })), get(W9_61622, NM(124), SITE(85234)), ({ Obj* t141965 = object(2); copyInto(t141965, W9_61622); t141965->put(NM(2731), Value(Jmin(112.0, ({ Value t141966 = get(element(L5_61625, 0.0), NM(2731), SITE(85235)); (num(t141966) / G.RAD2_974); })))); Value{t141965}; })}; call(put7_61626, undefined, t141963, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61622, NM(12), SITE(85236)))) {
for (Walk t141967(L5_61625); t141967.next();) { Value q2_61642 = t141967.now();
{
(void)({ const double t141968 = (-num(get(q2_61642, NM(125), SITE(85237)))); set(q2_61642, NM(125), Value(t141968), SITE(85238)); t141968; });
Value a2_61643 = get(q2_61642, NM(2730), SITE(85239));
(void)({ const double t141969 = (M_PI - num(a2_61643)); set(q2_61642, NM(2730), Value(t141969), SITE(85240)); t141969; });
(void)({ const double t141970 = (M_PI - num(get(q2_61642, NM(2731), SITE(85241)))); set(q2_61642, NM(2731), Value(t141970), SITE(85242)); t141970; });
}
}
}
return L5_61625;
}
// list 40121
Value w9566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62429 = c[0]; Value b_62430 = c[1]; 
Value out10_62431 = Value(array()); Value w_62432 = get(self, NM(4), SITE(86205));
if (((({ Value t143221 = get(self, NM(60), SITE(86206)); !equal(t143221, ({ 0.0; undefined; })); }) && less(a2_62429, get(self, NM(60), SITE(86207)), 3)) && less(b_62430, get(self, NM(129), SITE(86208)), 2))) {
{
for (Walk t143222(get(self, NM(117), SITE(86209))); t143222.next();) { Value q2_62436 = t143222.now();
if ((less(({ Value t143224 = get(q2_62436, NM(103), SITE(86210)); add(t143224, ({ const Value t143223[] = {q2_62436}; call(G.wide_1176, undefined, t143223, uint32_t(1)); })); }), a2_62429, 1) && less(Value(({ Value t143226 = get(q2_62436, NM(103), SITE(86211)); (num(t143226) - num(({ const Value t143225[] = {q2_62436}; call(G.wide_1176, undefined, t143225, uint32_t(1)); }))); })), b_62430, 0))) {
(void)({ const Value t143227 = out10_62431; ({ const Value t143228[] = {q2_62436}; invoke(t143227, NM(2), SITE(86212), t143228, uint32_t(1)); }); });
}
}
return out10_62431;
}
}
double a0_62433 = (num(a2_62429) - 3000.0); Value b0_62434 = add(b_62430, Value(3000.0)); Value l_62435 = Value(array());
{ double i_62437 = std::floor(((a0_62433 - 12000.0) / G.CELL4_1171));
for (; ({ double t143231 = i_62437; (t143231 <= ({ Value t143230 = add(b0_62434, Value(12000.0)); (num(t143230) / G.CELL4_1171); })); }); (i_62437 = (i_62437 + 1.0))) {
{
Value q2_62438 = ({ const Value t143232 = self; ({ const Value t143233[] = {Value(i_62437)}; invoke(t143232, NM(1726), SITE(86213), t143233, uint32_t(1)); }); });
if (truthy(({ const Value t143239 = ({ const Value t143236 = q2_62438; !truthy(t143236) ? t143236 : Value(less(({ Value t143235 = get(q2_62438, NM(103), SITE(86214)); add(t143235, ({ const Value t143234[] = {q2_62438}; call(G.wide_1176, undefined, t143234, uint32_t(1)); })); }), Value(a0_62433), 1)); }); !truthy(t143239) ? t143239 : Value(less(Value(({ Value t143238 = get(q2_62438, NM(103), SITE(86215)); (num(t143238) - num(({ const Value t143237[] = {q2_62438}; call(G.wide_1176, undefined, t143237, uint32_t(1)); }))); })), b0_62434, 0)); }))) {
(void)({ const Value t143240 = l_62435; ({ const Value t143241[] = {q2_62438}; invoke(t143240, NM(2), SITE(86216), t143241, uint32_t(1)); }); });
}
}
} }
for (Walk t143242(({ const Value t143243 = w_62432; ({ const Value t143244[] = {Value((a0_62433 - 700.0)), add(b0_62434, Value(700.0)), TX(616)}; invoke(t143243, NM(100), SITE(86217), t143244, uint32_t(3)); }); })); t143242.next();) { Value i_62439 = t143242.now();
if ((equal(get(i_62439, NM(478), SITE(86218)), TX(627)) && !truthy(get(get(w_62432, NM(104), SITE(86219)), NM(1064), SITE(86220))))) {
{
Value q2_62440 = ({ const Value t143245 = self; ({ const Value t143246[] = {i_62439}; invoke(t143245, NM(2913), SITE(86221), t143246, uint32_t(1)); }); });
if (truthy(q2_62440)) {
(void)({ const Value t143247 = l_62435; ({ const Value t143248[] = {q2_62440}; invoke(t143247, NM(2), SITE(86222), t143248, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t143249 = l_62435; ({ const Value t143250[] = {Value(function(w9567, "", 2, {}, 2))}; invoke(t143249, NM(78), SITE(86223), t143250, uint32_t(1)); }); });
(void)({ const Value t143255 = ({ const Value t143253 = ({ const Value t143251 = l_62435; ({ const Value t143252[] = {Value(function(w9568, "", 2, {l_62435}, 2))}; invoke(t143251, NM(70), SITE(86224), t143252, uint32_t(1)); }); }); ({ const Value t143254[] = {Value(function(w9570, "", 2, {}, 2))}; invoke(t143253, NM(78), SITE(86225), t143254, uint32_t(1)); }); }); set(self, NM(117), t143255, SITE(86226)); t143255; });
(void)({ const double t143256 = a0_62433; set(self, NM(60), Value(t143256), SITE(86227)); t143256; });
(void)({ const Value t143257 = b0_62434; set(self, NM(129), t143257, SITE(86228)); t143257; });
return ({ const Value t143258 = self; ({ const Value t143259[] = {a2_62429, b_62430}; invoke(t143258, NM(100), SITE(86229), t143259, uint32_t(2)); }); });
}
// sun 40459
Value w9583(const Call& c) { (void)c;   const Value K2_62503 = c.fn->held_()[0];  Value q2_62505 = c[0]; 
return ({ const Value t143385 = K2_62503; ({ const Value t143386[] = {({ const Value t143387 = K2_62503; ({ const Value t143388[] = {({ const Value t143389 = get(K2_62503, NM(207), SITE(86352)); ({ const Value t143390[] = {q2_62505}; invoke(t143389, NM(651), SITE(86353), t143390, uint32_t(1)); }); }), get(get(K2_62503, NM(207), SITE(86354)), NM(104), SITE(86355)), Value(0.14)}; invoke(t143387, NM(556), SITE(86356), t143388, uint32_t(3)); }); })}; invoke(t143385, NM(555), SITE(86357), t143386, uint32_t(1)); }); });
}
// sure 41642
Value w9691(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63142 = c.fn->held_()[0]; const Value z_63144 = c.fn->held_()[1];  Value g_63155 = c[0]; 
return ({ const Value t145022[] = {K2_63142, Value((equal(z_63144, Value(480.0)) ? 330.0 : 176.0)), g_63155, Value(104.0)}; call(G.kindAt_1233, undefined, t145022, uint32_t(4)); });
}
// larkOf 42154
Value w9751(const Call& c) { Globals& G = *now_; (void)c;     Value i_63443 = c[0]; 
return (equal(({ const Value t145795[] = {TX(560), i_63443}; call(G.kindOf2_1303, undefined, t145795, uint32_t(2)); }), TX(561)) ? TX(11672) : (truthy(Jmod(num(({ const Value t145794 = get(i_63443, NM(492), SITE(87894)); truthy(t145794) ? t145794 : Value(0.0); })), 2.0)) ? TX(11673) : TX(11674)));
}
// swept 42202
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63470 = c[0]; Value i_63471 = c[1]; Value B14_63472 = c[2]; Value T6_63473 = c[3]; Value box11_63474 = c[4]; 
const Value t145831 = K2_63470; needObject(t145831); Value L5_63475 = get(t145831, NM(207), SITE(87920)); Value S44_63476 = G.SWEPT_1304; Value F6_63477 = ({ const Value t145832[] = {Value(24.2)}; call(box11_63474, undefined, t145832, uint32_t(1)); }); Value P15_63478 = get(T6_63473, NM(876), SITE(87921)); Value xs_63480 = get(S44_63476, NM(1818), SITE(87922)); Value lo_63481 = ({ const Value t145833 = xs_63480; ({ const Value t145834[] = {Value(function(w9773, "", 1, {S44_63476}, 2))}; invoke(t145833, NM(16), SITE(87923), t145834, uint32_t(1)); }); }); Value hi_63482 = ({ const Value t145835 = xs_63480; ({ const Value t145836[] = {Value(function(w9774, "", 1, {S44_63476}, 2))}; invoke(t145835, NM(16), SITE(87924), t145836, uint32_t(1)); }); }); Value c2_63483 = get(K2_63470, NM(186), SITE(87925));
Value leg3_63484 = Value(function(w9775, "leg3", 6, {c2_63483, F6_63477, K2_63470, P15_63478}, 2));
Value a2_63485 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145837 = S44_63476; ({ const Value t145838[] = {Value((-17.6)), Value(7.0)}; invoke(t145837, NM(140), SITE(87926), t145838, uint32_t(2)); }); })}); Value b_63486 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145839 = S44_63476; ({ const Value t145840[] = {Value((-15.4)), Value(7.0)}; invoke(t145839, NM(140), SITE(87927), t145840, uint32_t(2)); }); })});
{ double e_63499 = 0.0;
for (; (e_63499 < 6.0); (e_63499 = (e_63499 + 1.0))) {
{
double u_63500 = (e_63499 / 6.0); double v_63501 = ((e_63499 + 1.0) / 6.0); Value p_63502 = (truthy(double(i32(e_63499) & i32(1.0))) ? a2_63485 : b_63486); Value q3_63503 = (truthy(double(i32(e_63499) & i32(1.0))) ? b_63486 : a2_63485);
(void)({ const Value t145842[] = {({ const Value t145843[] = {element(p_63502, 0.0), element(p_63502, 2.0), Value(u_63500)}; call(G.mix3_265, undefined, t145843, uint32_t(3)); }), ({ const Value t145844[] = {Value(0.0), element(p_63502, 3.0), Value(u_63500)}; call(G.mix3_265, undefined, t145844, uint32_t(3)); }), ({ const Value t145845[] = {element(q3_63503, 0.0), element(q3_63503, 2.0), Value(v_63501)}; call(G.mix3_265, undefined, t145845, uint32_t(3)); }), ({ const Value t145846[] = {Value(0.0), element(q3_63503, 3.0), Value(v_63501)}; call(G.mix3_265, undefined, t145846, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63484, undefined, t145842, uint32_t(6)); });
}
} }
(void)({ Arr* t145847 = array(3); spread(t145847, a2_63485); t145847->push(Value(0.2)); t145847->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145847r = call(leg3_63484, undefined, t145847->a, uint32_t(t145847->n)); keep(t145847); t145847r; });
(void)({ Arr* t145848 = array(3); spread(t145848, b_63486); t145848->push(Value(0.2)); t145848->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145848r = call(leg3_63484, undefined, t145848->a, uint32_t(t145848->n)); keep(t145848); t145848r; });
(void)({ const Value t145849 = c2_63483; invoke(t145849, NM(119), SITE(87928), nullptr, uint32_t(0)); });
(void)({ const Value t145850 = lo_63481; ({ const Value t145851[] = {Value(function(w9776, "", 2, {c2_63483, B14_63472}, 2))}; invoke(t145850, NM(21), SITE(87929), t145851, uint32_t(1)); }); });
for (Walk t145852(({ const Value t145855 = ({ Arr* t145854 = array(1); spread(t145854, hi_63482); Value{t145854}; }); invoke(t145855, NM(59), SITE(87930), nullptr, uint32_t(0)); })); t145852.next();) { const Value t145853 = listOf(t145852.now()); Value x_63507 = element(t145853, 0.0); Value y2_63508 = element(t145853, 1.0);
(void)({ const Value t145856 = c2_63483; ({ const Value t145857[] = {({ const Value t145858 = F6_63477; ({ const Value t145859[] = {x_63507}; invoke(t145858, NM(477), SITE(87931), t145859, uint32_t(1)); }); }), ({ const Value t145860 = F6_63477; ({ const Value t145861[] = {y2_63508}; invoke(t145860, NM(560), SITE(87932), t145861, uint32_t(1)); }); })}; invoke(t145856, NM(276), SITE(87933), t145857, uint32_t(2)); }); });
}
(void)({ const Value t145862 = c2_63483; invoke(t145862, NM(277), SITE(87934), nullptr, uint32_t(0)); });
(void)({ const Value t145865 = ({ const Value t145863 = K2_63470; ({ const Value t145864[] = {f9772(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63470, P15_63478, L5_63475)}; invoke(t145863, NM(555), SITE(87935), t145864, uint32_t(1)); }); }); set(c2_63483, NM(27), t145865, SITE(87936)); t145865; });
(void)({ const Value t145866 = c2_63483; invoke(t145866, NM(204), SITE(87937), nullptr, uint32_t(0)); });
(void)({ const double t145867 = 1.0; set(c2_63483, NM(290), Value(t145867), SITE(87938)); t145867; });
(void)({ const Value t145868 = get(T6_63473, NM(190), SITE(87939)); set(c2_63483, NM(289), t145868, SITE(87940)); t145868; });
(void)({ const Value t145869 = c2_63483; invoke(t145869, NM(291), SITE(87941), nullptr, uint32_t(0)); });

(void)({ const Value t145877 = ({ const Value t145870 = K2_63470; ({ const Value t145871[] = {({ const Value t145872 = K2_63470; ({ const Value t145873[] = {({ const Value t145874[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63478, undefined, t145874, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145875 = L5_63475; ({ const Value t145876[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145875, NM(220), SITE(87942), t145876, uint32_t(4)); }); })}; invoke(t145872, NM(556), SITE(87943), t145873, uint32_t(3)); }); })}; invoke(t145870, NM(555), SITE(87944), t145871, uint32_t(1)); }); }); set(c2_63483, NM(289), t145877, SITE(87945)); t145877; });
(void)({ const double t145878 = Jmax(1.2, (0.1 * num(get(F6_63477, NM(302), SITE(87946))))); set(c2_63483, NM(290), Value(t145878), SITE(87947)); t145878; });
for (Walk t145879(listed({Value(0.2), Value(0.45), Value(0.7)})); t145879.next();) { Value u_63516 = t145879.now();
{
(void)({ const Value t145880 = c2_63483; invoke(t145880, NM(119), SITE(87948), nullptr, uint32_t(0)); });
(void)({ const Value t145881 = xs_63480; ({ const Value t145882[] = {Value(function(w9779, "", 2, {c2_63483, F6_63477, B14_63472, u_63516, hi_63482, lo_63481}, 2))}; invoke(t145881, NM(21), SITE(87949), t145882, uint32_t(1)); }); });
(void)({ const Value t145883 = c2_63483; invoke(t145883, NM(291), SITE(87950), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145884 = 1.0; set(c2_63483, NM(290), Value(t145884), SITE(87951)); t145884; });
(void)({ const Value t145885 = get(T6_63473, NM(190), SITE(87952)); set(c2_63483, NM(289), t145885, SITE(87953)); t145885; });
(void)f9777(F6_63477, hi_63482, c2_63483, S44_63476, K2_63470, P15_63478, L5_63475);
(void)f9777(B14_63472, lo_63481, c2_63483, S44_63476, K2_63470, P15_63478, L5_63475);
Value q2_63488 = ({ Value t145886 = get(K2_63470, NM(500), SITE(87954)); f576(t145886, i_63471, get(T6_63473, NM(1079), SITE(87955))); }); Value y_63489 = ({ Value t145889 = ({ const Value t145887 = S44_63476; ({ const Value t145888[] = {Value(3.0), Value(19.4)}; invoke(t145887, NM(140), SITE(87956), t145888, uint32_t(2)); }); }); add(t145889, get(S44_63476, NM(68), SITE(87957))); });
if (truthy(q2_63488)) {
{
for (Walk t145890(listed({Value(1.4), Value(4.5)})); t145890.next();) { Value x_63519 = t145890.now();
(void)({ const Value t145891 = B14_63472; ({ const Value t145892[] = {x_63519, Value((num(y_63489) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145893[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63478, undefined, t145893, uint32_t(1)); })}; invoke(t145891, NM(120), SITE(87958), t145892, uint32_t(5)); }); });
}
(void)f577(K2_63470, made(SHAPE(1538), {Value(function(w9780, "rect", 6, {B14_63472, y_63489}, 2)), Value(function(w9781, "text", 7, {B14_63472, y_63489}, 2))}), q2_63488);
}
}
return undefined;
}
// function 43115
Value w9864(const Call& c) { (void)c;   const double peak3_63972 = num(c.fn->held_()[0]);  Value q2_63995 = c[0]; 
return Value(less(element(q2_63995, 0.0), Value(peak3_63972), 1));
}
// veil4 43310
Value f9896(double a2_64140, double b0_64141, double b1_64142, double w0_64143, double w1_64144, Value c2_64092, Value X_64096, Value r4_64098, Value m3_64095, Value y_64097) { Globals& G = *now_; 
(void)({ const Value t147637 = c2_64092; invoke(t147637, NM(119), SITE(89078), nullptr, uint32_t(0)); });
{ double e_64145 = 0.0;
for (; (e_64145 <= 6.0); (e_64145 = (e_64145 + 1.0))) {
{
double u_64146 = (e_64145 / 6.0);
(void)({ const Value t147639 = c2_64092; ({ const Value t147640[] = {add(X_64096, Value(((((a2_64140 - (w0_64143 / 2.0)) - (((w1_64144 - w0_64143) / 2.0) * u_64146)) - (0.5 * num(({ const Value t147641[] = {Value(50.0), Value(e_64145)}; call(r4_64098, undefined, t147641, uint32_t(2)); })))) * num(m3_64095)))), Value((num(y_64097) - (num(({ const Value t147642[] = {Value(b0_64141), Value(b1_64142), Value(u_64146)}; call(G.mix3_265, undefined, t147642, uint32_t(3)); })) * num(m3_64095))))}; invoke(t147639, NM(276), SITE(89079), t147640, uint32_t(2)); }); });
}
} }
{ double e_64147 = 6.0;
for (; (e_64147 >= 0.0); (e_64147 = (e_64147 - 1.0))) {
{
double u_64148 = (e_64147 / 6.0);
(void)({ const Value t147644 = c2_64092; ({ const Value t147645[] = {add(X_64096, Value(((((a2_64140 + (w0_64143 / 2.0)) + (((w1_64144 - w0_64143) / 2.0) * u_64148)) + (0.5 * num(({ const Value t147646[] = {Value(51.0), Value(e_64147)}; call(r4_64098, undefined, t147646, uint32_t(2)); })))) * num(m3_64095)))), Value((num(y_64097) - (num(({ const Value t147647[] = {Value(b0_64141), Value(b1_64142), Value(u_64148)}; call(G.mix3_265, undefined, t147647, uint32_t(3)); })) * num(m3_64095))))}; invoke(t147644, NM(276), SITE(89080), t147645, uint32_t(2)); }); });
}
} }
(void)({ const Value t147648 = c2_64092; invoke(t147648, NM(277), SITE(89081), nullptr, uint32_t(0)); });
(void)({ const Value t147649 = c2_64092; invoke(t147649, NM(204), SITE(89082), nullptr, uint32_t(0)); });
return undefined;
}
// marterl 43597
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64236 = c[0]; Value q2_64237 = c[1]; Value T6_64238 = c[2]; 
const Value t147845 = K2_64236; needObject(t147845); Value c2_64239 = get(t147845, NM(186), SITE(89236)); Value L5_64240 = get(t147845, NM(207), SITE(89237)); Value css12_64241 = get(t147845, NM(555), SITE(89238)); const Value t147846 = T6_64238; needObject(t147846); Value x_64242 = get(t147846, NM(7), SITE(89239)); Value y_64243 = get(t147846, NM(8), SITE(89240)); Value m3_64244 = get(t147846, NM(302), SITE(89241)); Value fill_64245 = get(t147846, NM(204), SITE(89242)); Value ink2_64246 = get(t147846, NM(190), SITE(89243));
(void)({ const Value t147847 = ink2_64246; set(c2_64239, NM(289), t147847, SITE(89244)); t147847; });
(void)({ const double t147848 = 1.0; set(c2_64239, NM(290), Value(t147848), SITE(89245)); t147848; });
(void)({ const Value t147849 = T6_64238; ({ const Value t147850[] = {x_64242, y_64243, Value(0.5)}; invoke(t147849, NM(239), SITE(89246), t147850, uint32_t(3)); }); });
(void)({ const Value t147852 = ({ const Value t147851[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64245, undefined, t147851, uint32_t(1)); }); set(c2_64239, NM(27), t147852, SITE(89247)); t147852; });
(void)({ const Value t147853 = c2_64239; invoke(t147853, NM(119), SITE(89248), nullptr, uint32_t(0)); });
(void)({ const Value t147854 = c2_64239; ({ const Value t147855[] = {Value((num(x_64242) - (0.1 * num(m3_64244)))), Value((num(y_64243) - (2.95 * num(m3_64244)))), Value((0.2 * num(m3_64244))), Value((2.95 * num(m3_64244)))}; invoke(t147854, NM(120), SITE(89249), t147855, uint32_t(4)); }); });
(void)({ const Value t147856 = c2_64239; invoke(t147856, NM(204), SITE(89250), nullptr, uint32_t(0)); });
(void)({ const Value t147857 = c2_64239; invoke(t147857, NM(119), SITE(89251), nullptr, uint32_t(0)); });
(void)({ const Value t147858 = c2_64239; ({ const Value t147859[] = {Value((num(x_64242) - (0.62 * num(m3_64244)))), Value((num(y_64243) - (2.35 * num(m3_64244))))}; invoke(t147858, NM(326), SITE(89252), t147859, uint32_t(2)); }); });
(void)({ const Value t147860 = c2_64239; ({ const Value t147861[] = {x_64242, Value((num(y_64243) - (2.9 * num(m3_64244))))}; invoke(t147860, NM(276), SITE(89253), t147861, uint32_t(2)); }); });
(void)({ const Value t147862 = c2_64239; ({ const Value t147863[] = {add(x_64242, Value((0.62 * num(m3_64244)))), Value((num(y_64243) - (2.35 * num(m3_64244))))}; invoke(t147862, NM(276), SITE(89254), t147863, uint32_t(2)); }); });
(void)({ const Value t147864 = c2_64239; ({ const Value t147865[] = {add(x_64242, Value((0.5 * num(m3_64244)))), Value((num(y_64243) - (1.3 * num(m3_64244))))}; invoke(t147864, NM(276), SITE(89255), t147865, uint32_t(2)); }); });
(void)({ const Value t147866 = c2_64239; ({ const Value t147867[] = {Value((num(x_64242) - (0.5 * num(m3_64244)))), Value((num(y_64243) - (1.3 * num(m3_64244))))}; invoke(t147866, NM(276), SITE(89256), t147867, uint32_t(2)); }); });
(void)({ const Value t147868 = c2_64239; invoke(t147868, NM(277), SITE(89257), nullptr, uint32_t(0)); });
(void)({ const Value t147869 = c2_64239; invoke(t147869, NM(204), SITE(89258), nullptr, uint32_t(0)); });
(void)({ const Value t147870 = c2_64239; invoke(t147870, NM(291), SITE(89259), nullptr, uint32_t(0)); });
(void)({ const Value t147871 = c2_64239; invoke(t147871, NM(119), SITE(89260), nullptr, uint32_t(0)); });
(void)({ const Value t147872 = c2_64239; ({ const Value t147873[] = {Value((num(x_64242) - (0.85 * num(m3_64244)))), Value((num(y_64243) - (2.3 * num(m3_64244))))}; invoke(t147872, NM(326), SITE(89261), t147873, uint32_t(2)); }); });
(void)({ const Value t147874 = c2_64239; ({ const Value t147875[] = {x_64242, Value((num(y_64243) - (3.1 * num(m3_64244))))}; invoke(t147874, NM(276), SITE(89262), t147875, uint32_t(2)); }); });
(void)({ const Value t147876 = c2_64239; ({ const Value t147877[] = {add(x_64242, Value((0.85 * num(m3_64244)))), Value((num(y_64243) - (2.3 * num(m3_64244))))}; invoke(t147876, NM(276), SITE(89263), t147877, uint32_t(2)); }); });
(void)({ const Value t147878 = c2_64239; ({ const Value t147879[] = {add(x_64242, Value((0.74 * num(m3_64244)))), Value((num(y_64243) - (2.16 * num(m3_64244))))}; invoke(t147878, NM(276), SITE(89264), t147879, uint32_t(2)); }); });
(void)({ const Value t147880 = c2_64239; ({ const Value t147881[] = {x_64242, Value((num(y_64243) - (2.86 * num(m3_64244))))}; invoke(t147880, NM(276), SITE(89265), t147881, uint32_t(2)); }); });
(void)({ const Value t147882 = c2_64239; ({ const Value t147883[] = {Value((num(x_64242) - (0.74 * num(m3_64244)))), Value((num(y_64243) - (2.16 * num(m3_64244))))}; invoke(t147882, NM(276), SITE(89266), t147883, uint32_t(2)); }); });
(void)({ const Value t147884 = c2_64239; invoke(t147884, NM(277), SITE(89267), nullptr, uint32_t(0)); });
(void)({ const Value t147887 = (less(get(K2_64236, NM(613), SITE(89268)), Value(0.4), 1) ? ({ const Value t147885[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64245, undefined, t147885, uint32_t(1)); }) : ({ const Value t147886[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64245, undefined, t147886, uint32_t(1)); })); set(c2_64239, NM(27), t147887, SITE(89269)); t147887; });
(void)({ const Value t147888 = c2_64239; invoke(t147888, NM(204), SITE(89270), nullptr, uint32_t(0)); });
(void)({ const Value t147889 = c2_64239; invoke(t147889, NM(291), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const Value t147891 = ({ const Value t147890[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64245, undefined, t147890, uint32_t(1)); }); set(c2_64239, NM(289), t147891, SITE(89272)); t147891; });
(void)({ const double t147892 = Jmax(1.0, (0.1 * num(m3_64244))); set(c2_64239, NM(290), Value(t147892), SITE(89273)); t147892; });
(void)({ const Value t147893 = c2_64239; invoke(t147893, NM(119), SITE(89274), nullptr, uint32_t(0)); });
(void)({ const Value t147894 = c2_64239; ({ const Value t147895[] = {x_64242, Value((num(y_64243) - (1.35 * num(m3_64244))))}; invoke(t147894, NM(326), SITE(89275), t147895, uint32_t(2)); }); });
(void)({ const Value t147896 = c2_64239; ({ const Value t147897[] = {x_64242, Value((num(y_64243) - (2.3 * num(m3_64244))))}; invoke(t147896, NM(276), SITE(89276), t147897, uint32_t(2)); }); });
(void)({ const Value t147898 = c2_64239; ({ const Value t147899[] = {Value((num(x_64242) - (0.36 * num(m3_64244)))), Value((num(y_64243) - (2.1 * num(m3_64244))))}; invoke(t147898, NM(326), SITE(89277), t147899, uint32_t(2)); }); });
(void)({ const Value t147900 = c2_64239; ({ const Value t147901[] = {add(x_64242, Value((0.36 * num(m3_64244)))), Value((num(y_64243) - (2.1 * num(m3_64244))))}; invoke(t147900, NM(276), SITE(89278), t147901, uint32_t(2)); }); });
(void)({ const Value t147902 = c2_64239; invoke(t147902, NM(291), SITE(89279), nullptr, uint32_t(0)); });
if (less(get(K2_64236, NM(613), SITE(89280)), Value(0.4), 0)) {
{
(void)({ const Value t147904 = ({ const Value t147903[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64245, undefined, t147903, uint32_t(1)); }); set(c2_64239, NM(27), t147904, SITE(89281)); t147904; });
{ double e_64247 = (-2.0);
for (; (e_64247 < 3.0); (e_64247 = (e_64247 + 1.0))) {
{
(void)({ const Value t147906 = c2_64239; invoke(t147906, NM(119), SITE(89282), nullptr, uint32_t(0)); });
(void)({ const Value t147907 = c2_64239; ({ const Value t147908[] = {add(x_64242, Value(((e_64247 * 0.13) * num(m3_64244)))), Value((num(y_64243) - ((1.2 + (double(i32(e_64247) & i32(1.0)) * 0.1)) * num(m3_64244)))), Value((0.09 * num(m3_64244))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147907, NM(275), SITE(89283), t147908, uint32_t(5)); }); });
(void)({ const Value t147909 = c2_64239; invoke(t147909, NM(204), SITE(89284), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64240, NM(65), SITE(89285)), Value(0.01), 1)) {
{
(void)({ const Value t147913 = ({ const Value t147910[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147911 = L5_64240; ({ const Value t147912[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147911, NM(220), SITE(89286), t147912, uint32_t(4)); }); }))))}; call(css12_64241, undefined, t147910, uint32_t(2)); }); set(c2_64239, NM(27), t147913, SITE(89287)); t147913; });
(void)({ const Value t147914 = c2_64239; ({ const Value t147915[] = {Value((num(x_64242) - 1.0)), Value((num(y_64243) - (1.5 * num(m3_64244)))), Value(2.0), Value(2.0)}; invoke(t147914, NM(46), SITE(89288), t147915, uint32_t(4)); }); });
}
}
return undefined;
}
// function 45643
Value w10020(const Call& c) { (void)c;   const double W9_65211 = num(c.fn->held_()[0]);  Value __65214 = c[0]; Value e_65215 = c[1]; 
return listed({listed({Value(((-W9_65211) + (num(e_65215) * 8.7))), Value(0.0)}), listed({Value(((-W9_65211) + (num(e_65215) * 8.7))), Value(10.4)})});
}
// function 48044
Value w10223(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66327 = c.fn->held_()[0];  Value doy_66328 = c[0]; 
double on14_66329 = ({ Value t153890 = ({ const Value t153888[] = {doy_66328, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153888, uint32_t(3)); }); (num(t153890) * (1.0 - num(({ const Value t153889[] = {doy_66328, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153889, uint32_t(3)); })))); }); Value late3_66330 = ({ const Value t153891[] = {doy_66328, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153891, uint32_t(3)); }); Value a2_66331 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66327); Value b_66332 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66327); Value g_66333 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153892 = a2_66331; ({ const Value t153893[] = {Value(function(w10224, "", 2, {g_66333, late3_66330, b_66332, Value(on14_66329)}, 2))}; invoke(t153892, NM(16), SITE(93177), t153893, uint32_t(1)); }); });
}
// birch 48084
Value w10229(const Call& c) { (void)c;     Value set8_66357 = c[0]; Value h4_66358 = c[1]; 
return ({ const Value t153938[] = {Value(6.0), Value(function(w10230, "", 1, {h4_66358}, 2))}; call(set8_66357, undefined, t153938, uint32_t(2)); });
}
// tarAt 49337
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value w_66435 = c[0]; Value X_66436 = c[1]; Value side8_66437 = c[2]; 
return (less(side8_66437, Value(0.0), 0) ? ({ const Value t154003[] = {({ const Value t154004 = w_66435; ({ const Value t154005[] = {X_66436}; invoke(t154004, NM(497), SITE(93216), t154005, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154003, uint32_t(1)); }) : Value(35.6));
}
// hold4 51497
Value f10415(Value V5_66964, Value c2_66955) { 
{ double i_66965 = 1.0;
for (; ({ double t155245 = i_66965; less(Value(t155245), lengthOf(get(c2_66955, NM(117), SITE(94267)), SITE(94268)), 0); }); (i_66965 = (i_66965 + 1.0))) {
{
Value p_66966 = ({ Value t155246 = get(c2_66955, NM(117), SITE(94269)); element(t155246, (i_66965 - 1.0)); }); Value o_66967 = ({ Value t155247 = get(c2_66955, NM(117), SITE(94270)); element(t155247, i_66965); }); double g_66968 = ({ double t155251 = ({ double t155249 = ({ Value t155248 = get(p_66966, NM(103), SITE(94271)); (num(t155248) - num(get(o_66967, NM(103), SITE(94272)))); }); (t155249 * num(get(c2_66955, NM(370), SITE(94273)))); }); (t155251 - (num(({ Value t155250 = get(p_66966, NM(85), SITE(94274)); add(t155250, get(o_66967, NM(85), SITE(94275))); })) / 2.0)); });
if (truthy(get(o_66967, NM(822), SITE(94276)))) {
(void)({ const double t155254 = ({ const double t155253 = Jmax(4.0, ({ Value t155252 = add(V5_66964, Value(2.5)); Jmin(num(t155252), num(add(get(p_66966, NM(296), SITE(94277)), Value(((g_66968 - 24.0) * 0.3))))); })); set(o_66967, NM(440), Value(t155253), SITE(94278)); t155253; }); set(o_66967, NM(735), Value(t155254), SITE(94279)); t155254; });
}
}
} }
return undefined;
}
// roomy 51805
Value w10451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67136 = c[0]; Value b_67137 = c[1]; 
Value E2_67138 = get(get(self, NM(790), SITE(94734)), NM(588), SITE(94735));
if (truthy(E2_67138)) {
{
{ Value x_67139 = a2_67136;
for (; less(x_67139, b_67137, 0); (void)(x_67139 = add(x_67139, Value(20.0)))) {
if ((less(({ const Value t155662 = E2_67138; ({ const Value t155663[] = {x_67139, Value(1.0)}; invoke(t155662, NM(1407), SITE(94736), t155663, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t155664 = E2_67138; ({ const Value t155665[] = {x_67139, Value((-1.0))}; invoke(t155664, NM(1407), SITE(94737), t155665, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// most 52606
Value w10524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67546 = c[0]; Value to2_67547 = c[1]; 
Value z0_67548 = ({ const Value t156611 = self; ({ const Value t156612[] = {o_67546}; invoke(t156611, NM(493), SITE(95692), t156612, uint32_t(1)); }); }); Value h4_67549 = ({ const Value t156613[] = {o_67546}; call(G.halfOf_1700, undefined, t156613, uint32_t(1)); });
for (Walk t156614(({ const Value t156615 = self; ({ const Value t156616[] = {o_67546, Value(1.0)}; invoke(t156615, NM(1186), SITE(95693), t156616, uint32_t(2)); }); })); t156614.next();) { Value e_67550 = t156614.now();
if (less(get(e_67550, NM(1237), SITE(95694)), Value(1.0), 0)) {
{
if ((less(to2_67547, z0_67548, 1) && ({ Value t156617 = get(e_67550, NM(60), SITE(95695)); less(t156617, Value((num(z0_67548) - 0.3)), 1); }))) {
(void)(to2_67547 = Value(Jmax(num(z0_67548), ({ Value t156619 = to2_67547; Jmin(num(t156619), ({ double t156618 = (num(get(e_67550, NM(60), SITE(95696))) - num(h4_67549)); (t156618 - G.TIGHT2_1702); })); }))));
} else {
if ((less(to2_67547, z0_67548, 0) && ({ Value t156620 = get(e_67550, NM(129), SITE(95697)); less(t156620, add(z0_67548, Value(0.3)), 0); }))) {
(void)(to2_67547 = Value(Jmin(num(z0_67548), ({ Value t156622 = to2_67547; Jmax(num(t156622), num(({ Value t156621 = add(get(e_67550, NM(129), SITE(95698)), h4_67549); add(t156621, Value(G.TIGHT2_1702)); }))); }))));
}
}
}
}
}
return to2_67547;
}
// ground 52692
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67599 = c[0]; Value v_67600 = c[1]; 
Value T6_67601 = get(self, NM(790), SITE(95812)); double l_67602 = (num(get(T6_67601, NM(85), SITE(95813))) / 2.0); double far8_67603 = ((l_67602 + 6.0) + (std::fabs(num(v_67600)) * 6.5)); double a2_67604 = (less(v_67600, Value(0.0), 0) ? (num(s2_67599) - far8_67603) : (num(s2_67599) - l_67602)); Value b_67605 = (less(v_67600, Value(0.0), 0) ? add(s2_67599, Value(l_67602)) : add(s2_67599, Value(far8_67603)));
double y_67606 = 9.0;
{ double i_67607 = std::floor((a2_67604 / 9.0)); double e_67608 = std::floor((num(b_67605) / 9.0));
for (; (i_67607 <= e_67608); (i_67607 = (i_67607 + 1.0))) {
(void)(y_67606 = ({ double t156761 = y_67606; Jmin(t156761, num(({ const Value t156759 = self; ({ const Value t156760[] = {Value(i_67607)}; invoke(t156759, NM(1405), SITE(95814), t156760, uint32_t(1)); }); }))); }));
} }
return Value(({ double t156764 = ({ double t156763 = y_67606; (t156763 - num(({ const Value t156762[] = {T6_67601}; call(G.halfOf_1700, undefined, t156762, uint32_t(1)); }))); }); (t156764 / G.LANE_288); }));
}
// last 53659
Value w10605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68069 = c[0]; Value dir_68070 = c[1]; 
Value e_68071 = c2_68069;
{ bool more8_68072 = true;
for (; more8_68072; ) {
{
(void)(more8_68072 = false);
for (Walk t158139(get(get(self, NM(790), SITE(97253)), NM(117), SITE(97254))); t158139.next();) { Value q2_68073 = t158139.now();
if (truthy(({ const Value t158143 = ({ const Value t158142 = ({ const bool t158141 = !equal(q2_68073, e_68071); !t158141 ? Value(t158141) : ({ const Value t158140[] = {q2_68073}; call(G.slow_1721, undefined, t158140, uint32_t(1)); }); }); !truthy(t158142) ? t158142 : Value(equal(get(q2_68073, NM(370), SITE(97255)), dir_68070)); }); !truthy(t158143) ? t158143 : Value(!truthy(get(q2_68073, NM(780), SITE(97256)))); }))) {
{
double d_68074 = (({ Value t158144 = get(q2_68073, NM(103), SITE(97257)); (num(t158144) - num(get(e_68071, NM(103), SITE(97258)))); }) * num(dir_68070));
if (((d_68074 > 0.0) && (d_68074 < 14.0))) {
{
(void)(e_68071 = q2_68073);
(void)(more8_68072 = true);
break;
}
}
}
}
}
}
} }
return e_68071;
}
// run 53835
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68152 = c[0]; Value miss_68153 = c[1]; 
return Value(({ double t158400 = ({ double t158397 = (num(miss_68153) / G.LOCK_1726); (t158397 * (truthy(({ const Value t158396[] = {o_68152}; call(G.heavy_1729, undefined, t158396, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t158400 + (less(miss_68153, Value(0.03), 1) ? ({ Value t158399 = ({ const Value t158398[] = {o_68152}; call(G.tailWay_1691, undefined, t158398, uint32_t(1)); }); (num(t158399) * Jmin(1.0, (num(miss_68153) * 3.0))); }) : 0.0)); }));
}
// three 53848
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68161 = c[0]; Value place9_68162 = c[1]; Value x_68163 = c[2]; 
Value T6_68164 = get(self, NM(790), SITE(97536));
return Value(({ double t158425 = ({ double t158421 = ({ double t158419 = ({ Value t158417 = ({ const Value t158413 = get(T6_68164, NM(4), SITE(97537)); ({ const Value t158414[] = {get(x_68163, NM(103), SITE(97538)), get(x_68163, NM(81), SITE(97539)), Value((-1.0))}; invoke(t158413, NM(493), SITE(97540), t158414, uint32_t(3)); }); }); (num(t158417) - num(({ const Value t158415 = get(T6_68164, NM(4), SITE(97541)); ({ const Value t158416[] = {get(o_68161, NM(103), SITE(97542)), place9_68162, Value(1.0)}; invoke(t158415, NM(493), SITE(97543), t158416, uint32_t(3)); }); }))); }); (t158419 - num(({ const Value t158418[] = {o_68161}; call(G.halfOf_1700, undefined, t158418, uint32_t(1)); }))); }); (t158421 - num(({ const Value t158420[] = {x_68163}; call(G.halfOf_1700, undefined, t158420, uint32_t(1)); }))); }); (t158425 > (0.3 + (truthy(({ const Value t158424 = ({ const Value t158422[] = {o_68161}; call(G.heavy_1729, undefined, t158422, uint32_t(1)); }); truthy(t158424) ? t158424 : ({ const Value t158423[] = {x_68163}; call(G.heavy_1729, undefined, t158423, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// near15 54286
Value f10659(Value o_68320, Value dir_68318, Value s2_68317) { Globals& G = *now_; 
return ({ const Value t158953 = ({ const bool t158951 = equal(get(o_68320, NM(370), SITE(98102)), dir_68318); !t158951 ? Value(t158951) : ({ const Value t158949 = G.FARM2_1752; ({ const Value t158950[] = {get(o_68320, NM(152), SITE(98103))}; invoke(t158949, NM(84), SITE(98104), t158950, uint32_t(1)); }); }); }); !truthy(t158953) ? t158953 : Value(({ double t158952 = std::fabs((num(get(o_68320, NM(103), SITE(98105))) - num(s2_68317))); (t158952 < G.APART2_1753); })); });
}
Value w10659(const Call& c) { (void)c; const Value dir_68318 = c.fn->held_()[0]; const Value s2_68317 = c.fn->held_()[1]; return Value(f10659(c[0], dir_68318, s2_68317)); }
// third 54967
Value w10712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68622 = c[0]; Value v_68623 = c[1]; 
bool over25_68624 = less(get(self, NM(143), SITE(99296)), Value(1.6), 1);
bool slow5_68625 = false; bool block8_68626 = false;
for (Walk t159894(get(self, NM(117), SITE(99297))); t159894.next();) { Value q2_68627 = t159894.now();
{
if (truthy(({ const bool t159895 = less(get(q2_68627, NM(370), SITE(99298)), Value(0.0), 0); t159895 ? Value(t159895) : get(q2_68627, NM(780), SITE(99299)); }))) {
continue;
}
double d_68628 = (num(get(q2_68627, NM(103), SITE(99300))) - num(s2_68622)); double g_68629 = (std::fabs(d_68628) - (num(({ Value t159896 = get(q2_68627, NM(85), SITE(99301)); add(t159896, get(self, NM(85), SITE(99302))); })) / 2.0)); double dv3_68630 = ((d_68628 > 0.0) ? (num(v_68623) - num(get(q2_68627, NM(296), SITE(99303)))) : (num(get(q2_68627, NM(296), SITE(99304))) - num(v_68623)));
if (((less(get(q2_68627, NM(81), SITE(99305)), Value(0.5), 1) && less(get(q2_68627, NM(81), SITE(99306)), Value(1.5), 0)) || equal(get(q2_68627, NM(776), SITE(99307)), Value(1.0)))) {
{
if (((((d_68628 > 0.0) && (dv3_68630 > 0.4)) && (g_68629 < Jmax(13.0, (dv3_68630 * 2.8)))) || (less(get(self, NM(143), SITE(99308)), Value(1.2), 1) && (g_68629 < (3.0 + ((d_68628 < 0.0) ? (0.06 * num(v_68623)) : 0.0)))))) {
(void)(slow5_68625 = true);
}
}
}
if ((less(get(q2_68627, NM(81), SITE(99309)), Value(1.45), 1) || equal(get(q2_68627, NM(776), SITE(99310)), Value(2.0)))) {
{
if ((over25_68624 ? (((d_68628 > 0.0) && (dv3_68630 > 0.0)) && ((g_68629 / dv3_68630) < 1.2)) : ((g_68629 < 2.5) || ((dv3_68630 > 0.0) && ((g_68629 / dv3_68630) < ((d_68628 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68626 = true);
}
}
}
}
}
return Value(((slow5_68625 && !block8_68626) ? 2.0 : 1.0));
}
// tone3 56241
Value f10804(Value u_69131, bool fresh5_69046, Value D11_69048) { 
return ((fresh5_69046 || less(u_69131, Value(0.62), 0)) ? add(D11_69048, Value(({ double t161413 = ((1.0 - num(D11_69048)) * 0.7); (t161413 * (num(u_69131) / 0.62)); }))) : Value((less(u_69131, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69131) - 0.62))) : (1.07 + (0.35 * (num(u_69131) - 0.8))))));
}
// function 56465
Value w10842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69387 = c[0]; Value u_69388 = c[1]; 
return (less(u_69388, Value(0.6), 0) ? Value(0.0) : ({ const Value t161862 = ({ const Value t161860 = self; ({ const Value t161861[] = {X_69387, Value((-1.0)), Value(0.0)}; invoke(t161860, NM(776), SITE(100962), t161861, uint32_t(3)); }); }); !t161862.none() ? t161862 : Value(0.0); }));
}
// function 56518
Value w10856(const Call& c) { (void)c;     Value m3_69438 = c[0]; 
return element(element(get(m3_69438, NM(124), SITE(101027)), 0.0), 0.0);
}
// laugh 56669
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value t_69542 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.1 * num(({ const Value t162134[] = {({ const Value t162135[] = {Value((num(t_69542) * 6.0))}; call(G.sin3_1842, undefined, t162135, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162134, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t162136[] = {Value((num(t_69542) * 12.0))}; call(G.sin3_1842, undefined, t162136, uint32_t(1)); })))))});
}
// lin 60716
Value w11050(const Call& c) { (void)c;     Value v_69896 = c[0]; 
(void)(v_69896 = Value((num(v_69896) / 255.0)));
return Value((less(v_69896, Value(0.04045), 2) ? (num(v_69896) / 12.92) : Jpow((num(add(v_69896, Value(0.055))) / 1.055), 2.4)));
}
// paved 60784
Value w11055(const Call& c) { (void)c;     Value q2_69906 = c[0]; Value side8_69907 = c[1]; 
return (less(side8_69907, Value(0.0), 0) ? get(q2_69906, NM(57), SITE(101275)) : get(q2_69906, NM(203), SITE(101276)));
}
// visit 61430
static Sleeper g11166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70288 = c[0]; Value t163545 = c[1]; if (t163545.undef()) t163545 = Value(12.0); Value secs2_70289 = t163545; Value t163546 = c[2]; if (t163546.undef()) t163546 = Value(object()); Value o_70290 = t163546; 
Value S44_70291 = get(a2_70288, NM(846), SITE(101915)); Value p_70292 = get(self, NM(124), SITE(101916)); Value t0_70293 = get(S44_70291, NM(174), SITE(101917)); Value had_70294 = get(a2_70288, NM(84), SITE(101918));
(void)(co_await Each{({ const Value t163547 = a2_70288; ({ const Value t163548[] = {get(p_70292, NM(1074), SITE(101919)), get(G.IN_2056, NM(149), SITE(101920)), made(SHAPE(327), {Value(true), get(o_70290, NM(617), SITE(101921))})}; invoke(t163547, NM(1127), SITE(101922), t163548, uint32_t(3)); }); })});
if (truthy(get(o_70290, NM(1179), SITE(101923)))) {
{
(void)(co_await Each{({ const Value t163549 = a2_70288; ({ const Value t163550[] = {get(p_70292, NM(473), SITE(101924)), add(get(G.IN_2056, NM(158), SITE(101925)), Value(0.1)), made(SHAPE(327), {Value(true), get(o_70290, NM(617), SITE(101926))})}; invoke(t163549, NM(1127), SITE(101927), t163550, uint32_t(3)); }); })});
(void)({ const bool t163551 = true; set(a2_70288, NM(1158), Value(t163551), SITE(101928)); t163551; });
(void)(co_await Each{({ const Value t163552 = S44_70291; ({ const Value t163553[] = {secs2_70289}; invoke(t163552, NM(1069), SITE(101929), t163553, uint32_t(1)); }); })});
(void)({ const bool t163554 = false; set(a2_70288, NM(1158), Value(t163554), SITE(101930)); t163554; });
if (truthy(({ const Value t163555 = S44_70291; ({ const Value t163556[] = {Value(0.4)}; invoke(t163555, NM(124), SITE(101931), t163556, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70289 = Value(10.0));
}
}
Value took_70295 = Value(false);
while ((({ double t163557 = (num(get(S44_70291, NM(174), SITE(101932))) - num(t0_70293)); (t163557 < (num(secs2_70289) - 7.0)); }) && !truthy(get(self, NM(3118), SITE(101933))))) {
{
Value q2_70296 = ({ const Value t163558 = self; ({ const Value t163559[] = {S44_70291}; invoke(t163558, NM(1044), SITE(101934), t163559, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163560 = a2_70288; ({ const Value t163561[] = {({ Value t163564 = get(q2_70296, NM(7), SITE(101935)); add(t163564, ({ const Value t163562 = S44_70291; ({ const Value t163563[] = {Value((-0.2)), Value(0.2)}; invoke(t163562, NM(126), SITE(101936), t163563, uint32_t(2)); }); })); }), get(q2_70296, NM(493), SITE(101937)), made(SHAPE(1752), {Value(true)})}; invoke(t163560, NM(1127), SITE(101938), t163561, uint32_t(3)); }); })});
if (truthy(({ const Value t163565 = S44_70291; ({ const Value t163566[] = {Value(0.5)}; invoke(t163565, NM(124), SITE(101939), t163566, uint32_t(1)); }); }))) {
(void)({ const double t163567 = (-num(get(a2_70288, NM(370), SITE(101940)))); set(a2_70288, NM(370), Value(t163567), SITE(101941)); t163567; });
}
if (equal(get(q2_70296, NM(152), SITE(101942)), TX(1089))) {
{
(void)(co_await Each{({ const Value t163568 = a2_70288; ({ const Value t163569[] = {TX(804), ({ const Value t163570 = S44_70291; ({ const Value t163571[] = {Value(3.0), Value(6.0)}; invoke(t163570, NM(126), SITE(101943), t163571, uint32_t(2)); }); })}; invoke(t163568, NM(1131), SITE(101944), t163569, uint32_t(2)); }); })});
(void)(took_70295 = TX(1074));
}
} else {
if (equal(get(q2_70296, NM(152), SITE(101945)), TX(1090))) {
(void)(co_await Each{({ const Value t163572 = a2_70288; ({ const Value t163573[] = {TX(1381), ({ const Value t163574 = S44_70291; ({ const Value t163575[] = {Value(3.0), Value(9.0)}; invoke(t163574, NM(126), SITE(101946), t163575, uint32_t(2)); }); }), made(SHAPE(181), {TX(1139)})}; invoke(t163572, NM(1131), SITE(101947), t163573, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t163576 = a2_70288; ({ const Value t163577[] = {({ const Value t163578 = S44_70291; ({ const Value t163579[] = {TX(1209), TX(1442), TX(117), TX(1234), TX(499)}; invoke(t163578, NM(1128), SITE(101948), t163579, uint32_t(5)); }); }), ({ const Value t163580 = S44_70291; ({ const Value t163581[] = {Value(1.2), Value(3.6)}; invoke(t163580, NM(126), SITE(101949), t163581, uint32_t(2)); }); })}; invoke(t163576, NM(1131), SITE(101950), t163577, uint32_t(2)); }); })});
if (truthy(({ const Value t163582 = S44_70291; ({ const Value t163583[] = {Value(0.7)}; invoke(t163582, NM(124), SITE(101951), t163583, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t163584 = a2_70288; ({ const Value t163585[] = {TX(925), ({ const Value t163586 = S44_70291; ({ const Value t163587[] = {Value(0.7), Value(1.3)}; invoke(t163586, NM(126), SITE(101952), t163587, uint32_t(2)); }); })}; invoke(t163584, NM(1131), SITE(101953), t163585, uint32_t(2)); }); })});
(void)(took_70295 = (equal(get(q2_70296, NM(152), SITE(101956)), TX(77)) ? ({ const Value t163588 = S44_70291; ({ const Value t163589[] = {TX(1140), TX(1259)}; invoke(t163588, NM(1128), SITE(101954), t163589, uint32_t(2)); }); }) : ({ const Value t163590 = S44_70291; ({ const Value t163591[] = {TX(178), TX(1123), TX(1140), TX(780)}; invoke(t163590, NM(1128), SITE(101955), t163591, uint32_t(4)); }); })));
if (equal(took_70295, TX(780))) {
{
(void)({ const double t163592 = 1.0; set(a2_70288, NM(508), Value(t163592), SITE(101957)); t163592; });
}
}
}
}
}
}
}
if (truthy(({ const Value t163593 = took_70295; !truthy(t163593) ? t163593 : Value(!equal(took_70295, TX(780))); }))) {
(void)({ const Value t163594 = took_70295; set(a2_70288, NM(84), t163594, SITE(101958)); t163594; });
}
}
}
if ((!equal(get(o_70290, NM(1075), SITE(101959)), Value(false)) && !truthy(get(self, NM(3118), SITE(101960))))) {
(void)(co_await Each{({ const Value t163595 = self; ({ const Value t163596[] = {a2_70288}; invoke(t163595, NM(1075), SITE(101961), t163596, uint32_t(1)); }); })});
}
(void)({ const double t163597 = 0.0; set(a2_70288, NM(508), Value(t163597), SITE(101962)); t163597; });
(void)({ const Value t163598 = had_70294; set(a2_70288, NM(84), t163598, SITE(101963)); t163598; });
co_return undefined;
}
Value w11166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 61528
Value w11174(const Call& c) { (void)c;   const Value k_70316 = c.fn->held_()[0];  Value a2_70321 = c[0]; 
return Value((!equal(a2_70321, k_70316) && !truthy(get(a2_70321, NM(1135), SITE(102070)))));
}
// function 62184
Value w11208(const Call& c) { (void)c;     Value v_70539 = c[0]; 
return Value((num(v_70539) * 0.86));
}
// function 62937
Value w11273(const Call& c) { (void)c;     Value q2_70803 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70803, 0.0))), TX(523)));
}
// function 67871
static Sleeper g11380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71168 = c[0]; 
Value o_71169 = ({ const Value t166886 = S44_71168; ({ const Value t166887[] = {TX(1131), ({ const Value t166888 = S44_71168; ({ const Value t166889[] = {TX(13), TX(9)}; invoke(t166888, NM(1128), SITE(104388), t166889, uint32_t(2)); }); })}; invoke(t166886, NM(1129), SITE(104389), t166887, uint32_t(2)); }); }); Value d_71170 = ({ const Value t166890 = S44_71168; ({ const Value t166891[] = {({ const Value t166892[] = {S44_71168}; call(G.breed_2154, undefined, t166892, uint32_t(1)); }), o_71169}; invoke(t166890, NM(1130), SITE(104390), t166891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166893 = o_71169; ({ const Value t166894[] = {Value(({ Value t166895 = get(S44_71168, NM(7), SITE(104391)); (num(t166895) - num(get(o_71169, NM(370), SITE(104392)))); })), get(S44_71168, NM(493), SITE(104393))}; invoke(t166893, NM(1127), SITE(104394), t166894, uint32_t(2)); }); })});
(void)({ const Value t166898 = ({ const Value t166896 = S44_71168; ({ const Value t166897[] = {TX(498), TX(499), TX(1209)}; invoke(t166896, NM(1128), SITE(104395), t166897, uint32_t(3)); }); }); set(o_71169, NM(361), t166898, SITE(104396)); t166898; });
(void)({ const Value t166899 = (equal(get(o_71169, NM(361), SITE(104397)), TX(498)) ? TX(498) : ({ 0.0; undefined; })); set(o_71169, NM(84), t166899, SITE(104398)); t166899; });
(void)(co_await Each{({ const Value t166900[] = {S44_71168, d_71170, ({ const Value t166901 = S44_71168; ({ const Value t166902[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t166901, NM(1128), SITE(104399), t166902, uint32_t(3)); }); })}; call(G.sniff_7501, undefined, t166900, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166903[] = {S44_71168, d_71170}; call(G.pee_7502, undefined, t166903, uint32_t(2)); })});
if (truthy(({ const Value t166904 = S44_71168; ({ const Value t166905[] = {Value(0.3)}; invoke(t166904, NM(124), SITE(104400), t166905, uint32_t(1)); }); }))) {
{
(void)({ const bool t166906 = true; set(d_71170, NM(1132), Value(t166906), SITE(104401)); t166906; });
(void)(co_await Each{({ const Value t166907 = d_71170; ({ const Value t166908[] = {TX(500), Value(0.5)}; invoke(t166907, NM(1131), SITE(104402), t166908, uint32_t(2)); }); })});
(void)({ const double t166909 = (-num(get(d_71170, NM(370), SITE(104403)))); set(d_71170, NM(370), Value(t166909), SITE(104404)); t166909; });
(void)({ const Value t166910 = S44_71168; ({ const Value t166911[] = {TX(1821), get(d_71170, NM(7), SITE(104405)), get(d_71170, NM(493), SITE(104406)), made(SHAPE(1104), {Value(1.0)})}; invoke(t166910, NM(411), SITE(104407), t166911, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t166912 = S44_71168; ({ const Value t166913[] = {Value(1.2)}; invoke(t166912, NM(1069), SITE(104408), t166913, uint32_t(1)); }); })});
(void)({ const bool t166914 = false; set(d_71170, NM(1132), Value(t166914), SITE(104409)); t166914; });
}
}
(void)({ const Value t166915 = TX(500); set(o_71169, NM(361), t166915, SITE(104410)); t166915; });
(void)({ const Value t166916 = ({ 0.0; undefined; }); set(o_71169, NM(84), t166916, SITE(104411)); t166916; });
(void)(co_await Each{({ const Value t166917 = o_71169; ({ const Value t166918[] = {Value((equal(get(o_71169, NM(123), SITE(104412)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166917, NM(143), SITE(104413), t166918, uint32_t(1)); }); })});
co_return undefined;
}
Value w11380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68053
static Sleeper g11392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71212 = c[0]; 
Value s2_71213 = ({ const Value t167226 = S44_71212; ({ const Value t167227[] = {TX(13), TX(9)}; invoke(t167226, NM(1128), SITE(104639), t167227, uint32_t(2)); }); }); Value a2_71214 = ({ const Value t167228 = S44_71212; ({ const Value t167229[] = {({ const Value t167230 = S44_71212; ({ const Value t167231[] = {TX(1119), TX(1342), TX(53)}; invoke(t167230, NM(1128), SITE(104640), t167231, uint32_t(3)); }); }), s2_71213}; invoke(t167228, NM(1129), SITE(104641), t167229, uint32_t(2)); }); }); Value b_71215 = ({ const Value t167232 = S44_71212; ({ const Value t167233[] = {TX(772), get(a2_71214, NM(7), SITE(104642)), add(get(S44_71212, NM(493), SITE(104643)), Value(0.08)), made(SHAPE(344), {({ const Value t167234 = S44_71212; ({ const Value t167235[] = {TX(887), TX(1395), TX(519), TX(1282)}; invoke(t167234, NM(1128), SITE(104644), t167235, uint32_t(4)); }); }), ({ const Value t167236 = S44_71212; ({ const Value t167237[] = {Value(0.4)}; invoke(t167236, NM(124), SITE(104645), t167237, uint32_t(1)); }); })})}; invoke(t167232, NM(411), SITE(104646), t167233, uint32_t(4)); }); });
(void)({ const double t167238 = 4.0; set(a2_71214, NM(297), Value(t167238), SITE(104647)); t167238; });
(void)({ const Value t167241 = ({ const Value t167239 = S44_71212; ({ const Value t167240[] = {TX(519), TX(887)}; invoke(t167239, NM(1128), SITE(104648), t167240, uint32_t(2)); }); }); set(a2_71214, NM(469), t167241, SITE(104649)); t167241; });
(void)({ const double t167242 = 1.0; set(a2_71214, NM(462), Value(t167242), SITE(104650)); t167242; });
Value roll5_71216 = Value(function(w11393, "roll5", 2, {a2_71214, b_71215, S44_71212}, 0));
if (truthy(({ const Value t167243 = S44_71212; ({ const Value t167244[] = {Value(0.3)}; invoke(t167243, NM(124), SITE(104651), t167244, uint32_t(1)); }); }))) {
(void)({ const Value t167245 = S44_71212; ({ const Value t167246[] = {TX(1403), Value((-20.0)), a2_71214}; invoke(t167245, NM(1113), SITE(104652), t167246, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167247[] = {get(S44_71212, NM(7), SITE(104653))}; call(roll5_71216, undefined, t167247, uint32_t(1)); })});
(void)({ const double t167248 = 0.0; set(a2_71214, NM(723), Value(t167248), SITE(104654)); t167248; });
(void)(co_await Each{({ const Value t167249 = a2_71214; ({ const Value t167250[] = {TX(499), Value(1.0)}; invoke(t167249, NM(1131), SITE(104655), t167250, uint32_t(2)); }); })});
(void)({ const Value t167251 = a2_71214; const Value t167253 = get(t167251, NM(7), SITE(104656)); const Value t167254 = add(t167253, Value(0.5)); set(t167251, NM(7), t167254, SITE(104657)); t167254; });
(void)(co_await Each{({ const Value t167255 = a2_71214; ({ const Value t167256[] = {TX(1121), ({ const Value t167257 = S44_71212; ({ const Value t167258[] = {Value(6.0), Value(10.0)}; invoke(t167257, NM(126), SITE(104658), t167258, uint32_t(2)); }); }), made(SHAPE(181), {TX(1259)})}; invoke(t167255, NM(1131), SITE(104659), t167256, uint32_t(3)); }); })});
if (truthy(({ const Value t167259 = S44_71212; ({ const Value t167260[] = {Value(0.4)}; invoke(t167259, NM(124), SITE(104660), t167260, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167261 = a2_71214; ({ const Value t167262[] = {TX(1568), ({ const Value t167263 = S44_71212; ({ const Value t167264[] = {Value(5.0), Value(12.0)}; invoke(t167263, NM(126), SITE(104661), t167264, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value((-1.0))})}; invoke(t167261, NM(1131), SITE(104662), t167262, uint32_t(3)); }); })});
(void)({ const Value t167265 = S44_71212; ({ const Value t167266[] = {TX(2289), Value((-26.0)), a2_71214}; invoke(t167265, NM(1113), SITE(104663), t167266, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167267 = S44_71212; ({ const Value t167268[] = {Value(0.3)}; invoke(t167267, NM(124), SITE(104664), t167268, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167269 = a2_71214; ({ const Value t167270[] = {TX(1122), Value(7.0), made(SHAPE(181), {TX(1490)})}; invoke(t167269, NM(1131), SITE(104665), t167270, uint32_t(3)); }); })});
}
(void)({ const Value t167271 = get(b_71215, NM(7), SITE(104666)); set(a2_71214, NM(7), t167271, SITE(104667)); t167271; });
(void)(co_await Each{({ const Value t167272[] = {(equal(s2_71213, TX(13)) ? add(element(get(S44_71212, NM(603), SITE(104668)), 1.0), Value(3.0)) : Value((num(element(get(S44_71212, NM(603), SITE(104669)), 0.0)) - 3.0)))}; call(roll5_71216, undefined, t167272, uint32_t(1)); })});
co_return undefined;
}
Value w11392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// half 69819
Value w11507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71591 = c[0]; 
return element(f1891(a2_71591), 0.0);
}
// function 70271
Value w11578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_71782 = c.fn->held_()[0]; const Value only2_71783 = c.fn->held_()[1];  Value p_71794 = c[0]; 
return ({ const Value t169996 = ({ const Value t169993 = ({ const bool t169990 = equal(get(p_71794, NM(61), SITE(106860)), r4_71782); !t169990 ? Value(t169990) : ({ const bool t169989 = !truthy(only2_71783); t169989 ? Value(t169989) : ({ const Value t169987 = only2_71783; ({ const Value t169988[] = {get(p_71794, NM(80), SITE(106861))}; invoke(t169987, NM(84), SITE(106862), t169988, uint32_t(1)); }); }); }); }); !truthy(t169993) ? t169993 : ({ const Value t169991 = self; ({ const Value t169992[] = {p_71794}; invoke(t169991, NM(3006), SITE(106863), t169992, uint32_t(1)); }); }); }); !truthy(t169996) ? t169996 : Value(!truthy(({ const Value t169994 = get(self, NM(3146), SITE(106864)); ({ const Value t169995[] = {Value(function(w11579, "", 1, {p_71794}, 2))}; invoke(t169994, NM(73), SITE(106865), t169995, uint32_t(1)); }); }))); });
}
// P9 71420
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value t_72640 = c[0]; 
return (truthy(({ const Value t171770 = t_72640; !truthy(t171770) ? t171770 : Value(G.DOM6_2223); })) ? ({ const Value t171769[] = {t_72640}; construct(global(NM(274), SITE(108108)), t171769, uint32_t(1)); }) : t_72640);
}
// outside 72553
Value w11771(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2484;
}
// read3 72693
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value T6_72875 = c[0]; Value x_72876 = c[1]; Value y_72877 = c[2]; 
(void)(x_72876 = Value((({ Value t172184 = x_72876; (num(t172184) * G.N4_2252); }) + 65536.0)));
(void)(y_72877 = Value((({ Value t172185 = y_72877; (num(t172185) * G.N4_2252); }) + 65536.0)));
double i_72878 = double(i32(num(x_72876)) | i32(0.0)); double j_72879 = double(i32(num(y_72877)) | i32(0.0)); double u_72880 = (num(x_72876) - i_72878); double v_72881 = (num(y_72877) - j_72879); double a2_72882 = double(i32(i_72878) & i32(G.NM2_2253)); double b_72883 = double(i32((i_72878 + 1.0)) & i32(G.NM2_2253)); double c2_72884 = ({ double t172186 = double(i32(j_72879) & i32(G.NM2_2253)); (t172186 * G.N4_2252); }); double d_72885 = ({ double t172187 = double(i32((j_72879 + 1.0)) & i32(G.NM2_2253)); (t172187 * G.N4_2252); }); Value p_72886 = element(T6_72875, (c2_72884 + a2_72882)); Value q2_72887 = element(T6_72875, (d_72885 + a2_72882));
Value l_72888 = add(p_72886, Value(((num(element(T6_72875, (c2_72884 + b_72883))) - num(p_72886)) * u_72880)));
return add(l_72888, Value(((num(add(q2_72887, Value(((num(element(T6_72875, (d_72885 + b_72883))) - num(q2_72887)) * u_72880)))) - num(l_72888)) * v_72881)));
}
// constructor 74805
Value w11955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t173764 = c[0]; if (t173764.undef()) t173764 = Value(object()); const Value t173765 = t173764; needObject(t173765); Value world_73730 = get(t173765, NM(500), SITE(109332)); Value t173766 = get(t173765, NM(3174), SITE(109333)); if (t173766.undef()) t173766 = Value(0.0); Value choice2_73731 = t173766; Value t173767 = get(t173765, NM(1383), SITE(109334)); if (t173767.undef()) t173767 = get(global(NM(14), SITE(109335)), NM(1384), SITE(109336)); Value rnd5_73732 = t173767; Value t173768 = get(t173765, NM(1015), SITE(109337)); if (t173768.undef()) t173768 = null; Value live3_73733 = t173768; Value t173769 = get(t173765, NM(3175), SITE(109338)); if (t173769.undef()) t173769 = Value(true); Value instant_73734 = t173769; Value t173770 = get(t173765, NM(484), SITE(109339)); if (t173770.undef()) t173770 = null; Value own9_73735 = t173770; 
(void)({ const Value t173772 = ({ Obj* t173771 = object(2); copyInto(t173771, G.OWN4_2341); copyInto(t173771, own9_73735); Value{t173771}; }); set(self, NM(484), t173772, SITE(109340)); t173772; });
(void)({ const Value t173774 = ({ Obj* t173773 = object(1); copyInto(t173773, get(self, NM(484), SITE(109341))); Value{t173773}; }); set(self, NM(3163), t173774, SITE(109342)); t173774; });
(void)({ const Value t173775 = listed({Value(0.0), Value(0.0)}); set(self, NM(3176), t173775, SITE(109343)); t173775; });
(void)({ const Value t173776 = world_73730; set(self, NM(500), t173776, SITE(109344)); t173776; });
(void)({ const Value t173777 = get(world_73730, NM(104), SITE(109345)); set(self, NM(104), t173777, SITE(109346)); t173777; });
(void)({ const Value t173778 = get(world_73730, NM(492), SITE(109347)); set(self, NM(492), t173778, SITE(109348)); t173778; });
(void)({ const Value t173779 = rnd5_73732; set(self, NM(1383), t173779, SITE(109349)); t173779; });
{
Value q2_73736 = get(get(self, NM(104), SITE(109350)), NM(1136), SITE(109351));
(void)({ const Value t173782 = (truthy(q2_73736) ? made(SHAPE(1849), {get(q2_73736, NM(91), SITE(109352)), get(q2_73736, NM(677), SITE(109353)), get(q2_73736, NM(1322), SITE(109354)), get(q2_73736, NM(1112), SITE(109355))}) : ({ const Value t173781 = ({ Value t173780 = G.PLACES3_2347; element(t173780, get(get(self, NM(104), SITE(109356)), NM(80), SITE(109357))); }); truthy(t173781) ? t173781 : get(G.PLACES3_2347, NM(799), SITE(109358)); })); set(self, NM(1136), t173782, SITE(109359)); t173782; });
}
(void)({ const Value t173783 = live3_73733; set(self, NM(1015), t173783, SITE(109360)); t173783; });
(void)({ const bool t173784 = !!truthy(get(get(self, NM(104), SITE(109361)), NM(3178), SITE(109362))); set(self, NM(294), Value(t173784), SITE(109363)); t173784; });
(void)({ const Value t173785 = TX(3548); set(self, NM(219), t173785, SITE(109364)); t173785; });
(void)({ const Value t173786 = null; set(self, NM(1305), t173786, SITE(109365)); t173786; });
(void)({ const double t173787 = 0.0; set(self, NM(1308), Value(t173787), SITE(109366)); t173787; });
(void)({ const double t173788 = 1.0; set(self, NM(125), Value(t173788), SITE(109367)); t173788; });
(void)({ const double t173789 = 1.0; set(self, NM(527), Value(t173789), SITE(109368)); t173789; });
(void)({ const double t173790 = 0.0; set(self, NM(502), Value(t173790), SITE(109369)); t173790; });
(void)({ const double t173791 = 0.0; set(self, NM(113), Value(t173791), SITE(109370)); t173791; });
(void)({ const double t173792 = 0.0; set(self, NM(103), Value(t173792), SITE(109371)); t173792; });
(void)({ const double t173793 = 12.0; set(self, NM(174), Value(t173793), SITE(109372)); t173793; });
(void)({ const double t173794 = 0.0; set(self, NM(1236), Value(t173794), SITE(109373)); t173794; });
(void)({ const double t173795 = 0.0; set(self, NM(1155), Value(t173795), SITE(109374)); t173795; });
(void)({ const double t173796 = 0.0; set(self, NM(127), Value(t173796), SITE(109375)); t173796; });
(void)({ const Value t173797 = listed({Value(Jmod(num(get(self, NM(492), SITE(109376))), 6.0)), Value(Jmod(num(get(self, NM(492), SITE(109377))), 5.0))}); set(self, NM(96), t173797, SITE(109378)); t173797; });
(void)({ const Value t173798 = listed({Value(0.45), Value(0.35)}); set(self, NM(1535), t173798, SITE(109379)); t173798; });
(void)({ const double t173799 = 2.0; set(self, NM(1386), Value(t173799), SITE(109380)); t173799; });
(void)({ const double t173800 = 0.14; set(self, NM(1919), Value(t173800), SITE(109381)); t173800; });
(void)({ const double t173801 = 4.0; set(self, NM(617), Value(t173801), SITE(109382)); t173801; });
(void)({ const double t173802 = 0.0; set(self, NM(123), Value(t173802), SITE(109383)); t173802; });
(void)({ const double t173803 = 0.0; set(self, NM(3012), Value(t173803), SITE(109384)); t173803; });
(void)({ const double t173804 = 0.0; set(self, NM(3179), Value(t173804), SITE(109385)); t173804; });
(void)({ const bool t173805 = true; set(self, NM(3180), Value(t173805), SITE(109386)); t173805; });
(void)({ const double t173806 = 0.0; set(self, NM(3181), Value(t173806), SITE(109387)); t173806; });
(void)({ const double t173807 = 0.0; set(self, NM(3182), Value(t173807), SITE(109388)); t173807; });
(void)({ const Value t173808 = null; set(self, NM(3183), t173808, SITE(109389)); t173808; });
(void)({ const double t173809 = 4.0; set(self, NM(3184), Value(t173809), SITE(109390)); t173809; });
(void)({ const double t173810 = 0.0; set(self, NM(746), Value(t173810), SITE(109391)); t173810; });
(void)({ const double t173811 = 100000.0; set(self, NM(1090), Value(t173811), SITE(109392)); t173811; });
(void)({ const Value t173812 = Value(array()); set(self, NM(3185), t173812, SITE(109393)); t173812; });
(void)({ const Value t173813 = made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(640), t173813, SITE(109394)); t173813; });
(void)({ const Value t173814 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(1502), t173814, SITE(109395)); t173814; });
(void)({ const Value t173815 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(365), t173815, SITE(109396)); t173815; });
(void)({ const Value t173816 = construct(global(NM(679), SITE(109397)), nullptr, uint32_t(0)); set(self, NM(3186), t173816, SITE(109398)); t173816; });
(void)({ const Value t173817 = construct(global(NM(679), SITE(109399)), nullptr, uint32_t(0)); set(self, NM(3187), t173817, SITE(109400)); t173817; });
(void)({ const Value t173818 = construct(global(NM(679), SITE(109401)), nullptr, uint32_t(0)); set(self, NM(3188), t173818, SITE(109402)); t173818; });
(void)({ const bool t173819 = true; set(self, NM(3189), Value(t173819), SITE(109403)); t173819; });
(void)({ const Value t173820 = self; set(world_73730, NM(693), t173820, SITE(109404)); t173820; });
if (!truthy(get(self, NM(294), SITE(109405)))) {
(void)({ const Value t173821 = Value(function(w11956, "", 3, {self}, 2)); set(world_73730, NM(756), t173821, SITE(109406)); t173821; });
}
(void)({ const Value t173822 = instant_73734; set(self, NM(1390), t173822, SITE(109407)); t173822; });
(void)({ const Value t173823 = self; ({ const Value t173824[] = {choice2_73731, instant_73734}; invoke(t173823, NM(716), SITE(109408), t173824, uint32_t(2)); }); });
return self;
}
// put 74860
Value w11957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_73740 = c[0]; Value t173827 = c[1]; if (t173827.undef()) t173827 = Value(false); Value at19_73741 = t173827; 
(void)({ const Value t173828 = (truthy(element(G.WEATHERS_2337, choice2_73740)) ? choice2_73740 : Value(0.0)); set(self, NM(3174), t173828, SITE(109410)); t173828; });
(void)({ const double t173829 = (truthy(at19_73741) ? 0.0 : 90.0); set(self, NM(1292), Value(t173829), SITE(109411)); t173829; });
if (({ Value t173830 = get(self, NM(3174), SITE(109412)); equal(t173830, Value(G.RANDOM_2339)); })) {
{
(void)({ const double t173831 = 0.0; set(self, NM(3181), Value(t173831), SITE(109413)); t173831; });
(void)({ const double t173832 = 3.0; set(self, NM(113), Value(t173832), SITE(109414)); t173832; });
if (truthy(at19_73741)) {
(void)({ const Value t173833 = self; ({ const Value t173834[] = {TX(12031), Value(0.0)}; invoke(t173833, NM(639), SITE(109415), t173834, uint32_t(2)); }); });
}
(void)({ const double t173835 = (truthy(at19_73741) ? 1.0 : 20.0); set(self, NM(3182), Value(t173835), SITE(109416)); t173835; });
return undefined;
}
}
(void)({ const Value t173836 = self; ({ const Value t173837[] = {(({ Value t173839 = get(self, NM(3174), SITE(109419)); equal(t173839, Value(G.LIVE2_2338)); }) ? (truthy(get(self, NM(1015), SITE(109417))) ? TX(12032) : TX(3548)) : ({ Value t173838 = G.WEATHERS_2337; element(t173838, get(self, NM(3174), SITE(109418))); })), Value((truthy(at19_73741) ? 0.0 : 9.0))}; invoke(t173836, NM(639), SITE(109420), t173837, uint32_t(2)); }); });
if (!truthy(at19_73741)) {
(void)({ const Value t173841 = add(({ const Value t173840 = get(self, NM(3161), SITE(109421)); truthy(t173840) ? t173840 : Value(0.0); }), Value(1.0)); set(self, NM(3161), t173841, SITE(109422)); t173841; });
}
return undefined;
}
// function 76110
Value w12058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74196 = truthy(c.fn->held_()[0]); const Value c2_74187 = c.fn->held_()[1]; const double blow3_74198 = num(c.fn->held_()[2]); const Value time_74190 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value here3_74188 = c.fn->held_()[5];   
if (west_74196) {
{
for (Walk t175633(listed({Value(0.0), Value(0.8)})); t175633.next();) { Value X_74228 = t175633.now();
{
(void)({ const Value t175634 = c2_74187; invoke(t175634, NM(35), SITE(110888), nullptr, uint32_t(0)); });
(void)({ const Value t175635 = c2_74187; ({ const Value t175636[] = {X_74228, Value(0.0)}; invoke(t175635, NM(187), SITE(110889), t175636, uint32_t(2)); }); });
(void)({ const Value t175637 = c2_74187; ({ const Value t175638[] = {Value(({ Value t175640 = ({ const Value t175639[] = {Value((blow3_74198 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t175639, uint32_t(3)); }); (num(t175640) * std::fabs(std::sin(num(add(Value((num(time_74190) * 3.0)), X_74228))))); }))}; invoke(t175637, NM(279), SITE(110890), t175638, uint32_t(1)); }); });
(void)({ const Value t175642 = ({ const Value t175641[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74192, undefined, t175641, uint32_t(1)); }); set(c2_74187, NM(27), t175642, SITE(110891)); t175642; });
(void)({ const Value t175643 = c2_74187; invoke(t175643, NM(119), SITE(110892), nullptr, uint32_t(0)); });
(void)({ const Value t175644 = c2_74187; ({ const Value t175645[] = {Value(0.02), Value(0.0)}; invoke(t175644, NM(326), SITE(110893), t175645, uint32_t(2)); }); });
(void)({ const Value t175646 = c2_74187; ({ const Value t175647[] = {Value(0.0), Value(0.5)}; invoke(t175646, NM(276), SITE(110894), t175647, uint32_t(2)); }); });
(void)({ const Value t175648 = c2_74187; invoke(t175648, NM(291), SITE(110895), nullptr, uint32_t(0)); });
(void)({ const Value t175649 = c2_74187; invoke(t175649, NM(119), SITE(110896), nullptr, uint32_t(0)); });
(void)({ const Value t175650 = c2_74187; ({ const Value t175651[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2380)}; invoke(t175650, NM(324), SITE(110897), t175651, uint32_t(7)); }); });
(void)({ const Value t175652 = c2_74187; invoke(t175652, NM(204), SITE(110898), nullptr, uint32_t(0)); });
(void)({ const Value t175653 = c2_74187; invoke(t175653, NM(291), SITE(110899), nullptr, uint32_t(0)); });
(void)({ const Value t175654 = c2_74187; invoke(t175654, NM(119), SITE(110900), nullptr, uint32_t(0)); });
(void)({ const Value t175655 = c2_74187; ({ const Value t175656[] = {Value(0.18), Value(0.7)}; invoke(t175655, NM(326), SITE(110901), t175656, uint32_t(2)); }); });
(void)({ const Value t175657 = c2_74187; ({ const Value t175658[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t175657, NM(327), SITE(110902), t175658, uint32_t(4)); }); });
(void)({ const Value t175659 = c2_74187; ({ const Value t175660[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t175659, NM(327), SITE(110903), t175660, uint32_t(4)); }); });
(void)({ const Value t175661 = c2_74187; invoke(t175661, NM(291), SITE(110904), nullptr, uint32_t(0)); });
(void)({ const Value t175662 = c2_74187; invoke(t175662, NM(40), SITE(110905), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t175663 = self; ({ const Value t175664[] = {c2_74187, P15_74192, Value(0.0), Value(0.9)}; invoke(t175663, NM(3215), SITE(110906), t175664, uint32_t(4)); }); });
if (less(get(here3_74188, NM(2910), SITE(110907)), Value(1.0), 1)) {
{
(void)({ const Value t175667 = ({ const Value t175665[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t175666[] = {get(here3_74188, NM(2910), SITE(110908)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t175666, uint32_t(3)); })}; call(P15_74192, undefined, t175665, uint32_t(2)); }); set(c2_74187, NM(27), t175667, SITE(110909)); t175667; });
(void)({ const Value t175668 = c2_74187; invoke(t175668, NM(119), SITE(110910), nullptr, uint32_t(0)); });
(void)({ const Value t175669 = c2_74187; ({ const Value t175670[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t175669, NM(275), SITE(110911), t175670, uint32_t(5)); }); });
(void)({ const Value t175671 = c2_74187; invoke(t175671, NM(204), SITE(110912), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// W 76615
Value w12099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111466)), NM(693), SITE(111467));
}
// blade 76656
Value w12101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74484 = c[0]; Value i_74485 = c[1]; 
Value W9_74486 = get(self, NM(997), SITE(111521));
if ((!truthy(get(W9_74486, NM(3197), SITE(111522))) || !truthy(get(self, NM(2488), SITE(111523))))) {
return Value(0.0);
}
double u_74487 = ({ Value t176396 = get(W9_74486, NM(1386), SITE(111524)); (num(t176396) * (1.0 + ({ Value t176395 = get(W9_74486, NM(1919), SITE(111525)); (num(t176395) * num(({ const Value t176392 = W9_74486; ({ const Value t176393[] = {Value(({ double t176394 = (num(X_74484) - num(get(W9_74486, NM(103), SITE(111526)))); (t176394 * num(get(self, NM(993), SITE(111527)))); }))}; invoke(t176392, NM(3197), SITE(111528), t176393, uint32_t(1)); }); }))); }))); }); double l_74488 = (((0.0022 * u_74487) * u_74487) / (1.0 + ((0.0026 * u_74487) * u_74487)));
return Value(((l_74488 < 0.01) ? 0.0 : ({ double t176400 = (l_74488 * num(get(self, NM(2910), SITE(111529)))); (t176400 * (1.0 + (0.4 * std::sin(({ double t176399 = ({ Value t176398 = get(self, NM(502), SITE(111530)); (num(t176398) * (4.4 + (0.8 * num(({ const Value t176397[] = {Value((num(i_74485) * 0.37))}; call(G.frac2_2387, undefined, t176397, uint32_t(1)); }))))); }); (t176399 + (num(i_74485) * 1.7)); }))))); })));
}
// creeper 77783
Value w12197(const Call& c) { (void)c;     Value p_75499 = c[0]; 
for (Walk t178127(listed({Value(0.1), Value(0.5), Value(0.92)})); t178127.next();) { Value a2_75500 = t178127.now();
(void)({ const Value t178128 = p_75499; ({ const Value t178129[] = {a2_75500, Value(0.028), Value(0.028), TX(652)}; invoke(t178128, NM(171), SITE(112969), t178129, uint32_t(4)); }); });
}
(void)({ const Value t178130 = p_75499; ({ const Value t178131[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12093), Value(1.0), Value(0.015)}; invoke(t178130, NM(61), SITE(112970), t178131, uint32_t(7)); }); });
(void)({ const Value t178132 = p_75499; ({ const Value t178133[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4429), Value(1.0), Value(0.02)}; invoke(t178132, NM(61), SITE(112971), t178133, uint32_t(7)); }); });
return undefined;
}
// function 78658
Value w12307(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_75837 = c.fn->held_()[0];  Value p2_75841 = c[0]; 
return ({ const Value t179112[] = {p2_75841, Value((num(h4_75837) * 0.085))}; call(G.spud_2479, undefined, t179112, uint32_t(2)); });
}
// function 78876
Value w12336(const Call& c) { (void)c;     Value p_75941 = c[0]; 
return Value(less(element(p_75941, 1.0), Value(0.55), 1));
}
// liveOf 81838
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value w_76977 = c[0]; 
return ({ const Value t181331[] = {w_76977}; call(G.landOf_2667, undefined, t181331, uint32_t(1)); });
}
// palm2 86820
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77063 = c[0]; Value a2_77064 = c[1]; Value b_77065 = c[2]; Value h4_77066 = c[3]; Value t181503 = c[4]; if (t181503.undef()) t181503 = Value(0.0); Value n3_77067 = t181503; 
double lean6_77068 = ((num(({ const Value t181504[] = {n3_77067, Value(71.0)}; call(G.hash_268, undefined, t181504, uint32_t(2)); })) - 0.5) * 0.5); Value X_77069 = add(a2_77064, Value(lean6_77068)); Value Y_77070 = add(b_77065, h4_77066); bool near15_77071 = less(get(P15_77063, NM(302), SITE(114989)), Value(3.0), 1); Value bark2_77072 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t181505 = P15_77063; ({ const Value t181506[] = {listed({listed({Value((num(a2_77064) - 0.27)), b_77065}), listed({Value((num(add(a2_77064, Value((lean6_77068 * 0.5)))) - 0.19)), add(b_77065, Value((num(h4_77066) * 0.5)))}), listed({Value((num(X_77069) - 0.17)), Y_77070}), listed({add(X_77069, Value(0.17)), Y_77070}), listed({add(add(a2_77064, Value((lean6_77068 * 0.5))), Value(0.19)), add(b_77065, Value((num(h4_77066) * 0.5)))}), listed({add(a2_77064, Value(0.27)), b_77065})}), bark2_77072, Value(near15_77071)}; invoke(t181505, NM(562), SITE(114990), t181506, uint32_t(3)); }); });
if (less(get(P15_77063, NM(302), SITE(114991)), Value(9.0), 1)) {
(void)({ const Value t181507 = P15_77063; ({ const Value t181508[] = {({ const Value t181509 = global(NM(122), SITE(114992)); ({ const Value t181510[] = {made(SHAPE(6), {Value(double(i32((num(h4_77066) * 2.2)) | i32(0.0)))}), Value(function(w12532, "", 2, {h4_77066, a2_77064, Value(lean6_77068), b_77065}, 2))}; invoke(t181509, NM(123), SITE(114993), t181510, uint32_t(2)); }); }), ({ const Value t181511 = get(P15_77063, NM(1195), SITE(114994)); ({ const Value t181512[] = {G.BLACK3_1158, Value(0.28)}; invoke(t181511, NM(555), SITE(114995), t181512, uint32_t(2)); }); }), Value(0.8)}; invoke(t181507, NM(210), SITE(114996), t181508, uint32_t(3)); }); });
}

{ double e_77090 = 0.0;
for (; (e_77090 < 8.0); (e_77090 = (e_77090 + 1.0))) {
(void)({ double t181517 = ((-0.2) + ((1.4 * ({ double t181515 = e_77090; (t181515 + (0.5 * num(({ const Value t181514[] = {n3_77067, Value(e_77090), Value(3.0)}; call(G.hash_268, undefined, t181514, uint32_t(3)); })))); })) / 7.5)); double t181518 = (1.7 + (0.35 * num(({ const Value t181516[] = {n3_77067, Value(e_77090)}; call(G.hash_268, undefined, t181516, uint32_t(2)); })))); f12533(t181517, t181518, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77069, Y_77070, P15_77063); });
} }
(void)({ const Value t181519 = P15_77063; ({ const Value t181520[] = {listed({listed({Value((num(X_77069) - 0.18)), Value((num(Y_77070) - 1.05))}), listed({Value((num(X_77069) - 0.42)), Value((num(Y_77070) - 0.3))}), listed({Value((num(X_77069) - 0.3)), add(Y_77070, Value(0.12))}), listed({add(X_77069, Value(0.3)), add(Y_77070, Value(0.12))}), listed({add(X_77069, Value(0.42)), Value((num(Y_77070) - 0.3))}), listed({add(X_77069, Value(0.18)), Value((num(Y_77070) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near15_77071)}; invoke(t181519, NM(562), SITE(114997), t181520, uint32_t(3)); }); });
{ double e_77091 = 0.0;
for (; (e_77091 < 9.0); (e_77091 = (e_77091 + 1.0))) {
(void)({ double t181525 = ((-0.12) + ((1.24 * ({ double t181523 = e_77091; (t181523 + (0.5 * num(({ const Value t181522[] = {n3_77067, Value(e_77091), Value(4.0)}; call(G.hash_268, undefined, t181522, uint32_t(3)); })))); })) / 8.5)); double t181526 = (1.9 + (0.4 * num(({ const Value t181524[] = {n3_77067, Value(e_77091), Value(1.0)}; call(G.hash_268, undefined, t181524, uint32_t(3)); })))); f12533(t181525, t181526, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77069, Y_77070, P15_77063); });
} }
return undefined;
}
// ink2 87472
Value f12581(Value q2_77508, Value css12_77492, Value K2_77486) { Globals& G = *now_; 
return ({ const Value t182809[] = {({ const Value t182810 = K2_77486; ({ const Value t182811[] = {({ const Value t182812 = get(K2_77486, NM(207), SITE(115761)); ({ const Value t182813[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t182812, NM(193), SITE(115762), t182813, uint32_t(1)); }); }), get(get(K2_77486, NM(207), SITE(115763)), NM(579), SITE(115764)), Value((0.5 * num(({ const Value t182814[] = {get(q2_77508, NM(302), SITE(115765)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t182814, uint32_t(3)); }))))}; invoke(t182810, NM(556), SITE(115766), t182811, uint32_t(3)); }); })}; call(css12_77492, undefined, t182809, uint32_t(1)); });
}
// r4 88137
Value f12673(double q2_77955, Value sd_77933, Box* g_77948, Value n3_77925) { Globals& G = *now_; 
return ({ const Value t183911[] = {sd_77933, Value((1710.0 + q2_77955)), g_77948->v, n3_77925}; call(G.hash_268, undefined, t183911, uint32_t(4)); });
}
// function 88138
Value w12674(const Call& c) { (void)c;     Value R6_77956 = c[0]; 
return Value((truthy(get(R6_77956, NM(3171), SITE(116429))) ? 1.0 : 0.0));
}
// function 88419
Value w12709(const Call& c) { (void)c;   const double y_78084 = num(c.fn->held_()[0]); const Value k_78085 = c.fn->held_()[1];  Value q2_78088 = c[0]; Value e_78089 = c[1]; 
return Value((less(Value(y_78084), element(q2_78088, 0.0), 3) && less(Value(y_78084), element(element(k_78085, add(e_78089, Value(1.0))), 0.0), 2)));
}
// species 88599
Value w12715(const Call& c) { (void)c;     Value r4_78103 = c[0]; 
return (less(r4_78103, Value(0.16), 0) ? listed({TX(1982), Value(4.0), Value(9.0)}) : (less(r4_78103, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.7), Value(3.4)})));
}
// cypress 89436
Value w12797(const Call& c) { (void)c;     Value set8_78449 = c[0]; Value h4_78450 = c[1]; Value S44_78451 = c[2]; 
return ({ const Value t184784[] = {Value(4.0), Value(function(w12798, "", 1, {h4_78450}, 2))}; call(set8_78449, undefined, t184784, uint32_t(2)); });
}
// hexed 89587
Value w12812(const Call& c) { (void)c;     Value h4_78509 = c[0]; 
return ({ const Value t184982 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184983[] = {Value(function(w12813, "", 1, {h4_78509}, 2))}; invoke(t184982, NM(16), SITE(117121), t184983, uint32_t(1)); }); });
}
// city 90432
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78864 = c[0]; Value i_78865 = c[1]; Value T6_78866 = c[2]; 
const Value t185741 = K2_78864; needObject(t185741); Value c2_78867 = get(t185741, NM(186), SITE(117512)); Value css12_78868 = get(t185741, NM(555), SITE(117513)); Value mixc18_78869 = get(t185741, NM(556), SITE(117514)); Value L5_78870 = get(t185741, NM(207), SITE(117515)); Value time_78871 = get(t185741, NM(502), SITE(117516)); const Value t185742 = T6_78866; needObject(t185742); Value r4_78872 = get(t185742, NM(61), SITE(117517)); double m3_78873 = Jmax((num(get(T6_78866, NM(302), SITE(117518))) * 1.1), 0.085); double y_78874 = (({ Value t185743 = get(T6_78866, NM(8), SITE(117519)); Jmin(num(t185743), num(add(get(K2_78864, NM(856), SITE(117520)), Value(1.0)))); }) + 1.0); Value P15_78875 = ({ const Value t185744[] = {K2_78864, get(T6_78866, NM(477), SITE(117521)), Value(y_78874), Value(m3_78873), get(T6_78866, NM(49), SITE(117522))}; call(G.pen4_2825, undefined, t185744, uint32_t(5)); }); Value n3_78876 = get(L5_78870, NM(607), SITE(117523)); Value hz_78877 = get(T6_78866, NM(641), SITE(117524));
if (less(n3_78876, Value(0.05), 1)) {
{
double R6_78880 = (1500.0 * m3_78873); Value g_78881 = ({ const Value t185745 = c2_78867; ({ const Value t185746[] = {get(T6_78866, NM(477), SITE(117525)), Value(y_78874), Value(0.0), get(T6_78866, NM(477), SITE(117526)), Value(y_78874), Value(R6_78880)}; invoke(t185745, NM(44), SITE(117527), t185746, uint32_t(6)); }); });
(void)({ const Value t185747 = g_78881; ({ const Value t185748[] = {Value(0.0), ({ const Value t185749[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_78876)))}; call(css12_78868, undefined, t185749, uint32_t(2)); })}; invoke(t185747, NM(45), SITE(117528), t185748, uint32_t(2)); }); });
(void)({ const Value t185750 = g_78881; ({ const Value t185751[] = {Value(0.35), ({ const Value t185752[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_78876)))}; call(css12_78868, undefined, t185752, uint32_t(2)); })}; invoke(t185750, NM(45), SITE(117529), t185751, uint32_t(2)); }); });
(void)({ const Value t185753 = g_78881; ({ const Value t185754[] = {Value(1.0), ({ const Value t185755[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_78868, undefined, t185755, uint32_t(2)); })}; invoke(t185753, NM(45), SITE(117530), t185754, uint32_t(2)); }); });
(void)({ const Value t185756 = c2_78867; invoke(t185756, NM(35), SITE(117531), nullptr, uint32_t(0)); });
(void)({ const Value t185757 = c2_78867; ({ const Value t185758[] = {Value(0.0), Value(y_78874)}; invoke(t185757, NM(187), SITE(117532), t185758, uint32_t(2)); }); });
(void)({ const Value t185759 = c2_78867; ({ const Value t185760[] = {Value(1.0), Value(0.55)}; invoke(t185759, NM(188), SITE(117533), t185760, uint32_t(2)); }); });
(void)({ const Value t185761 = c2_78867; ({ const Value t185762[] = {Value(0.0), Value((-y_78874))}; invoke(t185761, NM(187), SITE(117534), t185762, uint32_t(2)); }); });
(void)({ const Value t185763 = g_78881; set(c2_78867, NM(27), t185763, SITE(117535)); t185763; });
(void)({ const Value t185764 = c2_78867; ({ const Value t185765[] = {Value((num(get(T6_78866, NM(477), SITE(117536))) - R6_78880)), Value((y_78874 - R6_78880)), Value((2.0 * R6_78880)), Value(R6_78880)}; invoke(t185764, NM(46), SITE(117537), t185765, uint32_t(4)); }); });
(void)({ const Value t185766 = c2_78867; invoke(t185766, NM(40), SITE(117538), nullptr, uint32_t(0)); });
}
}
Value body3_78878 = ({ const Value t185767[] = {({ const Value t185768[] = {({ const Value t185769[] = {({ const Value t185770 = K2_78864; ({ const Value t185771[] = {get(i_78865, NM(493), SITE(117539))}; invoke(t185770, NM(372), SITE(117540), t185771, uint32_t(1)); }); }), get(L5_78870, NM(579), SITE(117541)), Value(0.3)}; call(mixc18_78869, undefined, t185769, uint32_t(3)); }), (less(get(L5_78870, NM(576), SITE(117543)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_78870, NM(104), SITE(117542))), Value(0.35)}; call(mixc18_78869, undefined, t185768, uint32_t(3)); })}; call(css12_78868, undefined, t185767, uint32_t(1)); });
(void)({ const double t185772 = 0.7; set(c2_78867, NM(290), Value(t185772), SITE(117544)); t185772; });
Value win3_78879 = Value(array());
{ double j_78882 = 0.0;
for (; (j_78882 < 22.0); (j_78882 = (j_78882 + 1.0))) {
{
double a2_78883 = ({ double t185775 = ((j_78882 - 11.0) * 46.0); (t185775 + (26.0 * num(({ const Value t185774[] = {Value(1.0), Value(j_78882)}; call(r4_78872, undefined, t185774, uint32_t(2)); })))); }); double mid6_78884 = (1.0 - (std::fabs((j_78882 - 11.0)) / 11.0)); double h4_78885 = ({ double t185778 = (26.0 + (40.0 * num(({ const Value t185776[] = {Value(2.0), Value(j_78882)}; call(r4_78872, undefined, t185776, uint32_t(2)); })))); (t185778 + ((110.0 * mid6_78884) * num(({ const Value t185777[] = {Value(3.0), Value(j_78882)}; call(r4_78872, undefined, t185777, uint32_t(2)); })))); }); double w_78886 = (30.0 + (34.0 * num(({ const Value t185779[] = {Value(4.0), Value(j_78882)}; call(r4_78872, undefined, t185779, uint32_t(2)); }))));
(void)({ const Value t185780 = P15_78875; ({ const Value t185781[] = {Value(a2_78883), Value((-6.0)), Value(w_78886), Value((h4_78885 + 6.0)), body3_78878, Value(false)}; invoke(t185780, NM(476), SITE(117545), t185781, uint32_t(6)); }); });
double k_78887 = Jmax(2.0, double(i32((h4_78885 / 16.0)) | i32(0.0)));
{ double e_78888 = 0.0;
for (; (e_78888 < k_78887); (e_78888 = (e_78888 + 1.0))) {
{ double q2_78889 = 0.0;
for (; (q2_78889 < 3.0); (q2_78889 = (q2_78889 + 1.0))) {
if (less(({ const Value t185784[] = {Value(({ double t185785 = (30.0 + (e_78888 * 3.0)); (t185785 + q2_78889); })), Value(j_78882)}; call(r4_78872, undefined, t185784, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t185786 = win3_78879; ({ const Value t185787[] = {listed({Value((a2_78883 + ((w_78886 * (q2_78889 + 0.5)) / 3.0))), Value(((h4_78885 * (e_78888 + 0.7)) / k_78887)), ({ const Value t185788[] = {Value(5.0), Value(j_78882)}; call(r4_78872, undefined, t185788, uint32_t(2)); })})}; invoke(t185786, NM(2), SITE(117546), t185787, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_78876, Value(0.2), 1) && less(({ const Value t185789[] = {Value(6.0), Value(j_78882)}; call(r4_78872, undefined, t185789, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t185794 = ({ const Value t185790[] = {({ Value t185793 = G.NEON2_2822; element(t185793, ({ Value t185792 = G.COLS2_2857; element(t185792, double(i32((num(({ const Value t185791[] = {Value(7.0), Value(j_78882)}; call(r4_78872, undefined, t185791, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_78876)))}; call(css12_78868, undefined, t185790, uint32_t(2)); }); set(c2_78867, NM(27), t185794, SITE(117547)); t185794; });
(void)({ const Value t185795 = c2_78867; ({ const Value t185796[] = {({ const Value t185797 = P15_78875; ({ const Value t185798[] = {Value(a2_78883)}; invoke(t185797, NM(477), SITE(117548), t185798, uint32_t(1)); }); }), Value((num(({ const Value t185799 = P15_78875; ({ const Value t185800[] = {Value(h4_78885)}; invoke(t185799, NM(560), SITE(117549), t185800, uint32_t(1)); }); })) - 0.6)), Value((w_78886 * m3_78873)), Value(1.3)}; invoke(t185795, NM(46), SITE(117550), t185796, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185801 = P15_78875; ({ const Value t185802[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_78878, Value(false)}; invoke(t185801, NM(562), SITE(117551), t185802, uint32_t(3)); }); });
(void)({ const Value t185803 = P15_78875; ({ const Value t185804[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t185803, NM(210), SITE(117552), t185804, uint32_t(1)); }); });
(void)({ const Value t185805 = T6_78866; ({ const Value t185806[] = {Value(94.0), Value(302.0)}; invoke(t185805, NM(24), SITE(117553), t185806, uint32_t(2)); }); });
if (less(n3_78876, Value(0.1), 1)) {
{
(void)({ const Value t185808 = ({ const Value t185807[] = {G.WARM12_2819, Value((0.8 * num(n3_78876)))}; call(css12_78868, undefined, t185807, uint32_t(2)); }); set(c2_78867, NM(27), t185808, SITE(117554)); t185808; });
for (Walk t185809(win3_78879); t185809.next();) { const Value t185810 = listOf(t185809.now()); Value a2_78890 = element(t185810, 0.0); Value b_78891 = element(t185810, 1.0); Value q2_78892 = element(t185810, 2.0);
(void)({ const Value t185811 = c2_78867; ({ const Value t185812[] = {({ const Value t185813 = P15_78875; ({ const Value t185814[] = {a2_78890}; invoke(t185813, NM(477), SITE(117555), t185814, uint32_t(1)); }); }), ({ const Value t185815 = P15_78875; ({ const Value t185816[] = {b_78891}; invoke(t185815, NM(560), SITE(117556), t185816, uint32_t(1)); }); }), Value((less(q2_78892, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t185811, NM(46), SITE(117557), t185812, uint32_t(4)); }); });
}
(void)({ const Value t185818 = ({ const Value t185817[] = {G.WHITE11_2818, Value((0.9 * num(n3_78876)))}; call(css12_78868, undefined, t185817, uint32_t(2)); }); set(c2_78867, NM(27), t185818, SITE(117558)); t185818; });
(void)({ const Value t185819 = c2_78867; ({ const Value t185820[] = {({ const Value t185821 = P15_78875; ({ const Value t185822[] = {Value(84.0)}; invoke(t185821, NM(477), SITE(117559), t185822, uint32_t(1)); }); }), ({ const Value t185823 = P15_78875; ({ const Value t185824[] = {Value(246.0)}; invoke(t185823, NM(560), SITE(117560), t185824, uint32_t(1)); }); }), Value((20.0 * m3_78873)), Value(1.4)}; invoke(t185819, NM(46), SITE(117561), t185820, uint32_t(4)); }); });
}
}
(void)({ const Value t185825 = c2_78867; invoke(t185825, NM(119), SITE(117562), nullptr, uint32_t(0)); });
(void)({ const Value t185826 = c2_78867; ({ const Value t185827[] = {({ const Value t185828 = P15_78875; ({ const Value t185829[] = {Value((-330.0))}; invoke(t185828, NM(477), SITE(117563), t185829, uint32_t(1)); }); }), ({ const Value t185830 = P15_78875; ({ const Value t185831[] = {Value(70.0)}; invoke(t185830, NM(560), SITE(117564), t185831, uint32_t(1)); }); }), Value((66.0 * m3_78873)), Value(0.0), Value(G.TAU36_2817)}; invoke(t185826, NM(275), SITE(117565), t185827, uint32_t(5)); }); });
(void)({ const Value t185835 = (less(n3_78876, Value(0.2), 1) ? ({ const Value t185832[] = {({ Value t185834 = G.NEON2_2822; element(t185834, ({ Value t185833 = G.COLS2_2857; element(t185833, Jmod(std::floor((num(time_78871) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_78876)))}; call(css12_78868, undefined, t185832, uint32_t(2)); }) : get(T6_78866, NM(49), SITE(117566))); set(c2_78867, NM(289), t185835, SITE(117567)); t185835; });
(void)({ const double t185836 = 1.0; set(c2_78867, NM(290), Value(t185836), SITE(117568)); t185836; });
(void)({ const Value t185837 = c2_78867; invoke(t185837, NM(291), SITE(117569), nullptr, uint32_t(0)); });
{ double e_78893 = 0.0;
for (; (e_78893 < 6.0); (e_78893 = (e_78893 + 1.0))) {
{
double t_78894 = ({ double t185840 = (num(time_78871) * 0.02); (t185840 + (({ double t185839 = e_78893; (t185839 * G.TAU36_2817); }) / 12.0)); });
(void)({ const Value t185841 = c2_78867; ({ const Value t185842[] = {Value((num(({ const Value t185843 = P15_78875; ({ const Value t185844[] = {Value((-330.0))}; invoke(t185843, NM(477), SITE(117570), t185844, uint32_t(1)); }); })) - ((std::cos(t_78894) * 66.0) * m3_78873))), Value((num(({ const Value t185845 = P15_78875; ({ const Value t185846[] = {Value(70.0)}; invoke(t185845, NM(560), SITE(117571), t185846, uint32_t(1)); }); })) - ((std::sin(t_78894) * 66.0) * m3_78873)))}; invoke(t185841, NM(326), SITE(117572), t185842, uint32_t(2)); }); });
(void)({ const Value t185847 = c2_78867; ({ const Value t185848[] = {add(({ const Value t185849 = P15_78875; ({ const Value t185850[] = {Value((-330.0))}; invoke(t185849, NM(477), SITE(117573), t185850, uint32_t(1)); }); }), Value(((std::cos(t_78894) * 66.0) * m3_78873))), add(({ const Value t185851 = P15_78875; ({ const Value t185852[] = {Value(70.0)}; invoke(t185851, NM(560), SITE(117574), t185852, uint32_t(1)); }); }), Value(((std::sin(t_78894) * 66.0) * m3_78873)))}; invoke(t185847, NM(276), SITE(117575), t185848, uint32_t(2)); }); });
}
} }
(void)({ const Value t185853 = c2_78867; invoke(t185853, NM(35), SITE(117576), nullptr, uint32_t(0)); });
(void)({ const double t185854 = 0.4; set(c2_78867, NM(30), Value(t185854), SITE(117577)); t185854; });
(void)({ const Value t185855 = c2_78867; invoke(t185855, NM(291), SITE(117578), nullptr, uint32_t(0)); });
(void)({ const Value t185856 = c2_78867; invoke(t185856, NM(40), SITE(117579), nullptr, uint32_t(0)); });
(void)({ const Value t185857 = P15_78875; ({ const Value t185858[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t185857, NM(210), SITE(117580), t185858, uint32_t(1)); }); });
if (less(n3_78876, Value(0.4), 1)) {
for (Walk t185859(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t185859.next();) { const Value t185860 = listOf(t185859.now()); Value a2_78895 = element(t185860, 0.0); Value sp_78896 = element(t185860, 1.0);
{
double t_78897 = (std::sin((num(time_78871) * num(sp_78896))) * 0.5); double L1_78898 = (900.0 * m3_78873); Value x_78899 = ({ const Value t185861 = P15_78875; ({ const Value t185862[] = {a2_78895}; invoke(t185861, NM(477), SITE(117581), t185862, uint32_t(1)); }); }); Value y02_78900 = ({ const Value t185863 = P15_78875; ({ const Value t185864[] = {Value(60.0)}; invoke(t185863, NM(560), SITE(117582), t185864, uint32_t(1)); }); }); Value g_78901 = ({ const Value t185865 = c2_78867; ({ const Value t185866[] = {x_78899, y02_78900, add(x_78899, Value((std::sin(t_78897) * L1_78898))), Value((num(y02_78900) - (std::cos(t_78897) * L1_78898)))}; invoke(t185865, NM(301), SITE(117583), t185866, uint32_t(4)); }); });
(void)({ const Value t185867 = g_78901; ({ const Value t185868[] = {Value(0.0), ({ const Value t185869[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_78876)))}; call(css12_78868, undefined, t185869, uint32_t(2)); })}; invoke(t185867, NM(45), SITE(117584), t185868, uint32_t(2)); }); });
(void)({ const Value t185870 = g_78901; ({ const Value t185871[] = {Value(1.0), ({ const Value t185872[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_78868, undefined, t185872, uint32_t(2)); })}; invoke(t185870, NM(45), SITE(117585), t185871, uint32_t(2)); }); });
(void)({ const Value t185873 = g_78901; set(c2_78867, NM(27), t185873, SITE(117586)); t185873; });
(void)({ const Value t185874 = c2_78867; invoke(t185874, NM(119), SITE(117587), nullptr, uint32_t(0)); });
(void)({ const Value t185875 = c2_78867; ({ const Value t185876[] = {x_78899, y02_78900}; invoke(t185875, NM(326), SITE(117588), t185876, uint32_t(2)); }); });
(void)({ const Value t185877 = c2_78867; ({ const Value t185878[] = {add(x_78899, Value((std::sin((t_78897 - 0.03)) * L1_78898))), Value((num(y02_78900) - (std::cos((t_78897 - 0.03)) * L1_78898)))}; invoke(t185877, NM(276), SITE(117589), t185878, uint32_t(2)); }); });
(void)({ const Value t185879 = c2_78867; ({ const Value t185880[] = {add(x_78899, Value((std::sin((t_78897 + 0.03)) * L1_78898))), Value((num(y02_78900) - (std::cos((t_78897 + 0.03)) * L1_78898)))}; invoke(t185879, NM(276), SITE(117590), t185880, uint32_t(2)); }); });
(void)({ const Value t185881 = c2_78867; invoke(t185881, NM(204), SITE(117591), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bighorns 90911
Value w12931(const Call& c) { (void)c;     Value K2_79176 = c[0]; Value q2_79177 = c[1]; Value T6_79178 = c[2]; 
(void)({ const Value t186894 = K2_79176; ({ const Value t186895[] = {q2_79177, TX(12563), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186896 = T6_79178; ({ const Value t186897[] = {Value(1.0)}; invoke(t186896, NM(61), SITE(118274), t186897, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t186894, NM(1570), SITE(118275), t186895, uint32_t(3)); }); });
return undefined;
}
// hue2 91885
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79634 = c[0]; Value k_79635 = c[1]; Value t187910 = c[2]; if (t187910.undef()) t187910 = Value(26.0); Value slow5_79636 = t187910; 
double u_79637 = ({ double t187911 = (num(get(K2_79634, NM(502), SITE(118866))) / num(slow5_79636)); (t187911 + (num(k_79635) * 3.7)); }); double i_79638 = std::floor(u_79637); Value t_79639 = ({ const Value t187912[] = {Value((u_79637 - i_79638)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t187912, uint32_t(3)); });
return ({ const Value t187913 = K2_79634; ({ const Value t187914[] = {({ Value t187915 = G.HUES2_2911; element(t187915, Jmod((Jmod(num(add(Value((i_79638 * 3.0)), k_79635)), 7.0) + 7.0), 7.0)); }), ({ Value t187916 = G.HUES2_2911; element(t187916, Jmod((Jmod(num(add(Value(((i_79638 + 1.0) * 3.0)), k_79635)), 7.0) + 7.0), 7.0)); }), t_79639}; invoke(t187913, NM(556), SITE(118867), t187914, uint32_t(3)); }); });
}
// species 92538
Value w13073(const Call& c) { (void)c;     Value r4_79780 = c[0]; 
return (less(r4_79780, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79780, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.6)})));
}
// function 93467
Value w13130(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79997 = c[0]; 
return ({ Arr* t188468 = array(1); spread(t188468, p_79997); const Value t188468r = call(R6_79990, undefined, t188468->a, uint32_t(t188468->n)); keep(t188468); t188468r; });
}
// function 95172
Value w13305(const Call& c) { (void)c;   const Value K2_81074 = c.fn->held_()[0]; const Value q2_81075 = c.fn->held_()[1];  Value X1_81080 = c[0]; 
return ({ const Value t191438 = get(K2_81074, NM(104), SITE(121056)); ({ const Value t191439[] = {X1_81080, get(q2_81075, NM(493), SITE(121057))}; invoke(t191438, NM(81), SITE(121058), t191439, uint32_t(2)); }); });
}
// schoolkids 95456
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81251 = c[0]; Value q2_81252 = c[1]; Value T6_81253 = c[2]; 
if (less(get(get(K2_81251, NM(501), SITE(121311)), NM(489), SITE(121312)), Value(0.4), 1)) {
return undefined;
}
Value P15_81254 = f477(K2_81251, T6_81253, undefined);
(void)({ const Value t191859 = P15_81254; ({ const Value t191860[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81254, NM(190), SITE(121313)), Value(1.1)}; invoke(t191859, NM(210), SITE(121314), t191860, uint32_t(3)); }); });
(void)({ const Value t191861 = P15_81254; ({ const Value t191862[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t191861, NM(562), SITE(121315), t191862, uint32_t(2)); }); });
for (Walk t191863(listed({Value((-0.15)), Value(0.14)})); t191863.next();) { Value a2_81255 = t191863.now();
{
(void)({ const Value t191864 = P15_81254; ({ const Value t191865[] = {a2_81255, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t191864, NM(349), SITE(121316), t191865, uint32_t(5)); }); });
(void)({ const Value t191866 = P15_81254; ({ const Value t191867[] = {listed({listed({listed({a2_81255, Value(2.1)}), listed({a2_81255, Value(1.96)}), listed({Value((num(a2_81255) - 0.07)), Value(1.8)})}), listed({listed({a2_81255, Value(1.96)}), listed({add(a2_81255, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t191866, NM(210), SITE(121317), t191867, uint32_t(3)); }); });
}
}
{ double e_81256 = 0.0;
for (; (e_81256 < 5.0); (e_81256 = (e_81256 + 1.0))) {
(void)({ const Value t191869 = K2_81251; ({ const Value t191870[] = {({ Value t191871 = add(get(q2_81252, NM(103), SITE(121318)), Value(1.2)); add(t191871, Value((e_81256 * 0.8))); }), get(q2_81252, NM(493), SITE(121319)), ({ const Value t191872[] = {K2_81251, ({ Value t191873 = get(q2_81252, NM(495), SITE(121320)); add(t191873, Value(e_81256)); }), made(SHAPE(1988), {Value((truthy(Jmod(e_81256, 2.0)) ? 1.0 : (-1.0))), TX(511), ({ Value t191874 = listed({TX(12910), TX(1415), TX(1443)}); element(t191874, Jmod(e_81256, 3.0)); })})}; call(G.kids_1166, undefined, t191872, uint32_t(3)); })}; invoke(t191869, NM(505), SITE(121321), t191870, uint32_t(3)); }); });
} }
(void)({ const Value t191875[] = {K2_81251, q2_81252, Value((-1.4)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.one7_3004, undefined, t191875, uint32_t(4)); });
return undefined;
}
// haultruck 95762
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81434 = c[0]; Value q2_81435 = c[1]; Value T6_81436 = c[2]; 
Value P15_81437 = f477(K2_81434, T6_81436, made(SHAPE(272), {Value((less(({ const Value t192307 = T6_81436; ({ const Value t192308[] = {Value(1.0)}; invoke(t192307, NM(61), SITE(121577), t192308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192309 = T6_81436; ({ const Value t192310[] = {get(T6_81436, NM(7), SITE(121578)), get(T6_81436, NM(8), SITE(121579)), Value(7.0)}; invoke(t192309, NM(239), SITE(121580), t192310, uint32_t(3)); }); });
(void)f2926(P15_81437, Value(0.0), 0.0, 1.0, less(({ const Value t192311 = T6_81436; ({ const Value t192312[] = {Value(2.0)}; invoke(t192311, NM(61), SITE(121581), t192312, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t192313[] = {K2_81434}; call(G.out5_3001, undefined, t192313, uint32_t(1)); }))) {
{
(void)({ const Value t192314[] = {K2_81434, q2_81435, Value((8.4 * num(get(P15_81437, NM(370), SITE(121582))))), made(SHAPE(1998), {Value((-num(get(P15_81437, NM(370), SITE(121583))))), Value(4.0), TX(12947), TX(12948)})}; call(G.one7_3004, undefined, t192314, uint32_t(4)); });
if (less(({ const Value t192315 = T6_81436; ({ const Value t192316[] = {Value(3.0)}; invoke(t192315, NM(61), SITE(121584), t192316, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192317[] = {K2_81434, q2_81435, Value((9.4 * num(get(P15_81437, NM(370), SITE(121585))))), made(SHAPE(2000), {Value((-num(get(P15_81437, NM(370), SITE(121586))))), Value(4.0), TX(12860), TX(12949), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192317, uint32_t(5)); });
}
}
}
return undefined;
}
// boardwalk 95877
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81502 = c[0]; Value q2_81503 = c[1]; Value T6_81504 = c[2]; 
Value P15_81505 = f477(K2_81502, T6_81504, undefined); Value l_81506 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t192477 = P15_81505; ({ const Value t192478[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t192477, NM(476), SITE(121680), t192478, uint32_t(5)); }); });
{ double a2_81507 = (-9.0);
for (; (a2_81507 <= 9.0); (void)(a2_81507 = (a2_81507 + 2.25))) {
(void)({ const Value t192480 = l_81506; ({ const Value t192481[] = {listed({listed({Value(a2_81507), Value(0.0)}), listed({Value(a2_81507), Value(1.15)})})}; invoke(t192480, NM(2), SITE(121681), t192481, uint32_t(1)); }); });
} }
(void)({ const Value t192482 = P15_81505; ({ const Value t192483[] = {l_81506, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t192482, NM(210), SITE(121682), t192483, uint32_t(3)); }); });
if ((less(get(get(K2_81502, NM(501), SITE(121683)), NM(489), SITE(121684)), Value(0.3), 0) && less(get(get(K2_81502, NM(207), SITE(121685)), NM(630), SITE(121686)), Value((-4.0)), 1))) {
(void)({ const Value t192484 = K2_81502; ({ const Value t192485[] = {({ Obj* t192486 = object(1); copyInto(t192486, q2_81503); Value{t192486}; }), Value(7.0), Value(0.8), ({ const Value t192487 = K2_81502; ({ const Value t192488[] = {get(q2_81503, NM(495), SITE(121687))}; invoke(t192487, NM(631), SITE(121688), t192488, uint32_t(1)); }); }), Value(0.0), ({ const Value t192489 = K2_81502; ({ const Value t192490[] = {add(get(q2_81503, NM(495), SITE(121689)), Value(2.0))}; invoke(t192489, NM(631), SITE(121690), t192490, uint32_t(1)); }); })}; invoke(t192484, NM(1598), SITE(121691), t192485, uint32_t(6)); }); });
}
(void)({ const Value t192491[] = {P15_81505, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192491, uint32_t(7)); });
return undefined;
}
// sh4 96226
Value f13430(Value q2_81816, double al_81817, Value K2_81763, Value i_81764, Value L5_81771, Value d_81770) { if (missing(al_81817)) al_81817 = 1.0; 
return ({ const Value t193281 = K2_81763; ({ const Value t193282[] = {({ const Value t193283 = K2_81763; ({ const Value t193284[] = {({ const Value t193285 = K2_81763; ({ const Value t193286[] = {({ const Value t193287 = K2_81763; ({ const Value t193288[] = {get(i_81764, NM(493), SITE(122192)), ({ const Value t193289 = L5_81771; ({ const Value t193290[] = {q2_81816}; invoke(t193289, NM(193), SITE(122193), t193290, uint32_t(1)); }); })}; invoke(t193287, NM(372), SITE(122194), t193288, uint32_t(2)); }); }), get(L5_81771, NM(104), SITE(122195)), Value(0.1)}; invoke(t193285, NM(556), SITE(122196), t193286, uint32_t(3)); }); }), q2_81816, Value((0.35 + (0.65 * num(d_81770))))}; invoke(t193283, NM(556), SITE(122197), t193284, uint32_t(3)); }); }), Value(al_81817)}; invoke(t193281, NM(555), SITE(122198), t193282, uint32_t(2)); }); });
}
// camel 97654
Value w13535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194445[] = {Value(6.0), G.camel_3064}; call(G.set6_3053, undefined, t194445, uint32_t(2)); });
}
// papyrus 97654
Value w13553(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194464[] = {({ const Value t194465[] = {Value(5.0), G.reed_3072}; call(G.set6_3053, undefined, t194465, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194464, uint32_t(1)); });
}
// function 98230
Value w13639(const Call& c) { (void)c;   const Value T6_82787 = c.fn->held_()[0];  Value o_82792 = c[0]; 
return ({ const Value t195145 = T6_82787; ({ const Value t195146[] = {o_82792}; invoke(t195145, NM(204), SITE(123182), t195146, uint32_t(1)); }); });
}
// function 99742
Value w13772(const Call& c) { (void)c;     Value a2_83557 = c[0]; 
return listed({listed({a2_83557, Value(0.0)}), listed({a2_83557, Value(2.4)})});
}
// function 99863
Value w13798(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value n3_83655 = c[0]; Value X_83656 = c[1]; Value z_83657 = c[2]; Value o_83658 = c[3]; 
return ({ const Value t197894[] = {K2_83642, null, Value(function(w13799, "", 1, {X_83656, z_83657, n3_83655, o_83658}, 2))}; call(G.alive_2608, undefined, t197894, uint32_t(3)); });
}
// reed2 100822
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84178 = c[0]; 
Value m3_84179 = Value(array());
{ double i_84180 = 0.0;
for (; (i_84180 < 11.0); (i_84180 = (i_84180 + 1.0))) {
{
double a2_84181 = ({ double t199120 = ((-0.62) + ((1.24 * i_84180) / 10.0)); (t199120 + (0.12 * (num(({ const Value t199119[] = {s2_84178, Value(i_84180)}; call(G.hash_268, undefined, t199119, uint32_t(2)); })) - 0.5))); }); double L5_84182 = (0.62 + (0.3 * num(({ const Value t199121[] = {s2_84178, Value(i_84180), Value(2.0)}; call(G.hash_268, undefined, t199121, uint32_t(3)); })))); double x_84183 = (std::sin(a2_84181) * L5_84182); double y_84184 = (std::cos(a2_84181) * L5_84182);
(void)({ const Value t199122 = m3_84179; ({ const Value t199123[] = {listed({listed({Value(((a2_84181 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84183 * 0.55) - 0.008)), Value((y_84184 * 0.62))}), listed({Value((x_84183 * 1.12)), Value(y_84184)}), listed({Value(((x_84183 * 0.55) + 0.014)), Value((y_84184 * 0.6))}), listed({Value(((a2_84181 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199122, NM(2), SITE(125668), t199123, uint32_t(1)); }); });
if ((Jmod(i_84180, 3.0) == 1.0)) {
(void)({ const Value t199124 = m3_84179; ({ const Value t199125[] = {({ const Value t199126[] = {add(s2_84178, Value(i_84180)), Value((x_84183 * 0.8)), Value(Jmin(0.97, (y_84184 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t199126, uint32_t(7)); }), ({ const Value t199127[] = {Value((a2_84181 * 0.08)), Value(0.0), Value((x_84183 * 0.8)), Value((y_84184 + 0.06)), Value(0.005)}; call(G.stick3_3184, undefined, t199127, uint32_t(5)); })}; invoke(t199124, NM(2), SITE(125669), t199125, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199128[] = {m3_84179}; call(G.many3_3183, undefined, t199128, uint32_t(1)); });
}
// ricedry 102623
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85078 = c[0]; Value q2_85079 = c[1]; Value T6_85080 = c[2]; 
double z_85081 = (num(get(K2_85078, NM(1593), SITE(127331))) - 0.2); const Value t201706 = K2_85078; needObject(t201706); Value c2_85082 = get(t201706, NM(186), SITE(127332)); Value css12_85083 = get(t201706, NM(555), SITE(127333)); double w_85084 = (7.0 + (5.0 * num(({ const Value t201707 = T6_85080; ({ const Value t201708[] = {Value(1.0)}; invoke(t201707, NM(61), SITE(127334), t201708, uint32_t(1)); }); })))); double a2_85085 = (num(get(q2_85079, NM(103), SITE(127335))) - w_85084); Value b_85086 = add(get(q2_85079, NM(103), SITE(127336)), Value(w_85084));
(void)({ const Value t201709 = c2_85082; invoke(t201709, NM(119), SITE(127337), nullptr, uint32_t(0)); });
{ double e_85089 = 0.0;
for (; (e_85089 <= 10.0); (e_85089 = (e_85089 + 1.0))) {
{
Value X_85090 = ({ const Value t201711[] = {Value(a2_85085), b_85086, Value((e_85089 / 10.0))}; call(G.mix3_265, undefined, t201711, uint32_t(3)); });
(void)({ const Value t201712 = c2_85082; ({ const Value t201713[] = {({ const Value t201714 = K2_85078; ({ const Value t201715[] = {X_85090, Value((z_85081 + 2.2))}; invoke(t201714, NM(592), SITE(127338), t201715, uint32_t(2)); }); }), ({ const Value t201716 = K2_85078; ({ const Value t201717[] = {f14043(X_85090, K2_85078), Value((z_85081 + 2.2))}; invoke(t201716, NM(593), SITE(127339), t201717, uint32_t(2)); }); })}; invoke(t201712, NM(276), SITE(127340), t201713, uint32_t(2)); }); });
}
} }
{ double e_85091 = 10.0;
for (; (e_85091 >= 0.0); (e_85091 = (e_85091 - 1.0))) {
{
Value X_85092 = ({ const Value t201719[] = {Value(a2_85085), b_85086, Value((e_85091 / 10.0))}; call(G.mix3_265, undefined, t201719, uint32_t(3)); });
(void)({ const Value t201720 = c2_85082; ({ const Value t201721[] = {({ const Value t201722 = K2_85078; ({ const Value t201723[] = {X_85092, Value(z_85081)}; invoke(t201722, NM(592), SITE(127341), t201723, uint32_t(2)); }); }), ({ const Value t201724 = K2_85078; ({ const Value t201725[] = {f14043(X_85092, K2_85078), Value(z_85081)}; invoke(t201724, NM(593), SITE(127342), t201725, uint32_t(2)); }); })}; invoke(t201720, NM(276), SITE(127343), t201721, uint32_t(2)); }); });
}
} }
(void)({ const Value t201726 = c2_85082; invoke(t201726, NM(277), SITE(127344), nullptr, uint32_t(0)); });
(void)({ const Value t201732 = ({ const Value t201727[] = {({ const Value t201728 = K2_85078; ({ const Value t201729[] = {({ const Value t201730 = get(K2_85078, NM(207), SITE(127345)); ({ const Value t201731[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t201730, NM(193), SITE(127346), t201731, uint32_t(1)); }); }), get(get(K2_85078, NM(207), SITE(127347)), NM(104), SITE(127348)), Value(0.08)}; invoke(t201728, NM(556), SITE(127349), t201729, uint32_t(3)); }); })}; call(css12_85083, undefined, t201727, uint32_t(1)); }); set(c2_85082, NM(27), t201732, SITE(127350)); t201732; });
(void)({ const Value t201733 = c2_85082; invoke(t201733, NM(204), SITE(127351), nullptr, uint32_t(0)); });
(void)({ const Value t201735 = ({ const Value t201734[] = {get(K2_85078, NM(49), SITE(127352)), Value(0.4)}; call(css12_85083, undefined, t201734, uint32_t(2)); }); set(c2_85082, NM(289), t201735, SITE(127353)); t201735; });
(void)({ const double t201736 = 0.8; set(c2_85082, NM(290), Value(t201736), SITE(127354)); t201736; });
(void)({ const Value t201737 = c2_85082; invoke(t201737, NM(291), SITE(127355), nullptr, uint32_t(0)); });
(void)({ const Value t201738 = c2_85082; invoke(t201738, NM(119), SITE(127356), nullptr, uint32_t(0)); });
{ double e_85093 = 1.0;
for (; (e_85093 < 6.0); (e_85093 = (e_85093 + 1.0))) {
{
double zz_85094 = (z_85081 + ((2.2 * e_85093) / 6.0));
(void)({ const Value t201740 = c2_85082; ({ const Value t201741[] = {({ const Value t201742 = K2_85078; ({ const Value t201743[] = {Value((a2_85085 + 0.4)), Value(zz_85094)}; invoke(t201742, NM(592), SITE(127357), t201743, uint32_t(2)); }); }), ({ const Value t201744 = K2_85078; ({ const Value t201745[] = {f14043(Value(a2_85085), K2_85078), Value(zz_85094)}; invoke(t201744, NM(593), SITE(127358), t201745, uint32_t(2)); }); })}; invoke(t201740, NM(326), SITE(127359), t201741, uint32_t(2)); }); });
(void)({ const Value t201746 = c2_85082; ({ const Value t201747[] = {({ const Value t201748 = K2_85078; ({ const Value t201749[] = {Value((num(b_85086) - 0.4)), Value(zz_85094)}; invoke(t201748, NM(592), SITE(127360), t201749, uint32_t(2)); }); }), ({ const Value t201750 = K2_85078; ({ const Value t201751[] = {f14043(b_85086, K2_85078), Value(zz_85094)}; invoke(t201750, NM(593), SITE(127361), t201751, uint32_t(2)); }); })}; invoke(t201746, NM(276), SITE(127362), t201747, uint32_t(2)); }); });
}
} }
(void)({ const Value t201755 = ({ const Value t201752[] = {({ const Value t201753 = get(K2_85078, NM(207), SITE(127363)); ({ const Value t201754[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t201753, NM(193), SITE(127364), t201754, uint32_t(1)); }); }), Value(0.5)}; call(css12_85083, undefined, t201752, uint32_t(2)); }); set(c2_85082, NM(289), t201755, SITE(127365)); t201755; });
(void)({ const double t201756 = 0.7; set(c2_85082, NM(290), Value(t201756), SITE(127366)); t201756; });
(void)({ const Value t201757 = c2_85082; invoke(t201757, NM(291), SITE(127367), nullptr, uint32_t(0)); });
(void)({ const Value t201758[] = {K2_85078, ({ Value t201759 = get(q2_85079, NM(103), SITE(127368)); add(t201759, Value(((w_85084 - 1.0) * std::sin((num(get(K2_85078, NM(502), SITE(127369))) * 0.08))))); }), Value((z_85081 + 1.4)), get(q2_85079, NM(495), SITE(127370)), made(SHAPE(2083), {Value((num(get(K2_85078, NM(502), SITE(127371))) * 1.8)), Value(((std::cos((num(get(K2_85078, NM(502), SITE(127372))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1077)})}; call(G.farmer_3227, undefined, t201758, uint32_t(5)); });
return undefined;
}
// cones 103311
Value w14089(const Call& c) { (void)c;     Value sd_85371 = c[0]; Value X_85372 = c[1]; 
double i_85373 = std::floor((num(X_85372) / 19000.0));
return ({ const Value t202509 = listed({Value((i_85373 - 1.0)), Value(i_85373), Value((i_85373 + 1.0))}); ({ const Value t202510[] = {Value(function(w14090, "", 1, {sd_85371}, 2))}; invoke(t202509, NM(16), SITE(127921), t202510, uint32_t(1)); }); });
}
// function 104052
Value w14109(const Call& c) { (void)c;     const Value t202959 = listOf(c[0]); Value a2_85538 = element(t202959, 0.0); 
return listed({listed({a2_85538, Value(0.9)}), listed({a2_85538, Value(2.3)})});
}
// function 104435
Value w14146(const Call& c) { (void)c;     Value e_85825 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_85825) * 0.64))), Value((num(e_85825) * 0.48))}), listed({Value((-19.6)), Value((num(e_85825) * 0.48))})});
}
// function 104519
Value w14154(const Call& c) { (void)c;   Box* a2_85896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_85898 = num(c.fn->held_()[1]); const double up6_85899 = num(c.fn->held_()[2]);  Value __85903 = c[0]; Value e_85904 = c[1]; 
return listed({listed({({ Value t204096 = add(a2_85896->v, Value(0.3)); add(t204096, Value(((num(e_85904) * (w_85898 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204097 = add(a2_85896->v, Value(0.3)); add(t204097, Value(((num(e_85904) * (w_85898 - 0.6)) / 5.0))); }), Value(up6_85899)})});
}
// capefarm 105534
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86363 = c[0]; Value i_86364 = c[1]; Value T6_86365 = c[2]; 
const Value t205208 = T6_86365; needObject(t205208); Value r4_86366 = get(t205208, NM(61), SITE(129496)); Value d_86367 = ({ const Value t205209[] = {T6_86365}; call(G.flip2_3293, undefined, t205209, uint32_t(1)); }); double k_86368 = double(i32((num(({ const Value t205210[] = {Value(2.0)}; call(r4_86366, undefined, t205210, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86370 = ({ const Value t205211[] = {K2_86363, T6_86365, d_86367}; call(G.P02_3290, undefined, t205211, uint32_t(3)); });
for (Walk t205212(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205212.next();) { Value a2_86374 = t205212.now();
(void)({ Value t205215 = ({ Value t205213 = get(i_86364, NM(103), SITE(129497)); add(t205213, Value((num(d_86367) * num(a2_86374)))); }); Value t205216 = add(get(i_86364, NM(493), SITE(129498)), Value(2.0)); double t205217 = (11.0 + (3.0 * num(({ const Value t205214[] = {add(a2_86374, Value(60.0))}; call(r4_86366, undefined, t205214, uint32_t(1)); })))); double t205218 = double(i32(num(add(get(i_86364, NM(492), SITE(129499)), a2_86374))) & i32(63.0)); f2980(K2_86363, TX(1980), t205215, t205216, Value(t205217), Value(t205218), get(T6_86365, NM(559), SITE(129500)), undefined, undefined); });
}
(void)({ Value t205220 = get(T6_86365, NM(559), SITE(129501)); f3226(K2_86363, P15_86370, t205220, r4_86366, (19.0 + (4.0 * num(({ const Value t205219[] = {Value(3.0)}; call(r4_86366, undefined, t205219, uint32_t(1)); })))), k_86368); });
Value Q6_86371 = ({ const Value t205221[] = {K2_86363, f14219(24.0, K2_86363, i_86364, d_86367), add(get(T6_86365, NM(8), SITE(129502)), Value(1.0)), get(T6_86365, NM(302), SITE(129503)), get(T6_86365, NM(49), SITE(129504)), d_86367}; call(G.pen5_3174, undefined, t205221, uint32_t(6)); });
(void)({ Value t205222 = get(T6_86365, NM(559), SITE(129505)); f3226(K2_86363, Q6_86371, t205222, Value(function(w14220, "", 1, {r4_86366}, 2)), 11.0, Jmod((k_86368 + 1.0), 3.0)); });
Value w_86372 = ({ const Value t205223 = T6_86365; ({ const Value t205224[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205223, NM(559), SITE(129506), t205224, uint32_t(1)); }); });
(void)({ const Value t205225 = P15_86370; ({ const Value t205226[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86372}; invoke(t205225, NM(476), SITE(129507), t205226, uint32_t(5)); }); });
(void)({ const Value t205227 = P15_86370; ({ const Value t205228[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86372}; invoke(t205227, NM(476), SITE(129508), t205228, uint32_t(5)); }); });
(void)({ const Value t205229 = P15_86370; ({ const Value t205230[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86372}; invoke(t205229, NM(747), SITE(129509), t205230, uint32_t(2)); }); });
(void)({ const Value t205231 = P15_86370; ({ const Value t205232[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205233 = T6_86365; ({ const Value t205234[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205233, NM(559), SITE(129510), t205234, uint32_t(1)); }); })}; invoke(t205231, NM(562), SITE(129511), t205232, uint32_t(2)); }); });
(void)({ const Value t205235 = P15_86370; ({ const Value t205236[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86372, Value(Jmax(1.0, (0.3 * num(get(T6_86365, NM(302), SITE(129512))))))}; invoke(t205235, NM(210), SITE(129513), t205236, uint32_t(3)); }); });
if (less(get(get(K2_86363, NM(207), SITE(129514)), NM(65), SITE(129515)), Value(0.01), 1)) {
(void)({ const Value t205237[] = {K2_86363, P15_86370, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3286, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205237, uint32_t(6)); });
}
return undefined;
}
// up6 106329
Value f14301(Value a2_86949, Value b_86950, Value k_86951, Value j_86952, Value K2_86941, Value q2_86942) { 
Value w_86953 = add(get(K2_86941, NM(502), SITE(130614)), j_86952);
(void)({ const Value t207088 = K2_86941; ({ const Value t207089[] = {TX(1142), add(get(q2_86942, NM(103), SITE(130615)), a2_86949), get(q2_86942, NM(493), SITE(130616)), made(SHAPE(2105), {Value((truthy(double(i32(num(j_86952)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_86953, k_86951, ({ Value t207090 = listed({TX(2022), TX(12541), TX(13205), TX(12598)}); element(t207090, Jmod(num(j_86952), 4.0)); }), b_86950})}; invoke(t207088, NM(1152), SITE(130617), t207089, uint32_t(4)); }); });
return undefined;
}
// snowline 107683
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value d_87230 = c[0]; 
return Value(((less(d_87230, Value(150.0), 1) && less(d_87230, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t207555[] = {Value(std::fabs((num(d_87230) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t207555, uint32_t(3)); })))) : 9000.0));
}
// poultry 108001
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87330 = c[0]; 
const Value t207902 = S44_87330; needObject(t207902); Value P15_87331 = get(t207902, NM(876), SITE(131067)); Value mat5_87332 = get(t207902, NM(559), SITE(131068)); Value K2_87333 = get(t207902, NM(1195), SITE(131069)); Value cane2_87334 = ({ const Value t207903[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87332, undefined, t207903, uint32_t(1)); });
(void)({ const Value t207904 = S44_87330; ({ const Value t207905[] = {Value(function(w14416, "", 0, {P15_87331, K2_87333, S44_87330, cane2_87334, mat5_87332}, 2))}; invoke(t207904, NM(233), SITE(131070), t207905, uint32_t(1)); }); });
if (less(({ const Value t207906 = S44_87330; ({ const Value t207907[] = {Value(3.0)}; invoke(t207906, NM(61), SITE(131071), t207907, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207908[] = {S44_87330, Value(0.0), ({ const Value t207909 = S44_87330; ({ const Value t207910[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207909, NM(1128), SITE(131072), t207910, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t207908, uint32_t(3)); });
}
(void)({ const Value t207911[] = {S44_87330, listed({Value((-2.7))})}; call(G.buyers2_3359, undefined, t207911, uint32_t(2)); });
return undefined;
}
// function 108106
Value w14428(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87366 = c.fn->held_()[0];  Value i_87368 = c[0]; Value X_87369 = c[1]; Value m3_87370 = c[2]; 

if (((!equal(({ const Value t207987[] = {K2_87366, X_87369}; call(G.kind2_3366, undefined, t207987, uint32_t(2)); }), TX(2178)) || !truthy(({ const Value t207988[] = {K2_87366, X_87369, Value(80.0)}; call(G.isTown_3365, undefined, t207988, uint32_t(3)); }))) || less(f14429(0.0, K2_87366, i_87368), Value(0.8), 1))) {
return undefined;
}
Value P15_87372 = ({ const Value t207989[] = {K2_87366, ({ const Value t207990 = K2_87366; ({ const Value t207991[] = {X_87369, Value(84.0)}; invoke(t207990, NM(592), SITE(131143), t207991, uint32_t(2)); }); }), add(({ const Value t207992 = K2_87366; ({ const Value t207993[] = {({ const Value t207994 = get(K2_87366, NM(104), SITE(131144)); ({ const Value t207995[] = {X_87369, Value(84.0)}; invoke(t207994, NM(81), SITE(131145), t207995, uint32_t(2)); }); }), Value(84.0)}; invoke(t207992, NM(593), SITE(131146), t207993, uint32_t(2)); }); }), Value(1.0)), m3_87370, ({ const Value t207996 = K2_87366; ({ const Value t207997[] = {({ const Value t207998 = K2_87366; ({ const Value t207999[] = {get(K2_87366, NM(49), SITE(131147)), get(get(K2_87366, NM(207), SITE(131148)), NM(579), SITE(131149)), Value(0.15)}; invoke(t207998, NM(556), SITE(131150), t207999, uint32_t(3)); }); }), Value(0.6)}; invoke(t207996, NM(555), SITE(131151), t207997, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207989, uint32_t(5)); }); double fl_87373 = (4.0 + double(i32((Jpow(num(f14429(1.0, K2_87366, i_87368)), 1.6) * 7.0)) | i32(0.0))); double H7_87374 = ((fl_87373 * 3.1) + 1.0); double w_87375 = (4.4 + (1.8 * num(f14429(2.0, K2_87366, i_87368)))); Value mat5_87376 = ({ const Value t208000[] = {K2_87366}; call(G.near6_3171, undefined, t208000, uint32_t(1)); }); Value wall6_87377 = ({ const Value t208001[] = {({ Value t208002 = G.WASH_3222; element(t208002, double(i32((num(f14429(3.0, K2_87366, i_87368)) * 8.0)) | i32(0.0))); })}; call(mat5_87376, undefined, t208001, uint32_t(1)); });
(void)({ const Value t208003 = P15_87372; ({ const Value t208004[] = {Value(0.0), Value(0.0), Value(w_87375), Value(H7_87374), wall6_87377}; invoke(t208003, NM(476), SITE(131152), t208004, uint32_t(5)); }); });
(void)({ const Value t208005 = P15_87372; ({ const Value t208006[] = {Value((-0.1)), Value((H7_87374 - 0.1)), Value((w_87375 + 0.2)), Value(0.5), ({ const Value t208007[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87376, undefined, t208007, uint32_t(1)); })}; invoke(t208005, NM(476), SITE(131153), t208006, uint32_t(5)); }); });
{ double f3_87379 = 3.0;
for (; (f3_87379 < fl_87373); (f3_87379 = (f3_87379 + 1.0))) {
{
double n3_87380 = ((w_87375 > 5.2) ? 3.0 : 2.0); double g_87381 = ((w_87375 - 1.0) / n3_87380);
{ double e_87382 = 0.0;
for (; (e_87382 < n3_87380); (e_87382 = (e_87382 + 1.0))) {
(void)({ const Value t208010 = P15_87372; ({ const Value t208011[] = {Value((0.6 + (e_87382 * g_87381))), Value(((f3_87379 * 3.1) + 0.5)), Value((g_87381 - 0.22)), Value(1.7), ({ const Value t208012[] = {K2_87366, ({ const Value t208013[] = {i_87368, Value(({ double t208014 = (f3_87379 * 5.0); (t208014 + e_87382); })), Value(11.0)}; call(G.hash_268, undefined, t208013, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208012, uint32_t(2)); }), Value(false)}; invoke(t208010, NM(476), SITE(131154), t208011, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208015 = P15_87372; ({ const Value t208016[] = {({ const Value t208017 = global(NM(122), SITE(131155)); ({ const Value t208018[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87373 - 3.0)))}), Value(function(w14430, "", 2, {Value(w_87375)}, 2))}; invoke(t208017, NM(123), SITE(131156), t208018, uint32_t(2)); }); }), ({ const Value t208019[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87376, undefined, t208019, uint32_t(1)); }), Value((0.22 * num(m3_87370)))}; invoke(t208015, NM(210), SITE(131157), t208016, uint32_t(3)); }); });
if (less(f14429(4.0, K2_87366, i_87368), Value(0.6), 0)) {
{
(void)({ const Value t208020 = P15_87372; ({ const Value t208021[] = {Value((w_87375 * 0.5)), Value((H7_87374 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208022[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87376, undefined, t208022, uint32_t(1)); })}; invoke(t208020, NM(476), SITE(131158), t208021, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208023 = P15_87372; ({ const Value t208024[] = {listed({listed({listed({Value(1.0), Value(H7_87374)}), listed({Value(1.0), Value((H7_87374 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87374 + 3.2))}), listed({Value(1.6), Value((H7_87374 + 3.2))})})}), get(P15_87372, NM(190), SITE(131159)), Value(1.0)}; invoke(t208023, NM(210), SITE(131160), t208024, uint32_t(3)); }); });
}
if (less(f14429(5.0, K2_87366, i_87368), Value(0.3), 0)) {
{
(void)({ const Value t208025 = P15_87372; ({ const Value t208026[] = {listed({listed({Value(0.0), Value((H7_87374 + 0.4))}), listed({Value(0.0), Value((H7_87374 + 2.3))}), listed({Value(w_87375), Value((H7_87374 + 2.6))}), listed({Value(w_87375), Value((H7_87374 + 0.4))})}), ({ const Value t208027[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87376, undefined, t208027, uint32_t(1)); })}; invoke(t208025, NM(562), SITE(131161), t208026, uint32_t(2)); }); });
(void)({ const Value t208028 = P15_87372; ({ const Value t208029[] = {listed({listed({Value((-0.3)), Value((H7_87374 + 2.2))}), listed({Value((-0.3)), Value((H7_87374 + 2.5))}), listed({Value((w_87375 + 0.3)), Value((H7_87374 + 2.9))}), listed({Value((w_87375 + 0.3)), Value((H7_87374 + 2.6))})}), ({ const Value t208030[] = {({ Value t208031 = G.TIN3_3220; element(t208031, double(i32((num(f14429(6.0, K2_87366, i_87368)) * 5.0)) | i32(0.0))); })}; call(mat5_87376, undefined, t208030, uint32_t(1)); })}; invoke(t208028, NM(562), SITE(131162), t208029, uint32_t(2)); }); });
}
}
return undefined;
}
// function 109375
Value w14549(const Call& c) { (void)c;   const Value k_87767 = c.fn->held_()[0];  Value q2_87768 = c[0]; 
return Value((truthy(element(q2_87768, k_87767)) ? 1.0 : 0.0));
}
// parrothead 110801
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88573 = c[0]; Value q2_88574 = c[1]; Value T6_88575 = c[2]; 
Value P15_88576 = ({ const Value t211291[] = {K2_88573, T6_88575}; call(G.small6_3422, undefined, t211291, uint32_t(2)); }); Value s2_88577 = get(q2_88574, NM(495), SITE(133046)); const Value t211292 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88578 = element(t211292, 0.0); Value y_88579 = element(t211292, 1.0);
(void)({ x_88578; undefined; });
(void)({ y_88579; undefined; });
(void)({ const Value t211293[] = {K2_88573, P15_88576, Value(1.4), Value(2.4), ({ const Value t211294 = T6_88575; ({ const Value t211295[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t211294, NM(204), SITE(133047), t211295, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3457, undefined, t211293, uint32_t(6)); });
(void)({ const Value t211296 = K2_88573; ({ const Value t211297[] = {get(q2_88574, NM(103), SITE(133048)), get(q2_88574, NM(493), SITE(133049)), ({ Obj* t211298 = object(6); copyInto(t211298, ({ const Value t211299 = K2_88573; ({ const Value t211300[] = {s2_88577}; invoke(t211299, NM(631), SITE(133050), t211300, uint32_t(1)); }); })); t211298->put(NM(361), TX(1320)); t211298->put(NM(84), TX(1074)); t211298->put(NM(460), TX(13408)); t211298->put(NM(297), Value(2.0)); t211298->put(NM(469), TX(13204)); Value{t211298}; })}; invoke(t211296, NM(505), SITE(133051), t211297, uint32_t(3)); }); });
(void)({ const Value t211301 = P15_88576; ({ const Value t211302[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t211303 = T6_88575; ({ const Value t211304[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t211303, NM(204), SITE(133052), t211304, uint32_t(1)); }); })}; invoke(t211301, NM(476), SITE(133053), t211302, uint32_t(5)); }); });
double a2_88580 = (-0.3); double h4_88581 = 1.2;
(void)({ const Value t211305 = P15_88576; ({ const Value t211306[] = {listed({listed({Value((a2_88580 - 0.1)), Value(h4_88581)}), listed({Value((a2_88580 - 0.34)), Value((h4_88581 - 0.34))}), listed({Value(a2_88580), Value((h4_88581 + 0.06))}), listed({Value((a2_88580 + 0.06)), Value((h4_88581 + 0.26))}), listed({Value((a2_88580 + 0.16)), Value((h4_88581 + 0.16))}), listed({Value((a2_88580 + 0.08)), Value((h4_88581 - 0.02))})}), ({ const Value t211307 = T6_88575; ({ const Value t211308[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t211307, NM(204), SITE(133054), t211308, uint32_t(1)); }); })}; invoke(t211305, NM(562), SITE(133055), t211306, uint32_t(2)); }); });
(void)({ const Value t211309 = P15_88576; ({ const Value t211310[] = {listed({listed({Value((a2_88580 - 0.14)), Value((h4_88581 - 0.02))}), listed({Value((a2_88580 - 0.4)), Value((h4_88581 - 0.4))}), listed({Value((a2_88580 - 0.02)), Value(h4_88581)})}), ({ const Value t211311 = T6_88575; ({ const Value t211312[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t211311, NM(204), SITE(133056), t211312, uint32_t(1)); }); }), Value(false)}; invoke(t211309, NM(562), SITE(133057), t211310, uint32_t(3)); }); });
return undefined;
}
// function 110825
Value w14647(const Call& c) { (void)c;   const Value K2_88591 = c.fn->held_()[0]; const Value q2_88592 = c.fn->held_()[1];  Value X_88595 = c[0]; 
return ({ const Value t211348 = get(K2_88591, NM(104), SITE(133093)); ({ const Value t211349[] = {X_88595, get(q2_88592, NM(493), SITE(133094))}; invoke(t211348, NM(81), SITE(133095), t211349, uint32_t(2)); }); });
}
// slough 111658
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89049 = c[0]; Value X_89050 = c[1]; 
Value q2_89051 = ({ const Value t212583[] = {sd_89049, Value(std::floor((num(X_89050) / G.POOL2_3507)))}; call(G.pool3_3508, undefined, t212583, uint32_t(2)); });
return Value((truthy(q2_89051) ? Jmax(0.0, (1.0 - (({ double t212584 = std::fabs((num(X_89050) - num(element(q2_89051, 0.0)))); (t212584 / num(element(q2_89051, 1.0))); }) / 0.9))) : 0.0));
}
// sugarmill 112995
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89653 = c[0]; Value i_89654 = c[1]; Value T6_89655 = c[2]; 
Value P15_89656 = ({ const Value t214484[] = {K2_89653, T6_89655}; call(G.P04_3484, undefined, t214484, uint32_t(2)); }); const Value t214485 = T6_89655; needObject(t214485); Value mat5_89657 = get(t214485, NM(559), SITE(134919)); Value r4_89658 = get(t214485, NM(61), SITE(134920)); Value m3_89659 = get(t214485, NM(302), SITE(134921)); Value w_89660 = ({ const Value t214486[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_89657, undefined, t214486, uint32_t(1)); }); Value dk_89661 = ({ const Value t214487[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_89657, undefined, t214487, uint32_t(1)); }); Value on14_89662 = ({ const Value t214488[] = {K2_89653}; call(G.season2_3488, undefined, t214488, uint32_t(1)); });
(void)({ const Value t214489 = P15_89656; ({ const Value t214490[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_89660}; invoke(t214489, NM(476), SITE(134922), t214490, uint32_t(5)); }); });
(void)({ const Value t214491 = P15_89656; ({ const Value t214492[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_89661}; invoke(t214491, NM(562), SITE(134923), t214492, uint32_t(2)); }); });
(void)({ const Value t214493 = P15_89656; ({ const Value t214494[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_89660}; invoke(t214493, NM(476), SITE(134924), t214494, uint32_t(5)); }); });
(void)({ const Value t214495 = P15_89656; ({ const Value t214496[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_89661}; invoke(t214495, NM(476), SITE(134925), t214496, uint32_t(5)); }); });
(void)({ const Value t214497 = P15_89656; ({ const Value t214498[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t214499[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_89657, undefined, t214499, uint32_t(1)); })}; invoke(t214497, NM(476), SITE(134926), t214498, uint32_t(5)); }); });
(void)({ const Value t214500 = P15_89656; ({ const Value t214501[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_89661}; invoke(t214500, NM(562), SITE(134927), t214501, uint32_t(2)); }); });
{ double e_89663 = 0.0;
for (; (e_89663 < 14.0); (e_89663 = (e_89663 + 1.0))) {
(void)({ const Value t214503 = P15_89656; ({ const Value t214504[] = {Value(((-66.0) + (e_89663 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t214505[] = {K2_89653, ({ const Value t214506[] = {Value(e_89663)}; call(r4_89658, undefined, t214506, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214505, uint32_t(2)); }), Value(less(m3_89659, Value(1.0), 1))}; invoke(t214503, NM(476), SITE(134928), t214504, uint32_t(6)); }); });
} }
(void)({ const Value t214507[] = {K2_89653, P15_89656, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_89654, NM(492), SITE(134929)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3493, undefined, t214507, uint32_t(12)); });
for (Walk t214508(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t214508.next();) { const Value t214509 = listOf(t214508.now()); Value x_89664 = element(t214509, 0.0); Value H7_89665 = element(t214509, 1.0);
{
(void)({ const Value t214510 = P15_89656; ({ const Value t214511[] = {listed({listed({Value((num(x_89664) - 1.8)), Value(16.0)}), listed({Value((num(x_89664) - 1.4)), H7_89665}), listed({add(x_89664, Value(1.4)), H7_89665}), listed({add(x_89664, Value(1.8)), Value(16.0)})}), ({ const Value t214512[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_89657, undefined, t214512, uint32_t(1)); })}; invoke(t214510, NM(562), SITE(134930), t214511, uint32_t(2)); }); });
(void)({ const Value t214513 = P15_89656; ({ const Value t214514[] = {Value((num(x_89664) - 1.6)), Value((num(H7_89665) - 4.0)), Value(3.2), Value(2.0), ({ const Value t214515[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_89657, undefined, t214515, uint32_t(1)); }), Value(false)}; invoke(t214513, NM(476), SITE(134931), t214514, uint32_t(6)); }); });
if (less(on14_89662, Value(0.1), 1)) {
{ double e_89666 = 0.0;
for (; (e_89666 < 6.0); (e_89666 = (e_89666 + 1.0))) {
{
Value u_89667 = ({ Value t214517 = get(K2_89653, NM(502), SITE(134932)); double t214518 = e_89666; f417(t214517, 0.05, t214518, Value(6.0), Value((num(x_89664) * 0.01))); });
(void)({ Value t214529 = get(K2_89653, NM(186), SITE(134933)); Value t214530 = ({ Value t214521 = ({ const Value t214519 = P15_89656; ({ const Value t214520[] = {x_89664}; invoke(t214519, NM(477), SITE(134934), t214520, uint32_t(1)); }); }); add(t214521, Value((((num(u_89667) * 34.0) + 2.0) * num(m3_89659)))); }); Value t214531 = ({ const Value t214522 = P15_89656; ({ const Value t214523[] = {({ Value t214524 = add(H7_89665, Value(3.0)); add(t214524, Value((num(u_89667) * 20.0))); })}; invoke(t214522, NM(560), SITE(134935), t214523, uint32_t(1)); }); }); double t214532 = ((2.4 + (8.0 * num(u_89667))) * num(m3_89659)); Value t214533 = ({ const Value t214525 = K2_89653; ({ const Value t214526[] = {get(get(K2_89653, NM(207), SITE(134936)), NM(579), SITE(134937)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89653, NM(207), SITE(134938)), NM(576), SITE(134939)))))}; invoke(t214525, NM(556), SITE(134940), t214526, uint32_t(3)); }); }); double t214534 = ({ double t214528 = ({ double t214527 = (0.46 * num(on14_89662)); (t214527 * (1.0 - num(u_89667))); }); (t214528 * Jmin(1.0, (num(u_89667) * 8.0))); }); f425(t214529, t214530, t214531, t214532, t214533, Value(t214534), Value(e_89666)); });
}
} }
}
}
}
(void)({ const Value t214535 = P15_89656; ({ const Value t214536[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_89661, Value(Jmax(1.4, (1.4 * num(m3_89659))))}; invoke(t214535, NM(210), SITE(134941), t214536, uint32_t(3)); }); });
(void)({ const Value t214537 = P15_89656; ({ const Value t214538[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t214539[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_89657, undefined, t214539, uint32_t(1)); })}; invoke(t214537, NM(476), SITE(134942), t214538, uint32_t(5)); }); });
(void)({ const Value t214540 = P15_89656; ({ const Value t214541[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t214542 = K2_89653; ({ const Value t214543[] = {G.WHITE18_3476, Value(0.95)}; invoke(t214542, NM(555), SITE(134943), t214543, uint32_t(2)); }); })}; invoke(t214540, NM(39), SITE(134944), t214541, uint32_t(5)); }); });
if (less(on14_89662, Value(0.3), 1)) {
{ double e_89668 = 0.0;
for (; (e_89668 < 3.0); (e_89668 = (e_89668 + 1.0))) {
{
double x_89669 = (84.0 + (e_89668 * 17.0));
(void)({ const Value t214545 = P15_89656; ({ const Value t214546[] = {Value((x_89669 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t214547[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_89657, undefined, t214547, uint32_t(1)); })}; invoke(t214545, NM(476), SITE(134945), t214546, uint32_t(5)); }); });
(void)({ const Value t214548 = P15_89656; ({ const Value t214549[] = {listed({listed({Value((x_89669 - 6.0)), Value(4.2)}), listed({Value((x_89669 - 3.0)), Value(5.2)}), listed({Value((x_89669 + 3.0)), Value(5.4)}), listed({Value((x_89669 + 6.0)), Value(4.2)})}), ({ const Value t214550[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_89657, undefined, t214550, uint32_t(1)); })}; invoke(t214548, NM(562), SITE(134946), t214549, uint32_t(2)); }); });
(void)({ const Value t214551 = P15_89656; ({ const Value t214552[] = {Value((x_89669 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t214553[] = {({ Value t214554 = G.SHADE_3417; element(t214554, e_89668); })}; call(mat5_89657, undefined, t214553, uint32_t(1)); })}; invoke(t214551, NM(476), SITE(134947), t214552, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t214555[] = {K2_89653, P15_89656, ({ const Value t214556 = global(NM(122), SITE(134948)); ({ const Value t214557[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14813, "", 2, {}, 2))}; invoke(t214556, NM(123), SITE(134949), t214557, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214555, uint32_t(6)); });
if (less(get(get(K2_89653, NM(207), SITE(134950)), NM(65), SITE(134951)), Value(0.01), 1)) {
(void)({ const Value t214558[] = {K2_89653, ({ const Value t214559 = P15_89656; ({ const Value t214560[] = {Value(8.0)}; invoke(t214559, NM(477), SITE(134952), t214560, uint32_t(1)); }); }), ({ const Value t214561 = P15_89656; ({ const Value t214562[] = {Value(16.0)}; invoke(t214561, NM(560), SITE(134953), t214562, uint32_t(1)); }); }), Value((40.0 * num(m3_89659))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_89653, NM(207), SITE(134954)), NM(65), SITE(134955)))))}; call(G.glow3_3175, undefined, t214558, uint32_t(6)); });
}
return undefined;
}
// bigwheel 113228
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89800 = c[0]; Value i_89801 = c[1]; Value T6_89802 = c[2]; 
Value P15_89803 = ({ const Value t215033[] = {K2_89800, T6_89802}; call(G.P04_3484, undefined, t215033, uint32_t(2)); }); const Value t215034 = T6_89802; needObject(t215034); Value mat5_89804 = get(t215034, NM(559), SITE(135178)); Value m3_89805 = get(t215034, NM(302), SITE(135179)); Value r4_89806 = get(t215034, NM(61), SITE(135180)); double R6_89807 = 58.0; double H7_89808 = 64.0; Value w_89809 = ({ const Value t215035[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_89804, undefined, t215035, uint32_t(1)); }); double a0_89810 = (num(get(K2_89800, NM(502), SITE(135181))) * 0.012); Value q2_89811 = ({ Value t215037 = listed({get(G.NEON3_3169, NM(1027), SITE(135182)), get(G.NEON3_3169, NM(1655), SITE(135183)), get(G.NEON3_3169, NM(3316), SITE(135184)), get(G.NEON3_3169, NM(1107), SITE(135185))}); element(t215037, Jmod(std::floor(num(({ double t215036 = (num(get(K2_89800, NM(502), SITE(135186))) / 9.0); add(Value(t215036), get(i_89801, NM(492), SITE(135187))); }))), 4.0)); });
(void)({ const Value t215038 = P15_89803; ({ const Value t215039[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_89808)})})}), w_89809, Value(Jmax(1.3, (1.4 * num(m3_89805))))}; invoke(t215038, NM(210), SITE(135188), t215039, uint32_t(3)); }); });
(void)({ const Value t215040 = P15_89803; ({ const Value t215041[] = {({ const Value t215042 = global(NM(122), SITE(135189)); ({ const Value t215043[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14833, "", 2, {Value(H7_89808), Value(a0_89810), Value(R6_89807)}, 2))}; invoke(t215042, NM(123), SITE(135190), t215043, uint32_t(2)); }); }), ({ const Value t215044 = K2_89800; ({ const Value t215045[] = {({ const Value t215046 = K2_89800; ({ const Value t215047[] = {({ const Value t215048 = K2_89800; ({ const Value t215049[] = {get(i_89801, NM(493), SITE(135191)), ({ const Value t215050 = get(K2_89800, NM(207), SITE(135192)); ({ const Value t215051[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215050, NM(193), SITE(135193), t215051, uint32_t(1)); }); })}; invoke(t215048, NM(372), SITE(135194), t215049, uint32_t(2)); }); }), get(get(K2_89800, NM(207), SITE(135195)), NM(104), SITE(135196)), Value((0.4 * (1.0 - num(get(get(K2_89800, NM(207), SITE(135197)), NM(576), SITE(135198))))))}; invoke(t215046, NM(556), SITE(135199), t215047, uint32_t(3)); }); }), Value(0.6)}; invoke(t215044, NM(555), SITE(135200), t215045, uint32_t(2)); }); }), Value(0.7)}; invoke(t215040, NM(210), SITE(135201), t215041, uint32_t(3)); }); });

(void)({ const Value t215052 = P15_89803; ({ const Value t215053[] = {f14834(1.0, R6_89807, H7_89808), w_89809, Value(Jmax(1.4, (1.2 * num(m3_89805))))}; invoke(t215052, NM(210), SITE(135202), t215053, uint32_t(3)); }); });
(void)({ const Value t215054 = P15_89803; ({ const Value t215055[] = {f14834(0.94, R6_89807, H7_89808), w_89809, Value(1.0)}; invoke(t215054, NM(210), SITE(135203), t215055, uint32_t(3)); }); });
(void)({ const Value t215056[] = {K2_89800, P15_89803, f14834(0.97, R6_89807, H7_89808), q2_89811, Value(1.4)}; call(G.tube6_3176, undefined, t215056, uint32_t(5)); });
{ double e_89821 = 0.0;
for (; (e_89821 < 30.0); (e_89821 = (e_89821 + 1.0))) {
{
const Value t215059 = listOf(f14832((a0_89810 + ({ double t215058 = (e_89821 / 30.0); (t215058 * G.TAU45_3475); })), 1.045, R6_89807, H7_89808)); Value x_89822 = element(t215059, 0.0); Value y_89823 = element(t215059, 1.0);
(void)({ const Value t215060 = P15_89803; ({ const Value t215061[] = {x_89822, y_89823, Value(1.9), ({ const Value t215062 = K2_89800; ({ const Value t215063[] = {({ const Value t215064 = K2_89800; ({ const Value t215065[] = {({ const Value t215066 = K2_89800; ({ const Value t215067[] = {({ const Value t215068 = K2_89800; ({ const Value t215069[] = {get(i_89801, NM(493), SITE(135204)), ({ const Value t215070 = get(K2_89800, NM(207), SITE(135205)); ({ const Value t215071[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215070, NM(193), SITE(135206), t215071, uint32_t(1)); }); })}; invoke(t215068, NM(372), SITE(135207), t215069, uint32_t(2)); }); }), get(get(K2_89800, NM(207), SITE(135208)), NM(104), SITE(135209)), Value((0.3 * (1.0 - num(get(get(K2_89800, NM(207), SITE(135210)), NM(576), SITE(135211))))))}; invoke(t215066, NM(556), SITE(135212), t215067, uint32_t(3)); }); }), q2_89811, Value((0.5 * num(get(get(K2_89800, NM(207), SITE(135213)), NM(65), SITE(135214)))))}; invoke(t215064, NM(556), SITE(135215), t215065, uint32_t(3)); }); })}; invoke(t215062, NM(555), SITE(135216), t215063, uint32_t(1)); }); }), Value(less(m3_89805, Value(0.7), 1))}; invoke(t215060, NM(349), SITE(135217), t215061, uint32_t(5)); }); });
}
} }
(void)({ const Value t215072 = P15_89803; ({ const Value t215073[] = {Value(0.0), Value(H7_89808), Value(3.4), w_89809}; invoke(t215072, NM(349), SITE(135218), t215073, uint32_t(4)); }); });
(void)({ const Value t215074 = P15_89803; ({ const Value t215075[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215076[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_89804, undefined, t215076, uint32_t(1)); })}; invoke(t215074, NM(476), SITE(135219), t215075, uint32_t(5)); }); });
(void)({ const Value t215077 = P15_89803; ({ const Value t215078[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215079[] = {K2_89800, Value(0.3)}; call(G.glass2_3492, undefined, t215079, uint32_t(2)); })}; invoke(t215077, NM(476), SITE(135220), t215078, uint32_t(5)); }); });
if (less(get(get(K2_89800, NM(207), SITE(135221)), NM(65), SITE(135222)), Value(0.01), 1)) {
(void)({ const Value t215080[] = {K2_89800, ({ const Value t215081 = P15_89803; ({ const Value t215082[] = {Value(0.0)}; invoke(t215081, NM(477), SITE(135223), t215082, uint32_t(1)); }); }), ({ const Value t215083 = P15_89803; ({ const Value t215084[] = {Value(H7_89808)}; invoke(t215083, NM(560), SITE(135224), t215084, uint32_t(1)); }); }), Value((74.0 * num(m3_89805))), q2_89811, Value((0.34 * num(get(get(K2_89800, NM(207), SITE(135225)), NM(65), SITE(135226)))))}; call(G.glow3_3175, undefined, t215080, uint32_t(6)); });
}
for (Walk t215085(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215085.next();) { Value x_89824 = t215085.now();
(void)({ double t215088 = (13.0 + (3.0 * num(({ const Value t215086[] = {add(x_89824, Value(80.0))}; call(r4_89806, undefined, t215086, uint32_t(1)); })))); double t215089 = double(i32(num(add(get(i_89801, NM(492), SITE(135227)), x_89824))) & i32(1023.0)); f3284(K2_89800, P15_89803, x_89824, Value(t215088), Value(t215089), ({ const Value t215087[] = {G.LEAF2_3480}; call(mat5_89804, undefined, t215087, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 113254
Value w14841(const Call& c) { (void)c;     Value x_89842 = c[0]; 
return f14838(listed({listed({add(x_89842, Value(0.5)), Value(0.4)}), listed({add(x_89842, Value(0.5)), Value(13.0)})}));
}
// function 113538
Value w14869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90041 = c.fn->held_()[0]; const double dir_90043 = num(c.fn->held_()[1]); const Value u_90044 = c.fn->held_()[2]; const Value K2_90040 = c.fn->held_()[3]; const Value T6_90042 = c.fn->held_()[4]; const Value f3_90046 = c.fn->held_()[5];   
Value X_90047 = ({ Value t215768 = get(q2_90041, NM(103), SITE(135615)); add(t215768, Value((dir_90043 * num(u_90044)))); }); const Value t215770 = listOf(({ const Value t215769[] = {K2_90040, X_90047, get(q2_90041, NM(493), SITE(135616))}; call(G.foot4_3225, undefined, t215769, uint32_t(3)); })); Value x_90048 = element(t215770, 0.0); Value y_90049 = element(t215770, 1.0); Value m3_90050 = element(t215770, 2.0); Value P15_90051 = ({ const Value t215771[] = {K2_90040, x_90048, y_90049, m3_90050, get(T6_90042, NM(190), SITE(135617)), Value(dir_90043)}; call(G.pen5_3174, undefined, t215771, uint32_t(6)); }); Value w_90052 = ({ const Value t215772[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90046, undefined, t215772, uint32_t(1)); }); Value red_90053 = ({ const Value t215773[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90046, undefined, t215773, uint32_t(1)); });
(void)({ const Value t215774 = K2_90040; ({ const Value t215775[] = {TX(1431), add(X_90047, Value((dir_90043 * 3.4))), get(q2_90041, NM(493), SITE(135618)), made(SHAPE(2131), {Value(dir_90043), Value((num(u_90044) * 1.6)), get(K2_90040, NM(502), SITE(135619)), ({ Value t215776 = listed({TX(11721), TX(12513), TX(12514)}); element(t215776, Jmod(double(i32(num(get(q2_90041, NM(495), SITE(135620)))) & i32(1023.0)), 3.0)); }), TX(1084)})}; invoke(t215774, NM(1152), SITE(135621), t215775, uint32_t(4)); }); });
(void)({ const Value t215777 = P15_90051; ({ const Value t215778[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t215779[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90046, undefined, t215779, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90050))))}; invoke(t215777, NM(210), SITE(135622), t215778, uint32_t(3)); }); });
(void)({ const Value t215780 = P15_90051; ({ const Value t215781[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90052}; invoke(t215780, NM(747), SITE(135623), t215781, uint32_t(2)); }); });
(void)({ const Value t215782 = P15_90051; ({ const Value t215783[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90053, Value(false)}; invoke(t215782, NM(476), SITE(135624), t215783, uint32_t(6)); }); });
(void)({ const Value t215784 = P15_90051; ({ const Value t215785[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t215786[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90046, undefined, t215786, uint32_t(1)); }), Value(1.2)}; invoke(t215784, NM(210), SITE(135625), t215785, uint32_t(3)); }); });
(void)({ const Value t215787 = P15_90051; ({ const Value t215788[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90053}; invoke(t215787, NM(562), SITE(135626), t215788, uint32_t(2)); }); });
if (less(m3_90050, Value(4.0), 1)) {
(void)({ const Value t215789 = P15_90051; ({ const Value t215790[] = {listed({({ const Value t215791 = global(NM(122), SITE(135627)); ({ const Value t215792[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14870, "", 2, {}, 2))}; invoke(t215791, NM(123), SITE(135628), t215792, uint32_t(2)); }); })}), w_90052, Value(1.0)}; invoke(t215789, NM(210), SITE(135629), t215790, uint32_t(3)); }); });
}
for (Walk t215793(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t215793.next();) { const Value t215794 = listOf(t215793.now()); Value a__90056 = element(t215794, 0.0); Value r4_90057 = element(t215794, 1.0);
{
const Value t215795 = K2_90040; needObject(t215795); Value c2_90058 = get(t215795, NM(186), SITE(135630));
(void)({ const Value t215796 = c2_90058; invoke(t215796, NM(119), SITE(135631), nullptr, uint32_t(0)); });
(void)({ const Value t215797 = c2_90058; ({ const Value t215798[] = {({ const Value t215799 = P15_90051; ({ const Value t215800[] = {a__90056}; invoke(t215799, NM(477), SITE(135632), t215800, uint32_t(1)); }); }), ({ const Value t215801 = P15_90051; ({ const Value t215802[] = {r4_90057}; invoke(t215801, NM(560), SITE(135633), t215802, uint32_t(1)); }); }), Value((num(r4_90057) * num(m3_90050))), Value(0.0), Value(G.TAU45_3475)}; invoke(t215797, NM(275), SITE(135634), t215798, uint32_t(5)); }); });
(void)({ const Value t215804 = ({ const Value t215803[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90046, undefined, t215803, uint32_t(1)); }); set(c2_90058, NM(289), t215804, SITE(135635)); t215804; });
(void)({ const double t215805 = Jmax(1.2, (0.09 * num(m3_90050))); set(c2_90058, NM(290), Value(t215805), SITE(135636)); t215805; });
(void)({ const Value t215806 = c2_90058; invoke(t215806, NM(291), SITE(135637), nullptr, uint32_t(0)); });
(void)({ const double t215807 = 0.8; set(c2_90058, NM(290), Value(t215807), SITE(135638)); t215807; });
(void)({ const Value t215808 = c2_90058; invoke(t215808, NM(119), SITE(135639), nullptr, uint32_t(0)); });
{ double e_90059 = 0.0;
for (; (e_90059 < 4.0); (e_90059 = (e_90059 + 1.0))) {
{
double g_90060 = ({ double t215810 = (num(u_90044) / num(r4_90057)); (t215810 + ((e_90059 * M_PI) / 4.0)); });
(void)({ const Value t215811 = c2_90058; ({ const Value t215812[] = {({ const Value t215813 = P15_90051; ({ const Value t215814[] = {Value((num(a__90056) - (std::cos(g_90060) * num(r4_90057))))}; invoke(t215813, NM(477), SITE(135640), t215814, uint32_t(1)); }); }), ({ const Value t215815 = P15_90051; ({ const Value t215816[] = {Value((num(r4_90057) - (std::sin(g_90060) * num(r4_90057))))}; invoke(t215815, NM(560), SITE(135641), t215816, uint32_t(1)); }); })}; invoke(t215811, NM(326), SITE(135642), t215812, uint32_t(2)); }); });
(void)({ const Value t215817 = c2_90058; ({ const Value t215818[] = {({ const Value t215819 = P15_90051; ({ const Value t215820[] = {add(a__90056, Value((std::cos(g_90060) * num(r4_90057))))}; invoke(t215819, NM(477), SITE(135643), t215820, uint32_t(1)); }); }), ({ const Value t215821 = P15_90051; ({ const Value t215822[] = {add(r4_90057, Value((std::sin(g_90060) * num(r4_90057))))}; invoke(t215821, NM(560), SITE(135644), t215822, uint32_t(1)); }); })}; invoke(t215817, NM(276), SITE(135645), t215818, uint32_t(2)); }); });
}
} }
(void)({ const Value t215823 = c2_90058; invoke(t215823, NM(291), SITE(135646), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t215824[] = {K2_90040, P15_90051, Value(0.7), Value(1.24), ({ const Value t215825[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90046, undefined, t215825, uint32_t(1)); }), ({ const Value t215826[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90046, undefined, t215826, uint32_t(1)); })}; call(G.body_3494, undefined, t215824, uint32_t(6)); });
(void)({ const Value t215827 = P15_90051; ({ const Value t215828[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t215829[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90046, undefined, t215829, uint32_t(1)); }), Value(false)}; invoke(t215827, NM(476), SITE(135647), t215828, uint32_t(6)); }); });
(void)({ const Value t215830[] = {K2_90040, P15_90051, Value((-1.5)), Value(1.26), ({ const Value t215831[] = {({ Value t215832 = G.SHADE_3417; element(t215832, Jmod(double(i32(num(get(q2_90041, NM(495), SITE(135648)))) & i32(1023.0)), 6.0)); })}; call(f3_90046, undefined, t215831, uint32_t(1)); }), ({ const Value t215833[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90046, undefined, t215833, uint32_t(1)); })}; call(G.body_3494, undefined, t215830, uint32_t(6)); });
(void)({ const Value t215834[] = {K2_90040, P15_90051, Value((-0.9)), Value(1.2), ({ const Value t215835[] = {({ Value t215836 = G.SHADE_3417; element(t215836, Jmod((double(i32(num(get(q2_90041, NM(495), SITE(135649)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90046, undefined, t215835, uint32_t(1)); }), ({ const Value t215837[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90046, undefined, t215837, uint32_t(1)); })}; call(G.body_3494, undefined, t215834, uint32_t(6)); });
(void)({ const Value t215838[] = {K2_90040, P15_90051, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215838, uint32_t(6)); });
return undefined;
}
// isCity 113783
Value w14892(const Call& c) { (void)c;     Value K2_90176 = c[0]; Value X_90177 = c[1]; 
return Value(equal(get(({ const Value t216113 = get(K2_90176, NM(500), SITE(135794)); ({ const Value t216114[] = {X_90177, Value(12.0)}; invoke(t216113, NM(81), SITE(135795), t216114, uint32_t(2)); }); }), NM(650), SITE(135796)), TX(494)));
}
// palms 114087
Value w14933(const Call& c) { (void)c;     Value r4_90326 = c[0]; 
return (less(r4_90326, Value(0.5), 0) ? listed({TX(2239), Value(7.0), Value(13.0)}) : (less(r4_90326, Value(0.72), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90326, Value(0.84), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90326, Value(0.94), 0) ? listed({TX(2283), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// species 114543
Value w14957(const Call& c) { (void)c;     Value r4_90349 = c[0]; 
return (less(r4_90349, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90349, Value(0.88), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// function 114758
Value w14974(const Call& c) { (void)c;     Value e_90366 = c[0]; 
return Value(less(get(get(e_90366, NM(501), SITE(136026)), NM(489), SITE(136027)), Value(0.3), 0));
}
// airNow 115343
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value w_90510 = c[0]; Value s2_90511 = c[1]; 
return f3371(w_90510, s2_90511, G.airAt_3610);
}
// r4 115646
Value f15056(double i_90693, Value sd_90690) { Globals& G = *now_; 
return ({ const Value t216995[] = {sd_90690, Value(3.0), Value(i_90693)}; call(G.hash_268, undefined, t216995, uint32_t(3)); });
}
// tubesAt 116731
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91315 = c[0]; Value z_91316 = c[1]; Value time_91317 = c[2]; Value t218397 = c[3]; if (t218397.undef()) t218397 = Value(2.0); Value many4_91318 = t218397; 
Value a2_91319 = ({ const Value t218398 = Q6_91315; ({ const Value t218399[] = {z_91316}; invoke(t218398, NM(60), SITE(137115), t218399, uint32_t(1)); }); }); Value b_91320 = ({ const Value t218400 = Q6_91315; ({ const Value t218401[] = {z_91316}; invoke(t218400, NM(129), SITE(137116), t218401, uint32_t(1)); }); }); double T6_91321 = (num(add(Value(700.0), b_91320)) - num(a2_91319)); double n3_91322 = Jmax(1.0, Jround((T6_91321 / 1600.0))); Value l_91323 = Value(array());
{ double j_91324 = 0.0;
for (; less(Value(j_91324), many4_91318, 0); (j_91324 = (j_91324 + 1.0))) {
{ double i_91325 = 0.0;
for (; (i_91325 < n3_91322); (i_91325 = (i_91325 + 1.0))) {
{
double u_91326 = (num(({ const Value t218404[] = {({ Value t218406 = ({ Value t218405 = add(time_91317, Value((j_91324 * 23.0))); add(t218405, Value(Jmod(num(get(Q6_91315, NM(492), SITE(137117))), 40.0))); }); add(t218406, Value((((i_91325 * T6_91321) / n3_91322) / 34.0))); }), Value(34.0), Value(T6_91321)}; call(G.flow_3683, undefined, t218404, uint32_t(3)); })) - 300.0);
(void)({ const Value t218407 = l_91323; ({ const Value t218408[] = {made(SHAPE(2171), {(truthy(double(i32(j_91324) & i32(1.0))) ? Value((num(b_91320) - u_91326)) : add(a2_91319, Value(u_91326))), Value((truthy(double(i32(j_91324) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91324)})}; invoke(t218407, NM(2), SITE(137118), t218408, uint32_t(1)); }); });
}
} }
} }
return l_91323;
}
// ground 117464
Value w15227(const Call& c) { (void)c;      
return Value((-0.3));
}
// hold4 119822
double f15327(double a2_91859, double b_91860, double f3_91861, Value time_91848, Value i_91844) { Globals& G = *now_; 
double u_91862 = Jmod(num(add(time_91848, Value(Jmod(num(get(i_91844, NM(492), SITE(137916))), 60.0)))), f3_91861);
return ({ Value t219723 = ({ const Value t219721[] = {Value(u_91862), Value(0.0), Value(a2_91859)}; call(G.ease_267, undefined, t219721, uint32_t(3)); }); (num(t219723) * (1.0 - num(({ const Value t219722[] = {Value(u_91862), Value(b_91860), Value((b_91860 + a2_91859))}; call(G.ease_267, undefined, t219722, uint32_t(3)); })))); });
}
// measures 119938
Value w15336(const Call& c) { (void)c;     Value B14_91918 = c[0]; 
return made(SHAPE(2188), {({ const Value t219833[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2614), TX(28)}; call(B14_91918, undefined, t219833, uint32_t(6)); }), ({ const Value t219834[] = {Value(80.0), Value(16.0), Value(12.0), TX(1966), TX(149), TX(2614)}; call(B14_91918, undefined, t219834, uint32_t(6)); }), ({ const Value t219835[] = {Value(184.0), Value(60.0), Value(62.0), TX(1966), TX(273), TX(2614)}; call(B14_91918, undefined, t219835, uint32_t(6)); }), ({ const Value t219836[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_91918, undefined, t219836, uint32_t(5)); }), ({ const Value t219837[] = {Value(96.0), Value(20.0), Value(26.0), TX(2614), TX(128), TX(1810)}; call(B14_91918, undefined, t219837, uint32_t(6)); }), ({ const Value t219838[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1966), TX(149)}; call(B14_91918, undefined, t219838, uint32_t(6)); }), ({ const Value t219839[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_91918, undefined, t219839, uint32_t(4)); }), ({ const Value t219840[] = {Value(8.0), Value(2.0), Value(2.0), TX(1368), TX(2614)}; call(B14_91918, undefined, t219840, uint32_t(5)); }), ({ const Value t219841[] = {Value(15.0), Value(1.0), Value(2.6), TX(1368), TX(149)}; call(B14_91918, undefined, t219841, uint32_t(5)); }), ({ const Value t219842[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1368)}; call(B14_91918, undefined, t219842, uint32_t(5)); }), ({ const Value t219843[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_91918, undefined, t219843, uint32_t(5)); }), ({ const Value t219844[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1368)}; call(B14_91918, undefined, t219844, uint32_t(5)); }), ({ const Value t219845[] = {Value(1.0), Value(1.0), Value(1.95), TX(1368)}; call(B14_91918, undefined, t219845, uint32_t(4)); }), ({ const Value t219846[] = {Value(7.0), Value(2.0), Value(2.0), TX(1810), TX(149)}; call(B14_91918, undefined, t219846, uint32_t(5)); })});
}
// ropeway 121058
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92353 = c[0]; Value i_92354 = c[1]; Value T6_92355 = c[2]; 
Value P15_92356 = ({ const Value t221084[] = {K2_92353, i_92354, T6_92355}; call(G.begin2_3838, undefined, t221084, uint32_t(3)); }); Value mat5_92357 = ({ const Value t221085[] = {K2_92353, T6_92355}; call(G.matOf_3855, undefined, t221085, uint32_t(2)); }); bool red_92358 = false; Value A3_92359 = listed({Value((-88.0)), Value(22.0)}); Value B14_92360 = listed({Value(92.0), Value(50.0)});
for (Walk t221086(listed({A3_92359, B14_92360})); t221086.next();) { const Value t221087 = listOf(t221086.now()); Value x_92362 = element(t221087, 0.0); Value h4_92363 = element(t221087, 1.0);
{
(void)({ const Value t221088 = P15_92356; ({ const Value t221089[] = {f3724(P15_92356, x_92362, 4.0, 2.0, h4_92363, 6.0), null, Value(1.0)}; invoke(t221088, NM(210), SITE(138702), t221089, uint32_t(3)); }); });
(void)({ const Value t221090 = P15_92356; ({ const Value t221091[] = {Value((num(x_92362) - 5.0)), h4_92363, Value(10.0), Value(2.4), ({ const Value t221092[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92357, undefined, t221092, uint32_t(1)); })}; invoke(t221090, NM(476), SITE(138703), t221091, uint32_t(5)); }); });
(void)({ const Value t221093[] = {K2_92353, P15_92356, x_92362, add(h4_92363, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92362}; call(G.blinker_3856, undefined, t221093, uint32_t(7)); });
}
}

(void)({ const Value t221094 = P15_92356; ({ const Value t221095[] = {listed({({ const Value t221096 = global(NM(122), SITE(138704)); ({ const Value t221097[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15414, "", 2, {A3_92359, B14_92360}, 2))}; invoke(t221096, NM(123), SITE(138705), t221097, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92359, 0.0), add(element(A3_92359, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92360, 0.0), add(element(B14_92360, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221094, NM(210), SITE(138706), t221095, uint32_t(3)); }); });
for (Walk t221098(listed({Value(0.0), Value(1.0)})); t221098.next();) { Value o_92367 = t221098.now();
{
const Value t221101 = listOf(({ const Value t221099[] = {({ Value t221100 = get(K2_92353, NM(502), SITE(138707)); add(t221100, Value((num(o_92367) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3841, undefined, t221099, uint32_t(3)); })); Value d_92368 = element(t221101, 0.0); const Value t221102 = listOf(f15413(add(Value(0.5), (truthy(o_92367) ? Value((-num(d_92368))) : d_92368)), A3_92359, B14_92360)); Value x_92369 = element(t221102, 0.0); Value y_92370 = element(t221102, 1.0); Value c2_92371 = get(K2_92353, NM(186), SITE(138708));
(void)({ const Value t221103 = P15_92356; ({ const Value t221104[] = {listed({listed({listed({x_92369, y_92370}), listed({x_92369, Value((num(y_92370) - 3.4))})})}), null, Value(1.0)}; invoke(t221103, NM(210), SITE(138709), t221104, uint32_t(3)); }); });
(void)({ const Value t221105 = P15_92356; ({ const Value t221106[] = {listed({listed({Value((num(x_92369) - 4.0)), Value((num(y_92370) - 8.0))}), listed({Value((num(x_92369) - 4.4)), Value((num(y_92370) - 4.6))}), listed({Value((num(x_92369) - 3.6)), Value((num(y_92370) - 3.4)), x_92369, Value((num(y_92370) - 3.4))}), listed({add(x_92369, Value(3.6)), Value((num(y_92370) - 3.4)), add(x_92369, Value(4.4)), Value((num(y_92370) - 4.6))}), listed({add(x_92369, Value(4.0)), Value((num(y_92370) - 8.0))})}), ({ const Value t221107[] = {(red_92358 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92357, undefined, t221107, uint32_t(1)); })}; invoke(t221105, NM(747), SITE(138710), t221106, uint32_t(2)); }); });
(void)({ const Value t221109 = ({ const Value t221108[] = {K2_92353, Value((0.3 + (0.2 * num(o_92367))))}; call(G.pane7_3173, undefined, t221108, uint32_t(2)); }); set(c2_92371, NM(27), t221109, SITE(138711)); t221109; });
(void)({ const Value t221110 = c2_92371; ({ const Value t221111[] = {({ const Value t221112 = P15_92356; ({ const Value t221113[] = {Value((num(x_92369) - 3.4))}; invoke(t221112, NM(477), SITE(138712), t221113, uint32_t(1)); }); }), ({ const Value t221114 = P15_92356; ({ const Value t221115[] = {Value((num(y_92370) - 4.4))}; invoke(t221114, NM(560), SITE(138713), t221115, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92356, NM(302), SITE(138714))))), Value((1.9 * num(get(P15_92356, NM(302), SITE(138715)))))}; invoke(t221110, NM(46), SITE(138716), t221111, uint32_t(4)); }); });
}
}
return undefined;
}
// plate5 121854
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92736 = c[0]; Value P15_92737 = c[1]; Value a2_92738 = c[2]; Value b_92739 = c[3]; Value w_92740 = c[4]; Value h4_92741 = c[5]; Value t_92742 = c[6]; Value q2_92743 = c[7]; Value t221883 = c[8]; if (t221883.undef()) t221883 = Value(object()); Value o_92744 = t221883; 
Value ink2_92745 = ({ const Value t221886 = get(o_92744, NM(190), SITE(139181)); truthy(t221886) ? t221886 : (less(({ Value t221885 = ({ Value t221884 = element(q2_92743, 0.0); add(t221884, element(q2_92743, 1.0)); }); add(t221885, element(q2_92743, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_92746 = ({ const Value t221887 = get(o_92744, NM(220), SITE(139182)); !t221887.none() ? t221887 : Value(1.0); });
if (!equal(get(o_92744, NM(1281), SITE(139183)), Value(0.0))) {
(void)({ const Value t221888[] = {K2_92736, P15_92737, a2_92738, b_92739, w_92740, h4_92741, q2_92743, Value(((num(({ const Value t221889 = get(o_92744, NM(1281), SITE(139184)); !t221889.none() ? t221889 : Value(1.0); })) * 0.5) * num(on14_92746)))}; call(G.halo4_3909, undefined, t221888, uint32_t(8)); });
}
(void)({ const Value t221890[] = {Value(function(w15498, "", 0, {P15_92737, a2_92738, b_92739, w_92740, h4_92741, K2_92736, q2_92743, on14_92746, o_92744}, 2))}; call(G.plain2_1087, undefined, t221890, uint32_t(1)); });
if (!truthy(t_92742)) {
return undefined;
}
Value col_92747 = ({ const Value t221891 = K2_92736; ({ const Value t221892[] = {({ const Value t221893 = K2_92736; ({ const Value t221894[] = {({ const Value t221895 = get(K2_92736, NM(207), SITE(139185)); ({ const Value t221896[] = {ink2_92745}; invoke(t221895, NM(193), SITE(139186), t221896, uint32_t(1)); }); }), ink2_92745, Value((num(({ const Value t221897[] = {K2_92736}; call(G.eve3_3904, undefined, t221897, uint32_t(1)); })) * num(on14_92746)))}; invoke(t221893, NM(556), SITE(139187), t221894, uint32_t(3)); }); }), Value(0.97)}; invoke(t221891, NM(555), SITE(139188), t221892, uint32_t(2)); }); });
if (truthy(get(o_92744, NM(993), SITE(139189)))) {
{
Value n3_92748 = lengthOf(({ Arr* t221898 = array(1); spread(t221898, t_92742); Value{t221898}; }), SITE(139190)); double e_92749 = ({ double t221899 = (num(w_92740) * 0.82); Jmin(t221899, ((num(h4_92741) / num(n3_92748)) / 1.1)); });
(void)({ const Value t221900[] = {K2_92736, P15_92737, t_92742, add(a2_92738, Value((num(w_92740) / 2.0))), Value(({ Value t221901 = add(b_92739, h4_92741); (num(t221901) - ((num(h4_92741) - ((num(n3_92748) * e_92749) * 1.08)) / 2.0)); })), Value(e_92749), col_92747, get(o_92744, NM(4), SITE(139191))}; call(G.down2_3903, undefined, t221900, uint32_t(8)); });
}
} else {
{
Value n3_92750 = ({ const Value t221903 = ({ Arr* t221902 = array(1); spread(t221902, t_92742); Value{t221902}; }); ({ const Value t221904[] = {Value(function(w15499, "", 2, {}, 2)), Value(0.0)}; invoke(t221903, NM(132), SITE(139192), t221904, uint32_t(2)); }); }); double e_92751 = ({ double t221905 = (num(h4_92741) * 0.74); Jmin(t221905, ((num(w_92740) * 0.92) / num(n3_92750))); });
(void)({ const Value t221906 = P15_92737; ({ const Value t221907[] = {t_92742, add(a2_92738, Value((num(w_92740) / 2.0))), Value((num(add(b_92739, Value((num(h4_92741) / 2.0)))) - (e_92751 * 0.36))), Value(e_92751), col_92747, TX(11), ({ const Value t221908 = get(o_92744, NM(4), SITE(139193)); truthy(t221908) ? t221908 : Value(700.0); })}; invoke(t221906, NM(39), SITE(139194), t221907, uint32_t(7)); }); });
}
}
return undefined;
}
// function 121857
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92737 = c.fn->held_()[0]; const Value a2_92738 = c.fn->held_()[1]; const Value b_92739 = c.fn->held_()[2]; const Value w_92740 = c.fn->held_()[3]; const Value h4_92741 = c.fn->held_()[4]; const Value K2_92736 = c.fn->held_()[5]; const Value q2_92743 = c.fn->held_()[6]; const Value on14_92746 = c.fn->held_()[7]; const Value o_92744 = c.fn->held_()[8];   
return ({ const Value t221909 = P15_92737; ({ const Value t221910[] = {a2_92738, b_92739, w_92740, h4_92741, ({ const Value t221911[] = {K2_92736, q2_92743, on14_92746}; call(G.lit6_3906, undefined, t221911, uint32_t(3)); }), ({ const Value t221912 = get(o_92744, NM(49), SITE(139195)); !t221912.none() ? t221912 : Value(less(get(P15_92737, NM(302), SITE(139196)), Value(6.0), 1)); })}; invoke(t221909, NM(476), SITE(139197), t221910, uint32_t(6)); }); });
}
// park3 124170
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93443 = c[0]; Value X_93444 = c[1]; Value z_93445 = c[2]; Value k_93446 = c[3]; Value dir_93447 = c[4]; Value seed2_93448 = c[5]; 
Value P15_93449 = get(get(get(get(K2_93443, NM(500), SITE(139691)), NM(104), SITE(139692)), NM(827), SITE(139693)), NM(193), SITE(139694)); Value H7_93450 = (less(z_93445, Value(52.0), 0) ? get(get(K2_93443, NM(500), SITE(139695)), NM(42), SITE(139696)) : Value(function(w15624, "", 1, {K2_93443, z_93445}, 2)));
(void)({ const Value t223037 = K2_93443; ({ const Value t223038[] = {made(SHAPE(563), {k_93446, add(Value(900.0), ({ const Value t223039[] = {seed2_93448, Value(500.0)}; call(G.mod2_3958, undefined, t223039, uint32_t(2)); })), X_93444, dir_93447, Value(0.0), ({ const Value t223044 = ({ const Value t223043 = ({ Value t223041; t223041 = ({ const Value t223042 = get(get(get(K2_93443, NM(500), SITE(139697)), NM(104), SITE(139698)), NM(3359), SITE(139699)); if (t223042.none()) goto L223040; element(t223042, k_93446); }); L223040: t223041; }); truthy(t223043) ? t223043 : element(made(SHAPE(2210), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93446); }); truthy(t223044) ? t223044 : Value(4.4); }), element(P15_93449, ({ const Value t223045[] = {Value((num(seed2_93448) * 7.0)), lengthOf(P15_93449, SITE(139700))}; call(G.mod2_3958, undefined, t223045, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93445, H7_93450}; invoke(t223037, NM(1596), SITE(139701), t223038, uint32_t(3)); }); });
return undefined;
}
// X 125059
double f15653(double x_93686, double k_93684) { 
return (x_93686 * k_93684);
}
// campers 125351
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93900 = c[0]; Value i_93901 = c[1]; Value T6_93902 = c[2]; 
Value P15_93903 = ({ const Value t224302[] = {K2_93900, T6_93902}; call(G.at10_4012, undefined, t224302, uint32_t(2)); }); Value f3_93904 = ({ const Value t224303[] = {K2_93900}; call(G.near6_3171, undefined, t224303, uint32_t(1)); }); Value s2_93905 = get(i_93901, NM(492), SITE(140337)); const Value t224304 = K2_93900; needObject(t224304); Value L5_93906 = get(t224304, NM(207), SITE(140338));
{ double e_93907 = 0.0;
for (; (e_93907 < 4.0); (e_93907 = (e_93907 + 1.0))) {
{
double a2_93908 = ({ double t224308 = ((-14.0) + (e_93907 * 8.0)); (t224308 + (2.0 * num(({ const Value t224306 = T6_93902; ({ const Value t224307[] = {Value(e_93907)}; invoke(t224306, NM(61), SITE(140339), t224307, uint32_t(1)); }); })))); }); Value q2_93909 = ({ Value t224310 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t224310, ({ const Value t224309[] = {add(Value(e_93907), s2_93905), Value(4.0)}; call(G.mod2_3958, undefined, t224309, uint32_t(2)); })); });
(void)({ const Value t224311 = P15_93903; ({ const Value t224312[] = {listed({listed({Value((a2_93908 - 2.3)), Value(0.0)}), listed({Value(a2_93908), Value(2.3)}), listed({Value((a2_93908 + 2.6)), Value(0.0)})}), ({ const Value t224313 = K2_93900; ({ const Value t224314[] = {({ const Value t224315 = K2_93900; ({ const Value t224316[] = {({ const Value t224317 = K2_93900; ({ const Value t224318[] = {({ const Value t224319 = L5_93906; ({ const Value t224320[] = {q2_93909}; invoke(t224319, NM(193), SITE(140340), t224320, uint32_t(1)); }); }), get(L5_93906, NM(104), SITE(140341)), Value(0.14)}; invoke(t224317, NM(556), SITE(140342), t224318, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t224321[] = {K2_93900}; call(G.eve3_3904, undefined, t224321, uint32_t(1)); }))))}; invoke(t224315, NM(556), SITE(140343), t224316, uint32_t(3)); }); })}; invoke(t224313, NM(555), SITE(140344), t224314, uint32_t(1)); }); })}; invoke(t224311, NM(562), SITE(140345), t224312, uint32_t(2)); }); });
(void)({ const Value t224322 = P15_93903; ({ const Value t224323[] = {listed({listed({Value((a2_93908 - 0.7)), Value(0.0)}), listed({Value(a2_93908), Value(1.5)}), listed({Value((a2_93908 + 0.6)), Value(0.0)})}), ({ const Value t224324[] = {({ const Value t224325 = K2_93900; ({ const Value t224326[] = {q2_93909, G.BLACK21_3887, Value(0.3)}; invoke(t224325, NM(556), SITE(140346), t224326, uint32_t(3)); }); })}; call(f3_93904, undefined, t224324, uint32_t(1)); }), Value(false)}; invoke(t224322, NM(562), SITE(140347), t224323, uint32_t(3)); }); });
if (less(({ const Value t224327[] = {K2_93900}; call(G.eve3_3904, undefined, t224327, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t224328[] = {K2_93900, ({ const Value t224329 = P15_93903; ({ const Value t224330[] = {Value(a2_93908)}; invoke(t224329, NM(477), SITE(140348), t224330, uint32_t(1)); }); }), ({ const Value t224331 = P15_93903; ({ const Value t224332[] = {Value(1.0)}; invoke(t224331, NM(560), SITE(140349), t224332, uint32_t(1)); }); }), Value((3.0 * num(get(P15_93903, NM(302), SITE(140350))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t224333[] = {K2_93900}; call(G.eve3_3904, undefined, t224333, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224328, uint32_t(6)); });
}
}
} }
(void)({ const Value t224334[] = {K2_93900, P15_93903, Value(1.4), s2_93905}; call(G.fire3_4037, undefined, t224334, uint32_t(4)); });
(void)({ const Value t224335[] = {K2_93900, add(get(i_93901, NM(103), SITE(140351)), Value(1.6)), Value((num(get(i_93901, NM(493), SITE(140352))) - 0.5)), Value(3.0), s2_93905, Value(5.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t224335, uint32_t(7)); });
(void)({ const Value t224336[] = {K2_93900, P15_93903, listed({listed({Value((-19.0)), Value(9.0), TX(2439)}), listed({Value(18.0), Value(8.0), TX(2477)}), listed({Value(22.0), Value(10.0), TX(2439)})}), s2_93905}; call(G.trees_4017, undefined, t224336, uint32_t(4)); });
(void)({ const Value t224337[] = {K2_93900, add(get(i_93901, NM(103), SITE(140353)), Value(12.0)), get(i_93901, NM(493), SITE(140354)), TX(2438), Value((-1.0)), s2_93905}; call(G.park3_4015, undefined, t224337, uint32_t(6)); });
return undefined;
}
// walkers3 126046
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94283 = c[0]; Value q2_94284 = c[1]; Value T6_94285 = c[2]; Value n3_94286 = c[3]; Value reach9_94287 = c[4]; Value v_94288 = c[5]; Value f3_94289 = c[6]; 
double dir_94290 = (less(({ const Value t225385 = T6_94285; ({ const Value t225386[] = {Value(1.0)}; invoke(t225385, NM(61), SITE(140919), t225386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225390 = listOf(({ const Value t225387[] = {get(K2_94283, NM(502), SITE(140920)), v_94288, reach9_94287, Value((num(({ const Value t225388 = T6_94285; ({ const Value t225389[] = {Value(2.0)}; invoke(t225388, NM(61), SITE(140921), t225389, uint32_t(1)); }); })) * num(reach9_94287))), Value(4.0)}; call(G.way_3955, undefined, t225387, uint32_t(5)); })); Value u_94291 = element(t225390, 0.0); Value a2_94292 = element(t225390, 1.0); Value c2_94293 = get(K2_94283, NM(186), SITE(140922)); Value g_94294 = get(c2_94293, NM(30), SITE(140923));
if (less(a2_94292, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t225391 = (num(g_94294) * num(a2_94292)); set(c2_94293, NM(30), Value(t225391), SITE(140924)); t225391; });
{ double j_94295 = (num(n3_94286) - 1.0);
for (; (j_94295 >= 0.0); (j_94295 = (j_94295 - 1.0))) {
(void)({ const Value t225393[] = {({ Value t225394 = get(q2_94284, NM(103), SITE(140925)); add(t225394, Value((dir_94290 * (num(u_94291) - (j_94295 * 1.15))))); }), Value(j_94295), Value(dir_94290), Value((num(u_94291) - (j_94295 * 1.15)))}; call(f3_94289, undefined, t225393, uint32_t(4)); });
} }
(void)({ const Value t225395 = g_94294; set(c2_94293, NM(30), t225395, SITE(140926)); t225395; });
return undefined;
}
// keitruckpark 126198
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94390 = c[0]; Value q2_94391 = c[1]; Value T6_94392 = c[2]; 
(void)({ const Value t225684[] = {K2_94390, get(q2_94391, NM(103), SITE(141058)), get(q2_94391, NM(493), SITE(141059)), TX(2528), Value((less(({ const Value t225685 = T6_94392; ({ const Value t225686[] = {Value(1.0)}; invoke(t225685, NM(61), SITE(141060), t225686, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94391, NM(495), SITE(141061))}; call(G.park3_4015, undefined, t225684, uint32_t(6)); });
Value P15_94393 = ({ const Value t225687[] = {K2_94390, T6_94392}; call(G.at11_4051, undefined, t225687, uint32_t(2)); }); Value f3_94394 = ({ const Value t225688[] = {K2_94390}; call(G.near6_3171, undefined, t225688, uint32_t(1)); });
{ double e_94395 = 0.0;
for (; (e_94395 < 3.0); (e_94395 = (e_94395 + 1.0))) {
(void)({ const Value t225690 = P15_94393; ({ const Value t225691[] = {Value((2.2 + (e_94395 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t225692[] = {({ Value t225693 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t225693, e_94395); })}; call(f3_94394, undefined, t225692, uint32_t(1)); })}; invoke(t225690, NM(476), SITE(141062), t225691, uint32_t(5)); }); });
} }
if (less(get(get(K2_94390, NM(207), SITE(141063)), NM(576), SITE(141064)), Value(0.3), 1)) {
(void)({ const Value t225694 = K2_94390; ({ const Value t225695[] = {Value((num(get(q2_94391, NM(103), SITE(141065))) - 2.4)), get(q2_94391, NM(493), SITE(141066)), ({ Obj* t225696 = object(6); copyInto(t225696, ({ const Value t225697 = K2_94390; ({ const Value t225698[] = {get(q2_94391, NM(495), SITE(141067))}; invoke(t225697, NM(631), SITE(141068), t225698, uint32_t(1)); }); })); t225696->put(NM(297), Value(2.0)); t225696->put(NM(469), TX(13093)); t225696->put(NM(361), TX(1076)); t225696->put(NM(370), Value(1.0)); t225696->put(NM(502), Value((num(get(K2_94390, NM(502), SITE(141069))) * 0.3))); Value{t225696}; })}; invoke(t225694, NM(505), SITE(141070), t225695, uint32_t(3)); }); });
}
return undefined;
}
// function 128123
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value e_95330 = c[0]; 
return ({ const Value t228085 = ({ const Value t228083[] = {e_95330}; call(G.white_4098, undefined, t228083, uint32_t(1)); }); !truthy(t228085) ? t228085 : ({ const Value t228084[] = {e_95330}; call(G.day16_4094, undefined, t228084, uint32_t(1)); }); });
}
// function 128891
Value w16013(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95721 = c.fn->held_()[0]; const double n3_95723 = num(c.fn->held_()[1]); const double z_95722 = num(c.fn->held_()[2]); const Value q2_95720 = c.fn->held_()[3]; const double high4_95725 = num(c.fn->held_()[4]); const double k_95726 = num(c.fn->held_()[5]);  Value K2_95729 = c[0]; 
(void)eraseName(c2_95721, NM(121));
Value land2_95730 = get(K2_95729, NM(104), SITE(143026)); Value keep4_95731 = get(land2_95730, NM(1109), SITE(143027)); Value slot_95732 = element(get(K2_95729, NM(1484), SITE(143028)), n3_95723); double i0_95733 = Jround((num(get(K2_95729, NM(103), SITE(143029))) / num(slot_95732))); Value id_95734 = ({ const Value t228913[] = {Value(512.0)}; construct(global(NM(1403), SITE(143030)), t228913, uint32_t(1)); }); Value v_95735 = ({ const Value t228915 = ({ const Value t228914[] = {Value(512.0)}; construct(global(NM(122), SITE(143031)), t228914, uint32_t(1)); }); ({ const Value t228916[] = {null}; invoke(t228915, NM(204), SITE(143032), t228916, uint32_t(1)); }); });
{ double i_95747 = (i0_95733 - 256.0);
for (; (i_95747 < (i0_95733 + 256.0)); (i_95747 = (i_95747 + 1.0))) {
(void)({ double t228919 = double(i32(i_95747) & i32(511.0)); ({ const double t228918 = i_95747; put(id_95734, Value(t228919), Value(t228918)); t228918; }); });
} }
Value H7_95736 = ({ const Value t228920 = land2_95730; ({ const Value t228921[] = {get(K2_95729, NM(103), SITE(143033)), Value(z_95722)}; invoke(t228920, NM(81), SITE(143034), t228921, uint32_t(2)); }); });
(void)({ const Value t228922 = made(SHAPE(469), {get(K2_95729, NM(103), SITE(143035)), H7_95736, get(q2_95720, NM(91), SITE(143036)), Value(high4_95725), Value((num(add(get(q2_95720, NM(1128), SITE(143037)), Value(0.5))) / 4.0)), get(q2_95720, NM(632), SITE(143038))}); put(v_95735, Value(double(i32(i0_95733) & i32(511.0))), t228922); t228922; });
(void)({ const Value t228925 = ({ const Value t228923 = get(K2_95729, NM(867), SITE(143039)); ({ const Value t228924[] = {Value(function(w16014, "", 0, {id_95734, v_95735}, 2))}; invoke(t228923, NM(16), SITE(143040), t228924, uint32_t(1)); }); }); set(land2_95730, NM(1109), t228925, SITE(143041)); t228925; });
Value x_95737 = ({ const Value t228926 = K2_95729; ({ const Value t228927[] = {get(K2_95729, NM(103), SITE(143042)), Value(z_95722)}; invoke(t228926, NM(592), SITE(143043), t228927, uint32_t(2)); }); }); Value y_95738 = add(({ const Value t228928 = K2_95729; ({ const Value t228929[] = {H7_95736, Value(z_95722)}; invoke(t228928, NM(593), SITE(143044), t228929, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t228930 = c2_95721; ({ const Value t228931[] = {Value(k_95726), Value(0.0), Value(0.0), Value(k_95726), Value(({ double t228932 = (G.TREE_4154 / 2.0); (t228932 - (num(x_95737) * k_95726)); })), Value(({ double t228933 = (G.TREE_4154 * 0.97); (t228933 - (num(y_95738) * k_95726)); }))}; invoke(t228930, NM(118), SITE(143045), t228931, uint32_t(6)); }); });
Value L5_95739 = get(K2_95729, NM(207), SITE(143046)); Value P15_95740 = get(L5_95739, NM(193), SITE(143047)); Value Q6_95741 = get(L5_95739, NM(66), SITE(143048)); Value S44_95742 = get(L5_95739, NM(239), SITE(143049)); Value W9_95743 = ({ const Value t228934[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_95740, undefined, t228934, uint32_t(1)); });
(void)({ const Value t228935 = Value(function(w16017, "", 1, {}, 2)); set(L5_95739, NM(193), t228935, SITE(143050)); t228935; });
(void)({ const Value t228936 = Value(function(w16018, "", 1, {Q6_95741, W9_95743}, 2)); set(L5_95739, NM(66), t228936, SITE(143051)); t228936; });
(void)({ const Value t228937 = Value(function(w16019, "", 1, {S44_95742, W9_95743}, 2)); set(L5_95739, NM(239), t228937, SITE(143052)); t228937; });
Value faces3_95745 = ({ const Value t228939 = ({ Value t228938 = get(K2_95729, NM(580), SITE(143053)); element(t228938, get(q2_95720, NM(91), SITE(143054))); }); truthy(t228939) ? t228939 : Value(array()); }); Value as_95746 = ({ const Value t228940 = faces3_95745; invoke(t228940, NM(74), SITE(143055), nullptr, uint32_t(0)); });
(void)({ const Value t228941 = as_95746; ({ const Value t228942[] = {Value(function(w16020, "", 2, {faces3_95745}, 2))}; invoke(t228941, NM(21), SITE(143056), t228942, uint32_t(1)); }); });
{ Finally fin_228943([&] {
(void)({ const Value t228944 = as_95746; ({ const Value t228945[] = {Value(function(w16021, "", 2, {faces3_95745}, 2))}; invoke(t228944, NM(21), SITE(143057), t228945, uint32_t(1)); }); });
(void)({ const Value t228946 = keep4_95731; set(land2_95730, NM(1109), t228946, SITE(143058)); t228946; });
(void)({ const Value t228947 = P15_95740; set(L5_95739, NM(193), t228947, SITE(143059)); t228947; });
(void)({ const Value t228948 = Q6_95741; set(L5_95739, NM(66), t228948, SITE(143060)); t228948; });
(void)({ const Value t228949 = S44_95742; set(L5_95739, NM(239), t228949, SITE(143061)); t228949; });
});
{
(void)({ const Value t228950 = K2_95729; ({ const Value t228951[] = {Value(n3_95723), Value(z_95722)}; invoke(t228950, NM(552), SITE(143062), t228951, uint32_t(2)); }); });
Value big4_95756 = ({ const Value t228953 = ({ Value t228952 = get(K2_95729, NM(580), SITE(143063)); element(t228952, add(get(q2_95720, NM(91), SITE(143064)), TX(536))); }); truthy(t228953) ? t228953 : faces3_95745; }); Value g_95757 = ({ const bool t228955 = (equal(element(get(q2_95720, NM(1566), SITE(143065)), 0.0), TX(2288)) && !equal(get(q2_95720, NM(91), SITE(143066)), TX(1982))); !t228955 ? Value(t228955) : element(big4_95756, std::floor(({ double t228954 = (num(add(get(q2_95720, NM(1128), SITE(143067)), Value(0.5))) / 4.0); (t228954 * num(lengthOf(big4_95756, SITE(143068)))); }))); });
if (truthy(({ const Value t228956 = g_95757; !truthy(t228956) ? t228956 : get(g_95757, NM(561), SITE(143069)); }))) {
{
(void)({ const Value t228957 = TX(13826); set(c2_95721, NM(27), t228957, SITE(143070)); t228957; });
double tall2_95758 = ({ Value t228962 = ({ const Value t228958 = K2_95729; ({ const Value t228959[] = {H7_95736, Value(z_95722)}; invoke(t228958, NM(593), SITE(143071), t228959, uint32_t(2)); }); }); (num(t228962) - num(({ const Value t228960 = K2_95729; ({ const Value t228961[] = {add(H7_95736, Value(high4_95725)), Value(z_95722)}; invoke(t228960, NM(593), SITE(143072), t228961, uint32_t(2)); }); }))); });
for (Walk t228963(get(g_95757, NM(561), SITE(143073))); t228963.next();) { Value l_95759 = t228963.now();
{
(void)({ const Value t228964 = c2_95721; invoke(t228964, NM(119), SITE(143074), nullptr, uint32_t(0)); });
(void)({ const Value t228965 = K2_95729; ({ const Value t228966[] = {c2_95721, l_95759, x_95737, y_95738, Value(tall2_95758)}; invoke(t228965, NM(581), SITE(143075), t228966, uint32_t(5)); }); });
(void)({ const Value t228967 = c2_95721; invoke(t228967, NM(204), SITE(143076), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// farm 130774
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96067 = c[0]; Value sc_96068 = c[1]; Value L5_96069 = c[2]; Value i_96070 = c[3]; 
const Value t229342 = T6_96067; needObject(t229342); Value a2_96071 = get(t229342, NM(60), SITE(143303)); Value box11_96072 = get(t229342, NM(476), SITE(143304)); Value m3_96073 = get(i_96070, NM(103), SITE(143305)); double M7_96074 = 12.7; double o_96075 = 5.7; double x_96076 = 15.5; double y_96077 = 4.62; double r4_96078 = 6.2; double X_96079 = 12.4; Value tin_96080 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96081 = 14.0;
for (Walk t229343(listed({Value((-1.0)), Value(1.0)})); t229343.next();) { Value e_96082 = t229343.now();
{
{ double n3_96083 = 0.0;
for (; (n3_96083 < N8_96081); (n3_96083 = (n3_96083 + 1.0))) {
{
double u_96084 = (((n3_96083 / N8_96081) * 2.0) - 1.0); double v_96085 = ((((n3_96083 + 1.0) / N8_96081) * 2.0) - 1.0);
(void)({ const Value t229345 = L5_96069; ({ const Value t229346[] = {({ const Value t229347[] = {add(m3_96073, Value((u_96084 * x_96076))), Value((M7_96074 + (num(e_96082) * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229347, uint32_t(3)); }), ({ const Value t229348[] = {add(m3_96073, Value((v_96085 * x_96076))), Value((M7_96074 + (num(e_96082) * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229348, uint32_t(3)); }), ({ const Value t229349[] = {add(m3_96073, Value((v_96085 * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229349, uint32_t(3)); }), ({ const Value t229350[] = {add(m3_96073, Value((u_96084 * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229350, uint32_t(3)); }), ({ const Value t229351 = sc_96068; ({ const Value t229352[] = {({ const Value t229353[] = {tin_96080, Value(({ double t229354 = (truthy(double(i32(n3_96083) & i32(1.0))) ? 1.04 : 0.93); (t229354 * (less(e_96082, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229353, uint32_t(2)); })}; invoke(t229351, NM(584), SITE(143306), t229352, uint32_t(1)); }); }), Value(3.0)}; invoke(t229345, NM(1749), SITE(143307), t229346, uint32_t(6)); }); });
}
} }
{ double n3_96086 = 0.0;
for (; (n3_96086 < 4.0); (n3_96086 = (n3_96086 + 1.0))) {
{
double u_96087 = ((n3_96086 / 2.0) - 1.0); double v_96088 = (((n3_96086 + 1.0) / 2.0) - 1.0);
(void)({ const Value t229356 = L5_96069; ({ const Value t229357[] = {({ const Value t229358[] = {add(m3_96073, Value((num(e_96082) * x_96076))), Value((M7_96074 + (u_96087 * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229358, uint32_t(3)); }), ({ const Value t229359[] = {add(m3_96073, Value((num(e_96082) * x_96076))), Value((M7_96074 + (v_96088 * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229359, uint32_t(3)); }), ({ const Value t229360[] = {add(m3_96073, Value((num(e_96082) * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229360, uint32_t(3)); }), ({ const Value t229361[] = {add(m3_96073, Value((num(e_96082) * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229361, uint32_t(3)); }), ({ const Value t229362 = sc_96068; ({ const Value t229363[] = {({ const Value t229364[] = {tin_96080, Value((truthy(double(i32(n3_96086) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim6_4271, undefined, t229364, uint32_t(2)); })}; invoke(t229362, NM(584), SITE(143308), t229363, uint32_t(1)); }); }), Value(3.0)}; invoke(t229356, NM(1749), SITE(143309), t229357, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t229365[] = {Value((num(m3_96073) - x_96076)), add(m3_96073, Value(x_96076)), Value((M7_96074 - o_96075)), Value((M7_96074 + o_96075)), Value(y_96077), Value((y_96077 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96072, undefined, t229365, uint32_t(7)); });
for (Walk t229366(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229366.next();) { Value s2_96089 = t229366.now();
(void)({ const Value t229367[] = {Value((num(add(m3_96073, s2_96089)) - 0.1)), add(add(m3_96073, s2_96089), Value(0.1)), Value((G.P13_4270 - 0.1)), Value((G.P13_4270 + 0.1)), Value(0.15), Value(y_96077), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96072, undefined, t229367, uint32_t(7)); });
}
return Value(y_96077);
}
// b 130828
Value f16104(Value v_96156, Value d_96157, Value a2_96123, Value m3_96125, double y2_96153) { 
return ({ const Value t229467[] = {add(m3_96125, element(v_96156, 0.0)), element(v_96156, 1.0), add(Value(y2_96153), d_96157)}; call(a2_96123, undefined, t229467, uint32_t(3)); });
}
// camper 132828
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96993 = c[0]; Value d_96994 = c[1]; Value t230672 = c[2]; if (t230672.undef()) t230672 = get(G.C2_4379, NM(613), SITE(144090)); Value c2_96995 = t230672; 
(void)({ const Value t230673 = self; ({ const Value t230674[] = {X_96993, d_96994}; invoke(t230673, NM(81), SITE(144091), t230674, uint32_t(2)); }); });
Value D11_96996 = add(d_96994, Value(2.2));
(void)({ const Value t230675 = self; ({ const Value t230676[] = {X_96993, add(X_96993, Value(6.4)), d_96994, D11_96996, Value(0.45), Value(2.95), c2_96995}; invoke(t230675, NM(476), SITE(144092), t230676, uint32_t(7)); }); });
(void)({ const Value t230677 = self; ({ const Value t230678[] = {X_96993, add(X_96993, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_96994) - 0.015)), ({ const Value t230679[] = {({ const Value t230680 = self; ({ const Value t230681[] = {G.TENTS_4380}; invoke(t230680, NM(1128), SITE(144093), t230681, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4378, undefined, t230679, uint32_t(2)); })}; invoke(t230677, NM(621), SITE(144094), t230678, uint32_t(6)); }); });
for (Walk t230682(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t230682.next();) { const Value t230683 = listOf(t230682.now()); Value a2_96997 = element(t230683, 0.0); Value b_96998 = element(t230683, 1.0);
(void)({ const Value t230684 = self; ({ const Value t230685[] = {add(X_96993, a2_96997), add(X_96993, b_96998), Value(1.65), Value(2.3), Value((num(d_96994) - 0.02)), get(G.C2_4379, NM(228), SITE(144095))}; invoke(t230684, NM(621), SITE(144096), t230685, uint32_t(6)); }); });
}
(void)({ const Value t230686 = self; ({ const Value t230687[] = {add(X_96993, Value(2.2)), add(X_96993, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_96994) - 0.02)), ({ const Value t230688[] = {c2_96995, Value(0.84)}; call(G.dim10_4378, undefined, t230688, uint32_t(2)); })}; invoke(t230686, NM(621), SITE(144097), t230687, uint32_t(6)); }); });
(void)({ const Value t230689 = self; ({ const Value t230690[] = {listed({add(X_96993, Value(1.5)), add(X_96993, Value(5.2))}), Value((num(d_96994) - 0.03)), Value(0.36)}; invoke(t230689, NM(1555), SITE(144098), t230690, uint32_t(3)); }); });
return undefined;
}
// scaffold 133182
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97284 = c[0]; Value w_97285 = c[1]; Value d_97286 = c[2]; Value t231265 = c[3]; if (t231265.undef()) t231265 = Value(2.0); Value levels_97287 = t231265; 
(void)({ const Value t231266 = self; ({ const Value t231267[] = {add(X_97284, Value((num(w_97285) / 2.0))), d_97286}; invoke(t231266, NM(81), SITE(144355), t231267, uint32_t(2)); }); });
Value bam_97288 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97289 = std::ceil((num(w_97285) / 2.2)); double H7_97290 = ((num(levels_97287) * 1.75) + 1.1);
for (Walk t231268(listed({d_97286, add(d_97286, Value(1.3))})); t231268.next();) { Value e_97291 = t231268.now();
{ double i_97292 = 0.0;
for (; (i_97292 <= n3_97289); (i_97292 = (i_97292 + 1.0))) {
{
Value x_97293 = add(X_97284, Value(((i_97292 * num(w_97285)) / n3_97289)));
(void)({ const Value t231270 = self; ({ const Value t231271[] = {x_97293, e_97291, Value(0.0), Value((H7_97290 + (0.25 * std::sin(num(add(Value((i_97292 * 5.3)), e_97291)))))), Value(0.085), ({ const Value t231272[] = {bam_97288, Value((equal(e_97291, d_97286) ? 1.0 : 0.84))}; call(G.dim10_4378, undefined, t231272, uint32_t(2)); })}; invoke(t231270, NM(725), SITE(144356), t231271, uint32_t(6)); }); });
}
} }
}
{ double l_97294 = 0.0;
for (; less(Value(l_97294), levels_97287, 0); (l_97294 = (l_97294 + 1.0))) {
{
double y_97295 = (1.75 + (l_97294 * 1.75));
for (Walk t231274(listed({Value((num(d_97286) - 0.05)), add(d_97286, Value(1.35))})); t231274.next();) { Value e_97296 = t231274.now();
{
(void)({ const Value t231275 = self; ({ const Value t231276[] = {Value((num(X_97284) - 0.4)), Value((y_97295 - 0.12)), e_97296, add(add(X_97284, w_97285), Value(0.35)), Value((y_97295 - 0.08)), e_97296, Value(0.08), ({ const Value t231277[] = {bam_97288, Value(0.94)}; call(G.dim10_4378, undefined, t231277, uint32_t(2)); })}; invoke(t231275, NM(146), SITE(144357), t231276, uint32_t(8)); }); });
(void)({ const Value t231278 = self; ({ const Value t231279[] = {Value((num(X_97284) - 0.3)), Value((y_97295 + 0.82)), e_97296, add(add(X_97284, w_97285), Value(0.4)), Value((y_97295 + 0.86)), e_97296, Value(0.07), ({ const Value t231280[] = {bam_97288, Value(0.9)}; call(G.dim10_4378, undefined, t231280, uint32_t(2)); })}; invoke(t231278, NM(146), SITE(144358), t231279, uint32_t(8)); }); });
}
}
(void)({ const Value t231281 = self; ({ const Value t231282[] = {Value((num(X_97284) - 0.1)), add(add(X_97284, w_97285), Value(0.1)), add(d_97286, Value(0.05)), add(d_97286, Value(1.2)), Value((y_97295 - 0.04)), Value((y_97295 + 0.03)), ({ const Value t231283[] = {get(G.C2_4379, NM(53), SITE(144359)), Value((1.0 + (0.1 * l_97294)))}; call(G.dim10_4378, undefined, t231283, uint32_t(2)); })}; invoke(t231281, NM(476), SITE(144360), t231282, uint32_t(7)); }); });
{ Value x_97297 = add(X_97284, Value(0.4));
for (; ({ Value t231285 = x_97297; less(t231285, Value((num(add(X_97284, w_97285)) - 0.2)), 0); }); (void)(x_97297 = add(x_97297, Value(0.78)))) {
if (less(({ const Value t231286 = self; invoke(t231286, NM(61), SITE(144361), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t231287 = self; ({ const Value t231288[] = {x_97297, add(d_97286, Value(0.5)), Value((y_97295 + 0.04)), Value((less(({ const Value t231289 = self; invoke(t231289, NM(61), SITE(144362), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t231287, NM(1778), SITE(144363), t231288, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t231290 = self; ({ const Value t231291[] = {X_97284, Value(0.2), Value((num(d_97286) - 0.07)), add(X_97284, Value((num(w_97285) * 0.5))), Value((H7_97290 - 0.9)), Value((num(d_97286) - 0.07)), Value(0.07), ({ const Value t231292[] = {bam_97288, Value(0.96)}; call(G.dim10_4378, undefined, t231292, uint32_t(2)); })}; invoke(t231290, NM(146), SITE(144364), t231291, uint32_t(8)); }); });
return undefined;
}
// blocks 133382
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97422 = c[0]; Value a2_97423 = c[1]; Value b_97424 = c[2]; 
{ double X_97425 = (std::ceil((num(a2_97423) / 4.0)) * 4.0);
for (; less(Value(X_97425), b_97424, 0); (void)(X_97425 = (X_97425 + 4.0))) {
{
Value c2_97426 = ({ const Value t231559[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t231560[] = {Value(78.0), Value(X_97425), add(get(K2_97422, NM(103), SITE(144493)), Value(2.0))}; call(G.hash_268, undefined, t231560, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231559, uint32_t(2)); });
(void)({ const Value t231561 = K2_97422; ({ const Value t231562[] = {listed({listed({Value((X_97425 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97425 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97425 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t231563[] = {c2_97426, Value(0.74)}; call(G.dim10_4378, undefined, t231563, uint32_t(2)); })}; invoke(t231561, NM(169), SITE(144494), t231562, uint32_t(2)); }); });
(void)({ const Value t231564 = K2_97422; ({ const Value t231565[] = {listed({listed({Value((X_97425 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97425 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97425 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t231566[] = {c2_97426, Value(0.92)}; call(G.dim10_4378, undefined, t231566, uint32_t(2)); })}; invoke(t231564, NM(169), SITE(144495), t231565, uint32_t(2)); }); });
(void)({ const Value t231567 = K2_97422; ({ const Value t231568[] = {Value((X_97425 + 0.04)), Value((X_97425 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t231569[] = {c2_97426, Value(1.1)}; call(G.dim10_4378, undefined, t231569, uint32_t(2)); })}; invoke(t231567, NM(700), SITE(144496), t231568, uint32_t(7)); }); });
(void)({ const Value t231570 = K2_97422; ({ const Value t231571[] = {Value((X_97425 + 0.04)), Value((X_97425 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t231572[] = {c2_97426, Value(0.6)}; call(G.dim10_4378, undefined, t231572, uint32_t(2)); })}; invoke(t231570, NM(621), SITE(144497), t231571, uint32_t(6)); }); });
if (truthy(({ const Value t231573 = get(get(K2_97422, NM(1902), SITE(144498)), NM(184), SITE(144499)); !truthy(t231573) ? t231573 : Value((Jmod(X_97425, 16.0) == 0.0)); }))) {
{ double i_97427 = 0.0;
for (; (i_97427 < 5.0); (i_97427 = (i_97427 + 1.0))) {
(void)({ const Value t231575 = K2_97422; ({ const Value t231576[] = {listed({listed({Value(({ double t231577 = (X_97425 + 0.3); (t231577 + (i_97427 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231578 = (X_97425 + 0.66); (t231578 + (i_97427 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231579 = (X_97425 + 0.96); (t231579 + (i_97427 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t231580 = (X_97425 + 0.6); (t231580 + (i_97427 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97427) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t231575, NM(169), SITE(144500), t231576, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// bars 133416
Value w16305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97445 = c[0]; Value a2_97446 = c[1]; Value b_97447 = c[2]; Value t231618 = c[3]; if (t231618.undef()) t231618 = Value(0.1); Value d_97448 = t231618; 
{ double X_97449 = (std::ceil((num(a2_97446) / 2.5)) * 2.5);
for (; less(Value(X_97449), b_97447, 0); (void)(X_97449 = (X_97449 + 2.5))) {
{
(void)({ const Value t231620 = K2_97445; ({ const Value t231621[] = {Value((X_97449 + 0.04)), Value((X_97449 + 2.46)), Value(1.06), Value(1.11), d_97448, get(G.C2_4379, NM(1847), SITE(144517))}; invoke(t231620, NM(621), SITE(144518), t231621, uint32_t(6)); }); });
(void)({ const Value t231622 = K2_97445; ({ const Value t231623[] = {Value((X_97449 + 0.04)), Value((X_97449 + 2.46)), Value(0.2), Value(0.24), d_97448, get(G.C2_4379, NM(1847), SITE(144519))}; invoke(t231622, NM(621), SITE(144520), t231623, uint32_t(6)); }); });
{ double i_97450 = 0.0;
for (; (i_97450 <= 8.0); (i_97450 = (i_97450 + 1.0))) {
(void)({ const Value t231625 = K2_97445; ({ const Value t231626[] = {Value(({ double t231627 = (X_97449 + 0.04); (t231627 + (i_97450 * 0.3)); })), Value(({ double t231628 = (X_97449 + 0.07); (t231628 + (i_97450 * 0.3)); })), Value(0.2), Value(1.1), d_97448, ({ const Value t231629[] = {get(G.C2_4379, NM(1847), SITE(144521)), Value(0.92)}; call(G.dim10_4378, undefined, t231629, uint32_t(2)); })}; invoke(t231625, NM(621), SITE(144522), t231626, uint32_t(6)); }); });
} }
(void)({ const Value t231630 = K2_97445; ({ const Value t231631[] = {Value((X_97449 + 0.3)), Value((X_97449 + 0.34)), Value(0.0), Value(0.2), d_97448, get(G.C2_4379, NM(1847), SITE(144523))}; invoke(t231630, NM(621), SITE(144524), t231631, uint32_t(6)); }); });
(void)({ const Value t231632 = K2_97445; ({ const Value t231633[] = {Value((X_97449 + 2.16)), Value((X_97449 + 2.2)), Value(0.0), Value(0.2), d_97448, get(G.C2_4379, NM(1847), SITE(144525))}; invoke(t231632, NM(621), SITE(144526), t231633, uint32_t(6)); }); });
(void)({ const Value t231634 = K2_97445; ({ const Value t231635[] = {Value((X_97449 + 0.08)), Value((X_97449 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97448) - 0.02)), ({ const Value t231636[] = {({ Value t231638 = G.TENTS_4380; element(t231638, double(i32((num(({ const Value t231637[] = {Value(83.0), Value(std::floor((X_97449 / 7.5))), add(get(K2_97445, NM(103), SITE(144527)), Value(2.0))}; call(G.hash_268, undefined, t231637, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4378, undefined, t231636, uint32_t(2)); })}; invoke(t231634, NM(621), SITE(144528), t231635, uint32_t(6)); }); });
}
} }
return undefined;
}
// bags 133489
Value w16320(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97535 = c[0]; Value B14_97536 = c[1]; 
return f16309(A3_97535, B14_97536, 0.66, Value(function(w16321, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// function 136274
Value w16558(const Call& c) { (void)c;     Value f3_98754 = c[0]; 
return Value((-num(get(f3_98754, NM(1784), SITE(146210)))));
}
// function 136413
Value w16594(const Call& c) { (void)c;     Value x_98947 = c[0]; Value y_98948 = c[1]; 
return Value((num(x_98947) - num(y_98948)));
}
// height 136495
Value w16611(const Call& c) { (void)c;   const Value g_99045 = c.fn->held_()[0];   
return g_99045;
}
// move 138993
Value w16841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99957 = c[0]; 
Value S44_99958 = get(self, NM(846), SITE(147545)); Value K2_99959 = get(self, NM(1195), SITE(147546)); Value B14_99960 = get(self, NM(365), SITE(147547)); Value Z7_99961 = get(self, NM(867), SITE(147548)); Value wind_99962 = get(self, NM(578), SITE(147549));
{ double i_99963 = 0.0;
for (; ({ double t236293 = i_99963; less(Value(t236293), lengthOf(S44_99958, SITE(147550)), 0); }); (void)(i_99963 = (i_99963 + 9.0))) {
if (less(element(S44_99958, (i_99963 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t236298 = ({ const Value t236294 = S44_99958; const Value t236295 = Value((i_99963 + 5.0)); const Value t236296 = element(t236294, t236295); const Value t236297 = add(t236296, dt_99957); put(t236294, t236295, t236297); t236297; }); less(t236298, element(S44_99958, (i_99963 + 4.0)), 3); })) {
{
(void)({ const double t236299 = 0.0; put(S44_99958, Value((i_99963 + 4.0)), Value(t236299)); t236299; });
continue;
}
}
Value m3_99964 = ({ Value t236300 = G.SM_4566; element(t236300, element(S44_99958, (i_99963 + 6.0))); }); double d_99965 = std::exp(((-num(element(m3_99964, 5.0))) * num(dt_99957)));
(void)({ double t236302 = (i_99963 + 2.0); ({ const Value t236301 = add(wind_99962, Value(((num(element(S44_99958, (i_99963 + 2.0))) - num(wind_99962)) * d_99965))); put(S44_99958, Value(t236302), t236301); t236301; }); });
(void)({ double t236305 = (i_99963 + 3.0); ({ const double t236304 = ({ double t236303 = (num(element(S44_99958, (i_99963 + 3.0))) * d_99965); (t236303 + (num(element(m3_99964, 4.0)) * num(dt_99957))); }); put(S44_99958, Value(t236305), Value(t236304)); t236304; }); });
(void)({ const Value t236306 = S44_99958; const Value t236307 = Value(i_99963); const Value t236308 = element(t236306, t236307); const Value t236309 = add(t236308, Value((num(element(S44_99958, (i_99963 + 2.0))) * num(dt_99957)))); put(t236306, t236307, t236309); t236309; });
(void)({ double t236312 = (i_99963 + 1.0); ({ const double t236311 = Jmax(0.03, num(({ Value t236310 = element(S44_99958, (i_99963 + 1.0)); add(t236310, Value((num(element(S44_99958, (i_99963 + 3.0))) * num(dt_99957)))); }))); put(S44_99958, Value(t236312), Value(t236311)); t236311; }); });
}
}
} }
{ double i_99966 = 0.0;
for (; ({ double t236314 = i_99966; less(Value(t236314), lengthOf(K2_99959, SITE(147551)), 0); }); (void)(i_99966 = (i_99966 + 6.0))) {
if (less(element(K2_99959, (i_99966 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t236315 = K2_99959; const Value t236316 = Value((i_99966 + 4.0)); const Value t236317 = element(t236315, t236316); const double t236318 = (num(t236317) - num(dt_99957)); put(t236315, t236316, Value(t236318)); t236318; });
{
double q2_99967 = std::exp(((-1.6) * num(dt_99957)));
(void)({ const Value t236319 = K2_99959; const Value t236320 = Value((i_99966 + 2.0)); const Value t236321 = element(t236319, t236320); const double t236322 = (num(t236321) * q2_99967); put(t236319, t236320, Value(t236322)); t236322; });
(void)({ double t236325 = (i_99966 + 3.0); ({ const double t236324 = ({ double t236323 = (num(element(K2_99959, (i_99966 + 3.0))) * q2_99967); (t236323 - (G.G14_4559 * num(dt_99957))); }); put(K2_99959, Value(t236325), Value(t236324)); t236324; }); });
}
(void)({ const Value t236326 = K2_99959; const Value t236327 = Value(i_99966); const Value t236328 = element(t236326, t236327); const Value t236329 = add(t236328, Value((num(element(K2_99959, (i_99966 + 2.0))) * num(dt_99957)))); put(t236326, t236327, t236329); t236329; });
(void)({ const Value t236330 = K2_99959; const Value t236331 = Value((i_99966 + 1.0)); const Value t236332 = element(t236330, t236331); const Value t236333 = add(t236332, Value((num(element(K2_99959, (i_99966 + 3.0))) * num(dt_99957)))); put(t236330, t236331, t236333); t236333; });
if (less(element(K2_99959, (i_99966 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t236334 = 0.0; put(K2_99959, Value((i_99966 + 1.0)), Value(t236334)); t236334; });
(void)({ const Value t236335 = K2_99959; const Value t236336 = Value((i_99966 + 3.0)); const Value t236337 = element(t236335, t236336); const double t236338 = (num(t236337) * (-0.35)); put(t236335, t236336, Value(t236338)); t236338; });
(void)({ const Value t236339 = K2_99959; const Value t236340 = Value((i_99966 + 2.0)); const Value t236341 = element(t236339, t236340); const double t236342 = (num(t236341) * 0.7); put(t236339, t236340, Value(t236342)); t236342; });
}
}
}
}
} }
{ double i_99968 = 0.0;
for (; ({ double t236344 = i_99968; less(Value(t236344), lengthOf(B14_99960, SITE(147552)), 0); }); (void)(i_99968 = (i_99968 + 11.0))) {
if ((less(element(B14_99960, (i_99968 + 9.0)), Value(0.0), 1) && less(element(B14_99960, (i_99968 + 9.0)), Value(3.0), 0))) {
{
{
double j_99978 = ((i_99968 / 11.0) * 3.0);
(void)({ const Value t236345 = Z7_99961; const Value t236346 = Value(j_99978); const Value t236347 = element(t236345, t236346); const Value t236348 = add(t236347, Value((num(element(Z7_99961, (j_99978 + 1.0))) * num(dt_99957)))); put(t236345, t236346, t236348); t236348; });
if (equal(element(B14_99960, (i_99968 + 3.0)), Value(0.0))) {
(void)({ const Value t236349 = Z7_99961; const Value t236350 = Value((j_99978 + 1.0)); const Value t236351 = element(t236349, t236350); const double t236352 = (num(t236351) * std::exp(((-num(dt_99957)) * 4.0))); put(t236349, t236350, Value(t236352)); t236352; });
}
}
Value ty_99969 = element(B14_99960, (i_99968 + 8.0)); bool cap5_99970 = ((equal(ty_99969, get(G.BIT_4571, NM(440), SITE(147553))) || equal(ty_99969, get(G.BIT_4571, NM(38), SITE(147554)))) || equal(ty_99969, get(G.BIT_4571, NM(150), SITE(147555)))); bool round14_99971 = (cap5_99970 || equal(ty_99969, get(G.BIT_4571, NM(979), SITE(147556))));
if (equal(element(B14_99960, (i_99968 + 9.0)), Value(2.0))) {
{
(void)({ const Value t236353 = B14_99960; const Value t236354 = Value((i_99968 + 10.0)); const Value t236355 = element(t236353, t236354); const Value t236356 = add(t236355, dt_99957); put(t236353, t236354, t236356); t236356; });
double left_99979 = (2.3 - num(element(B14_99960, (i_99968 + 10.0))));
(void)({ const Value t236357 = B14_99960; const Value t236358 = Value(i_99968); const Value t236359 = element(t236357, t236358); const Value t236360 = add(t236359, Value((num(element(B14_99960, (i_99968 + 2.0))) * num(dt_99957)))); put(t236357, t236358, t236360); t236360; });
(void)({ const Value t236361 = B14_99960; const Value t236362 = Value((i_99968 + 2.0)); const Value t236363 = element(t236361, t236362); const double t236364 = (num(t236363) * std::exp(((-num(dt_99957)) * 2.2))); put(t236361, t236362, Value(t236364)); t236364; });
if ((left_99979 < 0.02)) {
{
(void)({ const double t236365 = 3.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236365)); t236365; });
(void)({ const double t236366 = 0.03; put(B14_99960, Value((i_99968 + 1.0)), Value(t236366)); t236366; });
}
} else {
(void)({ const Value t236367 = B14_99960; const Value t236368 = Value((i_99968 + 4.0)); const Value t236369 = element(t236367, t236368); const Value t236370 = add(t236369, Value((((5.2 * Jpow((left_99979 / 2.3), (-0.42))) * G.TAU58_4558) * num(dt_99957)))); put(t236367, t236368, t236370); t236370; });
}
continue;
}
}
double air_99972 = (((equal(ty_99969, get(G.BIT_4571, NM(1266), SITE(147557))) || equal(ty_99969, get(G.BIT_4571, NM(3446), SITE(147558)))) || equal(ty_99969, get(G.BIT_4571, NM(390), SITE(147559)))) ? 0.5 : 0.08); double V5_99973 = ({ Value t236371 = element(B14_99960, (i_99968 + 2.0)); Jhypot(num(t236371), num(element(B14_99960, (i_99968 + 3.0)))); }); double dr_99974 = std::exp(((((-air_99972) * V5_99973) * num(dt_99957)) * 0.12));
(void)({ const Value t236372 = B14_99960; const Value t236373 = Value((i_99968 + 2.0)); const Value t236374 = element(t236372, t236373); const double t236375 = (num(t236374) * dr_99974); put(t236372, t236373, Value(t236375)); t236375; });
(void)({ double t236378 = (i_99968 + 3.0); ({ const double t236377 = ({ double t236376 = (num(element(B14_99960, (i_99968 + 3.0))) * dr_99974); (t236376 - (G.G14_4559 * num(dt_99957))); }); put(B14_99960, Value(t236378), Value(t236377)); t236377; }); });
(void)({ const Value t236379 = B14_99960; const Value t236380 = Value(i_99968); const Value t236381 = element(t236379, t236380); const Value t236382 = add(t236381, Value((num(element(B14_99960, (i_99968 + 2.0))) * num(dt_99957)))); put(t236379, t236380, t236382); t236382; });
if (truthy(({ const Value t236386 = ({ const Value t236385 = get(self, NM(1082), SITE(147560)); !truthy(t236385) ? t236385 : Value(({ Value t236384 = element(B14_99960, i_99968); less(t236384, Value((num(({ const Value t236383 = get(self, NM(3447), SITE(147561)); !t236383.none() ? t236383 : Value((num(get(get(self, NM(3448), SITE(147562)), NM(394), SITE(147563))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t236386) ? t236386 : Value(less(element(B14_99960, (i_99968 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t236387 = B14_99960; const Value t236388 = Value((i_99968 + 2.0)); const Value t236389 = element(t236387, t236388); const double t236390 = (num(t236389) * (-0.25)); put(t236387, t236388, Value(t236390)); t236390; });
}
(void)({ const Value t236391 = B14_99960; const Value t236392 = Value((i_99968 + 1.0)); const Value t236393 = element(t236391, t236392); const Value t236394 = add(t236393, Value((num(element(B14_99960, (i_99968 + 3.0))) * num(dt_99957)))); put(t236391, t236392, t236394); t236394; });
(void)({ const Value t236395 = B14_99960; const Value t236396 = Value((i_99968 + 4.0)); const Value t236397 = element(t236395, t236396); const Value t236398 = add(t236397, Value((num(element(B14_99960, (i_99968 + 5.0))) * num(dt_99957)))); put(t236395, t236396, t236398); t236398; });
Value low9_99975 = (round14_99971 ? element(B14_99960, (i_99968 + 6.0)) : Value(Jmax(0.015, ({ double t236400 = (({ double t236399 = std::fabs(std::sin(num(element(B14_99960, (i_99968 + 4.0))))); (t236399 * num(element(B14_99960, (i_99968 + 6.0)))); }) * 0.5); (t236400 + (num(element(B14_99960, (i_99968 + 7.0))) * 0.5)); }))));
if (less(element(B14_99960, (i_99968 + 1.0)), low9_99975, 3)) {
continue;
}
(void)({ const Value t236401 = low9_99975; put(B14_99960, Value((i_99968 + 1.0)), t236401); t236401; });
Value vy_99976 = element(B14_99960, (i_99968 + 3.0));
if (less(vy_99976, Value((-0.35)), 0)) {
{
(void)({ double t236404 = (i_99968 + 3.0); ({ const double t236403 = ({ double t236402 = (-num(vy_99976)); (t236402 * num(element(G.BOUNCE_4572, ty_99969))); }); put(B14_99960, Value(t236404), Value(t236403)); t236403; }); });
(void)({ const Value t236405 = B14_99960; const Value t236406 = Value((i_99968 + 2.0)); const Value t236407 = element(t236405, t236406); const double t236408 = (num(t236407) * (1.0 - (num(element(G.GRIP_4573, ty_99969)) * 0.4))); put(t236405, t236406, Value(t236408)); t236408; });
(void)({ double t236412 = (i_99968 + 5.0); ({ const double t236411 = (round14_99971 ? ({ double t236409 = (-num(element(B14_99960, (i_99968 + 2.0)))); (t236409 / num(element(B14_99960, (i_99968 + 6.0)))); }) : ({ double t236410 = (num(element(B14_99960, (i_99968 + 5.0))) * 0.6); (t236410 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_99960, Value(t236412), Value(t236411)); t236411; }); });
continue;
}
}
(void)({ const double t236413 = 0.0; put(B14_99960, Value((i_99968 + 3.0)), Value(t236413)); t236413; });
double f3_99977 = (({ double t236415 = ({ Value t236414 = element(G.GRIP_4573, ty_99969); (num(t236414) * G.G14_4559); }); (t236415 * (cap5_99970 ? 0.35 : (equal(ty_99969, get(G.BIT_4571, NM(979), SITE(147564))) ? 0.4 : 1.0))); }) * num(dt_99957));
(void)({ double t236418 = (i_99968 + 2.0); ({ const double t236417 = ((std::fabs(num(element(B14_99960, (i_99968 + 2.0)))) <= f3_99977) ? 0.0 : ({ Value t236416 = element(B14_99960, (i_99968 + 2.0)); (num(t236416) - (Jsign(num(element(B14_99960, (i_99968 + 2.0)))) * f3_99977)); })); put(B14_99960, Value(t236418), Value(t236417)); t236417; }); });
if (round14_99971) {
(void)({ double t236421 = (i_99968 + 5.0); ({ const double t236420 = ({ double t236419 = (-num(element(B14_99960, (i_99968 + 2.0)))); (t236419 / num(element(B14_99960, (i_99968 + 6.0)))); }); put(B14_99960, Value(t236421), Value(t236420)); t236420; }); });
} else {
{
double flat12_99980 = (Jround((num(element(B14_99960, (i_99968 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t236422 = B14_99960; const Value t236423 = Value((i_99968 + 4.0)); const Value t236424 = element(t236422, t236423); const Value t236425 = add(t236424, Value(({ double t236426 = (flat12_99980 - num(element(B14_99960, (i_99968 + 4.0)))); (t236426 * Jmin(1.0, (num(dt_99957) * 14.0))); }))); put(t236422, t236423, t236425); t236425; });
(void)({ const Value t236427 = B14_99960; const Value t236428 = Value((i_99968 + 5.0)); const Value t236429 = element(t236427, t236428); const double t236430 = (num(t236429) * std::exp(((-num(dt_99957)) * 12.0))); put(t236427, t236428, Value(t236430)); t236430; });
}
}
if (cap5_99970) {
{
if (((!truthy(get(self, NM(2195), SITE(147565))) || less(get(get(self, NM(2195), SITE(147566)), NM(174), SITE(147567)), Value(0.9), 1)) && (std::fabs(num(element(B14_99960, (i_99968 + 2.0)))) < 0.45))) {
{
(void)({ const double t236431 = 2.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236431)); t236431; });
(void)({ const double t236432 = 0.0; put(B14_99960, Value((i_99968 + 10.0)), Value(t236432)); t236432; });
(void)({ const double t236433 = 0.0; put(B14_99960, Value((i_99968 + 4.0)), Value(t236433)); t236433; });
}
}
}
} else {
if ((equal(element(B14_99960, (i_99968 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_99960, (i_99968 + 5.0)))) < 0.2))) {
{
(void)({ const double t236434 = 3.0; put(B14_99960, Value((i_99968 + 9.0)), Value(t236434)); t236434; });
if (!round14_99971) {
{
(void)({ double t236436 = (i_99968 + 4.0); ({ const double t236435 = (Jround((num(element(B14_99960, (i_99968 + 4.0))) / M_PI)) * M_PI); put(B14_99960, Value(t236436), Value(t236435)); t236435; }); });
(void)({ double t236438 = (i_99968 + 1.0); ({ const double t236437 = (num(element(B14_99960, (i_99968 + 7.0))) * 0.5); put(B14_99960, Value(t236438), Value(t236437)); t236437; }); });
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
// function 139809
Value w16859(const Call& c) { (void)c;   const Value m3_100048 = c.fn->held_()[0]; const Value a2_100049 = c.fn->held_()[1]; const Value b_100050 = c.fn->held_()[2];  Value q2_100054 = c[0]; 
return Value((less(({ Value t236701 = get(m3_100048, NM(103), SITE(147795)); add(t236701, element(q2_100054, 0.0)); }), a2_100049, 3) && less(({ Value t236702 = get(m3_100048, NM(103), SITE(147796)); add(t236702, element(q2_100054, 0.0)); }), b_100050, 0)));
}
// function 141801
Value w17045(const Call& c) { (void)c;   const Value at19_100742 = c.fn->held_()[0]; const Value oy_100720 = c.fn->held_()[1];  Value p_100984 = c[0]; Value o_100985 = c[1]; Value h4_100986 = c[2]; Value along4_100987 = c[3]; 
Value q2_100988 = f17000(p_100984, o_100985, h4_100986, oy_100720);
return listed({({ Value t238695 = element(q2_100988, 0.0); add(t238695, Value((num(get(p_100984, NM(126), SITE(149484))) * num(along4_100987)))); }), element(q2_100988, 1.0), Value(({ Value t238696 = element(q2_100988, 2.0); (num(t238696) - (num(get(p_100984, NM(186), SITE(149485))) * num(along4_100987))); }))});
}
// foot8 142887
Value f17217(Value X_102004, Value o_102005, double dx_102006, Value dy_102007, Value F6_101973, Value land2_101979) { 
double r4_102008 = 0.0; Value h4_102009 = F6_101973;
{ double e_102010 = 0.0;
for (; (e_102010 < 3.0); (e_102010 = (e_102010 + 1.0))) {
{
(void)(h4_102009 = Value(({ double t240771 = (num(F6_101973) - 0.05); Jmin(t240771, num(({ const Value t240770[] = {add(X_102004, Value((dx_102006 * r4_102008))), add(o_102005, Value((num(dy_102007) * r4_102008)))}; call(land2_101979, undefined, t240770, uint32_t(2)); }))); })));
(void)(r4_102008 = f17211(Jmax(0.0, (num(F6_101973) - num(h4_102009)))));
}
} }
return listed({add(X_102004, Value((dx_102006 * r4_102008))), add(o_102005, Value((num(dy_102007) * r4_102008))), Value((num(h4_102009) - 0.15))});
}
// function 144050
Value w17327(const Call& c) { (void)c;   const Value s2_102610 = c.fn->held_()[0];  Value i_102611 = c[0]; 
return ({ const Value t242219[] = {({ const Value t242220 = s2_102610; ({ const Value t242221[] = {i_102611, add(i_102611, Value(2.0))}; invoke(t242220, NM(74), SITE(153012), t242221, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153011)), undefined, t242219, uint32_t(2)); });
}
// key7 145105
Value f17348(Value p_102684) { 
return ({ const Value t242339 = ({ const Value t242337 = p_102684; ({ const Value t242338[] = {Value(function(w17349, "", 1, {}, 2))}; invoke(t242337, NM(16), SITE(153082), t242338, uint32_t(1)); }); }); invoke(t242339, NM(17), SITE(153083), nullptr, uint32_t(0)); });
}
// function 145105
Value w17349(const Call& c) { (void)c;     Value v_102685 = c[0]; 
return Value(Jround((num(v_102685) * 20.0)));
}
// function 145176
Value w17380(const Call& c) { (void)c;   const double k_102804 = num(c.fn->held_()[0]); const Value z_102803 = c.fn->held_()[1]; const Value d_102793 = c.fn->held_()[2]; const double C7_102794 = num(c.fn->held_()[3]); const double S44_102795 = num(c.fn->held_()[4]);  const Value t242512 = listOf(c[0]); Value a3_102805 = element(t242512, 0.0); Value b2_102806 = element(t242512, 1.0); 
return ({ double t242513 = (num(a3_102805) * k_102804); f17378(t242513, (less(b2_102806, Value(0.0), 0) ? b2_102806 : Value((num(b2_102806) * k_102804))), z_102803, d_102793, C7_102794, S44_102795); });
}
// Ride 145931
Value w17466(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5109;
}
// function 146302
Value w17515(const Call& c) { (void)c;     Value v_103351 = c[0]; 
return Value((num(v_103351) / 255.0));
}
// draw 148809
Value w17690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104476 = c[0]; Value box11_104477 = c[1]; Value st6_104478 = c[2]; 
const Value t246690 = box11_104477; needObject(t246690); Value w_104479 = get(t246690, NM(4), SITE(156789)); Value h0_104480 = get(box11_104477, NM(140), SITE(156790)); Value h4_104481 = add(h0_104480, ({ const Value t246691 = get(box11_104477, NM(394), SITE(156791)); truthy(t246691) ? t246691 : Value(0.0); })); Value s2_104482 = get(st6_104478, NM(103), SITE(156792)); Value gl_104483 = get(self, NM(522), SITE(156793)); Value g_104484 = get(gl_104483, NM(127), SITE(156794)); Value T6_104485 = get(self, NM(1556), SITE(156795)); Value W9_104486 = get(self, NM(4), SITE(156796)); Value time_104487 = ({ const Value t246692 = get(st6_104478, NM(502), SITE(156797)); truthy(t246692) ? t246692 : Value(0.0); }); Value dt_104488 = ({ const Value t246693[] = {Value((num(time_104487) - num(get(self, NM(1286), SITE(156798))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246693, uint32_t(3)); });
(void)({ const Value t246694 = time_104487; set(self, NM(1286), t246694, SITE(156799)); t246694; });
if (truthy(({ const Value t246695 = gl_104483; invoke(t246695, NM(441), SITE(156800), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104489 = (std::fabs((num(s2_104482) - num(({ const Value t246696 = get(self, NM(1305), SITE(156801)); !t246696.none() ? t246696 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t246697 = s2_104482; set(self, NM(1305), t246697, SITE(156802)); t246697; });
if (less(time_104487, Value((num(({ const Value t246698 = get(self, NM(446), SITE(156803)); !t246698.none() ? t246698 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t246699(({ const Value t246700[] = {self}; call(G.sc0_4947, undefined, t246700, uint32_t(1)); })); t246699.next();) { Value q2_104554 = t246699.now();
{
(void)({ const double t246701 = (-9.0); set(q2_104554, NM(1316), Value(t246701), SITE(156804)); t246701; });
if (truthy(get(q2_104554, NM(1135), SITE(156805)))) {
(void)({ const double t246702 = (-9.0); set(q2_104554, NM(1135), Value(t246702), SITE(156806)); t246702; });
}
}
}
}
(void)({ const Value t246703 = time_104487; set(self, NM(446), t246703, SITE(156807)); t246703; });
if (truthy(({ const Value t246707 = ({ const Value t246706 = ({ const Value t246704 = T6_104485; ({ const Value t246705[] = {s2_104482}; invoke(t246704, NM(450), SITE(156808), t246705, uint32_t(1)); }); }); truthy(t246706) ? t246706 : Value(jumped_104489); }); truthy(t246707) ? t246707 : Value(!truthy(get(get(self, NM(173), SITE(156809)), NM(1973), SITE(156810)))); }))) {
{
({ const Value t246708 = get(self, NM(173), SITE(156811)); const Value t246710 = get(t246708, NM(1973), SITE(156812)); const double t246711 = (num(t246710) + 1.0); set(t246708, NM(1973), Value(t246711), SITE(156813)); t246711; });
(void)({ const Value t246712 = get(self, NM(173), SITE(156814)); invoke(t246712, NM(530), SITE(156815), nullptr, uint32_t(0)); });
(void)({ const Value t246713 = listed({get(get(self, NM(173), SITE(156816)), NM(1973), SITE(156817)), get(T6_104485, NM(486), SITE(156818))}); set(self, NM(2343), t246713, SITE(156819)); t246713; });
(void)({ const Value t246714 = get(self, NM(602), SITE(156820)); invoke(t246714, NM(2649), SITE(156821), nullptr, uint32_t(0)); });
(void)({ const Value t246715 = null; set(self, NM(847), t246715, SITE(156822)); t246715; });
}
}
bool cock_104490 = equal(get(st6_104478, NM(287), SITE(156823)), TX(13995)); bool hood_104491 = equal(get(st6_104478, NM(287), SITE(156824)), TX(2591)); bool in__104492 = (cock_104490 || hood_104491);
if (truthy(({ const Value t246716 = get(st6_104478, NM(1015), SITE(156825)); !truthy(t246716) ? t246716 : Value(!truthy(get(st6_104478, NM(761), SITE(156826)))); }))) {
{
if ((!truthy(get(self, NM(1195), SITE(156827))) || jumped_104489)) {
(void)({ const Value t246717 = self; ({ const Value t246718[] = {({ Obj* t246719 = object(2); copyInto(t246719, st6_104478); t246719->put(NM(81), Value(0.5)); Value{t246719}; }), get(({ const Value t246720 = T6_104485; ({ const Value t246721[] = {s2_104482, Value(object())}; invoke(t246720, NM(81), SITE(156828), t246721, uint32_t(2)); }); }), NM(60), SITE(156829))}; invoke(t246717, NM(3629), SITE(156830), t246718, uint32_t(2)); }); });
}
(void)({ const Value t246722 = get(self, NM(1186), SITE(156831)); ({ const Value t246723[] = {self, get(self, NM(1195), SITE(156832)), st6_104478}; invoke(t246722, NM(681), SITE(156833), t246723, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(156834)), NM(482), SITE(156835)))) {
(void)({ const Value t246724 = get(self, NM(1525), SITE(156836)); ({ const Value t246725[] = {self, get(self, NM(1195), SITE(156837)), st6_104478}; invoke(t246724, NM(681), SITE(156838), t246725, uint32_t(3)); }); });
}
}
}
Box* hd_104493 = box(({ const bool t246729 = hood_104491; !t246729 ? Value(t246729) : ({ Value t246727; t246727 = get(({ const Value t246728 = get(get(self, NM(1186), SITE(156839)), NM(1062), SITE(156840)); if (t246728.none()) goto L246726; get(t246728, NM(124), SITE(156841)); }), NM(164), SITE(156842)); L246726: t246727; }); }));
if (truthy(({ Value t246731; t246731 = ({ const Value t246732 = hd_104493->v; if (t246732.none()) goto L246730; get(t246732, NM(688), SITE(156843)); }); L246730: t246731; }))) {
{
Value q2_104555 = ({ const Value t246733[] = {hd_104493->v, Value((({ double t246736 = (num(h4_104481) - (num(({ const Value t246734 = get(st6_104478, NM(3630), SITE(156844)); !t246734.none() ? t246734 : Value((less(w_104479, h0_104480, 1) ? 0.36 : 0.4)); })) * num(h0_104480))); (t246736 / (num(({ const Value t246735 = get(st6_104478, NM(116), SITE(156845)); !t246735.none() ? t246735 : Value((less(w_104479, h0_104480, 1) ? (num(h0_104480) * 0.86) : (num(w_104479) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4754, undefined, t246733, uint32_t(2)); });
(void)(hd_104493->v = made(SHAPE(772), {element(q2_104555, 0.0), Value((num(element(q2_104555, 1.0)) - 0.34))}));
}
}
Value back6_104494 = (cock_104490 ? Value((-0.1)) : (hood_104491 ? (truthy(hd_104493->v) ? get(hd_104493->v, NM(493), SITE(156846)) : Value((-1.0))) : ({ double t246740 = ({ double t246738 = (6.4 + (truthy(get(T6_104485, NM(1746), SITE(156847))) ? 1.35 : 0.0)); (t246738 - (0.9 * num(({ const Value t246737 = get(st6_104478, NM(450), SITE(156848)); truthy(t246737) ? t246737 : Value(0.0); })))); }); add(Value(t246740), ({ const Value t246739 = get(st6_104478, NM(158), SITE(156849)); truthy(t246739) ? t246739 : Value(0.0); })); }))); Value side8_104495 = ({ Value t246748 = (truthy(get(st6_104478, NM(1015), SITE(156853))) ? get(get(self, NM(1186), SITE(156850)), NM(271), SITE(156851)) : ({ const Value t246741 = get(st6_104478, NM(271), SITE(156852)); truthy(t246741) ? t246741 : Value(0.0); })); add(t246748, (cock_104490 ? Value(({ Value t246743 = ({ const Value t246742 = get(st6_104478, NM(801), SITE(156854)); truthy(t246742) ? t246742 : Value(0.0); }); (num(t246743) * (truthy(get(self, NM(12), SITE(156855))) ? (-1.0) : 1.0)); })) : ({ const Value t246747 = ({ Value t246745; t246745 = ({ const Value t246746 = hd_104493->v; if (t246746.none()) goto L246744; get(t246746, NM(7), SITE(156856)); }); L246744: t246745; }); truthy(t246747) ? t246747 : Value(0.0); }))); }); Value me_104496 = ({ const Value t246749 = T6_104485; ({ const Value t246750[] = {s2_104482, Value(object())}; invoke(t246749, NM(81), SITE(156857), t246750, uint32_t(2)); }); }); Value at19_104497 = ({ const Value t246751 = T6_104485; ({ const Value t246752[] = {Value((num(s2_104482) - num(back6_104494))), Value(object())}; invoke(t246751, NM(81), SITE(156858), t246752, uint32_t(2)); }); }); Value ahead3_104498 = ({ const Value t246753 = T6_104485; ({ const Value t246754[] = {add(s2_104482, Value(28.0)), Value(object())}; invoke(t246753, NM(81), SITE(156859), t246754, uint32_t(2)); }); }); Value up6_104499 = (cock_104490 ? ({ const Value t246755 = get(st6_104478, NM(227), SITE(156860)); truthy(t246755) ? t246755 : Value(1.12); }) : (hood_104491 ? ({ const Value t246756 = get(st6_104478, NM(3631), SITE(156861)); truthy(t246756) ? t246756 : (truthy(hd_104493->v) ? add(get(hd_104493->v, NM(8), SITE(156862)), Value(0.34)) : Value(0.62)); }) : ({ double t246758 = (2.35 + (truthy(get(T6_104485, NM(1746), SITE(156863))) ? 0.5 : 0.0)); add(Value(t246758), ({ const Value t246757 = get(st6_104478, NM(882), SITE(156864)); truthy(t246757) ? t246757 : Value(0.0); })); }))); double gr_104500 = (({ Value t246763 = ({ const Value t246759 = W9_104486; ({ const Value t246760[] = {add(s2_104482, Value(40.0))}; invoke(t246759, NM(42), SITE(156865), t246760, uint32_t(1)); }); }); (num(t246763) - num(({ const Value t246761 = W9_104486; ({ const Value t246762[] = {Value((num(s2_104482) - 6.0))}; invoke(t246761, NM(42), SITE(156866), t246762, uint32_t(1)); }); }))); }) / 46.0); Value want_104501 = (truthy(get(T6_104485, NM(1746), SITE(156875))) ? ({ Value t246766 = get(me_104496, NM(60), SITE(156867)); add(t246766, ({ const Value t246764 = self; ({ const Value t246765[] = {me_104496, s2_104482, st6_104478, dt_104488, Value(jumped_104489), Value(in__104492), Value(cock_104490)}; invoke(t246764, NM(1138), SITE(156868), t246765, uint32_t(7)); }); })); }) : (in__104492 ? ({ Value t246767 = get(me_104496, NM(60), SITE(156869)); add(t246767, Value((truthy(get(st6_104478, NM(1015), SITE(156872))) ? (num(get(get(self, NM(1186), SITE(156870)), NM(639), SITE(156871))) * 0.5) : 0.0))); }) : ({ const Value t246768[] = {get(me_104496, NM(60), SITE(156873)), get(ahead3_104498, NM(60), SITE(156874)), Value(0.6)}; call(G.mix3_265, undefined, t246768, uint32_t(3)); })));
(void)({ const Value t246772 = (({ Value t246771 = get(st6_104478, NM(3632), SITE(156880)); !equal(t246771, ({ 0.0; undefined; })); }) ? get(st6_104478, NM(3632), SITE(156876)) : (equal(get(self, NM(847), SITE(156879)), null) ? want_104501 : ({ Value t246770 = get(self, NM(847), SITE(156877)); add(t246770, Value(({ double t246769 = (num(want_104501) - num(get(self, NM(847), SITE(156878)))); (t246769 * (1.0 - std::exp(((-num(dt_104488)) * (in__104492 ? 9.0 : 5.0))))); }))); }))); set(self, NM(847), t246772, SITE(156881)); t246772; });
(void)({ const Value t246776 = ((({ Value t246775 = get(self, NM(1228), SITE(156884)); equal(t246775, ({ 0.0; undefined; })); }) || jumped_104489) ? Value(gr_104500) : ({ Value t246774 = get(self, NM(1228), SITE(156882)); add(t246774, Value(({ double t246773 = (gr_104500 - num(get(self, NM(1228), SITE(156883)))); (t246773 * (1.0 - std::exp(((-num(dt_104488)) * 3.0)))); }))); })); set(self, NM(1228), t246776, SITE(156885)); t246776; });
Value yard3_104502 = (truthy(get(st6_104478, NM(1015), SITE(156887))) ? ({ const Value t246777 = get(st6_104478, NM(442), SITE(156886)); truthy(t246777) ? t246777 : Value(0.0); }) : Value(0.0)); Value off3_104503 = (in__104492 ? side8_104495 : Value(({ double t246778 = ((num(side8_104495) - num(yard3_104502)) * 0.82); (t246778 + (num(yard3_104502) * 1.05)); }))); Value eye5_104504 = ({ const Value t246787 = listed({({ Value t246779 = get(at19_104497, NM(7), SITE(156888)); add(t246779, Value((std::cos(num(get(at19_104497, NM(60), SITE(156889)))) * num(off3_104503)))); }), ({ Value t246785 = ({ Value t246783 = add(Value(({ Value t246781 = get(at19_104497, NM(8), SITE(156890)); Jmax(num(t246781), ({ Value t246780 = get(me_104496, NM(8), SITE(156891)); (num(t246780) - (gr_104500 * num(back6_104494))); })); })), up6_104499); add(t246783, ({ const Value t246782 = get(st6_104478, NM(514), SITE(156892)); truthy(t246782) ? t246782 : Value(0.0); })); }); add(t246785, (truthy(get(st6_104478, NM(1015), SITE(156901))) ? (in__104492 ? ({ Value t246784 = get(get(self, NM(1186), SITE(156893)), NM(3607), SITE(156894)); add(t246784, get(get(get(self, NM(1186), SITE(156895)), NM(3179), SITE(156896)), NM(801), SITE(156897))); }) : Value((num(get(get(get(self, NM(1186), SITE(156898)), NM(3179), SITE(156899)), NM(882), SITE(156900))) * 0.2))) : Value(0.0))); }), ({ Value t246786 = get(at19_104497, NM(493), SITE(156902)); add(t246786, Value((std::sin(num(get(at19_104497, NM(60), SITE(156903)))) * num(off3_104503)))); })}); set(self, NM(287), t246787, SITE(156904)); t246787; }); Value J4_104505 = ({ const Value t246790 = ({ const Value t246788 = self; ({ const Value t246789[] = {st6_104478, Value(cock_104490), Value(hood_104491), back6_104494, off3_104503, up6_104499}; invoke(t246788, NM(256), SITE(156905), t246789, uint32_t(6)); }); }); set(self, NM(3179), t246790, SITE(156906)); t246790; }); const Value t246791 = listOf(eye5_104504); Value ex_104506 = element(t246791, 0.0); Value ey_104507 = element(t246791, 1.0); Value ez_104508 = element(t246791, 2.0); Value pitch_104509 = ({ Value t246796 = ({ double t246795 = (std::atan(num(get(self, NM(1228), SITE(156907)))) * 0.9); add(Value(t246795), (truthy(({ const bool t246794 = in__104492; !t246794 ? Value(t246794) : get(st6_104478, NM(1015), SITE(156915)); })) ? ({ double t246793 = (num(({ Value t246792 = get(get(self, NM(1186), SITE(156908)), NM(849), SITE(156909)); add(t246792, get(get(self, NM(1186), SITE(156910)), NM(1058), SITE(156911))); })) * 0.7); add(Value(t246793), get(get(get(self, NM(1186), SITE(156912)), NM(3179), SITE(156913)), NM(255), SITE(156914))); }) : Value(0.0))); }); add(t246796, (truthy(J4_104505) ? get(J4_104505, NM(380), SITE(156916)) : Value(0.0))); }); double hy2_104510 = (num(({ const Value t246797 = get(st6_104478, NM(3630), SITE(156917)); !t246797.none() ? t246797 : Value((less(w_104479, h0_104480, 1) ? 0.36 : 0.4)); })) * num(h0_104480)); Value f3_104511 = ({ const Value t246803 = get(st6_104478, NM(116), SITE(156918)); !t246803.none() ? t246803 : Value(({ double t246802 = ({ double t246800 = (less(w_104479, h0_104480, 1) ? (num(h0_104480) * 0.86) : (num(w_104479) * 0.76)); (t246800 * (1.0 - (0.15 * num(({ const Value t246798[] = {Value(std::fabs(num(({ const Value t246799 = get(st6_104478, NM(296), SITE(156919)); truthy(t246799) ? t246799 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t246798, uint32_t(3)); }))))); }); (t246802 * (1.0 + (0.28 * num(({ const Value t246801 = get(st6_104478, NM(450), SITE(156920)); truthy(t246801) ? t246801 : Value(0.0); }))))); })); }); Value yaw_104512 = ({ Value t246804 = get(self, NM(847), SITE(156921)); add(t246804, (truthy(J4_104505) ? get(J4_104505, NM(847), SITE(156922)) : Value(0.0))); });
(void)({ const Value t246805 = listed({Value(std::sin(num(yaw_104512))), Value(0.0), Value((-std::cos(num(yaw_104512))))}); set(self, NM(1822), t246805, SITE(156923)); t246805; });
(void)({ const Value t246806 = listed({Value(std::cos(num(yaw_104512))), Value(0.0), Value(std::sin(num(yaw_104512)))}); set(self, NM(1591), t246806, SITE(156924)); t246806; });
if ((!truthy(get(self, NM(1195), SITE(156925))) || jumped_104489)) {
(void)({ const Value t246807 = self; ({ const Value t246808[] = {({ Obj* t246809 = object(2); copyInto(t246809, st6_104478); t246809->put(NM(81), Value(0.5)); Value{t246809}; }), yaw_104512}; invoke(t246807, NM(3629), SITE(156926), t246808, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(156927))), 2.0) == 0.0)) {
(void)({ const Value t246810 = self; ({ const Value t246811[] = {({ Obj* t246812 = object(2); copyInto(t246812, st6_104478); t246812->put(NM(81), Value(0.5)); Value{t246812}; }), yaw_104512}; invoke(t246810, NM(3629), SITE(156928), t246811, uint32_t(2)); }); });
}
Value K2_104513 = get(self, NM(1195), SITE(156929)); Value L5_104514 = get(K2_104513, NM(207), SITE(156930)); Value here3_104515 = get(K2_104513, NM(501), SITE(156931)); Value open__104516 = ({ const Value t246813 = get(K2_104513, NM(143), SITE(156932)); truthy(t246813) ? t246813 : here3_104515; }); double kin5_104517 = f60(W9_104486, s2_104482); Value tar__104518 = (truthy(get(self, NM(606), SITE(156937))) ? get(K2_104513, NM(613), SITE(156933)) : Value(({ double t246815 = (0.3 * num(get(K2_104513, NM(613), SITE(156934)))); Jmax(t246815, Jmin(1.0, num(({ const Value t246814 = get(open__104516, NM(1385), SITE(156935)); !t246814.none() ? t246814 : get(K2_104513, NM(613), SITE(156936)); })))); }))); Value visible_104519 = (truthy(get(here3_104515, NM(720), SITE(156941))) ? Value((1.0 / num(({ const Value t246816[] = {Value((1.0 / num(get(open__104516, NM(531), SITE(156938))))), Value((1.0 / num(get(here3_104515, NM(531), SITE(156939))))), Value(kin5_104517)}; call(G.mix3_265, undefined, t246816, uint32_t(3)); })))) : get(here3_104515, NM(531), SITE(156940))); Value wet__104520 = ({ const Value t246817 = get(open__104516, NM(754), SITE(156942)); truthy(t246817) ? t246817 : Value(0.0); });
({ const Value t246818 = self; const Value t246820 = get(t246818, NM(126), SITE(156943)); const double t246821 = (num(t246820) + 1.0); set(t246818, NM(126), Value(t246821), SITE(156944)); t246821; });
Value sc_104521 = get(self, NM(173), SITE(156945)); Value lit8_104522 = ({ const Value t246822[] = {({ const Value t246823 = L5_104514; ({ const Value t246824[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246823, NM(193), SITE(156946), t246824, uint32_t(1)); }); })}; call(G.unit4_4950, undefined, t246822, uint32_t(1)); });
if (truthy(({ const Value t246826 = ({ const Value t246825 = get(self, NM(2343), SITE(156947)); truthy(t246825) ? t246825 : Value((Jmod(num(get(self, NM(126), SITE(156948))), 6.0) == 1.0)); }); truthy(t246826) ? t246826 : get(st6_104478, NM(780), SITE(156949)); }))) {
{
Value q2_104556 = ({ const Value t246827 = self; ({ const Value t246828[] = {st6_104478}; invoke(t246827, NM(345), SITE(156950), t246828, uint32_t(1)); }); });
(void)({ const Value t246829 = sc_104521; ({ const Value t246830[] = {({ Obj* t246831 = object(8); copyInto(t246831, q2_104556); t246831->put(NM(502), time_104487); t246831->put(NM(613), get(K2_104513, NM(613), SITE(156951))); t246831->put(NM(614), get(K2_104513, NM(614), SITE(156952))); t246831->put(NM(440), get(K2_104513, NM(561), SITE(156953))); t246831->put(NM(66), lit8_104522); t246831->put(NM(65), get(L5_104514, NM(65), SITE(156954))); t246831->put(NM(2649), get(self, NM(2343), SITE(156955))); Value{t246831}; })}; invoke(t246829, NM(81), SITE(156956), t246830, uint32_t(1)); }); });
(void)({ const Value t246832 = null; set(self, NM(2343), t246832, SITE(156957)); t246832; });
}
}
Value dpr2_104523 = ({ const Value t246833 = get(st6_104478, NM(2811), SITE(156958)); truthy(t246833) ? t246833 : Value(Jmin(2.0, (num(get(get(c2_104476, NM(1618), SITE(156959)), NM(29), SITE(156960))) / Jmax(1.0, num(w_104479))))); }); double PW2_104524 = Jround((num(w_104479) * num(dpr2_104523))); double PH2_104525 = Jround((num(h4_104481) * num(dpr2_104523)));
if ((!equal(get(get(self, NM(872), SITE(156961)), NM(29), SITE(156962)), Value(PW2_104524)) || !equal(get(get(self, NM(872), SITE(156963)), NM(42), SITE(156964)), Value(PH2_104525)))) {
{
(void)({ const double t246834 = PW2_104524; set(get(self, NM(872), SITE(156965)), NM(29), Value(t246834), SITE(156966)); t246834; });
(void)({ const double t246835 = PH2_104525; set(get(self, NM(872), SITE(156967)), NM(42), Value(t246835), SITE(156968)); t246835; });
}
}
(void)({ const Value t246836 = g_104484; ({ const Value t246837[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246836, NM(3528), SITE(156969), t246837, uint32_t(4)); }); });
(void)({ const Value t246838 = get(self, NM(602), SITE(156970)); ({ const Value t246839[] = {w_104479, h4_104481, f3_104511, dpr2_104523}; invoke(t246838, NM(111), SITE(156971), t246839, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3633), SITE(156972))) || !truthy(element(get(get(self, NM(602), SITE(156973)), NM(152), SITE(156974)), 0.0))) || jumped_104489)) {
(void)({ const Value t246840 = get(self, NM(602), SITE(156975)); ({ const Value t246841[] = {({ Obj* t246842 = object(8); copyInto(t246842, st6_104478); t246842->put(NM(85), Value(4.5)); t246842->put(NM(533), get(open__104516, NM(533), SITE(156976))); t246842->put(NM(639), ({ const Value t246846 = ({ Value t246844; t246844 = ({ const Value t246845 = get(W9_104486, NM(693), SITE(156977)); if (t246845.none()) goto L246843; get(t246845, NM(3161), SITE(156978)); }); L246843: t246844; }); truthy(t246846) ? t246846 : Value(0.0); })); t246842->put(NM(2185), Value(!!truthy(({ Value t246848; t246848 = ({ const Value t246849 = get(W9_104486, NM(693), SITE(156979)); if (t246849.none()) goto L246847; get(t246849, NM(2967), SITE(156980)); }); L246847: t246848; })))); t246842->put(NM(125), ({ const Value t246853 = ({ Value t246851; t246851 = ({ const Value t246852 = get(W9_104486, NM(693), SITE(156981)); if (t246852.none()) goto L246850; get(t246852, NM(125), SITE(156982)); }); L246850: t246851; }); !t246853.none() ? t246853 : Value(1.0); })); t246842->put(NM(3540), Value(less(get(open__104516, NM(489), SITE(156983)), Value(0.05), 1))); t246842->put(NM(1292), ({ const Value t246857 = ({ Value t246855; t246855 = ({ const Value t246856 = get(W9_104486, NM(693), SITE(156984)); if (t246856.none()) goto L246854; get(t246856, NM(1292), SITE(156985)); }); L246854: t246855; }); truthy(t246857) ? t246857 : Value(0.0); })); Value{t246842}; }), yaw_104512, dt_104488}; invoke(t246840, NM(681), SITE(156986), t246841, uint32_t(3)); }); });
}
if (truthy(({ const Value t246858 = get(st6_104478, NM(1015), SITE(156987)); !truthy(t246858) ? t246858 : get(st6_104478, NM(1137), SITE(156988)); }))) {
(void)({ const Value t246859 = get(self, NM(173), SITE(156989)); ({ const Value t246860[] = {get(get(st6_104478, NM(1137), SITE(156990)), NM(221), SITE(156991)), get(get(st6_104478, NM(1137), SITE(156992)), NM(2431), SITE(156993))}; invoke(t246859, NM(1137), SITE(156994), t246860, uint32_t(2)); }); });
}
if (truthy(get(st6_104478, NM(780), SITE(156995)))) {
(void)({ const Value t246861 = self; ({ const Value t246862[] = {get(st6_104478, NM(780), SITE(156996))}; invoke(t246861, NM(2230), SITE(156997), t246862, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104478, NM(761), SITE(156998)))) {
(void)({ const Value t246863 = sc_104521; ({ const Value t246864[] = {Value((truthy(({ const bool t246865 = jumped_104489; t246865 ? Value(t246865) : get(self, NM(3633), SITE(156999)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3633), SITE(157000))) ? 11.0 : 5.0))}; invoke(t246863, NM(681), SITE(157001), t246864, uint32_t(3)); }); });
}
}
(void)({ const Value t246866 = null; set(gl_104483, NM(219), t246866, SITE(157002)); t246866; });
(void)({ const Value t246867 = get(self, NM(602), SITE(157003)); ({ const Value t246868[] = {gl_104483, get(sc_104521, NM(1434), SITE(157004)), get(st6_104478, NM(780), SITE(157005))}; invoke(t246867, NM(2634), SITE(157006), t246868, uint32_t(3)); }); });
(void)({ const Value t246869 = g_104484; ({ const Value t246870[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246869, NM(3528), SITE(157007), t246870, uint32_t(4)); }); });
if (jumped_104489) {
{
(void)({ const Value t246872 = ({ const Value t246871 = global(NM(218), SITE(157008)); invoke(t246871, NM(219), SITE(157009), nullptr, uint32_t(0)); }); set(self, NM(123), t246872, SITE(157010)); t246872; });
(void)({ const bool t246873 = true; set(self, NM(3633), Value(t246873), SITE(157011)); t246873; });
(void)({ const double t246874 = 0.0; set(self, NM(3634), Value(t246874), SITE(157012)); t246874; });
}
}
if (truthy(({ const bool t246884 = !truthy(get(st6_104478, NM(780), SITE(157013))); !t246884 ? Value(t246884) : ({ const bool t246883 = !truthy(({ const Value t246875 = sc_104521; ({ const Value t246876[] = {s2_104482, Value((truthy(get(self, NM(3633), SITE(157014))) ? 700.0 : 40.0))}; invoke(t246875, NM(280), SITE(157015), t246876, uint32_t(2)); }); })); t246883 ? Value(t246883) : ({ Value t246878; t246878 = ({ const Value t246879 = get(self, NM(606), SITE(157016)); if (t246879.none()) goto L246877; ({ const Value t246880[] = {s2_104482, Value(({ Value t246882 = ({ const Value t246881 = global(NM(218), SITE(157017)); invoke(t246881, NM(219), SITE(157018), nullptr, uint32_t(0)); }); (num(t246882) - num(get(self, NM(123), SITE(157019)))); }))}; invoke(t246879, NM(1713), SITE(157020), t246880, uint32_t(2)); }); }); L246877: t246878; }); }); }))) {
return null;
}
if (truthy(({ const Value t246891 = ({ const Value t246888 = ({ const Value t246885 = get(self, NM(3633), SITE(157021)); !truthy(t246885) ? t246885 : Value(!truthy(get(st6_104478, NM(780), SITE(157022)))); }); !truthy(t246888) ? t246888 : Value(!truthy(({ const Value t246886 = sc_104521; ({ const Value t246887[] = {s2_104482}; invoke(t246886, NM(1072), SITE(157023), t246887, uint32_t(1)); }); }))); }); !truthy(t246891) ? t246891 : Value((({ Value t246890 = ({ const Value t246889 = global(NM(218), SITE(157024)); invoke(t246889, NM(219), SITE(157025), nullptr, uint32_t(0)); }); (num(t246890) - num(get(self, NM(123), SITE(157026)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t246892 = get(self, NM(3633), SITE(157027)); !truthy(t246892) ? t246892 : Value(!truthy(get(st6_104478, NM(780), SITE(157028)))); }))) {
{
Value now5_104557 = ({ const Value t246893 = global(NM(218), SITE(157029)); invoke(t246893, NM(219), SITE(157030), nullptr, uint32_t(0)); }); Value n3_104558 = get(get(get(self, NM(173), SITE(157031)), NM(57), SITE(157032)), NM(111), SITE(157033));
(void)({ const Value t246895 = self; Value t246894 = get(t246895, NM(3634), SITE(157034)); if (!truthy(t246894)) { t246894 = now5_104557; set(t246895, NM(3634), t246894, SITE(157035)); } t246894; });
if (!equal(n3_104558, get(self, NM(51), SITE(157036)))) {
{
(void)({ const Value t246896 = n3_104558; set(self, NM(51), t246896, SITE(157037)); t246896; });
(void)({ const Value t246897 = now5_104557; set(self, NM(3635), t246897, SITE(157038)); t246897; });
}
}
Value cars6_104559 = ({ const bool t246900 = !truthy(get(st6_104478, NM(1015), SITE(157039))); t246900 ? Value(t246900) : ({ const Value t246898 = get(self, NM(1186), SITE(157040)); ({ const Value t246899[] = {self, s2_104482}; invoke(t246898, NM(774), SITE(157041), t246899, uint32_t(2)); }); }); });
if ((((num(now5_104557) - num(get(self, NM(3634), SITE(157042)))) < 1200.0) && (!truthy(cars6_104559) || ({ double t246901 = (num(now5_104557) - num(get(self, NM(3635), SITE(157043)))); (t246901 < (truthy(n3_104558) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t246902 = false; set(self, NM(3633), Value(t246902), SITE(157044)); t246902; });
(void)({ const double t246903 = 0.0; set(self, NM(3634), Value(t246903), SITE(157045)); t246903; });
Value hor_104526 = ({ const Value t246904[] = {get(L5_104514, NM(579), SITE(157046))}; call(G.unit4_4950, undefined, t246904, uint32_t(1)); }); double F6_104527 = ((2.0 * num(f3_104511)) / num(w_104479)); Value roll5_104528 = ({ Value t246909 = ({ Value t246908 = ({ const Value t246905 = get(st6_104478, NM(374), SITE(157047)); truthy(t246905) ? t246905 : Value(0.0); }); add(t246908, Value((truthy(({ const bool t246907 = in__104492; !t246907 ? Value(t246907) : get(st6_104478, NM(1015), SITE(157052)); })) ? ({ double t246906 = (num(get(get(self, NM(1186), SITE(157048)), NM(374), SITE(157049))) * 0.5); (t246906 + (num(get(get(self, NM(1186), SITE(157050)), NM(619), SITE(157051))) * 0.7)); }) : 0.0))); }); add(t246909, (truthy(J4_104505) ? get(J4_104505, NM(374), SITE(157053)) : Value(0.0))); }); Value view10_104529 = ({ const Value t246910[] = {made(SHAPE(2414), {yaw_104512, pitch_104509, roll5_104528, Value(F6_104527), Value((num(w_104479) / num(h4_104481))), Value((1.0 - ((2.0 * hy2_104510) / num(h4_104481)))), (in__104492 ? (truthy(({ const Value t246913 = get(box11_104477, NM(394), SITE(157054)); !truthy(t246913) ? t246913 : Value(hood_104491); })) ? ({ const Value t246911[] = {Value(({ double t246912 = (0.07 * num(f3_104511)); (t246912 / Jmax(1.0, (num(h4_104481) - hy2_104510))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t246911, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8151, undefined, t246910, uint32_t(1)); }); double yh_104530 = (hy2_104510 + (std::tan(num(pitch_104509)) * num(f3_104511))); Value sunAz_104531 = get(get(get(K2_104513, NM(602), SITE(157055)), NM(575), SITE(157056)), NM(608), SITE(157057)); Value white1_104532 = ({ const Value t246914[] = {({ const Value t246915 = L5_104514; ({ const Value t246916[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246915, NM(193), SITE(157058), t246916, uint32_t(1)); }); })}; call(G.unit4_4950, undefined, t246914, uint32_t(1)); }); double glowK_104533 = ({ double t246920 = (num(get(L5_104514, NM(1439), SITE(157059))) * 0.9); (t246920 + ({ double t246919 = (0.25 * num(({ const Value t246917 = get(L5_104514, NM(585), SITE(157060)); truthy(t246917) ? t246917 : Value(0.0); }))); (t246919 * (1.0 - num(({ const Value t246918[] = {get(K2_104513, NM(604), SITE(157061)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t246918, uint32_t(3)); })))); })); });
(void)({ const double t246921 = 0.0; set(gl_104483, NM(2840), Value(t246921), SITE(157062)); t246921; });
(void)({ const Value t246922 = null; set(gl_104483, NM(219), t246922, SITE(157063)); t246922; });
if (truthy(get(st6_104478, NM(1015), SITE(157064)))) {
{
(void)({ const bool t246923 = (cock_104490 || (hood_104491 && !truthy(hd_104493->v))); set(self, NM(3614), Value(t246923), SITE(157065)); t246923; });
(void)({ const Value t246924 = self; ({ const Value t246925[] = {TX(13997), Value(function(w17691, "", 0, {K2_104513, s2_104482, st6_104478, self}, 2))}; invoke(t246924, NM(596), SITE(157066), t246925, uint32_t(2)); }); });
}
} else {
(void)({ const double t246926 = 0.0; set(get(get(self, NM(1186), SITE(157067)), NM(117), SITE(157068)), NM(82), Value(t246926), SITE(157069)); t246926; });
}
(void)({ const Value t246927 = get(self, NM(575), SITE(157070)); ({ const Value t246928[] = {self, K2_104513, L5_104514, s2_104482, ({ const Value t246933 = ({ const Value t246929 = get(K2_104513, NM(503), SITE(157071)); truthy(t246929) ? t246929 : get(here3_104515, NM(565), SITE(157072)); }); truthy(t246933) ? t246933 : ({ Value t246931; t246931 = ({ const Value t246932 = get(W9_104486, NM(1902), SITE(157073)); if (t246932.none()) goto L246930; get(t246932, NM(565), SITE(157074)); }); L246930: t246931; }); })}; invoke(t246927, NM(256), SITE(157075), t246928, uint32_t(5)); }); });
Value lamps4_104534 = ({ const Value t246934 = self; ({ const Value t246935[] = {K2_104513, s2_104482, st6_104478, dt_104488, made(SHAPE(2415), {me_104496, side8_104495, Value(gr_104500)})}; invoke(t246934, NM(3636), SITE(157076), t246935, uint32_t(5)); }); });
(void)({ const Value t246936 = g_104484; ({ const Value t246937[] = {Value(0.0), Value(0.0), Value(PW2_104524), Value(PH2_104525)}; invoke(t246936, NM(3528), SITE(157077), t246937, uint32_t(4)); }); });
Value rift2_104535 = listed({Value(({ double t246938 = (num(ex_104506) * 0.95); (t246938 + (num(ez_104508) * 0.3)); })), Value(({ double t246939 = (num(ez_104508) * 0.93); (t246939 - (num(ex_104506) * 0.36)); })), Value(({ double t246940 = (num(ex_104506) * 0.34); (t246940 - (num(ez_104508) * 0.27)); }))}); Value rift0_104536 = ({ const Value t246941 = rift2_104535; ({ const Value t246942[] = {Value(function(w17692, "", 2, {}, 2))}; invoke(t246941, NM(16), SITE(157078), t246942, uint32_t(1)); }); });
(void)({ const Value t246976 = ({ Obj* t246943 = object(24); t246943->put(NM(603), view10_104529); copyInto(t246943, ({ const Value t246944 = self; ({ const Value t246945[] = {me_104496, eye5_104504}; invoke(t246944, NM(3637), SITE(157079), t246945, uint32_t(2)); }); })); t246943->put(NM(1459), ({ const Value t246948 = get(L5_104514, NM(1459), SITE(157080)); truthy(t246948) ? t246948 : ({ const Value t246946 = G.NONE9_4959; ({ const Value t246947[] = {Value(0.0), Value(3.0)}; invoke(t246946, NM(74), SITE(157081), t246947, uint32_t(2)); }); }); })); t246943->put(NM(875), listed({ex_104506, ey_104507, ez_104508})); t246943->put(NM(3638), ({ const Value t246949 = rift2_104535; ({ const Value t246950[] = {Value(function(w17693, "", 2, {rift0_104536}, 2))}; invoke(t246949, NM(16), SITE(157082), t246950, uint32_t(1)); }); })); t246943->put(NM(3639), rift0_104536); t246943->put(NM(66), ({ const Value t246951 = self; ({ const Value t246952[] = {L5_104514}; invoke(t246951, NM(3640), SITE(157083), t246952, uint32_t(1)); }); })); t246943->put(NM(3624), ({ const Value t246953 = self; ({ const Value t246954[] = {K2_104513, L5_104514, here3_104515}; invoke(t246953, NM(1102), SITE(157084), t246954, uint32_t(3)); }); })); t246943->put(NM(641), ({ Arr* t246955 = array(2); spread(t246955, hor_104526); t246955->push(Value(Jmax(30.0, num(visible_104519)))); Value{t246955}; })); t246943->put(NM(3574), ({ Arr* t246956 = array(2); spread(t246956, ({ const Value t246957[] = {({ const Value t246958 = get(L5_104514, NM(524), SITE(157085)); truthy(t246958) ? t246958 : get(L5_104514, NM(579), SITE(157086)); })}; call(G.unit4_4950, undefined, t246957, uint32_t(1)); })); t246956->push(Value((0.55 * num(get(L5_104514, NM(576), SITE(157087)))))); Value{t246956}; })); t246943->put(NM(524), listed({Value(std::sin(num(sunAz_104531))), Value((-std::cos(num(sunAz_104531)))), Value(glowK_104533), Value((truthy(get(self, NM(606), SITE(157089))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t246959 = get(open__104516, NM(533), SITE(157088)); truthy(t246959) ? t246959 : Value(0.0); })) - 0.55) / 0.4)))))})); t246943->put(NM(502), time_104487); t246943->put(NM(567), (truthy(get(W9_104486, NM(482), SITE(157101))) ? listed({Value(({ double t246964 = (truthy(({ Value t246961; t246961 = ({ const Value t246962 = get(W9_104486, NM(1902), SITE(157090)); if (t246962.none()) goto L246960; get(t246962, NM(565), SITE(157091)); }); L246960: t246961; })) ? 0.16 : 0.62); (t246964 * num(({ const Value t246963[] = {get(L5_104514, NM(65), SITE(157092)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246963, uint32_t(3)); }))); })), Value(((num(get(get(W9_104486, NM(482), SITE(157093)), NM(103), SITE(157094))) - 40.0) - num(s2_104482))), Value((num(({ Value t246965 = get(get(W9_104486, NM(482), SITE(157095)), NM(103), SITE(157096)); add(t246965, get(get(W9_104486, NM(482), SITE(157097)), NM(101), SITE(157098))); })) - num(s2_104482)))}) : (truthy(get(W9_104486, NM(1932), SITE(157100))) ? f4915(W9_104486, s2_104482, ({ const Value t246966[] = {get(L5_104514, NM(65), SITE(157099)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246966, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t246943->put(NM(3577), white1_104532); t246943->put(NM(602), ({ const Value t246967[] = {({ const Value t246968 = L5_104514; ({ const Value t246969[] = {Value(0.0), Value(5.0)}; invoke(t246968, NM(602), SITE(157102), t246969, uint32_t(2)); }); })}; call(G.unit4_4950, undefined, t246967, uint32_t(1)); })); t246943->put(NM(13), ({ const Value t246970[] = {get(L5_104514, NM(13), SITE(157103))}; call(G.unit4_4950, undefined, t246970, uint32_t(1)); })); t246943->put(NM(349), ({ const Value t246971[] = {get(L5_104514, NM(349), SITE(157104))}; call(G.unit4_4950, undefined, t246971, uint32_t(1)); })); t246943->put(NM(294), Value(1.0)); t246943->put(NM(3573), Value((truthy(get(self, NM(606), SITE(157105))) ? 1.0 : 2.0))); t246943->put(NM(1945), Value(1.0)); copyInto(t246943, get(get(self, NM(575), SITE(157106)), NM(3592), SITE(157107))); copyInto(t246943, lamps4_104534); copyInto(t246943, ({ const Value t246972 = self; ({ const Value t246973[] = {s2_104482, L5_104514, get(st6_104478, NM(296), SITE(157108))}; invoke(t246972, NM(3641), SITE(157109), t246973, uint32_t(3)); }); })); t246943->put(NM(3642), ({ const Value t246974 = self; ({ const Value t246975[] = {L5_104514}; invoke(t246974, NM(3643), SITE(157110), t246975, uint32_t(1)); }); })); Value{t246943}; }); set(gl_104483, NM(3576), t246976, SITE(157111)); t246976; });
(void)({ const Value t246977 = null; set(gl_104483, NM(219), t246977, SITE(157112)); t246977; });
(void)({ Value t246979 = get(gl_104483, NM(3576), SITE(157115)); ({ const Value t246978 = get(get(gl_104483, NM(3576), SITE(157113)), NM(66), SITE(157114)); set(t246979, NM(3572), t246978, SITE(157116)); t246978; }); });
(void)({ Value t246983 = get(gl_104483, NM(3576), SITE(157118)); ({ const Value t246982 = ({ const Value t246980 = self; ({ const Value t246981[] = {K2_104513, L5_104514, s2_104482}; invoke(t246980, NM(3644), SITE(157117), t246981, uint32_t(3)); }); }); set(t246983, NM(3552), t246982, SITE(157119)); t246982; }); });
(void)({ const Value t246984 = get(self, NM(126), SITE(157120)); set(gl_104483, NM(2833), t246984, SITE(157121)); t246984; });
{
Value t_104564 = ({ const bool t246985 = hood_104491; !t246985 ? Value(t246985) : get(gl_104483, NM(2065), SITE(157122)); }); Value on14_104565 = ({ const Value t246988 = ({ const Value t246987 = t_104564; !truthy(t246987) ? t246987 : Value((({ Value t246986 = get(self, NM(126), SITE(157123)); (num(t246986) - num(get(t_104564, NM(81), SITE(157124)))); }) < 4.0)); }); !truthy(t246988) ? t246988 : Value(!truthy(get(self, NM(606), SITE(157125)))); });
(void)({ const Value t246989 = (truthy(on14_104565) ? listed({Value(1.0), Value((1.0 - ((yh_104530 - (0.004 * num(h4_104481))) / num(h4_104481)))), Value(Jmax(0.0, std::log2((PW2_104524 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4959); set(self, NM(3645), t246989, SITE(157126)); t246989; });
if (truthy(on14_104565)) {
(void)({ const Value t246990 = gl_104483; ({ const Value t246991[] = {t_104564, Value(5.0)}; invoke(t246990, NM(1128), SITE(157127), t246991, uint32_t(2)); }); });
}
}
(void)({ Value t246993; t246993 = ({ const Value t246994 = get(self, NM(606), SITE(157128)); if (t246994.none()) goto L246992; ({ const Value t246995[] = {get(gl_104483, NM(3576), SITE(157129)), K2_104513, st6_104478, s2_104482}; invoke(t246994, NM(189), SITE(157130), t246995, uint32_t(4)); }); }); L246992: t246993; });
(void)({ const Value t246996 = g_104484; ({ Arr* t246997 = array(2); spread(t246997, hor_104526); t246997->push(Value(1.0)); const Value t246997r = invoke(t246996, NM(3597), SITE(157131), t246997->a, uint32_t(t246997->n)); keep(t246997); t246997r; }); });
(void)({ const Value t246998 = g_104484; ({ const Value t246999[] = {get(g_104484, NM(3529), SITE(157132))}; invoke(t246998, NM(1983), SITE(157133), t246999, uint32_t(1)); }); });
(void)({ const Value t247000 = g_104484; ({ const Value t247001[] = {Value(true)}; invoke(t247000, NM(1827), SITE(157134), t247001, uint32_t(1)); }); });
(void)({ const Value t247002 = g_104484; ({ const Value t247003[] = {Value(0.0)}; invoke(t247002, NM(3646), SITE(157135), t247003, uint32_t(1)); }); });
(void)({ const Value t247004 = g_104484; ({ const Value t247005[] = {Value(({ double t247007 = ({ Value t247006 = get(g_104484, NM(3602), SITE(157136)); double(i32(num(t247006)) | i32(num(get(g_104484, NM(3603), SITE(157137))))); }); double(i32(t247007) | i32(num(get(g_104484, NM(3647), SITE(157138))))); }))}; invoke(t247004, NM(530), SITE(157139), t247005, uint32_t(1)); }); });
(void)({ const Value t247008 = get(self, NM(602), SITE(157140)); ({ const Value t247009[] = {gl_104483, made(SHAPE(2416), {yaw_104512, f3_104511, w_104479, h4_104481, Value(yh_104530), roll5_104528, Value((1.0 - ((2.0 * hy2_104510) / num(h4_104481)))), hor_104526, Value((1.0 - num(({ const Value t247010[] = {visible_104519, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t247010, uint32_t(3)); })))), ({ const Value t247011[] = {visible_104519, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t247011, uint32_t(3)); }), time_104487, get(L5_104514, NM(65), SITE(157141))})}; invoke(t247008, NM(451), SITE(157142), t247009, uint32_t(2)); }); });
(void)({ const Value t247012 = g_104484; ({ const Value t247013[] = {get(g_104484, NM(1825), SITE(157143))}; invoke(t247012, NM(1826), SITE(157144), t247013, uint32_t(1)); }); });
(void)({ const Value t247014 = g_104484; ({ const Value t247015[] = {get(g_104484, NM(3543), SITE(157145)), get(g_104484, NM(3544), SITE(157146))}; invoke(t247014, NM(3582), SITE(157147), t247015, uint32_t(2)); }); });
Value buried_104537 = ({ const Value t247017 = ({ const Value t247016 = get(K2_104513, NM(503), SITE(157148)); !truthy(t247016) ? t247016 : get(here3_104515, NM(720), SITE(157149)); }); !truthy(t247017) ? t247017 : Value(((num(get(get(here3_104515, NM(720), SITE(157150)), NM(101), SITE(157151))) - num(s2_104482)) > 700.0)); });
(void)({ const Value t247018 = g_104484; ({ const Value t247019[] = {get(g_104484, NM(3531), SITE(157152))}; invoke(t247018, NM(1826), SITE(157153), t247019, uint32_t(1)); }); });
(void)({ const Value t247020 = g_104484; ({ const Value t247021[] = {get(g_104484, NM(3594), SITE(157154))}; invoke(t247020, NM(3595), SITE(157155), t247021, uint32_t(1)); }); });
(void)({ const Value t247022 = g_104484; ({ const Value t247023[] = {get(g_104484, NM(1825), SITE(157156))}; invoke(t247022, NM(1983), SITE(157157), t247023, uint32_t(1)); }); });
Value O2_104538 = Value(function(w17694, "O2", 1, {ex_104506, ey_104507, ez_104508}, 2));
(void)({ const Value t247024 = gl_104483; ({ const Value t247025[] = {TX(1968), made(SHAPE(2417), {view10_104529})}; invoke(t247024, NM(839), SITE(157158), t247025, uint32_t(2)); }); });
Value near15_104539 = ({ const Value t247030 = ({ const Value t247028 = ({ Arr* t247026 = array(1); spread(t247026, ({ const Value t247027 = get(sc_104521, NM(450), SITE(157159)); invoke(t247027, NM(1411), SITE(157160), nullptr, uint32_t(0)); })); Value{t247026}; }); ({ const Value t247029[] = {Value(function(w17695, "", 1, {s2_104482, back6_104494}, 2))}; invoke(t247028, NM(70), SITE(157161), t247029, uint32_t(1)); }); }); ({ const Value t247031[] = {Value(function(w17696, "", 2, {}, 2))}; invoke(t247030, NM(78), SITE(157162), t247031, uint32_t(1)); }); }); Value wide4_104540 = Value(array()); Value once3_104541 = ({ const Value t247032 = get(sc_104521, NM(1390), SITE(157163)); truthy(t247032) ? t247032 : get(st6_104478, NM(780), SITE(157164)); });
for (Walk t247033(({ const Value t247034 = get(sc_104521, NM(450), SITE(157165)); invoke(t247034, NM(1411), SITE(157166), nullptr, uint32_t(0)); })); t247033.next();) { Value q2_104570 = t247033.now();
(void)({ const double t247035 = 1.0; set(q2_104570, NM(1945), Value(t247035), SITE(157167)); t247035; });
}
for (Walk t247036(({ const Value t247037 = get(sc_104521, NM(62), SITE(157168)); invoke(t247037, NM(1411), SITE(157169), nullptr, uint32_t(0)); })); t247036.next();) { Value q2_104571 = t247036.now();
{
bool all6_104572 = true;
{ double k_104574 = 0.0;
for (; ({ double t247040 = k_104574; (t247040 < ({ double t247039 = G.DEEP4_4681; (t247039 / G.PIECE_4679); })); }); (k_104574 = (k_104574 + 1.0))) {
if ((!truthy(({ const Value t247041 = get(sc_104521, NM(450), SITE(157170)); ({ const Value t247042[] = {Value(({ double t247045 = ({ double t247044 = ({ Value t247043 = get(q2_104571, NM(152), SITE(157171)); (num(t247043) * G.DEEP4_4681); }); (t247044 / G.PIECE_4679); }); (t247045 + k_104574); }))}; invoke(t247041, NM(84), SITE(157172), t247042, uint32_t(1)); }); })) && ({ double t247050 = ({ double t247049 = (({ double t247048 = ({ double t247047 = ({ Value t247046 = get(q2_104571, NM(152), SITE(157173)); (num(t247046) * G.DEEP4_4681); }); (t247047 / G.PIECE_4679); }); (t247048 + k_104574); }) + 1.0); (t247049 * G.PIECE_4679); }); (t247050 > (num(s2_104482) - 40.0)); }))) {
(void)(all6_104572 = false);
}
} }
(void)({ const Value t247052 = q2_104571; Value t247051 = get(t247052, NM(1316), SITE(157174)); if (t247051.none()) { t247051 = (truthy(once3_104541) ? Value((-9.0)) : time_104487); set(t247052, NM(1316), t247051, SITE(157175)); } t247051; });
if (all6_104572) {
(void)({ const Value t247054 = q2_104571; Value t247053 = get(t247054, NM(1135), SITE(157176)); if (t247053.none()) { t247053 = (truthy(once3_104541) ? Value((-9.0)) : time_104487); set(t247054, NM(1135), t247053, SITE(157177)); } t247053; });
} else {
if ((({ Value t247055 = get(q2_104571, NM(1135), SITE(157178)); !equal(t247055, ({ 0.0; undefined; })); }) && !truthy(get(q2_104571, NM(456), SITE(157179))))) {
{
(void)({ const Value t247056 = ({ 0.0; undefined; }); set(q2_104571, NM(1135), t247056, SITE(157180)); t247056; });
(void)({ const double t247057 = (-9.0); set(q2_104571, NM(1316), Value(t247057), SITE(157181)); t247057; });
}
}
}
Value f4_104573 = (({ Value t247059 = get(q2_104571, NM(1135), SITE(157183)); equal(t247059, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t247058[] = {Value(((num(time_104487) - num(get(q2_104571, NM(1135), SITE(157182)))) / 1.2))}; call(G.clamp4_264, undefined, t247058, uint32_t(1)); }));
if (less(f4_104573, Value(1.0), 3)) {
{
if (truthy(get(q2_104571, NM(456), SITE(157184)))) {
(void)({ const Value t247060 = get(sc_104521, NM(62), SITE(157185)); ({ const Value t247061[] = {get(q2_104571, NM(152), SITE(157186))}; invoke(t247060, NM(115), SITE(157187), t247061, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104575 = 0.0;
for (; ({ double t247064 = k_104575; (t247064 < ({ double t247063 = G.DEEP4_4681; (t247063 / G.PIECE_4679); })); }); (k_104575 = (k_104575 + 1.0))) {
{
Value n3_104576 = ({ const Value t247065 = get(sc_104521, NM(450), SITE(157188)); ({ const Value t247066[] = {Value(({ double t247069 = ({ double t247068 = ({ Value t247067 = get(q2_104571, NM(152), SITE(157189)); (num(t247067) * G.DEEP4_4681); }); (t247068 / G.PIECE_4679); }); (t247069 + k_104575); }))}; invoke(t247065, NM(75), SITE(157190), t247066, uint32_t(1)); }); });
if (truthy(n3_104576)) {
(void)({ const Value t247070 = f4_104573; set(n3_104576, NM(1945), t247070, SITE(157191)); t247070; });
}
}
} }
(void)({ const Value t247073 = (less(f4_104573, Value(0.0), 1) ? Value((-num(f4_104573))) : (({ Value t247072 = get(q2_104571, NM(1135), SITE(157193)); !equal(t247072, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t247071[] = {Value(((num(time_104487) - num(get(q2_104571, NM(1316), SITE(157192)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t247071, uint32_t(3)); }))); set(q2_104571, NM(1945), t247073, SITE(157194)); t247073; });
(void)({ const Value t247074 = wide4_104540; ({ const Value t247075[] = {q2_104571}; invoke(t247074, NM(2), SITE(157195), t247075, uint32_t(1)); }); });
}
}
(void)({ const bool t247076 = false; set(sc_104521, NM(1390), Value(t247076), SITE(157196)); t247076; });
Value wood5_104542 = ({ const Value t247081 = ({ const Value t247079 = ({ Arr* t247077 = array(1); spread(t247077, ({ const Value t247078 = get(sc_104521, NM(53), SITE(157197)); invoke(t247078, NM(1411), SITE(157198), nullptr, uint32_t(0)); })); Value{t247077}; }); ({ const Value t247080[] = {Value(function(w17697, "", 1, {s2_104482, back6_104494}, 2))}; invoke(t247079, NM(70), SITE(157199), t247080, uint32_t(1)); }); }); ({ const Value t247082[] = {Value(function(w17698, "", 2, {}, 2))}; invoke(t247081, NM(78), SITE(157200), t247082, uint32_t(1)); }); });
{ Value i_104580 = lengthOf(near15_104539, SITE(157201));
for (; truthy(({ const double t247084 = num(i_104580); i_104580 = Value((t247084 - 1.0)); t247084; })); ) {
{
Value q2_104581 = element(near15_104539, i_104580);
(void)({ const Value t247085 = gl_104483; ({ const Value t247086[] = {TX(759), f17694(q2_104581, ex_104506, ey_104507, ez_104508)}; invoke(t247085, NM(76), SITE(157202), t247086, uint32_t(2)); }); });
(void)({ const Value t247087 = gl_104483; ({ const Value t247088[] = {TX(2687), get(q2_104581, NM(1945), SITE(157203))}; invoke(t247087, NM(76), SITE(157204), t247088, uint32_t(2)); }); });
if (truthy(({ const Value t247090 = get(q2_104581, NM(1985), SITE(157205)); !truthy(t247090) ? t247090 : Value((({ double t247089 = (num(get(q2_104581, NM(7), SITE(157206))) - num(ex_104506)); Jhypot(t247089, (num(get(q2_104581, NM(493), SITE(157207))) - num(ez_104508))); }) > 800.0)); }))) {
(void)({ const Value t247091 = gl_104483; ({ const Value t247092[] = {get(q2_104581, NM(104), SITE(157208)), Value(0.0), Value(({ Value t247093 = get(get(q2_104581, NM(104), SITE(157209)), NM(126), SITE(157210)); (num(t247093) - num(get(q2_104581, NM(1985), SITE(157211)))); }))}; invoke(t247091, NM(451), SITE(157212), t247092, uint32_t(3)); }); });
} else {
(void)({ const Value t247094 = gl_104483; ({ const Value t247095[] = {get(q2_104581, NM(104), SITE(157213)), ({ const Value t247096 = get(q2_104581, NM(424), SITE(157214)); truthy(t247096) ? t247096 : Value(0.0); })}; invoke(t247094, NM(451), SITE(157215), t247095, uint32_t(2)); }); });
}
for (Walk t247097(get(q2_104581, NM(663), SITE(157216))); t247097.next();) { Value i2_104582 = t247097.now();
if (truthy(({ Value t247099; t247099 = ({ const Value t247100 = i2_104582; if (t247100.none()) goto L247098; get(t247100, NM(568), SITE(157217)); }); L247098: t247099; }))) {
(void)({ const Value t247101 = gl_104483; ({ const Value t247102[] = {get(i2_104582, NM(568), SITE(157218))}; invoke(t247101, NM(451), SITE(157219), t247102, uint32_t(1)); }); });
}
}
}
} }
for (Walk t247103(wide4_104540); t247103.next();) { Value q2_104583 = t247103.now();
{
(void)({ const Value t247104 = gl_104483; ({ const Value t247105[] = {TX(759), f17694(q2_104583, ex_104506, ey_104507, ez_104508)}; invoke(t247104, NM(76), SITE(157220), t247105, uint32_t(2)); }); });
(void)({ const Value t247106 = gl_104483; ({ const Value t247107[] = {TX(2687), get(q2_104583, NM(1945), SITE(157221))}; invoke(t247106, NM(76), SITE(157222), t247107, uint32_t(2)); }); });
(void)({ const Value t247108 = gl_104483; ({ const Value t247109[] = {get(q2_104583, NM(104), SITE(157223))}; invoke(t247108, NM(451), SITE(157224), t247109, uint32_t(1)); }); });
}
}
for (Walk t247110(({ const Value t247111 = get(sc_104521, NM(53), SITE(157225)); invoke(t247111, NM(1411), SITE(157226), nullptr, uint32_t(0)); })); t247110.next();) { Value q2_104584 = t247110.now();
if (truthy(({ const Value t247115 = ({ const Value t247113 = get(q2_104584, NM(104), SITE(157227)); !truthy(t247113) ? t247113 : Value(({ Value t247112 = get(q2_104584, NM(103), SITE(157228)); less(t247112, add(s2_104482, Value(1100.0)), 0); })); }); !truthy(t247115) ? t247115 : Value(({ Value t247114 = add(get(q2_104584, NM(103), SITE(157229)), Value(200.0)); less(t247114, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t247116 = gl_104483; ({ const Value t247117[] = {TX(759), f17694(q2_104584, ex_104506, ey_104507, ez_104508)}; invoke(t247116, NM(76), SITE(157230), t247117, uint32_t(2)); }); });
(void)({ const Value t247118 = gl_104483; ({ const Value t247119[] = {TX(2687), Value(1.0)}; invoke(t247118, NM(76), SITE(157231), t247119, uint32_t(2)); }); });
(void)({ const Value t247120 = gl_104483; ({ const Value t247121[] = {get(q2_104584, NM(104), SITE(157232))}; invoke(t247120, NM(451), SITE(157233), t247121, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(606), SITE(157234)))) {
(void)({ const Value t247122 = self; ({ const Value t247123[] = {TX(452), Value(function(w17699, "", 0, {st6_104478, s2_104482, time_104487, self}, 2))}; invoke(t247122, NM(596), SITE(157235), t247123, uint32_t(2)); }); });
}
if (truthy(({ const bool t247126 = (!truthy(get(W9_104486, NM(482), SITE(157236))) && !truthy(get(self, NM(606), SITE(157237)))); !t247126 ? Value(t247126) : ({ const Value t247124 = self; ({ const Value t247125[] = {TX(13998), Value(function(w17700, "", 0, {K2_104513, s2_104482, time_104487, self}, 2))}; invoke(t247124, NM(596), SITE(157238), t247125, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t247127 = gl_104483; ({ const Value t247128[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t247127, NM(76), SITE(157239), t247128, uint32_t(2)); }); });
(void)({ const Value t247129 = gl_104483; ({ const Value t247130[] = {TX(2687), Value(1.0)}; invoke(t247129, NM(76), SITE(157240), t247130, uint32_t(2)); }); });
(void)({ const Value t247131 = gl_104483; ({ const Value t247132[] = {TX(1968), get(get(get(self, NM(3604), SITE(157241)), NM(207), SITE(157242)), NM(116), SITE(157243)), Value((num(get(get(get(self, NM(3604), SITE(157244)), NM(207), SITE(157245)), NM(126), SITE(157246))) * 7.0))}; invoke(t247131, NM(1015), SITE(157247), t247132, uint32_t(3)); }); });
}
}
(void)({ const Value t247133 = gl_104483; ({ const Value t247134[] = {TX(3062), made(SHAPE(2418), {get(G.NAMED_4951, NM(613), SITE(157248)), wet__104520, Value((num(tar__104518) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t247133, NM(839), SITE(157249), t247134, uint32_t(2)); }); });
{
Value was_104585 = null;
for (Walk t247135(({ Arr* t247136 = array(2); spread(t247136, near15_104539); spread(t247136, wide4_104540); Value{t247136}; })); t247135.next();) { Value q2_104586 = t247135.now();
{
if (!truthy(get(q2_104586, NM(695), SITE(157250)))) {
continue;
}
Value M7_104587 = f883(W9_104486, ({ Value t247138 = get(q2_104586, NM(103), SITE(157251)); add(t247138, Value((num(({ const Value t247137 = get(q2_104586, NM(85), SITE(157252)); truthy(t247137) ? t247137 : Value(G.PIECE_4679); })) / 2.0))); }));
if (!equal(M7_104587, was_104585)) {
{
(void)(was_104585 = M7_104587);
(void)({ const Value t247139 = gl_104483; ({ const Value t247140[] = {TX(13999), ({ Value t247141 = G.NAMED_4951; element(t247141, get(M7_104587, NM(1418), SITE(157253))); })}; invoke(t247139, NM(76), SITE(157254), t247140, uint32_t(2)); }); });
(void)({ const Value t247142 = gl_104483; ({ const Value t247143[] = {TX(14000), ({ Value t247144 = G.NAMED_4951; element(t247144, get(M7_104587, NM(1185), SITE(157255))); })}; invoke(t247142, NM(76), SITE(157256), t247143, uint32_t(2)); }); });
(void)({ const Value t247145 = gl_104483; ({ const Value t247146[] = {TX(14001), ({ Value t247147 = G.NAMED_4951; element(t247147, get(M7_104587, NM(452), SITE(157257))); })}; invoke(t247145, NM(76), SITE(157258), t247146, uint32_t(2)); }); });
(void)({ const Value t247148 = gl_104483; ({ const Value t247149[] = {TX(14002), ({ Value t247150 = G.NAMED_4951; element(t247150, get(M7_104587, NM(1419), SITE(157259))); })}; invoke(t247148, NM(76), SITE(157260), t247149, uint32_t(2)); }); });
(void)({ const Value t247151 = gl_104483; ({ const Value t247152[] = {TX(11739), Value((truthy(get(M7_104587, NM(1417), SITE(157261))) ? 1.0 : 0.0))}; invoke(t247151, NM(76), SITE(157262), t247152, uint32_t(2)); }); });
(void)({ const Value t247153 = gl_104483; ({ const Value t247154[] = {TX(4896), Value((truthy(get(M7_104587, NM(97), SITE(157263))) ? 1.0 : 0.0))}; invoke(t247153, NM(76), SITE(157264), t247154, uint32_t(2)); }); });
(void)({ const Value t247155 = gl_104483; ({ const Value t247156[] = {TX(281), Value((truthy(get(M7_104587, NM(387), SITE(157265))) ? 1.0 : 0.0))}; invoke(t247155, NM(76), SITE(157266), t247156, uint32_t(2)); }); });
(void)({ const Value t247157 = gl_104483; ({ const Value t247158[] = {TX(14003), ({ Arr* t247159 = array(2); spread(t247159, get(M7_104587, NM(776), SITE(157267))); spread(t247159, get(M7_104587, NM(58), SITE(157268))); Value{t247159}; })}; invoke(t247157, NM(76), SITE(157269), t247158, uint32_t(2)); }); });
}
}
(void)({ const Value t247160 = gl_104483; ({ const Value t247161[] = {TX(759), f17694(q2_104586, ex_104506, ey_104507, ez_104508)}; invoke(t247160, NM(76), SITE(157270), t247161, uint32_t(2)); }); });
(void)({ const Value t247162 = gl_104483; ({ const Value t247163[] = {TX(2687), get(q2_104586, NM(1945), SITE(157271))}; invoke(t247162, NM(76), SITE(157272), t247163, uint32_t(2)); }); });
(void)({ const Value t247164 = gl_104483; ({ const Value t247165[] = {get(q2_104586, NM(695), SITE(157273))}; invoke(t247164, NM(451), SITE(157274), t247165, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247166 = g_104484; ({ const Value t247167[] = {get(g_104484, NM(1825), SITE(157275))}; invoke(t247166, NM(1826), SITE(157276), t247167, uint32_t(1)); }); });
{
double cover3_104588 = (1.0 - (0.9 * num(({ const Value t247168[] = {Value(((num(tar__104518) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247168, uint32_t(1)); }))));
if ((cover3_104588 > 0.1)) {
{
(void)({ const Value t247169 = g_104484; ({ const Value t247170[] = {get(g_104484, NM(3649), SITE(157277)), get(g_104484, NM(3650), SITE(157278)), get(g_104484, NM(3545), SITE(157279)), get(g_104484, NM(3543), SITE(157280))}; invoke(t247169, NM(3546), SITE(157281), t247170, uint32_t(4)); }); });
(void)({ const Value t247171 = g_104484; ({ const Value t247172[] = {Value(false)}; invoke(t247171, NM(1827), SITE(157282), t247172, uint32_t(1)); }); });
(void)({ const Value t247173 = g_104484; ({ const Value t247174[] = {get(g_104484, NM(1980), SITE(157283))}; invoke(t247173, NM(1826), SITE(157284), t247174, uint32_t(1)); }); });
(void)({ const Value t247175 = g_104484; ({ const Value t247176[] = {Value((-1.0)), Value((-2.0))}; invoke(t247175, NM(1981), SITE(157285), t247176, uint32_t(2)); }); });
double run9_104589 = (num(({ const Value t247177 = get(st6_104478, NM(296), SITE(157286)); truthy(t247177) ? t247177 : Value(0.0); })) * 0.01);
(void)({ const Value t247178 = gl_104483; ({ const Value t247179[] = {TX(2763), made(SHAPE(2419), {listed({Value((1.0 / (num(f3_104511) * num(dpr2_104523)))), Value((std::sin(num(get(me_104496, NM(60), SITE(157287)))) * run9_104589)), Value(((-std::cos(num(get(me_104496, NM(60), SITE(157288))))) * run9_104589)), Value((3.912 / Jmax(30.0, num(visible_104519))))}), Value(cover3_104588)})}; invoke(t247178, NM(839), SITE(157289), t247179, uint32_t(2)); }); });
for (Walk t247180(near15_104539); t247180.next();) { Value q2_104590 = t247180.now();
if (truthy(({ const Value t247182 = get(q2_104590, NM(2621), SITE(157290)); !truthy(t247182) ? t247182 : Value(({ Value t247181 = get(q2_104590, NM(103), SITE(157291)); less(t247181, add(s2_104482, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247183 = gl_104483; ({ const Value t247184[] = {TX(759), f17694(q2_104590, ex_104506, ey_104507, ez_104508)}; invoke(t247183, NM(76), SITE(157292), t247184, uint32_t(2)); }); });
(void)({ const Value t247185 = gl_104483; ({ const Value t247186[] = {get(q2_104590, NM(2621), SITE(157293))}; invoke(t247185, NM(451), SITE(157294), t247186, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247187 = self; ({ const Value t247188[] = {TX(3637), Value(function(w17701, "", 0, {s2_104482, st6_104478, back6_104494, K2_104513, L5_104514, visible_104519, Value(cover3_104588), wet__104520, self}, 2))}; invoke(t247187, NM(596), SITE(157295), t247188, uint32_t(2)); }); });
if (truthy(get(st6_104478, NM(1971), SITE(157296)))) {
(void)({ const Value t247189 = self; ({ const Value t247190[] = {TX(154), Value(function(w17702, "", 0, {st6_104478, s2_104482, back6_104494, wet__104520, self}, 2))}; invoke(t247189, NM(596), SITE(157297), t247190, uint32_t(2)); }); });
}
(void)({ const Value t247191 = g_104484; ({ const Value t247192[] = {get(g_104484, NM(1980), SITE(157298))}; invoke(t247191, NM(1983), SITE(157299), t247192, uint32_t(1)); }); });
(void)({ const Value t247193 = g_104484; ({ const Value t247194[] = {Value(true)}; invoke(t247193, NM(1827), SITE(157300), t247194, uint32_t(1)); }); });
(void)({ const Value t247195 = g_104484; ({ const Value t247196[] = {get(g_104484, NM(3543), SITE(157301)), get(g_104484, NM(3544), SITE(157302))}; invoke(t247195, NM(3582), SITE(157303), t247196, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247197 = self; ({ const Value t247198[] = {s2_104482}; invoke(t247197, NM(3652), SITE(157304), t247198, uint32_t(1)); }); });
if (less(wet__104520, Value(0.05), 1)) {
(void)({ const Value t247199 = self; ({ const Value t247200[] = {TX(2342), Value(function(w17703, "", 0, {s2_104482, back6_104494, here3_104515, open__104516, L5_104514, self}, 2))}; invoke(t247199, NM(596), SITE(157305), t247200, uint32_t(2)); }); });
} else {
(void)({ const Value t247201 = null; set(self, NM(1979), t247201, SITE(157306)); t247201; });
}
(void)({ const Value t247203 = ({ const Value t247202 = get(st6_104478, NM(296), SITE(157307)); truthy(t247202) ? t247202 : Value(0.0); }); set(self, NM(746), t247203, SITE(157308)); t247203; });
if (truthy(get(W9_104486, NM(482), SITE(157309)))) {
{
(void)f4859(self, st6_104478);
(void)({ const Value t247204 = self; ({ const Value t247205[] = {TX(14004), Value(function(w17704, "", 0, {st6_104478, self}, 2))}; invoke(t247204, NM(596), SITE(157310), t247205, uint32_t(2)); }); });
(void)({ const Value t247206 = self; ({ const Value t247207[] = {TX(14005), Value(function(w17705, "", 0, {st6_104478, self}, 2))}; invoke(t247206, NM(596), SITE(157311), t247207, uint32_t(2)); }); });
(void)f4864(self, st6_104478);
}
}
for (Walk t247208(({ const Value t247210 = get(st6_104478, NM(2226), SITE(157312)); truthy(t247210) ? t247210 : Value(array()); })); t247208.next();) { const Value t247209 = listOf(t247208.now()); Value w2_104591 = element(t247209, 0.0); Value q2_104592 = element(t247209, 1.0);
(void)({ const Value t247211 = w2_104591; ({ const Value t247212[] = {self, q2_104592, L5_104514, Value((((num(s2_104482) - num(get(q2_104592, NM(81), SITE(157313)))) - num(back6_104494)) - 3.0))}; invoke(t247211, NM(1215), SITE(157314), t247212, uint32_t(4)); }); });
}
(void)({ const Value t247213 = self; ({ const Value t247214[] = {near15_104539, (truthy(buried_104537) ? Value(array()) : ({ const Value t247217 = ({ Arr* t247215 = array(1); spread(t247215, ({ const Value t247216 = get(sc_104521, NM(57), SITE(157315)); invoke(t247216, NM(1411), SITE(157316), nullptr, uint32_t(0)); })); Value{t247215}; }); ({ const Value t247218[] = {Value(function(w17706, "", 1, {s2_104482}, 2))}; invoke(t247217, NM(70), SITE(157317), t247218, uint32_t(1)); }); })), K2_104513, L5_104514, lit8_104522, O2_104538, Value((G.SEE2_4680 * 0.98)), get(self, NM(606), SITE(157318))}; invoke(t247213, NM(1183), SITE(157319), t247214, uint32_t(8)); }); });
if (truthy(get(st6_104478, NM(1015), SITE(157320)))) {
(void)({ const Value t247219 = self; ({ const Value t247220[] = {TX(14006), Value(function(w17707, "", 0, {K2_104513, L5_104514, self}, 2))}; invoke(t247219, NM(596), SITE(157321), t247220, uint32_t(2)); }); });
}
for (Walk t247221(({ const Value t247223 = get(st6_104478, NM(2226), SITE(157322)); truthy(t247223) ? t247223 : Value(array()); })); t247221.next();) { const Value t247222 = listOf(t247221.now()); Value w2_104594 = element(t247222, 0.0); Value q2_104595 = element(t247222, 1.0);
(void)({ const Value t247224 = w2_104594; ({ const Value t247225[] = {self, q2_104595}; invoke(t247224, NM(3241), SITE(157323), t247225, uint32_t(2)); }); });
}
(void)({ const Value t247226 = g_104484; ({ const Value t247227[] = {get(g_104484, NM(1825), SITE(157324))}; invoke(t247226, NM(1826), SITE(157325), t247227, uint32_t(1)); }); });
(void)({ const Value t247228 = get(K2_104513, NM(503), SITE(157326)); set(self, NM(3653), t247228, SITE(157327)); t247228; });
(void)({ const Value t247229 = Value(array()); set(self, NM(726), t247229, SITE(157328)); t247229; });
{
Value on14_104596 = ({ const Value t247230[] = {get(L5_104514, NM(65), SITE(157329)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247230, uint32_t(3)); });
if (less(on14_104596, Value(0.02), 1)) {
{
for (Walk t247231(near15_104539); t247231.next();) { Value q2_104597 = t247231.now();
if (((num(get(q2_104597, NM(103), SITE(157330))) - num(s2_104482)) < 260.0)) {
{
for (Walk t247232(get(q2_104597, NM(197), SITE(157331))); t247232.next();) { Value l_104598 = t247232.now();
if (truthy(get(l_104598, NM(1817), SITE(157332)))) {
(void)({ const Value t247233 = get(self, NM(726), SITE(157333)); ({ const Value t247234[] = {listed({Value((num(({ Value t247235 = element(get(l_104598, NM(124), SITE(157334)), 0.0); add(t247235, get(q2_104597, NM(7), SITE(157335))); })) - num(ex_104506))), Value((num(({ Value t247236 = element(get(l_104598, NM(124), SITE(157336)), 1.0); add(t247236, get(q2_104597, NM(8), SITE(157337))); })) - num(ey_104507))), Value((num(({ Value t247237 = element(get(l_104598, NM(124), SITE(157338)), 2.0); add(t247237, get(q2_104597, NM(493), SITE(157339))); })) - num(ez_104508))), Value(({ double t247239 = (num(on14_104596) * Jmin(1.0, (num(get(l_104598, NM(60), SITE(157340))) / 0.7))); (t247239 * num(({ const Value t247238 = get(l_104598, NM(152), SITE(157341)); !t247238.none() ? t247238 : Value(1.0); }))); })), get(l_104598, NM(186), SITE(157342))})}; invoke(t247233, NM(2), SITE(157343), t247234, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t247240 = self; ({ const Value t247241[] = {s2_104482, K2_104513}; invoke(t247240, NM(2421), SITE(157344), t247241, uint32_t(2)); }); });
if (truthy(get(st6_104478, NM(233), SITE(157345)))) {
{
Value q2_104599 = ({ const Value t247242 = T6_104485; ({ const Value t247243[] = {s2_104482, Value(object())}; invoke(t247242, NM(81), SITE(157346), t247243, uint32_t(2)); }); });
(void)({ const Value t247244 = self; ({ const Value t247245[] = {get(get(st6_104478, NM(233), SITE(157347)), NM(192), SITE(157348)), listed({({ Value t247246 = get(q2_104599, NM(7), SITE(157349)); add(t247246, Value((std::cos(num(get(q2_104599, NM(60), SITE(157350)))) * num(side8_104495)))); }), get(q2_104599, NM(8), SITE(157351)), ({ Value t247247 = get(q2_104599, NM(493), SITE(157352)); add(t247247, Value((std::sin(num(get(q2_104599, NM(60), SITE(157353)))) * num(side8_104495)))); })}), ({ Value t247249 = get(q2_104599, NM(60), SITE(157354)); add(t247249, ({ const Value t247248 = get(get(st6_104478, NM(233), SITE(157355)), NM(60), SITE(157356)); truthy(t247248) ? t247248 : Value(0.0); })); }), Value(std::atan(gr_104500)), Value(0.0), listed({get(K2_104513, NM(1428), SITE(157357)), ({ const Value t247250 = get(get(st6_104478, NM(233), SITE(157358)), NM(392), SITE(157359)); truthy(t247250) ? t247250 : Value(0.0); }), get(K2_104513, NM(1428), SITE(157360))}), K2_104513, L5_104514}; invoke(t247244, NM(6), SITE(157361), t247245, uint32_t(8)); }); });
}
}
(void)({ const Value t247251 = gl_104483; ({ const Value t247252[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t247251, NM(839), SITE(157362), t247252, uint32_t(2)); }); });

bool glowing_104544 = less(get(L5_104514, NM(65), SITE(157363)), Value(0.03), 1);
if (!truthy(buried_104537)) {
{
(void)f17710(Value(function(w17711, "", 1, {gl_104483, sc_104521, s2_104482, eye5_104504, lit8_104522, self}, 2)), glowing_104544, g_104484);
(void)({ const Value t247253 = gl_104483; ({ const Value t247254[] = {TX(961), listed({Value(0.0), Value(0.0)})}; invoke(t247253, NM(76), SITE(157364), t247254, uint32_t(2)); }); });
}
}
(void)({ const Value t247255 = gl_104483; ({ const Value t247256[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247255, NM(76), SITE(157365), t247256, uint32_t(2)); }); });
double thick_104546 = ((equal(get(get(get(self, NM(4), SITE(157366)), NM(104), SITE(157367)), NM(80), SITE(157368)), TX(560)) || equal(get(get(get(self, NM(4), SITE(157369)), NM(104), SITE(157370)), NM(80), SITE(157371)), TX(509))) ? 1.5 : 1.0);
(void)({ const Value t247257 = gl_104483; ({ const Value t247258[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104546 > 1.0) ? 3.0 : 0.0))})}; invoke(t247257, NM(76), SITE(157372), t247258, uint32_t(2)); }); });
if (truthy(get(sc_104521, NM(2852), SITE(157373)))) {
{
(void)({ const Value t247259 = gl_104483; ({ const Value t247260[] = {({ const Value t247261 = get(sc_104521, NM(1434), SITE(157374)); ({ const Value t247262[] = {get(sc_104521, NM(2852), SITE(157375))}; invoke(t247261, NM(75), SITE(157376), t247262, uint32_t(1)); }); })}; invoke(t247259, NM(1128), SITE(157377), t247260, uint32_t(1)); }); });

(void)({ const Value t247263 = gl_104483; ({ const Value t247264[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value((((thick_104546 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t247263, NM(76), SITE(157378), t247264, uint32_t(2)); }); });
{ double k_104614 = (num(lengthOf(wood5_104542, SITE(157379))) - 1.0);
for (; (k_104614 >= 0.0); (k_104614 = (k_104614 - 1.0))) {
(void)({ Value t247266 = element(wood5_104542, k_104614); f17714(t247266, Value(function(w17715, "", 3, {ex_104506, ez_104508, gl_104483}, 2)), g_104484, s2_104482, gl_104483, O2_104538, ex_104506, ez_104508, ey_104507); });
} }
(void)({ const Value t247267 = g_104484; ({ const Value t247268[] = {get(g_104484, NM(3654), SITE(157380))}; invoke(t247267, NM(3595), SITE(157381), t247268, uint32_t(1)); }); });
(void)({ const Value t247269 = gl_104483; ({ const Value t247270[] = {TX(13956), listed({Value(thick_104546), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104546 > 1.0) ? 3.0 : 0.0))})}; invoke(t247269, NM(76), SITE(157382), t247270, uint32_t(2)); }); });
for (Walk t247271(wood5_104542); t247271.next();) { Value q2_104621 = t247271.now();
(void)f17714(q2_104621, Value(function(w17716, "", 3, {gl_104483}, 2)), g_104484, s2_104482, gl_104483, O2_104538, ex_104506, ez_104508, ey_104507);
}
(void)({ const Value t247272 = g_104484; ({ const Value t247273[] = {get(g_104484, NM(3594), SITE(157383))}; invoke(t247272, NM(3595), SITE(157384), t247273, uint32_t(1)); }); });
(void)({ const Value t247274 = g_104484; ({ const Value t247275[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247274, NM(3655), SITE(157385), t247275, uint32_t(4)); }); });
}
}
(void)({ Value t247277; t247277 = ({ const Value t247278 = get(self, NM(606), SITE(157386)); if (t247278.none()) goto L247276; ({ const Value t247279[] = {near15_104539, wide4_104540, O2_104538}; invoke(t247278, NM(57), SITE(157387), t247279, uint32_t(3)); }); }); L247276: t247277; });
if (truthy(get(self, NM(606), SITE(157388)))) {
{
(void)({ const Value t247280 = gl_104483; ({ const Value t247281[] = {TX(2617)}; invoke(t247280, NM(839), SITE(157389), t247281, uint32_t(1)); }); });
(void)({ const Value t247282 = gl_104483; ({ const Value t247283[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247282, NM(76), SITE(157390), t247283, uint32_t(2)); }); });
}
}
(void)f17710(Value(function(w17717, "", 1, {gl_104483, near15_104539, s2_104482, f3_104511, O2_104538, lit8_104522, ex_104506, ey_104507, ez_104508}, 2)), glowing_104544, g_104484);
(void)({ const Value t247284 = gl_104483; ({ const Value t247285[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247284, NM(76), SITE(157391), t247285, uint32_t(2)); }); });
(void)({ Value t247287; t247287 = ({ const Value t247288 = get(self, NM(606), SITE(157392)); if (t247288.none()) goto L247286; ({ const Value t247289[] = {near15_104539, wide4_104540, O2_104538}; invoke(t247288, NM(3656), SITE(157393), t247289, uint32_t(3)); }); }); L247286: t247287; });
(void)({ const Value t247290 = gl_104483; ({ const Value t247291[] = {TX(2617)}; invoke(t247290, NM(839), SITE(157394), t247291, uint32_t(1)); }); });
if (truthy(({ const Value t247292 = get(st6_104478, NM(1015), SITE(157395)); !truthy(t247292) ? t247292 : Value(!truthy(get(W9_104486, NM(482), SITE(157396)))); }))) {
{
(void)({ const Value t247293 = gl_104483; ({ const Value t247294[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247293, NM(76), SITE(157397), t247294, uint32_t(2)); }); });
Value yard4_104630 = ({ const Value t247297 = ({ const Value t247295 = self; ({ const Value t247296[] = {TX(3122), Value(function(w17719, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247295, NM(596), SITE(157398), t247296, uint32_t(2)); }); }); truthy(t247297) ? t247297 : Value(array()); }); Value alive2_104631 = ({ const Value t247300 = ({ const Value t247298 = self; ({ const Value t247299[] = {TX(4393), Value(function(w17720, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247298, NM(596), SITE(157399), t247299, uint32_t(2)); }); }); truthy(t247300) ? t247300 : Value(array()); });
(void)({ const Value t247301 = self; ({ const Value t247302[] = {TX(2059), Value(function(w17721, "", 0, {K2_104513, s2_104482, yard4_104630, alive2_104631, self}, 2))}; invoke(t247301, NM(596), SITE(157400), t247302, uint32_t(2)); }); });
(void)({ const Value t247303 = self; ({ const Value t247304[] = {TX(2020), Value(function(w17722, "", 0, {K2_104513, st6_104478, s2_104482, self}, 2))}; invoke(t247303, NM(596), SITE(157401), t247304, uint32_t(2)); }); });
(void)({ const Value t247305 = self; ({ const Value t247306[] = {TX(14007), Value(function(w17723, "", 0, {st6_104478, lit8_104522, self}, 2))}; invoke(t247305, NM(596), SITE(157402), t247306, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t247310 = get(st6_104478, NM(1015), SITE(157403)); !truthy(t247310) ? t247310 : ({ Value t247308; t247308 = ({ const Value t247309 = get(st6_104478, NM(482), SITE(157404)); if (t247309.none()) goto L247307; get(t247309, NM(234), SITE(157405)); }); L247307: t247308; }); }))) {
{
(void)({ const Value t247311 = gl_104483; ({ const Value t247312[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247311, NM(76), SITE(157406), t247312, uint32_t(2)); }); });
(void)({ const Value t247313 = self; ({ const Value t247314[] = {TX(14008), Value(function(w17724, "", 0, {st6_104478, K2_104513, L5_104514, self}, 2))}; invoke(t247313, NM(596), SITE(157407), t247314, uint32_t(2)); }); });
(void)({ const Value t247315 = self; ({ const Value t247316[] = {TX(1521), Value(function(w17725, "", 0, {st6_104478, self}, 2))}; invoke(t247315, NM(596), SITE(157408), t247316, uint32_t(2)); }); });
}
}
Value fwd_104547 = listed({Value(std::sin(num(get(me_104496, NM(60), SITE(157409))))), Value(0.0), Value((-std::cos(num(get(me_104496, NM(60), SITE(157410))))))}); Value rgt_104548 = listed({Value(std::cos(num(get(me_104496, NM(60), SITE(157411))))), Value(0.0), Value(std::sin(num(get(me_104496, NM(60), SITE(157412)))))}); double gust2_104549 = (truthy(get(here3_104515, NM(720), SITE(157414))) ? 0.0 : (truthy(get(here3_104515, NM(565), SITE(157413))) ? 0.5 : 1.0)); Value wind_104550 = ({ const Value t247317 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t247318[] = {Value(function(w17726, "", 1, {Value(gust2_104549), here3_104515, fwd_104547, rgt_104548}, 2))}; invoke(t247317, NM(16), SITE(157415), t247318, uint32_t(1)); }); }); Value v_104551 = ({ const Value t247319 = get(st6_104478, NM(296), SITE(157416)); truthy(t247319) ? t247319 : Value(0.0); });
(void)({ const Value t247320 = gl_104483; ({ const Value t247321[] = {TX(85), made(SHAPE(2420), {Value(0.0), Value(150.0)})}; invoke(t247320, NM(839), SITE(157417), t247321, uint32_t(2)); }); });
for (Walk t247322(near15_104539); t247322.next();) { Value q2_104633 = t247322.now();
if (truthy(({ const Value t247324 = get(q2_104633, NM(1049), SITE(157418)); !truthy(t247324) ? t247324 : Value(({ Value t247323 = get(q2_104633, NM(103), SITE(157419)); less(t247323, add(s2_104482, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t247325 = gl_104483; ({ const Value t247326[] = {get(q2_104633, NM(3568), SITE(157420))}; invoke(t247325, NM(1128), SITE(157421), t247326, uint32_t(1)); }); });
(void)({ const Value t247327 = gl_104483; ({ const Value t247328[] = {TX(759), f17694(q2_104633, ex_104506, ey_104507, ez_104508)}; invoke(t247327, NM(76), SITE(157422), t247328, uint32_t(2)); }); });
(void)({ const Value t247329 = gl_104483; ({ const Value t247330[] = {get(q2_104633, NM(1049), SITE(157423))}; invoke(t247329, NM(451), SITE(157424), t247330, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247331 = get(W9_104486, NM(482), SITE(157425)); truthy(t247331) ? t247331 : get(W9_104486, NM(1932), SITE(157426)); }))) {
{
(void)({ const Value t247332 = gl_104483; ({ const Value t247333[] = {TX(27), made(SHAPE(2421), {Value(0.0), ({ const Value t247341 = ({ const Value t247340 = ({ Value t247335; t247335 = ({ const Value t247336 = get(st6_104478, NM(482), SITE(157427)); if (t247336.none()) goto L247334; get(t247336, NM(403), SITE(157428)); }); L247334: t247335; }); !t247340.none() ? t247340 : ({ Value t247338; t247338 = ({ const Value t247339 = get(W9_104486, NM(1932), SITE(157429)); if (t247339.none()) goto L247337; get(t247339, NM(403), SITE(157430)); }); L247337: t247338; }); }); !t247341.none() ? t247341 : Value(0.2); })})}; invoke(t247332, NM(839), SITE(157431), t247333, uint32_t(2)); }); });
for (Walk t247342(near15_104539); t247342.next();) { Value q2_104634 = t247342.now();
if (truthy(({ const Value t247343 = get(q2_104634, NM(54), SITE(157432)); !truthy(t247343) ? t247343 : get(q2_104634, NM(3569), SITE(157433)); }))) {
{
(void)({ const Value t247344 = gl_104483; ({ const Value t247345[] = {get(q2_104634, NM(3569), SITE(157434))}; invoke(t247344, NM(1128), SITE(157435), t247345, uint32_t(1)); }); });
(void)({ const Value t247346 = gl_104483; ({ const Value t247347[] = {TX(759), f17694(q2_104634, ex_104506, ey_104507, ez_104508)}; invoke(t247346, NM(76), SITE(157436), t247347, uint32_t(2)); }); });
(void)({ const Value t247348 = gl_104483; ({ const Value t247349[] = {get(q2_104634, NM(54), SITE(157437))}; invoke(t247348, NM(451), SITE(157438), t247349, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t247350 = get(st6_104478, NM(1015), SITE(157439)); !truthy(t247350) ? t247350 : Value(!truthy(get(st6_104478, NM(761), SITE(157440)))); }))) {
(void)({ const Value t247351 = self; ({ const Value t247352[] = {K2_104513, L5_104514, st6_104478, s2_104482, side8_104495, wind_104550, time_104487}; invoke(t247351, NM(3657), SITE(157441), t247352, uint32_t(7)); }); });
}
double px3_104552 = (1.0 / (num(f3_104511) * num(dpr2_104523)));
(void)({ const Value t247353 = get(self, NM(1796), SITE(157442)); ({ const Value t247354[] = {self, K2_104513, L5_104514, made(SHAPE(2422), {eye5_104504, listed({Value((num(element(fwd_104547, 0.0)) * num(v_104551))), Value((num(v_104551) * gr_104500)), Value((num(element(fwd_104547, 2.0)) * num(v_104551)))}), wind_104550, dt_104488, Value(px3_104552), get(self, NM(1822), SITE(157443)), Value((num(add(get(me_104496, NM(8), SITE(157444)), Value(0.02))) - num(ey_104507))), Value(gr_104500), get(self, NM(2085), SITE(157445)), Value(!!truthy(({ const bool t247355 = cock_104490; !t247355 ? Value(t247355) : get(st6_104478, NM(2939), SITE(157446)); })))})}; invoke(t247353, NM(451), SITE(157447), t247354, uint32_t(4)); }); });
(void)({ const Value t247356 = g_104484; ({ const Value t247357[] = {get(g_104484, NM(3579), SITE(157448))}; invoke(t247356, NM(1983), SITE(157449), t247357, uint32_t(1)); }); });
(void)({ const double t247358 = 0.0; set(self, NM(3626), Value(t247358), SITE(157450)); t247358; });
(void)({ const bool t247359 = !in__104492; set(self, NM(3615), Value(t247359), SITE(157451)); t247359; });
{
double k_104635 = (truthy(get(st6_104478, NM(1015), SITE(157455))) ? ({ double t247365 = (truthy(({ Value t247363; t247363 = ({ const Value t247364 = get(W9_104486, NM(1902), SITE(157452)); if (t247364.none()) goto L247362; get(t247364, NM(565), SITE(157453)); }); L247362: t247363; })) ? (0.045 * num(({ const Value t247360[] = {v_104551, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t247360, uint32_t(3)); }))) : (0.17 * num(({ const Value t247361[] = {v_104551, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t247361, uint32_t(3)); })))); (t247365 * num(get(L5_104514, NM(65), SITE(157454)))); }) : 0.0);
(void)({ const double t247366 = k_104635; set(self, NM(656), Value(t247366), SITE(157456)); t247366; });
(void)({ const Value t247367 = ((k_104635 > 0.004) ? listed({Value(((num(element(fwd_104547, 0.0)) * num(v_104551)) * k_104635)), Value(((num(v_104551) * gr_104500) * k_104635)), Value(((num(element(fwd_104547, 2.0)) * num(v_104551)) * k_104635))}) : null); set(self, NM(1042), t247367, SITE(157457)); t247367; });
}
(void)({ const Value t247368 = self; ({ const Value t247369[] = {near15_104539, K2_104513, L5_104514, s2_104482, time_104487}; invoke(t247368, NM(98), SITE(157458), t247369, uint32_t(5)); }); });
(void)({ Value t247371; t247371 = ({ const Value t247372 = get(self, NM(606), SITE(157459)); if (t247372.none()) goto L247370; invoke(t247372, NM(1590), SITE(157460), nullptr, uint32_t(0)); }); L247370: t247371; });
if (truthy(get(W9_104486, NM(482), SITE(157461)))) {
(void)f4866(self, st6_104478);
} else {
if (truthy(get(W9_104486, NM(1932), SITE(157462)))) {
(void)f4916(self, s2_104482);
}
}
for (Walk t247373(({ const Value t247375 = get(st6_104478, NM(2226), SITE(157463)); truthy(t247375) ? t247375 : Value(array()); })); t247373.next();) { const Value t247374 = listOf(t247373.now()); Value w2_104636 = element(t247374, 0.0); Value q2_104637 = element(t247374, 1.0);
(void)({ const Value t247376 = w2_104636; ({ const Value t247377[] = {self, q2_104637}; invoke(t247376, NM(3658), SITE(157464), t247377, uint32_t(2)); }); });
}
for (Walk t247378(({ const Value t247380 = get(get(self, NM(3604), SITE(157465)), NM(197), SITE(157466)); truthy(t247380) ? t247380 : Value(array()); })); t247378.next();) { const Value t247379 = listOf(t247378.now()); Value p_104638 = element(t247379, 0.0); Value c3_104639 = element(t247379, 1.0); Value a2_104640 = element(t247379, 2.0);
(void)({ const Value t247381 = self; ({ const Value t247382[] = {({ const Value t247383 = p_104638; ({ const Value t247384[] = {Value(function(w17727, "", 2, {self}, 2))}; invoke(t247383, NM(16), SITE(157467), t247384, uint32_t(1)); }); }), Value((1.1 + (({ Value t247385 = element(p_104638, 0.0); Jhypot(num(t247385), num(element(p_104638, 2.0))); }) * 0.006))), c3_104639, Value((num(a2_104640) * num(get(get(self, NM(3604), SITE(157468)), NM(65), SITE(157469)))))}; invoke(t247381, NM(1044), SITE(157470), t247382, uint32_t(4)); }); });
}
if (truthy(get(st6_104478, NM(1015), SITE(157471)))) {
(void)({ const Value t247386 = get(self, NM(1186), SITE(157472)); ({ const Value t247387[] = {self, K2_104513, L5_104514, time_104487}; invoke(t247386, NM(524), SITE(157473), t247387, uint32_t(4)); }); });
}
(void)({ const Value t247388 = g_104484; ({ const Value t247389[] = {Value(false)}; invoke(t247388, NM(1827), SITE(157474), t247389, uint32_t(1)); }); });
(void)({ const Value t247390 = g_104484; ({ const Value t247391[] = {get(g_104484, NM(3543), SITE(157475)), get(g_104484, NM(3581), SITE(157476))}; invoke(t247390, NM(3582), SITE(157477), t247391, uint32_t(2)); }); });
(void)({ const Value t247392 = gl_104483; ({ const Value t247393[] = {TX(13958)}; invoke(t247392, NM(839), SITE(157478), t247393, uint32_t(1)); }); });
(void)({ const Value t247394 = g_104484; ({ const Value t247395[] = {element(get(get(get(get(gl_104483, NM(124), SITE(157479)), NM(524), SITE(157480)), NM(125), SITE(157481)), NM(81), SITE(157482)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247394, NM(1828), SITE(157483), t247395, uint32_t(4)); }); });
(void)({ const Value t247396 = gl_104483; ({ const Value t247397[] = {TX(13958), get(self, NM(3622), SITE(157484)), get(self, NM(3626), SITE(157485))}; invoke(t247396, NM(1015), SITE(157486), t247397, uint32_t(3)); }); });
(void)({ const Value t247398 = g_104484; ({ const Value t247399[] = {Value(true)}; invoke(t247398, NM(1827), SITE(157487), t247399, uint32_t(1)); }); });
(void)({ const Value t247400 = g_104484; ({ const Value t247401[] = {get(g_104484, NM(3543), SITE(157488)), get(g_104484, NM(3544), SITE(157489))}; invoke(t247400, NM(3582), SITE(157490), t247401, uint32_t(2)); }); });
(void)({ const Value t247402 = self; ({ const Value t247403[] = {gl_104483, g_104484, made(SHAPE(2423), {v_104551, f3_104511, w_104479, h4_104481, Value(yh_104530), Value(gr_104500), up6_104499, Value((num(get(me_104496, NM(60), SITE(157491))) - num(yaw_104512))), ({ const Value t247405 = ({ const bool t247404 = !cock_104490; !t247404 ? Value(t247404) : get(st6_104478, NM(1015), SITE(157492)); }); !truthy(t247405) ? t247405 : get(get(self, NM(1186), SITE(157493)), NM(1062), SITE(157494)); }), ({ const bool t247406 = hood_104491; !t247406 ? Value(t247406) : hd_104493->v; }), K2_104513, L5_104514})}; invoke(t247402, NM(617), SITE(157495), t247403, uint32_t(3)); }); });
if (truthy(({ const Value t247411 = ({ const Value t247410 = ({ Value t247408; t247408 = ({ const Value t247409 = get(W9_104486, NM(1902), SITE(157496)); if (t247409.none()) goto L247407; get(t247409, NM(565), SITE(157497)); }); L247407: t247408; }); !truthy(t247410) ? t247410 : Value(in__104492); }); !truthy(t247411) ? t247411 : get(st6_104478, NM(1015), SITE(157498)); }))) {
(void)({ const Value t247412 = self; ({ const Value t247413[] = {TX(13862), Value(function(w17728, "", 0, {gl_104483, g_104484, s2_104482, me_104496, Value(hood_104491), Value(reinterpret_cast<uint64_t>(hd_104493), 0), Value(cock_104490), off3_104503, f3_104511, h4_104481, self}, 2))}; invoke(t247412, NM(596), SITE(157499), t247413, uint32_t(2)); }); });
}
if (truthy(get(W9_104486, NM(482), SITE(157500)))) {
{
(void)f4883(self, st6_104478, lit8_104522);
if (!in__104492) {
(void)f4886(self, st6_104478, lit8_104522);
}
}
}
for (Walk t247414(({ const Value t247416 = get(st6_104478, NM(2226), SITE(157501)); truthy(t247416) ? t247416 : Value(array()); })); t247414.next();) { const Value t247415 = listOf(t247414.now()); Value w2_104643 = element(t247415, 0.0); Value q2_104644 = element(t247415, 1.0);
{
(void)({ const Value t247417 = w2_104643; ({ const Value t247418[] = {self, q2_104644, time_104487, Value(in__104492)}; invoke(t247417, NM(1025), SITE(157502), t247418, uint32_t(4)); }); });
if (!cock_104490) {
(void)({ const Value t247419 = w2_104643; ({ const Value t247420[] = {self, q2_104644, lit8_104522}; invoke(t247419, NM(311), SITE(157503), t247420, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t247421 = get(st6_104478, NM(2939), SITE(157504)); !truthy(t247421) ? t247421 : Value(cock_104490); }))) {
(void)({ const Value t247422 = self; ({ const Value t247423[] = {TX(14009), Value(function(w17729, "", 0, {st6_104478, gl_104483, w_104479, h4_104481, Value(hy2_104510), here3_104515, J4_104505, self}, 2))}; invoke(t247422, NM(596), SITE(157505), t247423, uint32_t(2)); }); });
}
(void)({ const Value t247424 = g_104484; ({ const Value t247425[] = {null}; invoke(t247424, NM(3532), SITE(157506), t247425, uint32_t(1)); }); });
(void)({ Value t247427; t247427 = ({ const Value t247428 = g_104484; const Value t247429 = get(t247428, NM(3659), SITE(157507)); if (t247429.none()) goto L247426; ({ const Value t247430[] = {get(g_104484, NM(3526), SITE(157508)), listed({get(g_104484, NM(3660), SITE(157509)), get(g_104484, NM(3661), SITE(157510))})}; call(t247429, t247428, t247430, uint32_t(2)); }); }); L247426: t247427; });
(void)({ Value t247433 = get(self, NM(872), SITE(157513)); ({ const Value t247432 = add(({ const Value t247431 = get(get(self, NM(872), SITE(157511)), NM(1190), SITE(157512)); truthy(t247431) ? t247431 : Value(0.0); }), Value(1.0)); set(t247433, NM(1190), t247432, SITE(157514)); t247432; }); });
if (truthy(({ const Value t247434 = get(st6_104478, NM(294), SITE(157515)); truthy(t247434) ? t247434 : Value(less(get(st6_104478, NM(375), SITE(157516)), Value(0.001), 2)); }))) {
(void)({ const Value t247435 = g_104484; invoke(t247435, NM(2837), SITE(157517), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t247436 = c2_104476; invoke(t247436, NM(35), SITE(157518), nullptr, uint32_t(0)); });
if (({ Value t247437 = get(st6_104478, NM(375), SITE(157519)); !equal(t247437, ({ 0.0; undefined; })); })) {
(void)({ const Value t247438 = get(st6_104478, NM(375), SITE(157520)); set(c2_104476, NM(30), t247438, SITE(157521)); t247438; });
}
(void)({ const bool t247439 = true; set(c2_104476, NM(1254), Value(t247439), SITE(157522)); t247439; });
if (truthy(get(self, NM(12), SITE(157523)))) {
{
(void)({ const Value t247440 = c2_104476; ({ const Value t247441[] = {add(Value((2.0 * num(get(box11_104477, NM(7), SITE(157524))))), w_104479), Value(0.0)}; invoke(t247440, NM(187), SITE(157525), t247441, uint32_t(2)); }); });
(void)({ const Value t247442 = c2_104476; ({ const Value t247443[] = {Value((-1.0)), Value(1.0)}; invoke(t247442, NM(188), SITE(157526), t247443, uint32_t(2)); }); });
}
}
(void)({ const Value t247444 = c2_104476; ({ const Value t247445[] = {get(self, NM(872), SITE(157527)), get(box11_104477, NM(7), SITE(157528)), get(box11_104477, NM(8), SITE(157529)), w_104479, h4_104481}; invoke(t247444, NM(47), SITE(157530), t247445, uint32_t(5)); }); });
(void)({ const Value t247446 = c2_104476; invoke(t247446, NM(40), SITE(157531), nullptr, uint32_t(0)); });
}
}
Value mixc18_104553 = get(K2_104513, NM(556), SITE(157532));
if ((cock_104490 && (!truthy(get(self, NM(148), SITE(157533))) || (Jmod(num(get(self, NM(126), SITE(157534))), 20.0) == 0.0)))) {
(void)({ const Value t247449 = ({ const Value t247447 = self; ({ const Value t247448[] = {K2_104513, L5_104514, s2_104482, tar__104518, visible_104519}; invoke(t247447, NM(3662), SITE(157535), t247448, uint32_t(5)); }); }); set(self, NM(148), t247449, SITE(157536)); t247449; });
}
if (cock_104490) {
(void)({ Value t247451 = get(self, NM(148), SITE(157538)); ({ const Value t247450 = (truthy(get(st6_104478, NM(1015), SITE(157537))) ? f5315(self, K2_104513, s2_104482, st6_104478) : null); set(t247451, NM(1015), t247450, SITE(157539)); t247450; }); });
}
return made(SHAPE(2424), {here3_104515, (cock_104490 ? get(self, NM(148), SITE(157540)) : null), get(K2_104513, NM(613), SITE(157541)), Value((num(w_104479) / 2.0)), Value((num(h0_104480) * 0.8)), Value((num(f3_104511) / num(back6_104494))), Value(false), null, L5_104514, Value(({ Value t247452 = get(K2_104513, NM(1428), SITE(157542)); Jmax(num(t247452), num(get(K2_104513, NM(1488), SITE(157543)))); })), get(K2_104513, NM(1487), SITE(157544)), Value(function(w17730, "tone", 1, {}, 2)), TX(740), f3_104511, Value(yh_104530), Value(hy2_104510), get(gl_104483, NM(2840), SITE(157545)), mixc18_104553});
}
// function 148892
Value w17691(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value st6_104478 = c.fn->held_()[2];   
return ({ const Value t247453 = get(self, NM(1186), SITE(157546)); ({ const Value t247454[] = {self, K2_104513, s2_104482, get(st6_104478, NM(1137), SITE(157547))}; invoke(t247453, NM(1136), SITE(157548), t247454, uint32_t(4)); }); });
}
// body 149514
Value w17757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_104891 = c[0]; Value p_104892 = c[1]; Value a2_104893 = c[2]; Value pitch_104894 = c[3]; Value roll5_104895 = c[4]; Value lamps4_104896 = c[5]; Value K2_104897 = c[6]; Value L5_104898 = c[7]; Value cheap_104899 = c[8]; Value bent2_104900 = c[9]; Value who3_104901 = c[10]; 
Value gl_104902 = get(self, NM(522), SITE(158161)); Value g_104903 = get(gl_104902, NM(127), SITE(158162)); Value e_104904 = get(self, NM(287), SITE(158163)); Value at19_104905 = listed({Value(({ Value t248151 = element(p_104892, 0.0); (num(t248151) - num(element(e_104904, 0.0))); })), Value(({ Value t248152 = element(p_104892, 1.0); (num(t248152) - num(element(e_104904, 1.0))); })), Value(({ Value t248153 = element(p_104892, 2.0); (num(t248153) - num(element(e_104904, 2.0))); }))}); Value turn8_104906 = ({ const Value t248154[] = {a2_104893, pitch_104894, roll5_104895}; call(G.turnOf3_4755, undefined, t248154, uint32_t(3)); }); Value sun_104907 = get(get(K2_104897, NM(602), SITE(158164)), NM(575), SITE(158165));
if (truthy(get(self, NM(12), SITE(158166)))) {
{ double i_104910 = 0.0;
for (; (i_104910 < 3.0); (i_104910 = (i_104910 + 1.0))) {
(void)({ const Value t248156 = turn8_104906; const Value t248157 = Value(i_104910); const Value t248158 = element(t248156, t248157); const double t248159 = (num(t248158) * (-1.0)); put(t248156, t248157, Value(t248159)); t248159; });
} }
}
if (!equal(cheap_104899, Value(2.0))) {
{
(void)({ const Value t248160 = self; ({ const Value t248161[] = {at19_104905, turn8_104906, sh4_104891, Value((0.34 + (0.3 * num(get(L5_104898, NM(575), SITE(158167))))))}; invoke(t248160, NM(239), SITE(158168), t248161, uint32_t(4)); }); });
}
}
if (equal(cheap_104899, Value(3.0))) {
return undefined;
}
Value po_104908 = ({ const Value t248163 = self; Value t248162 = get(t248163, NM(3415), SITE(158169)); if (!truthy(t248162)) { t248162 = ({ const Value t248164[] = {Value(16.0)}; construct(global(NM(205), SITE(158171)), t248164, uint32_t(1)); }); set(t248163, NM(3415), t248162, SITE(158170)); } t248162; });
Value pc_104909 = ({ const Value t248166 = self; Value t248165 = get(t248166, NM(3669), SITE(158172)); if (!truthy(t248165)) { t248165 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t248166, NM(3669), t248165, SITE(158173)); } t248165; });
(void)({ const Value t248167 = po_104908; ({ const Value t248168[] = {Value(0.0)}; invoke(t248167, NM(204), SITE(158174), t248168, uint32_t(1)); }); });
(void)({ const Value t248169 = self; ({ const Value t248170[] = {at19_104905, po_104908, pc_104909, L5_104898, cheap_104899, Value(equal(sh4_104891, ({ Value t248172; t248172 = ({ const Value t248173 = get(get(self, NM(1186), SITE(158175)), NM(1062), SITE(158176)); if (t248173.none()) goto L248171; get(t248173, NM(124), SITE(158177)); }); L248171: t248172; }))), (truthy(({ const Value t248176 = get(sh4_104891, NM(212), SITE(158179)); !truthy(t248176) ? t248176 : Value(!truthy(cheap_104899)); })) ? ({ const Value t248174 = self; ({ const Value t248175[] = {at19_104905}; invoke(t248174, NM(3670), SITE(158178), t248175, uint32_t(1)); }); }) : Value(0.0))}; invoke(t248169, NM(3671), SITE(158180), t248170, uint32_t(7)); }); });
(void)({ const Value t248177 = gl_104902; ({ const Value t248178[] = {get(sh4_104891, NM(1434), SITE(158181))}; invoke(t248177, NM(1128), SITE(158182), t248178, uint32_t(1)); }); });
(void)({ const Value t248179 = gl_104902; ({ const Value t248180[] = {TX(2743), made(SHAPE(2433), {Value(0.0), turn8_104906, ({ const Value t248184 = ({ Value t248182; t248182 = ({ const Value t248183 = bent2_104900; if (t248183.none()) goto L248181; get(t248183, NM(60), SITE(158183)); }); L248181: t248182; }); truthy(t248184) ? t248184 : G.NONE9_4959; }), ({ const Value t248188 = ({ Value t248186; t248186 = ({ const Value t248187 = bent2_104900; if (t248187.none()) goto L248185; get(t248187, NM(129), SITE(158184)); }); L248185: t248186; }); truthy(t248188) ? t248188 : G.NONE9_4959; }), po_104908, pc_104909, Value(1.0), Value(1.0), get(sh4_104891, NM(6), SITE(158185)), get(sh4_104891, NM(328), SITE(158186)), lamps4_104896, get(sh4_104891, NM(1771), SITE(158187)), listed({Value(({ double t248189 = std::sin(num(get(sun_104907, NM(608), SITE(158188)))); (t248189 * std::cos(num(get(sun_104907, NM(605), SITE(158189))))); })), Value(Jmax(0.05, std::sin(num(get(sun_104907, NM(605), SITE(158190)))))), Value(({ double t248190 = (-std::cos(num(get(sun_104907, NM(608), SITE(158191))))); (t248190 * std::cos(num(get(sun_104907, NM(605), SITE(158192))))); }))}), get(L5_104898, NM(575), SITE(158193)), Value((equal(cheap_104899, Value(2.0)) ? 0.0 : 1.0)), get(sh4_104891, NM(140), SITE(158194)), Value(5.0), G.NONE9_4959, get(self, NM(2423), SITE(158195)), get(self, NM(882), SITE(158196)), (truthy(get(sh4_104891, NM(212), SITE(158199))) ? ({ const Value t248191 = self; ({ const Value t248192[] = {at19_104905, turn8_104906, who3_104901, get(sh4_104891, NM(1943), SITE(158197))}; invoke(t248191, NM(3675), SITE(158198), t248192, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t248179, NM(839), SITE(158200), t248180, uint32_t(2)); }); });
if (truthy(({ const Value t248197 = ({ const Value t248193 = get(sh4_104891, NM(160), SITE(158201)); !truthy(t248193) ? t248193 : element(get(self, NM(3645), SITE(158202)), 0.0); }); !truthy(t248197) ? t248197 : Value(equal(sh4_104891, ({ Value t248195; t248195 = ({ const Value t248196 = get(get(self, NM(1186), SITE(158203)), NM(1062), SITE(158204)); if (t248196.none()) goto L248194; get(t248196, NM(124), SITE(158205)); }); L248194: t248195; }))); }))) {
{
(void)({ const Value t248198 = gl_104902; ({ const Value t248199[] = {TX(14014), get(self, NM(3645), SITE(158206))}; invoke(t248198, NM(76), SITE(158207), t248199, uint32_t(2)); }); });
(void)({ const Value t248200 = gl_104902; ({ const Value t248201[] = {TX(4898), get(sh4_104891, NM(160), SITE(158208))}; invoke(t248200, NM(76), SITE(158209), t248201, uint32_t(2)); }); });
(void)({ const Value t248202 = gl_104902; ({ const Value t248203[] = {TX(14015), get(get(gl_104902, NM(2065), SITE(158210)), NM(603), SITE(158211))}; invoke(t248202, NM(76), SITE(158212), t248203, uint32_t(2)); }); });
}
}
(void)({ const Value t248204 = gl_104902; ({ const Value t248205[] = {TX(759), at19_104905}; invoke(t248204, NM(76), SITE(158213), t248205, uint32_t(2)); }); });
if ((!truthy(get(sh4_104891, NM(212), SITE(158214))) && !truthy(cheap_104899))) {
{
(void)({ const Value t248206 = g_104903; ({ const Value t248207[] = {get(g_104903, NM(3579), SITE(158215))}; invoke(t248206, NM(1826), SITE(158216), t248207, uint32_t(1)); }); });
(void)({ const Value t248208 = g_104903; ({ const Value t248209[] = {(truthy(get(self, NM(12), SITE(158219))) ? get(g_104903, NM(3676), SITE(158217)) : get(g_104903, NM(3677), SITE(158218)))}; invoke(t248208, NM(3678), SITE(158220), t248209, uint32_t(1)); }); });
(void)({ const Value t248210 = gl_104902; ({ const Value t248211[] = {get(sh4_104891, NM(1889), SITE(158221))}; invoke(t248210, NM(451), SITE(158222), t248211, uint32_t(1)); }); });
(void)({ const Value t248212 = g_104903; ({ const Value t248213[] = {get(g_104903, NM(3579), SITE(158223))}; invoke(t248212, NM(1983), SITE(158224), t248213, uint32_t(1)); }); });
}
}
(void)({ const Value t248214 = gl_104902; ({ const Value t248215[] = {TX(965), Value(0.0)}; invoke(t248214, NM(76), SITE(158225), t248215, uint32_t(2)); }); });
(void)({ const Value t248216 = gl_104902; ({ const Value t248217[] = {get(sh4_104891, NM(1889), SITE(158226))}; invoke(t248216, NM(451), SITE(158227), t248217, uint32_t(1)); }); });
return undefined;
}
// clamp15 149737
Value w17779(const Call& c) { (void)c;     Value x_105093 = c[0]; Value t248565 = c[1]; if (t248565.undef()) t248565 = Value(0.0); Value a2_105094 = t248565; Value t248566 = c[2]; if (t248566.undef()) t248566 = Value(1.0); Value b_105095 = t248566; 
return (less(x_105093, a2_105094, 0) ? a2_105094 : (less(x_105093, b_105095, 1) ? b_105095 : x_105093));
}
// draw 151048
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105754 = c[0]; Value px3_105755 = c[1]; Value py2_105756 = c[2]; Value k_105757 = c[3]; Value span7_105758 = c[4]; Value t250107 = c[5]; if (t250107.undef()) t250107 = null; Value from4_105759 = t250107; 
if ((((!G.DOM10_5000 || !truthy(lengthOf(get(self, NM(117), SITE(159891)), SITE(159892)))) || less(get(self, NM(457), SITE(159893)), Value(0.05), 0)) || less(k_105757, Value(9.0), 0))) {
return undefined;
}
double calm2_105760 = (1.0 - num(({ const Value t250108[] = {get(self, NM(578), SITE(159894)), Value(3.0), Value(9.0)}; call(G.ease9_5002, undefined, t250108, uint32_t(3)); })));
if ((calm2_105760 <= 0.02)) {
return undefined;
}
Value M7_105761 = ({ const Value t250109 = x_105754; invoke(t250109, NM(548), SITE(159895), nullptr, uint32_t(0)); }); Value D11_105762 = get(M7_105761, NM(60), SITE(159896)); Value cv_105763 = get(x_105754, NM(1618), SITE(159897));
if ((!less(D11_105762, Value(0.0), 1) || (std::fabs(num(get(M7_105761, NM(129), SITE(159898)))) > 0.01))) {
return undefined;
}
double L5_105764 = (num(add(span7_105758, Value(0.75))) * num(k_105757)); double T6_105765 = (1.5 * num(k_105757)); double X0_105766 = Jmax(0.0, std::floor(num(({ double t250110 = ((num(px3_105755) - L5_105764) * num(D11_105762)); add(Value(t250110), get(M7_105761, NM(549), SITE(159899))); })))); double Y0_105767 = Jmax(0.0, std::floor(num(({ double t250111 = ((num(py2_105756) - T6_105765) * num(D11_105762)); add(Value(t250111), get(M7_105761, NM(116), SITE(159900))); })))); double W9_105768 = (({ Value t250113 = get(cv_105763, NM(29), SITE(159901)); Jmin(num(t250113), std::ceil(num(({ double t250112 = (num(add(px3_105755, Value(L5_105764))) * num(D11_105762)); add(Value(t250112), get(M7_105761, NM(549), SITE(159902))); })))); }) - X0_105766); double H7_105769 = (({ Value t250115 = get(cv_105763, NM(42), SITE(159903)); Jmin(num(t250115), std::ceil(num(({ double t250114 = (num(py2_105756) * num(D11_105762)); add(Value(t250114), get(M7_105761, NM(116), SITE(159904))); })))); }) - Y0_105767);
if (((W9_105768 < 8.0) || (H7_105769 < 8.0))) {
return undefined;
}
if (equal(get(x_105754, NM(522), SITE(159905)), Value(true))) {
return ({ const Value t250116 = self; ({ const Value t250117[] = {x_105754, from4_105759, made(SHAPE(2446), {px3_105755, py2_105756, k_105757, span7_105758, D11_105762, Value(X0_105766), Value(Y0_105767), Value(W9_105768), Value(H7_105769), Value(calm2_105760), get(M7_105761, NM(549), SITE(159906)), get(M7_105761, NM(116), SITE(159907))})}; invoke(t250116, NM(2638), SITE(159908), t250117, uint32_t(3)); }); });
}
if (truthy(get(x_105754, NM(1015), SITE(159909)))) {
return undefined;
}
double ox_105770 = X0_105766; double oy_105771 = Y0_105767; Value src_105772 = from4_105759;
if (!truthy(src_105772)) {
{
(void)(ox_105770 = (oy_105771 = 0.0));
(void)(src_105772 = (G.shot_5006 = ({ const Value t250118[] = {G.shot_5006, Value(W9_105768), Value(H7_105769)}; call(G.paper_5008, undefined, t250118, uint32_t(3)); })));
Value g_105773 = ({ const Value t250119 = G.shot_5006; ({ const Value t250120[] = {TX(20)}; invoke(t250119, NM(43), SITE(159910), t250120, uint32_t(1)); }); });
(void)({ const Value t250121 = TX(2615); set(g_105773, NM(517), t250121, SITE(159911)); t250121; });
(void)({ const Value t250122 = g_105773; ({ const Value t250123[] = {cv_105763, Value(X0_105766), Value(Y0_105767), Value(W9_105768), Value(H7_105769), Value(0.0), Value(0.0), Value(W9_105768), Value(H7_105769)}; invoke(t250122, NM(47), SITE(159912), t250123, uint32_t(9)); }); });
}
}
for (Walk t250124(get(self, NM(117), SITE(159913))); t250124.next();) { Value q2_105774 = t250124.now();
{
double u_105775 = ({ Value t250125 = get(q2_105774, NM(1236), SITE(159914)); (num(t250125) / num(get(q2_105774, NM(1083), SITE(159915)))); }); double a2_105776 = (({ double t250126 = (std::sin((M_PI * Jmin(1.0, (((u_105775 * 1.6) > 1.0) ? (0.5 + ((u_105775 - 0.625) / 0.75)) : (u_105775 * 0.8))))) * num(get(q2_105774, NM(449), SITE(159916)))); (t250126 * num(get(self, NM(457), SITE(159917)))); }) * calm2_105760); double up6_105777 = ({ Value t250127 = get(q2_105774, NM(1236), SITE(159918)); (num(t250127) * num(get(q2_105774, NM(654), SITE(159919)))); }); double tall2_105778 = (Jmin(num(get(q2_105774, NM(226), SITE(159920))), (0.12 + (up6_105777 * 1.25))) * num(k_105757));
if (((a2_105776 < 0.03) || (tall2_105778 < 5.0))) {
continue;
}
double lean6_105779 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159921)))))) * num(k_105757)); Value base11_105780 = add(px3_105755, Value(((num(get(q2_105774, NM(81), SITE(159922))) * num(span7_105758)) * num(k_105757))));
double w_105781 = std::ceil((((num(get(q2_105774, NM(62), SITE(159923))) * 3.4) * num(k_105757)) * num(D11_105762))); double h4_105782 = std::ceil((tall2_105778 * num(D11_105762))); double x02_105783 = Jround(((num(({ double t250128 = (num(base11_105780) * num(D11_105762)); add(Value(t250128), get(M7_105761, NM(549), SITE(159924))); })) - X0_105766) - (w_105781 / 2.0))); double y02_105784 = Jround(((num(({ double t250129 = (num(py2_105756) * num(D11_105762)); add(Value(t250129), get(M7_105761, NM(116), SITE(159925))); })) - Y0_105767) - h4_105782)); double sl_105785 = Jmax(1.0, Jround(num(D11_105762)));
(void)(G.cell_5007 = ({ const Value t250130[] = {G.cell_5007, Value(w_105781), Value(h4_105782)}; call(G.paper_5008, undefined, t250130, uint32_t(3)); }));
Value c2_105786 = ({ const Value t250131 = G.cell_5007; ({ const Value t250132[] = {TX(20)}; invoke(t250131, NM(43), SITE(159926), t250132, uint32_t(1)); }); });
(void)({ const Value t250133 = TX(524); set(c2_105786, NM(517), t250133, SITE(159927)); t250133; });
(void)({ const Value t250134 = c2_105786; ({ const Value t250135[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250134, NM(1927), SITE(159928), t250135, uint32_t(4)); }); });
{ double j_105788 = 0.0;
for (; (j_105788 < h4_105782); (void)(j_105788 = (j_105788 + sl_105785))) {
{
double m3_105789 = (((h4_105782 - j_105788) / num(D11_105762)) / num(k_105757)); double f3_105790 = (1.0 - (j_105788 / h4_105782)); double amp_105791 = ((((num(D11_105762) * num(k_105757)) * 0.034) * a2_105776) * (1.0 - (0.45 * f3_105790))); double dx_105792 = (amp_105791 * num(({ Value t250139 = ({ const Value t250137[] = {Value(((m3_105789 * 6.0) - (up6_105777 * 6.0))), get(q2_105774, NM(103), SITE(159929))}; call(G.noise3_5004, undefined, t250137, uint32_t(2)); }); add(t250139, Value((0.3 * num(({ const Value t250138[] = {Value(((m3_105789 * 13.0) - (up6_105777 * 12.0))), add(get(q2_105774, NM(103), SITE(159930)), Value(3.0))}; call(G.noise3_5004, undefined, t250138, uint32_t(2)); }))))); }))); double dy_105793 = ((amp_105791 * 0.4) * num(({ const Value t250140[] = {Value(((m3_105789 * 7.0) - (up6_105777 * 8.0))), add(get(q2_105774, NM(103), SITE(159931)), Value(5.0))}; call(G.noise3_5004, undefined, t250140, uint32_t(2)); }))); Value sx_105794 = ({ const Value t250141[] = {Value((x02_105783 + dx_105792)), Value(0.0), Value((W9_105768 - 1.0))}; call(G.clamp18_5001, undefined, t250141, uint32_t(3)); }); Value sy_105795 = ({ const Value t250142[] = {Value(((y02_105784 + j_105788) + dy_105793)), Value(0.0), Value((H7_105769 - sl_105785))}; call(G.clamp18_5001, undefined, t250142, uint32_t(3)); }); double sw_105796 = Jmin(w_105781, (W9_105768 - num(sx_105794)));
if ((sw_105796 > 1.0)) {
(void)({ const Value t250143 = c2_105786; ({ const Value t250144[] = {src_105772, add(Value(ox_105770), sx_105794), add(Value(oy_105771), sy_105795), Value(sw_105796), Value(sl_105785), Value(0.0), Value(j_105788), Value(sw_105796), Value(sl_105785)}; invoke(t250143, NM(47), SITE(159932), t250144, uint32_t(9)); }); });
}
}
} }
{
double b_105797 = (((0.02 * num(k_105757)) * num(D11_105762)) * a2_105776);
(void)({ const double t250145 = 0.5; set(c2_105786, NM(30), Value(t250145), SITE(159933)); t250145; });
(void)({ const Value t250146 = c2_105786; ({ const Value t250147[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value(b_105797), Value(((-b_105797) * 0.6)), Value(w_105781), Value(h4_105782)}; invoke(t250146, NM(47), SITE(159934), t250147, uint32_t(9)); }); });
(void)({ const double t250148 = 0.33; set(c2_105786, NM(30), Value(t250148), SITE(159935)); t250148; });
(void)({ const Value t250149 = c2_105786; ({ const Value t250150[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value((-b_105797)), Value((b_105797 * 0.6)), Value(w_105781), Value(h4_105782)}; invoke(t250149, NM(47), SITE(159936), t250150, uint32_t(9)); }); });
(void)({ const double t250151 = 1.0; set(c2_105786, NM(30), Value(t250151), SITE(159937)); t250151; });
}
(void)({ const Value t250152 = TX(2068); set(c2_105786, NM(517), t250152, SITE(159938)); t250152; });
Value G22_105787 = ({ const Value t250153 = c2_105786; ({ const Value t250154[] = {Value(0.0), Value(0.0), Value(w_105781), Value(0.0)}; invoke(t250153, NM(301), SITE(159939), t250154, uint32_t(4)); }); });
(void)({ const Value t250155 = G22_105787; ({ const Value t250156[] = {Value(0.0), TX(308)}; invoke(t250155, NM(45), SITE(159940), t250156, uint32_t(2)); }); });
(void)({ const Value t250157 = G22_105787; ({ const Value t250158[] = {Value(0.3), TX(14025)}; invoke(t250157, NM(45), SITE(159941), t250158, uint32_t(2)); }); });
(void)({ const Value t250159 = G22_105787; ({ const Value t250160[] = {Value(0.7), TX(14025)}; invoke(t250159, NM(45), SITE(159942), t250160, uint32_t(2)); }); });
(void)({ const Value t250161 = G22_105787; ({ const Value t250162[] = {Value(1.0), TX(308)}; invoke(t250161, NM(45), SITE(159943), t250162, uint32_t(2)); }); });
(void)({ const Value t250163 = G22_105787; set(c2_105786, NM(27), t250163, SITE(159944)); t250163; });
(void)({ const Value t250164 = c2_105786; ({ const Value t250165[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250164, NM(46), SITE(159945), t250165, uint32_t(4)); }); });
(void)(G22_105787 = ({ const Value t250166 = c2_105786; ({ const Value t250167[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_105782)}; invoke(t250166, NM(301), SITE(159946), t250167, uint32_t(4)); }); }));
(void)({ const Value t250168 = G22_105787; ({ const Value t250169[] = {Value(0.0), TX(308)}; invoke(t250168, NM(45), SITE(159947), t250169, uint32_t(2)); }); });
(void)({ const Value t250170 = G22_105787; ({ const Value t250171[] = {Value(0.35), TX(2874)}; invoke(t250170, NM(45), SITE(159948), t250171, uint32_t(2)); }); });
(void)({ const Value t250172 = G22_105787; ({ const Value t250173[] = {Value(0.9), TX(15)}; invoke(t250172, NM(45), SITE(159949), t250173, uint32_t(2)); }); });
(void)({ const Value t250174 = G22_105787; ({ const Value t250175[] = {Value(1.0), TX(308)}; invoke(t250174, NM(45), SITE(159950), t250175, uint32_t(2)); }); });
(void)({ const Value t250176 = G22_105787; set(c2_105786, NM(27), t250176, SITE(159951)); t250176; });
(void)({ const Value t250177 = c2_105786; ({ const Value t250178[] = {Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782)}; invoke(t250177, NM(46), SITE(159952), t250178, uint32_t(4)); }); });
(void)({ const Value t250179 = x_105754; ({ const Value t250180[] = {G.cell_5007, Value(0.0), Value(0.0), Value(w_105781), Value(h4_105782), Value((((X0_105766 + x02_105783) - num(get(M7_105761, NM(549), SITE(159953)))) / num(D11_105762))), Value((((Y0_105767 + y02_105784) - num(get(M7_105761, NM(116), SITE(159954)))) / num(D11_105762))), Value((w_105781 / num(D11_105762))), Value((h4_105782 / num(D11_105762)))}; invoke(t250179, NM(47), SITE(159955), t250180, uint32_t(9)); }); });
}
}
return undefined;
}
// burns 152269
Value w17976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106158 = c[0]; 
return Value(((!!truthy(get(self, NM(2195), SITE(160682))) && less(get(get(self, NM(2195), SITE(160683)), NM(203), SITE(160684)), Value(0.55), 1)) && less(({ const Value t251150 = get(t_106158, NM(2585), SITE(160685)); !t251150.none() ? t251150 : Value(5.0); }), Value(0.05), 1)));
}
// function 152353
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106227 = c[0]; 
(void)({ const double t251349 = (270.0 * G.D6_5011); set(s2_106227, NM(169), Value(t251349), SITE(160794)); t251349; });
return undefined;
}
// wants 152832
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1456), SITE(161620));
}
// arms 153466
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_106802 = get(self, NM(495), SITE(162427)); Value k_106803 = get(self, NM(83), SITE(162428));
return ((equal(k_106803, TX(772)) || equal(k_106803, TX(4197))) ? TX(195) : (truthy(({ const Value t253224 = ({ Value t253219; t253219 = ({ const Value t253220 = element(G.ART2_708, i_106802); if (t253220.none()) goto L253218; get(t253220, NM(137), SITE(162429)); }); L253218: t253219; }); truthy(t253224) ? t253224 : ({ Value t253222; t253222 = ({ const Value t253223 = element(G.ART2_708, i_106802); if (t253223.none()) goto L253221; get(t253223, NM(378), SITE(162430)); }); L253221: t253222; }); })) ? TX(1779) : TX(2)));
}
// function 154380
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value v_107378 = c[0]; 
return ({ const Value t254690[] = {add(v_107378, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_5088, undefined, t254690, uint32_t(3)); });
}
// function 155685
Value w18238(const Call& c) { Globals& G = *now_; (void)c;     Value p_107928 = c[0]; 
return Value(({ Value t256584 = get(p_107928, NM(80), SITE(165649)); equal(t256584, get(G.D8_5145, NM(219), SITE(165650))); }));
}
// who 156708
Value w18341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108194 = c[0]; 
return ({ const Value t257382 = get(get(self, NM(542), SITE(166445)), NM(3902), SITE(166446)); ({ const Value t257383[] = {Value(function(w18342, "", 1, {no_108194}, 2))}; invoke(t257382, NM(208), SITE(166447), t257383, uint32_t(1)); }); });
}
// revs 157490
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108472 = c[0]; Value H7_108473 = c[1]; 
Value q2_108474 = get(self, NM(806), SITE(167281)); Value D11_108475 = get(self, NM(425), SITE(167282)); Value W9_108476 = get(H7_108473, NM(219), SITE(167283)); Value t_108477 = ({ const Value t258306 = self; const Value t258308 = get(t258306, NM(1290), SITE(167284)); const Value t258309 = add(t258308, dt_108472); set(t258306, NM(1290), t258309, SITE(167285)); t258309; }); Value k_108478 = add(Value(1.0), get(self, NM(245), SITE(167286))); bool late3_108479 = ({ Value t258310 = get(H7_108473, NM(2212), SITE(167287)); less(t258310, Value((1.3 + (num(get(self, NM(3034), SITE(167288))) * 2.0))), 1); }); double want_108480 = (truthy(get(W9_108476, NM(1567), SITE(167297))) ? 0.0 : (truthy(({ const Value t258316 = get(H7_108473, NM(1127), SITE(167295)); truthy(t258316) ? t258316 : Value((equal(get(W9_108476, NM(1912), SITE(167296)), TX(644)) && late3_108479)); })) ? ({ double t258312 = ({ double t258311 = (0.26 + (0.2 * num(get(D11_108475, NM(2976), SITE(167289))))); (t258311 + (0.05 * num(get(self, NM(245), SITE(167290))))); }); (t258312 + (0.015 * std::sin((num(t_108477) * (5.0 + (3.0 * num(k_108478))))))); }) : (({ double t258315 = std::sin(num(({ double t258314 = ((num(t_108477) * num(add(Value(1.9), get(D11_108475, NM(2976), SITE(167292))))) * num(k_108478)); add(Value(t258314), ({ const Value t258313 = self; invoke(t258313, NM(3926), SITE(167293), nullptr, uint32_t(0)); })); }))); (t258315 > (0.8 - (0.25 * num(get(D11_108475, NM(2976), SITE(167294)))))); }) ? (0.2 + (0.3 * num(get(D11_108475, NM(2976), SITE(167291))))) : 0.0)));
Value to2_108481 = ({ Value t258318 = get(q2_108474, NM(2024), SITE(167298)); add(t258318, Value((want_108480 * ({ Value t258317 = get(q2_108474, NM(24), SITE(167299)); (num(t258317) - num(get(q2_108474, NM(2024), SITE(167300)))); })))); }); bool up6_108482 = less(to2_108481, get(self, NM(1153), SITE(167301)), 1);
(void)({ const double t258322 = ({ Value t258321 = get(q2_108474, NM(2024), SITE(167302)); Jmax(num(t258321), num(({ Value t258320 = get(self, NM(1153), SITE(167303)); add(t258320, Value(({ double t258319 = (num(to2_108481) - num(get(self, NM(1153), SITE(167304)))); (t258319 * Jmin(1.0, (num(dt_108472) * (up6_108482 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1153), Value(t258322), SITE(167305)); t258322; });
(void)({ const double t258324 = (!truthy(want_108480) ? 0.0 : ((up6_108482 && ({ double t258323 = (num(to2_108481) - num(get(self, NM(1153), SITE(167306)))); (t258323 > (0.03 * num(get(q2_108474, NM(24), SITE(167307))))); })) ? 0.7 : 0.15)); set(self, NM(2026), Value(t258324), SITE(167308)); t258324; });
return undefined;
}
// take 158005
Value w18448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108765 = c[0]; Value l_108766 = c[1]; 
if (({ Value t258970 = element(l_108766, 0.0); equal(t258970, get(G.SAY4_5203, NM(3940), SITE(167961))); })) {
{
Value c2_108772 = ({ Value t258971 = G.COURSES_5284; element(t258971, element(l_108766, 2.0)); });
(void)({ const Value t258978 = (truthy(({ const Value t258977 = ({ const Value t258976 = ({ const Value t258975 = c2_108772; !truthy(t258975) ? t258975 : Value(less(element(l_108766, 1.0), Value(0.0), 1)); }); !truthy(t258976) ? t258976 : Value(less(element(l_108766, 6.0), Value(0.0), 3)); }); !truthy(t258977) ? t258977 : Value(less(element(l_108766, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2546), {element(l_108766, 1.0), get(c2_108772, NM(80), SITE(167962)), ({ const Value t258972[] = {Value(double(i32(num(element(l_108766, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t258972, uint32_t(3)); }), ({ const Value t258973[] = {Value((num(element(l_108766, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t258973, uint32_t(3)); }), ({ const Value t258974[] = {Value(double(i32(num(element(l_108766, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t258974, uint32_t(3)); }), element(l_108766, 6.0), listed({element(l_108766, 7.0), element(l_108766, 8.0)}), Value(array())}) : null); set(self, NM(142), t258978, SITE(167963)); t258978; });
}
} else {
if (truthy(({ const Value t258982 = ({ const Value t258980 = get(self, NM(142), SITE(167964)); !truthy(t258980) ? t258980 : Value(({ Value t258979 = element(l_108766, 1.0); equal(t258979, get(get(self, NM(142), SITE(167965)), NM(80), SITE(167966))); })); }); !truthy(t258982) ? t258982 : Value(({ Value t258981 = element(l_108766, 2.0); equal(t258981, lengthOf(get(get(self, NM(142), SITE(167967)), NM(2589), SITE(167968)), SITE(167969))); })); }))) {
{
Value t_108773 = ({ const Value t258984 = ({ const Value t258983[] = {l_108766, Value(7.0), Value(120.0)}; call(G.word4_5219, undefined, t258983, uint32_t(3)); }); ({ const Value t258985[] = {TX(254)}; invoke(t258984, NM(20), SITE(167970), t258985, uint32_t(1)); }); }); Value i_108774 = ({ const Value t258986[] = {element(l_108766, 3.0)}; call(G.KIND13_5287, undefined, t258986, uint32_t(1)); });
(void)({ const Value t258987 = get(get(self, NM(142), SITE(167971)), NM(2589), SITE(167972)); ({ const Value t258988[] = {made(SHAPE(2547), {({ double t258989 = G.RIVAL0_5204; add(Value(t258989), element(l_108766, 2.0)); }), i_108774, ({ const Value t258990[] = {({ const Value t258991 = element(l_108766, 4.0); truthy(t258991) ? t258991 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258990, uint32_t(3)); }), ({ const Value t258992[] = {Value(({ const double t258993 = (num(element(l_108766, 5.0)) / 10000.0); truthy(t258993) ? t258993 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258992, uint32_t(3)); }), ({ const Value t258995 = ({ Value t258994 = G.DRIVERS_5258; element(t258994, element(l_108766, 6.0)); }); truthy(t258995) ? t258995 : element(G.DRIVERS_5258, 0.0); }), ({ const Value t258996[] = {i_108774, element(t_108773, 0.0)}; call(G.coatOf_5180, undefined, t258996, uint32_t(2)); }), ({ const Value t258997 = element(t_108773, 1.0); truthy(t258997) ? t258997 : TX(2); })})}; invoke(t258987, NM(2), SITE(167973), t258988, uint32_t(1)); }); });
}
}
}
Value p_108767 = get(self, NM(142), SITE(167974));
if ((!truthy(p_108767) || ({ Value t258998 = lengthOf(get(p_108767, NM(2589), SITE(167975)), SITE(167976)); less(t258998, get(p_108767, NM(2166), SITE(167977)), 0); }))) {
return undefined;
}
(void)({ const Value t258999 = null; set(self, NM(142), t258999, SITE(167978)); t258999; });
Value all6_108768 = add(get(p_108767, NM(2166), SITE(167979)), Value(2.0)); const Value t259000 = listOf(get(p_108767, NM(2968), SITE(167980))); Value a2_108769 = element(t259000, 0.0); Value b_108770 = element(t259000, 1.0);
if (!((((less(a2_108769, Value(0.0), 3) && less(b_108770, Value(0.0), 3)) && less(a2_108769, all6_108768, 0)) && less(b_108770, all6_108768, 0)) && !equal(a2_108769, b_108770))) {
return undefined;
}
(void)({ const Value t259001 = get(p_108767, NM(80), SITE(167981)); set(self, NM(80), t259001, SITE(167982)); t259001; });
Value link2_108771 = ({ const Value t259002[] = {made(SHAPE(2543), {({ const Value t259003[] = {n3_108765}; construct(G.Pipe_5286, t259003, uint32_t(1)); }), Value(false), get(p_108767, NM(80), SITE(167983)), Value(1.0)})}; construct(G.Link_5222, t259002, uint32_t(1)); });
(void)({ const Value t259004 = n3_108765; ({ const Value t259005[] = {Value(true)}; invoke(t259004, NM(695), SITE(167984), t259005, uint32_t(1)); }); });
(void)({ const Value t259006 = self; ({ const Value t259007[] = {Value(false)}; invoke(t259006, NM(1140), SITE(167985), t259007, uint32_t(1)); }); });
(void)({ const Value t259008 = self; ({ const Value t259009[] = {link2_108771}; invoke(t259008, NM(1285), SITE(167986), t259009, uint32_t(1)); }); });
if (truthy(({ const Value t259017 = ({ const bool t259012 = looseEqual(get(n3_108765, NM(2027), SITE(167987)), null); t259012 ? Value(t259012) : ({ const Value t259010[] = {({ const Value t259011[] = {get(n3_108765, NM(2027), SITE(167988))}; call(G.bodyOf_127, undefined, t259011, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t259010, uint32_t(1)); }); }); truthy(t259017) ? t259017 : Value(!truthy(({ const Value t259013 = get(self, NM(60), SITE(167989)); ({ const Value t259014[] = {made(SHAPE(2544), {get(p_108767, NM(1830), SITE(167990)), get(p_108767, NM(2166), SITE(167991)), get(p_108767, NM(702), SITE(167992)), made(SHAPE(2548), {link2_108771, b_108770, listed({({ const Value t259015 = self; ({ const Value t259016[] = {n3_108765, a2_108769}; invoke(t259015, NM(2196), SITE(167993), t259016, uint32_t(2)); }); })}), get(p_108767, NM(2589), SITE(167994)), get(p_108767, NM(492), SITE(167995)), get(p_108767, NM(2019), SITE(167996))})})}; invoke(t259013, NM(3939), SITE(167997), t259014, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259018 = n3_108765; ({ const Value t259019[] = {listed({get(G.SAY4_5203, NM(3905), SITE(167998)), get(p_108767, NM(80), SITE(167999))})}; invoke(t259018, NM(2343), SITE(168000), t259019, uint32_t(1)); }); });
(void)({ const Value t259020 = null; set(self, NM(2597), t259020, SITE(168001)); t259020; });
(void)({ const Value t259021 = n3_108765; ({ const Value t259022[] = {Value(false)}; invoke(t259021, NM(695), SITE(168002), t259022, uint32_t(1)); }); });
}
}
return undefined;
}
// tick 158980
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109018 = c[0]; Value dt_109019 = c[1]; Value t260117 = c[2]; if (t260117.undef()) t260117 = null; Value gap3_109020 = t260117; 
Value wall6_109021 = (truthy(get(self, NM(621), SITE(169255))) ? ({ const Value t260118 = self; invoke(t260118, NM(621), SITE(169252), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t260119 = global(NM(218), SITE(169253)); invoke(t260119, NM(219), SITE(169254), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t260121 = ({ const Value t260120 = get(self, NM(446), SITE(169256)); !truthy(t260120) ? t260120 : Value(((num(wall6_109021) - num(get(self, NM(446), SITE(169257)))) > 1500.0)); }); !truthy(t260121) ? t260121 : Value(!truthy(get(self, NM(2089), SITE(169258)))); }))) {
(void)({ const Value t260122 = self; invoke(t260122, NM(2584), SITE(169259), nullptr, uint32_t(0)); });
}
(void)({ const Value t260123 = wall6_109021; set(self, NM(446), t260123, SITE(169260)); t260123; });
(void)({ const Value t260124 = self; const Value t260126 = get(t260124, NM(174), SITE(169261)); const Value t260127 = add(t260126, dt_109019); set(t260124, NM(174), t260127, SITE(169262)); t260127; });
if (!truthy(({ const Value t260128 = self; invoke(t260128, NM(3993), SITE(169263), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109022 = get(self, NM(219), SITE(169264)); Value here3_109023 = ({ const Value t260129 = self; invoke(t260129, NM(501), SITE(169265), nullptr, uint32_t(0)); }); double ph_109024 = Jround(num(({ const Value t260130 = get(t_109018, NM(1912), SITE(169266)); truthy(t260130) ? t260130 : Value(0.0); })));
{ Value i_109025 = lengthOf(get(self, NM(1474), SITE(169267)), SITE(169268));
for (; truthy(({ const double t260132 = num(i_109025); i_109025 = Value((t260132 - 1.0)); t260132; })); ) {
if (({ Value t260134 = get(({ Value t260133 = get(self, NM(1474), SITE(169269)); element(t260133, i_109025); }), NM(428), SITE(169270)); less(t260134, get(self, NM(174), SITE(169271)), 2); })) {
(void)({ const Value t260135 = get(self, NM(1474), SITE(169272)); ({ const Value t260136[] = {i_109025, Value(1.0)}; invoke(t260135, NM(526), SITE(169273), t260136, uint32_t(2)); }); });
}
} }
if (truthy(here3_109023)) {
(void)({ const Value t260137 = self; ({ const Value t260138[] = {t_109018, dt_109019, gap3_109020, Value(ph_109024), n3_109022}; invoke(t260137, NM(3779), SITE(169274), t260138, uint32_t(5)); }); });
}
(void)({ const double t260139 = ph_109024; set(self, NM(2861), Value(t260139), SITE(169275)); t260139; });
(void)({ const Value t260140 = self; ({ const Value t260141[] = {t_109018, dt_109019, Value(ph_109024)}; invoke(t260140, NM(4016), SITE(169276), t260141, uint32_t(3)); }); });
{ Value i_109026 = lengthOf(get(self, NM(142), SITE(169277)), SITE(169278));
for (; truthy(({ const double t260143 = num(i_109026); i_109026 = Value((t260143 - 1.0)); t260143; })); ) {
if (({ Value t260145 = get(({ Value t260144 = get(self, NM(142), SITE(169279)); element(t260144, i_109026); }), NM(81), SITE(169280)); less(t260145, get(self, NM(174), SITE(169281)), 2); })) {
(void)({ const Value t260146 = self; ({ const Value t260147[] = {element(({ const Value t260148 = get(self, NM(142), SITE(169282)); ({ const Value t260149[] = {i_109026, Value(1.0)}; invoke(t260148, NM(526), SITE(169283), t260149, uint32_t(2)); }); }), 0.0)}; invoke(t260146, NM(1139), SITE(169284), t260147, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169285)))) {
(void)({ const Value t260150 = self; ({ const Value t260151[] = {t_109018, dt_109019}; invoke(t260150, NM(829), SITE(169286), t260151, uint32_t(2)); }); });
}
(void)({ const Value t260152 = self; ({ const Value t260153[] = {dt_109019}; invoke(t260152, NM(4017), SITE(169287), t260153, uint32_t(1)); }); });
return undefined;
}
// pick 159173
Value w18556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109100 = c[0]; Value want_109101 = c[1]; Value many4_109102 = c[2]; Value t260466 = c[3]; if (t260466.undef()) t260466 = add(({ const Value t260467 = get(self, NM(3980), SITE(169547)); truthy(t260467) ? t260467 : Value(1.0); }), Value(1.0)); Value most2_109103 = t260466; 
double top3_109104 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169548))))); Value S44_109105 = ({ const Value t260468 = get(self, NM(3980), SITE(169549)); truthy(t260468) ? t260468 : Value(1.0); }); Value L5_109106 = ({ const Value t260469 = element(get(self, NM(1625), SITE(169550)), g_109100); ({ const Value t260470[] = {Value(function(w18557, "", 1, {Value(top3_109104), many4_109102, most2_109103, want_109101, S44_109105, self}, 2))}; invoke(t260469, NM(70), SITE(169551), t260470, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109106, SITE(169552)))) {
return null;
}
Value has10_109107 = ({ const Value t260471[] = {({ const Value t260472 = element(get(self, NM(1512), SITE(169553)), g_109100); truthy(t260472) ? t260472 : Value(array()); })}; construct(global(NM(306), SITE(169554)), t260471, uint32_t(1)); }); Value w_109108 = ({ const Value t260473 = L5_109106; ({ const Value t260474[] = {Value(function(w18558, "", 1, {want_109101, has10_109107, self}, 2))}; invoke(t260473, NM(16), SITE(169555), t260474, uint32_t(1)); }); });
double r4_109109 = ({ Value t260478 = ({ const Value t260475 = self; invoke(t260475, NM(1383), SITE(169556), nullptr, uint32_t(0)); }); (num(t260478) * num(({ const Value t260476 = w_109108; ({ const Value t260477[] = {Value(function(w18559, "", 2, {}, 2)), Value(0.0)}; invoke(t260476, NM(132), SITE(169557), t260477, uint32_t(2)); }); }))); }); double i_109110 = 0.0;
while ((({ double t260479 = i_109110; (t260479 < (num(lengthOf(w_109108, SITE(169558))) - 1.0)); }) && ((r4_109109 = ({ double t260480 = r4_109109; (t260480 - num(element(w_109108, i_109110))); })) > 0.0))) {
(i_109110 = (i_109110 + 1.0));
}
Value c2_109111 = element(L5_109106, i_109110);
(void)({ Value t260482 = get(self, NM(3166), SITE(169560)); Value t260483 = get(c2_109111, NM(80), SITE(169561)); ({ const Value t260481 = get(self, NM(617), SITE(169559)); put(t260482, t260483, t260481); t260481; }); });
if (truthy(element(get(self, NM(1512), SITE(169562)), g_109100))) {
(void)({ Value t260487 = get(self, NM(1512), SITE(169565)); ({ const Value t260486 = ({ const Value t260484 = element(get(self, NM(1512), SITE(169563)), g_109100); ({ const Value t260485[] = {Value(function(w18560, "", 1, {c2_109111}, 2))}; invoke(t260484, NM(70), SITE(169564), t260485, uint32_t(1)); }); }); put(t260487, g_109100, t260486); t260486; }); });
}
return c2_109111;
}
// function 159174
Value w18557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109104 = num(c.fn->held_()[0]); const Value many4_109102 = c.fn->held_()[1]; const Value most2_109103 = c.fn->held_()[2]; const Value want_109101 = c.fn->held_()[3]; const Value S44_109105 = c.fn->held_()[4];  Value c3_109112 = c[0]; 
return Value(((((less(get(c3_109112, NM(110), SITE(169566)), Value(top3_109104), 2) && ({ double t260491 = ({ Value t260490 = get(self, NM(617), SITE(169567)); (num(t260490) - num(({ const Value t260489 = ({ Value t260488 = get(self, NM(3166), SITE(169568)); element(t260488, get(c3_109112, NM(80), SITE(169569))); }); !t260489.none() ? t260489 : Value((-99.0)); }))); }); (t260491 > G.AGAIN2_5317); })) && (({ Value t260494 = get(self, NM(174), SITE(169570)); (num(t260494) - num(({ const Value t260493 = ({ Value t260492 = get(self, NM(3981), SITE(169571)); element(t260492, get(c3_109112, NM(80), SITE(169572))); }); !t260493.none() ? t260493 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t260498 = get(c3_109112, NM(1173), SITE(169573)); !truthy(t260498) ? t260498 : Value((({ Value t260497 = get(self, NM(174), SITE(169574)); (num(t260497) - num(({ const Value t260496 = ({ Value t260495 = get(self, NM(2238), SITE(169575)); element(t260495, get(c3_109112, NM(1173), SITE(169576))); }); !t260496.none() ? t260496 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109102) || ((less(get(c3_109112, NM(111), SITE(169577)), most2_109103, 2) && less(get(c3_109112, NM(111), SITE(169578)), Value((Jmin(num(want_109101), num(S44_109105)) - 2.0)), 3)) && ({ Value t260499 = get(c3_109112, NM(111), SITE(169579)); less(t260499, Value((less(want_109101, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159573
Value w18633(const Call& c) { Globals& G = *now_; (void)c;     Value e_109302 = c[0]; 
return Value((({ double t261283 = ({ Value t261280 = ({ const Value t261278[] = {e_109302, TX(14438), TX(14435)}; call(G.at16_5326, undefined, t261278, uint32_t(3)); }); (num(t261280) * num(({ Value t261279 = get(e_109302, NM(426), SITE(170305)); add(t261279, get(e_109302, NM(607), SITE(170306))); }))); }); (t261283 * num(({ const Value t261281 = e_109302; ({ const Value t261282[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t261281, NM(678), SITE(170307), t261282, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159593
Value w18652(const Call& c) { Globals& G = *now_; (void)c;     Value e_109321 = c[0]; 
return Value((({ double t261435 = ({ Value t261432 = ({ const Value t261429[] = {e_109321, TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261429, uint32_t(3)); }); (num(t261432) * num(({ Value t261431 = ({ Value t261430 = get(e_109321, NM(426), SITE(170376)); add(t261430, get(e_109321, NM(4063), SITE(170377))); }); add(t261431, Value((0.8 * num(get(e_109321, NM(607), SITE(170378)))))); }))); }); (t261435 * num(({ const Value t261433 = e_109321; ({ const Value t261434[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t261433, NM(678), SITE(170379), t261434, uint32_t(3)); }); }))); }) * 1.5));
}
// function 159621
Value w18678(const Call& c) { (void)c;     Value e_109347 = c[0]; 
return Value((({ double t261627 = ({ Value t261624 = ({ const Value t261620 = e_109347; ({ const Value t261621[] = {TX(646)}; invoke(t261620, NM(81), SITE(170470), t261621, uint32_t(1)); }); }); (num(t261624) * num(({ const Value t261622 = e_109347; ({ const Value t261623[] = {Value((-1.0)), Value(4.0)}; invoke(t261622, NM(651), SITE(170471), t261623, uint32_t(2)); }); }))); }); (t261627 * num(({ const Value t261625 = e_109347; ({ const Value t261626[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t261625, NM(678), SITE(170472), t261626, uint32_t(3)); }); }))); }) * 0.7));
}
// function 159670
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109392 = c[0]; 
return Value((({ double t261898 = ({ double t261895 = ({ Value t261892 = ({ const Value t261889 = e_109392; ({ const Value t261890[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t261889, NM(678), SITE(170604), t261890, uint32_t(3)); }); }); (num(t261892) * num(({ const Value t261891[] = {get(e_109392, NM(490), SITE(170605)), Value(20.0), Value(25.0)}; call(G.up3_5324, undefined, t261891, uint32_t(3)); }))); }); (t261895 * num(({ const Value t261893 = e_109392; ({ const Value t261894[] = {Value(4.0), Value(14.0)}; invoke(t261893, NM(651), SITE(170606), t261894, uint32_t(2)); }); }))); }); (t261898 * num(({ const Value t261896 = e_109392; ({ const Value t261897[] = {TX(492), TX(628), TX(2054)}; invoke(t261896, NM(81), SITE(170607), t261897, uint32_t(3)); }); }))); }) * 1.6));
}
// function 159977
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value e_109648 = c[0]; 
return Value(({ double t263533 = ({ double t263530 = ({ double t263529 = ({ double t263526 = ({ Value t263523 = ({ const Value t263520 = e_109648; ({ const Value t263521[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t263520, NM(678), SITE(171425), t263521, uint32_t(3)); }); }); (num(t263523) * num(({ const Value t263522[] = {get(e_109648, NM(490), SITE(171426)), Value(23.0), Value(28.0)}; call(G.up4_5346, undefined, t263522, uint32_t(3)); }))); }); (t263526 * num(({ const Value t263524 = e_109648; ({ const Value t263525[] = {Value(2.0), Value(12.0)}; invoke(t263524, NM(651), SITE(171427), t263525, uint32_t(2)); }); }))); }); (t263529 * num(({ const Value t263527 = e_109648; ({ const Value t263528[] = {TX(2054), TX(628), TX(492)}; invoke(t263527, NM(81), SITE(171428), t263528, uint32_t(3)); }); }))); }); (t263530 * (equal(get(e_109648, NM(650), SITE(171429)), TX(14465)) ? 0.3 : 1.0)); }); (t263533 * num(({ const Value t263531 = e_109648; ({ const Value t263532[] = {Value(41.0)}; invoke(t263531, NM(96), SITE(171430), t263532, uint32_t(1)); }); }))); }));
}
// C8 160996
Value w19098(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110124 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110126 = c[0]; Value w_110127 = c[1]; Value d_110128 = c[2]; 
if (truthy(({ const bool t265408 = !equal(get(self, NM(104), SITE(173163)), TX(452)); t265408 ? Value(t265408) : ({ const Value t265406 = k_110126; ({ const Value t265407[] = {TX(78)}; invoke(t265406, NM(201), SITE(173164), t265407, uint32_t(1)); }); }); }))) {
(void)({ const Value t265409 = self; ({ const Value t265410[] = {k_110126, w_110127, Value((num(d_110128) - 3.0)), made(SHAPE(2574), {get(q2_110124->v, NM(271), SITE(173165)), Value(0.3)})}; invoke(t265409, NM(4022), SITE(173166), t265410, uint32_t(4)); }); });
}
return undefined;
}
// function 161076
Value w19104(const Call& c) { (void)c;   const Value H7_110139 = c.fn->held_()[0];  Value k2_110152 = c[0]; 
return element(element(H7_110139, k2_110152), 0.0);
}
// set 161824
Value w19179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266569 = c[0]; if (t266569.undef()) t266569 = Value(object()); const Value t266570 = t266569; needObject(t266570); Value level2_110480 = get(t266570, NM(702), SITE(174304)); Value volume_110481 = get(t266570, NM(2539), SITE(174305)); Value mic_110482 = get(t266570, NM(956), SITE(174306)); 
if (!looseEqual(level2_110480, null)) {
(void)({ const Value t266572 = ({ const Value t266571[] = {Value(num(level2_110480)), Value(0.0), Value(1.6)}; call(G.lim6_5380, undefined, t266571, uint32_t(3)); }); set(self, NM(702), t266572, SITE(174307)); t266572; });
}
if (!looseEqual(volume_110481, null)) {
(void)({ const Value t266574 = ({ const Value t266573[] = {Value(num(volume_110481)), Value(0.0), Value(1.6)}; call(G.lim6_5380, undefined, t266573, uint32_t(3)); }); set(self, NM(2539), t266574, SITE(174308)); t266574; });
}
if (!looseEqual(mic_110482, null)) {
(void)({ const Value t266576 = ({ const Value t266575[] = {Value(double(i32(num(mic_110482)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5380, undefined, t266575, uint32_t(3)); }); set(self, NM(956), t266576, SITE(174309)); t266576; });
}
(void)({ const Value t266577 = self; invoke(t266577, NM(639), SITE(174310), nullptr, uint32_t(0)); });
return undefined;
}
// meet 162032
Value w19204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266834 = self; Value t266833 = get(t266834, NM(2211), SITE(174566)); if (!truthy(t266833)) { t266833 = ({ const Value t266841 = ({ const Value t266839 = ({ const Value t266837 = ({ const Value t266835[] = {({ const Value t266836[] = {TX(14546), TX(13947)}; construct(global(NM(3560), SITE(174569)), t266836, uint32_t(2)); })}; call(global(NM(1321), SITE(174568)), undefined, t266835, uint32_t(1)); }); ({ const Value t266838[] = {Value(function(w19205, "", 1, {}, 2))}; invoke(t266837, NM(1332), SITE(174570), t266838, uint32_t(1)); }); }); ({ const Value t266840[] = {Value(function(w19206, "", 0, {}, 2))}; invoke(t266839, NM(2816), SITE(174571), t266840, uint32_t(1)); }); }); ({ const Value t266842[] = {Value(function(w19207, "", 1, {self}, 2))}; invoke(t266841, NM(1332), SITE(174572), t266842, uint32_t(1)); }); }); set(t266834, NM(2211), t266833, SITE(174567)); } t266833; });
}
// function 162218
Value w19251(const Call& c) { (void)c;   Box* g_110690 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_110708 = c[0]; 
return Value(({ Value t267259 = get(c3_110708, NM(91), SITE(174863)); equal(t267259, g_110690->v); }));
}
// seen 163761
Value w19405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269417 = ({ Value t269415; t269415 = ({ const Value t269416 = get(self, NM(500), SITE(176674)); if (t269416.none()) goto L269414; get(t269416, NM(1188), SITE(176675)); }); L269414: t269415; }); truthy(t269417) ? t269417 : get(self, NM(500), SITE(176676)); });
}
// step 165588
Value w19590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271694 = c[0]; needObject(t271694); Value v_112343 = get(t271694, NM(296), SITE(178777)); Value dt_112344 = get(t271694, NM(2637), SITE(178778)); Value lead_112345 = get(t271694, NM(1134), SITE(178779)); Value t271695 = get(t271694, NM(2026), SITE(178780)); if (t271695.undef()) t271695 = Value(0.0); Value gas_112346 = t271695; Value t271696 = get(t271694, NM(191), SITE(178781)); if (t271696.undef()) t271696 = Value(0.0); Value foot8_112347 = t271696; Value t271697 = get(t271694, NM(2610), SITE(178782)); if (t271697.undef()) t271697 = Value(0.0); Value cruise_112348 = t271697; Value pedal2_112349 = get(t271694, NM(803), SITE(178783)); Value t271698 = get(t271694, NM(2625), SITE(178784)); if (t271698.undef()) t271698 = Value(Jmax(num(foot8_112347), num(get(self, NM(129), SITE(178785))))); Value brakes2_112350 = t271698; Value t271699 = get(t271694, NM(1764), SITE(178786)); if (t271699.undef()) t271699 = Value(0.05); Value late3_112351 = t271699; 
if (!less(dt_112344, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178788))) ? get(self, NM(143), SITE(178787)) : null);
}
(void)({ const Value t271700 = self; ({ const Value t271701[] = {v_112343, dt_112344, ({ const Value t271702 = pedal2_112349; !t271702.none() ? t271702 : get(self, NM(127), SITE(178789)); }), brakes2_112350}; invoke(t271700, NM(2186), SITE(178790), t271701, uint32_t(4)); }); });
Value again4_112352 = get(self, NM(1308), SITE(178791)); Value stop2_112353 = Value(function(w19591, "stop2", 0, {again4_112352, foot8_112347, self}, 2));
Value waits_112354 = ({ const Value t271704 = ({ const Value t271703 = get(self, NM(220), SITE(178792)); !truthy(t271703) ? t271703 : Value(less(get(self, NM(1308), SITE(178793)), Value(0.0), 1)); }); !truthy(t271704) ? t271704 : lead_112345; });
if (((((less(foot8_112347, Value(0.05), 1) || less(gas_112346, Value(0.5), 3)) || (less(v_112343, Value(0.5), 0) && !truthy(waits_112354))) || (less(v_112343, Value((truthy(get(self, NM(220), SITE(178794))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t271706; t271706 = ({ const Value t271707 = lead_112345; if (t271707.none()) goto L271705; get(t271707, NM(621), SITE(178795)); }); L271705: t271706; })))) || !truthy(lead_112345))) {
return (truthy(get(self, NM(220), SITE(178798))) ? (less(foot8_112347, Value(0.05), 1) ? ({ ({ const double t271708 = 0.0; set(self, NM(1308), Value(t271708), SITE(178796)); t271708; }); ({ const Value t271709 = self; invoke(t271709, NM(530), SITE(178797), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112353, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112355 = (num(v_112343) - num(get(lead_112345, NM(296), SITE(178799)))); double air_112356 = Jmax(4.0, (2.5 + (num(v_112343) * 1.5))); Value d_112357 = get(lead_112345, NM(550), SITE(178800)); double from4_112358 = ((air_112356 + (Jmax(0.0, rel_112355) * 3.2)) + ((rel_112355 * rel_112355) / 5.0));
if (!truthy(get(self, NM(220), SITE(178801)))) {
{
if (((!(less(gas_112346, Value(0.05), 1) || less(cruise_112348, Value(0.0), 1)) || ((rel_112355 < 0.3) && less(d_112357, Value(((num(v_112343) * 0.8) + 2.0)), 1))) || less(d_112357, Value(from4_112358), 1))) {
return null;
}
(void)({ const bool t271710 = true; set(self, NM(220), Value(t271710), SITE(178802)); t271710; });
(void)({ const Value t271711 = cruise_112348; set(self, NM(1308), t271711, SITE(178803)); t271711; });
(void)({ const double t271712 = Jmax(num(v_112343), (num(cruise_112348) / 3.6)); set(self, NM(1513), Value(t271712), SITE(178804)); t271712; });
(void)({ const Value t271714 = (less(gas_112346, Value(0.05), 1) ? gas_112346 : Value(Jmin(0.3, num(({ const Value t271713 = pedal2_112349; !t271713.none() ? t271713 : Value(0.15); }))))); set(self, NM(127), t271714, SITE(178805)); t271714; });
(void)({ const Value t271718 = ({ Value t271717 = get(self, NM(127), SITE(178806)); add(t271717, ({ const Value t271715[] = {Value(({ double t271716 = (num(get(self, NM(4185), SITE(178807))) * 0.8); (t271716 / num(get(self, NM(3109), SITE(178808)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp29_5479, undefined, t271715, uint32_t(3)); })); }); set(self, NM(495), t271718, SITE(178809)); t271718; });
(void)({ const double t271719 = 0.0; set(self, NM(129), Value(t271719), SITE(178810)); t271719; });
if (less(cruise_112348, Value(0.0), 1)) {
{
(void)({ const Value t271720 = listed({TX(5219)}); set(self, NM(2190), t271720, SITE(178811)); t271720; });
}
}
}
} else {
if ((less(d_112357, Value(Jmax(((air_112356 * 1.7) + 6.0), (from4_112358 + 12.0))), 1) || (!truthy(get(self, NM(1308), SITE(178812))) && less(gas_112346, Value(0.05), 0)))) {
return call(stop2_112353, undefined, nullptr, uint32_t(0));
}
}
double need3_112359 = ((rel_112355 > 0.0) ? ((rel_112355 * rel_112355) / (2.0 * Jmax(0.5, (num(d_112357) - 2.5)))) : 0.0); double soon2_112360 = (rel_112355 + (num(get(self, NM(60), SITE(178813))) * num(late3_112351))); double P15_112361 = Jmin(0.3, (1.3 / num(get(self, NM(3109), SITE(178814))))); Value hold4_112362 = ({ const Value t271721[] = {Value(({ double t271722 = ((-num(get(self, NM(4185), SITE(178815)))) * 0.8); (t271722 / num(get(self, NM(3109), SITE(178816)))); })), Value(0.0), Value(0.35)}; call(G.clamp29_5479, undefined, t271721, uint32_t(3)); }); Value a2_112363 = ({ const Value t271723[] = {Value((((num(d_112357) - air_112356) * 0.16) - (soon2_112360 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp29_5479, undefined, t271723, uint32_t(3)); }); Value want_112364 = ((need3_112359 > 1.4) ? Value((-Jmin(7.0, (need3_112359 * 1.15)))) : a2_112363); double slow5_112365 = (num(get(self, NM(4185), SITE(178817))) - num(want_112364));
if ((less(want_112364, Value((-0.5)), 0) || (((slow5_112365 > 0.1) && less(get(self, NM(127), SITE(178818)), Value(0.005), 0)) && less(want_112364, Value(0.0), 0)))) {
{
(void)({ const Value t271724 = self; const Value t271726 = get(t271724, NM(129), SITE(178819)); const Value t271727 = add(t271726, ({ const Value t271728[] = {Value(({ Value t271730 = ({ const Value t271729[] = {Value(Jmax((((-num(want_112364)) - 0.4) * 0.1), (slow5_112365 * 0.1)))}; call(G.clamp29_5479, undefined, t271729, uint32_t(1)); }); (num(t271730) - num(get(self, NM(129), SITE(178820)))); })), Value(((-num(dt_112344)) * 1.6)), Value((num(dt_112344) * ((need3_112359 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp29_5479, undefined, t271728, uint32_t(3)); })); set(t271724, NM(129), t271727, SITE(178821)); t271727; });
(void)({ const double t271732 = Jmax(0.0, ({ Value t271731 = get(self, NM(127), SITE(178822)); (num(t271731) - (num(dt_112344) * 2.5)); })); set(self, NM(127), Value(t271732), SITE(178823)); t271732; });
(void)({ const double t271734 = Jmax(0.0, ({ Value t271733 = get(self, NM(495), SITE(178824)); (num(t271733) - (num(dt_112344) * 0.25)); })); set(self, NM(495), Value(t271734), SITE(178825)); t271734; });
}
} else {
{
(void)({ const double t271736 = Jmax(0.0, ({ Value t271735 = get(self, NM(129), SITE(178826)); (num(t271735) - (num(dt_112344) * 1.6)); })); set(self, NM(129), Value(t271736), SITE(178827)); t271736; });
(void)({ const Value t271739 = ({ const Value t271737[] = {({ Value t271738 = get(self, NM(495), SITE(178828)); add(t271738, Value((((num(want_112364) * num(dt_112344)) * P15_112361) * 0.3))); }), Value((-num(hold4_112362))), Value(0.5)}; call(G.clamp29_5479, undefined, t271737, uint32_t(3)); }); set(self, NM(495), t271739, SITE(178829)); t271739; });
Value g_112367 = ({ const Value t271740[] = {({ Value t271741 = add(hold4_112362, get(self, NM(495), SITE(178830))); add(t271741, Value((num(want_112364) * P15_112361))); }), Value(0.0), Value((truthy(get(self, NM(1308), SITE(178831))) ? 0.6 : Jmax(num(gas_112346), 0.05)))}; call(G.clamp29_5479, undefined, t271740, uint32_t(3)); });
(void)({ const Value t271742 = self; const Value t271744 = get(t271742, NM(127), SITE(178832)); const Value t271745 = add(t271744, ({ const Value t271746[] = {Value((num(g_112367) - num(get(self, NM(127), SITE(178833))))), Value(((-num(dt_112344)) * 1.8)), Value((num(dt_112344) * Jmax(0.15, (P15_112361 * 4.1))))}; call(G.clamp29_5479, undefined, t271746, uint32_t(3)); })); set(t271742, NM(127), t271745, SITE(178834)); t271745; });
}
}
if (truthy(({ const Value t271748 = ({ const Value t271747 = waits_112354; !truthy(t271747) ? t271747 : Value(less(get(lead_112345, NM(296), SITE(178835)), Value(1.0), 0)); }); !truthy(t271748) ? t271748 : Value(((less(v_112343, Value(4.0), 0) && less(d_112357, Value(7.0), 0)) || (less(v_112343, Value(0.3), 0) && less(d_112357, Value(14.0), 0)))); }))) {
{
Value p_112368 = (less(v_112343, Value(0.3), 0) ? Value(0.35) : ({ const Value t271749[] = {Value((0.12 + ((6.5 - num(d_112357)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp29_5479, undefined, t271749, uint32_t(3)); }));
(void)({ const double t271752 = ({ Value t271751 = get(self, NM(129), SITE(178836)); Jmax(num(t271751), Jmin(num(p_112368), num(({ Value t271750 = get(self, NM(129), SITE(178837)); add(t271750, Value((num(dt_112344) * 2.0))); })))); }); set(self, NM(129), Value(t271752), SITE(178838)); t271752; });
(void)({ const double t271754 = ({ const double t271753 = 0.0; set(self, NM(495), Value(t271753), SITE(178839)); t271753; }); set(self, NM(127), Value(t271754), SITE(178840)); t271754; });
}
}
Value act5_112366 = ({ const Value t271755 = get(self, NM(2190), SITE(178841)); truthy(t271755) ? t271755 : Value(array()); });
(void)({ const Value t271756 = null; set(self, NM(2190), t271756, SITE(178842)); t271756; });
return ({ const Value t271757 = made(SHAPE(2701), {get(self, NM(129), SITE(178843)), get(self, NM(127), SITE(178844)), Value(true), act5_112366}); set(self, NM(143), t271757, SITE(178845)); t271757; });
}
// function 166073
Value w19633(const Call& c) { (void)c;   const Value T6_112550 = c.fn->held_()[0];   
return get(T6_112550, NM(143), SITE(179348));
}
// leave 166092
Value w19635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112555 = get(self, NM(790), SITE(179369));
if (!truthy(T6_112555)) {
return undefined;
}
(void)eraseName(T6_112555, NM(2526));
(void)eraseName(T6_112555, NM(681));
(void)({ const Value t272296 = null; set(T6_112555, NM(756), t272296, SITE(179370)); t272296; });
if (truthy(get(get(self, NM(3845), SITE(179371)), NM(2202), SITE(179372)))) {
(void)({ const double t272297 = 0.0; set(get(get(self, NM(3845), SITE(179373)), NM(2202), SITE(179374)), NM(1175), Value(t272297), SITE(179375)); t272297; });
}
(void)({ Value t272299; t272299 = ({ const Value t272300 = get(self, NM(234), SITE(179376)); if (t272300.none()) goto L272298; invoke(t272300, NM(1140), SITE(179377), nullptr, uint32_t(0)); }); L272298: t272299; });
(void)({ const Value t272301 = null; set(self, NM(234), t272301, SITE(179378)); t272301; });
(void)({ const double t272302 = 0.0; set(T6_112555, NM(1583), Value(t272302), SITE(179379)); t272302; });
(void)({ const double t272303 = 0.0; set(T6_112555, NM(3012), Value(t272303), SITE(179380)); t272303; });
(void)({ const bool t272304 = false; set(get(T6_112555, NM(1512), SITE(179381)), NM(2062), Value(t272304), SITE(179382)); t272304; });
(void)({ const Value t272305 = null; set(self, NM(790), t272305, SITE(179383)); t272305; });
(void)({ const Value t272306 = null; set(get(T6_112555, NM(1512), SITE(179384)), NM(152), t272306, SITE(179385)); t272306; });
(void)({ Value t272310 = get(T6_112555, NM(1512), SITE(179388)); ({ const double t272309 = Jmax(0.0, ({ double t272308 = (num(({ const Value t272307 = get(T6_112555, NM(1509), SITE(179386)); truthy(t272307) ? t272307 : Value(1.0); })) - 1.0); Jmin(t272308, Jround(num(get(T6_112555, NM(143), SITE(179387))))); })); set(t272310, NM(117), Value(t272309), SITE(179389)); t272309; }); });
(void)({ const double t272311 = (less(get(T6_112555, NM(143), SITE(179390)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_112555, NM(1930), Value(t272311), SITE(179391)); t272311; });
(void)({ const bool t272312 = less(get(T6_112555, NM(143), SITE(179392)), Value(0.5), 1); set(T6_112555, NM(12), Value(t272312), SITE(179393)); t272312; });
return undefined;
}
// function 166997
Value w19714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112857 = c[0]; 
(void)({ const Value t273627 = global(NM(2498), SITE(180732)); ({ const Value t273628[] = {TX(14085), get(e_112857, NM(2817), SITE(180733))}; invoke(t273627, NM(32), SITE(180734), t273628, uint32_t(2)); }); });
(void)({ const Value t273629 = null; set(self, NM(2954), t273629, SITE(180735)); t273629; });
(void)({ const Value t273630 = TX(14088); set(self, NM(2592), t273630, SITE(180736)); t273630; });
return undefined;
}
// out 167042
Value w19720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273664 = ({ Value t273662; t273662 = ({ const Value t273663 = get(self, NM(1083), SITE(180779)); if (t273663.none()) goto L273661; get(t273663, NM(1891), SITE(180780)); }); L273661: t273662; }); truthy(t273664) ? t273664 : null; });
}
// function 167710
Value w19778(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113246 = c[0]; Value v_113247 = c[1]; 
return ({ const Value t275410 = ({ const Value t275407 = get(self, NM(2529), SITE(182993)); !truthy(t275407) ? t275407 : Value(equal(k_113246, Value(115.0))); }); truthy(t275410) ? t275410 : ({ const Value t275408 = get(self, NM(3851), SITE(182994)); ({ const Value t275409[] = {TX(3009), made(SHAPE(1209), {k_113246, v_113247})}; invoke(t275408, NM(2528), SITE(182995), t275409, uint32_t(2)); }); }); });
}
// level2 167828
Value w19793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113137 = c.fn->held_()[0]; const Value FUEL0_113181 = c.fn->held_()[1]; const Value t_113136 = c.fn->held_()[2];  Value X_113305 = c[0]; Value Y_113306 = c[1]; 
Value W9_113307 = get(({ const Value t275484 = x_113137; ({ const Value t275485[] = {FUEL0_113181}; invoke(t275484, NM(28), SITE(183033), t275485, uint32_t(1)); }); }), NM(29), SITE(183034));
(void)({ const Value t275486 = TX(14764); set(x_113137, NM(27), t275486, SITE(183035)); t275486; });
(void)({ const Value t275487 = x_113137; ({ const Value t275488[] = {X_113305, add(Y_113306, Value(4.0)), W9_113307, Value(2.5)}; invoke(t275487, NM(46), SITE(183036), t275488, uint32_t(4)); }); });
(void)({ const Value t275489 = TX(12); set(x_113137, NM(27), t275489, SITE(183037)); t275489; });
(void)({ const Value t275490 = x_113137; ({ const Value t275491[] = {X_113305, add(Y_113306, Value(4.0)), Value((num(W9_113307) * num(({ const Value t275492[] = {Value(({ Value t275494 = get(t_113136, NM(2585), SITE(183038)); (num(t275494) / num(({ const Value t275493 = get(self, NM(775), SITE(183039)); truthy(t275493) ? t275493 : get(t_113136, NM(2585), SITE(183040)); }))); }))}; call(G.clamp35_5555, undefined, t275492, uint32_t(1)); })))), Value(2.5)}; invoke(t275490, NM(46), SITE(183041), t275491, uint32_t(4)); }); });
return undefined;
}
// function 168479
Value w19859(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276027 = self; ({ const Value t276028[] = {Value(1.0)}; invoke(t276027, NM(639), SITE(183434), t276028, uint32_t(1)); }); });
}
// put 168659
Value w19888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113646 = c[0]; Value j_113647 = c[1]; 
Value f3_113648 = ({ const Value t276212 = get(self, NM(605), SITE(183646)); ({ const Value t276213[] = {glue({TX(14836), n3_113646, TX(14272)})}; invoke(t276212, NM(2575), SITE(183647), t276213, uint32_t(1)); }); });
if (!truthy(f3_113648)) {
return undefined;
}
Value c2_113649 = ({ const Value t276214 = f3_113648; ({ const Value t276215[] = {TX(19)}; invoke(t276214, NM(2575), SITE(183648), t276215, uint32_t(1)); }); });
(void)({ const Value t276216 = get(j_113647, NM(4), SITE(183649)); set(c2_113649, NM(29), t276216, SITE(183650)); t276216; });
(void)({ const Value t276217 = get(j_113647, NM(140), SITE(183651)); set(c2_113649, NM(42), t276217, SITE(183652)); t276217; });
(void)({ const Value t276220 = ({ const Value t276218 = c2_113649; ({ const Value t276219[] = {TX(20)}; invoke(t276218, NM(43), SITE(183653), t276219, uint32_t(1)); }); }); ({ const Value t276221[] = {({ const Value t276222[] = {get(j_113647, NM(235), SITE(183654)), get(j_113647, NM(4), SITE(183655)), get(j_113647, NM(140), SITE(183656))}; construct(global(NM(232), SITE(183657)), t276222, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t276220, NM(243), SITE(183658), t276221, uint32_t(3)); }); });
(void)({ const Value t276223 = null; set(j_113647, NM(235), t276223, SITE(183659)); t276223; });
(void)({ const Value t276224 = self; ({ const Value t276225[] = {f3_113648, j_113647}; invoke(t276224, NM(204), SITE(183660), t276225, uint32_t(2)); }); });
(void)({ const Value t276226 = get(f3_113648, NM(18), SITE(183661)); ({ const Value t276227[] = {TX(14837)}; invoke(t276226, NM(307), SITE(183662), t276227, uint32_t(1)); }); });
return undefined;
}
// function 169163
Value w19939(const Call& c) { (void)c;     Value i_113891 = c[0]; 
return Value(less(i_113891, Value(0.0), 3));
}
// rnd 169631
Value w19972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277311[] = {get(self, NM(492), SITE(184571)), Value(771.0), Value(({ const Value t277312 = self; const Value t277314 = get(t277312, NM(126), SITE(184572)); const double t277315 = (num(t277314) + 1.0); set(t277312, NM(126), Value(t277315), SITE(184573)); t277315; }))}; call(G.hash_268, undefined, t277311, uint32_t(3)); });
}
// mind 169806
Value w19978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114101 = c[0]; Value H7_114102 = c[1]; Value x_114103 = c[2]; Value k_114104 = c[3]; 
if (less(get(o_114101, NM(528), SITE(184861)), Value(0.0), 1)) {
(void)({ const Value t277573 = o_114101; const Value t277575 = get(t277573, NM(528), SITE(184862)); const double t277576 = (num(t277575) - 0.5); set(t277573, NM(528), Value(t277576), SITE(184863)); t277576; });
}
Value X_114105 = get(self, NM(1556), SITE(184864));
Value front7_114106 = null; double gap3_114107 = 1000000000.0; double second4_114108 = 1000000000.0; Value slow5_114109 = Value(0.0);
{ double j_114115 = 0.0;
for (; ({ double t277578 = j_114115; less(Value(t277578), get(H7_114102, NM(126), SITE(184865)), 0); }); (j_114115 = (j_114115 + 1.0))) {
{
Value b_114116 = ({ Value t277579 = get(H7_114102, NM(292), SITE(184866)); element(t277579, j_114115); });
if (truthy(({ const bool t277580 = equal(b_114116, o_114101); t277580 ? Value(t277580) : get(b_114116, NM(3911), SITE(184867)); }))) {
continue;
}
double ds_114117 = ({ Value t277581 = get(b_114116, NM(103), SITE(184868)); (num(t277581) - num(get(o_114101, NM(103), SITE(184869)))); });
if ((((({ Value t277582 = get(b_114116, NM(776), SITE(184870)); less(t277582, get(o_114101, NM(776), SITE(184871)), 0); }) && (ds_114117 > (-25.0))) && (ds_114117 < 150.0)) && ({ Value t277583 = get(b_114116, NM(296), SITE(184872)); less(t277583, slow5_114109, 1); }))) {
(void)(slow5_114109 = get(b_114116, NM(296), SITE(184873)));
}
if ((({ Value t277584 = get(b_114116, NM(776), SITE(184874)); equal(t277584, get(o_114101, NM(776), SITE(184875))); }) && (ds_114117 > 0.0))) {
{
if ((ds_114117 < gap3_114107)) {
{
(void)(second4_114108 = gap3_114107);
(void)(gap3_114107 = ds_114117);
(void)(front7_114106 = b_114116);
}
} else {
if ((ds_114117 < second4_114108)) {
(void)(second4_114108 = ds_114117);
}
}
}
}
}
} }
if ((less(get(o_114101, NM(776), SITE(184876)), Value(0.0), 1) && !truthy(get(o_114101, NM(3788), SITE(184877))))) {
(void)({ const double t277589 = ({ Value t277588 = get(o_114101, NM(2610), SITE(184878)); Jmax(num(t277588), ({ Value t277587 = ({ const Value t277585 = get(o_114101, NM(440), SITE(184879)); truthy(t277585) ? t277585 : Value(99.0); }); Jmin(num(t277587), num(({ Value t277586 = slow5_114109; add(t277586, Value(G.QUICK3_5616)); }))); })); }); set(o_114101, NM(2610), Value(t277589), SITE(184880)); t277589; });
} else {
if (less(element(get(X_114105, NM(484), SITE(184881)), k_114104), Value(1.0), 1)) {
{ double j_114118 = 0.0;
for (; ({ double t277591 = j_114118; less(Value(t277591), get(H7_114102, NM(126), SITE(184882)), 0); }); (j_114118 = (j_114118 + 1.0))) {
{
Value b_114119 = ({ Value t277592 = get(H7_114102, NM(292), SITE(184883)); element(t277592, j_114118); });
if (truthy(({ const Value t277595 = ({ const bool t277593 = equal(b_114119, o_114101); t277593 ? Value(t277593) : get(b_114119, NM(3911), SITE(184884)); }); truthy(t277595) ? t277595 : Value(({ Value t277594 = get(b_114119, NM(776), SITE(184885)); less(t277594, get(o_114101, NM(776), SITE(184886)), 2); })); }))) {
continue;
}
double d_114120 = ({ Value t277596 = get(b_114119, NM(103), SITE(184887)); (num(t277596) - num(get(o_114101, NM(103), SITE(184888)))); });
if (((std::fabs(d_114120) < ((num(({ Value t277597 = get(b_114119, NM(85), SITE(184889)); add(t277597, get(o_114101, NM(85), SITE(184890))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t277598 = get(b_114119, NM(296), SITE(184891)); (num(t277598) - num(get(o_114101, NM(296), SITE(184892)))); })) < 4.0))) {
(void)({ const double t277602 = ({ Value t277601 = get(o_114101, NM(2610), SITE(184893)); Jmin(num(t277601), ({ double t277600 = (0.75 * num(get(o_114101, NM(1513), SITE(184894)))); Jmax(t277600, ({ Value t277599 = get(b_114119, NM(296), SITE(184895)); (num(t277599) - G.QUICK3_5616); })); })); }); set(o_114101, NM(2610), Value(t277602), SITE(184896)); t277602; });
}
}
} }
}
}
if (truthy(({ const Value t277604 = front7_114106; !truthy(t277604) ? t277604 : Value(({ double t277603 = gap3_114107; (t277603 < (G.ROOM12_5617 + 40.0)); })); }))) {
(void)({ const double t277611 = ({ Value t277610 = get(o_114101, NM(2610), SITE(184897)); Jmin(num(t277610), ({ Value t277609 = ({ Value t277606 = get(front7_114106, NM(296), SITE(184898)); add(t277606, Value((({ double t277605 = gap3_114107; (t277605 - G.ROOM12_5617); }) * 0.12))); }); Jmax(num(t277609), (0.85 * ({ Value t277608 = get(o_114101, NM(2610), SITE(184899)); Jmin(num(t277608), num(({ const Value t277607 = get(front7_114106, NM(1513), SITE(184900)); truthy(t277607) ? t277607 : get(front7_114106, NM(296), SITE(184901)); }))); }))); })); }); set(o_114101, NM(2610), Value(t277611), SITE(184902)); t277611; });
}
if (truthy(({ const Value t277615 = ({ const Value t277614 = ({ const Value t277613 = ({ const bool t277612 = less(get(self, NM(702), SITE(184903)), Value(2.0), 0); t277612 ? Value(t277612) : get(o_114101, NM(653), SITE(184904)); }); truthy(t277613) ? t277613 : Value(less(get(o_114101, NM(528), SITE(184905)), Value(0.0), 1)); }); truthy(t277614) ? t277614 : get(o_114101, NM(3788), SITE(184906)); }); truthy(t277615) ? t277615 : get(o_114101, NM(834), SITE(184907)); }))) {
return undefined;
}
double N8_114110 = ({ Value t277618 = element(get(X_114105, NM(484), SITE(184908)), k_114104); Jmin(num(t277618), num(({ const Value t277616 = X_114105; ({ const Value t277617[] = {x_114103, Value(200.0)}; invoke(t277616, NM(673), SITE(184909), t277617, uint32_t(2)); }); }))); });
Value to2_114111 = Value((-1.0));
if (less(get(o_114101, NM(776), SITE(184910)), Value(0.0), 1)) {
{
if (less(element(get(X_114105, NM(484), SITE(184911)), k_114104), Value(1.0), 1)) {
(void)(to2_114111 = Value((num(get(o_114101, NM(776), SITE(184912))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t277627 = ({ const Value t277622 = ({ const Value t277621 = ({ const Value t277619 = front7_114106; !truthy(t277619) ? t277619 : Value((gap3_114107 < 75.0)); }); !truthy(t277621) ? t277621 : Value((({ double t277620 = second4_114108; (t277620 - gap3_114107); }) > 130.0)); }); !truthy(t277622) ? t277622 : Value(less(add(get(o_114101, NM(776), SITE(184913)), Value(1.0)), Value(N8_114110), 0)); }); !truthy(t277627) ? t277627 : Value(({ double t277626 = ({ Value t277624 = ({ const Value t277623 = get(o_114101, NM(440), SITE(184914)); truthy(t277623) ? t277623 : Value(99.0); }); Jmin(num(t277624), num(get(o_114101, NM(735), SITE(184915)))); }); less(Value(t277626), ({ Value t277625 = get(front7_114106, NM(296), SITE(184916)); add(t277625, Value(G.QUICK3_5616)); }), 1); })); }))) {
(void)(to2_114111 = add(get(o_114101, NM(776), SITE(184917)), Value(1.0)));
}
}
if (less(to2_114111, Value(0.0), 0)) {
return undefined;
}
Value y_114112 = ({ const Value t277628 = X_114105; ({ const Value t277629[] = {to2_114111, x_114103}; invoke(t277628, NM(8), SITE(184918), t277629, uint32_t(2)); }); }); double see3_114113 = (less(get(self, NM(702), SITE(184919)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114114 = ({ Value t277630 = to2_114111; less(t277630, get(o_114101, NM(776), SITE(184920)), 0); });
{ double j_114121 = 0.0;
for (; ({ double t277632 = j_114121; less(Value(t277632), get(H7_114102, NM(126), SITE(184921)), 0); }); (j_114121 = (j_114121 + 1.0))) {
{
Value b_114122 = ({ Value t277633 = get(H7_114102, NM(292), SITE(184922)); element(t277633, j_114121); });
if (equal(b_114122, o_114101)) {
continue;
}
double ds_114123 = ({ Value t277634 = get(b_114122, NM(103), SITE(184923)); (num(t277634) - num(get(o_114101, NM(103), SITE(184924)))); }); double L5_114124 = (num(({ Value t277635 = get(b_114122, NM(85), SITE(184925)); add(t277635, get(o_114101, NM(85), SITE(184926))); })) / 2.0);
if (truthy(({ const Value t277636 = get(b_114122, NM(3911), SITE(184927)); !truthy(t277636) ? t277636 : Value(!truthy(get(b_114122, NM(143), SITE(184928)))); }))) {
{
if (back6_114114) {
{
double h4_114125 = ((num(({ Value t277637 = get(b_114122, NM(4), SITE(184929)); add(t277637, get(o_114101, NM(4), SITE(184930))); })) / 2.0) + 0.4); Value go4_114126 = (truthy(({ const Value t277640 = get(b_114122, NM(1062), SITE(184934)); truthy(t277640) ? t277640 : get(b_114122, NM(1606), SITE(184935)); })) ? ({ Value t277639 = get(b_114122, NM(8), SITE(184931)); add(t277639, ({ const Value t277638[] = {get(b_114122, NM(850), SITE(184932)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277638, uint32_t(3)); })); }) : get(b_114122, NM(792), SITE(184933)));
if (((std::fabs((num(get(b_114122, NM(8), SITE(184936))) - num(y_114112))) > h4_114125) && (std::fabs((num(go4_114126) - num(y_114112))) > h4_114125))) {
continue;
}
}
}
if (((ds_114123 < (L5_114124 + 30.0)) && (((-ds_114123) - L5_114124) < Jmax(25.0, (({ Value t277641 = get(b_114122, NM(296), SITE(184937)); (num(t277641) - num(get(o_114101, NM(296), SITE(184938)))); }) * see3_114113))))) {
return undefined;
}
}
} else {
if (((({ double t277643 = std::fabs((num(get(b_114122, NM(8), SITE(184939))) - num(y_114112))); (t277643 < ((num(({ Value t277642 = get(b_114122, NM(4), SITE(184940)); add(t277642, get(o_114101, NM(4), SITE(184941))); })) / 2.0) + 0.3)); }) && (ds_114123 < (L5_114124 + (back6_114114 ? (10.0 + (Jmax(0.0, ({ Value t277644 = get(o_114101, NM(296), SITE(184942)); (num(t277644) - num(get(b_114122, NM(296), SITE(184943)))); })) * 1.8)) : 45.0)))) && (((-ds_114123) - L5_114124) < ((back6_114114 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t277645 = get(b_114122, NM(296), SITE(184944)); (num(t277645) - num(get(o_114101, NM(296), SITE(184945)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t277646 = to2_114111; set(o_114101, NM(776), t277646, SITE(184946)); t277646; });
(void)({ const double t277647 = (back6_114114 ? 1.0 : (-1.0)); set(o_114101, NM(653), Value(t277647), SITE(184947)); t277647; });
(void)({ const double t277648 = 2.0; set(o_114101, NM(4214), Value(t277648), SITE(184948)); t277648; });
(void)({ const double t277650 = (back6_114114 ? (25.0 + (50.0 * num(({ const Value t277649 = self; invoke(t277649, NM(1383), SITE(184949), nullptr, uint32_t(0)); })))) : 3.0); set(o_114101, NM(528), Value(t277650), SITE(184950)); t277650; });
(void)({ const Value t277651 = (back6_114114 ? TX(2) : TX(11853)); set(o_114101, NM(2292), t277651, SITE(184951)); t277651; });
return undefined;
}
// reckon 170523
Value w20026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114332 = c[0]; 
Value W9_114333 = get(self, NM(219), SITE(185933)); Value X_114334 = get(self, NM(1556), SITE(185934)); Value T6_114335 = get(self, NM(1579), SITE(185935)); Value k_114336 = ({ const Value t278449[] = {Value((num(x_114332) / G.MARK3_5639)), Value(0.0), Value((num(lengthOf(T6_114335, SITE(185936))) - 1.0))}; call(G.clamp4_264, undefined, t278449, uint32_t(3)); }); double i_114337 = ({ double t278450 = (num(lengthOf(T6_114335, SITE(185937))) - 2.0); Jmin(t278450, double(i32(num(k_114336)) | i32(0.0))); });
return (({ Value t278458 = get(self, NM(986), SITE(185943)); less(t278458, lengthOf(T6_114335, SITE(185944)), 0); }) ? ({ Value t278452 = get(W9_114333, NM(174), SITE(185938)); add(t278452, Value(({ double t278451 = (num(get(X_114334, NM(85), SITE(185939))) - num(x_114332)); (t278451 / Jmax(5.0, (num(x_114332) / Jmax(1.0, num(get(W9_114333, NM(174), SITE(185940))))))); }))); }) : ({ Value t278457 = element(T6_114335, (num(lengthOf(T6_114335, SITE(185941))) - 1.0)); add(t278457, Value(Jmax(0.0, ({ Value t278456 = get(W9_114333, NM(174), SITE(185942)); (num(t278456) - num(({ Value t278455 = element(T6_114335, i_114337); add(t278455, Value(({ double t278454 = ({ Value t278453 = element(T6_114335, (i_114337 + 1.0)); (num(t278453) - num(element(T6_114335, i_114337))); }); (t278454 * (num(k_114336) - i_114337)); }))); }))); })))); }));
}
// none 171293
Value w20099(const Call& c) { (void)c;      
return TX(15113);
}
// tease 171493
Value w20159(const Call& c) { (void)c;      
return TX(15382);
}
// act 171564
Value w20187(const Call& c) { (void)c;     Value x_114498 = c[0]; Value k_114499 = c[1]; 
if (equal(k_114499, TX(15435))) {
(void)({ Value t278583 = get(x_114498, NM(116), SITE(186143)); ({ const double t278582 = ({ Value t278581 = get(x_114498, NM(116), SITE(186141)); ({ const double t278580 = ({ const double t278579 = 1.0; set(get(x_114498, NM(116), SITE(186139)), NM(2215), Value(t278579), SITE(186140)); t278579; }); set(t278581, NM(4303), Value(t278580), SITE(186142)); t278580; }); }); set(t278583, NM(2214), Value(t278582), SITE(186144)); t278582; }); });
}
return undefined;
}
// lines 171742
Value w20232(const Call& c) { (void)c;     Value x_114545 = c[0]; 
return listed({listed({TX(2), TX(15641)}), listed({TX(2), TX(15642)}), listed({TX(2651), TX(15643), TX(15644)}), listed({TX(248), TX(15645)}), listed({TX(3051), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15649), TX(3437)}), listed({TX(2), TX(15650)}), listed({TX(248), TX(15651)}), listed({TX(2), TX(15652)}), listed({TX(248), TX(2350)}), listed({TX(2), TX(15653)}), listed({TX(3492), TX(15654), TX(15655)}), listed({TX(2), TX(15656)}), listed({TX(248), TX(15657)}), listed({TX(2), TX(15658)}), listed({TX(2651), TX(15659), TX(14974)}), listed({TX(2651), TX(15660), TX(14974)}), listed({TX(248), TX(14837)}), listed({TX(3051), TX(15661), TX(15512)}), listed({TX(3492), TX(15662), TX(3305)}), listed({TX(3051), TX(15663), TX(15664)})});
}
// act 171859
Value w20259(const Call& c) { (void)c;     Value x_114582 = c[0]; Value k_114583 = c[1]; 
(void)({ Value t278658 = get(x_114582, NM(116), SITE(186275)); ({ const double t278657 = (equal(k_114583, TX(14939)) ? 1.0 : 0.0); set(t278658, NM(845), Value(t278657), SITE(186276)); t278657; }); });
return undefined;
}
// log 171908
Value w20277(const Call& c) { (void)c;      
return TX(15852);
}
// tyreName 172627
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value i_114719 = c[0]; Value t_114720 = c[1]; 
return ((equal(i_114719, Value(14.0)) && equal(t_114720, TX(3357))) ? TX(15917) : get(element(G.TYRES2_5739, t_114720), NM(91), SITE(186435)));
}
// function 173004
Value w20458(const Call& c) { (void)c;   const Value car3_114891 = c.fn->held_()[0];  Value l_114892 = c[0]; 
return Value(({ Value t279102 = ({ const Value t279101 = get(car3_114891, NM(2186), SITE(186653)); truthy(t279101) ? t279101 : Value(0.0); }); less(t279102, get(l_114892, NM(81), SITE(186654)), 3); }));
}
// function 173017
Value w20469(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114904 = c.fn->held_()[0];  Value x_114906 = c[0]; 
return made(SHAPE(937), {get(({ Value t279128 = G.FAULTS_5742; element(t279128, get(x_114906, NM(116), SITE(186671))); }), NM(1117), SITE(186672)), get(({ const Value t279129[] = {get(x_114906, NM(116), SITE(186673)), get(car3_114904, NM(495), SITE(186674))}; call(G.faultOf_5752, undefined, t279129, uint32_t(2)); }), NM(186), SITE(186675))});
}
// show 173371
Value w20509(const Call& c) { (void)c;     Value s2_114969 = c[0]; Value t279258 = c[1]; if (t279258.undef()) t279258 = Value(4.0); Value n3_114970 = t279258; 
return made(SHAPE(2821), {TX(767), n3_114970, glue({TX(15949), n3_114970, TX(15950)}), Value(true)});
}
// function 173442
Value w20539(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115000 = c.fn->held_()[0];  Value c2_115001 = c[0]; 
return ({ const Value t279307 = ({ const Value t279306[] = {s2_115000, c2_115001}; call(G.fit2_5888, undefined, t279306, uint32_t(2)); }); !truthy(t279307) ? t279307 : Value((f5771(c2_115001) > 1200.0)); });
}
// function 174049
Value w20668(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115249 = c[0]; 
return Value((less(get(get(c3_115249, NM(1844), SITE(187606)), NM(12), SITE(187607)), Value(40.0), 1) && equal(get(({ Value t280392 = G.CARS6_5720; element(t280392, get(c3_115249, NM(495), SITE(187608))); }), NM(83), SITE(187609)), TX(2743))));
}
// function 174113
Value w20674(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115262 = c[0]; 
return ({ const Value t280398 = ({ const Value t280397 = ({ const Value t280396[] = {s2_115243, c3_115262}; call(G.fit2_5888, undefined, t280396, uint32_t(2)); }); !truthy(t280397) ? t280397 : Value(less(get(get(c3_115262, NM(1844), SITE(187614)), NM(12), SITE(187615)), Value(35.0), 1)); }); !truthy(t280398) ? t280398 : Value(less(get(c3_115262, NM(2137), SITE(187616)), Value(30.0), 1)); });
}
// way 174347
Value w20693(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115320 = c[0]; Value id_115321 = c[1]; 
(void)({ const Value t280563 = G.WAY6_5976; ({ const Value t280564[] = {s2_115320, id_115321}; invoke(t280563, NM(1129), SITE(187770), t280564, uint32_t(2)); }); });
return undefined;
}
// function 175554
Value w20794(const Call& c) { (void)c;   const Value s2_115503 = c.fn->held_()[0]; const Value x_115521 = c.fn->held_()[1];  Value r4_115522 = c[0]; 
return f5872(s2_115503, get(x_115521, NM(152), SITE(188277)), r4_115522);
}
// function 175633
Value w20827(const Call& c) { (void)c;   const Value c2_115582 = c.fn->held_()[0];  Value x_115603 = c[0]; 
return Value(!equal(x_115603, c2_115582));
}
// function 175643
Value w20844(const Call& c) { (void)c;     Value x_115630 = c[0]; Value y_115631 = c[1]; 
return Value(({ double t281602 = f5771(y_115631); (t281602 - f5771(x_115630)); }));
}
// function 175710
Value w20890(const Call& c) { (void)c;   const Value c2_115705 = c.fn->held_()[0]; const Value now4_115706 = c.fn->held_()[1]; const Value s2_115703 = c.fn->held_()[2];  const Value t282028 = listOf(c[0]); Value k_115712 = element(t282028, 0.0); Value p_115713 = element(t282028, 1.0); 
return ({ Value t282029 = add(TX(4767), k_115712); f20888(t282029, get(p_115713, NM(126), SITE(189241)), c2_115705, now4_115706, s2_115703); });
}
// function 175719
Value w20898(const Call& c) { (void)c;   const Value id_115725 = c.fn->held_()[0];  Value x_115730 = c[0]; 
return Value(({ Value t282128 = get(x_115730, NM(80), SITE(189354)); equal(t282128, Value(num(id_115725))); }));
}
// sparks2 177110
Value w21095(const Call& c) { (void)c;     Value x_116205 = c[0]; Value X_116206 = c[1]; Value Y_116207 = c[2]; Value k_116208 = c[3]; Value t_116209 = c[4]; Value n3_116210 = c[5]; Value t283498 = c[6]; if (t283498.undef()) t283498 = Value(0.9); Value reach9_116211 = t283498; 
(void)({ const Value t283499 = TX(225); set(x_116205, NM(325), t283499, SITE(190928)); t283499; });
{ double i_116212 = 0.0;
for (; less(Value(i_116212), n3_116210, 0); (i_116212 = (i_116212 + 1.0))) {
{
const Value t283501 = listOf(f418(t_116209, Value(2.3), Value(i_116212), Value(5.0))); Value u_116213 = element(t283501, 0.0); Value r4_116214 = element(t283501, 1.0); double vx_116215 = (((num(({ const Value t283502[] = {Value(1.0)}; call(r4_116214, undefined, t283502, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116211)); double vy_116216 = (num(({ const Value t283503[] = {Value(2.0)}; call(r4_116214, undefined, t283503, uint32_t(1)); })) * 1.6); double a2_116217 = (vx_116215 * num(u_116213)); double b_116218 = ({ double t283504 = (vy_116216 * num(u_116213)); (t283504 - ((2.6 * num(u_116213)) * num(u_116213))); }); double d_116219 = 0.03;
(void)({ const Value t283505 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116213)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116213)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116213))), TX(22)}); set(x_116205, NM(289), t283505, SITE(190929)); t283505; });
(void)({ const double t283506 = Jmax(1.0, (0.014 * num(k_116208))); set(x_116205, NM(290), Value(t283506), SITE(190930)); t283506; });
(void)({ const Value t283507 = x_116205; invoke(t283507, NM(119), SITE(190931), nullptr, uint32_t(0)); });
(void)({ const Value t283508 = x_116205; ({ const Value t283509[] = {add(X_116206, Value((a2_116217 * num(k_116208)))), Value((num(Y_116207) - (b_116218 * num(k_116208))))}; invoke(t283508, NM(326), SITE(190932), t283509, uint32_t(2)); }); });
(void)({ const Value t283510 = x_116205; ({ const Value t283511[] = {add(X_116206, Value(((a2_116217 + (vx_116215 * d_116219)) * num(k_116208)))), Value((num(Y_116207) - ((b_116218 + ((vy_116216 - (5.2 * num(u_116213))) * d_116219)) * num(k_116208))))}; invoke(t283510, NM(276), SITE(190933), t283511, uint32_t(2)); }); });
(void)({ const Value t283512 = x_116205; invoke(t283512, NM(291), SITE(190934), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 177229
Value w21101(const Call& c) { (void)c;   const Value c2_116226 = c.fn->held_()[0];  Value p_116233 = c[0]; 
return ({ const Value t283537 = p_116233; ({ const Value t283538[] = {add(TX(16799), get(get(c2_116226, NM(103), SITE(190974)), NM(4358), SITE(190975))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116226, NM(789), SITE(190976)), NM(152), SITE(190977))))), TX(4220)}; invoke(t283537, NM(174), SITE(190978), t283538, uint32_t(5)); }); });
}
// function 177237
Value w21104(const Call& c) { (void)c;   const Value c2_116235 = c.fn->held_()[0];  Value p_116236 = c[0]; 
(void)({ const Value t283543 = p_116236; ({ const Value t283544[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116235, NM(174), SITE(190983))), 2.4) < 1.8) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t283543, NM(171), SITE(190984), t283544, uint32_t(5)); }); });
double u_116237 = Jmod(num(get(c2_116235, NM(174), SITE(190985))), 21.0);
if ((u_116237 < 5.0)) {
{
(void)({ const Value t283545 = p_116236; ({ const Value t283546[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16800), Value(0.0)}; invoke(t283545, NM(61), SITE(190986), t283546, uint32_t(6)); }); });
}
}
if ((u_116237 < 9.0)) {
{ double n3_116238 = 0.0;
for (; (n3_116238 < 3.0); (n3_116238 = (n3_116238 + 1.0))) {
{
Value f3_116239 = ({ Value t283548 = get(c2_116235, NM(174), SITE(190987)); f417(t283548, 0.4, n3_116238, Value(3.0), undefined); });
(void)({ const Value t283549 = p_116236; ({ const Value t283550[] = {Value((0.14 + (0.02 * std::sin(({ double t283551 = (num(get(c2_116235, NM(174), SITE(190988))) * 2.0); (t283551 + n3_116238); }))))), Value((0.16 + (num(f3_116239) * 0.32))), Value((0.03 + (num(f3_116239) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116239))))}; invoke(t283549, NM(524), SITE(190989), t283550, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 177263
Value w21110(const Call& c) { (void)c;   const Value c2_116245 = c.fn->held_()[0];  Value p_116246 = c[0]; 
if (({ double t283578 = (3.5 * num(get(get(c2_116245, NM(789), SITE(191028)), NM(152), SITE(191029)))); less(Value(t283578), get(get(c2_116245, NM(789), SITE(191030)), NM(481), SITE(191031)), 1); })) {
return undefined;
}
(void)({ const Value t283579 = p_116246; ({ const Value t283580[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(794), Value(1.0), Value(0.03)}; invoke(t283579, NM(61), SITE(191032), t283580, uint32_t(7)); }); });
(void)({ const Value t283581 = p_116246; ({ const Value t283582[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1829), Value(0.012)}; invoke(t283581, NM(117), SITE(191033), t283582, uint32_t(3)); }); });
(void)({ const Value t283583 = p_116246; ({ const Value t283584[] = {Value(0.82), Value(0.2), Value(0.012), TX(12228), Value(0.0)}; invoke(t283583, NM(171), SITE(191034), t283584, uint32_t(5)); }); });
(void)({ const Value t283585 = get(p_116246, NM(7), SITE(191035)); invoke(t283585, NM(119), SITE(191036), nullptr, uint32_t(0)); });
(void)({ const Value t283586 = get(p_116246, NM(7), SITE(191037)); ({ const Value t283587[] = {Value(0.3), Value(0.02)}; invoke(t283586, NM(326), SITE(191038), t283587, uint32_t(2)); }); });
{ double n3_116247 = 1.0;
for (; (n3_116247 < 6.0); (n3_116247 = (n3_116247 + 1.0))) {
(void)({ const Value t283589 = get(p_116246, NM(7), SITE(191039)); ({ const Value t283590[] = {Value((0.3 + ({ double t283592 = (std::sin(({ double t283591 = (num(get(c2_116245, NM(174), SITE(191040))) * 6.0); (t283591 - n3_116247); })) * 0.012); (t283592 * n3_116247); }))), Value((0.02 - (n3_116247 * 0.045)))}; invoke(t283589, NM(276), SITE(191041), t283590, uint32_t(2)); }); });
} }
(void)({ const Value t283593 = p_116246; ({ const Value t283594[] = {TX(1938), Value(0.014)}; invoke(t283593, NM(190), SITE(191042), t283594, uint32_t(2)); }); });
return undefined;
}
// reach7 177461
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116329 = c[0]; Value X_116330 = c[1]; Value Y_116331 = c[2]; Value both2_116332 = c[3]; 
Value d_116333 = ({ const Value t283728 = get(m3_116329, NM(370), SITE(191185)); truthy(t283728) ? t283728 : Value(1.0); }); Value q2_116334 = listed({Value((num(Y_116331) - G.LIE_6044)), ({ const Value t283729[] = {Value(((num(d_116333) * (num(get(m3_116329, NM(7), SITE(191186))) - num(X_116330))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp45_6040, undefined, t283729, uint32_t(3)); })});
double n3_116335 = num(({ const Value t283730 = global(NM(14), SITE(191187)); ({ Arr* t283731 = array(1); spread(t283731, q2_116334); const Value t283731r = invoke(t283730, NM(1881), SITE(191188), t283731->a, uint32_t(t283731->n)); keep(t283731); t283731r; }); })); double f3_116336 = ((n3_116335 > 0.53) ? (0.53 / n3_116335) : 1.0);
(void)({ const Value t283733 = ({ Obj* t283732 = object(3); copyInto(t283732, get(m3_116329, NM(876), SITE(191189))); t283732->put(NM(329), listed({Value((num(element(q2_116334, 0.0)) * f3_116336)), Value((num(element(q2_116334, 1.0)) * f3_116336))})); copyInto(t283732, (truthy(both2_116332) ? made(SHAPE(1002), {listed({Value((num(element(q2_116334, 0.0)) * f3_116336)), Value(((num(element(q2_116334, 1.0)) * f3_116336) - 0.16))})}) : Value(0.0))); Value{t283732}; }); set(m3_116329, NM(876), t283733, SITE(191190)); t283733; });
return m3_116329;
}
// key4 178324
Value w21273(const Call& c) { (void)c;     Value s2_116612 = c[0]; 
return ({ const Value t284437 = listed({get(s2_116612, NM(294), SITE(191649)), get(s2_116612, NM(3447), SITE(191650)), get(s2_116612, NM(2424), SITE(191651)), get(s2_116612, NM(137), SITE(191652)), get(s2_116612, NM(2248), SITE(191653)), get(s2_116612, NM(2425), SITE(191654)), get(s2_116612, NM(167), SITE(191655))}); invoke(t284437, NM(17), SITE(191656), nullptr, uint32_t(0)); });
}
// function 178630
Value w21339(const Call& c) { (void)c;     Value c2_116768 = c[0]; 
return Value((less(get(c2_116768, NM(488), SITE(191978)), Value(1.0), 3) && less(get(c2_116768, NM(488), SITE(191979)), Value(4.0), 0)));
}
// HALF 178645
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6154);
}
// extras 178679
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6138;
}
// css11 178695
Value w21389(const Call& c) { (void)c;     Value c2_116777 = c[0]; Value t284888 = c[1]; if (t284888.undef()) t284888 = Value(1.0); Value a2_116778 = t284888; 
return glue({TX(218), element(c2_116777, 0.0), TX(1), element(c2_116777, 1.0), TX(1), element(c2_116777, 2.0), TX(1), a2_116778, TX(22)});
}
// function 179154
Value w21416(const Call& c) { (void)c;     Value c2_116856 = c[0]; 
if (truthy(({ const Value t285089 = ({ const Value t285087 = listed({TX(2161), TX(3637)}); ({ const Value t285088[] = {get(get(c2_116856, NM(876), SITE(192184)), NM(1136), SITE(192185))}; invoke(t285087, NM(443), SITE(192186), t285088, uint32_t(1)); }); }); truthy(t285089) ? t285089 : get(get(c2_116856, NM(103), SITE(192187)), NM(754), SITE(192188)); }))) {
return undefined;
}
{ Box* n3_116857 = box(Value(0.0));
for (bool t285090 = false;; t285090 = true) { if (t285090) { n3_116857 = box(n3_116857->v); (n3_116857->v = Value((num(n3_116857->v) + 1.0)));
 } if (!less(n3_116857->v, Value(4.0), 0)) break;
{
Value u_116858 = ({ Value t285091 = get(c2_116856, NM(174), SITE(192189)); f417(t285091, 0.08, num(n3_116857->v), Value(4.0), undefined); });
(void)({ const Value t285092 = get(c2_116856, NM(124), SITE(192190)); ({ const Value t285093[] = {({ const Value t285094 = c2_116856; ({ const Value t285095[] = {add(get(get(c2_116856, NM(876), SITE(192191)), NM(12), SITE(192192)), Value(0.55))}; invoke(t285094, NM(477), SITE(192193), t285095, uint32_t(1)); }); }), Value(({ Value t285097 = get(get(c2_116856, NM(789), SITE(192194)), NM(481), SITE(192195)); (num(t285097) - ({ double t285096 = (1.95 + (num(u_116858) * 1.5)); (t285096 * num(get(get(c2_116856, NM(789), SITE(192196)), NM(152), SITE(192197)))); })); })), Value(function(w21417, "", 1, {u_116858, c2_116856, Value(reinterpret_cast<uint64_t>(n3_116857), 0)}, 2))}; invoke(t285092, NM(81), SITE(192198), t285093, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180401
Value w21588(const Call& c) { (void)c;     Value p4_117280 = c[0]; 
(void)({ const Value t286432 = p4_117280; ({ const Value t286433[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17151)}; invoke(t286432, NM(61), SITE(193075), t286433, uint32_t(5)); }); });
for (Walk t286434(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t286434.next();) { const Value t286435 = listOf(t286434.now()); Value a2_117281 = element(t286435, 0.0); Value b_117282 = element(t286435, 1.0);
(void)({ const Value t286436 = p4_117280; ({ const Value t286437[] = {a2_117281, b_117282, Value(0.018), TX(1864)}; invoke(t286436, NM(171), SITE(193076), t286437, uint32_t(4)); }); });
}
(void)({ const Value t286438 = p4_117280; ({ const Value t286439[] = {TX(4750), Value(0.0), Value(0.12), Value(0.04), TX(1913)}; invoke(t286438, NM(174), SITE(193077), t286439, uint32_t(5)); }); });
return undefined;
}
// function 182571
Value w21852(const Call& c) { (void)c;     Value c2_118002 = c[0]; 
return get(c2_118002, NM(1286), SITE(194190));
}
// function 183052
Value w21911(const Call& c) { (void)c;   const Value I2_118119 = c.fn->held_()[0];  Value a2_118139 = c[0]; Value b_118140 = c[1]; 
return Value(({ Value t288442 = get(element(I2_118119, a2_118139), NM(4028), SITE(194583)); (num(t288442) - num(get(element(I2_118119, b_118140), NM(4028), SITE(194584)))); }));
}
// out10 185241
Value f22254(Value b_119193, double n3_119194, double big4_119195, Value col_119196, double al_119197, Value life_119198, Value t_119176, Value ex_119180, Value p_119173) { Globals& G = *now_; 
double a2_119199 = (num(t_119176) - num(b_119193));
if (((a2_119199 <= 0.0) || less(Value(a2_119199), life_119198, 1))) {
return undefined;
}
double q2_119200 = (a2_119199 / num(life_119198)); double s2_119201 = (1.0 - std::exp(((-a2_119199) * 1.9))); double X_119202 = (({ double t291540 = (num(get(ex_119180, NM(7), SITE(197262))) - 0.05); (t291540 - (((big4_119195 * 1.15) * s2_119201) * (0.7 + (0.5 * num(({ const Value t291539[] = {Value(9.0), Value(n3_119194)}; call(G.hash_268, undefined, t291539, uint32_t(2)); })))))); }) - (0.1 * a2_119199)); Value Y_119203 = add(({ Value t291542 = get(ex_119180, NM(8), SITE(197263)); add(t291542, Value(((0.16 + (0.3 * num(({ const Value t291541[] = {Value(8.0), Value(n3_119194)}; call(G.hash_268, undefined, t291541, uint32_t(2)); })))) * a2_119199))); }), Value((0.05 * std::sin(((a2_119199 * 2.0) + n3_119194))))); double g_119204 = f22253(X_119202, Y_119203);
(void)({ const Value t291543[] = {p_119173, Value(X_119202), Value(Jmax(num(Y_119203), 0.05)), Value(((0.05 + ((big4_119195 * 0.5) * std::sqrt(q2_119200))) * (0.7 + (0.5 * num(({ const Value t291544[] = {Value(7.0), Value(n3_119194)}; call(G.hash_268, undefined, t291544, uint32_t(2)); })))))), ({ const Value t291545 = col_119196; ({ const Value t291546[] = {Value(function(w22255, "", 1, {Value(g_119204)}, 2))}; invoke(t291545, NM(16), SITE(197264), t291546, uint32_t(1)); }); }), Value(((al_119197 * Jmin(1.0, (a2_119199 * 9.0))) * Jpow((1.0 - q2_119200), 1.1))), Value(n3_119194)}; call(G.smoke4_6405, undefined, t291543, uint32_t(7)); });
return undefined;
}
// all 185529
Value w22294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119366 = c[0]; 
return Value((num(({ Value t292018 = ({ const Value t292014 = G.bank6_6441; ({ const Value t292015[] = {c2_119366, Value(0.0)}; invoke(t292014, NM(653), SITE(197545), t292015, uint32_t(2)); }); }); add(t292018, ({ const Value t292016 = G.bank6_6441; ({ const Value t292017[] = {c2_119366, Value(3.0)}; invoke(t292016, NM(653), SITE(197546), t292017, uint32_t(2)); }); })); })) / 2.0));
}
// wake 185727
Value w22327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119446 = c[0]; 
(void)({ const Value t292250 = self; invoke(t292250, NM(2335), SITE(197732), nullptr, uint32_t(0)); });
(void)({ const Value t292252 = ({ const Value t292251 = id_119446; set(self, NM(1286), t292251, SITE(197733)); t292251; }); set(self, NM(220), t292252, SITE(197734)); t292252; });
(void)({ const Value t292258 = (truthy(get(self, NM(780), SITE(197737))) ? element(G.END_6457, id_119446) : (equal(({ const Value t292257 = ({ Value t292254; t292254 = ({ const Value t292255 = get(self, NM(3851), SITE(197735)); const Value t292256 = get(t292255, NM(2573), SITE(197736)); if (t292256.none()) goto L292253; call(t292256, t292255, nullptr, uint32_t(0)); }); L292253: t292254; }); !t292257.none() ? t292257 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6458, id_119446) : Value(0.0))); set(self, NM(174), t292258, SITE(197738)); t292258; });
(void)({ const Value t292261 = ({ const Value t292259 = element(G.CUES_6462, id_119446); ({ const Value t292260[] = {Value(function(w22328, "", 1, {self}, 2))}; invoke(t292259, NM(711), SITE(197739), t292260, uint32_t(1)); }); }); set(self, NM(4022), t292261, SITE(197740)); t292261; });
if (less(get(self, NM(4022), SITE(197741)), Value(0.0), 0)) {
(void)({ const double t292262 = 99.0; set(self, NM(4022), Value(t292262), SITE(197742)); t292262; });
}
(void)({ const Value t292264 = ({ const Value t292263 = get(self, NM(780), SITE(197743)); !truthy(t292263) ? t292263 : Value(equal(id_119446, TX(3345))); }); set(self, NM(617), t292264, SITE(197744)); t292264; });
(void)({ const Value t292265 = (truthy(get(self, NM(617), SITE(197745))) ? Value((G.START5_6419 + 0.4)) : null); set(self, NM(4429), t292265, SITE(197746)); t292265; });
(void)({ const double t292266 = (truthy(get(self, NM(617), SITE(197747))) ? 9.0 : 0.0); set(self, NM(2364), Value(t292266), SITE(197748)); t292266; });
(void)({ const double t292267 = 0.0; set(self, NM(1567), Value(t292267), SITE(197749)); t292267; });
(void)({ const bool t292268 = true; set(self, NM(1390), Value(t292268), SITE(197750)); t292268; });
if (equal(id_119446, TX(3345))) {
{
(void)({ const Value t292273 = (truthy(({ Value t292270; t292270 = ({ const Value t292271 = get(get(self, NM(3851), SITE(197751)), NM(1139), SITE(197752)); if (t292271.none()) goto L292269; ({ const Value t292272[] = {get(get(get(self, NM(550), SITE(197753)), NM(2267), SITE(197754)), NM(2499), SITE(197755))}; invoke(t292271, NM(137), SITE(197756), t292272, uint32_t(1)); }); }); L292269: t292270; })) ? made(SHAPE(612), {Value(false)}) : null); set(self, NM(2134), t292273, SITE(197757)); t292273; });
}
}
(void)({ const Value t292274 = self; ({ const Value t292275[] = {id_119446}; invoke(t292274, NM(233), SITE(197758), t292275, uint32_t(1)); }); });
(void)({ const Value t292276 = self; invoke(t292276, NM(2169), SITE(197759), nullptr, uint32_t(0)); });
return undefined;
}
// function 186911
Value w22473(const Call& c) { (void)c;   const Value w_120087 = c.fn->held_()[0]; const Value h4_120088 = c.fn->held_()[1];  Value __120092 = c[0]; Value j_120093 = c[1]; 
return listed({Value(({ double t293987 = (num(w_120087) / 2.0); (t293987 - ((num(add(j_120093, Value(1.0))) * num(w_120087)) / 13.0)); })), Value(({ double t293988 = (-num(h4_120088)); (t293988 + (truthy(Jmod(num(j_120093), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 186953
Value w22483(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120128 = num(c.fn->held_()[0]); const Value tip2_120127 = c.fn->held_()[1]; const double H7_120129 = num(c.fn->held_()[2]); const double r4_120130 = num(c.fn->held_()[3]); const Value q2_120120 = c.fn->held_()[4]; const Value arm3_120121 = c.fn->held_()[5];  Value p2_120133 = c[0]; 
return ({ const Value t294064 = p2_120133; ({ const Value t294065[] = {Value(((-W9_120128) * num(tip2_120127))), Value(0.0), Value(function(w22484, "", 1, {Value(W9_120128), Value(H7_120129), Value(r4_120130), q2_120120, tip2_120127, arm3_120121, self}, 2))}; invoke(t294064, NM(664), SITE(199268), t294065, uint32_t(3)); }); });
}
// moth 187011
Value w22491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120149 = c[0]; 
double u_120150 = ({ Value t294146 = get(self, NM(174), SITE(199344)); (num(t294146) - num(get(get(self, NM(876), SITE(199345)), NM(2501), SITE(199346)))); });
if (((u_120150 < 0.0) || (u_120150 > 2.7))) {
return undefined;
}
double a2_120151 = ((((G.TIN6_6482 + 0.2) + (0.06 * std::sin((u_120150 * 3.1)))) - (0.13 * u_120150)) + (0.012 * std::sin((u_120150 * 11.0)))); double b_120152 = ((0.07 + (0.15 * u_120150)) + (0.022 * std::sin((u_120150 * 7.3)))); double f3_120153 = std::fabs(std::sin((u_120150 * 19.0)));
(void)({ const Value t294147 = p_120149; ({ const Value t294148[] = {Value(a2_120151), Value(b_120152), Value(function(w22492, "", 1, {Value(f3_120153)}, 2)), Value((0.3 * std::sin((u_120150 * 5.0))))}; invoke(t294147, NM(664), SITE(199347), t294148, uint32_t(4)); }); });
return undefined;
}
// cell2 187039
Value w22493(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120156 = c[0]; 
const Value t294154 = listOf(G.CAL_6506); Value x_120157 = element(t294154, 0.0); Value w_120158 = element(t294154, 2.0); double W9_120159 = ((0.92 / 4.0) * num(w_120158)); double H7_120160 = ((1.06 / 5.0) * num(w_120158));
return listed({({ Value t294155 = add(x_120157, Value((0.04 * num(w_120158)))); add(t294155, Value(((Jmod(num(n3_120156), 4.0) + 0.5) * W9_120159))); }), Value(({ double t294158 = ({ Value t294157 = ({ Value t294156 = element(G.CAL_6506, 1.0); add(t294156, Value((1.42 * num(w_120158)))); }); (num(t294157) - (0.32 * num(w_120158))); }); (t294158 - ((double(i32((num(n3_120156) / 4.0)) | i32(0.0)) + 0.5) * H7_120160)); })), Value(W9_120159), Value(H7_120160)});
}
// live 187715
Value w22577(const Call& c) { Globals& G = *now_; (void)c;     Value p_120588 = c[0]; Value t_120589 = c[1]; 
bool dead2_120590 = less(t_120589, Value(1.9), 1); Value on14_120591 = ({ const Value t295143[] = {Value((1.0 - ((num(t_120589) - 1.9) * 6.0)))}; call(G.clamp61_6521, undefined, t295143, uint32_t(1)); }); double hit3_120592 = ({ double t295144 = (1.0 - (std::fabs((num(t_120589) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t295144), (1.0 - (std::fabs((num(t_120589) - 4.37)) * 9.0))); });
(void)({ const Value t295145[] = {p_120588, Value(3.95), TX(2775), made(SHAPE(3081), {t_120589, Value((-1.0)), (less(t_120589, Value(5.0), 0) ? TX(1396) : TX(1381)), (less(t_120589, Value(5.0), 0) ? Value(0.0) : TX(1139))})}; call(G.man2_6530, undefined, t295145, uint32_t(4)); });
(void)({ const Value t295146[] = {p_120588, Value(1.55), TX(17898), made(SHAPE(3082), {TX(4384), TX(17899), TX(16966), Value(1.0), TX(17900), TX(16965), G.L_6528, t_120589, TX(1076), (less(t_120589, Value(3.2), 0) ? made(SHAPE(1694), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t295147[] = {Value((num(t_120589) * 13.0))}; call(G.sin10_6525, undefined, t295147, uint32_t(1)); }))) * (dead2_120590 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_120589, Value(4.9), 0) ? made(SHAPE(1694), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_120592)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1694), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t295148[] = {Value((num(t_120589) * 9.0))}; call(G.sin10_6525, undefined, t295148, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6530, undefined, t295146, uint32_t(4)); });
(void)({ const Value t295149 = p_120588; ({ const Value t295150[] = {Value(1.85), Value(0.0), Value(function(w22578, "", 1, {Value(dead2_120590), Value(hit3_120592), on14_120591}, 2))}; invoke(t295149, NM(664), SITE(199849), t295150, uint32_t(3)); }); });
if (dead2_120590) {
(void)({ const Value t295151[] = {p_120588, t_120589, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t295152[] = {Value(((num(t_120589) - 1.9) * 2.0))}; call(G.clamp61_6521, undefined, t295152, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6537, undefined, t295151, uint32_t(11)); });
}
return undefined;
}
// live 188430
Value w22699(const Call& c) { Globals& G = *now_; (void)c;     Value p_120894 = c[0]; Value t_120895 = c[1]; 
(void)({ const Value t296002 = p_120894; ({ const Value t296003[] = {Value(3.35), Value(0.0), Value(function(w22700, "", 1, {}, 2))}; invoke(t296002, NM(664), SITE(200181), t296003, uint32_t(3)); }); });
(void)({ const Value t296004[] = {p_120894, Value(2.25), TX(18014), ({ Obj* t296005 = object(2); t296005->put(NM(174), t_120895); copyInto(t296005, (less(t_120895, Value(3.4), 0) ? made(SHAPE(635), {TX(1209)}) : (less(t_120895, Value(5.8), 0) ? made(SHAPE(3076), {TX(925), made(SHAPE(1697), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t296006[] = {Value((num(t_120895) * 3.0))}; call(G.sin10_6525, undefined, t296006, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(635), {TX(1237)})))); Value{t296005}; })}; call(G.man2_6530, undefined, t296004, uint32_t(4)); });
(void)({ const Value t296007[] = {p_120894, Value(7.0), Value((-0.02)), Value(function(w22702, "", 2, {t_120895}, 2))}; call(G.px2_6402, undefined, t296007, uint32_t(4)); });
return undefined;
}
// X 188756
Value w22757(const Call& c) { (void)c;   const Value P15_121039 = c.fn->held_()[0]; const double M7_121028 = num(c.fn->held_()[1]);  Value a2_121040 = c[0]; 
return Value(((num(a2_121040) - num(get(P15_121039, NM(12), SITE(200424)))) * M7_121028));
}
// home 189990
Value w22936(const Call& c) { (void)c;      
return made(SHAPE(3121), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4713), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18341), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22937, "back", 4, {}, 2)), Value(function(w22940, "live", 3, {}, 2)), Value(function(w22942, "over", 1, {}, 2))});
}
// function 190006
Value w22941(const Call& c) { (void)c;     Value p2_121595 = c[0]; 
(void)({ const Value t297913 = p2_121595; ({ const Value t297914[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17422)}; invoke(t297913, NM(61), SITE(201101), t297914, uint32_t(5)); }); });
(void)({ const Value t297915 = p2_121595; ({ const Value t297916[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17422)}; invoke(t297915, NM(61), SITE(201102), t297916, uint32_t(5)); }); });
return undefined;
}
// over 190175
Value w22965(const Call& c) { (void)c;     Value p_121653 = c[0]; 
for (Walk t298119(listed({Value(4.4), Value(6.6)})); t298119.next();) { Value a2_121654 = t298119.now();
(void)({ const Value t298120 = p_121653; ({ const Value t298121[] = {add(a2_121654, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t298120, NM(524), SITE(201194), t298121, uint32_t(5)); }); });
}
(void)({ const Value t298122 = p_121653; ({ const Value t298123[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t298122, NM(524), SITE(201195), t298123, uint32_t(5)); }); });
return undefined;
}
// over 190283
Value w22984(const Call& c) { (void)c;     Value p_121708 = c[0]; 
for (Walk t298280(listed({Value(2.6), Value(5.0)})); t298280.next();) { Value a2_121709 = t298280.now();
{
(void)({ const Value t298281 = p_121708; ({ const Value t298282[] = {listed({listed({a2_121709, Value(5.0)}), listed({a2_121709, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t298281, NM(117), SITE(201262), t298282, uint32_t(3)); }); });
(void)({ const Value t298283 = p_121708; ({ const Value t298284[] = {listed({listed({Value((num(a2_121709) - 0.25)), Value(2.48)}), listed({add(a2_121709, Value(0.25)), Value(2.48)}), listed({add(a2_121709, Value(0.11)), Value(2.66)}), listed({Value((num(a2_121709) - 0.11)), Value(2.66)})}), TX(17415)}; invoke(t298283, NM(124), SITE(201263), t298284, uint32_t(2)); }); });
(void)({ const Value t298285 = p_121708; ({ const Value t298286[] = {a2_121709, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298285, NM(524), SITE(201264), t298286, uint32_t(5)); }); });
}
}
return undefined;
}
// finger 190560
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121873 = c[0]; 
return ({ const Value t298632[] = {Value(0.78), Value(0.0), Value(function(w23035, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4721), Value((-16.0)), Value(0.5)})}), Value(function(w23036, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298632, uint32_t(4)); });
}
// function 190560
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value p_121874 = c[0]; Value w_121875 = c[1]; Value h4_121876 = c[2]; 
(void)({ const Value t298633[] = {p_121874, w_121875, h4_121876, TX(18272), TX(18457)}; call(G.night10_6539, undefined, t298633, uint32_t(5)); });
(void)({ const Value t298634 = p_121874; ({ const Value t298635[] = {Value((-0.1)), Value((-0.1)), add(w_121875, Value(0.2)), Value((num(h4_121876) * 0.3)), TX(17366), Value(0.0)}; invoke(t298634, NM(61), SITE(201438), t298635, uint32_t(6)); }); });
{ double i_121877 = 0.0;
for (; (i_121877 < 40.0); (i_121877 = (i_121877 + 1.0))) {
(void)({ const Value t298637 = p_121874; ({ const Value t298638[] = {listed({listed({Value((num(({ const Value t298639[] = {Value(1.0), Value(i_121877)}; call(G.hash_268, undefined, t298639, uint32_t(2)); })) * num(w_121875))), Value((-0.02))}), listed({Value(((num(({ const Value t298640[] = {Value(1.0), Value(i_121877)}; call(G.hash_268, undefined, t298640, uint32_t(2)); })) * num(w_121875)) + 0.02)), Value((num(h4_121876) * (0.15 + (0.2 * num(({ const Value t298641[] = {Value(2.0), Value(i_121877)}; call(G.hash_268, undefined, t298641, uint32_t(2)); }))))))})}), (truthy(Jmod(i_121877, 2.0)) ? TX(18458) : TX(18459)), Value(0.005)}; invoke(t298637, NM(117), SITE(201439), t298638, uint32_t(3)); }); });
} }
(void)({ const Value t298642 = p_121874; ({ const Value t298643[] = {Value((-0.1)), Value((num(h4_121876) * 0.24)), add(w_121875, Value(0.2)), Value((num(h4_121876) * 0.56)), ({ const Value t298644 = p_121874; ({ const Value t298645[] = {Value(0.0), Value((num(h4_121876) * 0.24)), Value(0.0), Value((num(h4_121876) * 0.8)), listed({Value(0.0), TX(5029)}), listed({Value(0.3), TX(5028)}), listed({Value(0.5), TX(18460)}), listed({Value(0.7), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298644, NM(127), SITE(201440), t298645, uint32_t(9)); }); }), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298642, NM(61), SITE(201441), t298643, uint32_t(8)); }); });
{ double i_121878 = 0.0;
for (; (i_121878 < 60.0); (i_121878 = (i_121878 + 1.0))) {
(void)({ const Value t298647 = p_121874; ({ const Value t298648[] = {Value((num(({ const Value t298649[] = {Value(i_121878), Value(3.0)}; call(G.hash_268, undefined, t298649, uint32_t(2)); })) * num(w_121875))), Value((num(h4_121876) * (0.27 + (0.5 * num(({ const Value t298650[] = {Value(i_121878), Value(4.0)}; call(G.hash_268, undefined, t298650, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t298651[] = {Value(i_121878), Value(5.0)}; call(G.hash_268, undefined, t298651, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t298652[] = {Value(i_121878), Value(6.0)}; call(G.hash_268, undefined, t298652, uint32_t(2)); }))))), (truthy(Jmod(i_121878, 3.0)) ? TX(18461) : TX(18112)), Value(0.0)}; invoke(t298647, NM(549), SITE(201442), t298648, uint32_t(6)); }); });
} }
(void)({ const Value t298653 = p_121874; ({ const Value t298654[] = {Value(0.47), Value((num(h4_121876) * 0.52)), Value(0.06), Value(0.045), TX(18462), Value(0.0)}; invoke(t298653, NM(549), SITE(201443), t298654, uint32_t(6)); }); });
(void)({ const Value t298655 = p_121874; ({ const Value t298656[] = {listed({listed({Value(0.44), Value(((num(h4_121876) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_121876) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_121876) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_121876) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_121876) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_121876) * 0.52) - 0.016))})}), TX(18463), TX(18464), Value(0.004)}; invoke(t298655, NM(124), SITE(201444), t298656, uint32_t(4)); }); });
return undefined;
}
// function 190577
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value p_121889 = c[0]; Value w_121890 = c[1]; Value h4_121891 = c[2]; Value q3_121892 = c[3]; 
bool out10_121893 = less(({ Value t298674; t298674 = ({ const Value t298675 = get(q3_121892, NM(550), SITE(201454)); if (t298675.none()) goto L298673; get(t298675, NM(126), SITE(201455)); }); L298673: t298674; }), Value(20.0), 1);
(void)({ const Value t298676 = p_121889; ({ const Value t298677[] = {Value((-0.1)), Value((-0.1)), add(w_121890, Value(0.2)), add(h4_121891, Value(0.2)), TX(18466), Value(0.0)}; invoke(t298676, NM(61), SITE(201456), t298677, uint32_t(6)); }); });
(void)({ const Value t298678 = p_121889; ({ const Value t298679[] = {Value((-0.1)), Value((-0.1)), add(w_121890, Value(0.2)), Value((num(h4_121891) * 0.2)), ({ const Value t298680 = p_121889; ({ const Value t298681[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121891) * 0.14)), listed({Value(0.0), TX(18467)}), listed({Value(1.0), TX(18468)})}; invoke(t298680, NM(127), SITE(201457), t298681, uint32_t(6)); }); }), Value(0.0)}; invoke(t298678, NM(61), SITE(201458), t298679, uint32_t(6)); }); });
(void)({ const Value t298682 = p_121889; ({ const Value t298683[] = {listed({listed({Value(0.06), Value((num(h4_121891) * 0.14))}), listed({Value(0.98), Value((num(h4_121891) * 0.14))}), listed({Value(0.98), Value((num(h4_121891) * 0.92))}), listed({Value(0.3), Value((num(h4_121891) * 0.92))})}), ({ const Value t298684 = p_121889; ({ const Value t298685[] = {Value(0.0), Value((num(h4_121891) * 0.14)), Value(0.6), h4_121891, listed({Value(0.0), TX(18469)}), listed({Value(0.6), TX(18470)}), listed({Value(1.0), TX(18471)})}; invoke(t298684, NM(127), SITE(201459), t298685, uint32_t(7)); }); }), G.INK22_6575, Value(0.008)}; invoke(t298682, NM(124), SITE(201460), t298683, uint32_t(4)); }); });
(void)({ const Value t298686 = p_121889; ({ const Value t298687[] = {listed({listed({Value(0.4), Value((num(h4_121891) * 0.16))}), listed({Value(0.55), Value((num(h4_121891) * 0.16))}), listed({Value(0.72), Value((num(h4_121891) * 0.9))}), listed({Value(0.57), Value((num(h4_121891) * 0.9))})}), TX(18472), Value(0.0)}; invoke(t298686, NM(124), SITE(201461), t298687, uint32_t(3)); }); });
(void)({ const Value t298688 = p_121889; ({ const Value t298689[] = {listed({listed({Value(0.0), Value((num(h4_121891) * 0.13))}), listed({Value(1.1), Value((num(h4_121891) * 0.13))}), listed({Value(1.1), Value((num(h4_121891) * 0.16))}), listed({Value(0.0), Value((num(h4_121891) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t298688, NM(124), SITE(201462), t298689, uint32_t(3)); }); });
for (Walk t298690(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t298690.next();) { const Value t298691 = listOf(t298690.now()); Value d_121894 = element(t298691, 0.0); Value al_121895 = element(t298691, 1.0);
(void)({ const Value t298692 = p_121889; ({ const Value t298693[] = {TX(18174), add(Value(0.56), d_121894), add(Value(((num(h4_121891) * 0.5) - 0.06)), d_121894), Value(0.25), glue({TX(18473), al_121895, TX(22)}), TX(11), Value(500.0)}; invoke(t298692, NM(174), SITE(201463), t298693, uint32_t(7)); }); });
}
{ double i_121896 = 0.0;
for (; (i_121896 < 70.0); (i_121896 = (i_121896 + 1.0))) {
(void)({ const Value t298695 = p_121889; ({ const Value t298696[] = {Value((0.36 + (0.42 * num(({ const Value t298697[] = {Value(i_121896), Value(1.0)}; call(G.hash_268, undefined, t298697, uint32_t(2)); }))))), Value(({ double t298699 = ((num(h4_121891) * 0.5) - 0.08); (t298699 + (0.22 * num(({ const Value t298698[] = {Value(i_121896), Value(2.0)}; call(G.hash_268, undefined, t298698, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18474), Value(0.0)}; invoke(t298695, NM(61), SITE(201464), t298696, uint32_t(6)); }); });
} }
{ double i_121897 = 0.0;
for (; (i_121897 < 14.0); (i_121897 = (i_121897 + 1.0))) {
(void)({ const Value t298701 = p_121889; ({ const Value t298702[] = {Value((0.38 + (0.36 * num(({ const Value t298703[] = {Value(i_121897), Value(7.0)}; call(G.hash_268, undefined, t298703, uint32_t(2)); }))))), Value(({ double t298705 = ((num(h4_121891) * 0.5) - 0.08); (t298705 - (0.08 * num(({ const Value t298704[] = {Value(i_121897), Value(8.0)}; call(G.hash_268, undefined, t298704, uint32_t(2)); })))); })), Value(0.0022), TX(18475), Value(0.0)}; invoke(t298701, NM(171), SITE(201465), t298702, uint32_t(5)); }); });
} }
if (out10_121893) {
{
(void)({ const Value t298706 = p_121889; ({ const Value t298707[] = {Value(0.72), Value((num(h4_121891) * 0.02)), Value(0.16), Value(0.05), TX(1864), G.INK22_6575, Value(0.02)}; invoke(t298706, NM(61), SITE(201466), t298707, uint32_t(7)); }); });
(void)({ const Value t298708 = p_121889; ({ const Value t298709[] = {Value(0.8), Value(((num(h4_121891) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t298708, NM(171), SITE(201467), t298709, uint32_t(4)); }); });
}
}
return undefined;
}
// function 190909
Value w23115(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122124 = c.fn->held_()[0];  Value p2_122125 = c[0]; 
(void)({ const Value t299229 = p2_122125; ({ const Value t299230[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18122), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t299229, NM(61), SITE(201717), t299230, uint32_t(8)); }); });
if (equal(get(q3_122124, NM(1128), SITE(201718)), TX(3058))) {
{
(void)({ const Value t299231 = p2_122125; ({ const Value t299232[] = {TX(18550), Value(0.0), Value(0.15), Value(0.044), TX(4132)}; invoke(t299231, NM(174), SITE(201719), t299232, uint32_t(5)); }); });
for (Walk t299233(listed({listed({Value(0.0), TX(18551)}), listed({Value(1.0), TX(18552)}), listed({Value(2.0), TX(18553)}), listed({Value(3.0), TX(18247)})})); t299233.next();) { const Value t299234 = listOf(t299233.now()); Value i_122126 = element(t299234, 0.0); Value s2_122127 = element(t299234, 1.0);
{
(void)({ const Value t299235 = p2_122125; ({ const Value t299236[] = {s2_122127, Value((-0.13)), Value((0.09 - (num(i_122126) * 0.05))), Value(0.03), TX(17732), TX(13)}; invoke(t299235, NM(174), SITE(201720), t299236, uint32_t(6)); }); });
(void)({ const Value t299237 = p2_122125; ({ const Value t299238[] = {TX(18554), Value(0.13), Value((0.09 - (num(i_122126) * 0.05))), Value(0.03), TX(17732), TX(9)}; invoke(t299237, NM(174), SITE(201721), t299238, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t299239 = p2_122125; ({ const Value t299240[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17732), Value(0.003)}; invoke(t299239, NM(117), SITE(201722), t299240, uint32_t(3)); }); });
(void)({ const Value t299241 = p2_122125; ({ const Value t299242[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17732), Value(0.003)}; invoke(t299241, NM(117), SITE(201723), t299242, uint32_t(3)); }); });
for (Walk t299243(listed({listed({Value((-0.02)), TX(18224), TX(17732)}), listed({Value(0.09), TX(18555), TX(4132)})})); t299243.next();) { const Value t299244 = listOf(t299243.now()); Value a2_122128 = element(t299244, 0.0); Value s2_122129 = element(t299244, 1.0); Value c2_122130 = element(t299244, 2.0);
{
(void)({ const Value t299245 = p2_122125; ({ const Value t299246[] = {listed({listed({a2_122128, Value(0.06)}), listed({a2_122128, Value((-0.09))})}), c2_122130, Value(0.004)}; invoke(t299245, NM(117), SITE(201724), t299246, uint32_t(3)); }); });
(void)({ const Value t299247[] = {p2_122125, s2_122129, Value((num(a2_122128) - 0.022)), Value(0.075), Value(0.026), c2_122130}; call(G.hand5_6619, undefined, t299247, uint32_t(6)); });
}
}
(void)({ const Value t299248 = p2_122125; ({ const Value t299249[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4132), Value(0.0025)}; invoke(t299248, NM(117), SITE(201725), t299249, uint32_t(3)); }); });
(void)({ const Value t299250 = p2_122125; ({ const Value t299251[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4132), Value(0.0025)}; invoke(t299250, NM(117), SITE(201726), t299251, uint32_t(3)); }); });
(void)({ const Value t299252[] = {p2_122125, TX(18556), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6619, undefined, t299252, uint32_t(6)); });
(void)({ const Value t299253[] = {p2_122125, TX(18557), Value(0.03), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6619, undefined, t299253, uint32_t(6)); });
(void)({ const Value t299254 = p2_122125; ({ const Value t299255[] = {Value((-0.09)), Value(0.13), Value(function(w23116, "", 1, {}, 2))}; invoke(t299254, NM(664), SITE(201727), t299255, uint32_t(3)); }); });
if (equal(get(q3_122124, NM(1128), SITE(201728)), TX(3238))) {
{
(void)({ const Value t299256 = p2_122125; ({ const Value t299257[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18194), Value(0.003)}; invoke(t299256, NM(275), SITE(201729), t299257, uint32_t(7)); }); });
{ double i_122132 = 0.0;
for (; (i_122132 < 5.0); (i_122132 = (i_122132 + 1.0))) {
(void)({ const Value t299259 = p2_122125; ({ const Value t299260[] = {listed({listed({Value((0.04 + (i_122132 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122132 * 0.024))), Value(0.105)})}), TX(18194), Value(0.0025)}; invoke(t299259, NM(117), SITE(201730), t299260, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122124, NM(1128), SITE(201731)), TX(3237))) {
{
(void)({ const Value t299261 = p2_122125; ({ const Value t299262[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18206), Value(0.003)}; invoke(t299261, NM(171), SITE(201732), t299262, uint32_t(6)); }); });
{ double i_122133 = 0.0;
for (; (i_122133 < 8.0); (i_122133 = (i_122133 + 1.0))) {
(void)({ const Value t299264 = p2_122125; ({ const Value t299265[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t299266[] = {Value((i_122133 * 0.785))}; call(G.cos11_6579, undefined, t299266, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t299267[] = {Value((i_122133 * 0.785))}; call(G.sin12_6578, undefined, t299267, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t299268[] = {Value((i_122133 * 0.785))}; call(G.cos11_6579, undefined, t299268, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t299269[] = {Value((i_122133 * 0.785))}; call(G.sin12_6578, undefined, t299269, uint32_t(1)); })))))})}), TX(18206), Value(0.003)}; invoke(t299264, NM(117), SITE(201733), t299265, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122124, NM(1128), SITE(201734)), TX(2593))) {
{
(void)({ const Value t299270[] = {p2_122125, TX(15343), Value(0.03), Value(0.14), Value(0.034), TX(18206)}; call(G.hand5_6619, undefined, t299270, uint32_t(6)); });
(void)({ const Value t299271 = p2_122125; ({ const Value t299272[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18206), Value(0.003)}; invoke(t299271, NM(117), SITE(201735), t299272, uint32_t(3)); }); });
}
}
return undefined;
}
// live 190964
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p_122146 = c[0]; Value t_122147 = c[1]; Value q3_122148 = c[2]; 
Value h4_122149 = get(q3_122148, NM(542), SITE(201756)); bool later_122150 = less(({ Value t299313; t299313 = ({ const Value t299314 = get(q3_122148, NM(550), SITE(201757)); if (t299314.none()) goto L299312; get(t299314, NM(126), SITE(201758)); }); L299312: t299313; }), Value(20.0), 1);
(void)({ const Value t299315 = p_122146; ({ const Value t299316[] = {Value(0.42), Value((num(h4_122149) * 0.13)), Value(0.34), Value((num(h4_122149) * 0.42)), ({ const Value t299317 = p_122146; ({ const Value t299318[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(1864)}), listed({Value(1.0), TX(4470)})}; invoke(t299317, NM(127), SITE(201759), t299318, uint32_t(7)); }); }), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299315, NM(61), SITE(201760), t299316, uint32_t(8)); }); });
(void)({ const Value t299319 = p_122146; ({ const Value t299320[] = {Value(0.53), Value((num(h4_122149) * 0.24)), Value(0.12), Value((num(h4_122149) * 0.2)), TX(4785), G.INK22_6575, Value(0.01), Value(0.003)}; invoke(t299319, NM(61), SITE(201761), t299320, uint32_t(8)); }); });
(void)({ const Value t299321 = p_122146; ({ const Value t299322[] = {Value(0.59), Value((num(h4_122149) * 0.34)), Value(0.028), TX(4132), G.INK22_6575, Value(0.003)}; invoke(t299321, NM(171), SITE(201762), t299322, uint32_t(6)); }); });
(void)({ const Value t299323 = p_122146; ({ const Value t299324[] = {Value(0.582), Value(((num(h4_122149) * 0.34) + 0.008)), Value(0.008), TX(18562), Value(0.0)}; invoke(t299323, NM(171), SITE(201763), t299324, uint32_t(5)); }); });
for (Walk t299325(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t299325.next();) { const Value t299326 = listOf(t299325.now()); Value a2_122152 = element(t299326, 0.0); Value b_122153 = element(t299326, 1.0);
(void)({ const Value t299327[] = {p_122146, a2_122152, Value((num(h4_122149) * num(b_122153))), Value(0.015)}; call(G.bolt_6633, undefined, t299327, uint32_t(4)); });
}
if (later_122150) {
{
if (!equal(get(q3_122148, NM(1128), SITE(201764)), TX(2680))) {
for (Walk t299328(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t299328.next();) { const Value t299329 = listOf(t299328.now()); Value a2_122154 = element(t299329, 0.0); Value s2_122155 = element(t299329, 1.0);
(void)({ const Value t299330 = p_122146; ({ const Value t299331[] = {add(a2_122154, Value(0.02)), Value((num(h4_122149) * 0.82)), Value(function(w23121, "", 1, {}, 2)), Value(0.0), s2_122155}; invoke(t299330, NM(664), SITE(201765), t299331, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122151 = (truthy(get(q3_122148, NM(780), SITE(201766))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t299332[] = {Value((num(t_122147) * 2.4))}; call(G.sin12_6578, undefined, t299332, uint32_t(1)); })))));
(void)({ const Value t299333 = p_122146; ({ const Value t299334[] = {Value(0.725), Value((num(h4_122149) * 0.49)), Value(function(w23122, "", 1, {}, 2)), Value(((-0.2) + r4_122151))}; invoke(t299333, NM(664), SITE(201767), t299334, uint32_t(4)); }); });
(void)({ const Value t299335 = p_122146; ({ const Value t299336[] = {Value(0.42), Value((num(h4_122149) * 0.6)), Value(0.26), Value(0.035), TX(4161), G.INK22_6575, Value(0.004), Value(0.0025)}; invoke(t299335, NM(61), SITE(201768), t299336, uint32_t(8)); }); });
(void)({ const Value t299337 = p_122146; ({ const Value t299338[] = {Value(0.52), Value(((num(h4_122149) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18563), G.INK22_6575, Value(0.008), Value(0.002)}; invoke(t299337, NM(61), SITE(201769), t299338, uint32_t(8)); }); });
(void)({ const Value t299339 = p_122146; ({ const Value t299340[] = {Value((0.55 + (0.006 * num(({ const Value t299341[] = {Value((num(t_122147) * 0.8))}; call(G.sin12_6578, undefined, t299341, uint32_t(1)); }))))), Value(((num(h4_122149) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17322), TX(18564), Value(0.0014)}; invoke(t299339, NM(549), SITE(201770), t299340, uint32_t(7)); }); });
(void)({ const Value t299342[] = {p_122146, t_122147, Value(0.9), h4_122149, Value(34.0)}; call(G.drops2_6597, undefined, t299342, uint32_t(5)); });
return undefined;
}
// road6 191983
Value w23302(const Call& c) { Globals& G = *now_; (void)c;     Value p_122743 = c[0]; Value w_122744 = c[1]; Value o_122745 = c[2]; 
(void)({ const Value t300927[] = {p_122743, w_122744, (equal(get(o_122745, NM(488), SITE(203025)), Value(6.0)) ? TX(17879) : ((equal(get(o_122745, NM(104), SITE(203023)), TX(493)) || equal(get(o_122745, NM(104), SITE(203024)), TX(48))) ? TX(18817) : TX(18818))), Value(G.FAR16_6664)}; call(G.tarmac2_6541, undefined, t300927, uint32_t(4)); });
(void)({ const Value t300928 = p_122743; ({ const Value t300929[] = {Value((-0.1)), Value((G.FAR16_6664 - 0.025)), add(w_122744, Value(0.2)), Value(0.03), TX(18819), Value(0.0)}; invoke(t300928, NM(61), SITE(203026), t300929, uint32_t(6)); }); });
{ double a2_122746 = 0.2;
for (; less(Value(a2_122746), w_122744, 0); (void)(a2_122746 = (a2_122746 + 1.5))) {
(void)({ const Value t300931 = p_122743; ({ const Value t300932[] = {Value(a2_122746), Value(0.205), Value(0.8), Value(0.028), TX(18820), Value(0.0)}; invoke(t300931, NM(61), SITE(203027), t300932, uint32_t(6)); }); });
} }
return undefined;
}
// sitters 192024
Value w23311(const Call& c) { Globals& G = *now_; (void)c;     Value p_122780 = c[0]; Value w_122781 = c[1]; Value t_122782 = c[2]; Value E2_122783 = c[3]; Value clap_122784 = c[4]; 
{ Box* i_122785 = box(Value(0.0));
for (bool t301002 = false;; t301002 = true) { if (t301002) { i_122785 = box(i_122785->v); (i_122785->v = Value((num(i_122785->v) + 1.0)));
 } if (!less(i_122785->v, Value(5.0), 0)) break;
{
double a2_122786 = ({ double t301003 = (num(w_122781) * 0.4); (t301003 + (num(i_122785->v) * 0.92)); });
(void)({ const Value t301004 = p_122780; ({ const Value t301005[] = {Value(a2_122786), Value((G.FAR16_6664 - 0.02)), Value(function(w23312, "", 1, {Value(reinterpret_cast<uint64_t>(i_122785), 0), t_122782, clap_122784}, 2)), Value(0.0), Value(0.78)}; invoke(t301004, NM(664), SITE(203053), t301005, uint32_t(5)); }); });
}
} }
return undefined;
}
// host3 192034
Value w23314(const Call& c) { Globals& G = *now_; (void)c;     Value p_122790 = c[0]; Value a2_122791 = c[1]; Value q2_122792 = c[2]; Value o_122793 = c[3]; 
return ({ const Value t301014[] = {p_122790, a2_122791, TX(3636), ({ Obj* t301015 = object(2); copyInto(t301015, ({ const Value t301017 = ({ Value t301016 = G.HOST2_6682; element(t301016, get(q2_122792, NM(104), SITE(203055))); }); truthy(t301017) ? t301017 : get(G.HOST2_6682, NM(799), SITE(203056)); })); copyInto(t301015, o_122793); Value{t301015}; })}; call(G.man2_6530, undefined, t301014, uint32_t(4)); });
}
// function 192198
Value w23354(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122892 = c.fn->held_()[0]; const Value t_122897 = c.fn->held_()[1]; const Value p_122896 = c.fn->held_()[2];  Value v_122898 = c[0]; Value k_122899 = c[1]; 
Value a2_122900 = ({ const Value t301211[] = {Value(({ double t301212 = (num(W9_122892) * 0.45); (t301212 + (num(k_122899) * 3.0)); })), Value(({ double t301213 = (num(W9_122892) * 2.0); (t301213 + (num(k_122899) * 3.0)); })), ({ const Value t301214[] = {t_122897, Value(0.0), Value(3.4)}; call(G.st5_6477, undefined, t301214, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301211, uint32_t(3)); });
if (less(a2_122900, add(W9_122892, Value(3.0)), 0)) {
(void)({ const Value t301215 = p_122896; ({ const Value t301216[] = {a2_122900, Value(0.3), Value(function(w23355, "", 1, {v_122898, a2_122900}, 2)), Value(0.0), Value(0.84)}; invoke(t301215, NM(664), SITE(203138), t301216, uint32_t(5)); }); });
}
return undefined;
}
// done 192548
Value w23422(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123046 = c[0]; Value k_123047 = c[1]; 
{ try {
(void)({ const Value t301653 = ({ const Value t301652[] = {get(self, NM(103), SITE(203418)), TX(11962), id_123046, k_123047}; call(G.act2_8276, undefined, t301652, uint32_t(4)); }); set(self, NM(103), t301653, SITE(203419)); t301653; });
(void)({ const Value t301654 = self; invoke(t301654, NM(35), SITE(203420), nullptr, uint32_t(0)); });
}
 catch (Thrown& t301651) { (void)t301651; Value e_123048 = t301651.v;
(void)({ const Value t301655 = get(e_123048, NM(2817), SITE(203421)); set(self, NM(1634), t301655, SITE(203422)); t301655; });
} }
return undefined;
}
// event 193055
Value w23529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123262 = c[0]; 
Value s2_123263 = get(self, NM(103), SITE(204519)); Value cars6_123264 = get(v_123262, NM(2171), SITE(204520)); Value out10_123265 = listed({({ const Value t302634 = self; invoke(t302634, NM(2308), SITE(204521), nullptr, uint32_t(0)); }), (truthy(({ const Value t302637 = cars6_123264; ({ const Value t302638[] = {Value(function(w23530, "", 1, {}, 2))}; invoke(t302637, NM(73), SITE(204523), t302638, uint32_t(1)); }); })) ? ({ const Value t302635 = self; ({ const Value t302636[] = {TX(305), Value(object())}; invoke(t302635, NM(4454), SITE(204522), t302636, uint32_t(2)); }); }) : TX(2)), glue({TX(18673), ({ const Value t302639[] = {get(v_123262, NM(39), SITE(204524))}; call(G.h3_6722, undefined, t302639, uint32_t(1)); }), TX(2803)})}); Value can5_123266 = ({ const Value t302642 = ({ const Value t302640 = cars6_123264; ({ const Value t302641[] = {Value(function(w23531, "", 1, {}, 2))}; invoke(t302640, NM(206), SITE(204525), t302641, uint32_t(1)); }); }); ({ const Value t302643[] = {Value(function(w23532, "", 1, {}, 2))}; invoke(t302642, NM(73), SITE(204526), t302643, uint32_t(1)); }); });
Box* main_123267 = box(null); Value whose2_123268 = TX(2);
for (Walk t302644(cars6_123264); t302644.next();) { Value g_123272 = t302644.now();
{
Value enter2_123273 = ({ const Value t302645 = get(g_123272, NM(2168), SITE(204527)); ({ const Value t302646[] = {Value(function(w23533, "", 1, {}, 2))}; invoke(t302645, NM(208), SITE(204528), t302646, uint32_t(1)); }); }); Value rest5_123274 = ({ const Value t302647 = get(g_123272, NM(2168), SITE(204529)); ({ const Value t302648[] = {Value(function(w23534, "", 1, {enter2_123273}, 2))}; invoke(t302647, NM(70), SITE(204530), t302648, uint32_t(1)); }); });
if (truthy(({ const Value t302650 = ({ const Value t302649 = enter2_123273; !truthy(t302649) ? t302649 : Value(!truthy(main_123267->v)); }); !truthy(t302650) ? t302650 : Value(!truthy(get(enter2_123273, NM(442), SITE(204531)))); }))) {
{
(void)(main_123267->v = enter2_123273);
(void)(whose2_123268 = (!looseEqual(get(g_123272, NM(80), SITE(204533)), null) ? get(g_123272, NM(107), SITE(204532)) : TX(2)));
}
}
if (truthy(({ const bool t302656 = (!truthy(can5_123266) && !truthy(main_123267->v)); !t302656 ? Value(t302656) : ({ const Value t302651 = regex(TX(3968), ""); ({ const Value t302652[] = {({ Value t302654; t302654 = ({ const Value t302655 = enter2_123273; if (t302655.none()) goto L302653; get(t302655, NM(442), SITE(204534)); }); L302653: t302654; })}; invoke(t302651, NM(72), SITE(204535), t302652, uint32_t(1)); }); }); }))) {
(void)(main_123267->v = ({ const Value t302659 = ({ const Value t302657 = get(g_123272, NM(2168), SITE(204536)); ({ const Value t302658[] = {Value(function(w23535, "", 1, {}, 2))}; invoke(t302657, NM(208), SITE(204537), t302658, uint32_t(1)); }); }); truthy(t302659) ? t302659 : null; }));
}
(void)({ const Value t302660 = out10_123265; ({ const Value t302661[] = {glue({TX(18668), (!looseEqual(get(g_123272, NM(495), SITE(204538)), null) ? glue({TX(18995), ({ const Value t302662[] = {g_123272}; call(G.pic3_6715, undefined, t302662, uint32_t(1)); }), TX(2848)}) : TX(2)), (truthy(get(g_123272, NM(107), SITE(204540))) ? glue({TX(18996), ({ const Value t302663[] = {get(g_123272, NM(107), SITE(204539))}; call(G.h3_6722, undefined, t302663, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123272, NM(39), SITE(204542))) ? glue({TX(2861), ({ const Value t302664[] = {get(g_123272, NM(39), SITE(204541))}; call(G.h3_6722, undefined, t302664, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t302667 = enter2_123273; !truthy(t302667) ? t302667 : Value(!equal(enter2_123273, main_123267->v)); })) ? ({ const Value t302665 = self; ({ const Value t302666[] = {enter2_123273}; invoke(t302665, NM(1494), SITE(204543), t302666, uint32_t(1)); }); }) : TX(2)), ({ const Value t302672 = ({ const Value t302670 = ({ const Value t302668 = rest5_123274; ({ const Value t302669[] = {Value(function(w23536, "", 1, {Value(reinterpret_cast<uint64_t>(main_123267), 0)}, 2))}; invoke(t302668, NM(70), SITE(204544), t302669, uint32_t(1)); }); }); ({ const Value t302671[] = {Value(function(w23537, "", 1, {self}, 2))}; invoke(t302670, NM(16), SITE(204545), t302671, uint32_t(1)); }); }); ({ const Value t302673[] = {TX(2)}; invoke(t302672, NM(17), SITE(204546), t302673, uint32_t(1)); }); }), TX(2848)})}; invoke(t302660, NM(2), SITE(204547), t302661, uint32_t(1)); }); });
}
}
return made(SHAPE(3222), {get(v_123262, NM(107), SITE(204548)), get(v_123262, NM(1635), SITE(204549)), listed({TX(3166)}), ({ const Value t302674 = out10_123265; ({ const Value t302675[] = {TX(2)}; invoke(t302674, NM(17), SITE(204550), t302675, uint32_t(1)); }); }), (truthy(main_123267->v) ? ({ const Value t302676 = self; ({ const Value t302677[] = {main_123267->v, ({ const Value t302680 = ({ const Value t302678 = listed({whose2_123268, get(main_123267->v, NM(742), SITE(204551))}); ({ const Value t302679[] = {global(NM(332), SITE(204552))}; invoke(t302678, NM(70), SITE(204553), t302679, uint32_t(1)); }); }); ({ const Value t302681[] = {TX(3038)}; invoke(t302680, NM(17), SITE(204554), t302681, uint32_t(1)); }); })}; invoke(t302676, NM(2176), SITE(204555), t302677, uint32_t(2)); }); }) : glue({TX(18997)}))});
}
// function 193098
Value w23552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123300 = c.fn->held_()[0];   
return ({ const Value t302811 = ({ const Value t302809 = l_123300; ({ const Value t302810[] = {Value(function(w23553, "", 1, {self}, 2))}; invoke(t302809, NM(16), SITE(204680), t302810, uint32_t(1)); }); }); ({ const Value t302812[] = {TX(2)}; invoke(t302811, NM(17), SITE(204681), t302812, uint32_t(1)); }); });
}
// function 193177
Value w23598(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123413 = c[0]; 
return ({ const Value t303070 = self; ({ const Value t303071[] = {g_123413}; invoke(t303070, NM(476), SITE(204966), t303071, uint32_t(1)); }); });
}
// tuneOf 193440
Value w23651(const Call& c) { Globals& G = *now_; (void)c;     Value i_123516 = c[0]; 
Value f3_123517 = ({ const Value t303445[] = {element(G.cars5_6741, i_123516)}; call(G.freshTune_6770, undefined, t303445, uint32_t(1)); });
if (truthy(get(G.S43_6763, NM(680), SITE(205313)))) {
return (equal(i_123516, get(G.S43_6763, NM(495), SITE(205315))) ? ({ const Value t303446 = G.runs4_7089; ({ const Value t303447[] = {f3_123517}; invoke(t303446, NM(2346), SITE(205314), t303447, uint32_t(1)); }); }) : f3_123517);
}
Value t_123518 = ({ Obj* t303448 = object(2); copyInto(t303448, f3_123517); copyInto(t303448, (truthy(get(get(G.S43_6763, NM(2537), SITE(205320)), NM(2346), SITE(205321))) ? ({ const Value t303449 = G.store4_5146; ({ const Value t303450[] = {add(TX(14247), i_123516), Value(object())}; invoke(t303449, NM(75), SITE(205316), t303450, uint32_t(2)); }); }) : made(SHAPE(2745), {({ const Value t303456 = ({ Value t303452; t303452 = ({ const Value t303455 = ({ const Value t303453 = G.store4_5146; ({ const Value t303454[] = {add(TX(14247), i_123516), Value(object())}; invoke(t303453, NM(75), SITE(205317), t303454, uint32_t(2)); }); }); if (t303455.none()) goto L303451; get(t303455, NM(710), SITE(205318)); }); L303451: t303452; }); !t303456.none() ? t303456 : get(f3_123517, NM(710), SITE(205319)); })}))); Value{t303448}; });
if (!truthy(get(get(G.S43_6763, NM(2537), SITE(205322)), NM(710), SITE(205323)))) {
(void)({ const Value t303457 = get(f3_123517, NM(710), SITE(205324)); set(t_123518, NM(710), t303457, SITE(205325)); t303457; });
}
return t_123518;
}
// function 194051
Value w23698(const Call& c) { Globals& G = *now_; (void)c;     Value e_123581 = c[0]; 
if ((({ Value t303851 = ({ const Value t303850 = global(NM(218), SITE(205692)); invoke(t303850, NM(219), SITE(205693), nullptr, uint32_t(0)); }); (num(t303851) - num(G.swallow_6813)); }) < 900.0)) {
{
(void)(G.swallow_6813 = Value((-9000000000.0)));
(void)({ const Value t303852 = e_123581; invoke(t303852, NM(3892), SITE(205694), nullptr, uint32_t(0)); });
(void)({ const Value t303853 = e_123581; invoke(t303853, NM(2563), SITE(205695), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// can5 194239
Value w23711(const Call& c) { (void)c;   const Value out10_123602 = c.fn->held_()[0];   
return Value(!!truthy(out10_123602));
}
// upDown 194421
Value w23732(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304146 = true; set(G.S43_6763, NM(1877), Value(t304146), SITE(205995)); t304146; });
(void)(G.footOnly_6849 = ({ const Value t304147 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304147) ? t304147 : call(G.starts_6851, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304148 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304148) ? t304148 : Value(less(get(get(G.host4_6744, NM(219), SITE(205996)), NM(38), SITE(205997)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6852 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
Value t_123641 = get(G.host4_6744, NM(219), SITE(205998));
(void)({ const Value t304149[] = {G.inT_6850}; call(global(NM(1327), SITE(205999)), undefined, t304149, uint32_t(1)); });
if (((((equal(get(t_123641, NM(38), SITE(206000)), Value(0.0)) && !truthy(get(t_123641, NM(2596), SITE(206001)))) && less(get(t_123641, NM(2532), SITE(206002)), Value(0.0), 1)) && (std::fabs(num(get(t_123641, NM(1991), SITE(206003)))) < 3.0)) && !less(get(t_123641, NM(1912), SITE(206004)), Value(1.0), 1))) {
(void)(G.inT_6850 = ({ const Value t304150[] = {Value(function(w23733, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(206005)), undefined, t304150, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t304151 = G.host4_6744; ({ const Value t304152[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304151, NM(2528), SITE(206006), t304152, uint32_t(2)); }); });
}
return undefined;
}
// function 195136
Value w23846(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_123740 = c.fn->held_()[0];  Value e_123743 = c[0]; 
if (equal(get(G.S43_6763, NM(603), SITE(206561)), TX(3062))) {
{
(void)f23845(e_123743);
{ try {
(void)({ const Value t304733 = f3_123740; ({ const Value t304734[] = {get(e_123743, NM(2564), SITE(206562))}; invoke(t304733, NM(2565), SITE(206563), t304734, uint32_t(1)); }); });
}
 catch (Thrown& t304732) { (void)t304732; 
} }
}
}
return undefined;
}
// footwork 195487
Value w23976(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_123946 = call(G.feet3_7051, undefined, nullptr, uint32_t(0)); Value was_123947 = G.padFeet_7050;
if (equal(f3_123946, was_123947)) {
return undefined;
}
(void)({ const Value t305444 = G.pad2_7152; invoke(t305444, NM(4276), SITE(207149), nullptr, uint32_t(0)); });
(void)f6896();
if (truthy(({ const Value t305445 = get(G.S43_6763, NM(2547), SITE(207150)); !truthy(t305445) ? t305445 : Value(!truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305446[] = {(equal(f3_123946, Value(2.0)) ? glue({TX(19694), ({ const Value t305447 = G.pad2_7152; ({ const Value t305448[] = {TX(14890)}; invoke(t305447, NM(91), SITE(207151), t305448, uint32_t(1)); }); }), TX(19695)}) : (equal(f3_123946, Value(1.0)) ? glue({TX(19696), ({ const Value t305449 = G.pad2_7152; ({ const Value t305450[] = {TX(14890)}; invoke(t305449, NM(91), SITE(207152), t305450, uint32_t(1)); }); }), TX(19697)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8459, undefined, t305446, uint32_t(3)); });
}
return undefined;
}
// function 195978
Value w24049(const Call& c) { Globals& G = *now_; (void)c;     Value e_124024 = c[0]; 
if (truthy(get(get(get(e_124024, NM(3870), SITE(207600)), NM(105), SITE(207601)), NM(1127), SITE(207602)))) {
(void)({ const Value t306000[] = {get(get(get(e_124024, NM(3870), SITE(207603)), NM(105), SITE(207604)), NM(1127), SITE(207605))}; call(G.toward2_7115, undefined, t306000, uint32_t(1)); });
}
return undefined;
}
// tell 196207
Value w24098(const Call& c) { (void)c;     Value g_124057 = c[0]; 
return f6878(g_124057, undefined, undefined);
}
// seen3 196360
Value w24120(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124088 = ({ const Value t306209 = G.tour_7081; invoke(t306209, NM(1713), SITE(207816), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(207817)), NM(1158), SITE(207818))) && !truthy(G.sheet9_6987)) && !truthy(G.hello_6984)) && equal(get(G.S43_6763, NM(603), SITE(207819)), TX(3062))) && !!truthy(({ Value t306211; t306211 = ({ const Value t306212 = q2_124088; if (t306212.none()) goto L306210; get(t306212, NM(220), SITE(207820)); }); L306210: t306211; }))) && !less(({ Value t306214; t306214 = ({ const Value t306215 = get(G.tour_7081, NM(1063), SITE(207821)); if (t306215.none()) goto L306213; get(t306215, NM(152), SITE(207822)); }); L306213: t306214; }), Value(0.05), 1)));
}
// lineOf 196636
Value w24162(const Call& c) { Globals& G = *now_; (void)c;     Value k_124146 = c[0]; 
return ({ const Value t306488 = ({ const Value t306484 = k_124146; !truthy(t306484) ? t306484 : ({ const Value t306482 = G.shEl_6989; ({ const Value t306483[] = {glue({TX(19787), k_124146, TX(14272)})}; invoke(t306482, NM(2575), SITE(208007), t306483, uint32_t(1)); }); }); }); truthy(t306488) ? t306488 : ({ const Value t306487 = k_124146; !truthy(t306487) ? t306487 : ({ const Value t306485 = G.shEl_6989; ({ const Value t306486[] = {glue({TX(19788), k_124146, TX(14272)})}; invoke(t306485, NM(2575), SITE(208008), t306486, uint32_t(1)); }); }); }); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)w663, "bends.js:20 ess"},
{(const void*)f682, "road.js:76 hold4"},
{(const void*)w691, "road.js:127 function"},
{(const void*)f737, "road.js:172 lights4"},
{(const void*)f744, "road.js:24 kind3"},
{(const void*)f847, "roadfine.js:60 aboard"},
{(const void*)w868, "roadcars.js:121 function"},
{(const void*)w880, "roaddrivers.js:69 function"},
{(const void*)f925, "townlight.js:27 front"},
{(const void*)w1340, "stationlocal.js:58 function"},
{(const void*)w1536, "stationwild.js:17 function"},
{(const void*)w1556, "stationwild.js:24 function"},
{(const void*)w1561, "stationwild.js:28 function"},
{(const void*)g1797, "stationmoonrest.js:44 function"}, {(const void*)w1797, "stationmoonrest.js:44 function"},
{(const void*)f1931, "africabeasts.js:97 neck"},
{(const void*)w1936, "africabeasts.js:102 function"},
{(const void*)f1995, "clouds.js:247 put7"},
{(const void*)w2173, "roadpaint.js:73 function"},
{(const void*)w2218, "roadpaint.js:113 function"},
{(const void*)f2254, "lightview.js:32 tailGlow"},
{(const void*)f2385, "roadview.js:554 flat12"},
{(const void*)w2423, "roadview.js:595 function"},
{(const void*)f2474, "roadview.js:731 guards"},
{(const void*)f2581, "roadview.js:204 unlit2"},
{(const void*)f2594, "roadview.js:214 kit5"},
{(const void*)w2603, "roadview.js:218 get"},
{(const void*)w2608, "roadview.js:220 function"},
{(const void*)f2724, "alpsvillage.js:34 e"},
{(const void*)w2782, "nevadaview.js:116 function"},
{(const void*)w2806, "nevadaview.js:315 function"},
{(const void*)f2807, "nevadaview.js:318 fronts4"}, {(const void*)w2807, "nevadaview.js:318 fronts4"},
{(const void*)w2891, "nevadaland.js:162 function"},
{(const void*)w2933, "nevadacity.js:127 function"},
{(const void*)f2981, "africalittles.js:6 graze"},
{(const void*)f3037, "stalls.js:27 r4"}, {(const void*)w3037, "stalls.js:27 r4"},
{(const void*)f3056, "africamarket.js:63 dark5"},
{(const void*)w3061, "africamarket.js:65 function"},
{(const void*)w3369, "grains.js:13 function"},
{(const void*)w3405, "moontown.js:143 put"},
{(const void*)w3492, "mooncity.js:115 function"},
{(const void*)f3511, "mooncity.js:131 welders"}, {(const void*)w3511, "mooncity.js:131 welders"},
{(const void*)f3588, "mooncity.js:231 at19"},
{(const void*)f3616, "moonsky.js:24 r4"}, {(const void*)w3616, "moonsky.js:24 r4"},
{(const void*)w3633, "moonsky.js:80 function"},
{(const void*)f3660, "moonlockview.js:95 at19"},
{(const void*)w3713, "dreamview.js:57 function"},
{(const void*)f3910, "japantokyo.js:234 frontsCity"}, {(const void*)w3910, "japantokyo.js:234 frontsCity"},
{(const void*)f3971, "japansights.js:82 yakatabune"}, {(const void*)w3971, "japansights.js:82 yakatabune"},
{(const void*)f4002, "japanroad.js:27 ring7"},
{(const void*)f4043, "coarse.js:52 rock2"},
{(const void*)f4147, "earth.js:82 tone3"},
{(const void*)f4179, "earth.js:100 damp"}, {(const void*)w4179, "earth.js:100 damp"},
{(const void*)w4225, "gorge.js:62 function"},
{(const void*)w4252, "stand.js:29 function"},
{(const void*)f4338, "roofs.js:149 wordCard"},
{(const void*)w4357, "gallery.js:17 function"},
{(const void*)f4515, "mend.js:26 on_"},
{(const void*)w4561, "stop.js:74 function"},
{(const void*)w4574, "form3.js:24 function"},
{(const void*)f4588, "form3.js:68 push"},
{(const void*)f4674, "form3.js:136 r5"},
{(const void*)f4741, "houses.js:31 street7"},
{(const void*)w4756, "houses.js:43 body"},
{(const void*)f4792, "storypeople.js:13 turn4"},
{(const void*)f4814, "cast.js:52 box11"},
{(const void*)f4913, "gate.js:41 fit5"},
{(const void*)w5086, "solid.js:39 function"},
{(const void*)f5088, "solid.js:39 Y"},
{(const void*)f5094, "solid.js:44 up6"},
{(const void*)w5099, "solid.js:49 function"},
{(const void*)w5196, "solid.js:102 function"},
{(const void*)w5241, "solid.js:147 wheel6"},
{(const void*)f5333, "rear.js:67 rainy"},
{(const void*)f5392, "order.js:9 order2"},
{(const void*)f5482, "board.js:55 stack3"},
{(const void*)f5606, "builder.js:16 dreamFor"},
{(const void*)w5630, "builder.js:46 function"},
{(const void*)w5655, "builder.js:98 function"},
{(const void*)f5673, "story.js:557 late3"}, {(const void*)w5673, "story.js:557 late3"},
{(const void*)f5849, "career.js:507 situation"},
{(const void*)f5856, "career.js:535 clear2"},
{(const void*)w5882, "career.js:722 function"},
{(const void*)f5915, "career.js:800 crash"},
{(const void*)w5949, "career.js:892 function"},
{(const void*)w6161, "shopollie.js:65 function"},
{(const void*)w6208, "shopollie.js:132 function"},
{(const void*)w6290, "shophome.js:56 function"},
{(const void*)w6320, "shophome.js:69 function"},
{(const void*)w6376, "shopshed.js:138 function"},
{(const void*)f6385, "shopshed.js:151 ribbonAt"},
{(const void*)w6561, "shopacts.js:39 function"},
{(const void*)w6673, "shopdeal.js:26 function"},
{(const void*)w6769, "lastweek.js:19 function"},
{(const void*)w6789, "storyart.js:153 function"},
{(const void*)w6802, "careerfield.js:15 function"},
{(const void*)w7036, "draw.js:201 function"},
{(const void*)w7212, "dials2.js:151 back"},
{(const void*)w7229, "dials2.js:193 function"},
{(const void*)w7356, "dials.js:29 oilt"},
{(const void*)w7386, "dials.js:85 function"},
{(const void*)w7452, "dials.js:182 back"},
{(const void*)f7509, "dials.js:324 clip2"},
{(const void*)w7527, "dials.js:370 live"},
{(const void*)f7542, "dials.js:387 hole5"},
{(const void*)f7711, "clocks.js:154 side8"},
{(const void*)w7814, "report.js:18 function"},
{(const void*)w7839, "report.js:47 function"},
{(const void*)w7846, "ready.js:8 span"},
{(const void*)w7888, "roadshape.js:20 oursAt"},
{(const void*)w7970, "paint.js:88 draw"},
{(const void*)w8117, "traffic.js:113 function"},
{(const void*)w8241, "traffic.js:345 nose"},
{(const void*)w8293, "traffic.js:436 lamps"},
{(const void*)w8304, "traffic.js:467 first"},
{(const void*)w8424, "traffic.js:655 back"},
{(const void*)w8437, "traffic.js:666 face"},
{(const void*)w8440, "traffic.js:670 first"},
{(const void*)w8448, "eight.js:3 memo"},
{(const void*)w8484, "eight.js:277 function"},
{(const void*)f8512, "eight.js:578 key7"},
{(const void*)w8578, "bones.js:45 function"},
{(const void*)w8889, "street.js:356 bonnet"},
{(const void*)w9057, "cars2.js:38 front"},
{(const void*)w9129, "hoods.js:9 gap"},
{(const void*)w9159, "hoods.js:55 draw"},
{(const void*)w9166, "hoods.js:66 draw"},
{(const void*)w9224, "room.js:27 high"},
{(const void*)w9271, "young.js:45 before"},
{(const void*)w9357, "blades.js:37 sill"},
{(const void*)w9362, "blades.js:44 fit"},
{(const void*)w9566, "water.js:60 list"},
{(const void*)w9583, "germanyview.js:5 sun"},
{(const void*)w9691, "germanydom.js:45 sure"},
{(const void*)w9751, "pumproofs.js:37 larkOf"},
{(const void*)w9771, "pumproofs.js:62 swept"},
{(const void*)w9864, "alpsview.js:61 function"},
{(const void*)f9896, "alpsview.js:92 veil4"},
{(const void*)w9911, "alpsview.js:134 marterl"},
{(const void*)w10020, "germanysights.js:133 function"},
{(const void*)w10223, "europe.js:14 function"},
{(const void*)w10229, "europe.js:23 birch"},
{(const void*)w10264, "groves.js:45 tarAt"},
{(const void*)f10415, "roadfast.js:57 hold4"},
{(const void*)w10451, "roadclose.js:44 roomy"},
{(const void*)w10524, "roadroom.js:59 most"},
{(const void*)w10540, "roadhand.js:17 ground"},
{(const void*)w10605, "roadround.js:12 last"},
{(const void*)w10620, "roadpast.js:22 run"},
{(const void*)w10622, "roadpast.js:25 three"},
{(const void*)f10659, "traffic.js:33 near15"}, {(const void*)w10659, "traffic.js:33 near15"},
{(const void*)w10712, "traffic.js:173 third"},
{(const void*)f10804, "roadage.js:105 tone3"},
{(const void*)w10842, "roadage.js:162 function"},
{(const void*)w10856, "roadage.js:174 function"},
{(const void*)w10922, "figure.js:70 laugh"},
{(const void*)w11050, "nature.js:6 lin"},
{(const void*)w11055, "roadside.js:14 paved"},
{(const void*)g11166, "stationroom.js:28 visit"}, {(const void*)w11166, "stationroom.js:28 visit"},
{(const void*)w11174, "stationroom.js:47 function"},
{(const void*)w11208, "stationkinds.js:99 function"},
{(const void*)w11273, "roadstop.js:141 function"},
{(const void*)g11380, "stationplays.js:84 function"}, {(const void*)w11380, "stationplays.js:84 function"},
{(const void*)g11392, "stationplays.js:92 function"}, {(const void*)w11392, "stationplays.js:92 function"},
{(const void*)w11507, "stationlife.js:92 half"},
{(const void*)w11578, "stationlife.js:177 function"},
{(const void*)w11728, "africabeasts.js:5 P9"},
{(const void*)w11771, "shopwrecks.js:1 outside"},
{(const void*)w11846, "cloudpaint.js:18 read3"},
{(const void*)w11955, "weather.js:58 constructor"},
{(const void*)w11957, "weather.js:67 put"},
{(const void*)w12058, "wild.js:93 function"},
{(const void*)w12099, "weatherview.js:30 W"},
{(const void*)w12101, "weatherview.js:39 blade"},
{(const void*)w12197, "shopthings.js:60 creeper"},
{(const void*)w12307, "shopwrecks.js:102 function"},
{(const void*)w12336, "cropforms.js:9 function"},
{(const void*)w12516, "roadview.js:175 liveOf"},
{(const void*)w12531, "alpssights.js:12 palm2"},
{(const void*)f12581, "alpssights.js:92 ink2"},
{(const void*)f12673, "alpsland.js:32 r4"},
{(const void*)w12674, "alpsland.js:32 function"},
{(const void*)w12709, "alpsregions.js:7 function"},
{(const void*)w12715, "alpsregions.js:32 species"},
{(const void*)w12797, "alps.js:65 cypress"},
{(const void*)w12812, "tow.js:17 hexed"},
{(const void*)w12884, "nevadaview.js:196 city"},
{(const void*)w12931, "nevadaview.js:273 bighorns"},
{(const void*)w13026, "nevadaland.js:100 hue2"},
{(const void*)w13073, "nevadaregions.js:35 species"},
{(const void*)w13130, "nevadasights.js:22 function"},
{(const void*)w13305, "nevadalittles.js:63 function"},
{(const void*)w13335, "nevadalittles.js:101 schoolkids"},
{(const void*)w13372, "nevadalittles.js:141 haultruck"},
{(const void*)w13383, "nevadalittles.js:156 boardwalk"},
{(const void*)f13430, "nevadacity.js:31 sh4"},
{(const void*)w13535, "africaplants.js:35 camel"},
{(const void*)w13553, "africaplants.js:35 papyrus"},
{(const void*)w13639, "africalittles.js:65 function"},
{(const void*)w13772, "africaview.js:159 function"},
{(const void*)w13798, "stalls.js:22 function"},
{(const void*)w13923, "asiaview.js:55 reed2"},
{(const void*)w14042, "asiaview.js:379 ricedry"},
{(const void*)w14089, "asiaplaces.js:21 cones"},
{(const void*)w14109, "asiaplaces.js:162 function"},
{(const void*)w14146, "asiaplaces.js:197 function"},
{(const void*)w14154, "asiaplaces.js:206 function"},
{(const void*)w14218, "africaplaces.js:120 capefarm"},
{(const void*)f14301, "africaplaces.js:215 up6"},
{(const void*)w14380, "africa.js:169 snowline"},
{(const void*)w14415, "asiabazaar.js:32 poultry"},
{(const void*)w14428, "asiabazaar.js:52 function"},
{(const void*)w14549, "floridaview.js:62 function"},
{(const void*)w14643, "floridaview.js:244 parrothead"},
{(const void*)w14647, "floridaview.js:247 function"},
{(const void*)w14728, "floridaplaces.js:38 slough"},
{(const void*)w14812, "floridaplaces.js:218 sugarmill"},
{(const void*)w14831, "floridaplaces.js:238 bigwheel"},
{(const void*)w14841, "floridaplaces.js:240 function"},
{(const void*)w14869, "floridaplaces.js:278 function"},
{(const void*)w14892, "floridacity.js:8 isCity"},
{(const void*)w14933, "florida.js:23 palms"},
{(const void*)w14957, "florida.js:75 species"},
{(const void*)w14974, "florida.js:99 function"},
{(const void*)w15020, "moonplace.js:35 airNow"},
{(const void*)f15056, "moonstamp.js:58 r4"},
{(const void*)w15183, "mooncity.js:11 tubesAt"},
{(const void*)w15227, "mooncity.js:127 ground"},
{(const void*)f15327, "moonsights.js:38 hold4"},
{(const void*)w15336, "moonsights.js:62 measures"},
{(const void*)w15412, "dreamview.js:122 ropeway"},
{(const void*)w15497, "japankit.js:50 plate5"},
{(const void*)w15498, "japankit.js:50 function"},
{(const void*)w15623, "japansights.js:9 park3"},
{(const void*)f15653, "japanplaces.js:35 X"},
{(const void*)w15679, "japanplaces.js:57 campers"},
{(const void*)w15736, "japanlittles.js:25 walkers3"},
{(const void*)w15756, "japanlittles.js:55 keitruckpark"},
{(const void*)w15928, "japan.js:91 function"},
{(const void*)w16013, "stamps.js:58 function"},
{(const void*)w16096, "roofs.js:30 farm"},
{(const void*)f16104, "roofs.js:47 b"},
{(const void*)w16248, "sites.js:50 camper"},
{(const void*)w16283, "sites.js:100 scaffold"},
{(const void*)w16301, "sites.js:127 blocks"},
{(const void*)w16305, "sites.js:133 bars"},
{(const void*)w16320, "sites.js:143 bags"},
{(const void*)w16558, "moon.js:112 function"},
{(const void*)w16594, "moon.js:133 function"},
{(const void*)w16611, "moon.js:150 height"},
{(const void*)w16841, "loose.js:50 move"},
{(const void*)w16859, "meet.js:76 function"},
{(const void*)w17045, "scene.js:226 function"},
{(const void*)f17217, "scene.js:425 foot8"},
{(const void*)w17327, "solid.js:4 function"},
{(const void*)f17348, "out.js:17 key7"},
{(const void*)w17349, "out.js:17 function"},
{(const void*)w17380, "out.js:45 function"},
{(const void*)w17466, "ride.js:1 Ride"},
{(const void*)w17515, "moonview.js:56 function"},
{(const void*)w17690, "view.js:39 draw"},
{(const void*)w17691, "view.js:53 function"},
{(const void*)w17757, "view.js:156 body"},
{(const void*)w17779, "cab.js:6 clamp15"},
{(const void*)w17888, "heat.js:17 draw"},
{(const void*)w17976, "scene.js:344 burns"},
{(const void*)w17985, "scene.js:377 function"},
{(const void*)w18016, "scene.js:516 wants"},
{(const void*)w18049, "scene.js:616 arms"},
{(const void*)w18111, "crash.js:122 function"},
{(const void*)w18238, "profile.js:12 function"},
{(const void*)w18341, "link.js:17 who"},
{(const void*)w18406, "rivals.js:69 revs"},
{(const void*)w18448, "eveningroad.js:24 take"},
{(const void*)w18536, "crowd.js:164 tick"},
{(const void*)w18556, "crowd.js:229 pick"},
{(const void*)w18557, "crowd.js:230 function"},
{(const void*)w18633, "surroundlife.js:31 function"},
{(const void*)w18652, "surroundlife.js:51 function"},
{(const void*)w18678, "surroundlife.js:78 function"},
{(const void*)w18723, "surroundlife.js:126 function"},
{(const void*)w18971, "surround.js:165 function"},
{(const void*)w19098, "station.js:107 C8"},
{(const void*)w19104, "station.js:126 function"},
{(const void*)w19179, "radio.js:29 set"},
{(const void*)w19204, "announcer.js:27 meet"},
{(const void*)w19251, "announcer.js:78 function"},
{(const void*)w19405, "venue.js:50 seen"},
{(const void*)w19590, "roadaid.js:70 step"},
{(const void*)w19633, "reins.js:19 function"},
{(const void*)w19635, "reins.js:20 leave"},
{(const void*)w19714, "tour.js:76 function"},
{(const void*)w19720, "tour.js:89 out"},
{(const void*)w19778, "tour.js:243 function"},
{(const void*)w19793, "tour.js:263 level2"},
{(const void*)w19859, "hello.js:31 function"},
{(const void*)w19888, "hello.js:55 put"},
{(const void*)w19939, "pad.js:63 function"},
{(const void*)w19972, "others.js:17 rnd"},
{(const void*)w19978, "others.js:45 mind"},
{(const void*)w20026, "heat.js:94 reckon"},
{(const void*)w20099, "story.js:124 none"},
{(const void*)w20159, "story.js:240 tease"},
{(const void*)w20187, "story.js:279 act"},
{(const void*)w20232, "story.js:354 lines"},
{(const void*)w20259, "story.js:403 act"},
{(const void*)w20277, "story.js:432 log"},
{(const void*)w20369, "career.js:93 tyreName"},
{(const void*)w20458, "career.js:314 function"},
{(const void*)w20469, "career.js:321 function"},
{(const void*)w20509, "career.js:461 show"},
{(const void*)w20539, "career.js:492 function"},
{(const void*)w20668, "career.js:600 function"},
{(const void*)w20674, "career.js:607 function"},
{(const void*)w20693, "career.js:636 way"},
{(const void*)w20794, "career.js:973 function"},
{(const void*)w20827, "career.js:1011 function"},
{(const void*)w20844, "career.js:1015 function"},
{(const void*)w20890, "career.js:1044 function"},
{(const void*)w20898, "career.js:1051 function"},
{(const void*)w21095, "shopcar.js:55 sparks2"},
{(const void*)w21101, "shopmarta.js:33 function"},
{(const void*)w21104, "shopmarta.js:35 function"},
{(const void*)w21110, "shopmarta.js:38 function"},
{(const void*)w21180, "shopunder.js:7 reach7"},
{(const void*)w21273, "shopollie.js:120 key4"},
{(const void*)w21339, "shopollie.js:191 function"},
{(const void*)w21348, "shophome.js:1 HALF"},
{(const void*)w21377, "shopdrive.js:1 extras"},
{(const void*)w21389, "shopdrive.js:6 css11"},
{(const void*)w21416, "shopdrive.js:66 function"},
{(const void*)w21588, "shopshed.js:52 function"},
{(const void*)w21852, "shoplife.js:56 function"},
{(const void*)w21911, "shopsound.js:31 function"},
{(const void*)f22254, "firstplaces.js:92 out10"},
{(const void*)w22294, "firstplaces.js:155 all"},
{(const void*)w22327, "firstevening.js:47 wake"},
{(const void*)w22473, "tin.js:99 function"},
{(const void*)w22483, "tin.js:109 function"},
{(const void*)w22491, "tin.js:118 moth"},
{(const void*)w22493, "lastweek.js:10 cell2"},
{(const void*)w22577, "weekcard.js:82 live"},
{(const void*)w22699, "weekcard.js:170 live"},
{(const void*)w22757, "weekcard.js:209 X"},
{(const void*)w22936, "storyart.js:132 home"},
{(const void*)w22941, "storyart.js:132 function"},
{(const void*)w22965, "storyart.js:142 over"},
{(const void*)w22984, "storyart.js:151 over"},
{(const void*)w23034, "storyart.js:186 finger"},
{(const void*)w23035, "storyart.js:186 function"},
{(const void*)w23039, "storyart.js:188 function"},
{(const void*)w23115, "storyart.js:212 function"},
{(const void*)w23120, "storyart.js:214 live"},
{(const void*)w23302, "roadcards.js:50 road6"},
{(const void*)w23311, "roadcards.js:57 sitters"},
{(const void*)w23314, "roadcards.js:58 host3"},
{(const void*)w23354, "roadcards.js:83 function"},
{(const void*)w23422, "careerview.js:72 done"},
{(const void*)w23529, "careerview.js:204 event"},
{(const void*)w23552, "careerview.js:216 function"},
{(const void*)w23598, "careerview.js:265 function"},
{(const void*)w23651, "main.js:44 tuneOf"},
{(const void*)w23698, "main.js:187 function"},
{(const void*)w23711, "main.js:233 can5"},
{(const void*)w23732, "main.js:266 upDown"},
{(const void*)w23846, "main.js:352 function"},
{(const void*)w23976, "main.js:463 footwork"},
{(const void*)w24049, "main.js:527 function"},
{(const void*)w24098, "main.js:557 tell"},
{(const void*)w24120, "main.js:576 seen3"},
{(const void*)w24162, "main.js:627 lineOf"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
