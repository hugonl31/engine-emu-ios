#include "game.hpp"
// t 10793
Value f70(double x_9169, double y_9170, double z_9171, double X_9163, double c2_9166, double Z7_9164, double s2_9165) { 
return listed({Value(((X_9163 + ((x_9169 - X_9163) * c2_9166)) + ((z_9171 - Z7_9164) * s2_9165))), Value(y_9170), Value(((Z7_9164 - ((x_9169 - X_9163) * s2_9165)) + ((z_9171 - Z7_9164) * c2_9166)))});
}
// function 11391
Value w95(const Call& c) { (void)c;     Value p_9325 = c[0]; 
return element(p_9325, 1.0);
}
// doors 13462
Value f117(Value P15_9411, double x_9412, double y02_9413, double y12_9414, Value o_9415) { Globals& G = *now_; if (missing(o_9415)) o_9415 = Value(object()); 
(void)({ const Value t1359 = P15_9411; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9412)), Value(y02_9413), Value(x_9412), Value(y12_9414), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9411; ({ const Value t1363[] = {glue({TX(122), Value(y02_9413), TX(127), Value(y12_9414)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9416 = ({ const Value t1364 = get(o_9415, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9417 = 0.0;
for (; less(Value(i_9417), n3_9416, 0); (i_9417 = (i_9417 + 1.0))) {
{
Value y_9418 = ({ const Value t1366[] = {Value((y02_9413 + 14.0)), Value((y12_9414 - 20.0)), Value(({ double t1367 = i_9417; (t1367 / (num(n3_9416) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9411; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9412 - 15.0)), y_9418, Value((x_9412 + 2.0)), add(y_9418, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9411; ({ const Value t1372[] = {glue({TX(89), Value((x_9412 - 15.0)), TX(1), ({ const Value t1373[] = {y_9418}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9412 + 1.0)), TX(1), ({ const Value t1374[] = {y_9418}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9415, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9419 = t1375.now();
{
double X_9420 = ((x_9412 * num(r4_9419)) / 100.0);
(void)({ const Value t1377 = P15_9411; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9420)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9413 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9420)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9414 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9411; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9420 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9413 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9420 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9414 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9411; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9420 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9413 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9420 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9414 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9422 = t1389.now();
(void)({ const Value t1390 = P15_9411; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9420 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9413), Value(y12_9414), t_9422}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9420 + 3.6)), add(({ const Value t1394[] = {Value(y02_9413), Value(y12_9414), t_9422}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9421 = add(Value(y02_9413), ({ const Value t1395 = get(o_9415, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9411; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9420)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9421, TX(69), ({ const Value t1399[] = {Value((X_9420 - (x_9412 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9421) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9411; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9420)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9421) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9420 - (x_9412 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9421) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// function 25260
Value w362(const Call& c) { (void)c;     Value t_11158 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11158; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// function 37309
Value w370(const Call& c) { (void)c;   const double s2_11251 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11258 = element(t5782, 0.0); Value v_11259 = element(t5782, 1.0); 
return listed({Value((num(u_11258) * s2_11251)), v_11259});
}
// r4 45693
Value f602(Value n3_13067, Value sd_13040, Box* g_13044, Box* e_13054) { Globals& G = *now_; 
return ({ const Value t9386[] = {sd_13040, add(Value(1745.0), n3_13067), ({ double t9387 = (num(g_13044->v) * 9.0); add(Value(t9387), e_13054->v); })}; call(G.hash_268, undefined, t9386, uint32_t(3)); });
}
Value w602(const Call& c) { (void)c; const Value sd_13040 = c.fn->held_()[0]; Box* g_13044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f602(c[0], sd_13040, g_13044, e_13054)); }
// code 47640
Value f721(Value t_13625) { 
return ({ const Value t10382 = ({ Arr* t10381 = array(1); spread(t10381, t_13625); Value{t10381}; }); ({ const Value t10383[] = {Value(function(w722, "", 2, {}, 2)), Value(7.0)}; invoke(t10382, NM(132), SITE(6389), t10383, uint32_t(2)); }); });
}
// at19 48364
Value f788(double j_13901, Value w_13891) { 
double s2_13902 = ((j_13901 + 0.5) * 10.0); Value c2_13903 = ({ const Value t10674 = w_13891; ({ const Value t10675[] = {Value(s2_13902)}; invoke(t10674, NM(455), SITE(6629), t10675, uint32_t(1)); }); });
return element(({ const Value t10676 = c2_13903; ({ const Value t10677[] = {Value((s2_13902 - num(get(c2_13903, NM(461), SITE(6630)))))}; invoke(t10676, NM(683), SITE(6631), t10677, uint32_t(1)); }); }), 0.0);
}
// mirrorRow 48743
double f816(Value w_14081, Value l_14082, Value X_14083, Value z_14084, Value moon3_14085) { Globals& G = *now_; 
Value B14_14086 = ({ const Value t10938 = w_14081; ({ const Value t10939[] = {X_14083}; invoke(t10938, NM(658), SITE(6810), t10939, uint32_t(1)); }); }); double z1_14087 = Jmax(53.0, num(z_14084)); double r4_14088 = Jmin((z1_14087 * 0.5), 2600.0); Value base11_14089 = ((z1_14087 < 100.0) ? ({ const Value t10940 = w_14081; ({ const Value t10941[] = {X_14083}; invoke(t10940, NM(42), SITE(6811), t10941, uint32_t(1)); }); }) : Value((num(({ Value t10949 = ({ Value t10946 = ({ const Value t10942 = w_14081; ({ const Value t10943[] = {Value((num(X_14083) - r4_14088))}; invoke(t10942, NM(42), SITE(6812), t10943, uint32_t(1)); }); }); add(t10946, ({ const Value t10944 = w_14081; ({ const Value t10945[] = {add(X_14083, Value(r4_14088))}; invoke(t10944, NM(42), SITE(6813), t10945, uint32_t(1)); }); })); }); add(t10949, Value((2.0 * num(({ const Value t10947 = w_14081; ({ const Value t10948[] = {X_14083}; invoke(t10947, NM(42), SITE(6814), t10948, uint32_t(1)); }); }))))); })) / 4.0))); double k_14090 = ((z1_14087 > 100.0) ? 706.0 : 711.0); Value X2_14091 = (truthy(moon3_14085) ? X_14083 : add(X_14083, Value(40000.0)));
Value h4_14092 = ({ const Value t10950 = l_14082; ({ const Value t10951[] = {element(B14_14086, 0.0), X2_14091, Value(z1_14087), base11_14089, Value(k_14090)}; invoke(t10950, NM(764), SITE(6815), t10951, uint32_t(5)); }); });
if (less(element(B14_14086, 2.0), Value(0.002), 1)) {
(void)(h4_14092 = ({ const Value t10952[] = {h4_14092, ({ const Value t10953 = l_14082; ({ const Value t10954[] = {element(B14_14086, 1.0), X2_14091, Value(z1_14087), base11_14089, Value(k_14090)}; invoke(t10953, NM(764), SITE(6816), t10954, uint32_t(5)); }); }), element(B14_14086, 2.0)}; call(G.mix3_265, undefined, t10952, uint32_t(3)); }));
}
Value R6_14093 = ({ Value t10955 = get(l_14082, NM(619), SITE(6817)); element(t10955, element(B14_14086, 0.0)); }); Value Q6_14094 = ({ Value t10956 = get(l_14082, NM(619), SITE(6818)); element(t10956, element(B14_14086, 1.0)); });
if (truthy(({ const Value t10957 = get(R6_14093, NM(699), SITE(6819)); truthy(t10957) ? t10957 : get(Q6_14094, NM(699), SITE(6820)); }))) {
(void)(h4_14092 = Value(Jmax(num(h4_14092), (1.5 + (z1_14087 * 0.012)))));
}
Value on14_14095 = ({ const Value t10958[] = {w_14081, X_14083, Value(1.0)}; call(G.plateauAt_1487, undefined, t10958, uint32_t(3)); });
if (less(on14_14095, Value(0.0), 1)) {
(void)(h4_14092 = ({ const Value t10959[] = {h4_14092, add(base11_14089, Value((Jmin(26.0, ((0.004 * z1_14087) + (0.05 * (z1_14087 - 53.0)))) * num(({ const Value t10960[] = {get(w_14081, NM(516), SITE(6821)), Value(1732.0), Value(((num(X_14083) / (z1_14087 + 300.0)) + (z1_14087 / 900.0)))}; call(G.noise_269, undefined, t10960, uint32_t(3)); }))))), on14_14095}; call(G.mix3_265, undefined, t10959, uint32_t(3)); }));
}
return ({ double t10966 = ({ Value t10963 = h4_14092; Jmin(num(t10963), num(add(add(({ const Value t10961 = w_14081; ({ const Value t10962[] = {X_14083}; invoke(t10961, NM(42), SITE(6822), t10962, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14087 - 45.0) * 0.85))))); }); (t10966 - num(({ const Value t10964 = l_14082; ({ const Value t10965[] = {X_14083, Value(z1_14087), Value(1.0)}; invoke(t10964, NM(531), SITE(6823), t10965, uint32_t(3)); }); }))); });
}
// h4 50119
Value f859(double u_14401, double t0_14393, Value H7_14380, Value memo2_14386) { 
double q2_14402 = Jmin(1.2, (u_14401 / t0_14393));
return ((q2_14402 < 0.5) ? add(H7_14380, Value((((num(get(memo2_14386, NM(60), SITE(7186))) - num(H7_14380)) * q2_14402) * 2.0))) : ({ Value t11395 = get(memo2_14386, NM(60), SITE(7187)); add(t11395, Value((({ Value t11394 = get(memo2_14386, NM(129), SITE(7188)); (num(t11394) - num(get(memo2_14386, NM(60), SITE(7189)))); }) * ((q2_14402 * 2.0) - 1.0)))); }));
}
// houses 50416
Value f873(Value c2_14539, Value q2_14540, Value T6_14541, Value k_14542) { Globals& G = *now_; 
if (truthy(({ const Value t11634 = ({ const Value t11633 = ({ const Value t11632 = ({ const Value t11631 = get(q2_14540, NM(162), SITE(7388)); truthy(t11631) ? t11631 : get(q2_14540, NM(812), SITE(7389)); }); truthy(t11632) ? t11632 : get(q2_14540, NM(294), SITE(7390)); }); truthy(t11633) ? t11633 : Value(isIn(k_14542, G.RIDER_1658)); }); truthy(t11634) ? t11634 : Value(equal(k_14542, TX(659))); }))) {
return undefined;
}
Value sill3_14543 = ({ const Value t11636 = ({ const Value t11635 = get(q2_14540, NM(813), SITE(7391)); truthy(t11635) ? t11635 : element(G.SILL_1640, k_14542); }); truthy(t11636) ? t11636 : Value(0.0); });
(void)({ const Value t11638 = ({ const Value t11637[] = {TX(451)}; call(T6_14541, undefined, t11637, uint32_t(1)); }); set(c2_14539, NM(27), t11638, SITE(7392)); t11638; });
(void)({ const Value t11639 = c2_14539; invoke(t11639, NM(119), SITE(7393), nullptr, uint32_t(0)); });
for (Walk t11640(get(q2_14540, NM(4), SITE(7394))); t11640.next();) { const Value t11641 = listOf(t11640.now()); Value x_14544 = element(t11641, 0.0); Value r4_14545 = element(t11641, 1.0);
{
Value R6_14546 = add(r4_14545, ({ const Value t11642 = get(q2_14540, NM(814), SITE(7395)); !t11642.none() ? t11642 : Value(0.13); })); Value y_14547 = add(r4_14545, Value(0.03)); double u_14548 = std::asin(num(({ const Value t11643[] = {Value(0.9), Value((num(({ const Value t11644[] = {Value(0.0), Value((num(sill3_14543) - num(y_14547)))}; call(G.max_1624, undefined, t11644, uint32_t(2)); })) / num(R6_14546)))}; call(G.min_1623, undefined, t11643, uint32_t(2)); })));
(void)({ const Value t11645 = c2_14539; ({ const Value t11646[] = {add(x_14544, Value((num(R6_14546) * num(({ const Value t11647[] = {Value(u_14548)}; call(G.cos_1628, undefined, t11647, uint32_t(1)); }))))), add(y_14547, Value((num(R6_14546) * num(({ const Value t11648[] = {Value(u_14548)}; call(G.sin_1627, undefined, t11648, uint32_t(1)); })))))}; invoke(t11645, NM(326), SITE(7396), t11646, uint32_t(2)); }); });
(void)({ const Value t11649 = c2_14539; ({ const Value t11650[] = {x_14544, y_14547, R6_14546, Value(u_14548), Value((M_PI - u_14548))}; invoke(t11649, NM(275), SITE(7397), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = c2_14539; invoke(t11651, NM(277), SITE(7398), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11652 = sill3_14543; !truthy(t11652) ? t11652 : Value(equal(lengthOf(get(q2_14540, NM(4), SITE(7399)), SITE(7400)), Value(2.0))); }))) {
{
const Value t11653 = listOf(get(q2_14540, NM(4), SITE(7401))); Value a2_14549 = element(t11653, 0.0); Value b_14550 = element(t11653, 1.0);
(void)({ const Value t11654 = c2_14539; ({ const Value t11655[] = {element(a2_14549, 0.0), Value((num(sill3_14543) - 0.06)), Value(({ Value t11656 = element(b_14550, 0.0); (num(t11656) - num(element(a2_14549, 0.0))); })), Value(0.16)}; invoke(t11654, NM(120), SITE(7402), t11655, uint32_t(4)); }); });
}
}
(void)({ const Value t11657 = c2_14539; invoke(t11657, NM(204), SITE(7403), nullptr, uint32_t(0)); });
return undefined;
}
// tubes 50710
Value f883(Value c2_14657, Value l_14658, Value T6_14659, Value paint4_14660, Value w_14661) { Globals& G = *now_; 
(void)({ const Value t11958 = TX(225); set(c2_14657, NM(325), t11958, SITE(7600)); t11958; });
for (Walk t11959(l_14658); t11959.next();) { const Value t11960 = listOf(t11959.now()); Value a2_14662 = element(t11960, 0.0); Value b_14663 = element(t11960, 1.0); Value x_14664 = element(t11960, 2.0); Value y_14665 = element(t11960, 3.0); Value t_14666 = element(t11960, 4.0); Value col_14667 = element(t11960, 5.0);
{
(void)({ const Value t11962 = (truthy(col_14667) ? ({ const Value t11961[] = {col_14667}; call(T6_14659, undefined, t11961, uint32_t(1)); }) : paint4_14660); set(c2_14657, NM(289), t11962, SITE(7601)); t11962; });
(void)({ const Value t11964 = ({ const Value t11963[] = {t_14666, Value((num(w_14661) * 0.9))}; call(G.max_1624, undefined, t11963, uint32_t(2)); }); set(c2_14657, NM(290), t11964, SITE(7602)); t11964; });
(void)({ const Value t11965[] = {c2_14657, listed({listed({a2_14662, b_14663}), listed({x_14664, y_14665})})}; call(G.line4_1638, undefined, t11965, uint32_t(2)); });
(void)({ const Value t11966 = c2_14657; invoke(t11966, NM(291), SITE(7603), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tyre 58292
Value w1076(const Call& c) { (void)c;   const Value disc2_15492 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
(void)({ const Value t14489[] = {add(x_15496, Value(0.06)), Value((num(y_15497) - 0.1)), Value(0.31), ({ const Value t14490[] = {TX(895)}; call(tint4_15488, undefined, t14490, uint32_t(1)); })}; call(disc2_15492, undefined, t14489, uint32_t(4)); });
(void)({ const Value t14491[] = {add(x_15496, Value(0.06)), Value((num(y_15497) - 0.1)), Value(0.16), ({ const Value t14492[] = {TX(654)}; call(tint4_15488, undefined, t14492, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14491, uint32_t(5)); });
return undefined;
}
// function 62114
Value w1215(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16646 = c.fn->held_()[0]; const Value p_16651 = c.fn->held_()[1]; const Value T6_16641 = c.fn->held_()[2]; const Value css12_16648 = c.fn->held_()[3]; const Value I2_16663 = c.fn->held_()[4]; const Value n3_16653 = c.fn->held_()[5]; const Value r4_16661 = c.fn->held_()[6]; const Value heap5_16689 = c.fn->held_()[7]; const Value c2_16647 = c.fn->held_()[8]; const Value G23_16660 = c.fn->held_()[9];   
Value V5_16776 = ({ const Value t18869[] = {get(G.IN_2078, NM(1090), SITE(11931))}; call(box11_16646, undefined, t18869, uint32_t(1)); }); const Value t18870 = listOf(get(p_16651, NM(678), SITE(11932))); Value x_16777 = element(t18870, 0.0); Value e_16778 = element(t18870, 1.0); double w_16779 = (num(e_16778) - num(x_16777));
(void)({ const Value t18871 = V5_16776; ({ const Value t18872[] = {x_16777, Value(0.0), Value(w_16779), Value(1.32), f1198(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18871, NM(120), SITE(11933), t18872, uint32_t(5)); }); });
(void)f1211(V5_16776, add(x_16777, Value(0.03)), 0.1, (w_16779 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16661, heap5_16689);
(void)f1208(MISSING, heap5_16689, c2_16647, G23_16660, css12_16648, I2_16663, T6_16641, n3_16653);
(void)({ const Value t18873 = V5_16776; ({ const Value t18874[] = {({ const Value t18875 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18876[] = {Value(function(w1216, "", 1, {x_16777, Value(w_16779)}, 2))}; invoke(t18875, NM(16), SITE(11934), t18876, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18873, NM(210), SITE(11935), t18874, uint32_t(3)); }); });
(void)({ const Value t18877 = V5_16776; ({ const Value t18878[] = {Value((num(x_16777) - 0.04)), Value(1.32), Value((w_16779 + 0.08)), Value(0.06), f1198(get(T6_16641, NM(1089), SITE(11936)), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18877, NM(120), SITE(11937), t18878, uint32_t(6)); }); });
return undefined;
}
// board 63873
Value f1336(Value K2_17423, Value B14_17424, Value look7_17425, Value P15_17426, Value r4_17427) { Globals& G = *now_; 
double x_17428 = G.BOARD2_2132;
for (Walk t20188(listed({Value((-0.95)), Value(0.95)})); t20188.next();) { Value q2_17429 = t20188.now();
(void)({ const Value t20189 = B14_17424; ({ const Value t20190[] = {Value((num(add(Value(x_17428), q2_17429)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20191[] = {({ const Value t20192 = get(look7_17425, NM(53), SITE(12851)); ({ const Value t20193[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20192, NM(16), SITE(12852), t20193, uint32_t(1)); }); })}; call(P15_17426, undefined, t20191, uint32_t(1)); })}; invoke(t20189, NM(120), SITE(12853), t20190, uint32_t(5)); }); });
}
(void)({ const Value t20194 = B14_17424; ({ const Value t20195[] = {Value((x_17428 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20196[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17426, undefined, t20196, uint32_t(1)); })}; invoke(t20194, NM(120), SITE(12854), t20195, uint32_t(5)); }); });
(void)({ const Value t20197 = B14_17424; ({ const Value t20198[] = {listed({listed({Value((x_17428 - 0.8)), Value(0.85)}), listed({Value((x_17428 - 0.8)), Value(1.5)}), listed({Value((x_17428 - 0.3)), Value(1.72)}), listed({Value((x_17428 + 0.2)), Value(1.4)}), listed({Value((x_17428 + 0.8)), Value(1.6)}), listed({Value((x_17428 + 0.8)), Value(0.85)})}), ({ const Value t20199[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17426, undefined, t20199, uint32_t(1)); }), Value(false)}; invoke(t20197, NM(509), SITE(12855), t20198, uint32_t(3)); }); });
(void)({ const Value t20200 = B14_17424; ({ const Value t20201[] = {listed({listed({listed({Value((x_17428 - 0.8)), Value(1.2)}), listed({Value((x_17428 - 0.2)), Value(1.05)}), listed({Value((x_17428 + 0.3)), Value(1.3)}), listed({Value((x_17428 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20200, NM(210), SITE(12856), t20201, uint32_t(4)); }); });
(void)({ const Value t20202 = B14_17424; ({ const Value t20203[] = {add(Value((x_17428 - 0.5)), ({ const Value t20204[] = {Value(12.0)}; call(r4_17427, undefined, t20204, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20205 = K2_17423; ({ const Value t20206[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20205, NM(479), SITE(12857), t20206, uint32_t(2)); }); })}; invoke(t20202, NM(349), SITE(12858), t20203, uint32_t(4)); }); });
(void)({ const Value t20207 = B14_17424; ({ const Value t20208[] = {listed({listed({Value((x_17428 - 1.2)), Value(2.16)}), listed({Value(x_17428), Value(2.55)}), listed({Value((x_17428 + 1.2)), Value(2.16)})}), ({ const Value t20209[] = {get(look7_17425, NM(491), SITE(12859))}; call(P15_17426, undefined, t20209, uint32_t(1)); })}; invoke(t20207, NM(509), SITE(12860), t20208, uint32_t(2)); }); });
return undefined;
}
// function 64910
static Sleeper g1479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17748 = c[0]; 
Value c2_17749 = ({ const Value t22128 = S44_17748; ({ const Value t22129[] = {TX(1463), get(S44_17748, NM(7), SITE(14053)), add(get(S44_17748, NM(522), SITE(14054)), Value(0.04)), made(SHAPE(280), {TX(1280)})}; invoke(t22128, NM(411), SITE(14055), t22129, uint32_t(4)); }); }); Value a2_17750 = ({ const Value t22130 = S44_17748; ({ const Value t22131[] = {TX(1366), TX(78)}; invoke(t22130, NM(1138), SITE(14056), t22131, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22132 = a2_17750; ({ const Value t22133[] = {get(S44_17748, NM(7), SITE(14057)), get(S44_17748, NM(522), SITE(14058))}; invoke(t22132, NM(1136), SITE(14059), t22133, uint32_t(2)); }); })});
(void)({ const double t22134 = 1.0; set(a2_17750, NM(370), Value(t22134), SITE(14060)); t22134; });
(void)({ const Value t22135 = TX(1468); set(a2_17750, NM(698), t22135, SITE(14061)); t22135; });
(void)({ const Value t22136 = S44_17748; ({ const Value t22137[] = {TX(1464), Value((-24.0)), a2_17750}; invoke(t22136, NM(1122), SITE(14062), t22137, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22138 = a2_17750; ({ const Value t22139[] = {TX(1468), ({ const Value t22140 = S44_17748; ({ const Value t22141[] = {Value(15.0), Value(30.0)}; invoke(t22140, NM(126), SITE(14063), t22141, uint32_t(2)); }); })}; invoke(t22138, NM(1140), SITE(14064), t22139, uint32_t(2)); }); })});
if (truthy(({ const Value t22144 = get(get(S44_17748, NM(219), SITE(14065)), NM(1023), SITE(14066)); truthy(t22144) ? t22144 : ({ const Value t22142 = S44_17748; ({ const Value t22143[] = {Value(0.4)}; invoke(t22142, NM(124), SITE(14067), t22143, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22145 = S44_17748; ({ const Value t22146[] = {TX(1443), Value((-22.0)), a2_17750}; invoke(t22145, NM(1122), SITE(14068), t22146, uint32_t(3)); }); });
(void)({ const double t22147 = 0.0; set(a2_17750, NM(698), Value(t22147), SITE(14069)); t22147; });
(void)(co_await Each{({ const Value t22148 = a2_17750; ({ const Value t22149[] = {TX(1407), Value(1.0)}; invoke(t22148, NM(1140), SITE(14070), t22149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22150 = a2_17750; ({ const Value t22151[] = {((equal(get(get(S44_17748, NM(1093), SITE(14071)), NM(200), SITE(14072)), TX(1276)) || equal(get(get(S44_17748, NM(1093), SITE(14073)), NM(200), SITE(14074)), TX(1297))) ? TX(1264) : TX(1483)), Value(2.0)}; invoke(t22150, NM(1140), SITE(14075), t22151, uint32_t(2)); }); })});
}
}
(void)({ const double t22152 = 0.0; set(a2_17750, NM(698), Value(t22152), SITE(14076)); t22152; });
(void)(co_await Each{({ const Value t22153 = a2_17750; ({ const Value t22154[] = {TX(1181), Value(3.0)}; invoke(t22153, NM(1140), SITE(14077), t22154, uint32_t(2)); }); })});
(void)({ const bool t22155 = true; set(c2_17749, NM(1144), Value(t22155), SITE(14078)); t22155; });
(void)(co_await Each{({ const Value t22156 = a2_17750; invoke(t22156, NM(690), SITE(14079), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65328
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17890 = c.fn->held_()[0]; const Value v_17892 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23043 = c2_17890; ({ const Value t23044[] = {Value((num(get(v_17892, NM(7), SITE(14659))) - 1.2)), get(v_17892, NM(271), SITE(14660)), made(SHAPE(271), {Value(1.1)})}; invoke(t23043, NM(1136), SITE(14661), t23044, uint32_t(3)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 65428
Value w1565(const Call& c) { (void)c;     Value N8_17928 = c[0]; 
return Value(less(get(N8_17928, NM(505), SITE(14819)), Value(9.0), 0));
}
// function 65842
Value w1616(const Call& c) { (void)c;     Value a2_18053 = c[0]; 
(void)({ const double t24265 = 1.0; set(a2_18053, NM(370), Value(t24265), SITE(15479)); t24265; });
(void)({ const Value t24267 = ({ const Value t24266 = TX(286); set(a2_18053, NM(698), t24266, SITE(15480)); t24266; }); set(a2_18053, NM(361), t24267, SITE(15481)); t24267; });
(void)({ const Value t24268 = ({ 0.0; undefined; }); set(a2_18053, NM(84), t24268, SITE(15482)); t24268; });
return undefined;
}
// function 66266
Value w1651(const Call& c) { (void)c;   const Value g_18134 = c.fn->held_()[0];   
return Value(({ Value t25156 = get(g_18134, NM(784), SITE(16107)); equal(t25156, ({ 0.0; undefined; })); }));
}
// lob 67268
static Sleeper g1768(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18438 = c[0]; Value p_18439 = c[1]; Value x12_18440 = c[2]; Value up1_18441 = c[3]; Value high4_18442 = c[4]; 
Value x02_18443 = get(p_18439, NM(7), SITE(17375)); Value u0_18444 = ({ const Value t27107 = get(p_18439, NM(145), SITE(17376)); truthy(t27107) ? t27107 : Value(0.0); }); double g_18445 = 1.62; double T1_18446 = std::sqrt(((2.0 * num(high4_18442)) / g_18445)); double T22_18447 = std::sqrt(((2.0 * (num(add(high4_18442, u0_18444)) - num(up1_18441))) / g_18445)); double T6_18448 = (T1_18446 + T22_18447); double v_18449 = (g_18445 * T1_18446);
double t_18450 = 0.0;
while ((t_18450 < T6_18448)) {
{
(void)(t_18450 = Jmin(T6_18448, num(({ double t27108 = t_18450; add(Value(t27108), (co_await Rest{undefined})); }))));
(void)({ const Value t27110 = add(x02_18443, Value((({ double t27109 = (num(x12_18440) - num(x02_18443)); (t27109 * t_18450); }) / T6_18448))); set(p_18439, NM(7), t27110, SITE(17377)); t27110; });
(void)({ const double t27114 = ({ Value t27113 = (less(up1_18441, u0_18444, 0) ? up1_18441 : Value(0.0)); Jmax(num(t27113), ({ Value t27112 = add(u0_18444, Value((v_18449 * t_18450))); (num(t27112) - ({ double t27111 = ((g_18445 / 2.0) * t_18450); (t27111 * t_18450); })); })); }); set(p_18439, NM(145), Value(t27114), SITE(17378)); t27114; });
}
}
(void)({ const Value t27115 = up1_18441; set(p_18439, NM(145), t27115, SITE(17379)); t27115; });
co_return Value(T6_18448);
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67468
static Sleeper g1783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18520 = c[0]; 
Value l_18521 = ({ const Value t27536[] = {S44_18520, listed({TX(1345), TX(1122), TX(1171), TX(53)}), ({ const Value t27537 = S44_18520; ({ const Value t27538[] = {Value(2.0), Value(3.0)}; invoke(t27537, NM(1137), SITE(17648), t27538, uint32_t(2)); }); })}; call(G.group4_2169, undefined, t27536, uint32_t(3)); });
(void)(co_await Each{({ const Value t27539 = S44_18520; ({ Arr* t27540 = array(1); spread(t27540, ({ const Value t27541 = l_18521; ({ const Value t27542[] = {Value(function(w1784, "", 2, {l_18521, S44_18520}, 2))}; invoke(t27541, NM(16), SITE(17649), t27542, uint32_t(1)); }); })); const Value t27540r = invoke(t27539, NM(292), SITE(17650), t27540->a, uint32_t(t27540->n)); keep(t27540); t27540r; }); })});
co_return undefined;
}
Value w1783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside3 69627
Value f1923(Value L5_18956, Value a2_18957, Value x_18958, Value z_18959, Value sit2_18960) { Globals& G = *now_; if (missing(sit2_18960)) sit2_18960 = Value(false); 
const Value t29842 = listOf(({ const Value t29841 = f1909(a2_18957); truthy(t29841) ? t29841 : listed({Value(0.2), Value(0.15)}); })); Value w_18961 = element(t29842, 0.0); Value d_18962 = element(t29842, 1.0);
Value first4_18964 = f1924(x_18958, z_18959, L5_18956, a2_18957, sit2_18960, w_18961, d_18962);
if (!truthy(first4_18964)) {
return listed({x_18958, z_18959});
}
if ((equal(get(first4_18964, NM(91), SITE(19167)), TX(1781)) && !truthy(get(a2_18957, NM(1161), SITE(19168))))) {
return listed({x_18958, z_18959});
}
Value P15_18965 = get(L5_18956, NM(1145), SITE(19169)); double top3_18966 = (equal(get(P15_18965, NM(83), SITE(19170)), TX(55)) ? 27.8 : 24.2); double away3_18967 = ({ const double t29843 = Jsign((num(get(a2_18957, NM(7), SITE(19171))) - num(x_18958))); truthy(t29843) ? t29843 : 1.0; });
if (equal(get(first4_18964, NM(91), SITE(19172)), TX(1110))) {
return f1923(L5_18956, a2_18957, x_18958, Value(24.45), sit2_18960);
}
for (Walk t29844(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29844.next();) { Value r4_18971 = t29844.now();
for (Walk t29845(listed({listed({Value(away3_18967), Value(0.0)}), listed({Value((-away3_18967)), Value(0.0)}), listed({Value((away3_18967 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18967) * 0.7)), Value((-0.45))}), listed({Value((away3_18967 * 0.7)), Value(0.4)}), listed({Value(((-away3_18967) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29845.next();) { const Value t29846 = listOf(t29845.now()); Value u_18972 = element(t29846, 0.0); Value v_18973 = element(t29846, 1.0);
{
Value X_18974 = add(x_18958, Value((num(u_18972) * num(r4_18971)))); Value Z7_18975 = add(z_18959, Value((num(v_18973) * num(r4_18971))));
if ((less(Z7_18975, ({ const Value t29847[] = {Value(top3_18966), z_18959}; call(G.max8_2194, undefined, t29847, uint32_t(2)); }), 1) || less(Z7_18975, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1924(X_18974, Z7_18975, L5_18956, a2_18957, sit2_18960, w_18961, d_18962)) && !truthy(({ const Value t29848 = L5_18956; ({ const Value t29849[] = {X_18974, Z7_18975, X_18974, add(Z7_18975, Value(9.0))}; invoke(t29848, NM(1156), SITE(19173), t29849, uint32_t(4)); }); }))) && !truthy(({ const Value t29850 = L5_18956; ({ const Value t29851[] = {X_18974, Z7_18975}; invoke(t29850, NM(1197), SITE(19174), t29851, uint32_t(2)); }); }))) && !truthy(({ const Value t29852[] = {L5_18956, X_18974, Z7_18975}; call(G.ours_2207, undefined, t29852, uint32_t(3)); })))) {
return listed({X_18974, Z7_18975});
}
}
}
}
return listed({x_18958, z_18959});
}
// draw2 70812
Value f1934(Value K2_19045, Value a2_19046, Value x_19047, Value y_19048, double m3_19049) { Globals& G = *now_; 
Value roof6_19050 = (({ Value t30012 = get(a2_19046, NM(489), SITE(19286)); !equal(t30012, ({ 0.0; undefined; })); }) ? get(a2_19046, NM(489), SITE(19274)) : Value((equal(({ Value t30009; t30009 = ({ const Value t30011 = ({ const Value t30010 = get(K2_19045, NM(1093), SITE(19283)); if (t30010.none()) goto L30008; get(t30010, NM(1145), SITE(19284)); }); if (t30011.none()) goto L30008; get(t30011, NM(83), SITE(19285)); }); L30008: t30009; }), TX(54)) ? ({ double t29998 = ({ Value t29996 = ({ const Value t29993[] = {Value(((17.0 - num(({ const Value t29994[] = {get(a2_19046, NM(7), SITE(19275))}; call(G.abs8_2212, undefined, t29994, uint32_t(1)); }))) / 4.0))}; call(G.clamp8_2216, undefined, t29993, uint32_t(1)); }); (num(t29996) * num(({ const Value t29995[] = {Value(((25.0 - num(get(a2_19046, NM(522), SITE(19276)))) / 2.0))}; call(G.clamp8_2216, undefined, t29995, uint32_t(1)); }))); }); (t29998 * num(({ const Value t29997[] = {Value(((num(get(a2_19046, NM(522), SITE(19277))) - 12.4) / 2.0))}; call(G.clamp8_2216, undefined, t29997, uint32_t(1)); }))); }) : (equal(({ Value t30005; t30005 = ({ const Value t30007 = ({ const Value t30006 = get(K2_19045, NM(1093), SITE(19280)); if (t30006.none()) goto L30004; get(t30006, NM(1145), SITE(19281)); }); if (t30007.none()) goto L30004; get(t30007, NM(83), SITE(19282)); }); L30004: t30005; }), TX(55)) ? (0.15 + ({ double t30003 = (0.65 * num(({ const Value t29999[] = {Value(((num(get(a2_19046, NM(522), SITE(19278))) - 20.0) / 3.0))}; call(G.clamp8_2216, undefined, t29999, uint32_t(1)); }))); (t30003 * num(({ Arr* t30000 = array(1); spread(t30000, ({ const Value t30001 = G.LAMPS3_2130; ({ const Value t30002[] = {Value(function(w1935, "", 1, {a2_19046}, 2))}; invoke(t30001, NM(16), SITE(19279), t30002, uint32_t(1)); }); })); const Value t30000r = call(G.max9_2211, undefined, t30000->a, uint32_t(t30000->n)); keep(t30000); t30000r; }))); })) : 0.25)))); Value tint4_19051 = ({ const Value t30013[] = {K2_19045, roof6_19050}; call(G.toner_2230, undefined, t30013, uint32_t(2)); }); Value line10_19052 = (truthy(get(K2_19045, NM(1092), SITE(19289))) ? TX(1788) : ({ const Value t30014 = K2_19045; ({ const Value t30015[] = {get(K2_19045, NM(49), SITE(19287)), Value(0.7)}; invoke(t30014, NM(479), SITE(19288), t30015, uint32_t(2)); }); }));
if (truthy(get(a2_19046, NM(1200), SITE(19290)))) {
{
(void)({ const Value t30016 = get(K2_19045, NM(186), SITE(19291)); invoke(t30016, NM(35), SITE(19292), nullptr, uint32_t(0)); });
(void)({ const Value t30017 = get(K2_19045, NM(186), SITE(19293)); const Value t30019 = get(t30017, NM(30), SITE(19294)); const double t30020 = (num(t30019) * num(({ const Value t30021[] = {get(a2_19046, NM(1200), SITE(19295))}; call(G.clamp8_2216, undefined, t30021, uint32_t(1)); }))); set(t30017, NM(30), Value(t30020), SITE(19296)); t30020; });
}
}
if (truthy(get(a2_19046, NM(1152), SITE(19297)))) {
{
(void)({ const Value t30028 = ({ const Value t30027 = ({ Value t30026 = G.THINGS_2237; element(t30026, ({ const Value t30025 = ({ const Value t30024 = ({ const Value t30022[] = {K2_19045, a2_19046}; call(G.outside_2231, undefined, t30022, uint32_t(2)); }); !truthy(t30024) ? t30024 : ({ Value t30023 = G.PACKS2_2236; element(t30023, get(a2_19046, NM(1152), SITE(19298))); }); }); truthy(t30025) ? t30025 : get(a2_19046, NM(1152), SITE(19299)); })); }); truthy(t30027) ? t30027 : Value(function(w1936, "", 0, {}, 2)); }); ({ const Value t30029[] = {K2_19045, a2_19046, x_19047, y_19048, Value(m3_19049), tint4_19051, line10_19052}; call(t30028, undefined, t30029, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_19046, NM(1161), SITE(19300)))) {
{
Value B14_19054 = ({ Value t30030 = G.BEASTS_1993; element(t30030, get(a2_19046, NM(1161), SITE(19301))); }); Value lying5_19055 = get(a2_19046, NM(1004), SITE(19302)); Value cloth4_19056 = ({ const bool t30032 = !truthy(get(K2_19045, NM(1092), SITE(19303))); !t30032 ? Value(t30032) : ({ const Value t30031[] = {K2_19045, a2_19046}; call(G.clothes_2232, undefined, t30031, uint32_t(2)); }); });
if (truthy(B14_19054)) {
{
if ((!truthy(get(a2_19046, NM(145), SITE(19304))) && !truthy(get(a2_19046, NM(544), SITE(19305))))) {
(void)({ Value t30037 = x_19047; Value t30038 = y_19048; f1932(K2_19045, t30037, t30038, (({ Value t30036 = ({ const Value t30034 = get(B14_19054, NM(62), SITE(19306)); truthy(t30034) ? t30034 : ({ const Value t30033[] = {Value(0.2), Value((num(get(B14_19054, NM(227), SITE(19307))) * 0.7))}; call(G.max9_2211, undefined, t30033, uint32_t(2)); }); }); (num(t30036) * num(({ const Value t30035 = get(a2_19046, NM(152), SITE(19308)); truthy(t30035) ? t30035 : Value(1.0); }))); }) * m3_19049)); });
}
Value o_19057 = made(SHAPE(368), {get(a2_19046, NM(370), SITE(19309)), (({ Value t30045 = get(a2_19046, NM(784), SITE(19318)); equal(t30045, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_19054, NM(451), SITE(19317))) ? get(a2_19046, NM(784), SITE(19310)) : Value(({ double t30044 = ({ Value t30043 = get(a2_19046, NM(784), SITE(19311)); (num(t30043) / num(({ const Value t30042 = ({ const Value t30041 = ({ const Value t30039[] = {get(a2_19046, NM(1161), SITE(19312)), get(a2_19046, NM(563), SITE(19313)), get(a2_19046, NM(152), SITE(19314))}; call(G.STRIDE_1946, undefined, t30039, uint32_t(3)); }); truthy(t30041) ? t30041 : ({ Value t30040 = G.PACE_2191; element(t30040, get(a2_19046, NM(1161), SITE(19315))); }); }); truthy(t30042) ? t30042 : Value((num(get(B14_19054, NM(227), SITE(19316))) * 0.85)); }))); }); (t30044 * G.TAU20_2215); })))), get(a2_19046, NM(80), SITE(19319)), tint4_19051, get(a2_19046, NM(256), SITE(19320)), get(a2_19046, NM(627), SITE(19321)), get(a2_19046, NM(732), SITE(19322)), get(a2_19046, NM(380), SITE(19323)), get(a2_19046, NM(996), SITE(19324)), get(a2_19046, NM(563), SITE(19325)), get(a2_19046, NM(390), SITE(19326)), get(a2_19046, NM(1049), SITE(19327)), get(a2_19046, NM(714), SITE(19328)), get(a2_19046, NM(1043), SITE(19329)), get(a2_19046, NM(258), SITE(19330)), get(a2_19046, NM(888), SITE(19331)), get(a2_19046, NM(1044), SITE(19332)), ({ const Value t30046 = get(a2_19046, NM(1001), SITE(19333)); truthy(t30046) ? t30046 : Value(0.0); }), ({ double t30049 = ({ Value t30048 = get(K2_19045, NM(507), SITE(19334)); (num(t30048) * num(({ const Value t30047 = get(a2_19046, NM(994), SITE(19335)); truthy(t30047) ? t30047 : Value(5.0); }))); }); add(Value(t30049), get(a2_19046, NM(80), SITE(19336))); }), get(a2_19046, NM(1187), SITE(19337)), get(a2_19046, NM(1002), SITE(19338)), lying5_19055, get(a2_19046, NM(152), SITE(19339)), get(K2_19045, NM(507), SITE(19340)), Value(0.8), line10_19052});
if (truthy(get(a2_19046, NM(1201), SITE(19341)))) {
{
(void)({ const Value t30050 = get(K2_19045, NM(186), SITE(19342)); invoke(t30050, NM(35), SITE(19343), nullptr, uint32_t(0)); });
(void)({ const Value t30051 = get(K2_19045, NM(186), SITE(19344)); ({ const Value t30052[] = {x_19047, y_19048}; invoke(t30051, NM(187), SITE(19345), t30052, uint32_t(2)); }); });
(void)({ const Value t30053 = get(K2_19045, NM(186), SITE(19346)); ({ const Value t30054[] = {get(a2_19046, NM(1201), SITE(19347))}; invoke(t30053, NM(279), SITE(19348), t30054, uint32_t(1)); }); });
(void)(x_19047 = (y_19048 = Value(0.0)));
}
}
if (truthy(({ const Value t30055 = get(B14_19054, NM(451), SITE(19349)); !truthy(t30055) ? t30055 : Value(!less(get(a2_19046, NM(390), SITE(19350)), Value(0.01), 1)); }))) {
(void)({ const Value t30056 = B14_19054; ({ const Value t30057[] = {get(K2_19045, NM(186), SITE(19351)), x_19047, y_19048, Value(m3_19049), ({ Obj* t30058 = object(2); copyInto(t30058, o_19057); t30058->put(NM(372), Value(function(w1937, "tone", 1, {tint4_19051}, 2))); Value{t30058}; })}; invoke(t30056, NM(451), SITE(19352), t30057, uint32_t(5)); }); });
} else {
(void)({ Value t30074 = get(K2_19045, NM(186), SITE(19353)); Value t30075 = get(a2_19046, NM(1161), SITE(19354)); Value t30076 = x_19047; Value t30077 = y_19048; f1165(t30074, t30075, t30076, t30077, Value(m3_19049), ({ Obj* t30059 = object(8); copyInto(t30059, o_19057); copyInto(t30059, (truthy(cloth4_19056) ? made(SHAPE(369), {made(SHAPE(370), {({ const Value t30060[] = {get(cloth4_19056, NM(408), SITE(19355))}; call(tint4_19051, undefined, t30060, uint32_t(1)); }), ({ const Value t30061[] = {get(cloth4_19056, NM(790), SITE(19356))}; call(tint4_19051, undefined, t30061, uint32_t(1)); }), ({ const Value t30063 = get(cloth4_19056, NM(348), SITE(19357)); !truthy(t30063) ? t30063 : ({ const Value t30062[] = {get(cloth4_19056, NM(348), SITE(19358))}; call(tint4_19051, undefined, t30062, uint32_t(1)); }); })})}) : Value(0.0))); t30059->put(NM(204), ({ const Value t30064[] = {(truthy(cloth4_19056) ? get(cloth4_19056, NM(178), SITE(19359)) : get(a2_19046, NM(178), SITE(19360)))}; call(tint4_19051, undefined, t30064, uint32_t(1)); })); t30059->put(NM(239), ({ const Value t30065[] = {({ const Value t30066[] = {(truthy(cloth4_19056) ? get(cloth4_19056, NM(178), SITE(19361)) : get(a2_19046, NM(178), SITE(19362)))}; call(G.dark2_2233, undefined, t30066, uint32_t(1)); })}; call(tint4_19051, undefined, t30065, uint32_t(1)); })); t30059->put(NM(997), ({ const Value t30068 = get(a2_19046, NM(997), SITE(19363)); !truthy(t30068) ? t30068 : ({ const Value t30067[] = {get(a2_19046, NM(997), SITE(19364))}; call(tint4_19051, undefined, t30067, uint32_t(1)); }); })); t30059->put(NM(255), (truthy(get(a2_19046, NM(255), SITE(19367))) ? ({ const Value t30069[] = {get(a2_19046, NM(255), SITE(19365))}; call(tint4_19051, undefined, t30069, uint32_t(1)); }) : (truthy(cloth4_19056) ? ({ const Value t30070[] = {get(a2_19046, NM(178), SITE(19366))}; call(tint4_19051, undefined, t30070, uint32_t(1)); }) : ({ 0.0; undefined; })))); t30059->put(NM(1023), ({ const Value t30071[] = {TX(931)}; call(tint4_19051, undefined, t30071, uint32_t(1)); })); t30059->put(NM(1021), ({ const Value t30073 = get(a2_19046, NM(1021), SITE(19368)); !truthy(t30073) ? t30073 : ({ const Value t30072[] = {TX(1789)}; call(tint4_19051, undefined, t30072, uint32_t(1)); }); })); Value{t30059}; })); });
}
if (truthy(get(a2_19046, NM(1201), SITE(19369)))) {
(void)({ const Value t30078 = get(K2_19045, NM(186), SITE(19370)); invoke(t30078, NM(40), SITE(19371), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_19046, NM(145), SITE(19372)))) {
(void)({ Value t30080 = x_19047; Value t30081 = y_19048; f1932(K2_19045, t30080, t30081, ((0.35 * m3_19049) * num(({ const Value t30079 = get(a2_19046, NM(152), SITE(19373)); truthy(t30079) ? t30079 : Value(1.0); })))); });
}
Value out10_19060 = ({ const Value t30082[] = {K2_19045, a2_19046}; call(G.outside_2231, undefined, t30082, uint32_t(2)); });
(void)({ Value t30086 = get(K2_19045, NM(186), SITE(19374)); Value t30087 = x_19047; Value t30088 = y_19048; f951(t30086, t30087, t30088, Value(m3_19049), ({ Obj* t30083 = object(6); copyInto(t30083, a2_19046); copyInto(t30083, ({ const Value t30084[] = {K2_19045, a2_19046}; call(G.clothes_2232, undefined, t30084, uint32_t(2)); })); t30083->put(NM(168), tint4_19051); t30083->put(NM(49), line10_19052); t30083->put(NM(507), ({ Value t30085 = get(K2_19045, NM(507), SITE(19375)); add(t30085, get(a2_19046, NM(80), SITE(19376))); })); t30083->put(NM(174), get(a2_19046, NM(174), SITE(19377))); Value{t30083}; })); });
if (truthy(({ const Value t30089 = get(a2_19046, NM(220), SITE(19378)); !truthy(t30089) ? t30089 : Value(!truthy(out10_19060)); }))) {
{
const Value t30090 = listOf(get(a2_19046, NM(220), SITE(19379))); Value k_19061 = element(t30090, 0.0); Value dx_19062 = element(t30090, 1.0); Value dy_19063 = element(t30090, 2.0); Value col_19064 = element(t30090, 3.0); double h4_19065 = (num(({ const Value t30091 = get(a2_19046, NM(152), SITE(19380)); truthy(t30091) ? t30091 : Value(1.0); })) * m3_19049);
(void)({ Value t30097 = get(K2_19045, NM(186), SITE(19381)); Value t30098 = ({ Value t30092 = x_19047; add(t30092, Value(((num(get(a2_19046, NM(370), SITE(19382))) * num(dx_19062)) * h4_19065))); }); double t30099 = ({ Value t30093 = y_19048; (num(t30093) - (num(dy_19063) * h4_19065)); }); f1165(t30097, k_19061, t30098, Value(t30099), Value(m3_19049), made(SHAPE(371), {get(a2_19046, NM(370), SITE(19383)), ({ const Value t30094[] = {({ const Value t30095 = col_19064; truthy(t30095) ? t30095 : TX(517); })}; call(tint4_19051, undefined, t30094, uint32_t(1)); }), ({ const Value t30096[] = {TX(655)}; call(tint4_19051, undefined, t30096, uint32_t(1)); }), line10_19052, Value((num(get(K2_19045, NM(507), SITE(19384))) * 4.0)), get(K2_19045, NM(507), SITE(19385)), get(a2_19046, NM(80), SITE(19386))})); });
}
}
}
}
}
if (truthy(get(a2_19046, NM(1200), SITE(19387)))) {
(void)({ const Value t30100 = get(K2_19045, NM(186), SITE(19388)); invoke(t30100, NM(40), SITE(19389), nullptr, uint32_t(0)); });
}
return undefined;
}
// neck 72137
Value f1949(double T6_19175, Value q2_19123, Value o_19122, Value c2_19117) { 
double L5_19176 = (({ Value t30381 = get(q2_19123, NM(226), SITE(19657)); (num(t30381) - num(element(get(q2_19123, NM(124), SITE(19658)), 1.0))); }) * 0.96); Value e_19177 = ({ const Value t30382 = get(o_19122, NM(1001), SITE(19659)); truthy(t30382) ? t30382 : Value(0.0); }); Value a2_19178 = (truthy(get(q2_19123, NM(162), SITE(19660))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19176 * 0.12))}), listed({Value(0.1), Value((L5_19176 * 0.55))}), listed({Value(0.14), Value((L5_19176 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19176 * 0.22))}), listed({Value(0.1), Value((L5_19176 * 0.62))}), listed({Value(0.16), Value(L5_19176)})}));
(void)({ const Value t30383 = c2_19117; invoke(t30383, NM(119), SITE(19661), nullptr, uint32_t(0)); });
(void)({ const Value t30384 = c2_19117; ({ Arr* t30385 = array(1); spread(t30385, element(a2_19178, 0.0)); const Value t30385r = invoke(t30384, NM(326), SITE(19662), t30385->a, uint32_t(t30385->n)); keep(t30385); t30385r; }); });
if (truthy(({ const bool t30386 = less(e_19177, Value(0.5), 1); !t30386 ? Value(t30386) : get(q2_19123, NM(162), SITE(19663)); }))) {
{
(void)({ const Value t30387 = c2_19117; ({ const Value t30388[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_19123, NM(124), SITE(19664)), 1.0))) + 0.14))}; invoke(t30387, NM(338), SITE(19665), t30388, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30389 = c2_19117; ({ const Value t30390[] = {element(element(a2_19178, 1.0), 0.0), element(element(a2_19178, 1.0), 1.0), element(element(a2_19178, 2.0), 0.0), element(element(a2_19178, 2.0), 1.0)}; invoke(t30389, NM(327), SITE(19666), t30390, uint32_t(4)); }); });
(void)({ const Value t30391 = c2_19117; ({ const Value t30392[] = {Value((num(element(element(a2_19178, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19178, 3.0), 1.0)) * 0.86)), element(element(a2_19178, 3.0), 0.0), element(element(a2_19178, 3.0), 1.0)}; invoke(t30391, NM(327), SITE(19667), t30392, uint32_t(4)); }); });
}
}
(void)({ const double t30393 = T6_19175; set(c2_19117, NM(290), Value(t30393), SITE(19668)); t30393; });
(void)({ const Value t30394 = c2_19117; invoke(t30394, NM(291), SITE(19669), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30395 = less(e_19177, Value(0.5), 1); !t30395 ? Value(t30395) : get(q2_19123, NM(162), SITE(19671)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_19123, NM(124), SITE(19670)), 1.0))) + 0.1))}) : element(a2_19178, 3.0));
}
// function 74905
Value w2016(const Call& c) { (void)c;   const Value z2_20178 = c.fn->held_()[0]; const Value f3_19999 = c.fn->held_()[1]; const Value dz_20000 = c.fn->held_()[2]; const Value id_20172 = c.fn->held_()[3]; const Value stay_20013 = c.fn->held_()[4]; const Value X_20174 = c.fn->held_()[5]; const Value m4_20177 = c.fn->held_()[6]; const Value carX_20006 = c.fn->held_()[7]; const Value S44_20170 = c.fn->held_()[8]; const double come_20183 = num(c.fn->held_()[9]); const Value H7_20007 = c.fn->held_()[10]; const double on14_20184 = num(c.fn->held_()[11]); const bool swift_20026 = truthy(c.fn->held_()[12]); const Value r4_20153 = c.fn->held_()[13]; const double seed2_20181 = num(c.fn->held_()[14]); const double half0_20027 = num(c.fn->held_()[15]); const Value box11_19995 = c.fn->held_()[16]; const Value right2_19996 = c.fn->held_()[17]; const Value yh_19998 = c.fn->held_()[18]; const double soon2_20019 = num(c.fn->held_()[19]); const Value here3_20004 = c.fn->held_()[20]; const double clear2_20011 = num(c.fn->held_()[21]); const Value L5_19994 = c.fn->held_()[22]; const Value K2_19992 = c.fn->held_()[23]; const Value cx_20009 = c.fn->held_()[24]; const Value rain2_20012 = c.fn->held_()[25]; Box* SPOT2_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20023 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20003 = c.fn->held_()[28]; const Value c2_19993 = c.fn->held_()[29];  Value q2_20200 = c[0]; Value n3_20201 = c[1]; 
if (less(element(q2_20200, 2.0), Value(0.0), 1)) {
(void)f2015(q2_20200, n3_20201, z2_20178, f3_19999, dz_20000, id_20172, stay_20013, X_20174, m4_20177, carX_20006, S44_20170, come_20183, H7_20007, on14_20184, swift_20026, r4_20153, seed2_20181, half0_20027, box11_19995, right2_19996, yh_19998, soon2_20019, here3_20004, clear2_20011, L5_19994, K2_19992, cx_20009, rain2_20012, SPOT2_20035, drawn2_20023, time_20003, c2_19993);
}
return undefined;
}
// function 78786
Value w2068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20584 = c[0]; 
return ({ const Value t33148[] = {p2_20584, Value(0.3)}; call(G.leaf_2502, undefined, t33148, uint32_t(2)); });
}
// wide4 80349
bool f2198(Value q2_21420) { 
return less(({ Value t34652 = get(q2_21420, NM(126), SITE(22309)); add(t34652, get(q2_21420, NM(302), SITE(22310))); }), Value(2.1), 1);
}
// grass4 80398
bool f2218(Value q2_21470) { 
return (less(get(q2_21470, NM(740), SITE(22327)), Value(0.55), 1) && less(get(q2_21470, NM(1430), SITE(22328)), Value(3.4), 1));
}
Value w2218(const Call& c) { (void)c;  return Value(f2218(c[0])); }
// lights 80501
Value f2232(Value K2_21539, Value time_21540) { Globals& G = *now_; 
Value out10_21541 = Value(array()); const Value t34781 = K2_21539; needObject(t34781); Value c2_21542 = get(t34781, NM(186), SITE(22409)); Value PX_21543 = get(t34781, NM(523), SITE(22410)); Value PY_21544 = get(t34781, NM(524), SITE(22411)); Value world_21545 = get(t34781, NM(515), SITE(22412)); Value css12_21546 = get(t34781, NM(479), SITE(22413)); Value mixc18_21547 = get(t34781, NM(480), SITE(22414)); Value L5_21548 = get(t34781, NM(207), SITE(22415)); Value near14_21549 = get(t34781, NM(450), SITE(22416)); Value f3_21550 = get(t34781, NM(116), SITE(22417)); Value dz_21551 = get(t34781, NM(517), SITE(22418)); Value BLACK23_21552 = get(t34781, NM(1235), SITE(22419)); Value box11_21553 = get(t34781, NM(488), SITE(22420)); Value right2_21554 = get(t34781, NM(526), SITE(22421)); Value smear_21555 = get(t34781, NM(618), SITE(22422)); Value kind3_21556 = ({ const Value t34787 = ({ const Value t34786 = ({ Value t34783; t34783 = ({ const Value t34784 = get(get(world_21545, NM(104), SITE(22423)), NM(98), SITE(22424)); if (t34784.none()) goto L34782; get(t34784, NM(83), SITE(22425)); }); L34782: t34783; }); truthy(t34786) ? t34786 : ({ Value t34785 = made(SHAPE(416), {TX(1963), TX(1963), TX(577), TX(1963)}); element(t34785, get(get(world_21545, NM(104), SITE(22426)), NM(80), SITE(22427))); }); }); truthy(t34787) ? t34787 : TX(1782); });
for (Walk t34788(near14_21549); t34788.next();) { Value i_21557 = t34788.now();
{
if (!equal(get(i_21557, NM(83), SITE(22428)), TX(616))) {
continue;
}
Value q2_21558 = ({ const Value t34789 = world_21545; ({ const Value t34790[] = {get(i_21557, NM(103), SITE(22429))}; invoke(t34789, NM(661), SITE(22430), t34790, uint32_t(1)); }); }); Value zf_21559 = add(({ const Value t34791[] = {q2_21558}; call(G.farOf_299, undefined, t34791, uint32_t(1)); }), Value(0.9)); double zn_21560 = (num(({ const Value t34792[] = {q2_21558}; call(G.nearOf_298, undefined, t34792, uint32_t(1)); })) - 0.7);
if ((({ Value t34794 = ({ const Value t34793[] = {add(get(i_21557, NM(103), SITE(22431)), Value(14.0)), zf_21559}; call(PX_21543, undefined, t34793, uint32_t(2)); }); less(t34794, Value((num(get(box11_21553, NM(7), SITE(22432))) - 60.0)), 0); }) || ({ Value t34796 = ({ const Value t34795[] = {Value((num(get(i_21557, NM(103), SITE(22433))) - 14.0)), zf_21559}; call(PX_21543, undefined, t34795, uint32_t(2)); }); less(t34796, add(right2_21554, Value(60.0)), 1); }))) {
continue;
}
const Value t34797 = listOf(f58(i_21557, time_21540, get(world_21545, NM(104), SITE(22434)))); Value now4_21561 = element(t34797, 0.0);

if (equal(kind3_21556, TX(1782))) {
{
(void)f2234(zf_21559, Value((num(get(i_21557, NM(103), SITE(22435))) - 9.0)), 3.0, 0.0, out10_21541, f3_21550, dz_21551, PX_21543, PY_21544, world_21545, mixc18_21547, L5_21548, kind3_21556, smear_21555, css12_21546, c2_21542, BLACK23_21552, now4_21561);
(void)f2234(Value(zn_21560), Value((num(get(i_21557, NM(103), SITE(22436))) - 9.4)), 3.0, 0.0, out10_21541, f3_21550, dz_21551, PX_21543, PY_21544, world_21545, mixc18_21547, L5_21548, kind3_21556, smear_21555, css12_21546, c2_21542, BLACK23_21552, now4_21561);
}
} else {
{
(void)f2234(zf_21559, add(get(i_21557, NM(103), SITE(22437)), Value(9.0)), 5.2, (-2.4), out10_21541, f3_21550, dz_21551, PX_21543, PY_21544, world_21545, mixc18_21547, L5_21548, kind3_21556, smear_21555, css12_21546, c2_21542, BLACK23_21552, now4_21561);
(void)f2234(Value(zn_21560), Value((num(get(i_21557, NM(103), SITE(22438))) - 10.0)), 3.0, 0.0, out10_21541, f3_21550, dz_21551, PX_21543, PY_21544, world_21545, mixc18_21547, L5_21548, kind3_21556, smear_21555, css12_21546, c2_21542, BLACK23_21552, now4_21561);
}
}
}
}
return out10_21541;
}
// cone 81409
Value f2270(Value K2_22083, Value x_22084, double y02_22085, double y12_22086, double w0_22087, double w1_22088, Value col_22089, double a2_22090) { 
if ((a2_22090 < 0.008)) {
return undefined;
}
const Value t35812 = K2_22083; needObject(t35812); Value c2_22091 = get(t35812, NM(186), SITE(22820)); Value css12_22092 = get(t35812, NM(479), SITE(22821)); Value g_22093 = ({ const Value t35813 = c2_22091; ({ const Value t35814[] = {Value(0.0), Value(y02_22085), Value(0.0), Value(y12_22086)}; invoke(t35813, NM(301), SITE(22822), t35814, uint32_t(4)); }); });
double q2_22094 = ((a2_22090 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35815 = g_22093; ({ const Value t35816[] = {Value(0.0), ({ const Value t35817[] = {col_22089, Value(((a2_22090 * 0.42) * q2_22094))}; call(css12_22092, undefined, t35817, uint32_t(2)); })}; invoke(t35815, NM(45), SITE(22823), t35816, uint32_t(2)); }); });
(void)({ const Value t35818 = g_22093; ({ const Value t35819[] = {Value(0.45), ({ const Value t35820[] = {col_22089, Value(((a2_22090 * 0.26) * q2_22094))}; call(css12_22092, undefined, t35820, uint32_t(2)); })}; invoke(t35818, NM(45), SITE(22824), t35819, uint32_t(2)); }); });
(void)({ const Value t35821 = g_22093; ({ const Value t35822[] = {Value(1.0), ({ const Value t35823[] = {col_22089, Value(((a2_22090 * 0.14) * q2_22094))}; call(css12_22092, undefined, t35823, uint32_t(2)); })}; invoke(t35821, NM(45), SITE(22825), t35822, uint32_t(2)); }); });
(void)({ const Value t35824 = g_22093; set(c2_22091, NM(27), t35824, SITE(22826)); t35824; });
double n3_22095 = ((a2_22090 > 0.04) ? 7.0 : 3.0);
{ double i_22096 = 1.0;
for (; (i_22096 <= n3_22095); (i_22096 = (i_22096 + 1.0))) {
{
double e_22097 = (i_22096 / n3_22095);
(void)({ const Value t35826 = c2_22091; invoke(t35826, NM(119), SITE(22827), nullptr, uint32_t(0)); });
(void)({ const Value t35827 = c2_22091; ({ const Value t35828[] = {Value((num(x_22084) - w0_22087)), Value(y02_22085)}; invoke(t35827, NM(326), SITE(22828), t35828, uint32_t(2)); }); });
(void)({ const Value t35829 = c2_22091; ({ const Value t35830[] = {add(x_22084, Value(w0_22087)), Value(y02_22085)}; invoke(t35829, NM(276), SITE(22829), t35830, uint32_t(2)); }); });
(void)({ const Value t35831 = c2_22091; ({ const Value t35832[] = {add(x_22084, Value((w1_22088 * e_22097))), Value(y12_22086)}; invoke(t35831, NM(276), SITE(22830), t35832, uint32_t(2)); }); });
(void)({ const Value t35833 = c2_22091; ({ const Value t35834[] = {Value((num(x_22084) - (w1_22088 * e_22097))), Value(y12_22086)}; invoke(t35833, NM(276), SITE(22831), t35834, uint32_t(2)); }); });
(void)({ const Value t35835 = c2_22091; invoke(t35835, NM(204), SITE(22832), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at_z 83818
Value f2361(Value q2_23136, Value FRONT5_22308) { Globals& G = *now_; 
return ({ const Value t38818 = element(G.Z3_2646, q2_23136); !t38818.none() ? t38818 : ({ Value t38817 = listed({FRONT5_22308, Value((num(FRONT5_22308) * 0.6)), Value((num(FRONT5_22308) * 0.25))}); element(t38817, (num(q2_23136) - num(lengthOf(G.Z3_2646, SITE(24711))))); }); });
}
// ln 83839
Value f2367(Value v2_23182, Box* land2_22176, Value b_23142) { 
return ({ const Value t38939 = land2_22176->v; ({ const Value t38940[] = {b_23142, (less(v2_23182, Value(50.0), 0) ? Value(30.0) : v2_23182), Value(0.0)}; invoke(t38939, NM(245), SITE(24765), t38940, uint32_t(3)); }); });
}
// function 84450
Value w2424(const Call& c) { (void)c;   const double k2_23566 = num(c.fn->held_()[0]);  Value w2_23567 = c[0]; Value T7_23568 = c[1]; 
return (less(T7_23568, Value(72.0), 0) ? element(get(w2_23567, NM(66), SITE(25317)), k2_23566) : element(({ const Value t39831 = w2_23567; Value t39830 = get(t39831, NM(99), SITE(25318)); if (!truthy(t39830)) { t39830 = listed({({ Arr* t39832 = array(2); spread(t39832, element(get(w2_23567, NM(66), SITE(25320)), 0.0)); spread(t39832, element(get(w2_23567, NM(67), SITE(25321)), 0.0)); Value{t39832}; }), ({ Arr* t39833 = array(2); spread(t39833, element(get(w2_23567, NM(66), SITE(25322)), 1.0)); spread(t39833, element(get(w2_23567, NM(67), SITE(25323)), 1.0)); Value{t39833}; })}); set(t39831, NM(99), t39830, SITE(25319)); } t39830; }), k2_23566));
}
// sag 84916
Value f2443(Value A4_23767, Value B15_23768, double d_23769, double u_23770, double m3_23638) { 
double q2_23771 = (1.0 - u_23770); double e_23772 = ((num(({ Value t40626 = element(A4_23767, 1.0); add(t40626, element(B15_23768, 1.0)); })) / 2.0) + (d_23769 * m3_23638));
return listed({({ Value t40628 = element(A4_23767, 0.0); add(t40628, Value((({ Value t40627 = element(B15_23768, 0.0); (num(t40627) - num(element(A4_23767, 0.0))); }) * u_23770))); }), Value(({ double t40629 = (((q2_23771 * q2_23771) * num(element(A4_23767, 1.0))) + (((2.0 * q2_23771) * u_23770) * e_23772)); (t40629 + ((u_23770 * u_23770) * num(element(B15_23768, 1.0)))); }))});
}
// function 85666
Value w2489(const Call& c) { (void)c;   const double X_24092 = num(c.fn->held_()[0]);  Value g_24095 = c[0]; 
return Value(((equal(get(g_24095, NM(83), SITE(26281)), TX(62)) && (X_24092 > (num(get(g_24095, NM(103), SITE(26282))) - 3.0))) && less(Value(X_24092), add(get(g_24095, NM(101), SITE(26283)), Value(3.0)), 0)));
}
// zf 85710
Value f2493(Value X_24110, Value world_22160) { Globals& G = *now_; 
Value q2_24111 = ({ const Value t41531 = world_22160; ({ const Value t41532[] = {X_24110}; invoke(t41531, NM(661), SITE(26316), t41532, uint32_t(1)); }); });
return ({ Value t41535 = ({ const Value t41533[] = {q2_24111}; call(G.farOf_299, undefined, t41533, uint32_t(1)); }); add(t41535, ({ const Value t41534[] = {q2_24111, Value((-1.0))}; call(G.railOff_1512, undefined, t41534, uint32_t(2)); })); });
}
Value w2493(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; return Value(f2493(c[0], world_22160)); }
// function 82305
Value w2623(const Call& c) { (void)c;     Value l_24851 = c[0]; 
return ({ const Value t43326 = ({ const Value t43324 = ({ const Value t43323 = l_24851; invoke(t43323, NM(328), SITE(27366), nullptr, uint32_t(0)); }); ({ const Value t43325[] = {TX(255)}; invoke(t43324, NM(20), SITE(27367), t43325, uint32_t(1)); }); }); invoke(t43326, NM(79), SITE(27368), nullptr, uint32_t(0)); });
}
// function 90454
Value w2807(const Call& c) { (void)c;     Value q2_25861 = c[0]; 
return Value((truthy(get(q2_25861, NM(342), SITE(28605))) ? 1.0 : 0.0));
}
// function 91567
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double X_26005 = num(c.fn->held_()[0]);  Value q3_26011 = c[0]; 
return Value((((equal(get(q3_26011, NM(83), SITE(28748)), TX(587)) && less(get(q3_26011, NM(522), SITE(28749)), Value(90.0), 0)) && ((X_26005 + 14.0) > ({ Value t45289 = get(q3_26011, NM(103), SITE(28750)); (num(t45289) - num(element(({ const Value t45288 = ({ Value t45287 = G.WIDE6_2895; element(t45287, get(q3_26011, NM(603), SITE(28751))); }); truthy(t45288) ? t45288 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_26005), ({ Value t45292 = get(q3_26011, NM(103), SITE(28752)); add(t45292, element(({ const Value t45291 = ({ Value t45290 = G.WIDE6_2895; element(t45290, get(q3_26011, NM(603), SITE(28753))); }); truthy(t45291) ? t45291 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 92016
Value w2857(const Call& c) { (void)c;   const Value on14_26207 = c.fn->held_()[0]; const Value i0_26196 = c.fn->held_()[1]; const Value dx_26199 = c.fn->held_()[2];  Value i_26208 = c[0]; 
return Value(less(({ const Value t45763[] = {Value((num(add(i0_26196, i_26208)) * num(dx_26199)))}; call(on14_26207, undefined, t45763, uint32_t(1)); }), Value(0.6), 1));
}
// function 92491
Value w2907(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26539 = c.fn->held_()[0]; const Value d_26540 = c.fn->held_()[1];  Value P15_26541 = c[0]; Value r4_26542 = c[1]; Value i_26543 = c[2]; Value X_26544 = c[3]; Value Q6_26545 = c[4]; Value K3_26546 = c[5]; Value on14_26547 = c[6]; 
Value k_26548 = ({ const Value t46370[] = {K3_26546, i_26543}; call(G.kindOf5_2952, undefined, t46370, uint32_t(2)); }); Value C7_26549 = ({ Value t46372 = G.NEON2_2844; element(t46372, ({ Value t46371 = G.COLS3_2879; element(t46371, Jmod((Jmod(num(i_26543), 6.0) + 6.0), 6.0)); })); }); Value D11_26550 = ({ Value t46374 = G.NEON2_2844; element(t46374, ({ Value t46373 = G.COLS3_2879; element(t46373, Jmod((Jmod(((num(i_26543) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26551 = ({ const Value t46375[] = {K3_26546}; call(G.near5_2845, undefined, t46375, uint32_t(1)); });
if (less(k_26548, Value(0.24), 0)) {
{
double w_26552 = 21.0; double h4_26553 = 5.2; Value q2_26554 = ({ Value t46377 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46377, double(i32((num(({ const Value t46376[] = {Value(1.0)}; call(r4_26542, undefined, t46376, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46378 = P15_26541; ({ const Value t46379[] = {Value(0.0), Value(0.0), Value(w_26552), Value(h4_26553), q2_26554}; invoke(t46378, NM(488), SITE(29389), t46379, uint32_t(5)); }); });
{ double e_26555 = 0.0;
for (; (e_26555 < 3.0); (e_26555 = (e_26555 + 1.0))) {
{
double a2_26556 = (0.5 + (e_26555 * 7.0)); Value n3_26557 = ({ Value t46382 = G.SMALL4_2947; element(t46382, Jmod((Jmod(({ double t46381 = (num(i_26543) * 3.0); (t46381 + e_26555); }), 10.0) + 10.0), 10.0)); }); Value cc_26558 = ({ Value t46384 = G.NEON2_2844; element(t46384, ({ Value t46383 = G.COLS3_2879; element(t46383, Jmod((Jmod(num(add(i_26543, Value(e_26555))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46385 = P15_26541; ({ const Value t46386[] = {Value(a2_26556), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46387 = K3_26546; ({ const Value t46388[] = {({ const Value t46389 = K3_26546; ({ const Value t46390[] = {({ const Value t46391 = L5_26539; ({ const Value t46392[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46391, NM(193), SITE(29390), t46392, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46393 = L5_26539; ({ const Value t46394[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46393, NM(220), SITE(29391), t46394, uint32_t(4)); }); }))))}; invoke(t46389, NM(480), SITE(29392), t46390, uint32_t(3)); }); })}; invoke(t46387, NM(479), SITE(29393), t46388, uint32_t(1)); }); })}; invoke(t46385, NM(488), SITE(29394), t46386, uint32_t(5)); }); });
(void)({ const Value t46395[] = {K3_26546, P15_26541, Value(a2_26556), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(79), {n3_26557, Value(({ double t46396 = (num(i_26543) * 3.0); (t46396 + e_26555); })), ({ const Value t46397 = L5_26539; ({ const Value t46398[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46397, NM(220), SITE(29395), t46398, uint32_t(4)); }); })})}; call(G.goods_7382, undefined, t46395, uint32_t(7)); });
(void)({ const Value t46399 = P15_26541; ({ const Value t46400[] = {listed({listed({listed({Value((a2_26556 + 2.0)), Value(0.5)}), listed({Value((a2_26556 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26556 + 4.0)), Value(0.5)}), listed({Value((a2_26556 + 4.0)), Value(2.9)})})}), get(P15_26541, NM(190), SITE(29396)), Value(0.8)}; invoke(t46399, NM(210), SITE(29397), t46400, uint32_t(3)); }); });
(void)({ const Value t46401 = P15_26541; ({ const Value t46402[] = {Value((a2_26556 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46401, NM(488), SITE(29398), t46402, uint32_t(5)); }); });
(void)({ const Value t46403[] = {K3_26546, Q6_26545, n3_26557, Value((a2_26556 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26557, SITE(29399)))))), cc_26558, ((e_26555 == 1.0) ? on14_26547 : Value(1.0))}; call(G.neonText_2850, undefined, t46403, uint32_t(8)); });
}
} }
(void)({ const Value t46404 = P15_26541; ({ const Value t46405[] = {Value((-0.2)), Value(h4_26553), Value((w_26552 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46404, NM(488), SITE(29400), t46405, uint32_t(5)); }); });
}
} else {
if (less(k_26548, Value(0.42), 0)) {
{
double h4_26559 = (11.0 + (3.0 * num(({ const Value t46406[] = {Value(2.0)}; call(r4_26542, undefined, t46406, uint32_t(1)); })))); double w_26560 = 7.4; Value q2_26561 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46407 = P15_26541; ({ const Value t46408[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26559 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46407, NM(488), SITE(29401), t46408, uint32_t(5)); }); });
(void)({ const Value t46409 = P15_26541; ({ const Value t46410[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26559 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46409, NM(488), SITE(29402), t46410, uint32_t(5)); }); });
(void)({ const Value t46411 = P15_26541; ({ const Value t46412[] = {Value((10.0 - (w_26560 / 2.0))), Value((h4_26559 - 6.4)), Value(w_26560), Value(6.4), q2_26561}; invoke(t46411, NM(488), SITE(29403), t46412, uint32_t(5)); }); });
Value n3_26562 = ({ const Value t46413[] = {i_26543}; call(G.signName_2950, undefined, t46413, uint32_t(1)); });
(void)({ const Value t46414[] = {K3_26546, Q6_26545, n3_26562, Value(10.0), Value((h4_26559 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26562, SITE(29404)))))), C7_26549, on14_26547}; call(G.neonText_2850, undefined, t46414, uint32_t(8)); });
(void)({ const Value t46415 = P15_26541; ({ const Value t46416[] = {Value(((10.0 - (w_26560 / 2.0)) + 0.4)), Value((h4_26559 - 5.9)), Value((w_26560 - 0.8)), Value(3.0), ({ const Value t46417 = K3_26546; ({ const Value t46418[] = {({ const Value t46419 = K3_26546; ({ const Value t46420[] = {({ const Value t46421 = L5_26539; ({ const Value t46422[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46421, NM(193), SITE(29405), t46422, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26540)))}; invoke(t46419, NM(480), SITE(29406), t46420, uint32_t(3)); }); })}; invoke(t46417, NM(479), SITE(29407), t46418, uint32_t(1)); }); })}; invoke(t46415, NM(488), SITE(29408), t46416, uint32_t(5)); }); });
(void)({ const Value t46423 = P15_26541; ({ const Value t46424[] = {({ Value t46426 = listed({TX(2122), TX(2123), TX(2124), TX(2125)}); element(t46426, double(i32((num(({ const Value t46425[] = {Value(3.0)}; call(r4_26542, undefined, t46425, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26559 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46423, NM(39), SITE(29409), t46424, uint32_t(5)); }); });
(void)({ const Value t46427 = P15_26541; ({ const Value t46428[] = {({ Value t46430 = listed({TX(2126), TX(2127), TX(2128), TX(2129)}); element(t46430, double(i32((num(({ const Value t46429[] = {Value(4.0)}; call(r4_26542, undefined, t46429, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26559 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46427, NM(39), SITE(29410), t46428, uint32_t(5)); }); });
(void)({ const Value t46431[] = {K3_26546, Q6_26545, listed({listed({listed({Value((10.0 - (w_26560 / 2.0))), Value((h4_26559 - 6.4))}), listed({Value((10.0 - (w_26560 / 2.0))), Value(h4_26559)}), listed({Value((10.0 + (w_26560 / 2.0))), Value(h4_26559)}), listed({Value((10.0 + (w_26560 / 2.0))), Value((h4_26559 - 6.4))}), listed({Value((10.0 - (w_26560 / 2.0))), Value((h4_26559 - 6.4))})})}), D11_26550, Value(1.6)}; call(G.tube5_2849, undefined, t46431, uint32_t(5)); });
(void)({ const Value t46432[] = {K3_26546, P15_26541, Value(function(w2908, "", 2, {Value(w_26560), Value(h4_26559)}, 2))}; call(G.alive_2630, undefined, t46432, uint32_t(3)); });
(void)({ const Value t46433 = P15_26541; ({ const Value t46434[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26543)) & i32(3.0)))}; invoke(t46433, NM(500), SITE(29411), t46434, uint32_t(5)); }); });
(void)({ const Value t46435[] = {P15_26541, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26543)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46435, uint32_t(5)); });
(void)({ const Value t46436[] = {P15_26541, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26543, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2725, undefined, t46436, uint32_t(5)); });
}
} else {
if (less(k_26548, Value(0.56), 0)) {
{
(void)({ const Value t46437 = P15_26541; ({ const Value t46438[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46437, NM(488), SITE(29412), t46438, uint32_t(5)); }); });
(void)({ const Value t46439 = P15_26541; ({ const Value t46440[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46441 = P15_26541; ({ const Value t46442[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46441, NM(491), SITE(29413), t46442, uint32_t(1)); }); })}; invoke(t46439, NM(487), SITE(29414), t46440, uint32_t(2)); }); });
(void)({ const Value t46443 = P15_26541; ({ const Value t46444[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46443, NM(487), SITE(29415), t46444, uint32_t(2)); }); });
(void)({ const Value t46445 = P15_26541; ({ const Value t46446[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46445, NM(488), SITE(29416), t46446, uint32_t(5)); }); });
(void)({ const Value t46447 = P15_26541; ({ const Value t46448[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46449 = P15_26541; ({ const Value t46450[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46449, NM(491), SITE(29417), t46450, uint32_t(1)); }); })}; invoke(t46447, NM(487), SITE(29418), t46448, uint32_t(2)); }); });
(void)({ const Value t46451 = P15_26541; ({ const Value t46452[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46451, NM(487), SITE(29419), t46452, uint32_t(2)); }); });
(void)({ const Value t46453 = P15_26541; ({ const Value t46454[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26543)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46453, NM(495), SITE(29420), t46454, uint32_t(10)); }); });
(void)({ const Value t46455 = P15_26541; ({ const Value t46456[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26543)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t46455, NM(495), SITE(29421), t46456, uint32_t(10)); }); });
Value h4_26566 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46457[] = {K3_26546, Q6_26545, listed({h4_26566}), get(G.NEON2_2844, NM(1037), SITE(29422)), Value(1.7)}; call(G.tube5_2849, undefined, t46457, uint32_t(5)); });
(void)({ const Value t46458 = P15_26541; ({ const Value t46459[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46458, NM(488), SITE(29423), t46459, uint32_t(5)); }); });
(void)({ const Value t46460 = P15_26541; ({ const Value t46461[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46460, NM(488), SITE(29424), t46461, uint32_t(5)); }); });
(void)({ const Value t46462[] = {K3_26546, Q6_26545, TX(2130), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2844, NM(1037), SITE(29425)), on14_26547}; call(G.neonText_2850, undefined, t46462, uint32_t(8)); });
(void)({ const Value t46463 = P15_26541; ({ const Value t46464[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46463, NM(500), SITE(29426), t46464, uint32_t(5)); }); });
}
} else {
if (less(k_26548, Value(0.7), 0)) {
{
double n3_26567 = 5.0; double h4_26568 = (2.9 * n3_26567);
{ double e_26569 = 0.0;
for (; (e_26569 < n3_26567); (e_26569 = (e_26569 + 1.0))) {
{
(void)({ const Value t46466 = P15_26541; ({ const Value t46467[] = {Value(1.0), Value((e_26569 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46468 = K3_26546; ({ const Value t46469[] = {({ const Value t46470 = K3_26546; ({ const Value t46471[] = {({ const Value t46472 = L5_26539; ({ const Value t46473[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46472, NM(193), SITE(29427), t46473, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46474 = L5_26539; ({ const Value t46475[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46474, NM(220), SITE(29428), t46475, uint32_t(4)); }); }))))}; invoke(t46470, NM(480), SITE(29429), t46471, uint32_t(3)); }); })}; invoke(t46468, NM(479), SITE(29430), t46469, uint32_t(1)); }); })}; invoke(t46466, NM(488), SITE(29431), t46467, uint32_t(5)); }); });
(void)({ const Value t46476 = P15_26541; ({ const Value t46477[] = {Value(0.8), Value(((e_26569 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46476, NM(488), SITE(29432), t46477, uint32_t(5)); }); });
if (truthy(e_26569)) {
{
{ double q2_26570 = 0.0;
for (; (q2_26570 < 6.0); (q2_26570 = (q2_26570 + 1.0))) {
if (less(({ const Value t46479[] = {i_26543, Value(e_26569), Value(q2_26570)}; call(G.hash_268, undefined, t46479, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46480 = P15_26541; ({ const Value t46481[] = {listed({listed({Value((2.0 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26570 * 3.5))), Value(((e_26569 * 2.9) + 0.1))})}), ({ Value t46483 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46483, double(i32((num(({ const Value t46482[] = {i_26543, Value(e_26569), Value((q2_26570 + 9.0))}; call(G.hash_268, undefined, t46482, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46480, NM(487), SITE(29433), t46481, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46484 = P15_26541; ({ const Value t46485[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46484, NM(488), SITE(29434), t46485, uint32_t(5)); }); });
(void)({ const Value t46486 = P15_26541; ({ const Value t46487[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26568 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46486, NM(488), SITE(29435), t46487, uint32_t(5)); }); });
(void)({ const Value t46488 = P15_26541; ({ const Value t46489[] = {Value(22.2), Value((h4_26568 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46488, NM(488), SITE(29436), t46489, uint32_t(5)); }); });
(void)({ const Value t46490 = P15_26541; ({ const Value t46491[] = {TX(304), Value(23.0), Value((h4_26568 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46490, NM(39), SITE(29437), t46491, uint32_t(5)); }); });
}
} else {
if (less(k_26548, Value(0.82), 0)) {
{
(void)({ const Value t46492 = P15_26541; ({ const Value t46493[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46492, NM(488), SITE(29438), t46493, uint32_t(5)); }); });
(void)({ const Value t46494 = P15_26541; ({ const Value t46495[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46496 = K3_26546; ({ const Value t46497[] = {({ const Value t46498 = K3_26546; ({ const Value t46499[] = {get(L5_26539, NM(506), SITE(29439)), ({ const Value t46500 = L5_26539; ({ const Value t46501[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46500, NM(193), SITE(29440), t46501, uint32_t(1)); }); }), Value(0.6)}; invoke(t46498, NM(480), SITE(29441), t46499, uint32_t(3)); }); })}; invoke(t46496, NM(479), SITE(29442), t46497, uint32_t(1)); }); })}; invoke(t46494, NM(487), SITE(29443), t46495, uint32_t(2)); }); });
(void)({ const Value t46502[] = {K3_26546, P15_26541, Value(function(w2910, "", 2, {i_26543, L5_26539, d_26540}, 2))}; call(G.alive_2630, undefined, t46502, uint32_t(3)); });
(void)({ const Value t46503[] = {P15_26541, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26543)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46503, uint32_t(5)); });
(void)({ const Value t46504[] = {P15_26541, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26543, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2725, undefined, t46504, uint32_t(5)); });
}
} else {
if (less(k_26548, Value(0.92), 0)) {
{
(void)({ const Value t46505 = P15_26541; ({ const Value t46506[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46505, NM(488), SITE(29444), t46506, uint32_t(5)); }); });
{ double f3_26583 = 0.0;
for (; (f3_26583 < 2.0); (f3_26583 = (f3_26583 + 1.0))) {
{ double e_26584 = 0.0;
for (; (e_26584 < 5.0); (e_26584 = (e_26584 + 1.0))) {
{
(void)({ const Value t46509 = P15_26541; ({ const Value t46510[] = {Value((0.8 + (e_26584 * 3.9))), Value(((f3_26583 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46511 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46511, double(i32(num(i_26543)) & i32(1.0))); })}; invoke(t46509, NM(488), SITE(29445), t46510, uint32_t(5)); }); });
(void)({ const Value t46512 = P15_26541; ({ const Value t46513[] = {Value((2.2 + (e_26584 * 3.9))), Value(((f3_26583 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46515 = ({ double t46514 = (double(i32(num(i_26543)) & i32(127.0)) * 9.0); (t46514 + (f3_26583 * 5.0)); }); (t46515 + e_26584); }))}; invoke(t46512, NM(495), SITE(29446), t46513, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46516 = P15_26541; ({ const Value t46517[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46516, NM(488), SITE(29447), t46517, uint32_t(5)); }); });
(void)({ const Value t46518 = P15_26541; ({ const Value t46519[] = {({ const Value t46520 = global(NM(122), SITE(29448)); ({ const Value t46521[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2912, "", 2, {}, 2))}; invoke(t46520, NM(123), SITE(29449), t46521, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46518, NM(210), SITE(29450), t46519, uint32_t(3)); }); });
(void)({ const Value t46522 = P15_26541; ({ const Value t46523[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46522, NM(488), SITE(29451), t46523, uint32_t(5)); }); });
(void)({ const Value t46524 = P15_26541; ({ const Value t46525[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46524, NM(488), SITE(29452), t46525, uint32_t(5)); }); });
(void)({ const Value t46526 = P15_26541; ({ const Value t46527[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46526, NM(488), SITE(29453), t46527, uint32_t(5)); }); });
(void)({ const Value t46528[] = {K3_26546, Q6_26545, TX(2086), Value(21.4), Value(8.6), Value(1.0), C7_26549, on14_26547}; call(G.neonText_2850, undefined, t46528, uint32_t(8)); });
(void)({ const Value t46529[] = {K3_26546, Q6_26545, (less(({ const Value t46530[] = {Value(5.0)}; call(r4_26542, undefined, t46530, uint32_t(1)); }), Value(0.5), 0) ? TX(2131) : TX(2132)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2844, NM(24), SITE(29454))}; call(G.neonText_2850, undefined, t46529, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46531 = P15_26541; ({ const Value t46532[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46531, NM(488), SITE(29455), t46532, uint32_t(5)); }); });
{ double e_26587 = 0.0;
for (; (e_26587 < 5.0); (e_26587 = (e_26587 + 1.0))) {
(void)({ const Value t46534 = P15_26541; ({ const Value t46535[] = {Value((2.0 + (e_26587 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26587)}; invoke(t46534, NM(500), SITE(29456), t46535, uint32_t(5)); }); });
} }
(void)({ const Value t46536[] = {P15_26541, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26543)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46536, uint32_t(5)); });
(void)({ const Value t46537[] = {P15_26541, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26543, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2725, undefined, t46537, uint32_t(5)); });
(void)({ const Value t46538[] = {P15_26541, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26543, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2725, undefined, t46538, uint32_t(5)); });
(void)({ const Value t46539 = P15_26541; ({ const Value t46540[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46539, NM(488), SITE(29457), t46540, uint32_t(5)); }); });
(void)({ const Value t46541[] = {K3_26546, P15_26541, Value(function(w2913, "", 2, {i_26543}, 2))}; call(G.alive_2630, undefined, t46541, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 92629
Value w2923(const Call& c) { (void)c;     Value b_26627 = c[0]; 
return listed({listed({Value(0.0), b_26627}), listed({Value(21.0), b_26627})});
}
// tint4 98320
Value f3008(Value q2_27275, Value K2_27265) { 
return ({ const Value t48040 = K2_27265; ({ const Value t48041[] = {({ const Value t48042 = K2_27265; ({ const Value t48043[] = {({ const Value t48044 = get(K2_27265, NM(207), SITE(30350)); ({ const Value t48045[] = {({ const Value t48046 = K2_27265; ({ const Value t48047[] = {q2_27275}; invoke(t48046, NM(1602), SITE(30351), t48047, uint32_t(1)); }); })}; invoke(t48044, NM(193), SITE(30352), t48045, uint32_t(1)); }); }), get(get(K2_27265, NM(207), SITE(30353)), NM(104), SITE(30354)), Value(0.15)}; invoke(t48042, NM(480), SITE(30355), t48043, uint32_t(3)); }); })}; invoke(t48040, NM(479), SITE(30356), t48041, uint32_t(1)); }); });
}
Value w3008(const Call& c) { (void)c; const Value K2_27265 = c.fn->held_()[0]; return Value(f3008(c[0], K2_27265)); }
// function 100755
Value w3082(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0];  Value a2_27820 = c[0]; 
return listed({listed({Value((num(a2_27820) * num(w_27793))), Value(0.1)}), listed({Value((num(a2_27820) * num(w_27793))), Value(3.05)})});
}
// function 101810
Value w3147(const Call& c) { (void)c;   const Value c2_28299 = c.fn->held_()[0];  Value p_28331 = c[0]; Value i_28332 = c[1]; 
return ({ const Value t50255 = c2_28299; const Value t50256 = element(t50255, (truthy(i_28332) ? TX(257) : TX(258))); ({ const Value t50257[] = {element(p_28331, 0.0), Value((num(element(p_28331, 1.0)) - 0.5))}; call(t50256, t50255, t50257, uint32_t(2)); }); });
}
// stilt 101940
Value f3158(Value K2_28405, Value P15_28406, double a2_28407, double w_28408, double up6_28409, Value r4_28410, double u_28411, Value mat5_28412, Value o_28413) { Globals& G = *now_; if (missing(o_28413)) o_28413 = Value(object()); 
Value wood5_28414 = ({ const Value t50373[] = {({ Value t50375 = G.TEAK_3243; element(t50375, double(i32((num(({ const Value t50374[] = {Value(u_28411)}; call(r4_28410, undefined, t50374, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28412, undefined, t50373, uint32_t(1)); }); Value old3_28415 = ({ const Value t50376[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28412, undefined, t50376, uint32_t(1)); }); Value roof6_28416 = ({ const Value t50377[] = {(less(({ const Value t50381[] = {Value((u_28411 + 1.0))}; call(r4_28410, undefined, t50381, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50379 = G.TIN3_3242; element(t50379, double(i32((num(({ const Value t50378[] = {Value((u_28411 + 2.0))}; call(r4_28410, undefined, t50378, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50380[] = {Value((u_28411 + 1.0))}; call(r4_28410, undefined, t50380, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28412, undefined, t50377, uint32_t(1)); }); double h4_28417 = (2.3 + (0.4 * num(({ const Value t50382[] = {Value((u_28411 + 3.0))}; call(r4_28410, undefined, t50382, uint32_t(1)); })))); Value paint4_28418 = (less(({ const Value t50386[] = {Value((u_28411 + 4.0))}; call(r4_28410, undefined, t50386, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50383[] = {({ Value t50385 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50385, double(i32((num(({ const Value t50384[] = {Value((u_28411 + 5.0))}; call(r4_28410, undefined, t50384, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28412, undefined, t50383, uint32_t(1)); }) : wood5_28414); Value down5_28419 = ({ const Value t50387 = get(o_28413, NM(1004), SITE(31777)); truthy(t50387) ? t50387 : Value(0.0); }); Value l_28420 = Value(array()); double n3_28421 = Jmax(2.0, Jround((w_28408 / 2.2)));
{ double e_28422 = 0.0;
for (; (e_28422 <= n3_28421); (e_28422 = (e_28422 + 1.0))) {
(void)({ const Value t50389 = l_28420; ({ const Value t50390[] = {listed({listed({Value((a2_28407 + ((w_28408 * e_28422) / n3_28421))), Value((-num(down5_28419)))}), listed({Value(({ double t50392 = (a2_28407 + ((w_28408 * e_28422) / n3_28421)); (t50392 + (0.05 * (num(({ const Value t50391[] = {Value(((u_28411 + 6.0) + e_28422))}; call(r4_28410, undefined, t50391, uint32_t(1)); })) - 0.5))); })), Value(up6_28409)})})}; invoke(t50389, NM(2), SITE(31778), t50390, uint32_t(1)); }); });
} }
(void)({ const Value t50393 = P15_28406; ({ const Value t50394[] = {l_28420, old3_28415, Value(Jmax(1.0, (0.16 * num(get(P15_28406, NM(302), SITE(31779))))))}; invoke(t50393, NM(210), SITE(31780), t50394, uint32_t(3)); }); });
if (((up6_28409 > 1.6) && less(get(P15_28406, NM(302), SITE(31781)), Value(2.0), 1))) {
(void)({ const Value t50395 = P15_28406; ({ const Value t50396[] = {listed({listed({listed({Value(a2_28407), Value((up6_28409 * 0.3))}), listed({Value((a2_28407 + (w_28408 / n3_28421))), Value((up6_28409 * 0.95))})}), listed({listed({Value((a2_28407 + w_28408)), Value((up6_28409 * 0.3))}), listed({Value(((a2_28407 + w_28408) - (w_28408 / n3_28421))), Value((up6_28409 * 0.95))})})}), old3_28415, Value(0.8)}; invoke(t50395, NM(210), SITE(31782), t50396, uint32_t(3)); }); });
}
(void)({ const Value t50397 = P15_28406; ({ const Value t50398[] = {Value((a2_28407 - 0.5)), Value((up6_28409 - 0.16)), Value((w_28408 + 1.0)), Value(0.26), old3_28415}; invoke(t50397, NM(488), SITE(31783), t50398, uint32_t(5)); }); });
(void)({ const Value t50399 = P15_28406; ({ const Value t50400[] = {add(Value(a2_28407), ({ const Value t50401 = get(o_28413, NM(1692), SITE(31784)); !t50401.none() ? t50401 : Value(1.6); })), Value((up6_28409 + 0.1)), Value((w_28408 - num(({ const Value t50402 = get(o_28413, NM(1692), SITE(31785)); !t50402.none() ? t50402 : Value(1.6); })))), Value(h4_28417), paint4_28418}; invoke(t50399, NM(488), SITE(31786), t50400, uint32_t(5)); }); });
if (less(get(P15_28406, NM(302), SITE(31787)), Value(3.0), 1)) {
{
Value b_28423 = Value(array());
{ double y_28424 = (up6_28409 + 0.5);
for (; (y_28424 < (up6_28409 + h4_28417)); (void)(y_28424 = (y_28424 + 0.42))) {
(void)({ const Value t50404 = b_28423; ({ const Value t50405[] = {listed({listed({Value((a2_28407 + 1.6)), Value(y_28424)}), listed({Value((a2_28407 + w_28408)), Value(y_28424)})})}; invoke(t50404, NM(2), SITE(31788), t50405, uint32_t(1)); }); });
} }
(void)({ const Value t50406 = P15_28406; ({ const Value t50407[] = {b_28423, ({ const Value t50408 = K2_28405; ({ const Value t50409[] = {G.BLACK12_3188, Value(0.15)}; invoke(t50408, NM(479), SITE(31789), t50409, uint32_t(2)); }); }), Value(0.6)}; invoke(t50406, NM(210), SITE(31790), t50407, uint32_t(3)); }); });
}
}
(void)({ const Value t50410 = P15_28406; ({ const Value t50411[] = {Value((a2_28407 + (w_28408 * 0.44))), Value((up6_28409 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50412[] = {K2_28405, ({ const Value t50413[] = {Value((u_28411 + 12.0))}; call(r4_28410, undefined, t50413, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t50412, uint32_t(3)); })}; invoke(t50410, NM(488), SITE(31791), t50411, uint32_t(5)); }); });
(void)({ const Value t50414 = P15_28406; ({ const Value t50415[] = {Value((a2_28407 + (w_28408 * 0.7))), Value((up6_28409 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50416[] = {K2_28405, ({ const Value t50417[] = {Value((u_28411 + 13.0))}; call(r4_28410, undefined, t50417, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t50416, uint32_t(3)); })}; invoke(t50414, NM(488), SITE(31792), t50415, uint32_t(5)); }); });
(void)({ const Value t50418 = P15_28406; ({ const Value t50419[] = {listed({listed({listed({Value((a2_28407 - 0.4)), Value((up6_28409 + 0.95))}), listed({Value((a2_28407 + 1.6)), Value((up6_28409 + 0.95))})}), listed({listed({Value((a2_28407 - 0.3)), Value(up6_28409)}), listed({Value((a2_28407 - 0.3)), Value((up6_28409 + h4_28417))})}), listed({listed({Value((a2_28407 + 0.6)), Value(up6_28409)}), listed({Value((a2_28407 + 0.6)), Value((up6_28409 + 0.95))})})}), old3_28415, Value(Jmax(0.8, (0.09 * num(get(P15_28406, NM(302), SITE(31793))))))}; invoke(t50418, NM(210), SITE(31794), t50419, uint32_t(3)); }); });
if (less(({ const Value t50420[] = {Value((u_28411 + 7.0))}; call(r4_28410, undefined, t50420, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50421 = P15_28406; ({ const Value t50422[] = {listed({listed({Value((a2_28407 - 0.9)), Value(((up6_28409 + h4_28417) - 0.1))}), listed({Value((a2_28407 - 0.1)), Value(((up6_28409 + h4_28417) + 1.5))}), listed({Value(((a2_28407 + w_28408) + 0.1)), Value(((up6_28409 + h4_28417) + 1.5))}), listed({Value(((a2_28407 + w_28408) + 0.9)), Value(((up6_28409 + h4_28417) - 0.1))})}), roof6_28416}; invoke(t50421, NM(487), SITE(31795), t50422, uint32_t(2)); }); });
} else {
(void)({ const Value t50423 = P15_28406; ({ const Value t50424[] = {listed({listed({Value((a2_28407 - 0.8)), Value(((up6_28409 + h4_28417) - 0.2))}), listed({Value((a2_28407 + (w_28408 / 2.0))), Value(((up6_28409 + h4_28417) + 1.9))}), listed({Value(((a2_28407 + w_28408) + 0.8)), Value(((up6_28409 + h4_28417) - 0.2))})}), roof6_28416}; invoke(t50423, NM(487), SITE(31796), t50424, uint32_t(2)); }); });
}
if (less(get(P15_28406, NM(302), SITE(31797)), Value(3.0), 1)) {
{
Value b_28425 = Value(array());
{ double e_28426 = 1.0;
for (; (e_28426 < 8.0); (e_28426 = (e_28426 + 1.0))) {
(void)({ const Value t50426 = b_28425; ({ const Value t50427[] = {listed({listed({({ const Value t50428[] = {Value((a2_28407 - 0.8)), Value(((a2_28407 + w_28408) + 0.8)), Value((e_28426 / 8.0))}; call(G.mix3_265, undefined, t50428, uint32_t(3)); }), Value((up6_28409 + h4_28417))}), listed({({ const Value t50429[] = {Value((a2_28407 - 0.1)), Value(((a2_28407 + w_28408) + 0.1)), Value((e_28426 / 8.0))}; call(G.mix3_265, undefined, t50429, uint32_t(3)); }), Value(((up6_28409 + h4_28417) + 1.3))})})}; invoke(t50426, NM(2), SITE(31798), t50427, uint32_t(1)); }); });
} }
if (less(({ const Value t50430[] = {Value((u_28411 + 7.0))}; call(r4_28410, undefined, t50430, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50431 = P15_28406; ({ const Value t50432[] = {b_28425, ({ const Value t50433 = K2_28405; ({ const Value t50434[] = {G.BLACK12_3188, Value(0.14)}; invoke(t50433, NM(479), SITE(31799), t50434, uint32_t(2)); }); }), Value(0.6)}; invoke(t50431, NM(210), SITE(31800), t50432, uint32_t(3)); }); });
}
}
}
if (((up6_28409 > 1.0) && !truthy(down5_28419))) {
{
(void)({ const Value t50435 = P15_28406; ({ const Value t50436[] = {listed({listed({listed({Value((a2_28407 - 0.4)), Value(0.0)}), listed({Value((a2_28407 + 0.5)), Value(up6_28409)})}), listed({listed({Value((a2_28407 + 0.1)), Value(0.0)}), listed({Value((a2_28407 + 1.0)), Value(up6_28409)})}), listed({listed({Value((a2_28407 - 0.15)), Value((up6_28409 * 0.3))}), listed({Value((a2_28407 + 0.35)), Value((up6_28409 * 0.3))})}), listed({listed({Value((a2_28407 + 0.15)), Value((up6_28409 * 0.62))}), listed({Value((a2_28407 + 0.68)), Value((up6_28409 * 0.62))})})}), old3_28415, Value(1.0)}; invoke(t50435, NM(210), SITE(31801), t50436, uint32_t(3)); }); });
}
}
return undefined;
}
// f3 103256
Value f3161(Value q2_28447, double d_28448, Value K2_28427) { Globals& G = *now_; if (missing(d_28448)) d_28448 = 0.3; 
return ({ const Value t50624 = K2_28427; ({ const Value t50625[] = {({ const Value t50626 = K2_28427; ({ const Value t50627[] = {({ const Value t50628 = get(K2_28427, NM(207), SITE(31908)); ({ const Value t50629[] = {q2_28447}; invoke(t50628, NM(193), SITE(31909), t50629, uint32_t(1)); }); }), G.BLACK12_3188, Value(d_28448)}; invoke(t50626, NM(480), SITE(31910), t50627, uint32_t(3)); }); })}; invoke(t50624, NM(479), SITE(31911), t50625, uint32_t(1)); }); });
}
// citystreet 104259
Value f3224(Value K2_29067) { Globals& G = *now_; 
const Value t51946 = K2_29067; needObject(t51946); Value world_29068 = get(t51946, NM(515), SITE(32594)); Value right2_29069 = get(t51946, NM(526), SITE(32595)); Value box11_29070 = get(t51946, NM(488), SITE(32596)); Value PX_29071 = get(t51946, NM(523), SITE(32597)); Value PY_29072 = get(t51946, NM(524), SITE(32598)); Value f3_29073 = get(t51946, NM(116), SITE(32599)); Value dz_29074 = get(t51946, NM(517), SITE(32600)); Value s2_29075 = get(t51946, NM(103), SITE(32601)); Value around2_29076 = get(t51946, NM(450), SITE(32602)); Value clearOf_29077 = get(t51946, NM(530), SITE(32603)); Value c2_29078 = get(t51946, NM(186), SITE(32604)); double z_29079 = 62.0; double m3_29080 = (num(f3_29073) / num(add(Value(z_29079), dz_29074))); double G23_29081 = 24.0; double a2_29082 = (std::floor(((num(s2_29075) - ((({ Value t51948 = ({ const Value t51947[] = {s2_29075, Value(z_29079)}; call(PX_29071, undefined, t51947, uint32_t(2)); }); (num(t51948) - num(get(box11_29070, NM(7), SITE(32605)))); }) + 40.0) / m3_29080)) / G23_29081)) - 1.0); double b_29083 = std::ceil((num(add(s2_29075, Value((((num(right2_29069) - num(({ const Value t51949[] = {s2_29075, Value(z_29079)}; call(PX_29071, undefined, t51949, uint32_t(2)); }))) + 40.0) / m3_29080)))) / G23_29081)); Value mat5_29084 = ({ const Value t51950[] = {K2_29067}; call(G.near6_3193, undefined, t51950, uint32_t(1)); }); Value ink2_29085 = ({ const Value t51951 = K2_29067; ({ const Value t51952[] = {get(K2_29067, NM(49), SITE(32606)), Value(0.6)}; invoke(t51951, NM(479), SITE(32607), t51952, uint32_t(2)); }); }); Value wide4_29086 = made(SHAPE(534), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51953 = 0.9; set(c2_29078, NM(290), Value(t51953), SITE(32608)); t51953; });
{ Box* i_29088 = box(Value(a2_29082));
for (bool t51954 = false;; t51954 = true) { if (t51954) { i_29088 = box(i_29088->v); (i_29088->v = Value((num(i_29088->v) + 1.0)));
 } if (!less(i_29088->v, Value(b_29083), 2)) break;
{
double X_29089 = (num(i_29088->v) * G23_29081); Value r4_29090 = Value(function(w3225, "r4", 1, {world_29068, Value(reinterpret_cast<uint64_t>(i_29088), 0)}, 2)); Value t2_29091 = ({ const Value t51955[] = {K2_29067, Value(X_29089), Value((X_29089 + 18.0))}; call(G.homeAt_996, undefined, t51955, uint32_t(3)); });
if (truthy(({ const bool t51959 = ((!truthy(t2_29091) || less(f3225(Value(0.0), world_29068, i_29088), Value(0.97), 1)) || !truthy(({ const Value t51956[] = {Value((X_29089 + 11.0)), Value(27.0)}; call(clearOf_29077, undefined, t51956, uint32_t(2)); }))); t51959 ? Value(t51959) : ({ const Value t51957 = around2_29076; ({ const Value t51958[] = {Value(function(w3226, "", 1, {Value(X_29089), wide4_29086}, 2))}; invoke(t51957, NM(73), SITE(32609), t51958, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29092 = ({ const Value t51960[] = {Value(X_29089), Value(z_29079)}; call(PX_29071, undefined, t51960, uint32_t(2)); }); Value y_29093 = add(({ const Value t51961[] = {({ const Value t51962 = world_29068; ({ const Value t51963[] = {Value((X_29089 + 11.0))}; invoke(t51962, NM(42), SITE(32610), t51963, uint32_t(1)); }); }), Value(z_29079)}; call(PY_29072, undefined, t51961, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51964[] = {K2_29067, glue({TX(2212), i_29088->v}), x_29092, y_29093, Value(m3_29080), listed({Value((-6.0)), Value(130.0), Value((G23_29081 + 22.0)), Value(2.0)}), Value(function(w3227, "", 2, {r4_29090, Value(reinterpret_cast<uint64_t>(i_29088), 0), Value(G23_29081), Value(X_29089)}, 2)), Value(function(w3228, "", 1, {x_29092, y_29093, Value(m3_29080), ink2_29085}, 2))}; call(G.kept8_2632, undefined, t51964, uint32_t(8)); });
}
} }
Value t_29087 = ({ const Value t51965 = around2_29076; ({ const Value t51966[] = {Value(function(w3229, "", 1, {s2_29075}, 2))}; invoke(t51965, NM(208), SITE(32611), t51966, uint32_t(1)); }); });
if (truthy(t_29087)) {
(void)f3218(K2_29067, t_29087);
}
return undefined;
}
// ring7 105464
Value f3233(double k_29123, Value c2_29101, Value world_29107, Value cx_29114, Value a2_29115, Value zc_29117, Value b_29116, Value PX_29105, Value PY_29106, Value H7_29109) { Globals& G = *now_; 
(void)({ const Value t52038 = c2_29101; invoke(t52038, NM(119), SITE(32676), nullptr, uint32_t(0)); });
{ double e_29124 = 0.0;
for (; (e_29124 <= 72.0); (e_29124 = (e_29124 + 1.0))) {
{
double g2_29125 = ({ double t52040 = (e_29124 / 72.0); (t52040 * G.TAU43_3306); }); double q2_29126 = (k_29123 * (1.0 + (0.12 * num(({ const Value t52041[] = {get(world_29107, NM(516), SITE(32677)), Value((2514.0 + double(i32(num(cx_29114)) | i32(0.0)))), Value((((std::cos(g2_29125) * 1.6) + 7.0) + std::sin(g2_29125)))}; call(G.noise_269, undefined, t52041, uint32_t(3)); }))))); const Value t52043 = listOf(({ Value t52042 = add(cx_29114, Value(((num(a2_29115) * q2_29126) * std::cos(g2_29125)))); f3232(t52042, add(zc_29117, Value(((num(b_29116) * Jmin(1.1, q2_29126)) * std::sin(g2_29125)))), PX_29105, PY_29106, H7_29109); })); Value x_29127 = element(t52043, 0.0); Value y_29128 = element(t52043, 1.0);
(void)({ const Value t52044 = c2_29101; const Value t52045 = element(t52044, (truthy(e_29124) ? TX(257) : TX(258))); ({ const Value t52046[] = {x_29127, y_29128}; call(t52045, t52044, t52046, uint32_t(2)); }); });
}
} }
(void)({ const Value t52047 = c2_29101; invoke(t52047, NM(277), SITE(32678), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 105583
Value f3243(Value v_29233, Value mixc18_29202, Value tone3_29204, Value z_29193, Value L5_29203) { 
return ({ const Value t52206[] = {({ const Value t52207[] = {z_29193, ({ const Value t52208 = L5_29203; ({ const Value t52209[] = {v_29233}; invoke(t52208, NM(193), SITE(32772), t52209, uint32_t(1)); }); })}; call(tone3_29204, undefined, t52207, uint32_t(2)); }), get(L5_29203, NM(104), SITE(32773)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29203, NM(502), SITE(32774)))))))}; call(mixc18_29202, undefined, t52206, uint32_t(3)); });
}
// function 105686
Value w3252(const Call& c) { (void)c;   const Value r4_29316 = c.fn->held_()[0]; Box* e_29319 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29310 = c.fn->held_()[2]; const Value n3_29311 = c.fn->held_()[3];  Value a2_29321 = c[0]; 
return f3251(add(a2_29321, Value((num(e_29319->v) * 9.0))), i_29310, n3_29311);
}
// rails 117785
Value f3520(Value K2_31454, Value Q6_31455, double z_31456, Value U2_31457) { 
if (truthy(get(K2_31454, NM(1728), SITE(35703)))) {
{
(void)({ const Value t57191 = K2_31454; ({ const Value t57192[] = {TX(2190), made(SHAPE(561), {Value(z_31456)})}; invoke(t57191, NM(1728), SITE(35704), t57192, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31456), Value(function(w3521, "", 0, {K2_31454, Value(z_31456), Q6_31455, U2_31457}, 2))})});
}
// function 117790
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31454 = c.fn->held_()[0]; const double z_31456 = num(c.fn->held_()[1]); const Value Q6_31455 = c.fn->held_()[2]; const Value U2_31457 = c.fn->held_()[3];   
const Value t57193 = K2_31454; needObject(t57193); Value c2_31458 = get(t57193, NM(186), SITE(35705)); const Value t57195 = listOf(({ const Value t57194[] = {K2_31454, Value(z_31456), Value(3.0)}; call(G.span3_3703, undefined, t57194, uint32_t(3)); })); Value x02_31459 = element(t57195, 0.0); Value x12_31460 = element(t57195, 1.0); double a2_31461 = Jmax(num(x02_31459), num(({ const Value t57196 = Q6_31455; ({ const Value t57197[] = {Value(z_31456)}; invoke(t57196, NM(60), SITE(35706), t57197, uint32_t(1)); }); }))); double b_31462 = Jmin(num(x12_31460), num(({ const Value t57198 = Q6_31455; ({ const Value t57199[] = {Value(z_31456)}; invoke(t57198, NM(129), SITE(35707), t57199, uint32_t(1)); }); })));
if ((b_31462 <= a2_31461)) {
return undefined;
}
(void)({ const Value t57200 = c2_31458; invoke(t57200, NM(119), SITE(35708), nullptr, uint32_t(0)); });
{ double X_31463 = (std::ceil((a2_31461 / 2.4)) * 2.4);
for (; (X_31463 < b_31462); (void)(X_31463 = (X_31463 + 2.4))) {
{
(void)({ const Value t57202 = c2_31458; ({ const Value t57203[] = {({ const Value t57204 = K2_31454; ({ const Value t57205[] = {Value(X_31463), Value(z_31456)}; invoke(t57204, NM(523), SITE(35709), t57205, uint32_t(2)); }); }), ({ const Value t57206 = K2_31454; ({ const Value t57207[] = {add(({ const Value t57208 = Q6_31455; ({ const Value t57209[] = {Value(X_31463)}; invoke(t57208, NM(611), SITE(35710), t57209, uint32_t(1)); }); }), Value(0.3)), Value(z_31456)}; invoke(t57206, NM(524), SITE(35711), t57207, uint32_t(2)); }); })}; invoke(t57202, NM(326), SITE(35712), t57203, uint32_t(2)); }); });
(void)({ const Value t57210 = c2_31458; ({ const Value t57211[] = {({ const Value t57212 = K2_31454; ({ const Value t57213[] = {Value(X_31463), Value(z_31456)}; invoke(t57212, NM(523), SITE(35713), t57213, uint32_t(2)); }); }), ({ const Value t57214 = K2_31454; ({ const Value t57215[] = {add(({ const Value t57216 = Q6_31455; ({ const Value t57217[] = {Value(X_31463)}; invoke(t57216, NM(611), SITE(35714), t57217, uint32_t(1)); }); }), Value(1.4)), Value(z_31456)}; invoke(t57214, NM(524), SITE(35715), t57215, uint32_t(2)); }); })}; invoke(t57210, NM(276), SITE(35716), t57211, uint32_t(2)); }); });
}
} }
for (Walk t57218(listed({Value(0.85), Value(1.4)})); t57218.next();) { Value h4_31464 = t57218.now();
{
(void)({ const Value t57219 = c2_31458; ({ const Value t57220[] = {({ const Value t57221 = K2_31454; ({ const Value t57222[] = {Value(a2_31461), Value(z_31456)}; invoke(t57221, NM(523), SITE(35717), t57222, uint32_t(2)); }); }), ({ const Value t57223 = K2_31454; ({ const Value t57224[] = {add(({ const Value t57225 = Q6_31455; ({ const Value t57226[] = {Value(a2_31461)}; invoke(t57225, NM(611), SITE(35718), t57226, uint32_t(1)); }); }), h4_31464), Value(z_31456)}; invoke(t57223, NM(524), SITE(35719), t57224, uint32_t(2)); }); })}; invoke(t57219, NM(326), SITE(35720), t57220, uint32_t(2)); }); });
{ double X_31465 = (std::ceil((a2_31461 / 12.0)) * 12.0);
for (; (X_31465 < b_31462); (void)(X_31465 = (X_31465 + 12.0))) {
(void)({ const Value t57228 = c2_31458; ({ const Value t57229[] = {({ const Value t57230 = K2_31454; ({ const Value t57231[] = {Value(X_31465), Value(z_31456)}; invoke(t57230, NM(523), SITE(35721), t57231, uint32_t(2)); }); }), ({ const Value t57232 = K2_31454; ({ const Value t57233[] = {add(({ const Value t57234 = Q6_31455; ({ const Value t57235[] = {Value(X_31465)}; invoke(t57234, NM(611), SITE(35722), t57235, uint32_t(1)); }); }), h4_31464), Value(z_31456)}; invoke(t57232, NM(524), SITE(35723), t57233, uint32_t(2)); }); })}; invoke(t57228, NM(276), SITE(35724), t57229, uint32_t(2)); }); });
} }
(void)({ const Value t57236 = c2_31458; ({ const Value t57237[] = {({ const Value t57238 = K2_31454; ({ const Value t57239[] = {Value(b_31462), Value(z_31456)}; invoke(t57238, NM(523), SITE(35725), t57239, uint32_t(2)); }); }), ({ const Value t57240 = K2_31454; ({ const Value t57241[] = {add(({ const Value t57242 = Q6_31455; ({ const Value t57243[] = {Value(b_31462)}; invoke(t57242, NM(611), SITE(35726), t57243, uint32_t(1)); }); }), h4_31464), Value(z_31456)}; invoke(t57240, NM(524), SITE(35727), t57241, uint32_t(2)); }); })}; invoke(t57236, NM(276), SITE(35728), t57237, uint32_t(2)); }); });
}
}
(void)({ const Value t57248 = ({ const Value t57244 = K2_31454; ({ const Value t57245[] = {({ const Value t57246 = U2_31457; ({ const Value t57247[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57246, NM(887), SITE(35729), t57247, uint32_t(1)); }); }), Value(0.85)}; invoke(t57244, NM(479), SITE(35730), t57245, uint32_t(2)); }); }); set(c2_31458, NM(289), t57248, SITE(35731)); t57248; });
(void)({ const double t57249 = 1.0; set(c2_31458, NM(290), Value(t57249), SITE(35732)); t57249; });
(void)({ const Value t57250 = c2_31458; invoke(t57250, NM(291), SITE(35733), nullptr, uint32_t(0)); });
return undefined;
}
// r4 118139
Value f3554(double n3_31671, Value Q6_31659, double z_31660, Box* i_31665) { Globals& G = *now_; 
return ({ const Value t57790[] = {get(Q6_31659, NM(516), SITE(36007)), Value((7600.0 + n3_31671)), Value(double(i32(z_31660) | i32(0.0))), i_31665->v}; call(G.hash_268, undefined, t57790, uint32_t(4)); });
}
// r4 118182
Value f3559(double n3_31721, Value Q6_31705, Value z_31706, Box* i_31712) { Globals& G = *now_; 
return ({ const Value t57930[] = {get(Q6_31705, NM(516), SITE(36082)), Value((7620.0 + n3_31721)), Value(double(i32(num(z_31706)) | i32(0.0))), i_31712->v}; call(G.hash_268, undefined, t57930, uint32_t(4)); });
}
// function 118424
Value w3581(const Call& c) { (void)c;   const Value PX_31873 = c.fn->held_()[0]; const double TZ2_31881 = num(c.fn->held_()[1]); const Value PY_31874 = c.fn->held_()[2];  const Value t58400 = listOf(c[0]); Value X_31895 = element(t58400, 0.0); Value H7_31896 = element(t58400, 1.0); 
return listed({({ const Value t58401[] = {X_31895, Value(TZ2_31881)}; call(PX_31873, undefined, t58401, uint32_t(2)); }), ({ const Value t58402[] = {H7_31896, Value(TZ2_31881)}; call(PY_31874, undefined, t58402, uint32_t(2)); })});
}
// front7 118583
bool f3594(Value p_31999, Value K2_31970, double Zc_31981, Value G23_31980) { 
return (({ double t58751 = ({ double t58748 = ({ Value t58746 = element(p_31999, 3.0); (num(t58746) * ({ Value t58745 = get(K2_31970, NM(103), SITE(36614)); (num(t58745) - num(element(p_31999, 0.0))); })); }); (t58748 + ({ Value t58747 = element(p_31999, 4.0); (num(t58747) * (Zc_31981 - num(element(p_31999, 1.0)))); })); }); (t58751 + ({ Value t58750 = element(p_31999, 5.0); (num(t58750) * ({ double t58749 = (num(get(K2_31970, NM(868), SITE(36615))) - num(G23_31980)); (t58749 - num(element(p_31999, 2.0))); })); })); }) > 0.0);
}
// G23 119450
Value f3659(Value X_32461, Value world_32453) { 
return ({ const Value t59551 = world_32453; ({ const Value t59552[] = {X_32461}; invoke(t59551, NM(42), SITE(37155), t59552, uint32_t(1)); }); });
}
// r4 121010
Value f3729(double n3_33040, Value world_33024, Box* e_33030, Box* i_33036) { Globals& G = *now_; 
return ({ const Value t60818[] = {get(world_33024, NM(516), SITE(37896)), add(add(Value(3400.0), e_33030->v), Value((n3_33040 * 9.0))), i_33036->v}; call(G.hash_268, undefined, t60818, uint32_t(3)); });
}
// function 124002
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34338 = c.fn->held_()[0]; const Value P15_34339 = c.fn->held_()[1]; const Value G23_34342 = c.fn->held_()[2]; const double n3_34345 = num(c.fn->held_()[3]); const Value X_34343 = c.fn->held_()[4]; const Value r4_34340 = c.fn->held_()[5];   
return ({ const Value t63852[] = {K2_34338, P15_34339, Value((num(G23_34342) * 0.5)), Value((num(G23_34342) * 0.46)), Value((n3_34345 + 1.0)), X_34343, Value((6.0 + double(i32((num(({ const Value t63853[] = {Value(4.0)}; call(r4_34340, undefined, t63853, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4006, undefined, t63852, uint32_t(7)); });
}
// function 124067
Value w3919(const Call& c) { (void)c;   const Value c2_34385 = c.fn->held_()[0];  Value v_34420 = c[0]; Value e_34421 = c[1]; 
return ({ const Value t64015 = c2_34385; const Value t64016 = element(t64015, (truthy(e_34421) ? TX(257) : TX(258))); ({ const Value t64017[] = {element(v_34420, 0.0), element(v_34420, 1.0)}; call(t64016, t64015, t64017, uint32_t(2)); }); });
}
// wetlight 124116
Value f3922(Value K2_34447) { Globals& G = *now_; 
Value l_34448 = get(K2_34447, NM(1772), SITE(39622)); const Value t64046 = K2_34447; needObject(t64046); Value c2_34449 = get(t64046, NM(186), SITE(39623)); Value L5_34450 = get(t64046, NM(207), SITE(39624)); Value PX_34451 = get(t64046, NM(523), SITE(39625)); Value PY_34452 = get(t64046, NM(524), SITE(39626)); Value world_34453 = get(t64046, NM(515), SITE(39627)); Value f3_34454 = get(t64046, NM(116), SITE(39628)); Value dz_34455 = get(t64046, NM(517), SITE(39629));
if ((!truthy(l_34448) || less(({ const Value t64047[] = {K2_34447}; call(G.eve3_3926, undefined, t64047, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34456 = ({ const Value t64048[] = {Value((num(get(get(K2_34447, NM(504), SITE(39630)), NM(729), SITE(39631))) * 1.3))}; call(G.clamp4_264, undefined, t64048, uint32_t(1)); }); Value sm_34457 = ({ const Value t64049[] = {get(K2_34447, NM(618), SITE(39632)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t64049, uint32_t(3)); });
(void)({ const Value t64050 = c2_34449; invoke(t64050, NM(35), SITE(39633), nullptr, uint32_t(0)); });
(void)({ const Value t64051 = TX(750); set(c2_34449, NM(468), t64051, SITE(39634)); t64051; });
Value seen4_34459 = ({ const Value t64054 = ({ const Value t64052 = l_34448; ({ const Value t64053[] = {Value(function(w3924, "", 1, {PX_34451, K2_34447}, 2))}; invoke(t64052, NM(70), SITE(39635), t64053, uint32_t(1)); }); }); ({ const Value t64055[] = {Value(0.0), Value(26.0)}; invoke(t64054, NM(74), SITE(39636), t64055, uint32_t(2)); }); });
for (Walk t64056(seen4_34459); t64056.next();) { const Value t64057 = listOf(t64056.now()); Value X_34463 = element(t64057, 0.0); Value q2_34464 = element(t64057, 1.0); Value k_34465 = element(t64057, 2.0);
{
double z_34466 = 40.5; double m3_34467 = (num(f3_34454) / num(add(Value(z_34466), dz_34455))); Value x_34468 = ({ const Value t64058[] = {X_34463, Value(z_34466)}; call(PX_34451, undefined, t64058, uint32_t(2)); }); Value y_34469 = ({ const Value t64059[] = {f3923(X_34463, world_34453), Value(z_34466)}; call(PY_34452, undefined, t64059, uint32_t(2)); }); double R6_34470 = (5.4 * m3_34467);
(void)({ const Value t64060 = c2_34449; invoke(t64060, NM(35), SITE(39637), nullptr, uint32_t(0)); });
(void)({ const Value t64061 = c2_34449; ({ const Value t64062[] = {x_34468, y_34469}; invoke(t64061, NM(187), SITE(39638), t64062, uint32_t(2)); }); });
(void)({ const Value t64063 = c2_34449; ({ const Value t64064[] = {Value((1.0 + (0.5 * num(sm_34457)))), Value(0.2)}; invoke(t64063, NM(188), SITE(39639), t64064, uint32_t(2)); }); });
(void)({ const Value t64065[] = {K2_34447, Value(0.0), Value(0.0), Value(R6_34470), q2_34464, Value(({ double t64067 = (0.3 * num(k_34465)); (t64067 * num(({ const Value t64066[] = {K2_34447}; call(G.eve3_3926, undefined, t64066, uint32_t(1)); }))); }))}; call(G.glow3_3197, undefined, t64065, uint32_t(6)); });
(void)({ const Value t64068 = c2_34449; invoke(t64068, NM(40), SITE(39640), nullptr, uint32_t(0)); });
if (less(wet7_34456, Value(0.08), 1)) {
{
Value y02_34471 = ({ const Value t64069[] = {f3923(X_34463, world_34453), Value(45.0)}; call(PY_34452, undefined, t64069, uint32_t(2)); }); Value y12_34472 = ({ const Value t64070[] = {f3923(X_34463, world_34453), Value(27.6)}; call(PY_34452, undefined, t64070, uint32_t(2)); }); double w_34473 = ({ double t64071 = ((1.5 * m3_34467) * (1.0 + (0.4 * num(sm_34457)))); (t64071 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34447, NM(507), SITE(39641))) * 1.3)), X_34463)))))); }); Value xx_34474 = ({ const Value t64072[] = {X_34463, Value(34.0)}; call(PX_34451, undefined, t64072, uint32_t(2)); }); Value g_34475 = ({ const Value t64073 = c2_34449; ({ const Value t64074[] = {Value(0.0), y02_34471, Value(0.0), y12_34472}; invoke(t64073, NM(301), SITE(39642), t64074, uint32_t(4)); }); }); double a2_34476 = ({ double t64076 = ((0.5 * num(k_34465)) * num(wet7_34456)); (t64076 * num(({ const Value t64075[] = {K2_34447}; call(G.eve3_3926, undefined, t64075, uint32_t(1)); }))); });
(void)({ const Value t64077 = g_34475; ({ const Value t64078[] = {Value(0.0), ({ const Value t64079 = K2_34447; ({ const Value t64080[] = {q2_34464, Value(a2_34476)}; invoke(t64079, NM(479), SITE(39643), t64080, uint32_t(2)); }); })}; invoke(t64077, NM(45), SITE(39644), t64078, uint32_t(2)); }); });
(void)({ const Value t64081 = g_34475; ({ const Value t64082[] = {Value(0.5), ({ const Value t64083 = K2_34447; ({ const Value t64084[] = {q2_34464, Value((a2_34476 * 0.55))}; invoke(t64083, NM(479), SITE(39645), t64084, uint32_t(2)); }); })}; invoke(t64081, NM(45), SITE(39646), t64082, uint32_t(2)); }); });
(void)({ const Value t64085 = g_34475; ({ const Value t64086[] = {Value(1.0), ({ const Value t64087 = K2_34447; ({ const Value t64088[] = {q2_34464, Value(0.0)}; invoke(t64087, NM(479), SITE(39647), t64088, uint32_t(2)); }); })}; invoke(t64085, NM(45), SITE(39648), t64086, uint32_t(2)); }); });
(void)({ const Value t64089 = g_34475; set(c2_34449, NM(27), t64089, SITE(39649)); t64089; });
(void)({ const Value t64090 = c2_34449; invoke(t64090, NM(119), SITE(39650), nullptr, uint32_t(0)); });
(void)({ const Value t64091 = c2_34449; ({ const Value t64092[] = {Value((num(xx_34474) - (w_34473 * 0.5))), y02_34471}; invoke(t64091, NM(326), SITE(39651), t64092, uint32_t(2)); }); });
double n3_34477 = 7.0;
{ double e_34478 = 1.0;
for (; (e_34478 <= n3_34477); (e_34478 = (e_34478 + 1.0))) {
(void)({ const Value t64094 = c2_34449; ({ const Value t64095[] = {add(xx_34474, Value((w_34473 * (0.5 + (0.22 * std::sin(num(({ Value t64096 = add(Value((e_34478 * 2.3)), X_34463); add(t64096, Value((num(get(K2_34447, NM(507), SITE(39652))) * 0.9))); })))))))), ({ const Value t64097[] = {y02_34471, y12_34472, Value((e_34478 / n3_34477))}; call(G.mix3_265, undefined, t64097, uint32_t(3)); })}; invoke(t64094, NM(276), SITE(39653), t64095, uint32_t(2)); }); });
} }
{ double e_34479 = n3_34477;
for (; (e_34479 >= 0.0); (e_34479 = (e_34479 - 1.0))) {
(void)({ const Value t64099 = c2_34449; ({ const Value t64100[] = {Value((num(xx_34474) - (w_34473 * (0.5 + (0.22 * std::sin(({ double t64102 = ({ double t64101 = (e_34479 * 1.9); (t64101 + (num(X_34463) * 2.0)); }); (t64102 + (num(get(K2_34447, NM(507), SITE(39654))) * 0.8)); }))))))), ({ const Value t64103[] = {y02_34471, y12_34472, Value((e_34479 / n3_34477))}; call(G.mix3_265, undefined, t64103, uint32_t(3)); })}; invoke(t64099, NM(276), SITE(39655), t64100, uint32_t(2)); }); });
} }
(void)({ const Value t64104 = c2_34449; invoke(t64104, NM(277), SITE(39656), nullptr, uint32_t(0)); });
(void)({ const Value t64105 = c2_34449; invoke(t64105, NM(204), SITE(39657), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64106 = c2_34449; invoke(t64106, NM(40), SITE(39658), nullptr, uint32_t(0)); });
return undefined;
}
// school2 124864
Value f3984(Value K2_34882, Value i_34883, Value T6_34884) { Globals& G = *now_; 
Value P15_34885 = ({ const Value t65279[] = {K2_34882, T6_34884}; call(G.at10_4034, undefined, t65279, uint32_t(2)); }); Value f3_34886 = ({ const Value t65280[] = {K2_34882}; call(G.near6_3193, undefined, t65280, uint32_t(1)); }); const Value t65281 = K2_34882; needObject(t65281); Value L5_34887 = get(t65281, NM(207), SITE(40174)); Value s2_34888 = get(i_34883, NM(516), SITE(40175));
(void)({ const Value t65282 = P15_34885; ({ const Value t65283[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65284[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34886, undefined, t65284, uint32_t(1)); })}; invoke(t65282, NM(488), SITE(40176), t65283, uint32_t(5)); }); });
(void)({ const Value t65285[] = {K2_34882, P15_34885, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34888, made(SHAPE(616), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3933, undefined, t65285, uint32_t(10)); });
for (Walk t65286(listed({Value(3.7), Value(7.4), Value(11.1)})); t65286.next();) { Value y_34890 = t65286.now();
(void)({ const Value t65287 = P15_34885; ({ const Value t65288[] = {Value((-26.2)), y_34890, Value(40.4), Value(0.3), ({ const Value t65289[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34886, undefined, t65289, uint32_t(1)); }), Value(false)}; invoke(t65287, NM(488), SITE(40177), t65288, uint32_t(6)); }); });
}
(void)({ const Value t65290 = P15_34885; ({ const Value t65291[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65292[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34886, undefined, t65292, uint32_t(1)); })}; invoke(t65290, NM(488), SITE(40178), t65291, uint32_t(5)); }); });
(void)({ const Value t65293 = P15_34885; ({ const Value t65294[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65295 = K2_34882; ({ const Value t65296[] = {({ const Value t65297 = K2_34882; ({ const Value t65298[] = {({ const Value t65299 = L5_34887; ({ const Value t65300[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65299, NM(193), SITE(40179), t65300, uint32_t(1)); }); }), G.WHITE25_3906, Value(0.3)}; invoke(t65297, NM(480), SITE(40180), t65298, uint32_t(3)); }); })}; invoke(t65295, NM(479), SITE(40181), t65296, uint32_t(1)); }); })}; invoke(t65293, NM(349), SITE(40182), t65294, uint32_t(4)); }); });
Value h4_34889 = ({ const Value t65301[] = {K2_34882}; call(G.hourOf_3915, undefined, t65301, uint32_t(1)); });
(void)({ const Value t65302 = P15_34885; ({ const Value t65303[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65304 = (num(h4_34889) / 12.0); (t65304 * G.TAU54_3905); })) * 0.5))), Value((12.8 + (std::cos(({ double t65305 = (num(h4_34889) / 12.0); (t65305 * G.TAU54_3905); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65306 = Jmod(num(h4_34889), 1.0); (t65306 * G.TAU54_3905); })) * 0.8))), Value((12.8 + (std::cos(({ double t65307 = Jmod(num(h4_34889), 1.0); (t65307 * G.TAU54_3905); })) * 0.8)))})})}), ({ const Value t65308[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34886, undefined, t65308, uint32_t(1)); }), Value(1.2)}; invoke(t65302, NM(210), SITE(40183), t65303, uint32_t(3)); }); });
(void)({ const Value t65309 = P15_34885; ({ const Value t65310[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65311[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34886, undefined, t65311, uint32_t(1)); })}; invoke(t65309, NM(722), SITE(40184), t65310, uint32_t(2)); }); });
(void)({ const Value t65312 = P15_34885; ({ const Value t65313[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65314[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34886, undefined, t65314, uint32_t(1)); })}; invoke(t65312, NM(488), SITE(40185), t65313, uint32_t(5)); }); });
(void)({ const Value t65315[] = {K2_34882, P15_34885, listed({listed({Value((-31.0)), Value(7.0), TX(1822)}), listed({Value((-27.0)), Value(6.4), TX(1822)}), listed({Value((-20.0)), Value(6.8), TX(1822)}), listed({Value((-13.0)), Value(6.2), TX(1822)}), listed({Value(2.0), Value(6.6), TX(1822)}), listed({Value(9.0), Value(6.4), TX(1822)})}), s2_34888}; call(G.trees_4039, undefined, t65315, uint32_t(4)); });
(void)({ const Value t65316 = P15_34885; ({ const Value t65317[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65318[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34886, undefined, t65318, uint32_t(1)); })}; invoke(t65316, NM(488), SITE(40186), t65317, uint32_t(5)); }); });
if (((less(h4_34889, Value(8.0), 1) && less(h4_34889, Value(16.5), 0)) && less(get(get(K2_34882, NM(504), SITE(40187)), NM(542), SITE(40188)), Value(0.1), 0))) {
(void)({ const Value t65319[] = {K2_34882, add(get(i_34883, NM(103), SITE(40189)), Value(8.0)), Value((num(get(i_34883, NM(522), SITE(40190))) - 3.0)), Value(6.0), s2_34888, Value(20.0), made(SHAPE(646), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34888)) & i32(1.0))) ? TX(2521) : TX(1455)), TX(2522), TX(2523)})}; call(G.crowd3_4036, undefined, t65319, uint32_t(7)); });
}
return undefined;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1], c[2])); }
// at19 129622
Value f4087(Value a2_35794, double b_35795, Value y_35796, Value q2_35762, Value v_35773, Value side8_35751, Box* y02_35775, Value out10_35737) { 
return listed({({ Value t67253 = ({ Value t67252 = get(q2_35762, NM(7), SITE(41269)); add(t67252, Value(({ Value t67251 = get(q2_35762, NM(186), SITE(41270)); (num(t67251) * num(add(v_35773, Value((num(side8_35751) * b_35795))))); }))); }); add(t67253, Value((num(get(q2_35762, NM(126), SITE(41271))) * num(a2_35794)))); }), add(Value(({ Value t67254 = y02_35775->v; (num(t67254) - num(get(out10_35737, NM(8), SITE(41272)))); })), y_35796), Value(({ Value t67257 = ({ Value t67256 = get(q2_35762, NM(522), SITE(41273)); add(t67256, Value(({ Value t67255 = get(q2_35762, NM(126), SITE(41274)); (num(t67255) * num(add(v_35773, Value((num(side8_35751) * b_35795))))); }))); }); (num(t67257) - (num(get(q2_35762, NM(186), SITE(41275))) * num(a2_35794))); }))});
}
// box11 129764
Value f4105(double x02_35945, Value x12_35946, double y02_35947, double y12_35948, Value t_35949, Value col_35950, double k_35951, Value F6_35915, Value s2_35918, Value R6_35916, Value H7_35925, Value out10_35920, Value L5_35914) { Globals& G = *now_; if (missing(k_35951)) k_35951 = 1.0; 
Value a2_35952 = ({ const Value t67460[] = {Value((num(s2_35918) - (num(t_35949) / 2.0)))}; call(F6_35915, undefined, t67460, uint32_t(1)); }); Value c2_35953 = ({ const Value t67461[] = {add(s2_35918, Value((num(t_35949) / 2.0)))}; call(F6_35915, undefined, t67461, uint32_t(1)); }); Value a22_35954 = ({ const Value t67462[] = {Value((num(s2_35918) - ((num(t_35949) / 2.0) * k_35951)))}; call(F6_35915, undefined, t67462, uint32_t(1)); }); Value c22_35955 = ({ const Value t67463[] = {add(s2_35918, Value(((num(t_35949) / 2.0) * k_35951)))}; call(F6_35915, undefined, t67463, uint32_t(1)); }); double m3_35956 = (num(add(Value(x02_35945), x12_35946)) / 2.0); double u0_35957 = (m3_35956 + ((x02_35945 - m3_35956) * k_35951)); double u1_35958 = (m3_35956 + ((num(x12_35946) - m3_35956) * k_35951));
(void)({ Value t67465 = f4106(a22_35954, Value(u0_35957), y02_35947, R6_35916, H7_35925, out10_35920); Value t67466 = f4106(a22_35954, Value(u1_35958), y02_35947, R6_35916, H7_35925, out10_35920); Value t67467 = f4106(a2_35952, x12_35946, y12_35948, R6_35916, H7_35925, out10_35920); Value t67468 = f4106(a2_35952, Value(x02_35945), y12_35948, R6_35916, H7_35925, out10_35920); f4104(t67465, t67466, t67467, t67468, ({ const Value t67464[] = {col_35950, Value(0.86)}; call(G.dim5_4206, undefined, t67464, uint32_t(2)); }), L5_35914); });
(void)({ Value t67470 = f4106(c22_35955, Value(u1_35958), y02_35947, R6_35916, H7_35925, out10_35920); Value t67471 = f4106(c22_35955, Value(u0_35957), y02_35947, R6_35916, H7_35925, out10_35920); Value t67472 = f4106(c2_35953, Value(x02_35945), y12_35948, R6_35916, H7_35925, out10_35920); Value t67473 = f4106(c2_35953, x12_35946, y12_35948, R6_35916, H7_35925, out10_35920); f4104(t67470, t67471, t67472, t67473, ({ const Value t67469[] = {col_35950, Value(0.86)}; call(G.dim5_4206, undefined, t67469, uint32_t(2)); }), L5_35914); });
(void)({ Value t67475 = f4106(c22_35955, Value(u0_35957), y02_35947, R6_35916, H7_35925, out10_35920); Value t67476 = f4106(a22_35954, Value(u0_35957), y02_35947, R6_35916, H7_35925, out10_35920); Value t67477 = f4106(a2_35952, Value(x02_35945), y12_35948, R6_35916, H7_35925, out10_35920); Value t67478 = f4106(c2_35953, Value(x02_35945), y12_35948, R6_35916, H7_35925, out10_35920); f4104(t67475, t67476, t67477, t67478, ({ const Value t67474[] = {col_35950, Value(0.98)}; call(G.dim5_4206, undefined, t67474, uint32_t(2)); }), L5_35914); });
(void)({ Value t67480 = f4106(a22_35954, Value(u1_35958), y02_35947, R6_35916, H7_35925, out10_35920); Value t67481 = f4106(c22_35955, Value(u1_35958), y02_35947, R6_35916, H7_35925, out10_35920); Value t67482 = f4106(c2_35953, x12_35946, y12_35948, R6_35916, H7_35925, out10_35920); Value t67483 = f4106(a2_35952, x12_35946, y12_35948, R6_35916, H7_35925, out10_35920); f4104(t67480, t67481, t67482, t67483, ({ const Value t67479[] = {col_35950, Value(0.76)}; call(G.dim5_4206, undefined, t67479, uint32_t(2)); }), L5_35914); });
return undefined;
}
// function 129943
Value w4128(const Call& c) { (void)c;     Value b_36115 = c[0]; 
return Value((!truthy(get(b_36115, NM(137), SITE(41745))) && less(get(b_36115, NM(693), SITE(41746)), Value(7.0), 1)));
}
// function 130101
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0]; const Value tiled2_36278 = c.fn->held_()[1]; const double j_36263 = num(c.fn->held_()[2]); const Value c2_36276 = c.fn->held_()[3];  Value e_36281 = c[0]; 
return ({ const Value t68179[] = {({ const Value t68180 = sc_36257; ({ const Value t68181[] = {f4154(e_36281, tiled2_36278, j_36263, c2_36276), Value(0.6)}; invoke(t68180, NM(512), SITE(41940), t68181, uint32_t(2)); }); }), get(get(e_36281, NM(1204), SITE(41941)), NM(259), SITE(41942))}; call(G.dim6_4213, undefined, t68179, uint32_t(2)); });
}
// function 130560
Value w4255(const Call& c) { (void)c;   Box* m3_36898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36875 = c.fn->held_()[1]; Box* s2_36878 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36877 = c.fn->held_()[3];  Value e_36900 = c[0]; 
return f4249(({ Value t69101 = add(Value(10.0), e_36900); add(t69101, Value((50.0 * num(m3_36898->v)))); }), sd_36875, s2_36878, side8_36877);
}
// m3 130741
Value f4286(double al_37126, double y_37127, Box* a2_37093, Value b_37098, double u_37123) { Globals& G = *now_; 
Value A3_37128 = ({ const Value t69513 = a2_37093->v; ({ const Value t69514[] = {Value(al_37126), Value(y_37127)}; invoke(t69513, NM(81), SITE(42926), t69514, uint32_t(2)); }); }); Value B14_37129 = ({ const Value t69515 = b_37098; ({ const Value t69516[] = {Value(al_37126), Value(y_37127)}; invoke(t69515, NM(81), SITE(42927), t69516, uint32_t(2)); }); });
return listed({({ const Value t69517[] = {element(A3_37128, 0.0), element(B14_37129, 0.0), Value(u_37123)}; call(G.mix3_265, undefined, t69517, uint32_t(3)); }), ({ const Value t69518[] = {element(A3_37128, 1.0), element(B14_37129, 1.0), Value(u_37123)}; call(G.mix3_265, undefined, t69518, uint32_t(3)); }), ({ const Value t69519[] = {element(A3_37128, 2.0), element(B14_37129, 2.0), Value(u_37123)}; call(G.mix3_265, undefined, t69519, uint32_t(3)); })});
}
// quad2 130884
Value f4325(Value a2_37351, Value b_37352, Value c2_37353, Value d_37354, Value col_37355, Value wa_37356, Value wb_37357, Value wc2_37358, Value wd_37359, Value c22_37360, Value side8_37348, Value L5_37323) { 
return (less(side8_37348, Value(0.0), 0) ? ({ const Value t69968 = L5_37323; ({ const Value t69969[] = {a2_37351, b_37352, c2_37353, d_37354, col_37355, Value(0.0), wa_37356, wb_37357, wc2_37358, wd_37359, c22_37360}; invoke(t69968, NM(767), SITE(43268), t69969, uint32_t(11)); }); }) : ({ const Value t69970 = L5_37323; ({ const Value t69971[] = {b_37352, a2_37351, d_37354, c2_37353, ({ const Value t69972 = c22_37360; truthy(t69972) ? t69972 : col_37355; }), Value(0.0), wb_37357, wa_37356, wd_37359, wc2_37358, (truthy(c22_37360) ? col_37355 : ({ 0.0; undefined; }))}; invoke(t69970, NM(767), SITE(43269), t69971, uint32_t(11)); }); }));
}
// function 130958
Value w4331(const Call& c) { (void)c;   const bool fresh5_37425 = truthy(c.fn->held_()[0]);  Value v_37446 = c[0]; 
return Value((num(v_37446) * (fresh5_37425 ? 0.5 : 0.62)));
}
// face7 131373
Value f4351(Value l_37613, double d_37614, Value c3_37615, Value e_37609, Value a2_37595, Value dock_37592, Value L5_37590) { Globals& G = *now_; 
double o_37616 = ({ double t70273 = G.P13_4292; (t70273 + (num(e_37609) * d_37614)); }); Value g_37617 = ({ const Value t70274 = l_37613; ({ const Value t70275[] = {Value(function(w4352, "", 1, {a2_37595, dock_37592, Value(o_37616)}, 2))}; invoke(t70274, NM(16), SITE(43432), t70275, uint32_t(1)); }); });
(void)({ const Value t70276 = L5_37590; ({ Arr* t70277 = array(3); spread(t70277, (less(e_37609, Value(0.0), 0) ? listed({element(g_37617, 1.0), element(g_37617, 0.0), element(g_37617, 3.0), element(g_37617, 2.0)}) : g_37617)); t70277->push(c3_37615); t70277->push(Value(3.0)); const Value t70277r = invoke(t70276, NM(767), SITE(43433), t70277->a, uint32_t(t70277->n)); keep(t70277); t70277r; }); });
return undefined;
}
// wall3 131523
Value w4364(const Call& c) { (void)c;     Value T6_37706 = c[0]; Value L5_37707 = c[1]; Value i_37708 = c[2]; Value tar5_37709 = c[3]; const Value t70410 = listOf(c[4]); Value b0_37710 = element(t70410, 0.0); Value b1_37711 = element(t70410, 1.0); 
const Value t70411 = T6_37706; needObject(t70411); Value a2_37712 = get(t70411, NM(60), SITE(43556)); Value up6_37713 = get(t70411, NM(145), SITE(43557)); Value m3_37714 = get(i_37708, NM(103), SITE(43558)); double H7_37715 = 2.15; Value c2_37716 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4365((-60.0), ((-num(b1_37711)) - 0.3), m3_37714, tar5_37709, i_37708, up6_37713, L5_37707, a2_37712, H7_37715, c2_37716);
(void)f4365(((-num(b0_37710)) + 0.3), 60.0, m3_37714, tar5_37709, i_37708, up6_37713, L5_37707, a2_37712, H7_37715, c2_37716);
return undefined;
}
// fan 132634
Value f4427(Value c2_38327, double n3_38328, double frame5_38329_p, Value tone3_38330, Value set8_38331) { Globals& G = *now_; Box* frame5_38329 = box(Value(frame5_38329_p)); if (missing(tone3_38330)) tone3_38330 = Value(function(w4428, "tone3", 1, {}, 2)); if (missing(set8_38331)) set8_38331 = null; 
Value q2_38333 = (truthy(({ const Value t71425 = set8_38331; !truthy(t71425) ? t71425 : element(G.MIX2_4381, set8_38331); })) ? ({ const Value t71424[] = {set8_38331, Value(n3_38328)}; call(G.of2_4383, undefined, t71424, uint32_t(2)); }) : null); Value HAS__38334 = (truthy(q2_38333) ? get(q2_38333, NM(84), SITE(44028)) : element(G.HAS2_4377, n3_38328));
if ((equal(frame5_38329->v, Value(3.0)) && (equal(HAS__38334, TX(250)) || equal(HAS__38334, TX(76))))) {
(void)(frame5_38329->v = Value(1.0));
}
Value worn0_38335 = (truthy(q2_38333) ? get(q2_38333, NM(704), SITE(44029)) : TX(2578)); Value does_38336 = (truthy(q2_38333) ? get(q2_38333, NM(1834), SITE(44030)) : ({ const Value t71426 = element(G.HOME5_4386, n3_38328); truthy(t71426) ? t71426 : TX(1416); }));
Value skins_38340 = (truthy(q2_38333) ? get(q2_38333, NM(123), SITE(44031)) : G.SKIN6_4373); Value skin4_38341 = (truthy(q2_38333) ? element(skins_38340, ({ double t71427 = double(i32((num(f4432(1.0, n3_38328)) * 97.0)) | i32(0.0)); Jmod(t71427, num(lengthOf(skins_38340, SITE(44032)))); })) : ({ Value t71428 = G.SKIN6_4373; element(t71428, double(i32((num(f4432(1.0, n3_38328)) * 5.0)) | i32(0.0))); })); bool dark5_38342 = less(element(skin4_38341, 0.0), Value(190.0), 0); Value hair_38343 = (truthy(({ Value t71434; t71434 = ({ const Value t71435 = q2_38333; if (t71435.none()) goto L71433; get(t71435, NM(584), SITE(44035)); }); L71433: t71434; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71432 = G.HAIR4_4374; element(t71432, (truthy(q2_38333) ? ((dark5_38342 || ({ Value t71430 = get(q2_38333, NM(123), SITE(44033)); equal(t71430, get(G.FROM_4380, NM(1416), SITE(44034))); })) ? Value((less(f4432(2.0, n3_38328), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71429 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71429, double(i32((num(f4432(2.0, n3_38328)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38341, 0.0), Value(160.0), 0) ? ({ Value t71431 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71431, double(i32((num(f4432(2.0, n3_38328)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4432(2.0, n3_38328)) * 6.0)) | i32(0.0)))))); })); Value top3_38344 = (truthy(q2_38333) ? get(q2_38333, NM(60), SITE(44036)) : element(G.TOP7_4376, n3_38328)); Value legs_38345 = (equal(worn0_38335, TX(2579)) ? skin4_38341 : (truthy(q2_38333) ? get(q2_38333, NM(129), SITE(44037)) : ({ Value t71436 = G.LEGS6_4375; element(t71436, double(i32((num(f4432(3.0, n3_38328)) * 4.0)) | i32(0.0))); }))); bool up6_38346 = (less(frame5_38329->v, Value(0.0), 1) && !equal(does_38336, TX(2580))); Value has10_38347 = HAS__38334; double big4_38348 = (truthy(({ Value t71439; t71439 = ({ const Value t71440 = q2_38333; if (t71440.none()) goto L71438; get(t71440, NM(583), SITE(44038)); }); L71438: t71439; })) ? 0.74 : ({ double t71437 = (0.94 + (0.1 * num(f4432(4.0, n3_38328)))); (t71437 * (equal(has10_38347, TX(2581)) ? 0.9 : 1.0)); })); Value L5_38349 = Value(array()); bool fem_38350 = (truthy(q2_38333) ? (!!truthy(({ Value t71441 = G.FEM_4385; element(t71441, get(q2_38333, NM(704), SITE(44039))); })) || ((!truthy(get(q2_38333, NM(584), SITE(44040))) && !truthy(get(q2_38333, NM(255), SITE(44041)))) && less(f4432(5.0, n3_38328), Value(0.3), 0))) : less(f4432(5.0, n3_38328), Value(0.42), 0)); double d_38351 = (equal(frame5_38329->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38352 = (truthy(q2_38333) ? get(q2_38333, NM(704), SITE(44042)) : TX(2578));
double hip_38356 = (up6_38346 ? 0.86 : 0.46); double sh4_38357 = (hip_38356 + 0.54); double head6_38358 = (sh4_38357 + 0.23); double lean6_38359 = (up6_38346 ? ((0.05 * d_38351) * (less(frame5_38329->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38361 = (equal(worn4_38352, TX(2582)) ? skin4_38341 : top3_38344);
Value hand7_38362 = Value(array());
if ((equal(has10_38347, TX(250)) && up6_38346)) {
{
double x02_38393 = ((0.27 * d_38351) + lean6_38359); double y02_38394 = (head6_38358 + 0.1); double y12_38395 = (head6_38358 + 0.5); Value q0_38396 = (truthy(q2_38333) ? get(q2_38333, NM(220), SITE(44043)) : element(G.CLOTH6_4378, n3_38328));
(void)({ Value t71442 = listed({listed({Value((x02_38393 * 0.8)), Value((y02_38394 - 0.1))}), listed({Value(x02_38393), Value(y12_38395)})}); f4433(t71442, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38349); });

if (equal(q0_38396, TX(2583))) {
{ double i_38400 = 0.0;
for (; (i_38400 < 4.0); (i_38400 = (i_38400 + 1.0))) {
{ double j_38401 = 0.0;
for (; (j_38401 < 3.0); (j_38401 = (j_38401 + 1.0))) {
(void)({ Value t71450 = listed({({ double t71445 = (i_38400 / 4.0); f4438(t71445, (j_38401 / 3.0), x02_38393, d_38351, y12_38395, frame5_38329); }), ({ double t71446 = ((i_38400 + 1.0) / 4.0); f4438(t71446, (j_38401 / 3.0), x02_38393, d_38351, y12_38395, frame5_38329); }), ({ double t71447 = ((i_38400 + 1.0) / 4.0); f4438(t71447, ((j_38401 + 1.0) / 3.0), x02_38393, d_38351, y12_38395, frame5_38329); }), ({ double t71448 = (i_38400 / 4.0); f4438(t71448, ((j_38401 + 1.0) / 3.0), x02_38393, d_38351, y12_38395, frame5_38329); })}); f4435(t71450, (truthy(Jmod(({ double t71449 = i_38400; (t71449 + j_38401); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38349); });
} }
} }
} else {
(void)f4435(listed({f4438(0.0, 0.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(0.33, 0.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(0.66, 0.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(1.0, 0.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(1.0, 1.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(0.66, 1.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(0.33, 1.0, x02_38393, d_38351, y12_38395, frame5_38329), f4438(0.0, 1.0, x02_38393, d_38351, y12_38395, frame5_38329)}), q0_38396, L5_38349);
}
}
}
if (equal(has10_38347, TX(2584))) {
{
double x02_38402 = 0.12; double y02_38403 = (head6_38358 + 0.2); double r4_38404 = 0.42; Value col_38405 = get(q2_38333, NM(129), SITE(44044));
(void)({ Value t71451 = listed({listed({Value(0.24), Value((hip_38356 + 0.32))}), listed({Value((x02_38402 + 0.03)), Value((y02_38403 + 0.24))})}); f4433(t71451, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38349); });
{ double i_38406 = 0.0;
for (; (i_38406 < 6.0); (i_38406 = (i_38406 + 1.0))) {
{
double a2_38407 = (i_38406 / 6.0); double b_38408 = ((i_38406 + 1.0) / 6.0);
(void)({ Value t71453 = listed({f4439(a2_38407, (0.12 - (0.1 * double(i32(i_38406) & i32(1.0)))), x02_38402, r4_38404, y02_38403), f4439(b_38408, (0.12 - (0.1 * double(i32(i_38406) & i32(1.0)))), x02_38402, r4_38404, y02_38403), f4439(b_38408, 1.0, x02_38402, r4_38404, y02_38403), f4439(a2_38407, 1.0, x02_38402, r4_38404, y02_38403)}); f4435(t71453, (truthy(double(i32(i_38406) & i32(1.0))) ? col_38405 : f4430(col_38405, 0.84)), L5_38349); });
}
} }
}
}
if (up6_38346) {
{
for (Walk t71454(listed({Value((-1.0)), Value(1.0)})); t71454.next();) { Value s2_38412 = t71454.now();
{
(void)f4433(listed({listed({Value((num(s2_38412) * 0.09)), Value(hip_38356)}), listed({Value((num(s2_38412) * 0.1)), Value(((equal(worn4_38352, TX(2585)) || equal(worn4_38352, TX(768))) ? 0.42 : 0.04))})}), 0.15, legs_38345, L5_38349);
if ((equal(worn4_38352, TX(2585)) || equal(worn4_38352, TX(768)))) {
(void)f4433(listed({listed({Value((num(s2_38412) * 0.1)), Value(0.4)}), listed({Value((num(s2_38412) * 0.1)), Value(0.06)})}), 0.09, skin4_38341, L5_38349);
}
(void)({ Value t71456 = listed({listed({Value((num(s2_38412) * 0.11)), Value(0.03)}), listed({Value((num(s2_38412) * 0.14)), Value(0.03)})}); f4433(t71456, 0.09, (truthy(({ const Value t71455 = q2_38333; !truthy(t71455) ? t71455 : Value(dark5_38342); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38349); });
}
}
}
} else {
for (Walk t71457(listed({Value((-1.0)), Value(1.0)})); t71457.next();) { Value s2_38413 = t71457.now();
(void)f4433(listed({listed({Value((num(s2_38413) * 0.1)), Value((hip_38356 - 0.02))}), listed({Value((num(s2_38413) * 0.12)), Value(0.04)})}), 0.16, legs_38345, L5_38349);
}
}
if (equal(worn4_38352, TX(2585))) {
(void)f4435(listed({listed({Value((-0.2)), Value((hip_38356 + 0.02))}), listed({Value(0.2), Value((hip_38356 + 0.02))}), listed({Value(0.22), Value((up6_38346 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38346 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38346 ? 0.46 : 0.14))})}), legs_38345, L5_38349);
}
if (truthy(element(G.LONG6_4384, worn4_38352))) {
{
Value k_38414 = (equal(worn4_38352, TX(2586)) ? top3_38344 : (equal(worn4_38352, TX(2579)) ? top3_38344 : legs_38345)); double w0_38415 = (equal(worn4_38352, TX(2579)) ? 0.3 : 0.24); double y02_38416 = ((equal(worn4_38352, TX(2579)) && up6_38346) ? 0.4 : 0.05);
(void)f4435(listed({listed({Value((-0.18)), Value((hip_38356 + 0.06))}), listed({Value(0.18), Value((hip_38356 + 0.06))}), listed({Value(w0_38415), Value(y02_38416)}), listed({Value((-w0_38415)), Value(y02_38416)})}), k_38414, L5_38349);
if (!equal(worn4_38352, TX(2579))) {
{
(void)({ Value t71458 = listed({listed({Value(((-w0_38415) + 0.005)), Value((y02_38416 + 0.09))}), listed({Value((w0_38415 - 0.005)), Value((y02_38416 + 0.09))}), listed({Value(w0_38415), Value(y02_38416)}), listed({Value((-w0_38415)), Value(y02_38416)})}); f4435(t71458, f4430((equal(worn4_38352, TX(2587)) ? get(q2_38333, NM(60), SITE(44045)) : get(q2_38333, NM(129), SITE(44046))), 0.95), L5_38349); });
if ((equal(worn4_38352, TX(2587)) || equal(worn4_38352, TX(2588)))) {
{
for (Walk t71459(listed({Value(0.36), Value(0.62)})); t71459.next();) { Value y_38417 = t71459.now();
if (less(y_38417, Value(hip_38356), 0)) {
(void)({ Value t71460 = listed({listed({Value(((-0.19) - (0.04 * (hip_38356 - num(y_38417))))), Value(((num(y_38417) * hip_38356) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38356 - num(y_38417))))), Value(((num(y_38417) * hip_38356) / 0.86))})}); f4433(t71460, 0.025, (equal(worn4_38352, TX(2587)) ? get(G.HUE3_4379, NM(1835), SITE(44047)) : get(q2_38333, NM(60), SITE(44048))), L5_38349); });
}
}
}
}
}
} else {
(void)({ Value t71461 = listed({listed({Value((-0.17)), Value((hip_38356 + 0.1))}), listed({Value(0.17), Value((hip_38356 + 0.1))})}); f4433(t71461, 0.05, get(q2_38333, NM(129), SITE(44049)), L5_38349); });
}
if ((y02_38416 > 0.2)) {
for (Walk t71462(listed({Value((-1.0)), Value(1.0)})); t71462.next();) { Value s2_38418 = t71462.now();
(void)f4433(listed({listed({Value((num(s2_38418) * 0.1)), Value(y02_38416)}), listed({Value((num(s2_38418) * 0.11)), Value(0.06)})}), 0.08, skin4_38341, L5_38349);
}
}
}
}
Value blouse_38364 = (equal(worn4_38352, TX(2586)) ? get(q2_38333, NM(129), SITE(44050)) : (equal(worn4_38352, TX(2587)) ? get(q2_38333, NM(60), SITE(44051)) : top3_38344));
(void)f4435(listed({listed({Value((-0.17)), Value((hip_38356 - 0.05))}), listed({Value(0.17), Value((hip_38356 - 0.05))}), listed({Value((0.22 + f4436(sh4_38357, lean6_38359, hip_38356))), Value(sh4_38357)}), listed({Value((0.1 + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 + 0.06))}), listed({Value(((-0.1) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 + 0.06))}), listed({Value(((-0.22) + f4436(sh4_38357, lean6_38359, hip_38356))), Value(sh4_38357)})}), blouse_38364, L5_38349);
if ((equal(worn4_38352, TX(2589)) || equal(worn4_38352, TX(2590)))) {
{
double y_38419 = (up6_38346 ? (hip_38356 - 0.36) : 0.16);
(void)f4435(listed({listed({Value((-0.17)), Value((hip_38356 + 0.04))}), listed({Value(0.17), Value((hip_38356 + 0.04))}), listed({Value(0.22), Value(y_38419)}), listed({Value((-0.22)), Value(y_38419)})}), top3_38344, L5_38349);
(void)({ Value t71463 = listed({listed({Value(0.0), Value((sh4_38357 + 0.02))}), listed({Value(0.0), Value((sh4_38357 - 0.2))})}); f4433(t71463, 0.022, f4430(top3_38344, 0.7), L5_38349); });
}
}
if (equal(worn4_38352, TX(2591))) {
{
(void)({ Value t71464 = listed({listed({Value(0.0), Value((sh4_38357 + 0.02))}), listed({Value(0.0), Value((hip_38356 - 0.02))})}); f4433(t71464, 0.024, f4430(top3_38344, 0.55), L5_38349); });
(void)({ Value t71465 = listed({listed({Value((-0.17)), Value((hip_38356 + 0.02))}), listed({Value(0.17), Value((hip_38356 + 0.02))})}); f4433(t71465, 0.05, f4430(top3_38344, 0.8), L5_38349); });
}
}
if (equal(worn4_38352, TX(2592))) {
{
(void)({ Value t71466 = listed({listed({Value((-0.15)), Value((sh4_38357 - 0.02))}), listed({Value(0.15), Value((sh4_38357 - 0.02))}), listed({Value(0.17), Value((sh4_38357 + 0.1))}), listed({Value((-0.17)), Value((sh4_38357 + 0.1))})}); f4435(t71466, f4430(top3_38344, 0.8), L5_38349); });
(void)({ Value t71467 = listed({listed({Value((-0.1)), Value((hip_38356 + 0.14))}), listed({Value(0.1), Value((hip_38356 + 0.14))})}); f4433(t71467, 0.1, f4430(top3_38344, 0.86), L5_38349); });
}
}
if (equal(worn4_38352, TX(768))) {
{
(void)({ Value t71468 = listed({listed({Value(0.0), Value(sh4_38357)}), listed({Value(0.0), Value((hip_38356 + 0.22))})}); f4433(t71468, 0.05, get(q2_38333, NM(129), SITE(44052)), L5_38349); });
}
}
if (truthy(({ const Value t71470 = ({ const bool t71469 = equal(worn4_38352, TX(2578)); !t71469 ? Value(t71469) : q2_38333; }); !truthy(t71470) ? t71470 : Value(less(f4432(8.0, n3_38328), Value(0.5), 0)); }))) {
(void)({ Value t71471 = listed({listed({Value(0.0), Value((sh4_38357 + 0.02))}), listed({Value(0.0), Value(hip_38356)})}); f4433(t71471, 0.018, f4430(top3_38344, 0.72), L5_38349); });
}
if (equal(worn4_38352, TX(2586))) {
{
(void)f4435(listed({listed({Value(0.18), Value(hip_38356)}), listed({Value(0.05), Value((hip_38356 - 0.02))}), listed({Value(((-0.21) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 - 0.04))}), listed({Value(((-0.17) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 + 0.05))}), listed({Value(((-0.05) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 + 0.05))})}), top3_38344, L5_38349);
(void)({ Value t71472 = listed({listed({Value(0.12), Value(hip_38356)}), listed({Value(((-0.12) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 + 0.02))})}); f4433(t71472, 0.025, get(q2_38333, NM(129), SITE(44053)), L5_38349); });
}
}
if (equal(worn4_38352, TX(2590))) {
{
(void)({ Value t71473 = listed({listed({Value((-0.13)), Value((sh4_38357 - 0.3))}), listed({Value((-0.12)), Value(sh4_38357)}), listed({Value(0.0), Value((sh4_38357 - 0.08))}), listed({Value(0.12), Value(sh4_38357)}), listed({Value(0.13), Value((sh4_38357 - 0.3))})}); f4433(t71473, 0.055, get(q2_38333, NM(129), SITE(44054)), L5_38349); });
}
}
if (equal(has10_38347, TX(2584))) {
{
(void)f4437(1.0, 0.29, (sh4_38357 - 0.22), 0.22, (hip_38356 + 0.36), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437((-1.0), (-0.27), (sh4_38357 - 0.3), (-0.1), (hip_38356 + 0.04), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if (equal(has10_38347, TX(2581))) {
{
(void)f4437((-1.0), (-0.27), (sh4_38357 - 0.1), (-0.12), (sh4_38357 + 0.02), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.27, (sh4_38357 - 0.1), 0.12, (sh4_38357 + 0.02), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if (!up6_38346) {
{
if (equal(has10_38347, TX(2593))) {
{
(void)f4437((-1.0), (-0.24), (sh4_38357 - 0.28), (-0.06), (sh4_38357 - 0.02), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.24, (sh4_38357 - 0.28), 0.06, (sh4_38357 - 0.02), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if ((equal(has10_38347, TX(199)) || equal(has10_38347, TX(1960)))) {
{
(void)f4437((-1.0), (-0.27), (sh4_38357 - 0.3), (-0.1), (hip_38356 + 0.04), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.27, (sh4_38357 - 0.26), 0.11, (sh4_38357 - 0.1), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
const Value t71474 = listOf(element(hand7_38362, 1.0)); Value x_38420 = element(t71474, 0.0); Value y_38421 = element(t71474, 1.0);
if (equal(has10_38347, TX(199))) {
(void)({ Value t71475 = listed({listed({Value((num(x_38420) - 0.045)), add(y_38421, Value(0.03))}), listed({add(x_38420, Value(0.045)), add(y_38421, Value(0.03))}), listed({add(x_38420, Value(0.05)), add(y_38421, Value(0.13))}), listed({Value((num(x_38420) - 0.05)), add(y_38421, Value(0.13))})}); f4435(t71475, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38349); });
} else {
(void)({ Value t71476 = listed({listed({Value((num(x_38420) - 0.02)), y_38421}), listed({add(x_38420, Value(0.02)), y_38421}), listed({add(x_38420, Value(0.16)), add(y_38421, Value(0.16))}), listed({x_38420, add(y_38421, Value(0.22))}), listed({Value((num(x_38420) - 0.16)), add(y_38421, Value(0.16))})}); f4435(t71476, get(q2_38333, NM(129), SITE(44055)), L5_38349); });
}
}
} else {
if (truthy(({ const bool t71477 = less(f4432(9.0, n3_38328), Value(0.3), 0); !t71477 ? Value(t71477) : q2_38333; }))) {
{
(void)f4433(listed({listed({Value((-0.19)), Value((sh4_38357 - 0.06))}), listed({Value((-0.25)), Value((sh4_38357 - 0.28))}), listed({Value(0.1), Value((sh4_38357 - 0.24))})}), 0.1, sleeve2_38361, L5_38349);
(void)({ Value t71478 = listed({listed({Value(0.19), Value((sh4_38357 - 0.06))}), listed({Value(0.25), Value((sh4_38357 - 0.3))}), listed({Value((-0.08)), Value((sh4_38357 - 0.2))})}); f4433(t71478, 0.1, f4430(sleeve2_38361, 0.92), L5_38349); });
}
} else {
{
(void)f4437((-1.0), (-0.27), (sh4_38357 - 0.3), (-0.1), (hip_38356 + 0.04), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.27, (sh4_38357 - 0.3), 0.1, (hip_38356 + 0.04), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
}
}
}
}
} else {
if ((equal(does_38336, TX(2594)) && !((equal(has10_38347, TX(250)) || equal(has10_38347, TX(295))) || equal(has10_38347, TX(76))))) {
{
double o_38422 = (less(f4432(10.0, n3_38328), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4437(o_38422, ((o_38422 * 0.3) + (0.04 * d_38351)), (sh4_38357 + 0.13), ((o_38422 * 0.25) + (0.1 * d_38351)), (head6_38358 + 0.24), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437((-o_38422), ((-o_38422) * 0.28), (sh4_38357 - 0.26), ((-o_38422) * 0.13), (equal(frame5_38329->v, Value(3.0)) ? (sh4_38357 - 0.06) : (hip_38356 + 0.08)), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if ((equal(does_38336, TX(928)) && less(frame5_38329->v, Value(3.0), 0))) {
{
(void)f4437(1.0, 0.3, (sh4_38357 + 0.0), 0.47, ((sh4_38357 + 0.06) + (0.03 * d_38351)), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437((-1.0), (-0.28), (sh4_38357 - 0.26), (-0.14), (hip_38356 + 0.06), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if ((equal(frame5_38329->v, Value(3.0)) || equal(does_38336, TX(1431)))) {
{
if (equal(has10_38347, TX(295))) {
{
(void)f4437((-1.0), (-0.32), (sh4_38357 + 0.12), (-0.3), (head6_38358 + 0.24), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.32, (sh4_38357 + 0.12), 0.3, (head6_38358 + 0.24), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
{
double w_38423 = (equal(frame5_38329->v, Value(1.0)) ? 0.13 : 0.05); double y_38424 = ((equal(does_38336, TX(1431)) && less(frame5_38329->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4437((-1.0), (-0.3), (sh4_38357 - 0.14), (-w_38423), (sh4_38357 + y_38424), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, 0.3, (sh4_38357 - 0.14), w_38423, (sh4_38357 + y_38424), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
}
}
} else {
if (equal(has10_38347, TX(295))) {
{
(void)f4437((-1.0), ((-0.3) + (0.05 * d_38351)), (sh4_38357 + 0.14), ((-0.3) + (0.09 * d_38351)), (head6_38358 + 0.2), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, (0.3 + (0.05 * d_38351)), (sh4_38357 + 0.14), (0.3 + (0.09 * d_38351)), (head6_38358 + 0.2), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
if ((equal(has10_38347, TX(250)) || equal(has10_38347, TX(76)))) {
{
(void)f4437(d_38351, (0.3 * d_38351), (sh4_38357 + 0.12), ((0.23 * d_38351) + lean6_38359), (head6_38358 + 0.14), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437((-d_38351), ((-0.29) * d_38351), (sh4_38357 - 0.24), ((-0.22) * d_38351), (hip_38356 + 0.1), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
} else {
{
double k_38425 = (truthy(({ Value t71480; t71480 = ({ const Value t71481 = q2_38333; if (t71481.none()) goto L71479; get(t71481, NM(583), SITE(44056)); }); L71479: t71480; })) ? 0.8 : 1.0);
(void)f4437((-1.0), ((-0.31) + (0.05 * d_38351)), (sh4_38357 + (0.16 * k_38425)), ((-0.27) + (0.12 * d_38351)), (head6_38358 + (0.26 * k_38425)), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
(void)f4437(1.0, (0.31 + (0.05 * d_38351)), (sh4_38357 + (0.16 * k_38425)), (0.27 + (0.12 * d_38351)), (head6_38358 + (0.26 * k_38425)), sh4_38357, sleeve2_38361, worn4_38352, top3_38344, skin4_38341, hand7_38362, lean6_38359, hip_38356, L5_38349, n3_38328);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38347, TX(295)) && up6_38346)) {
{
const Value t71482 = listOf(hand7_38362); Value a2_38426 = element(t71482, 0.0); Value b_38427 = element(t71482, 1.0); Value q1_38428 = element(G.CLOTH6_4378, n3_38328);
{ double i_38429 = 0.0;
for (; (i_38429 < 6.0); (i_38429 = (i_38429 + 1.0))) {
{
double u_38430 = (i_38429 / 6.0); double v_38431 = ((i_38429 + 1.0) / 6.0);
(void)({ Value t71484 = listed({listed({f4441(u_38430, a2_38426, b_38427), Value((f4440(u_38430, a2_38426, b_38427) + 0.06))}), listed({f4441(v_38431, a2_38426, b_38427), Value((f4440(v_38431, a2_38426, b_38427) + 0.06))}), listed({f4441(v_38431, a2_38426, b_38427), Value((f4440(v_38431, a2_38426, b_38427) - 0.06))}), listed({f4441(u_38430, a2_38426, b_38427), Value((f4440(u_38430, a2_38426, b_38427) - 0.06))})}); f4435(t71484, (truthy(Jmod(i_38429, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38428), L5_38349); });
}
} }
}
} else {
if (equal(has10_38347, TX(295))) {
(void)({ Value t71485 = listed({listed({Value((-0.09)), Value((sh4_38357 + 0.05))}), listed({Value(0.0), Value((sh4_38357 - 0.02))}), listed({Value(0.09), Value((sh4_38357 + 0.05))})}); f4433(t71485, 0.08, element(G.CLOTH6_4378, n3_38328), L5_38349); });
}
}
if (equal(has10_38347, TX(2581))) {
{
double y_38436 = (sh4_38357 + 0.1); Value t_38437 = element(listed({get(q2_38333, NM(129), SITE(44057)), get(G.HUE3_4379, NM(1836), SITE(44058)), get(G.HUE3_4379, NM(1037), SITE(44059))}), Jmod(n3_38328, 3.0)); double w_38438 = (less(frame5_38329->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38439 = (head6_38358 + 0.29);
(void)f4435(listed({listed({Value((-0.12)), Value(y_38436)}), listed({Value(0.12), Value(y_38436)}), listed({Value(0.13), Value((H7_38439 - 0.1))}), listed({Value((-0.13)), Value((H7_38439 - 0.1))})}), t_38437, L5_38349);
for (Walk t71486(listed({Value((-1.0)), Value(1.0)})); t71486.next();) { Value e_38440 = t71486.now();
{
double hy2_38441 = (truthy(w_38438) ? ((H7_38439 + 0.15) + ((0.05 * num(e_38440)) * d_38351)) : (less(e_38440, Value(0.0), 1) ? (head6_38358 + 0.08) : (H7_38439 - 0.02)));
(void)f4433(listed({listed({Value((num(e_38440) * 0.11)), Value((H7_38439 - 0.13))}), listed({Value((num(e_38440) * 0.22)), Value((H7_38439 - (truthy(w_38438) ? 0.04 : 0.16)))}), listed({Value((num(e_38440) * (truthy(w_38438) ? 0.21 : (less(e_38440, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38441)})}), 0.06, skin4_38341, L5_38349);
}
}
(void)f4434(0.0, H7_38439, 0.09, 0.105, skin4_38341, L5_38349);
(void)({ Value t71487 = listed({listed({Value((-0.1)), Value(H7_38439)}), listed({Value((-0.085)), Value((H7_38439 + 0.09))}), listed({Value(0.0), Value((H7_38439 + 0.13))}), listed({Value(0.085), Value((H7_38439 + 0.09))}), listed({Value(0.1), Value(H7_38439)}), listed({Value(0.06), Value((H7_38439 + 0.05))}), listed({Value((-0.06)), Value((H7_38439 + 0.05))})}); f4435(t71487, element(G.HAIR4_4374, (truthy(Jmod(n3_38328, 2.0)) ? 3.0 : 0.0)), L5_38349); });
}
}
double hx7_38365 = (f4436(head6_38358, lean6_38359, hip_38356) * 1.1); Value hat3_38366 = ({ Value t71489; t71489 = ({ const Value t71490 = q2_38333; if (t71490.none()) goto L71488; get(t71490, NM(255), SITE(44060)); }); L71488: t71489; }); Value on14_38367 = ({ Value t71492; t71492 = ({ const Value t71493 = q2_38333; if (t71493.none()) goto L71491; get(t71493, NM(220), SITE(44061)); }); L71491: t71492; });
if ((equal(hat3_38366, TX(2595)) || equal(hat3_38366, TX(2596)))) {
{
(void)f4434(hx7_38365, (head6_38358 + 0.02), 0.155, 0.185, on14_38367, L5_38349);
(void)f4435(listed({listed({Value((hx7_38365 - 0.15)), Value(head6_38358)}), listed({Value((hx7_38365 + 0.15)), Value(head6_38358)}), listed({Value((0.2 + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 - 0.03))}), listed({Value(((-0.2) + f4436(sh4_38357, lean6_38359, hip_38356))), Value((sh4_38357 - 0.03))})}), on14_38367, L5_38349);
}
} else {
if (fem_38350) {
(void)f4434(hx7_38365, (head6_38358 - 0.03), 0.135, 0.165, hair_38343, L5_38349);
}
}
(void)f4433(listed({listed({Value(f4436(sh4_38357, lean6_38359, hip_38356)), Value((sh4_38357 + 0.02))}), listed({Value(hx7_38365), Value((head6_38358 - 0.06))})}), 0.09, skin4_38341, L5_38349);
(void)f4434(hx7_38365, head6_38358, 0.105, 0.13, skin4_38341, L5_38349);
(void)({ Value t71494 = listed({listed({Value((hx7_38365 - 0.115)), Value(head6_38358)}), listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.09))}), listed({Value((hx7_38365 - 0.05)), Value((head6_38358 + 0.15))}), listed({Value((hx7_38365 + 0.05)), Value((head6_38358 + 0.15))}), listed({Value((hx7_38365 + 0.11)), Value((head6_38358 + 0.09))}), listed({Value((hx7_38365 + 0.115)), Value(head6_38358)}), listed({Value((hx7_38365 + 0.08)), Value((head6_38358 + 0.055))}), listed({Value((hx7_38365 - 0.08)), Value((head6_38358 + 0.055))})}); f4435(t71494, (equal(hat3_38366, TX(2596)) ? on14_38367 : hair_38343), L5_38349); });
if (truthy(({ const Value t71498 = ({ const Value t71497 = ({ const Value t71496 = ({ const Value t71495 = q2_38333; !truthy(t71495) ? t71495 : Value(!fem_38350); }); !truthy(t71496) ? t71496 : Value(!truthy(get(q2_38333, NM(583), SITE(44062)))); }); !truthy(t71497) ? t71497 : Value(dark5_38342); }); !truthy(t71498) ? t71498 : Value(less(f4432(11.0, n3_38328), Value(0.55), 0)); }))) {
(void)f4433(listed({listed({Value((hx7_38365 - 0.045)), Value((head6_38358 - 0.035))}), listed({Value((hx7_38365 + 0.045)), Value((head6_38358 - 0.035))})}), 0.024, hair_38343, L5_38349);
}
if (truthy(({ const Value t71502 = ({ Value t71500; t71500 = ({ const Value t71501 = q2_38333; if (t71501.none()) goto L71499; get(t71501, NM(584), SITE(44063)); }); L71499: t71500; }); !truthy(t71502) ? t71502 : Value(!fem_38350); }))) {
(void)f4435(listed({listed({Value((hx7_38365 - 0.07)), Value((head6_38358 - 0.07))}), listed({Value((hx7_38365 + 0.07)), Value((head6_38358 - 0.07))}), listed({Value((hx7_38365 + 0.04)), Value((head6_38358 - 0.14))}), listed({Value((hx7_38365 - 0.04)), Value((head6_38358 - 0.14))})}), hair_38343, L5_38349);
}
if (equal(hat3_38366, TX(2597))) {
{
(void)f4434(hx7_38365, (head6_38358 + 0.115), 0.15, 0.1, on14_38367, L5_38349);
(void)({ Value t71503 = listed({listed({Value((hx7_38365 - 0.12)), Value((head6_38358 + 0.07))}), listed({Value((hx7_38365 + 0.02)), Value((head6_38358 + 0.15))}), listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.16))})}); f4433(t71503, 0.03, f4430(on14_38367, 0.84), L5_38349); });
(void)({ Value t71504 = listed({listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.07))}), listed({Value((hx7_38365 - 0.03)), Value((head6_38358 + 0.13))}), listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.16))})}); f4433(t71504, 0.03, f4430(on14_38367, 0.92), L5_38349); });
}
} else {
if (equal(hat3_38366, TX(2595))) {
(void)f4435(listed({listed({Value((hx7_38365 - 0.125)), Value((head6_38358 - 0.02))}), listed({Value((hx7_38365 - 0.12)), Value((head6_38358 + 0.1))}), listed({Value((hx7_38365 - 0.05)), Value((head6_38358 + 0.17))}), listed({Value((hx7_38365 + 0.05)), Value((head6_38358 + 0.17))}), listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.1))}), listed({Value((hx7_38365 + 0.125)), Value((head6_38358 - 0.02))}), listed({Value((hx7_38365 + 0.09)), Value((head6_38358 + 0.085))}), listed({Value((hx7_38365 - 0.09)), Value((head6_38358 + 0.085))})}), on14_38367, L5_38349);
} else {
if (equal(hat3_38366, TX(2588))) {
{
(void)f4435(listed({listed({Value((hx7_38365 - 0.125)), Value((head6_38358 + 0.05))}), listed({Value((hx7_38365 - 0.13)), Value((head6_38358 + 0.14))}), listed({Value((hx7_38365 - 0.04)), Value((head6_38358 + 0.22))}), listed({Value((hx7_38365 + 0.06)), Value((head6_38358 + 0.21))}), listed({Value((hx7_38365 + 0.13)), Value((head6_38358 + 0.13))}), listed({Value((hx7_38365 + 0.125)), Value((head6_38358 + 0.05))})}), on14_38367, L5_38349);
(void)({ Value t71505 = listed({listed({Value((hx7_38365 - 0.12)), Value((head6_38358 + 0.07))}), listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.09))})}); f4433(t71505, 0.03, f4430(on14_38367, 0.8), L5_38349); });
}
} else {
if (equal(hat3_38366, TX(2598))) {
{
(void)f4435(listed({listed({Value((hx7_38365 - 0.12)), Value((head6_38358 + 0.04))}), listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.14))}), listed({Value(hx7_38365), Value((head6_38358 + 0.2))}), listed({Value((hx7_38365 + 0.11)), Value((head6_38358 + 0.14))}), listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.04))})}), on14_38367, L5_38349);
(void)({ Value t71506 = listed({listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.055))}), listed({Value((hx7_38365 + 0.11)), Value((head6_38358 + 0.055))})}); f4433(t71506, 0.045, f4430(on14_38367, 0.84), L5_38349); });
}
} else {
if (equal(hat3_38366, TX(2398))) {
(void)f4433(listed({listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.07))}), listed({Value((hx7_38365 + 0.11)), Value((head6_38358 + 0.07))})}), 0.04, on14_38367, L5_38349);
} else {
if ((equal(hat3_38366, TX(88)) || equal(hat3_38366, TX(2599)))) {
{
double w_38442 = (equal(hat3_38366, TX(2599)) ? 0.25 : 0.2);
if ((equal(hat3_38366, TX(2599)) && equal(element(element(G.MIX2_4381, set8_38331), 0.0), TX(2600)))) {
(void)f4435(listed({listed({Value((hx7_38365 - w_38442)), Value((head6_38358 + 0.04))}), listed({Value(hx7_38365), Value((head6_38358 + 0.22))}), listed({Value((hx7_38365 + w_38442)), Value((head6_38358 + 0.04))})}), on14_38367, L5_38349);
} else {
{
(void)f4435(listed({listed({Value((hx7_38365 - 0.11)), Value((head6_38358 + 0.07))}), listed({Value((hx7_38365 - 0.09)), Value((head6_38358 + 0.18))}), listed({Value((hx7_38365 + 0.09)), Value((head6_38358 + 0.18))}), listed({Value((hx7_38365 + 0.11)), Value((head6_38358 + 0.07))})}), on14_38367, L5_38349);
(void)({ Value t71507 = listed({listed({Value((hx7_38365 - w_38442)), Value((head6_38358 + 0.065))}), listed({Value((hx7_38365 + w_38442)), Value((head6_38358 + 0.065))})}); f4433(t71507, 0.04, f4430(on14_38367, 0.94), L5_38349); });
(void)({ Value t71508 = listed({listed({Value((hx7_38365 - 0.1)), Value((head6_38358 + 0.095))}), listed({Value((hx7_38365 + 0.1)), Value((head6_38358 + 0.095))})}); f4433(t71508, 0.025, f4430(on14_38367, 0.6), L5_38349); });
}
}
}
}
}
}
}
}
}
bool cap5_38368 = (truthy(q2_38333) ? equal(hat3_38366, TX(267)) : (equal(has10_38347, TX(76)) ? (!up6_38346 || equal(frame5_38329->v, Value(3.0))) : less(f4432(7.0, n3_38328), Value(0.34), 0)));
if (cap5_38368) {
{
Value k_38443 = (truthy(q2_38333) ? on14_38367 : element(G.TOP7_4376, Jmod(((n3_38328 * 5.0) + 3.0), 16.0)));
(void)f4435(listed({listed({Value((hx7_38365 - 0.12)), Value((head6_38358 + 0.05))}), listed({Value((hx7_38365 - 0.1)), Value((head6_38358 + 0.14))}), listed({Value(hx7_38365), Value((head6_38358 + 0.18))}), listed({Value((hx7_38365 + 0.1)), Value((head6_38358 + 0.14))}), listed({Value((hx7_38365 + 0.12)), Value((head6_38358 + 0.05))})}), k_38443, L5_38349);
(void)f4433(listed({listed({Value((hx7_38365 - 0.1)), Value((head6_38358 + 0.055))}), listed({Value((hx7_38365 + 0.1)), Value((head6_38358 + 0.055))})}), 0.035, k_38443, L5_38349);
}
}
if (((equal(has10_38347, TX(76)) && up6_38346) && less(frame5_38329->v, Value(3.0), 0))) {
{
const Value t71509 = listOf(element(hand7_38362, 0.0)); Value x_38444 = element(t71509, 0.0); Value y_38445 = element(t71509, 1.0);
(void)({ Value t71510 = listed({listed({Value((num(x_38444) - 0.1)), add(y_38445, Value(0.02))}), listed({Value((num(x_38444) - 0.08)), add(y_38445, Value(0.12))}), listed({add(x_38444, Value(0.06)), add(y_38445, Value(0.13))}), listed({add(x_38444, Value(0.1)), add(y_38445, Value(0.02))})}); f4435(t71510, element(G.TOP7_4376, Jmod(((n3_38328 * 5.0) + 3.0), 16.0)), L5_38349); });
}
}
if (truthy(({ const bool t71512 = equal(has10_38347, TX(2593)); !t71512 ? Value(t71512) : ({ const bool t71511 = !up6_38346; t71511 ? Value(t71511) : q2_38333; }); }))) {
{
const Value t71513 = listOf(hand7_38362); Value a2_38446 = element(t71513, 0.0); Value b_38447 = element(t71513, 1.0);
if (!up6_38346) {
(void)({ Value t71514 = listed({listed({Value((-0.08)), element(a2_38446, 1.0)}), listed({Value(0.08), element(b_38447, 1.0)}), listed({Value(0.08), add(element(a2_38446, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38446, 1.0), Value(0.09))})}); f4435(t71514, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38349); });
}
}
} else {
if ((!equal(hat3_38366, TX(2595)) || up6_38346)) {
(void)f4434(hx7_38365, (head6_38358 - 0.055), 0.03, (up6_38346 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38349);
}
}
if (equal(has10_38347, TX(2581))) {
for (Walk t71515(listed({Value((-1.0)), Value(1.0)})); t71515.next();) { Value e_38448 = t71515.now();
{
(void)({ Value t71516 = listed({listed({Value((num(e_38448) * 0.1)), Value((sh4_38357 + 0.1))}), listed({Value((num(e_38448) * 0.13)), Value((sh4_38357 - 0.16))})}); f4433(t71516, 0.08, get(G.HUE3_4379, NM(1837), SITE(44064)), L5_38349); });
(void)f4433(listed({listed({Value((num(e_38448) * 0.13)), Value((sh4_38357 - 0.16))}), listed({Value((num(e_38448) * 0.12)), Value((sh4_38357 - 0.22))})}), 0.07, skin4_38341, L5_38349);
}
}
}
(void)({ const Value t71517 = c2_38327; invoke(t71517, NM(35), SITE(44065), nullptr, uint32_t(0)); });
(void)({ const Value t71518 = c2_38327; ({ const Value t71519[] = {Value(big4_38348), Value(big4_38348)}; invoke(t71518, NM(188), SITE(44066), t71519, uint32_t(2)); }); });
(void)({ const Value t71521 = ({ const Value t71520 = TX(225); set(c2_38327, NM(303), t71520, SITE(44067)); t71520; }); set(c2_38327, NM(325), t71521, SITE(44068)); t71521; });
for (Walk t71522(listed({Value(0.0), Value(1.0)})); t71522.next();) { Value pass2_38449 = t71522.now();
for (Walk t71523(L5_38349); t71523.next();) { const Value t71524 = listOf(t71523.now()); Value k_38450 = element(t71524, 0.0); Value p_38451 = element(t71524, 1.0); Value w_38452 = element(t71524, 2.0); Value col_38453 = element(t71524, 3.0);
{
(void)({ const Value t71526 = ({ const Value t71525 = (truthy(pass2_38449) ? f4429(col_38453, tone3_38330) : f4429(G.INK7_4371, tone3_38330)); set(c2_38327, NM(289), t71525, SITE(44069)); t71525; }); set(c2_38327, NM(27), t71526, SITE(44070)); t71526; });
double g_38454 = (truthy(pass2_38449) ? 0.0 : 0.034);
(void)({ const Value t71527 = c2_38327; invoke(t71527, NM(119), SITE(44071), nullptr, uint32_t(0)); });
if (equal(k_38450, Value(1.0))) {
{
(void)({ const Value t71528 = c2_38327; ({ const Value t71529[] = {element(p_38451, 0.0), element(p_38451, 1.0), add(element(p_38451, 2.0), Value((g_38454 / 2.0))), add(element(p_38451, 3.0), Value((g_38454 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4372)}; invoke(t71528, NM(324), SITE(44072), t71529, uint32_t(7)); }); });
(void)({ const Value t71530 = c2_38327; invoke(t71530, NM(204), SITE(44073), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71531 = p_38451; ({ const Value t71532[] = {Value(function(w4442, "", 2, {c2_38327}, 2))}; invoke(t71531, NM(21), SITE(44074), t71532, uint32_t(1)); }); });
if (equal(k_38450, Value(0.0))) {
{
(void)({ const Value t71533 = add(w_38452, Value(g_38454)); set(c2_38327, NM(290), t71533, SITE(44075)); t71533; });
(void)({ const Value t71534 = c2_38327; invoke(t71534, NM(291), SITE(44076), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71535 = c2_38327; invoke(t71535, NM(277), SITE(44077), nullptr, uint32_t(0)); });
(void)({ const Value t71536 = c2_38327; invoke(t71536, NM(204), SITE(44078), nullptr, uint32_t(0)); });
if (truthy(g_38454)) {
{
(void)({ const double t71537 = g_38454; set(c2_38327, NM(290), Value(t71537), SITE(44079)); t71537; });
(void)({ const Value t71538 = c2_38327; invoke(t71538, NM(291), SITE(44080), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71539 = c2_38327; invoke(t71539, NM(40), SITE(44081), nullptr, uint32_t(0)); });
return undefined;
}
// sheetOf 132870
Value f4445(Value tone3_38471, Value key7_38472, double w_38473, Value set8_38474) { Globals& G = *now_; if (missing(w_38473)) w_38473 = 32.0; if (missing(set8_38474)) set8_38474 = null; 
(void)(key7_38472 = ({ Value t71579 = key7_38472; add(t71579, ({ const Value t71578 = set8_38474; truthy(t71578) ? t71578 : TX(2); })); }));
Value s2_38475 = ({ const Value t71580 = G.kept11_4387; ({ const Value t71581[] = {key7_38472}; invoke(t71580, NM(75), SITE(44095), t71581, uint32_t(1)); }); });
if (!truthy(s2_38475)) {
{
if (less(get(G.kept11_4387, NM(111), SITE(44096)), Value(3.0), 1)) {
(void)({ const Value t71582 = G.kept11_4387; ({ const Value t71583[] = {get(({ const Value t71585 = ({ const Value t71584 = G.kept11_4387; invoke(t71584, NM(112), SITE(44097), nullptr, uint32_t(0)); }); invoke(t71585, NM(113), SITE(44098), nullptr, uint32_t(0)); }), NM(114), SITE(44099))}; invoke(t71582, NM(115), SITE(44100), t71583, uint32_t(1)); }); });
}
(void)(s2_38475 = ({ const Value t71586 = global(NM(5), SITE(44101)); ({ const Value t71587[] = {TX(19)}; invoke(t71586, NM(41), SITE(44102), t71587, uint32_t(1)); }); }));
(void)({ Value t71589 = s2_38475; ({ const double t71588 = (G.FANS_4368 * w_38473); set(t71589, NM(29), Value(t71588), SITE(44103)); t71588; }); });
(void)({ Value t71591 = s2_38475; ({ const double t71590 = ((G.FRAMES_4369 * 2.0) * w_38473); set(t71591, NM(42), Value(t71590), SITE(44104)); t71590; }); });
(void)f4443(({ const Value t71592 = s2_38475; ({ const Value t71593[] = {TX(20)}; invoke(t71592, NM(43), SITE(44105), t71593, uint32_t(1)); }); }), w_38473, tone3_38471, set8_38474);
(void)({ const Value t71594 = G.kept11_4387; ({ const Value t71595[] = {key7_38472, s2_38475}; invoke(t71594, NM(76), SITE(44106), t71595, uint32_t(2)); }); });
}
}
return s2_38475;
}
// depth 137599
Value f4588(Value s2_39595, Value H7_39596) { Globals& G = *now_; 
const Value t73535 = s2_39595; needObject(t73535); Value w_39597 = get(t73535, NM(4), SITE(45256)); Value h4_39598 = get(t73535, NM(140), SITE(45257)); Value r4_39599 = get(t73535, NM(491), SITE(45258)); bool apex_39600 = (({ Value t73536 = get(s2_39595, NM(13), SITE(45259)); less(t73536, Value((0.3 * num(get(s2_39595, NM(433), SITE(45260))))), 0); }) && less(lengthOf(get(s2_39595, NM(124), SITE(45261)), SITE(45262)), Value(4.0), 1));
Value dome3_39601 = ({ const Value t73543 = ({ const Value t73540 = ({ const Value t73539 = ({ const Value t73537 = r4_39599; !truthy(t73537) ? t73537 : get(r4_39599, NM(15), SITE(45263)); }); !truthy(t73539) ? t73539 : Value(({ Value t73538 = get(r4_39599, NM(140), SITE(45264)); less(t73538, Value((0.62 * num(get(r4_39599, NM(4), SITE(45265))))), 0); })); }); !truthy(t73540) ? t73540 : Value(less(h4_39598, Value((1.4 * num(w_39597))), 1)); }); !truthy(t73543) ? t73543 : Value(({ Value t73542 = ({ const Value t73541[] = {Value((num(get(r4_39599, NM(4), SITE(45266))) - num(w_39597)))}; call(G.abs10_4507, undefined, t73541, uint32_t(1)); }); less(t73542, Value((0.25 * num(w_39597))), 0); })); });
bool cone6_39602 = ((((((!truthy(r4_39599) && !truthy(get(s2_39595, NM(1274), SITE(45267)))) && less(w_39597, Value(11.0), 0)) && less(h4_39598, Value((0.85 * num(w_39597))), 1)) && ({ Value t73544 = get(s2_39595, NM(13), SITE(45268)); less(t73544, Value((0.2 * num(w_39597))), 0); })) && less(lengthOf(get(s2_39595, NM(124), SITE(45269)), SITE(45270)), Value(9.0), 0)) && less(get(s2_39595, NM(204), SITE(45271)), Value(0.62), 0));
(void)({ const Value t73561 = (truthy(({ const Value t73560 = ({ const Value t73548 = ({ const Value t73546 = ({ const Value t73545 = get(s2_39595, NM(496), SITE(45272)); truthy(t73545) ? t73545 : dome3_39601; }); truthy(t73546) ? t73546 : Value(cone6_39602); }); truthy(t73548) ? t73548 : Value(((({ Value t73547 = get(H7_39596, NM(15), SITE(45273)); !equal(t73547, ({ 0.0; undefined; })); }) && less(h4_39598, get(H7_39596, NM(15), SITE(45274)), 3)) && less(w_39597, Value(200.0), 0))); }); truthy(t73560) ? t73560 : ({ const Value t73559 = ({ const Value t73557 = ({ const Value t73556 = ({ const Value t73550 = ({ const bool t73549 = !less(get(H7_39596, NM(15), SITE(45275)), h4_39598, 1); !t73549 ? Value(t73549) : get(s2_39595, NM(15), SITE(45276)); }); !truthy(t73550) ? t73550 : Value(!equal(get(s2_39595, NM(1870), SITE(45277)), TX(2612))); }); !truthy(t73556) ? t73556 : Value(({ Value t73555 = ({ const Value t73551[] = {Value(({ Value t73554 = ({ Value t73552 = get(s2_39595, NM(321), SITE(45278)); add(t73552, get(s2_39595, NM(322), SITE(45279))); }); (num(t73554) - (2.0 * num(({ const Value t73553[] = {get(s2_39595, NM(124), SITE(45280))}; call(G.middle2_4521, undefined, t73553, uint32_t(1)); })))); }))}; call(G.abs10_4507, undefined, t73551, uint32_t(1)); }); less(t73555, Value((0.12 * num(w_39597))), 0); })); }); !truthy(t73557) ? t73557 : Value(!((equal(get(s2_39595, NM(1870), SITE(45281)), TX(509)) && less(w_39597, Value(14.0), 1)) && less(w_39597, Value((1.5 * num(h4_39598))), 1))); }); !truthy(t73559) ? t73559 : Value(({ Value t73558 = get(s2_39595, NM(13), SITE(45282)); less(t73558, Value((num(get(s2_39595, NM(433), SITE(45283))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2614)); set(s2_39595, NM(83), t73561, SITE(45284)); t73561; });
if (truthy(({ const bool t73564 = equal(get(s2_39595, NM(1870), SITE(45285)), TX(509)); !t73564 ? Value(t73564) : ({ const Value t73563 = get(H7_39596, NM(1875), SITE(45286)); truthy(t73563) ? t73563 : Value((((({ Value t73562 = get(s2_39595, NM(13), SITE(45287)); less(t73562, Value((1.03 * num(get(s2_39595, NM(433), SITE(45288))))), 1); }) && less(w_39597, Value((2.6 * num(h4_39598))), 1)) && less(w_39597, Value(5.0), 1)) && !truthy(r4_39599))); }); }))) {
{
(void)({ const Value t73565 = TX(2615); set(s2_39595, NM(83), t73565, SITE(45289)); t73565; });
(void)({ const Value t73568 = ({ const Value t73567 = get(H7_39596, NM(1084), SITE(45290)); truthy(t73567) ? t73567 : ({ const Value t73566[] = {Value((0.2 * num(w_39597))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73566, uint32_t(3)); }); }); set(s2_39595, NM(1084), t73568, SITE(45291)); t73568; });
return undefined;
}
}
if (truthy(({ const bool t73579 = (!truthy(r4_39599) && equal(get(s2_39595, NM(1870), SITE(45292)), TX(509))); !t73579 ? Value(t73579) : ({ const Value t73578 = ({ const Value t73576 = ({ const Value t73570 = ({ const Value t73569 = get(H7_39596, NM(1469), SITE(45293)); !truthy(t73569) ? t73569 : Value(less(h4_39598, get(H7_39596, NM(1469), SITE(45294)), 3)); }); !truthy(t73570) ? t73570 : Value(less(w_39597, Value(24.0), 1)); }); truthy(t73576) ? t73576 : ({ const Value t73575 = ({ const Value t73573 = ({ const Value t73572 = ({ const Value t73571[] = {get(s2_39595, NM(186), SITE(45295))}; call(G.green4_4514, undefined, t73571, uint32_t(1)); }); !truthy(t73572) ? t73572 : Value(less(w_39597, Value(30.0), 1)); }); !truthy(t73573) ? t73573 : Value(less(h4_39598, Value(4.0), 1)); }); !truthy(t73575) ? t73575 : Value(({ Value t73574 = get(s2_39595, NM(13), SITE(45296)); less(t73574, Value((0.93 * num(get(s2_39595, NM(433), SITE(45297))))), 0); })); }); }); truthy(t73578) ? t73578 : Value((((less(w_39597, Value(14.0), 1) && less(get(s2_39595, NM(204), SITE(45298)), Value(0.56), 0)) && ({ Value t73577 = get(s2_39595, NM(13), SITE(45299)); less(t73577, Value((0.12 * num(w_39597))), 0); })) && less(lengthOf(get(s2_39595, NM(124), SITE(45300)), SITE(45301)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73580 = TX(1084); set(s2_39595, NM(83), t73580, SITE(45302)); t73580; });
(void)({ const Value t73583 = ({ const Value t73582 = get(H7_39596, NM(1084), SITE(45303)); truthy(t73582) ? t73582 : ({ const Value t73581[] = {Value((((less(get(s2_39595, NM(204), SITE(45304)), Value(0.56), 0) || (less(get(s2_39595, NM(204), SITE(45305)), Value(0.64), 0) && less(lengthOf(get(s2_39595, NM(124), SITE(45306)), SITE(45307)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39597))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73581, uint32_t(3)); }); }); set(s2_39595, NM(1084), t73583, SITE(45308)); t73583; });
return undefined;
}
}
if (equal(get(s2_39595, NM(83), SITE(45309)), TX(143))) {
(void)({ const Value t73584 = w_39597; set(s2_39595, NM(1084), t73584, SITE(45310)); t73584; });
} else {
if (equal(get(s2_39595, NM(1870), SITE(45311)), TX(2612))) {
(void)({ const Value t73586 = ({ const Value t73585 = get(H7_39596, NM(136), SITE(45312)); truthy(t73585) ? t73585 : Value(0.3); }); set(s2_39595, NM(1084), t73586, SITE(45313)); t73586; });
} else {
if (equal(get(s2_39595, NM(1870), SITE(45314)), TX(1989))) {
(void)({ const Value t73587 = w_39597; set(s2_39595, NM(1084), t73587, SITE(45315)); t73587; });
} else {
if (truthy(r4_39599)) {
{
Value rise_39603 = get(r4_39599, NM(140), SITE(45316));
if (truthy(({ const Value t73594 = ({ const Value t73588 = get(r4_39599, NM(15), SITE(45317)); !truthy(t73588) ? t73588 : Value(less(get(r4_39599, NM(4), SITE(45318)), Value(26.0), 0)); }); !truthy(t73594) ? t73594 : Value(({ Value t73593 = ({ const Value t73589[] = {Value(({ Value t73592 = ({ Value t73590 = get(r4_39599, NM(321), SITE(45319)); add(t73590, get(r4_39599, NM(322), SITE(45320))); }); (num(t73592) - (2.0 * num(({ const Value t73591[] = {get(r4_39599, NM(124), SITE(45321))}; call(G.middle2_4521, undefined, t73591, uint32_t(1)); })))); }))}; call(G.abs10_4507, undefined, t73589, uint32_t(1)); }); less(t73593, Value((0.1 * num(get(r4_39599, NM(4), SITE(45322))))), 0); })); }))) { (void)({ const Value t73595 = TX(143); set(r4_39599, NM(83), t73595, SITE(45323)); t73595; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73605 = ({ const bool t73599 = ((({ Value t73596 = get(r4_39599, NM(140), SITE(45324)); less(t73596, Value((0.9 * num(get(r4_39599, NM(4), SITE(45325))))), 1); }) && less(get(r4_39599, NM(4), SITE(45326)), Value(26.0), 0)) && ({ Value t73597 = get(r4_39599, NM(13), SITE(45327)); less(t73597, Value((0.9 * num(get(r4_39599, NM(433), SITE(45328))))), 0); })); !t73599 ? Value(t73599) : ({ const Value t73598[] = {r4_39599}; call(G.taper2_4520, undefined, t73598, uint32_t(1)); }); }); !truthy(t73605) ? t73605 : Value(({ Value t73604 = ({ const Value t73600[] = {Value(({ Value t73603 = ({ Value t73601 = get(r4_39599, NM(321), SITE(45329)); add(t73601, get(r4_39599, NM(322), SITE(45330))); }); (num(t73603) - (2.0 * num(({ const Value t73602[] = {get(r4_39599, NM(124), SITE(45331))}; call(G.middle2_4521, undefined, t73602, uint32_t(1)); })))); }))}; call(G.abs10_4507, undefined, t73600, uint32_t(1)); }); less(t73604, Value((0.1 * num(get(r4_39599, NM(4), SITE(45332))))), 0); })); }))) {
(void)({ const Value t73606 = TX(143); set(r4_39599, NM(83), t73606, SITE(45333)); t73606; });
}
(void)({ const Value t73609 = ((equal(get(r4_39599, NM(83), SITE(45334)), TX(143)) || (({ Value t73608 = get(r4_39599, NM(13), SITE(45335)); less(t73608, Value((0.24 * num(get(r4_39599, NM(433), SITE(45336))))), 0); }) && (less(w_39597, Value(9.0), 0) || less(h4_39598, Value((1.3 * num(w_39597))), 1)))) ? w_39597 : ({ const Value t73607[] = {Value((2.35 * num(rise_39603))), Value(Jmin(4.2, num(w_39597))), Value(Jmax(6.0, Jmin((1.15 * num(w_39597)), 30.0)))}; call(G.clamp4_264, undefined, t73607, uint32_t(3)); })); set(s2_39595, NM(1084), t73609, SITE(45337)); t73609; });
}
} else {
if (apex_39600) {
(void)({ const Value t73611 = ({ const Value t73610[] = {Value((1.35 * num(w_39597))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73610, uint32_t(3)); }); set(s2_39595, NM(1084), t73611, SITE(45338)); t73611; });
} else {
(void)({ const Value t73614 = (less(h4_39598, Value((1.35 * num(w_39597))), 1) ? ({ const Value t73612[] = {w_39597, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73612, uint32_t(3)); }) : ({ const Value t73613[] = {Value((0.62 * num(w_39597))), Value(1.6), Value((less(w_39597, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73613, uint32_t(3)); })); set(s2_39595, NM(1084), t73614, SITE(45339)); t73614; });
}
}
}
}
}
if (truthy(({ const Value t73617 = ({ const Value t73616 = ({ const Value t73615 = get(H7_39596, NM(1674), SITE(45340)); !truthy(t73615) ? t73615 : Value(equal(get(s2_39595, NM(1870), SITE(45341)), TX(509))); }); !truthy(t73616) ? t73616 : Value(equal(get(s2_39595, NM(83), SITE(45342)), TX(2614))); }); !truthy(t73617) ? t73617 : Value(less(w_39597, Value(2.2), 1)); }))) {
(void)({ const double t73619 = ({ Value t73618 = get(s2_39595, NM(1084), SITE(45343)); Jmax(num(t73618), num(get(H7_39596, NM(1674), SITE(45344)))); }); set(s2_39595, NM(1084), Value(t73619), SITE(45345)); t73619; });
}
if (truthy(get(H7_39596, NM(64), SITE(45346)))) {
(void)({ const double t73621 = ({ Value t73620 = get(s2_39595, NM(1084), SITE(45347)); Jmin(num(t73620), num(get(H7_39596, NM(64), SITE(45348)))); }); set(s2_39595, NM(1084), Value(t73621), SITE(45349)); t73621; });
}
if (truthy(({ const Value t73622 = get(H7_39596, NM(1084), SITE(45350)); !truthy(t73622) ? t73622 : Value(!(equal(get(s2_39595, NM(1870), SITE(45351)), TX(2612)) && less(get(H7_39596, NM(1084), SITE(45352)), Value(5.0), 1))); }))) {
(void)({ const Value t73623 = get(H7_39596, NM(1084), SITE(45353)); set(s2_39595, NM(1084), t73623, SITE(45354)); t73623; });
}
return undefined;
}
// root 138211
Value f4692(Value s2_40128) { 
while (truthy(get(s2_40128, NM(176), SITE(46105)))) {
(void)(s2_40128 = get(s2_40128, NM(176), SITE(46106)));
}
return s2_40128;
}
// flat12 138216
Value f4698(Value q2_40135) { 
return (truthy(get(q2_40135, NM(302), SITE(46137))) ? get(get(q2_40135, NM(302), SITE(46127)), NM(117), SITE(46128)) : listed({listed({get(get(q2_40135, NM(103), SITE(46129)), NM(321), SITE(46130)), get(get(q2_40135, NM(103), SITE(46131)), NM(368), SITE(46132)), get(get(q2_40135, NM(103), SITE(46133)), NM(322), SITE(46134)), get(get(q2_40135, NM(103), SITE(46135)), NM(369), SITE(46136))})}));
}
// function 138404
Value w4724(const Call& c) { (void)c;   Box* b_40247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40248 = num(c.fn->held_()[1]); const double low9_40244 = num(c.fn->held_()[2]);  Value s2_40299 = c[0]; 
return Value(((((({ Value t74745 = get(s2_40299, NM(129), SITE(46321)); less(t74745, add(b_40247->v, Value(1.0)), 0); }) && (mid6_40248 > (num(get(s2_40299, NM(321), SITE(46322))) - 0.9))) && less(Value(mid6_40248), add(get(s2_40299, NM(322), SITE(46323)), Value(0.9)), 0)) && less(get(s2_40299, NM(368), SITE(46324)), Value((low9_40244 + 2.0)), 0)) && !equal(get(s2_40299, NM(1870), SITE(46325)), TX(2612))));
}
// slope2 138555
Value f4738(double dx_40399, double dz_40400, Value swim2_40335, Value sc_40330, Value out10_40332, Value X_40355, Value ex_40361, Value eb_40362, Value Z7_40356, Value i_40331, Value sg_40338, double cs2_40347, double sn_40348) { Globals& G = *now_; 
return ({ const Value t74900[] = {Value((({ Value t74901 = f4736(Value(dx_40399), Value(dz_40400), swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348); (num(t74901) - num(f4736(Value((-dx_40399)), Value((-dz_40400)), swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74900, uint32_t(3)); });
}
// tone3 140191
Value f4875(Value q2_41274, Value K2_41268, Value L5_41269) { Globals& G = *now_; 
return ({ const Value t76532 = K2_41268; ({ const Value t76533[] = {({ const Value t76534 = K2_41268; ({ const Value t76535[] = {({ const Value t76536 = L5_41269; ({ const Value t76537[] = {({ const Value t76538[] = {q2_41274}; call(G.hex5_2575, undefined, t76538, uint32_t(1)); })}; invoke(t76536, NM(193), SITE(47557), t76537, uint32_t(1)); }); }), get(L5_41269, NM(104), SITE(47558)), Value((0.3 * num(get(L5_41269, NM(65), SITE(47559)))))}; invoke(t76534, NM(480), SITE(47560), t76535, uint32_t(3)); }); })}; invoke(t76532, NM(479), SITE(47561), t76533, uint32_t(1)); }); });
}
Value w4875(const Call& c) { (void)c; const Value K2_41268 = c.fn->held_()[0]; const Value L5_41269 = c.fn->held_()[1]; return Value(f4875(c[0], K2_41268, L5_41269)); }
// gates 140420
Value f4902(Value sc_41442, Value L5_41443, Value out10_41444) { Globals& G = *now_; 
Value w_41445 = get(sc_41442, NM(4), SITE(47846)); Value g_41446 = get(w_41445, NM(1933), SITE(47847)); Value a2_41447 = get(out10_41444, NM(103), SITE(47848)); Value b_41448 = add(a2_41447, get(out10_41444, NM(85), SITE(47849)));
if (((less(b_41448, Value(({ Value t76916 = get(g_41446, NM(103), SITE(47850)); (num(t76916) - G.SPAN5_4641); })), 0) || less(a2_41447, ({ Value t76917 = get(g_41446, NM(101), SITE(47851)); add(t76917, Value(G.SPAN5_4641)); }), 1)) || (less(a2_41447, ({ Value t76918 = get(g_41446, NM(103), SITE(47852)); add(t76918, Value(G.SPAN5_4641)); }), 1) && less(b_41448, Value(({ Value t76919 = get(g_41446, NM(101), SITE(47853)); (num(t76919) - G.SPAN5_4641); })), 0)))) {
return undefined;
}
Value cache2_41449 = construct(global(NM(653), SITE(47854)), nullptr, uint32_t(0)); bool moon3_41454 = equal(get(get(w_41445, NM(104), SITE(47855)), NM(80), SITE(47856)), TX(191));





if (f4906(get(g_41446, NM(103), SITE(47857)), a2_41447, b_41448)) {
{
Value q2_41534 = f4898(w_41445, g_41446, get(g_41446, NM(103), SITE(47858)));
(void)({ double t76920 = (num(get(g_41446, NM(103), SITE(47859))) - 0.15); Value t76921 = add(get(g_41446, NM(103), SITE(47860)), Value(0.15)); Value t76922 = add(get(q2_41534, NM(117), SITE(47861)), Value(0.1)); f4910(Value(t76920), t76921, t76922, Value((num(get(q2_41534, NM(61), SITE(47862))) - 0.1)), undefined, MISSING, sc_41442, L5_41443, out10_41444, cache2_41449); });
}
}
{ double n3_41535 = 0.0;
for (; ({ double t76924 = n3_41535; (t76924 < G.PLACES5_4657); }); (n3_41535 = (n3_41535 + 1.0))) {
{
double X_41536 = ({ double t76927 = ({ Value t76925 = get(g_41446, NM(103), SITE(47863)); (num(t76925) - G.FRONT3_4658); }); (t76927 - ({ Value t76926 = get(g_41446, NM(1502), SITE(47864)); (num(t76926) * double(i32(n3_41535) >> (u32(1.0) & 31))); })); }); double o_41537 = (truthy(double(i32(n3_41535) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4906(Value(X_41536), a2_41447, b_41448)) {
continue;
}
(void)f4910(Value((X_41536 - 0.14)), Value(X_41536), Value((o_41537 - 1.15)), Value((o_41537 + 1.15)), undefined, MISSING, sc_41442, L5_41443, out10_41444, cache2_41449);
for (Walk t76928(listed({Value((-1.15)), Value(1.03)})); t76928.next();) { Value e_41538 = t76928.now();
(void)({ Value t76929 = add(Value(o_41537), e_41538); f4910(Value((X_41536 - 1.1)), Value((X_41536 - 0.14)), t76929, add(add(Value(o_41537), e_41538), Value(0.12)), undefined, MISSING, sc_41442, L5_41443, out10_41444, cache2_41449); });
}
}
} }
if (f4906(({ Value t76930 = get(g_41446, NM(103), SITE(47865)); add(t76930, Value(G.AHEAD2_4640)); }), a2_41447, b_41448)) {
{
Value X_41539 = ({ Value t76931 = get(g_41446, NM(103), SITE(47866)); add(t76931, Value(G.AHEAD2_4640)); }); Value q2_41540 = f4898(w_41445, g_41446, X_41539); Value m3_41541 = get(q2_41540, NM(58), SITE(47867));
(void)f4914(X_41539, q2_41540, L5_41443, sc_41442, cache2_41449, out10_41444);
(void)({ double t76932 = (num(X_41539) - 0.34); double t76933 = (num(X_41539) - 0.18); double t76934 = (num(m3_41541) - 1.62); Value t76935 = add(m3_41541, Value(1.62)); double t76936 = (G.LOW10_4649 - 0.16); double t76937 = (G.LOW10_4649 + 0.62); f4909(t76932, Value(t76933), t76934, t76935, t76936, t76937, G.DARK12_4643, Value(99.0), L5_41443, out10_41444, cache2_41449, sc_41442); });
for (Walk t76938(G.EYES2_4653); t76938.next();) { Value e_41542 = t76938.now();
{
(void)({ double t76939 = (num(X_41539) - 0.35); Value t76940 = add(m3_41541, e_41542); double t76941 = (G.LOW10_4649 + 0.23); double t76942 = (G.LAMP7_4651 + 0.035); f4912(t76939, t76940, t76941, t76942, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)({ double t76943 = (num(X_41539) - 0.36); Value t76944 = add(m3_41541, e_41542); double t76945 = (G.LOW10_4649 + 0.23); double t76946 = G.LAMP7_4651; f4912(t76943, t76944, t76945, t76946, G.OFF3_4648, L5_41443, out10_41444, cache2_41449, sc_41442); });
}
}
(void)f4915(X_41539, q2_41540, 5.0, listed({Value(0.06), Value(0.94)}), out10_41444, cache2_41449, sc_41442);
}
}
if (f4906(get(g_41446, NM(101), SITE(47868)), a2_41447, b_41448)) {
{
Value X_41543 = get(g_41446, NM(101), SITE(47869)); Value q2_41544 = f4898(w_41445, g_41446, X_41543); double n3_41545 = Jround((({ Value t76947 = get(q2_41544, NM(61), SITE(47870)); (num(t76947) - num(get(q2_41544, NM(117), SITE(47871)))); }) / 0.5)); double d_41546 = (({ Value t76948 = get(q2_41544, NM(61), SITE(47872)); (num(t76948) - num(get(q2_41544, NM(117), SITE(47873)))); }) / n3_41545);
{ double i_41549 = 0.0;
for (; (i_41549 < n3_41545); (i_41549 = (i_41549 + 1.0))) {
for (Walk t76950(listed({Value(0.0), Value(1.0)})); t76950.next();) { Value j_41550 = t76950.now();
(void)({ Value t76953 = add(X_41543, Value((num(j_41550) * 0.5))); Value t76954 = add(add(X_41543, Value((num(j_41550) * 0.5))), Value(0.5)); Value t76955 = ({ Value t76951 = get(q2_41544, NM(117), SITE(47874)); add(t76951, Value((i_41549 * d_41546))); }); Value t76956 = ({ Value t76952 = get(q2_41544, NM(117), SITE(47875)); add(t76952, Value(((i_41549 + 1.0) * d_41546))); }); f4910(t76953, t76954, t76955, t76956, (truthy(double(i32(num(add(Value(i_41549), j_41550))) & i32(1.0))) ? G.PAINT4_4646 : G.BLACK22_4645), MISSING, sc_41442, L5_41443, out10_41444, cache2_41449); });
}
} }
(void)f4914(X_41543, q2_41544, L5_41443, sc_41442, cache2_41449, out10_41444);
double N8_41547 = Jround((({ Value t76957 = get(q2_41544, NM(329), SITE(47876)); (num(t76957) - num(get(q2_41544, NM(207), SITE(47877)))); }) / 0.34)); double D11_41548 = (({ Value t76958 = get(q2_41544, NM(329), SITE(47878)); (num(t76958) - num(get(q2_41544, NM(207), SITE(47879)))); }) / N8_41547);
{ double i_41551 = 0.0;
for (; (i_41551 < N8_41547); (i_41551 = (i_41551 + 1.0))) {
{ double j_41552 = 0.0;
for (; (j_41552 < 3.0); (j_41552 = (j_41552 + 1.0))) {
(void)({ double t76966 = (num(X_41543) - 0.2); double t76967 = (num(X_41543) - 0.2); Value t76968 = ({ Value t76961 = get(q2_41544, NM(207), SITE(47880)); add(t76961, Value((i_41551 * D11_41548))); }); Value t76969 = ({ Value t76962 = get(q2_41544, NM(207), SITE(47881)); add(t76962, Value(((i_41551 + 1.0) * D11_41548))); }); double t76970 = ({ double t76963 = (G.LOW10_4649 - 0.08); (t76963 + (j_41552 * 0.34)); }); double t76971 = ({ double t76964 = (G.LOW10_4649 + 0.26); (t76964 + (j_41552 * 0.34)); }); f4907(Value(t76966), Value(t76967), t76968, t76969, Value(t76970), Value(t76971), (truthy(double(i32(({ double t76965 = i_41551; (t76965 + j_41552); })) & i32(1.0))) ? G.WHITE31_4644 : G.BLACK22_4645), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
} }
} }
(void)({ double t76972 = (num(X_41543) - 0.2); Value t76973 = add(X_41543, Value(0.17)); Value t76974 = get(q2_41544, NM(207), SITE(47882)); Value t76975 = get(q2_41544, NM(329), SITE(47883)); double t76976 = (G.LOW10_4649 - 0.08); f4908(Value(t76972), t76973, t76974, t76975, t76976, G.DARK12_4643, MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)f4915(X_41543, q2_41544, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41444, cache2_41449, sc_41442);
}
}
if (truthy(get(g_41446, NM(629), SITE(47884)))) {
{
for (Walk t76977(listed({add(get(g_41446, NM(103), SITE(47885)), Value(45.0)), add(get(g_41446, NM(103), SITE(47886)), Value(420.0))})); t76977.next();) { Value X_41553 = t76977.now();
if (f4906(X_41553, a2_41447, b_41448)) {
{
Value q2_41554 = f4898(w_41445, g_41446, X_41553);
for (Walk t76978(listed({Value((num(get(q2_41554, NM(207), SITE(47887))) - 0.3)), add(get(q2_41554, NM(329), SITE(47888)), Value(0.3))})); t76978.next();) { Value o_41555 = t76978.now();
{

(void)({ double t76979 = (num(X_41553) - 0.035); Value t76980 = add(X_41553, Value(0.035)); double t76981 = (num(o_41555) - 0.035); Value t76982 = add(o_41555, Value(0.035)); double t76983 = f4911(X_41553, o_41555, sc_41442, cache2_41449, out10_41444); Value t76984 = G.STEEL9_4642; f4909(t76979, t76980, t76981, t76982, t76983, 2.1, t76984, get(q2_41554, NM(58), SITE(47889)), L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)({ double t76985 = (num(X_41553) - 0.04); double t76986 = (num(X_41553) - 0.04); double t76987 = (num(o_41555) - 0.36); Value t76988 = add(o_41555, Value(0.36)); f4907(Value(t76985), Value(t76986), Value(t76987), t76988, Value(1.95), Value(2.67), G.BLUE3_4647, MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)({ const Value t76989 = L5_41443; ({ const Value t76990[] = {f4916((-0.06), (-0.04), X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916(0.06, (-0.04), X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916(0.06, 0.28, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916((-0.06), 0.28, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), G.WHITE31_4644, Value(3.0)}; invoke(t76989, NM(767), SITE(47890), t76990, uint32_t(6)); }); });
(void)({ const Value t76991 = L5_41443; ({ const Value t76992[] = {f4916((-0.2), 0.24, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916(0.2, 0.24, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916(0.0, 0.48, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), f4916(0.0, 0.48, X_41553, o_41555, out10_41444, cache2_41449, sc_41442), G.WHITE31_4644, Value(3.0)}; invoke(t76991, NM(767), SITE(47891), t76992, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41463 = f4899(w_41445, g_41446, get(sc_41442, NM(271), SITE(47892))); Value seats3_41464 = Value(array());
for (Walk t76993(get(C7_41463, NM(342), SITE(47893))); t76993.next();) { const Value t76994 = listOf(t76993.now()); Value X0_41562 = element(t76994, 0.0); Value X1_41563 = element(t76994, 1.0); Value o_41564 = element(t76994, 2.0);
{
if (!f4906(X0_41562, a2_41447, b_41448)) {
continue;
}
double y_41565 = f4917(X0_41562, o_41564, sc_41442, cache2_41449, out10_41444); double e_41566 = f4917(Value(Jmin(num(X1_41563), (num(b_41448) - 0.01))), o_41564, sc_41442, cache2_41449, out10_41444);
if ((!f4918(y_41565) || !f4918(e_41566))) {
continue;
}

(void)f4919(1.02, 0.05, G.STEEL9_4642, L5_41443, X0_41562, o_41564, y_41565, X1_41563, e_41566, out10_41444, cache2_41449, sc_41442);
(void)f4919(0.16, 0.04, f4905(G.STEEL9_4642, 0.8), L5_41443, X0_41562, o_41564, y_41565, X1_41563, e_41566, out10_41444, cache2_41449, sc_41442);
{ double i_41571 = 1.0;
for (; (i_41571 < 8.0); (i_41571 = (i_41571 + 1.0))) {
{
Value X_41572 = add(X0_41562, Value((({ double t76996 = i_41571; (t76996 * (num(X1_41563) - num(X0_41562))); }) / 8.0))); double v_41573 = (y_41565 + (((e_41566 - y_41565) * i_41571) / 8.0));
(void)({ Value t76997 = add(X_41572, Value(0.03)); f4907(X_41572, t76997, o_41564, o_41564, Value((v_41573 + 0.2)), Value((v_41573 + 1.02)), f4905(G.STEEL9_4642, 0.78), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
}
} }
for (Walk t76998(listed({X0_41562, Value((num(X1_41563) - 0.05))})); t76998.next();) { Value X_41574 = t76998.now();
{
double v_41575 = (equal(X_41574, X0_41562) ? y_41565 : e_41566);
(void)({ Value t76999 = add(X_41574, Value(0.05)); f4907(X_41574, t76999, o_41564, o_41564, Value((v_41575 - 0.1)), Value((v_41575 + 1.07)), G.STEEL9_4642, MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
}
}
}
}
for (Walk t77000(get(C7_41463, NM(1932), SITE(47894))); t77000.next();) { const Value t77001 = listOf(t77000.now()); Value X_41576 = element(t77001, 0.0); Value o_41577 = element(t77001, 1.0);
if (f4906(X_41576, a2_41447, b_41448)) {
{
double y_41578 = f4917(X_41576, o_41577, sc_41442, cache2_41449, out10_41444);
if (!f4918(y_41578)) {
continue;
}
double e_41579 = Jsign(num(o_41577)); double i_41580 = (num(o_41577) - (e_41579 * 0.5));
(void)({ double t77002 = (num(X_41576) - 0.06); Value t77003 = add(X_41576, Value(0.06)); double t77004 = (num(o_41577) - 0.06); Value t77005 = add(o_41577, Value(0.06)); double t77006 = G.MAST2_4652; f4909(t77002, t77003, t77004, t77005, (y_41578 - 0.2), t77006, G.STEEL9_4642, Value(0.0), L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)({ double t77007 = (num(X_41576) - 0.5); Value t77008 = add(X_41576, Value(0.5)); double t77009 = (G.MAST2_4652 - 0.3); double t77010 = (G.MAST2_4652 + 0.1); f4909(t77007, t77008, (i_41580 - 0.12), Value((i_41580 + 0.12)), t77009, t77010, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41443, out10_41444, cache2_41449, sc_41442); });
(void)({ const Value t77013 = ({ const Value t77012 = out10_41444; Value t77011 = get(t77012, NM(197), SITE(47895)); if (!truthy(t77011)) { t77011 = Value(array()); set(t77012, NM(197), t77011, SITE(47896)); } t77011; }); ({ const Value t77014[] = {made(SHAPE(675), {f4904(X_41576, Value(i_41580), Value((G.MAST2_4652 - 0.1)), out10_41444, cache2_41449, sc_41442), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41579 > 0.0)))), f4904(X_41576, Value((num(o_41577) - (e_41579 * 4.6))), Value(0.05), out10_41444, cache2_41449, sc_41442)})}; invoke(t77013, NM(2), SITE(47897), t77014, uint32_t(1)); }); });
}
}
}
for (Walk t77015(get(C7_41463, NM(579), SITE(47898))); t77015.next();) { const Value t77016 = listOf(t77015.now()); Value X_41581 = element(t77016, 0.0); Value o_41582 = element(t77016, 1.0); Value who3_41583 = element(t77016, 2.0); Value die2_41584 = element(t77016, 3.0); Value h4_41585 = element(t77016, 4.0);
if (f4906(X_41581, a2_41447, b_41448)) {
{
double y_41586 = f4917(X_41581, o_41582, sc_41442, cache2_41449, out10_41444);
if (f4918(y_41586)) {
(void)({ const Value t77017 = seats3_41464; ({ const Value t77018[] = {listed({f4904(X_41581, o_41582, Value(y_41586), out10_41444, cache2_41449, sc_41442), who3_41583, die2_41584, h4_41585})}; invoke(t77017, NM(2), SITE(47899), t77018, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t77019 = lengthOf(seats3_41464, SITE(47900)); !truthy(t77019) ? t77019 : Value(!moon3_41454); }))) {
{
Value B14_41587 = ({ const Value t77020[] = {Value(((num(lengthOf(seats3_41464, SITE(47901))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47902)), t77020, uint32_t(1)); }); Value f3_41588 = ({ const Value t77021[] = {B14_41587}; construct(global(NM(205), SITE(47903)), t77021, uint32_t(1)); }); Value u_41589 = ({ const Value t77022[] = {B14_41587}; construct(global(NM(77), SITE(47904)), t77022, uint32_t(1)); });
double n3_41590 = 0.0;
for (Walk t77023(seats3_41464); t77023.next();) { const Value t77024 = listOf(t77023.now()); Value q2_41591 = element(t77024, 0.0); Value kind3_41592 = element(t77024, 1.0); Value die2_41593 = element(t77024, 2.0); Value h4_41594 = element(t77024, 3.0);
for (Walk t77025(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t77025.next();) { const Value t77026 = listOf(t77025.now()); Value x_41595 = element(t77026, 0.0); Value y_41596 = element(t77026, 1.0);
{
double i_41597 = (n3_41590 * 6.0); double j_41598 = ((n3_41590 * 24.0) + 20.0);
(void)({ const Value t77027 = element(q2_41591, 0.0); put(f3_41588, Value(i_41597), t77027); t77027; });
(void)({ const Value t77028 = element(q2_41591, 1.0); put(f3_41588, Value((i_41597 + 1.0)), t77028); t77028; });
(void)({ const Value t77029 = element(q2_41591, 2.0); put(f3_41588, Value((i_41597 + 2.0)), t77029); t77029; });
(void)({ const Value t77030 = x_41595; put(f3_41588, Value((i_41597 + 3.0)), t77030); t77030; });
(void)({ const Value t77031 = y_41596; put(f3_41588, Value((i_41597 + 4.0)), t77031); t77031; });
(void)({ const Value t77032 = kind3_41592; put(u_41589, Value(j_41598), t77032); t77032; });
(void)({ const double t77033 = (num(die2_41593) * 255.0); put(u_41589, Value((j_41598 + 1.0)), Value(t77033)); t77033; });
(void)({ const double t77034 = (num(h4_41594) * 255.0); put(u_41589, Value((j_41598 + 2.0)), Value(t77034)); t77034; });
(void)({ const double t77035 = 255.0; put(u_41589, Value((j_41598 + 3.0)), Value(t77035)); t77035; });
(n3_41590 = (n3_41590 + 1.0));
}
}
}
(void)({ const Value t77039 = ({ const Value t77036 = get(sc_41442, NM(537), SITE(47905)); ({ const Value t77037[] = {TX(27), ({ const Value t77038[] = {B14_41587}; construct(global(NM(77), SITE(47906)), t77038, uint32_t(1)); })}; invoke(t77036, NM(1890), SITE(47907), t77037, uint32_t(2)); }); }); set(out10_41444, NM(54), t77039, SITE(47908)); t77039; });
}
}
return undefined;
}
// q2 140585
Value f4926(Value v_41631, Value K2_41628, Value L5_41629) { 
return ({ const Value t77152 = K2_41628; ({ const Value t77153[] = {({ const Value t77154 = K2_41628; ({ const Value t77155[] = {({ const Value t77156 = L5_41629; ({ const Value t77157[] = {v_41631}; invoke(t77156, NM(193), SITE(47986), t77157, uint32_t(1)); }); }), get(L5_41629, NM(104), SITE(47987)), Value((0.5 * (1.0 - num(get(L5_41629, NM(502), SITE(47988))))))}; invoke(t77154, NM(480), SITE(47989), t77155, uint32_t(3)); }); })}; invoke(t77152, NM(479), SITE(47990), t77153, uint32_t(1)); }); });
}
// tokyo 140681
Value f4937(Value sc_41697, Value L5_41698, Value at19_41699, Value out10_41700) { Globals& G = *now_; 
Value w_41701 = get(sc_41697, NM(4), SITE(48058)); Value S03_41702 = get(out10_41700, NM(103), SITE(48059)); Value S110_41703 = add(S03_41702, get(out10_41700, NM(85), SITE(48060))); Value V5_41704 = Value(array());
for (Walk t77234(f378(w_41701, S03_41702, S110_41703)); t77234.next();) { Value q2_41705 = t77234.now();
{
if (equal(get(q2_41705, NM(256), SITE(48061)), TX(2393))) {
(void)f4938(sc_41697, L5_41698, at19_41699, out10_41700, q2_41705, V5_41704);
} else {
if (equal(get(q2_41705, NM(256), SITE(48062)), TX(776))) {
(void)f4945(sc_41697, L5_41698, at19_41699, out10_41700, q2_41705);
} else {
if (truthy(({ const Value t77235 = listed({TX(2395), TX(2105), TX(2394)}); ({ const Value t77236[] = {get(q2_41705, NM(256), SITE(48063))}; invoke(t77235, NM(443), SITE(48064), t77236, uint32_t(1)); }); }))) {
(void)f4956(sc_41697, L5_41698, at19_41699, out10_41700, q2_41705, V5_41704);
}
}
}
}
}
(void)({ const Value t77237[] = {sc_41697, out10_41700, V5_41704}; call(G.hang2_4665, undefined, t77237, uint32_t(3)); });
return undefined;
}
// function 154824
Value w5387(const Call& c) { (void)c;     Value v_44585 = c[0]; 
return Value((num(v_44585) * 0.92));
}
// now 156735
Value w5436(const Call& c) { (void)c; Value self = c.self;  const Value net5_44800 = c.fn->held_()[0]; const Value tape2_44806 = c.fn->held_()[1]; const Value kind3_44804 = c.fn->held_()[2]; const Value coat3_44807 = c.fn->held_()[3];  Value t_44808 = c[0]; 
Value p_44809 = get(net5_44800, NM(1912), SITE(51253));
if ((less(get(t_44808, NM(97), SITE(51254)), Value(0.0), 1) && less(get(t_44808, NM(1913), SITE(51255)), Value(1.0), 3))) {
(void)({ const Value t82454 = tape2_44806; ({ const Value t82455[] = {get(t_44808, NM(97), SITE(51256)), p_44809, Value(3000.0)}; invoke(t82454, NM(307), SITE(51257), t82455, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51258)), p_44809, kind3_44804, coat3_44807, get(net5_44800, NM(1913), SITE(51259))});
}
// settle2 156974
Value f5448(Value l_44933, double n3_44934) { Globals& G = *now_; 
double m3_44935 = (-1.0);
{ double i_44936 = 0.0;
for (; (i_44936 < n3_44934); (i_44936 = (i_44936 + 1.0))) {
if (truthy(get(element(l_44933, i_44936), NM(1072), SITE(51431)))) {
(void)(m3_44935 = i_44936);
}
} }
if ((m3_44935 < 0.0)) {
(void)(m3_44935 = 0.0);
}
for (Walk t82658(listed({Value(1.0), Value((-1.0))})); t82658.next();) { Value d_44937 = t82658.now();
{
double c2_44938 = 0.0;
(void)({ Value t82661 = G.SEEN7_5215; double t82662 = ({ const double t82659 = c2_44938; c2_44938 = (t82659 + 1.0); t82659; }); ({ const Value t82660 = element(l_44933, m3_44935); put(t82661, Value(t82662), t82660); t82660; }); });
{ Value i_44939 = add(Value(m3_44935), d_44937);
for (; (less(i_44939, Value(0.0), 3) && less(i_44939, Value(n3_44934), 0)); (void)(i_44939 = add(i_44939, d_44937))) {
{
Value o_44940 = element(l_44933, i_44939);
{ double again4_44941 = 0.0;
for (; (again4_44941 < 6.0); (again4_44941 = (again4_44941 + 1.0))) {
{
bool moved2_44942 = false;
{ double q2_44943 = 0.0;
for (; ({ double t82666 = q2_44943; (t82666 < c2_44938); }); (q2_44943 = (q2_44943 + 1.0))) {
{
Value p_44944 = ({ Value t82667 = G.SEEN7_5215; element(t82667, q2_44943); }); double hs_44945 = (num(({ Value t82668 = get(p_44944, NM(85), SITE(51432)); add(t82668, get(o_44940, NM(85), SITE(51433))); })) / 2.0);
if (((((({ Value t82669 = get(o_44940, NM(103), SITE(51434)); (num(t82669) - num(get(p_44944, NM(103), SITE(51435)))); }) * num(d_44937)) < hs_44945) && (std::fabs(({ Value t82670 = get(o_44940, NM(103), SITE(51436)); (num(t82670) - num(get(p_44944, NM(103), SITE(51437)))); })) < hs_44945)) && ({ double t82675 = std::fabs(({ Value t82671 = get(o_44940, NM(8), SITE(51438)); (num(t82671) - num(get(p_44944, NM(8), SITE(51439)))); })); less(Value(t82675), ({ Value t82674 = ({ const Value t82672[] = {o_44940}; call(G.halfWide_5207, undefined, t82672, uint32_t(1)); }); add(t82674, ({ const Value t82673[] = {p_44944}; call(G.halfWide_5207, undefined, t82673, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82677 = ({ Value t82676 = get(p_44944, NM(103), SITE(51440)); add(t82676, Value((num(d_44937) * (hs_44945 + 0.003)))); }); set(o_44940, NM(103), t82677, SITE(51441)); t82677; });
(void)(moved2_44942 = true);
}
}
}
} }
if (!moved2_44942) {
break;
}
}
} }
(void)({ Value t82680 = G.SEEN7_5215; ({ const Value t82679 = o_44940; put(t82680, Value(({ const double t82678 = c2_44938; c2_44938 = (t82678 + 1.0); t82678; })), t82679); t82679; }); });
}
} }
}
}
return undefined;
}
// function 162315
Value w5465(const Call& c) { (void)c;   const Value was_45155 = c.fn->held_()[0];  Value q3_45162 = c[0]; 
return Value(({ Value t83130 = get(q3_45162, NM(1633), SITE(51787)); !equal(t83130, ({ Value t83128; t83128 = ({ const Value t83129 = was_45155; if (t83129.none()) goto L83127; get(t83129, NM(1633), SITE(51788)); }); L83127: t83128; })); }));
}
// bubble2 162938
Value f5472(Value x_45179, Value text2_45180, Value a2_45181, double top3_45182, Value w_45183, double alpha_45184, Value wide4_45185) { Globals& G = *now_; if (missing(alpha_45184)) alpha_45184 = 1.0; if (missing(wide4_45185)) wide4_45185 = Value(128.0); 
if (!(alpha_45184 > 0.01)) {
return undefined;
}
(void)({ const Value t83138 = ({ const Value t83137[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83137, uint32_t(2)); }); set(x_45179, NM(26), t83138, SITE(51792)); t83138; });
Value words2_45186 = ({ const Value t83139 = text2_45180; ({ const Value t83140[] = {TX(67)}; invoke(t83139, NM(20), SITE(51793), t83140, uint32_t(1)); }); }); Value L5_45187 = listed({TX(2)});
for (Walk t83141(words2_45186); t83141.next();) { Value q2_45193 = t83141.now();
{
Value s2_45194 = (truthy(({ const Value t83144 = L5_45187; ({ const Value t83145[] = {Value((-1.0))}; invoke(t83144, NM(81), SITE(51795), t83145, uint32_t(1)); }); })) ? add(add(({ const Value t83142 = L5_45187; ({ const Value t83143[] = {Value((-1.0))}; invoke(t83142, NM(81), SITE(51794), t83143, uint32_t(1)); }); }), TX(67)), q2_45193) : q2_45193);
if (truthy(({ const bool t83150 = less(get(({ const Value t83146 = x_45179; ({ const Value t83147[] = {s2_45194}; invoke(t83146, NM(28), SITE(51796), t83147, uint32_t(1)); }); }), NM(29), SITE(51797)), wide4_45185, 1); !t83150 ? Value(t83150) : ({ const Value t83148 = L5_45187; ({ const Value t83149[] = {Value((-1.0))}; invoke(t83148, NM(81), SITE(51798), t83149, uint32_t(1)); }); }); }))) {
(void)({ const Value t83151 = L5_45187; ({ const Value t83152[] = {q2_45193}; invoke(t83151, NM(2), SITE(51799), t83152, uint32_t(1)); }); });
} else {
(void)({ const Value t83153 = s2_45194; put(L5_45187, Value((num(lengthOf(L5_45187, SITE(51800))) - 1.0)), t83153); t83153; });
}
}
}
double W9_45188 = num(add(({ const Value t83154 = global(NM(14), SITE(51801)); ({ Arr* t83155 = array(1); spread(t83155, ({ const Value t83156 = L5_45187; ({ const Value t83157[] = {Value(function(w5473, "", 1, {x_45179}, 2))}; invoke(t83156, NM(16), SITE(51802), t83157, uint32_t(1)); }); })); const Value t83155r = invoke(t83154, NM(130), SITE(51803), t83155->a, uint32_t(t83155->n)); keep(t83155); t83155r; }); }), Value(14.0))); double H7_45189 = ((num(lengthOf(L5_45187, SITE(51804))) * 14.0) + 8.0); Value l_45190 = ({ const Value t83158[] = {Value((num(a2_45181) - (W9_45188 * 0.5))), Value(4.0), Value(((num(w_45183) - W9_45188) - 4.0))}; call(G.clamp28_5428, undefined, t83158, uint32_t(3)); }); double y_45191 = Jmax(3.0, ((top3_45182 - H7_45189) - 7.0)); Value p_45192 = ({ const Value t83159[] = {a2_45181, add(l_45190, Value(10.0)), Value((num(add(l_45190, Value(W9_45188))) - 10.0))}; call(G.clamp28_5428, undefined, t83159, uint32_t(3)); });
(void)({ const Value t83160 = x_45179; invoke(t83160, NM(35), SITE(51805), nullptr, uint32_t(0)); });
(void)({ const double t83161 = alpha_45184; set(x_45179, NM(30), Value(t83161), SITE(51806)); t83161; });
(void)({ const Value t83162 = TX(2893); set(x_45179, NM(27), t83162, SITE(51807)); t83162; });
(void)({ const Value t83163 = G.INK8_5431; set(x_45179, NM(289), t83163, SITE(51808)); t83163; });
(void)({ const double t83164 = 1.2; set(x_45179, NM(290), Value(t83164), SITE(51809)); t83164; });
(void)({ const Value t83165 = x_45179; invoke(t83165, NM(119), SITE(51810), nullptr, uint32_t(0)); });
(void)({ const Value t83166 = x_45179; ({ const Value t83167[] = {l_45190, Value(y_45191), Value(W9_45188), Value(H7_45189), Value(6.0)}; invoke(t83166, NM(1634), SITE(51811), t83167, uint32_t(5)); }); });
(void)({ const Value t83168 = x_45179; invoke(t83168, NM(291), SITE(51812), nullptr, uint32_t(0)); });
(void)({ const Value t83169 = x_45179; invoke(t83169, NM(204), SITE(51813), nullptr, uint32_t(0)); });
(void)({ const Value t83170 = x_45179; invoke(t83170, NM(119), SITE(51814), nullptr, uint32_t(0)); });
(void)({ const Value t83171 = x_45179; ({ const Value t83172[] = {Value((num(p_45192) - 5.0)), Value(((y_45191 + H7_45189) - 0.6))}; invoke(t83171, NM(326), SITE(51815), t83172, uint32_t(2)); }); });
(void)({ const Value t83173 = x_45179; ({ const Value t83174[] = {p_45192, Value(((y_45191 + H7_45189) + 6.0))}; invoke(t83173, NM(276), SITE(51816), t83174, uint32_t(2)); }); });
(void)({ const Value t83175 = x_45179; ({ const Value t83176[] = {add(p_45192, Value(5.0)), Value(((y_45191 + H7_45189) - 0.6))}; invoke(t83175, NM(276), SITE(51817), t83176, uint32_t(2)); }); });
(void)({ const Value t83177 = x_45179; invoke(t83177, NM(204), SITE(51818), nullptr, uint32_t(0)); });
(void)({ const Value t83178 = x_45179; invoke(t83178, NM(119), SITE(51819), nullptr, uint32_t(0)); });
(void)({ const Value t83179 = x_45179; ({ const Value t83180[] = {Value((num(p_45192) - 5.0)), Value((y_45191 + H7_45189))}; invoke(t83179, NM(326), SITE(51820), t83180, uint32_t(2)); }); });
(void)({ const Value t83181 = x_45179; ({ const Value t83182[] = {p_45192, Value(((y_45191 + H7_45189) + 6.0))}; invoke(t83181, NM(276), SITE(51821), t83182, uint32_t(2)); }); });
(void)({ const Value t83183 = x_45179; ({ const Value t83184[] = {add(p_45192, Value(5.0)), Value((y_45191 + H7_45189))}; invoke(t83183, NM(276), SITE(51822), t83184, uint32_t(2)); }); });
(void)({ const Value t83185 = x_45179; invoke(t83185, NM(291), SITE(51823), nullptr, uint32_t(0)); });
(void)({ const Value t83186 = TX(2894); set(x_45179, NM(27), t83186, SITE(51824)); t83186; });
(void)({ const Value t83187 = TX(11); set(x_45179, NM(31), t83187, SITE(51825)); t83187; });
(void)({ const Value t83188 = L5_45187; ({ const Value t83189[] = {Value(function(w5474, "", 2, {x_45179, l_45190, Value(W9_45188), Value(y_45191)}, 2))}; invoke(t83188, NM(21), SITE(51826), t83189, uint32_t(1)); }); });
(void)({ const Value t83190 = x_45179; invoke(t83190, NM(40), SITE(51827), nullptr, uint32_t(0)); });
(void)({ const Value t83191 = TX(13); set(x_45179, NM(31), t83191, SITE(51828)); t83191; });
return listed({l_45190, Value(y_45191), Value(W9_45188), Value(H7_45189)});
}
// moment 169252
Value f5535(Value t_45554) { Globals& G = *now_; 
(void)(t_45554 = Value(({ Value t83858 = t_45554; Jmod(num(t83858), G.ROUND_5600); })));
return made(SHAPE(828), {Value((24.0 * num(({ double t83865 = ({ double t83863 = ({ Value t83861 = ({ const Value t83859[] = {Value(0.7), Value(1.25), t_45554}; call(G.ease17_5598, undefined, t83859, uint32_t(3)); }); (num(t83861) - num(({ const Value t83860[] = {Value(2.0), Value(2.5), t_45554}; call(G.ease17_5598, undefined, t83860, uint32_t(3)); }))); }); (t83863 - num(({ const Value t83862[] = {Value(4.2), Value(4.75), t_45554}; call(G.ease17_5598, undefined, t83862, uint32_t(3)); }))); }); add(Value(t83865), ({ const Value t83864[] = {Value(5.5), Value(6.0), t_45554}; call(G.ease17_5598, undefined, t83864, uint32_t(3)); })); })))), Value(({ Value t83868 = add(Value(1.0), ({ const Value t83866[] = {Value(1.05), Value(1.95), t_45554}; call(G.ease17_5598, undefined, t83866, uint32_t(3)); })); (num(t83868) - num(({ const Value t83867[] = {Value(4.55), Value(5.45), t_45554}; call(G.ease17_5598, undefined, t83867, uint32_t(3)); }))); }))});
}
// function 171523
Value w5560(const Call& c) { (void)c;   const Value c2_45734 = c.fn->held_()[0]; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45738 = c.fn->held_()[2]; Box* canHave2_45677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45742 = c.fn->held_()[4];  Value f3_45754 = c[0]; 
return ({ const Value t84169 = f5558(f3_45754, canHave2_45677, place9_45742); !truthy(t84169) ? t84169 : Value(!truthy(({ const Value t84167 = get(c2_45734, NM(2147), SITE(52763)); ({ const Value t84168[] = {Value(function(w5561, "", 1, {f3_45754, Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), b_45738}, 2))}; invoke(t84167, NM(73), SITE(52764), t84168, uint32_t(1)); }); }))); });
}
// plan9 171878
Value f5586(Value s2_45836, Value c2_45837, Value k_45838, Value base11_45839, Box* ready7_45651, Box* ch2_45656, Box* cap5_45667, Box* cond2_45658, Box* ours3_45660, Box* sec7_45672, Box* par_45673, Box* money2_45669, Box* stamp3_45649, Box* needs2_45674, Value K2_45636, Box* GEAR2_45640) { Globals& G = *now_; 
Value q2_45840 = element(G.KITS_130, k_45838); Value mine7_45841 = ({ const Value t84427 = f5598(s2_45836); ({ const Value t84428[] = {Value(function(w5587, "", 1, {k_45838}, 2))}; invoke(t84427, NM(70), SITE(53036), t84428, uint32_t(1)); }); }); Value off3_45842 = (truthy(f5602(s2_45836, c2_45837, stamp3_45649)) ? (truthy(get(c2_45837, NM(2189), SITE(53040))) ? TX(3099) : (({ Value t84432 = ({ Value t84430; t84430 = ({ const Value t84431 = get(s2_45836, NM(2190), SITE(53037)); if (t84431.none()) goto L84429; get(t84431, NM(220), SITE(53038)); }); L84429: t84430; }); equal(t84432, get(c2_45837, NM(80), SITE(53039))); }) ? TX(3116) : TX(2))) : TX(3086)); Value donors_45843 = ({ const Value t84433 = get(s2_45836, NM(1516), SITE(53041)); ({ const Value t84434[] = {Value(function(w5588, "", 1, {c2_45837, q2_45840, Value(reinterpret_cast<uint64_t>(ready7_45651), 0), s2_45836}, 2))}; invoke(t84433, NM(70), SITE(53042), t84434, uint32_t(1)); }); }); Value g_45844 = get(base11_45839, NM(2186), SITE(53043));
if (truthy(lengthOf(mine7_45841, SITE(53044)))) {
(void)({ const Value t84435 = g_45844; ({ const Value t84436[] = {made(SHAPE(850), {TX(3117), TX(3118), ({ const Value t84437 = mine7_45841; ({ const Value t84438[] = {Value(function(w5589, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45656), 0), c2_45837, Value(reinterpret_cast<uint64_t>(cap5_45667), 0), q2_45840, Value(reinterpret_cast<uint64_t>(cond2_45658), 0), off3_45842}, 2))}; invoke(t84437, NM(16), SITE(53045), t84438, uint32_t(1)); }); })})}; invoke(t84435, NM(2), SITE(53046), t84436, uint32_t(1)); }); });
}
(void)({ const Value t84439 = g_45844; ({ const Value t84440[] = {made(SHAPE(850), {(truthy(lengthOf(mine7_45841, SITE(53047))) ? TX(3119) : TX(3120)), (truthy(lengthOf(mine7_45841, SITE(53048))) ? TX(2) : TX(3121)), ({ Arr* t84441 = array(2); spread(t84441, ({ const Value t84442 = listed({TX(3122), TX(3123)}); ({ const Value t84443[] = {Value(function(w5590, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45656), 0), q2_45840, c2_45837, k_45838, s2_45836, off3_45842}, 2))}; invoke(t84442, NM(16), SITE(53049), t84443, uint32_t(1)); }); })); spread(t84441, ({ const Value t84444 = donors_45843; ({ const Value t84445[] = {Value(function(w5591, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45656), 0), Value(reinterpret_cast<uint64_t>(ours3_45660), 0), c2_45837, k_45838, q2_45840, s2_45836, off3_45842}, 2))}; invoke(t84444, NM(16), SITE(53050), t84445, uint32_t(1)); }); })); Value{t84441}; })})}; invoke(t84439, NM(2), SITE(53051), t84440, uint32_t(1)); }); });
(void)({ const Value t84446 = g_45844; ({ const Value t84447[] = {({ Value t84448 = Value(array()); f5661(k_45838, t84448, (truthy(lengthOf(mine7_45841, SITE(53052))) ? TX(3021) : TX(2)), Value(false), money2_45669); })}; invoke(t84446, NM(2), SITE(53053), t84447, uint32_t(1)); }); });
return ({ Obj* t84449 = object(6); copyInto(t84449, base11_45839); t84449->put(NM(647), Value(0.0)); t84449->put(NM(107), get(q2_45840, NM(91), SITE(53054))); t84449->put(NM(39), ({ const Value t84450 = glue({get(q2_45840, NM(39), SITE(53055)), TX(67), f5663(s2_45836, c2_45837, get(q2_45840, NM(1145), SITE(53056)), needs2_45674, par_45673, K2_45636, sec7_45672, GEAR2_45640)}); invoke(t84450, NM(328), SITE(53057), nullptr, uint32_t(0)); })); t84449->put(NM(158), listed({TX(1566), Value(toStr(get(c2_45837, NM(80), SITE(53058))))})); t84449->put(NM(1998), listed({listed({TX(3093), glue({({ const Value t84451[] = {({ const Value t84452[] = {get(c2_45837, NM(532), SITE(53059))}; call(par_45673->v, undefined, t84452, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84451, uint32_t(1)); }), TX(2838)})}), listed({TX(3124), glue({({ const Value t84453[] = {({ const Value t84454[] = {get(q2_45840, NM(1145), SITE(53060))}; call(par_45673->v, undefined, t84454, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84453, uint32_t(1)); }), TX(2838)})}), listed({TX(3125), Value(toStr(({ const Value t84455[] = {k_45838}; call(G.eveningsOf_5690, undefined, t84455, uint32_t(1)); })))}), listed({TX(3126), ({ const Value t84456[] = {({ const Value t84457[] = {k_45838}; call(G.partsOf2_5689, undefined, t84457, uint32_t(1)); })}; call(money2_45669->v, undefined, t84456, uint32_t(1)); })})})); Value{t84449}; });
}
// standing3 172849
Value w5674(const Call& c) { (void)c;     Value x_46048 = c[0]; Value t85029 = c[1]; if (t85029.undef()) t85029 = Value(object()); const Value t85030 = t85029; needObject(t85030); Value t85031 = get(t85030, NM(502), SITE(53625)); if (t85031.undef()) t85031 = TX(3236); Value day17_46049 = t85031; Value t85032 = get(t85030, NM(2211), SITE(53626)); if (t85032.undef()) t85032 = TX(2); Value them_46050 = t85032; 
Value l_46051 = listed({TX(2650)}); Value s2_46052 = get(get(x_46048, NM(103), SITE(53627)), NM(2212), SITE(53628));
if ((!truthy(s2_46052) || equal(day17_46049, TX(3237)))) {
return ({ const Value t85033 = l_46051; ({ const Value t85034[] = {TX(67)}; invoke(t85033, NM(17), SITE(53629), t85034, uint32_t(1)); }); });
}
Value e_46053 = get(s2_46052, NM(101), SITE(53630)); bool open11_46054 = (({ Value t85035 = get(get(x_46048, NM(473), SITE(53631)), NM(2213), SITE(53632)); equal(t85035, ({ 0.0; undefined; })); }) && less(get(x_46048, NM(126), SITE(53633)), Value(24.0), 2));
if (!equal(them_46050, TX(2652))) {
{
if (!truthy(get(s2_46052, NM(49), SITE(53634)))) {
{
if (!truthy(({ const Value t85036 = e_46053; !truthy(t85036) ? t85036 : Value(less(get(x_46048, NM(126), SITE(53635)), Value(19.0), 3)); }))) {
(void)({ const Value t85037 = l_46051; ({ const Value t85038[] = {TX(2652)}; invoke(t85037, NM(2), SITE(53636), t85038, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_46053, TX(3238)) && equal(get(x_46048, NM(126), SITE(53637)), Value(20.0)))) {
(void)({ const Value t85039 = l_46051; ({ const Value t85040[] = {TX(2653)}; invoke(t85039, NM(2), SITE(53638), t85040, uint32_t(1)); }); });
} else {
if ((open11_46054 && (equal(e_46053, TX(3239)) || (equal(e_46053, TX(3240)) && less(get(x_46048, NM(126), SITE(53639)), Value(20.0), 1))))) {
(void)({ const Value t85041 = l_46051; ({ const Value t85042[] = {TX(2652)}; invoke(t85041, NM(2), SITE(53640), t85042, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t85044 = ({ Value t85043 = get(get(x_46048, NM(473), SITE(53641)), NM(2214), SITE(53642)); !equal(t85043, ({ 0.0; undefined; })); }); t85044 ? Value(t85044) : get(get(x_46048, NM(116), SITE(53643)), NM(2214), SITE(53644)); }))) {
(void)({ const Value t85045 = l_46051; ({ const Value t85046[] = {TX(2651)}; invoke(t85045, NM(2), SITE(53645), t85046, uint32_t(1)); }); });
}
return ({ const Value t85047 = l_46051; ({ const Value t85048[] = {TX(67)}; invoke(t85047, NM(17), SITE(53646), t85048, uint32_t(1)); }); });
}
// level 173053
Value w5711(const Call& c) { (void)c;   Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46055 = c.fn->held_()[1];  Value s2_46194 = c[0]; 
return Value((!!truthy(({ Value t85304; t85304 = get(({ const Value t85305 = get(s2_46194, NM(2212), SITE(53906)); if (t85305.none()) goto L85303; get(t85305, NM(116), SITE(53907)); }), NM(677), SITE(53908)); L85303: t85304; })) || (f5694(s2_46194, D11_46055) > 8.0)));
}
// home 173265
Value w5747(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46202 = c.fn->held_()[0]; const Value money2_46206 = c.fn->held_()[1];  Value s2_46344 = c[0]; 
Value e_46345 = get(s2_46344, NM(2255), SITE(54231));
if (equal(get(e_46345, NM(1913), SITE(54232)), TX(2397))) {
{
(void)({ const Value t85632[] = {s2_46344, glue({TX(3322), get(e_46345, NM(91), SITE(54233)), TX(3323), ({ const Value t85633[] = {get(e_46345, NM(2249), SITE(54234))}; call(money2_46206, undefined, t85633, uint32_t(1)); }), TX(3324), get(({ Value t85634 = G.CIRCLES_5715; element(t85634, get(e_46345, NM(104), SITE(54235))); }), NM(91), SITE(54236)), TX(2884)})}; call(note2_46202, undefined, t85632, uint32_t(2)); });
(void)({ const Value t85635 = null; set(get(s2_46344, NM(2090), SITE(54237)), NM(219), t85635, SITE(54238)); t85635; });
}
}
(void)({ const Value t85636 = null; set(s2_46344, NM(2255), t85636, SITE(54239)); t85636; });
return undefined;
}
// function 173283
Value w5754(const Call& c) { (void)c;   const Value ref_46354 = c.fn->held_()[0];  Value c3_46366 = c[0]; 
return Value(({ Value t85709 = get(c3_46366, NM(80), SITE(54295)); equal(t85709, Value(num(ref_46354))); }));
}
// function 174102
Value w5831(const Call& c) { (void)c;   const Value here3_46632 = c.fn->held_()[0]; const Value had_46631 = c.fn->held_()[1];  Value t_46639 = c[0]; 
return Value((!truthy(({ const Value t86597 = here3_46632; ({ const Value t86598[] = {t_46639}; invoke(t86597, NM(443), SITE(55053), t86598, uint32_t(1)); }); })) && !truthy(({ const Value t86599 = had_46631; ({ const Value t86600[] = {t_46639}; invoke(t86599, NM(443), SITE(55054), t86600, uint32_t(1)); }); }))));
}
// function 174172
Value w5847(const Call& c) { (void)c;     Value x_46678 = c[0]; Value y_46679 = c[1]; 
return Value(({ double t86755 = f5779(x_46678, undefined, undefined); (t86755 - f5779(y_46679, undefined, undefined)); }));
}
// function 175444
Value w5894(const Call& c) { (void)c;   const Value q2_46823 = c.fn->held_()[0];  Value i_46850 = c[0]; 
return Value((!equal(get(q2_46823, NM(2342), SITE(55793)), TX(3642)) || !equal(i_46850, Value(19.0))));
}
// simOf 175535
Value f5907(Value s2_46894, Value car3_46895) { Globals& G = *now_; 
Value c2_46896 = ({ Value t87508 = G.CARS6_5749; element(t87508, get(car3_46895, NM(532), SITE(55919))); }); Value t_46897 = ({ Value t87509 = G.TYRES2_5768; element(t87509, get(get(car3_46895, NM(1845), SITE(55920)), NM(83), SITE(55921))); }); Value o_46898 = ({ Value t87514 = G.TYRES2_5768; element(t87514, ({ const Value t87513 = ({ Value t87511; t87511 = ({ const Value t87512 = c2_46896; if (t87512.none()) goto L87510; get(t87512, NM(459), SITE(55922)); }); L87510: t87511; }); truthy(t87513) ? t87513 : TX(3358); })); }); Value f3_46899 = get(car3_46895, NM(2147), SITE(55923));
return made(SHAPE(955), {get(car3_46895, NM(532), SITE(55924)), ({ const Value t87515[] = {get(car3_46895, NM(532), SITE(55925)), ({ const Value t87522 = ({ const Value t87519 = get(car3_46895, NM(2182), SITE(55926)); truthy(t87519) ? t87519 : ({ Value t87517; t87517 = ({ const Value t87518 = get(s2_46894, NM(2255), SITE(55927)); if (t87518.none()) goto L87516; get(t87518, NM(87), SITE(55928)); }); L87516: t87517; }); }); truthy(t87522) ? t87522 : Value(!truthy(({ const Value t87520 = get(s2_46894, NM(1516), SITE(55929)); ({ const Value t87521[] = {Value(function(w5908, "", 1, {car3_46895}, 2))}; invoke(t87520, NM(73), SITE(55930), t87521, uint32_t(1)); }); }))); })}; call(G.ours2_5758, undefined, t87515, uint32_t(2)); }), ({ const Value t87523[] = {car3_46895}; call(G.coatOf2_5828, undefined, t87523, uint32_t(1)); }), ({ const Value t87524[] = {car3_46895}; call(G.hornOf_5866, undefined, t87524, uint32_t(1)); }), ({ const Value t87525 = get(car3_46895, NM(685), SITE(55931)); !t87525.none() ? t87525 : null; }), Value(Jround(num(get(car3_46895, NM(2001), SITE(55932))))), Value(Jround(num(get(car3_46895, NM(2008), SITE(55933))))), Value((less(get(car3_46895, NM(2154), SITE(55934)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46895, NM(1845), SITE(55935)), NM(12), SITE(55936))))), Value(Jround(num(get(car3_46895, NM(2152), SITE(55937))))), ({ const Value t87526[] = {Value(({ double t87534 = ({ double t87529 = (1.0 - (0.06 * (1.0 - (num(get(car3_46895, NM(2001), SITE(55938))) / 100.0)))); (t87529 * num(({ const Value t87527 = f3_46899; ({ const Value t87528[] = {Value(function(w5909, "", 2, {}, 2)), Value(1.0)}; invoke(t87527, NM(132), SITE(55939), t87528, uint32_t(2)); }); }))); }); (t87534 / Jpow(({ Value t87533 = ({ const Value t87530[] = {car3_46895}; call(G.mixPace_5833, undefined, t87530, uint32_t(1)); }); (num(t87533) * (1.0 - ({ double t87532 = G.TRIM2_5873; (t87532 * num(({ const Value t87531 = get(car3_46895, NM(328), SITE(55940)); truthy(t87531) ? t87531 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5736, undefined, t87526, uint32_t(1)); }), Value((truthy(({ const Value t87535[] = {car3_46895, TX(3033)}; call(G.has8_5820, undefined, t87535, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46895, NM(2152), SITE(55941)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46895, NM(845), SITE(55946))) ? (truthy(get(get(car3_46895, NM(845), SITE(55944)), NM(1336), SITE(55945))) ? get(get(car3_46895, NM(845), SITE(55942)), NM(152), SITE(55943)) : TX(3644)) : TX(3645)), ({ const Value t87536[] = {Value(({ double t87539 = ({ double t87538 = ({ Value t87537 = get(t_46897, NM(183), SITE(55947)); (num(t87537) / num(get(o_46898, NM(183), SITE(55948)))); }); (t87538 * (less(get(get(car3_46895, NM(1845), SITE(55949)), NM(12), SITE(55950)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87539 * (truthy(get(get(car3_46895, NM(815), SITE(55951)), NM(62), SITE(55952))) ? 1.06 : 1.0)); }))}; call(G.r3_5736, undefined, t87536, uint32_t(1)); }), Value((less(get(get(car3_46895, NM(1845), SITE(55953)), NM(12), SITE(55954)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87548 = get(get(car3_46895, NM(1845), SITE(55958)), NM(83), SITE(55959)); equal(t87548, ({ const Value t87547 = ({ Value t87545; t87545 = ({ const Value t87546 = c2_46896; if (t87546.none()) goto L87544; get(t87546, NM(459), SITE(55960)); }); L87544: t87545; }); truthy(t87547) ? t87547 : TX(3358); })); }) ? Value(0.0) : ({ Value t87543 = made(SHAPE(956), {Value((equal(({ Value t87541; t87541 = ({ const Value t87542 = c2_46896; if (t87542.none()) goto L87540; get(t87542, NM(459), SITE(55955)); }); L87540: t87541; }), TX(590)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87543, get(get(car3_46895, NM(1845), SITE(55956)), NM(83), SITE(55957))); })), Value((truthy(get(get(car3_46895, NM(815), SITE(55961)), NM(62), SITE(55962))) ? 1.2 : 1.0)), ({ const Value t87549[] = {Value(({ double t87551 = ({ Value t87550 = get(t_46897, NM(13), SITE(55963)); (num(t87550) / num(get(o_46898, NM(13), SITE(55964)))); }); (t87551 * (truthy(get(get(car3_46895, NM(815), SITE(55965)), NM(62), SITE(55966))) ? 0.98 : 1.0)); }))}; call(G.r3_5736, undefined, t87549, uint32_t(1)); }), get(t_46897, NM(743), SITE(55967)), ({ const Value t87552 = f3_46899; ({ const Value t87553[] = {Value(function(w5910, "", 1, {}, 2))}; invoke(t87552, NM(16), SITE(55968), t87553, uint32_t(1)); }); }), ({ const Value t87554[] = {car3_46895}; call(G.setting_5835, undefined, t87554, uint32_t(1)); }), ({ Obj* t87555 = object(4); t87555->put(NM(2304), Value(0.0)); t87555->put(NM(2070), Value(1.0)); copyInto(t87555, get(car3_46895, NM(76), SITE(55969))); copyInto(t87555, (less(get(car3_46895, NM(919), SITE(55970)), Value(0.0), 1) ? Value(object()) : made(SHAPE(957), {Value(0.0)}))); Value{t87555}; }), ({ Value t87556 = made(SHAPE(958), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87556, get(get(car3_46895, NM(1845), SITE(55971)), NM(83), SITE(55972))); }), made(SHAPE(959), {Value((truthy(({ const Value t87557[] = {car3_46895, TX(3357)}; call(G.has8_5820, undefined, t87557, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46895, NM(2001), SITE(55973)))) : Jround(num(get(car3_46895, NM(2001), SITE(55974))))))}), ({ const Value t87558[] = {car3_46895}; call(G.tuneLimits_5964, undefined, t87558, uint32_t(1)); })});
}
Value w5907(const Call& c) { (void)c;  return Value(f5907(c[0], c[1])); }
// function 175966
Value w5932(const Call& c) { (void)c;     Value x_47031 = c[0]; 
return get(x_47031, NM(2105), SITE(56823));
}
// function 175972
Value w5933(const Call& c) { (void)c;     Value x_47034 = c[0]; 
return ({ const Value t88311 = regex(TX(3815), ""); ({ const Value t88312[] = {x_47034}; invoke(t88311, NM(72), SITE(56824), t88312, uint32_t(1)); }); });
}
// put7 177291
Value f6035(Value id_47378, double x_47379, double y_47380, Value on14_47381, Value more8_47382, Value W9_47376) { Globals& G = *now_; 
const Value t89410 = listOf(({ const Value t89409 = ({ const Value t89408 = ({ Value t89401; t89401 = ({ const Value t89402 = more8_47382; if (t89402.none()) goto L89400; get(t89402, NM(111), SITE(57737)); }); L89400: t89401; }); truthy(t89408) ? t89408 : ({ Value t89407 = G.SIZE3_6029; element(t89407, ({ const Value t89406 = ({ Value t89404; t89404 = ({ const Value t89405 = more8_47382; if (t89405.none()) goto L89403; get(t89405, NM(2407), SITE(57738)); }); L89403: t89404; }); truthy(t89406) ? t89406 : id_47378; })); }); }); truthy(t89409) ? t89409 : listed({Value(0.3), Value(0.3)}); })); Value w_47383 = element(t89410, 0.0); Value h5_47384 = element(t89410, 1.0);
(void)({ const Value t89411 = W9_47376; ({ const Value t89412[] = {({ Obj* t89413 = object(7); t89413->put(NM(80), id_47378); t89413->put(NM(7), Value(x_47379)); t89413->put(NM(8), Value(y_47380)); t89413->put(NM(4), w_47383); t89413->put(NM(140), h5_47384); t89413->put(NM(220), on14_47381); copyInto(t89413, more8_47382); Value{t89413}; })}; invoke(t89411, NM(2), SITE(57739), t89412, uint32_t(1)); }); });
return undefined;
}
// function 177433
Value w6059(const Call& c) { (void)c;     Value p2_47451 = c[0]; 
return ({ const Value t89560 = p2_47451; ({ const Value t89561[] = {Value(0.26), Value(0.72), Value(function(w6060, "", 1, {}, 2)), Value(0.05)}; invoke(t89560, NM(638), SITE(57833), t89561, uint32_t(4)); }); });
}
// function 178368
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47705 = c.fn->held_()[0];  Value p2_47711 = c[0]; 
return ({ const Value t90101[] = {p2_47711, made(SHAPE(1015), {Value(less(t_47705, Value(1.0), 1))})}; call(G.pan2_2484, undefined, t90101, uint32_t(2)); });
}
// function 178954
Value w6191(const Call& c) { (void)c;   const Value d_47901 = c.fn->held_()[0];  Value q2_47908 = c[0]; 
return Value(double(i32((num(q2_47908) * (0.2 + (0.8 * num(d_47901))))) | i32(0.0)));
}
// function 179655
Value w6247(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48132 = c[0]; 
(void)({ const Value t91140 = p2_48132; ({ const Value t91141[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t91142[] = {TX(4423)}; call(dim15_48076, undefined, t91142, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t91140, NM(61), SITE(58761), t91141, uint32_t(7)); }); });
(void)({ const Value t91143 = p2_48132; ({ const Value t91144[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t91145[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_48076, undefined, t91145, uint32_t(1)); })}; invoke(t91143, NM(61), SITE(58762), t91144, uint32_t(5)); }); });
(void)({ const Value t91146 = p2_48132; ({ const Value t91147[] = {TX(518), Value(0.18), Value(0.1), Value(0.06), ({ const Value t91148[] = {TX(4424)}; call(dim15_48076, undefined, t91148, uint32_t(1)); })}; invoke(t91146, NM(174), SITE(58763), t91147, uint32_t(5)); }); });
return undefined;
}
// function 179660
Value w6248(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1];  Value p2_48133 = c[0]; 
(void)({ const Value t91149 = p2_48133; ({ const Value t91150[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t91151[] = {TX(4425)}; call(dim15_48076, undefined, t91151, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t91149, NM(61), SITE(58764), t91150, uint32_t(7)); }); });
(void)({ const Value t91152 = p2_48133; ({ const Value t91153[] = {get(D11_48074, NM(1291), SITE(58765)), Value(0.1), Value(0.035), Value(0.12), TX(4426)}; invoke(t91152, NM(174), SITE(58766), t91153, uint32_t(5)); }); });
return undefined;
}
// function 179782
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48177 = c[0]; 
for (Walk t91371(listed({Value(0.04), Value(2.12)})); t91371.next();) { Value a2_48178 = t91371.now();
(void)({ const Value t91372 = p2_48177; ({ const Value t91373[] = {a2_48178, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91374[] = {TX(1866)}; call(dim15_48076, undefined, t91374, uint32_t(1)); })}; invoke(t91372, NM(61), SITE(58843), t91373, uint32_t(5)); }); });
}
(void)({ const Value t91375 = p2_48177; ({ const Value t91376[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91377[] = {TX(4470)}; call(dim15_48076, undefined, t91377, uint32_t(1)); })}; invoke(t91375, NM(124), SITE(58844), t91376, uint32_t(2)); }); });
{ double a2_48179 = (-0.1);
for (; (a2_48179 < 2.2); (void)(a2_48179 = (a2_48179 + 0.3))) {
(void)({ const Value t91379 = p2_48177; ({ const Value t91380[] = {listed({listed({Value(a2_48179), Value(1.98)}), listed({Value((a2_48179 + 0.3)), Value(1.98)}), listed({Value((a2_48179 + 0.15)), Value(1.84)})}), ({ const Value t91381[] = {TX(4470)}; call(dim15_48076, undefined, t91381, uint32_t(1)); }), G.INK12_6153, Value(0.008)}; invoke(t91379, NM(124), SITE(58845), t91380, uint32_t(4)); }); });
} }
(void)({ const Value t91382 = p2_48177; ({ const Value t91383[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91384[] = {TX(4471)}; call(dim15_48076, undefined, t91384, uint32_t(1)); })}; invoke(t91382, NM(61), SITE(58846), t91383, uint32_t(5)); }); });
for (Walk t91385(listed({Value(0.45), Value(1.6)})); t91385.next();) { Value a2_48180 = t91385.now();
(void)({ const Value t91386 = p2_48177; ({ const Value t91387[] = {listed({listed({a2_48180, Value(0.0)}), listed({a2_48180, Value(0.72)})}), ({ const Value t91388[] = {TX(1842)}; call(dim15_48076, undefined, t91388, uint32_t(1)); }), Value(0.03)}; invoke(t91386, NM(117), SITE(58847), t91387, uint32_t(3)); }); });
}
(void)({ const Value t91389 = p2_48177; ({ const Value t91390[] = {Value(1.2), Value(0.77), Value(function(w6264, "", 1, {}, 2))}; invoke(t91389, NM(638), SITE(58848), t91390, uint32_t(3)); }); });
(void)({ const Value t91391 = p2_48177; ({ const Value t91392[] = {Value(0.8), Value(0.77), Value(function(w6265, "", 1, {}, 2))}; invoke(t91391, NM(638), SITE(58849), t91392, uint32_t(3)); }); });
(void)({ const Value t91393 = p2_48177; ({ const Value t91394[] = {Value(1.75), Value(0.31), Value(function(w6266, "", 1, {dim15_48076}, 2))}; invoke(t91393, NM(638), SITE(58850), t91394, uint32_t(3)); }); });
return undefined;
}
// function 180422
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48233 = c.fn->held_()[0]; const Value X_48228 = c.fn->held_()[1]; const Value B14_48232 = c.fn->held_()[2]; const Value k_48227 = c.fn->held_()[3]; const Value P15_48224 = c.fn->held_()[4];  Value n3_48283 = c[0]; Value i_48284 = c[1]; 
return ({ Value t91775 = add(TX(4498), i_48284); f6288(t91775, (truthy(({ const Value t91773 = regex(TX(4549), ""); ({ const Value t91774[] = {n3_48283}; invoke(t91773, NM(72), SITE(59067), t91774, uint32_t(1)); }); })) ? G.shell4_6196 : (truthy(({ const Value t91771 = regex(TX(4548), "i"); ({ const Value t91772[] = {n3_48283}; invoke(t91771, NM(72), SITE(59066), t91772, uint32_t(1)); }); })) ? G.piston_6197 : (truthy(({ const Value t91769 = regex(TX(4547), "i"); ({ const Value t91770[] = {n3_48283}; invoke(t91769, NM(72), SITE(59065), t91770, uint32_t(1)); }); })) ? G.pinion_6198 : G.shaft_6199))), p_48233, X_48228, B14_48232, k_48227, P15_48224); });
}
// function 180430
Value w6297(const Call& c) { (void)c;     Value p2_48289 = c[0]; 
(void)({ const Value t91788 = p2_48289; ({ const Value t91789[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4553)}; invoke(t91788, NM(61), SITE(59074), t91789, uint32_t(5)); }); });
(void)({ const Value t91790 = p2_48289; ({ const Value t91791[] = {TX(4554), Value(0.15), Value(0.11), Value(0.07), TX(4523)}; invoke(t91790, NM(174), SITE(59075), t91791, uint32_t(5)); }); });
(void)({ const Value t91792 = p2_48289; ({ const Value t91793[] = {TX(4555), Value(0.15), Value(0.05), Value(0.05), TX(4523)}; invoke(t91792, NM(174), SITE(59076), t91793, uint32_t(5)); }); });
return undefined;
}
// function 181588
Value w6372(const Call& c) { (void)c;     Value p2_48479 = c[0]; 
return f6353(p2_48479, undefined);
}
// function 181607
Value w6382(const Call& c) { (void)c;     Value p2_48496 = c[0]; 
(void)({ const Value t92448 = p2_48496; ({ const Value t92449[] = {TX(4675), TX(4666)}; invoke(t92448, NM(473), SITE(59398), t92449, uint32_t(2)); }); });
return undefined;
}
// shedBlown 181614
Value w6384(const Call& c) { Globals& G = *now_; (void)c;     const Value t92450 = c[0]; needObject(t92450); Value P15_48498 = get(t92450, NM(887), SITE(59399)); 
Value X_48499 = add(get(P15_48498, NM(186), SITE(59400)), Value(0.05)); Value r4_48500 = ({ const Value t92451[] = {TX(3052), add(X_48499, Value(1.15))}; construct(G.Way2_6065, t92451, uint32_t(2)); }); Value y_48501 = ({ const Value t92452[] = {TX(3155), Value((num(X_48499) - 2.3))}; construct(G.Way2_6065, t92452, uint32_t(2)); });
(void)({ const Value t92463 = ({ const Value t92461 = ({ const Value t92459 = ({ const Value t92457 = ({ const Value t92455 = ({ const Value t92453 = r4_48500; ({ const Value t92454[] = {Value((-1.0))}; invoke(t92453, NM(169), SITE(59401), t92454, uint32_t(1)); }); }); ({ const Value t92456[] = {TX(1212), Value(3.0)}; invoke(t92455, NM(1140), SITE(59402), t92456, uint32_t(2)); }); }); ({ const Value t92458[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92457, NM(1140), SITE(59403), t92458, uint32_t(3)); }); }); ({ const Value t92460[] = {TX(1378), Value(9.0)}; invoke(t92459, NM(1140), SITE(59404), t92460, uint32_t(2)); }); }); ({ const Value t92462[] = {TX(1240), Value(40.0)}; invoke(t92461, NM(1140), SITE(59405), t92462, uint32_t(2)); }); }); invoke(t92463, NM(101), SITE(59406), nullptr, uint32_t(0)); });
(void)({ const Value t92474 = ({ const Value t92472 = ({ const Value t92470 = ({ const Value t92468 = ({ const Value t92466 = ({ const Value t92464 = y_48501; ({ const Value t92465[] = {Value((num(X_48499) - 1.2)), Value(0.9)}; invoke(t92464, NM(1136), SITE(59407), t92465, uint32_t(2)); }); }); ({ const Value t92467[] = {Value(1.0)}; invoke(t92466, NM(169), SITE(59408), t92467, uint32_t(1)); }); }); ({ const Value t92469[] = {TX(509), Value(4.0)}; invoke(t92468, NM(1140), SITE(59409), t92469, uint32_t(2)); }); }); ({ const Value t92471[] = {TX(1237), Value(1.4)}; invoke(t92470, NM(1140), SITE(59410), t92471, uint32_t(2)); }); }); ({ const Value t92473[] = {TX(4670), Value(40.0)}; invoke(t92472, NM(1140), SITE(59411), t92473, uint32_t(2)); }); }); invoke(t92474, NM(101), SITE(59412), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6385, "view", 1, {X_48499}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4673)})}), listed({listed({Value(3.02), TX(1080), Value(5.0)}), listed({Value(10.9), TX(1443)})}), Value(function(w6386, "at", 1, {r4_48500, y_48501, X_48499}, 0))});
}
// fx 181763
Value w6409(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48570 = c.fn->held_()[0]; const double dead2_48565 = num(c.fn->held_()[1]); const Value G23_48563 = c.fn->held_()[2]; const Value d_48561 = c.fn->held_()[3]; const Value bad_48573 = c.fn->held_()[4];  Value x_48577 = c[0]; Value V5_48578 = c[1]; 
if ((less(t_48570, Value(0.7), 1) && less(t_48570, Value((dead2_48565 + 2.0)), 0))) {
(void)({ const Value t92632[] = {x_48577, V5_48578, G23_48563, get(d_48561, NM(532), SITE(59519)), t_48570, Value(6.0), (truthy(bad_48573) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92634 = (truthy(bad_48573) ? 0.7 : 0.34); (t92634 * (1.0 - num(({ const Value t92633[] = {t_48570, Value(dead2_48565), Value((dead2_48565 + 2.0))}; call(G.S37_6224, undefined, t92633, uint32_t(3)); })))); }))}; call(G.hazy_6240, undefined, t92632, uint32_t(8)); });
}
return undefined;
}
// function 182034
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48876 = c[0]; 
return ({ const Value t93086[] = {p2_48876, Value(0.28)}; call(G.cheese_6229, undefined, t93086, uint32_t(2)); });
}
// at 182041
Value w6511(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48883 = c.fn->held_()[0]; const bool v_48882 = truthy(c.fn->held_()[1]); const Value d_48879 = c.fn->held_()[2]; const Value G23_48881 = c.fn->held_()[3];  Value t_48886 = c[0]; 
Value r4_48887 = ({ Value t93091 = listed({listed({Value(0.0), add(X_48883, Value(0.95)), TX(634)}), listed({Value(3.6), add(X_48883, Value(0.95)), TX(4244)}), listed({Value(8.0), add(X_48883, Value(0.95)), TX(509)})}); f6115(t_48886, TX(3052), t93091, made(SHAPE(273), {Value((-1.0))})); }); Value z_48888 = ({ Value t93092 = listed({listed({Value(0.0), add(X_48883, Value(1.6)), TX(509)}), listed({Value((v_48882 ? 8.0 : 5.0)), add(X_48883, Value(1.6)), TX(634)}), listed({Value(9.0), add(X_48883, Value(1.6)), TX(1567)})}); f6115(t_48886, TX(3071), t93092, made(SHAPE(273), {Value((-1.0))})); }); Value y_48889 = made(SHAPE(1079), {TX(3155), Value((num(X_48883) - 0.05)), Value(1.0), (less(t_48886, Value(9.0), 0) ? TX(1399) : TX(509)), t_48886});
if (equal(get(d_48879, NM(152), SITE(59868)), TX(4686))) {
(void)({ const double t93093 = 1.0; set(r4_48887, NM(286), Value(t93093), SITE(59869)); t93093; });
}
if (truthy(({ const Value t93094[] = {t_48886, Value(3.6), Value(8.0)}; call(G.on7_6225, undefined, t93094, uint32_t(3)); }))) {
{
(void)({ const Value t93095 = made(SHAPE(1092), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48887, NM(887), t93095, SITE(59870)); t93095; });
}
}
return ({ Obj* t93096 = object(3); copyInto(t93096, ({ const Value t93097[] = {d_48879, G23_48881, t_48886}; call(G.dead_6252, undefined, t93097, uint32_t(3)); })); t93096->put(NM(2426), listed({z_48888, r4_48887, y_48889})); t93096->put(NM(149), listed({Value(function(w6512, "", 1, {t_48886, X_48883, Value(v_48882)}, 2))})); Value{t93096}; });
}
// function 182107
Value w6526(const Call& c) { (void)c;   const Value d1_48925 = c.fn->held_()[0]; const Value d0_48924 = c.fn->held_()[1];  Value q2_48930 = c[0]; 
return Value(({ Value t93265 = get(q2_48930, NM(80), SITE(59967)); equal(t93265, ({ Value t93262; t93262 = ({ const Value t93264 = ({ const Value t93263 = d1_48925; truthy(t93263) ? t93263 : d0_48924; }); if (t93264.none()) goto L93261; get(t93264, NM(80), SITE(59968)); }); L93261: t93262; })); }));
}
// function 182232
Value w6546(const Call& c) { (void)c;   const Value X_49034 = c.fn->held_()[0]; const double py2_49035 = num(c.fn->held_()[1]); const Value hot3_49033 = c.fn->held_()[2];  Value x_49041 = c[0]; Value V5_49042 = c[1]; Value X__49043 = c[2]; 
(void)({ const Value t93372 = x_49041; invoke(t93372, NM(35), SITE(60071), nullptr, uint32_t(0)); });
(void)({ const Value t93373 = TX(750); set(x_49041, NM(468), t93373, SITE(60072)); t93373; });
Value cx_49044 = ({ const Value t93374[] = {Value((num(X_49034) - 1.05))}; call(X__49043, undefined, t93374, uint32_t(1)); }); double y_49045 = ({ Value t93375 = get(V5_49042, NM(8), SITE(60073)); (num(t93375) - ((py2_49035 - 0.3) * num(get(V5_49042, NM(152), SITE(60074))))); });
(void)({ double t93376 = (0.85 * num(get(V5_49042, NM(152), SITE(60075)))); double t93377 = (0.5 * num(get(V5_49042, NM(152), SITE(60076)))); Value t93378 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2046(x_49041, cx_49044, Value(y_49045), Value(t93376), Value(t93377), t93378, Value((0.4 * num(hot3_49033)))); });
(void)({ double t93380 = ({ Value t93379 = get(V5_49042, NM(8), SITE(60077)); (num(t93379) - ((py2_49035 - 0.06) * num(get(V5_49042, NM(152), SITE(60078))))); }); double t93381 = (0.55 * num(get(V5_49042, NM(152), SITE(60079)))); double t93382 = (0.12 * num(get(V5_49042, NM(152), SITE(60080)))); Value t93383 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2046(x_49041, cx_49044, Value(t93380), Value(t93381), Value(t93382), t93383, Value((0.55 * num(hot3_49033)))); });
(void)({ const Value t93384 = x_49041; invoke(t93384, NM(40), SITE(60081), nullptr, uint32_t(0)); });
return undefined;
}
// at 182341
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49094 = c.fn->held_()[0]; const bool marta_49101 = truthy(c.fn->held_()[1]); const Value mx_49097 = c.fn->held_()[2]; const Value hy2_49095 = c.fn->held_()[3]; const Value r4_49096 = c.fn->held_()[4]; const double wait_49099 = num(c.fn->held_()[5]); const double from4_49102 = num(c.fn->held_()[6]); const bool one11_49100 = truthy(c.fn->held_()[7]); const Value c2_49089 = c.fn->held_()[8]; const Value pose4_49098 = c.fn->held_()[9]; const Value gun_49104 = c.fn->held_()[10]; const double CLICK_49105 = num(c.fn->held_()[11]); const Value up6_49093 = c.fn->held_()[12]; const Value n3_49091 = c.fn->held_()[13]; const Value G23_49090 = c.fn->held_()[14];  Value t_49108 = c[0]; 
bool off3_49109 = (less(t_49108, Value(0.95), 1) && less(t_49108, Value(2.98), 0)); Value a2_49110 = ({ const Value t93531[] = {t_49108, Value(0.95), Value(1.25)}; call(G.S39_6282, undefined, t93531, uint32_t(3)); }); double roll6_49111 = Jmax(0.0, (num(t_49108) - 1.32)); Value ox_49112 = ({ Value t93534 = add(hx7_49094, Value((num(a2_49110) * 0.1))); add(t93534, Value((marta_49101 ? ({ double t93533 = (num(add(mx_49097, Value(0.62))) - num(hx7_49094)); (t93533 * num(({ const Value t93532[] = {t_49108, Value(1.35), Value(2.2)}; call(G.S39_6282, undefined, t93532, uint32_t(3)); }))); }) : (((1.55 * roll6_49111) * roll6_49111) / 1.1)))); }); Value fall3_49113 = ({ const Value t93535[] = {Value(((num(t_49108) - 1.02) / 0.28))}; call(G.clamp53_6279, undefined, t93535, uint32_t(1)); }); Value oy_49114 = ({ const Value t93536[] = {hy2_49095, r4_49096, Value((num(fall3_49113) * num(fall3_49113)))}; call(G.mix26_6278, undefined, t93536, uint32_t(3)); }); Value u_49115 = ({ const Value t93537[] = {t_49108, Value(1.95), Value(2.6)}; call(G.S39_6282, undefined, t93537, uint32_t(3)); }); Value nx_49116 = ({ const Value t93538[] = {Value(wait_49099), hx7_49094, u_49115}; call(G.mix26_6278, undefined, t93538, uint32_t(3)); }); Value ny_49117 = ({ const Value t93539[] = {r4_49096, hy2_49095, ({ const Value t93540[] = {t_49108, Value(2.62), Value(2.96)}; call(G.S39_6282, undefined, t93540, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93539, uint32_t(3)); }); double end2_49118 = (from4_49102 + (one11_49100 ? 1.2 : (5.0 * G.NUT2_6285)));
Value m3_49119 = ({ Value t93541 = get(c2_49089, NM(425), SITE(60171)); Value t93542 = (marta_49101 ? listed({listed({Value(0.0), mx_49097, pose4_49098, gun_49104}), listed({Value(0.95), mx_49097, pose4_49098}), listed({Value(1.35), mx_49097, TX(1212)}), listed({Value(1.9), mx_49097, TX(4244)}), listed({Value(3.0), mx_49097, pose4_49098}), listed({Value(3.95), mx_49097, pose4_49098, made(SHAPE(182), {TX(3365)})}), listed({Value(4.8), mx_49097, pose4_49098})}) : listed({listed({Value(0.0), mx_49097, pose4_49098, gun_49104}), listed({Value(0.95), mx_49097, pose4_49098}), listed({Value(1.35), mx_49097, TX(1212)}), listed({Value(1.9), mx_49097, TX(4244)}), listed({Value(from4_49102), mx_49097, pose4_49098, gun_49104}), listed({Value(end2_49118), mx_49097, TX(1264)})})); f6115(t_49108, t93541, t93542, made(SHAPE(273), {Value((-1.0))})); });
if (less(t_49108, Value(0.95), 0)) {
{
Value q2_49122 = (one11_49100 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93543[] = {({ const Value t93544[] = {Value(std::floor((num(t_49108) / G.NUT_6284))), Value(0.0), Value(4.0)}; call(G.clamp53_6279, undefined, t93544, uint32_t(3)); })}; call(G.nutAt_6286, undefined, t93543, uint32_t(1)); }));
(void)({ Value t93547 = ({ Value t93545 = add(hx7_49094, Value(0.22)); add(t93545, element(q2_49122, 0.0)); }); f6116(m3_49119, t93547, ({ Value t93546 = add(hy2_49095, Value(0.02)); add(t93546, element(q2_49122, 1.0)); }), undefined); });
}
} else {
if (less(t_49108, Value(1.35), 0)) {
(void)({ double t93549 = ({ Value t93548 = add(ox_49112, Value((num(r4_49096) * 0.55))); Jmin(num(t93548), (num(mx_49097) - 0.1)); }); Value t93550 = add(oy_49114, Value(0.06)); f6116(m3_49119, Value(t93549), t93550, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93551[] = {t_49108, Value(1.9), Value(3.0)}; call(G.on9_6283, undefined, t93551, uint32_t(3)); }))) {
(void)({ Value t93552 = add(nx_49116, Value((num(r4_49096) * 0.7))); Value t93553 = add(ny_49117, Value(0.05)); f6116(m3_49119, t93552, t93553, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (((marta_49101 && less(t_49108, Value(3.0), 3)) && less(t_49108, Value(3.95), 0))) {
{
Value q2_49123 = f6557(((num(t_49108) - 3.0) / 0.19), one11_49100);
(void)({ Value t93556 = ({ Value t93554 = add(hx7_49094, Value(0.05)); add(t93554, element(q2_49123, 0.0)); }); f6116(m3_49119, t93556, ({ Value t93555 = add(hy2_49095, element(q2_49123, 1.0)); add(t93555, Value((0.012 * std::sin((num(t_49108) * 40.0))))); }), undefined); });
}
} else {
if ((marta_49101 && less(t_49108, Value(3.95), 3))) {
(void)({ Value t93561 = add(hx7_49094, Value(0.3)); f6116(m3_49119, t93561, Value(({ Value t93560 = ({ Value t93558 = add(hy2_49095, Value(0.06)); add(t93558, Value((0.09 * num(({ const Value t93557[] = {t_49108, Value(4.0), Value(4.33)}; call(G.S39_6282, undefined, t93557, uint32_t(3)); }))))); }); (num(t93560) - (0.15 * num(({ const Value t93559[] = {Value(((num(t_49108) - 4.35) / (CLICK_49105 - 4.35)))}; call(G.clamp53_6279, undefined, t93559, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93562[] = {t_49108, Value(from4_49102), Value(end2_49118)}; call(G.on9_6283, undefined, t93562, uint32_t(3)); }))) {
{
Value q2_49124 = f6557(({ double t93563 = (num(t_49108) - from4_49102); (t93563 / G.NUT2_6285); }), one11_49100);
(void)({ Value t93566 = ({ Value t93564 = add(hx7_49094, Value(0.22)); add(t93564, element(q2_49124, 0.0)); }); f6116(m3_49119, t93566, ({ Value t93565 = add(hy2_49095, Value(0.02)); add(t93565, element(q2_49124, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_49093, (off3_49109 ? listed({n3_49091}) : null)}), up6_49093, up6_49093, listed({m3_49119}), listed({Value(function(w6558, "", 1, {t_49108, hx7_49094, hy2_49095, G23_49090, Value(off3_49109), ox_49112, oy_49114, r4_49096, n3_49091, c2_49089, nx_49116, ny_49117, Value(wait_49099)}, 2))})});
}
// function 182362
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49090 = c.fn->held_()[0]; const Value n3_49091 = c.fn->held_()[1]; const Value ox_49112 = c.fn->held_()[2]; const Value hx7_49094 = c.fn->held_()[3]; const Value r4_49096 = c.fn->held_()[4]; const Value c2_49089 = c.fn->held_()[5];  Value p2_49127 = c[0]; 
return ({ const Value t93581[] = {p2_49127, get(G23_49090, NM(532), SITE(60178)), n3_49091, Value(((-(num(ox_49112) - num(hx7_49094))) / num(r4_49096))), get(c2_49089, NM(1232), SITE(60179))}; call(G.wheel4_2435, undefined, t93581, uint32_t(5)); });
}
// function 182428
Value w6581(const Call& c) { (void)c;   const Value c2_49167 = c.fn->held_()[0];  Value p2_49194 = c[0]; 
(void)({ const Value t93706 = p2_49194; ({ const Value t93707[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49167, NM(425), SITE(60244)), TX(3161)) ? TX(1866) : TX(4148))}; invoke(t93706, NM(124), SITE(60245), t93707, uint32_t(2)); }); });
(void)({ const Value t93708 = p2_49194; ({ const Value t93709[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2711)}; invoke(t93708, NM(61), SITE(60246), t93709, uint32_t(5)); }); });
(void)({ const Value t93710 = p2_49194; ({ const Value t93711[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4166), Value(0.0)}; invoke(t93710, NM(61), SITE(60247), t93711, uint32_t(6)); }); });
(void)({ const Value t93712 = p2_49194; ({ const Value t93713[] = {TX(4147), Value(0.005), Value((-0.115)), Value(0.055), TX(4310)}; invoke(t93712, NM(174), SITE(60248), t93713, uint32_t(5)); }); });
return undefined;
}
// pipe4 182533
Value f6608(Value c2_49288) { Globals& G = *now_; 
const Value t93859 = c2_49288; needObject(t93859); Value G23_49289 = get(t93859, NM(678), SITE(60322)); bool lift6_49290 = equal(get(c2_49288, NM(425), SITE(60323)), TX(3161)); double up6_49291 = (lift6_49290 ? 1.55 : 0.0); double F6_49292 = (lift6_49290 ? 0.0 : (-G.DEEP5_6030)); double X_49293 = (lift6_49290 ? (({ Value t93860 = get(get(G23_49289, NM(158), SITE(60324)), NM(7), SITE(60325)); (num(t93860) - num(get(get(G23_49289, NM(158), SITE(60326)), NM(61), SITE(60327)))); }) - 0.02) : (num(get(G23_49289, NM(186), SITE(60328))) - 1.25)); double y02_49294 = (num(add(Value(up6_49291), get(G23_49289, NM(813), SITE(60329)))) - 0.08); double mx_49295 = (X_49293 + 0.75); Value HITS_49296 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_49293 + 0.3)), Value((lift6_49290 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49288, NM(425), SITE(60330)), TX(4241)})}), ({ Arr* t93861 = array(3); spread(t93861, ({ const Value t93862[] = {HITS_49296, TX(4246)}; call(G.cue_6064, undefined, t93862, uint32_t(2)); })); t93861->push(listed({Value(1.28), TX(4247)})); spread(t93861, ({ const Value t93863[] = {({ const Value t93864[] = {Value(2.82), Value(4.6)}; call(G.backs2_6060, undefined, t93864, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93863, uint32_t(2)); })); Value{t93861}; }), Value(function(w6609, "at", 1, {c2_49288, Value(mx_49295), Value(F6_49292), Value(y02_49294), Value(X_49293), HITS_49296, Value(up6_49291), Value(lift6_49290)}, 0))});
}
Value w6608(const Call& c) { (void)c;  return Value(f6608(c[0])); }
// at 182603
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49346 = c.fn->held_()[0]; const double mx_49351 = num(c.fn->held_()[1]); const Value X_49349 = c.fn->held_()[2]; const double y_49350 = num(c.fn->held_()[3]);  Value t_49352 = c[0]; 
Value m3_49353 = ({ Value t93963 = get(c2_49346, NM(425), SITE(60386)); Value t93964 = listed({listed({Value(0.0), Value(mx_49351), TX(2328)}), listed({Value(3.4), Value(mx_49351), TX(2328)})}); f6115(t_49352, t93963, t93964, made(SHAPE(273), {Value(1.0)})); }); Value a2_49354 = add(X_49349, Value((0.085 * std::cos(({ double t93965 = ((num(t_49352) - num(element(G.RUB2_6293, 0.0))) * M_PI); (t93965 / num(element(G.RUB2_6293, 1.0))); }))))); bool w_49355 = less(t_49352, Value(3.3), 0);
if (w_49355) {
(void)f6116(m3_49353, Value((num(a2_49354) - 0.02)), Value(y_49350), undefined);
} else {
(void)f6116(m3_49353, Value((num(X_49349) - 0.12)), Value((y_49350 + 0.18)), undefined);
}
return made(SHAPE(1127), {Value(object()), listed({m3_49353}), listed({Value(function(w6628, "", 1, {X_49349, Value(y_49350), t_49352, Value(w_49355), a2_49354}, 2))})});
}
// function 185243
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49741 = c[0]; 
(void)({ const Value t94673 = p2_49741; ({ const Value t94674[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4887), G.INK15_6367, Value(0.02)}; invoke(t94673, NM(61), SITE(60903), t94674, uint32_t(7)); }); });
(void)({ const Value t94675 = p2_49741; ({ const Value t94676[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4888), G.INK15_6367, Value(0.01)}; invoke(t94675, NM(61), SITE(60904), t94676, uint32_t(7)); }); });
return undefined;
}
// function 185477
Value w6760(const Call& c) { (void)c;   const Value show4_49919 = c.fn->held_()[0];  Value c3_49925 = c[0]; 
return Value(({ Value t94983 = get(c3_49925, NM(80), SITE(61153)); equal(t94983, get(show4_49919, NM(80), SITE(61154))); }));
}
// front6 196774
Value f6872() { Globals& G = *now_; 
(void)({ Value t96381 = ({ const Value t96379[] = {TX(5156)}; call(G.__6765, undefined, t96379, uint32_t(1)); }); ({ const Value t96380 = get(get(G.drivers_5160, NM(219), SITE(62501)), NM(91), SITE(62502)); set(t96381, NM(109), t96380, SITE(62503)); t96380; }); });
return undefined;
}
// saying 28
Value w6949(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// function 324
Value w6978(const Call& c) { (void)c;   const Value F6_50633 = c.fn->held_()[0]; const Value k_50634 = c.fn->held_()[1];  Value e_50635 = c[0]; 
Value o_50636 = ({ Value t98225; t98225 = ({ const Value t98226 = get(F6_50633, NM(2428), SITE(64503)); if (t98226.none()) goto L98224; get(t98226, NM(459), SITE(64504)); }); L98224: t98225; });
if (!truthy(o_50636)) {
return undefined;
}
(void)({ const Value t98227 = Value(function(w6979, "", 1, {F6_50633}, 2)); set(o_50636, NM(2576), t98227, SITE(64505)); t98227; });
(void)({ const Value t98228 = get(e_50635, NM(2689), SITE(64506)); set(o_50636, NM(2690), t98228, SITE(64507)); t98228; });
(void)({ const Value t98229 = o_50636; ({ const Value t98230[] = {({ const Value t98231[] = {k_50634, made(SHAPE(1260), {Value(false), Value(true), get(e_50635, NM(2575), SITE(64508)), get(e_50635, NM(2692), SITE(64509)), get(e_50635, NM(2693), SITE(64510)), get(e_50635, NM(2570), SITE(64511)), get(e_50635, NM(2571), SITE(64512)), get(e_50635, NM(2694), SITE(64513)), get(e_50635, NM(2695), SITE(64514))})}; construct((truthy(({ const Value t98232 = k_50634; ({ const Value t98233[] = {TX(5382)}; invoke(t98232, NM(201), SITE(64517), t98233, uint32_t(1)); }); })) ? global(NM(2696), SITE(64515)) : global(NM(2697), SITE(64516))), t98231, uint32_t(2)); })}; invoke(t98229, NM(2619), SITE(64518), t98230, uint32_t(1)); }); });
(void)({ const double t98234 = 0.0; set(o_50636, NM(2690), Value(t98234), SITE(64519)); t98234; });
return undefined;
}
// fit 347
Value w6983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50642 = ({ const Value t98257 = get(self, NM(547), SITE(64539)); invoke(t98257, NM(11), SITE(64540), nullptr, uint32_t(0)); }); double d_50643 = ({ Value t98259 = (truthy(get(self, NM(721), SITE(64543))) ? get(get(self, NM(721), SITE(64541)), NM(3), SITE(64542)) : Value(3.0)); Jmin(num(t98259), num(({ const Value t98258 = global(NM(422), SITE(64544)); truthy(t98258) ? t98258 : Value(1.0); }))); }); double w_50644 = Jround(num(get(r4_50642, NM(29), SITE(64545)))); Value tail4_50645 = (truthy(get(self, NM(64), SITE(64547))) ? get(G.HUD_71, NM(394), SITE(64546)) : Value(0.0)); double h4_50646 = (Jround(num(get(r4_50642, NM(42), SITE(64548)))) - num(tail4_50645));
if ((!truthy(w_50644) || !(h4_50646 > 0.0))) {
{
(void)({ const double t98261 = ({ const double t98260 = 0.0; set(self, NM(140), Value(t98260), SITE(64549)); t98260; }); set(self, NM(4), Value(t98261), SITE(64550)); t98261; });
return undefined;
}
}
if ((((equal(Value(w_50644), get(self, NM(4), SITE(64551))) && equal(Value(h4_50646), get(self, NM(140), SITE(64552)))) && equal(Value(d_50643), get(self, NM(473), SITE(64553)))) && equal(tail4_50645, get(self, NM(394), SITE(64554))))) {
return undefined;
}
(void)({ const double t98262 = w_50644; set(self, NM(4), Value(t98262), SITE(64555)); t98262; });
(void)({ const double t98263 = h4_50646; set(self, NM(140), Value(t98263), SITE(64556)); t98263; });
(void)({ const Value t98264 = tail4_50645; set(self, NM(394), t98264, SITE(64557)); t98264; });
(void)({ const double t98265 = d_50643; set(self, NM(473), Value(t98265), SITE(64558)); t98265; });
(void)({ const bool t98266 = true; set(self, NM(2580), Value(t98266), SITE(64559)); t98266; });
(void)({ Value t98268; t98268 = ({ const Value t98269 = self; const Value t98270 = get(t98269, NM(2699), SITE(64560)); if (t98270.none()) goto L98267; call(t98270, t98269, nullptr, uint32_t(0)); }); L98267: t98268; });
return undefined;
}
// swap 725
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50806 = c[0]; Value t_50807 = c[1]; 
Value o_50808 = ({ Arr* t98644 = array(1); spread(t98644, q2_50806); Value{t98644}; });
if (truthy(get(G.HUD_71, NM(2304), SITE(64963)))) {
(void)({ const Value t98646 = ({ const Value t98645[] = {t_50807}; call(G.nitrous_84, undefined, t98645, uint32_t(1)); }); set(o_50808, NM(638), t98646, SITE(64964)); t98646; });
}
return o_50808;
}
// function 996
Value w7093(const Call& c) { (void)c;     Value q2_51042 = c[0]; 
return Value(less(element(q2_51042, 1.0), Value(99.5), 0));
}
// back 2106
Value w7212(const Call& c) { (void)c;   const Value LEAN4_51394 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51734 = c[0]; Value S44_51735 = c[1]; Value D11_51736 = c[2]; 
Value K2_51737 = TX(5754); Value B14_51738 = TX(5755);
(void)({ const Value t100755 = p_51734; ({ const Value t100756[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100755, NM(509), SITE(66541), t100756, uint32_t(5)); }); });
(void)({ const Value t100757 = p_51734; ({ const Value t100758[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100757, NM(488), SITE(66542), t100758, uint32_t(7)); }); });

(void)f7213((-89.0), (-4.0), 58.0, 0.9, p_51734);
(void)f7213(28.0, (-2.0), 58.0, (-0.8), p_51734);
(void)({ const Value t100759 = p_51734; ({ const Value t100760[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100761 = p_51734; ({ const Value t100762[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100761, NM(335), SITE(66543), t100762, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100759, NM(488), SITE(66544), t100760, uint32_t(8)); }); });
(void)({ const Value t100763 = p_51734; ({ const Value t100764[] = {S44_51735, get(S44_51735, NM(24), SITE(66545)), get(S44_51735, NM(130), SITE(66546)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100763, NM(1121), SITE(66547), t100764, uint32_t(6)); }); });
(void)({ const Value t100765 = p_51734; ({ const Value t100766[] = {S44_51735, Value(54.0), made(SHAPE(1300), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51737, K2_51737, K2_51737})})}; invoke(t100765, NM(2748), SITE(66548), t100766, uint32_t(3)); }); });
(void)({ const Value t100767 = p_51734; ({ const Value t100768[] = {S44_51735, Value(37.0), Value(12.5), B14_51738, made(SHAPE(1298), {LEAN4_51394, TX(5761)})}; invoke(t100767, NM(2749), SITE(66549), t100768, uint32_t(5)); }); });
(void)({ const Value t100769 = p_51734; ({ const Value t100770[] = {add(add(TX(5534), get(S44_51735, NM(2750), SITE(66550))), TX(2829)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4290), made(SHAPE(1301), {Value(38.0)})}; invoke(t100769, NM(440), SITE(66551), t100770, uint32_t(6)); }); });
(void)({ Value t100771 = f7161(D11_51736, TOP17_51400, bodyOf3_51390); f7172(p_51734, 28.0, (-2.0), 58.0, t100771, made(SHAPE(1320), {K2_51737, Value((-126.0)), Value(126.0)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100772 = p_51734; ({ const Value t100773[] = {get(U2_51389, NM(126), SITE(66552)), Value(28.0), Value((-22.0)), Value(8.0), TX(4290)}; invoke(t100772, NM(440), SITE(66553), t100773, uint32_t(5)); }); });
for (Walk t100774(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100774.next();) { const Value t100775 = listOf(t100774.now()); Value y_51744 = element(t100775, 0.0); Value n3_51745 = element(t100775, 1.0);
{
{ double i_51746 = 0.0;
for (; (i_51746 <= 4.0); (i_51746 = (i_51746 + 1.0))) {
{
Value a2_51747 = ({ const Value t100777[] = {Value(((-52.0) + (i_51746 * 26.0)))}; call(clk2_51378, undefined, t100777, uint32_t(1)); }); double c2_51748 = std::cos(num(a2_51747)); double s2_51749 = std::sin(num(a2_51747));
(void)({ const Value t100778 = p_51734; ({ const Value t100779[] = {((less(y_51744, Value(0.0), 0) ? (i_51746 == 4.0) : (i_51746 == 0.0)) ? TX(5761) : K2_51737), Value((truthy(Jmod(i_51746, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51748 * 27.0))), add(add(y_51744, Value(11.0)), Value((s2_51749 * 27.0))), Value((120.0 + (c2_51748 * 21.0))), add(add(y_51744, Value(11.0)), Value((s2_51749 * 21.0)))}; invoke(t100778, NM(49), SITE(66554), t100779, uint32_t(6)); }); });
}
} }
(void)({ const Value t100780 = p_51734; ({ const Value t100781[] = {n3_51745, Value(120.0), add(y_51744, Value(19.5)), Value(7.0), TX(4290), made(SHAPE(1311), {Value(5.4), Value(34.0)})}; invoke(t100780, NM(440), SITE(66555), t100781, uint32_t(6)); }); });
}
}
{ double i_51750 = 0.0;
for (; (i_51750 < 7.0); (i_51750 = (i_51750 + 1.0))) {
(void)({ const Value t100783 = p_51734; ({ const Value t100784[] = {Value(((-146.0) + (i_51750 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1915), TX(5762), Value(0.8)}; invoke(t100783, NM(488), SITE(66556), t100784, uint32_t(8)); }); });
} }
(void)({ const Value t100785 = p_51734; ({ const Value t100786[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100785, NM(49), SITE(66557), t100786, uint32_t(12)); }); });
(void)({ const Value t100787 = p_51734; ({ const Value t100788[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100787, NM(49), SITE(66558), t100788, uint32_t(8)); }); });
return undefined;
}
// max 2164
Value w7215(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 3225
Value w7304(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51381 = c.fn->held_()[0]; const Value volt2_51386 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value SANS3_51392 = c.fn->held_()[6]; const Value SOFT11_51396 = c.fn->held_()[7]; const Value TOP17_51400 = c.fn->held_()[8]; const Value bodyOf3_51390 = c.fn->held_()[9]; const Value U2_51389 = c.fn->held_()[10];  Value p_52422 = c[0]; Value S44_52423 = c[1]; Value D11_52424 = c[2]; Value v_52425 = c[3]; 
Value t_52426 = get(v_52425, NM(174), SITE(67523)); Value N8_52427 = TX(5635); Value hub2_52428 = TX(6046);
(void)({ const Value t102445 = listed({({ const Value t102441[] = {t_52426}; call(oilP2_51381, undefined, t102441, uint32_t(1)); }), ({ const Value t102442[] = {t_52426}; call(volt2_51386, undefined, t102442, uint32_t(1)); }), ({ const Value t102443[] = {t_52426}; call(water5_51383, undefined, t102443, uint32_t(1)); }), ({ const Value t102444[] = {t_52426, D11_52424}; call(fuel2_51384, undefined, t102444, uint32_t(2)); })}); ({ const Value t102446[] = {Value(function(w7305, "", 2, {p_52422, clk2_51378, clamp66_51380, N8_52427, hub2_52428, self}, 2))}; invoke(t102445, NM(21), SITE(67524), t102446, uint32_t(1)); }); });
(void)({ const Value t102452 = listed({listed({TX(5833), ({ const Value t102447 = get(v_52425, NM(220), SITE(67525)); !truthy(t102447) ? t102447 : Value(!truthy(get(t_52426, NM(2543), SITE(67526)))); })}), listed({TX(5833), ({ const Value t102450 = ({ const Value t102448 = get(v_52425, NM(220), SITE(67527)); !truthy(t102448) ? t102448 : get(t_52426, NM(2543), SITE(67528)); }); !truthy(t102450) ? t102450 : Value(less(({ const Value t102449 = get(t_52426, NM(2711), SITE(67529)); truthy(t102449) ? t102449 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102451 = get(v_52425, NM(220), SITE(67530)); !truthy(t102451) ? t102451 : Value(!!truthy(get(t_52426, NM(2712), SITE(67531)))); })}), listed({TX(5833), Value(!!truthy(get(t_52426, NM(1520), SITE(67532))))})}); ({ const Value t102453[] = {Value(function(w7306, "", 2, {p_52422}, 2))}; invoke(t102452, NM(21), SITE(67533), t102453, uint32_t(1)); }); });
(void)f7160(p_52422, get(v_52425, NM(1119), SITE(67534)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102454 = p_52422; ({ const Value t102455[] = {get(v_52425, NM(38), SITE(67535)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102456 = v_52425; ({ const Value t102457[] = {TX(6043), TX(5958)}; invoke(t102456, NM(190), SITE(67536), t102457, uint32_t(2)); }); }), ({ Obj* t102458 = object(2); copyInto(t102458, SANS3_51392); t102458->put(NM(1961), Value(16.0)); Value{t102458}; })}; invoke(t102454, NM(2747), SITE(67537), t102455, uint32_t(6)); }); });
for (Walk t102459(listed({listed({Value(58.0), ({ const Value t102461[] = {Value(((-140.0) + (268.0 * num(f7165(v_52425, f7161(D11_52424, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102461, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102462 = p_52422; ({ const Value t102463[] = {S44_52423, get(v_52425, NM(0), SITE(67538))}; invoke(t102462, NM(1510), SITE(67539), t102463, uint32_t(2)); }); })})})); t102459.next();) { const Value t102460 = listOf(t102459.now()); Value X_52436 = element(t102460, 0.0); Value w_52437 = element(t102460, 1.0);
{
(void)({ const Value t102464 = p_52422; ({ const Value t102465[] = {X_52436, Value(6.0), w_52437, TX(5537), Value(52.0), Value(3.2), N8_52427, Value(0.0)}; invoke(t102464, NM(1520), SITE(67540), t102465, uint32_t(8)); }); });
(void)({ const Value t102466 = p_52422; ({ const Value t102467[] = {X_52436, Value(6.0), Value(10.6), hub2_52428}; invoke(t102466, NM(349), SITE(67541), t102467, uint32_t(4)); }); });
(void)({ const Value t102468 = p_52422; ({ const Value t102469[] = {X_52436, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102468, NM(48), SITE(67542), t102469, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3287
Value w7310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value SANS3_51392 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_52458 = c[0]; Value S44_52459 = c[1]; Value D11_52460 = c[2]; Value v_52461 = c[3]; 
Value t_52462 = get(v_52461, NM(174), SITE(67577)); Value N8_52463 = TX(6062); Value hub2_52464 = TX(1915);
(void)({ const Value t102539 = listed({({ const Value t102537[] = {t_52462, D11_52460}; call(fuel2_51384, undefined, t102537, uint32_t(2)); }), ({ const Value t102538[] = {t_52462}; call(water5_51383, undefined, t102538, uint32_t(1)); })}); ({ const Value t102540[] = {Value(function(w7311, "", 2, {p_52458, clk2_51378, clamp66_51380, N8_52463, hub2_52464, self}, 2))}; invoke(t102539, NM(21), SITE(67578), t102540, uint32_t(1)); }); });
(void)({ const Value t102546 = listed({listed({TX(5833), ({ const Value t102541 = get(v_52461, NM(220), SITE(67579)); !truthy(t102541) ? t102541 : Value(!truthy(get(t_52462, NM(2543), SITE(67580)))); })}), listed({TX(5833), ({ const Value t102544 = ({ const Value t102542 = get(v_52461, NM(220), SITE(67581)); !truthy(t102542) ? t102542 : get(t_52462, NM(2543), SITE(67582)); }); !truthy(t102544) ? t102544 : Value(less(({ const Value t102543 = get(t_52462, NM(2711), SITE(67583)); truthy(t102543) ? t102543 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102545 = get(v_52461, NM(220), SITE(67584)); !truthy(t102545) ? t102545 : Value(!!truthy(get(t_52462, NM(2712), SITE(67585)))); })}), listed({TX(5833), Value(!!truthy(get(t_52462, NM(1520), SITE(67586))))})}); ({ const Value t102547[] = {Value(function(w7312, "", 2, {p_52458}, 2))}; invoke(t102546, NM(21), SITE(67587), t102547, uint32_t(1)); }); });
(void)f7160(p_52458, get(v_52461, NM(1119), SITE(67588)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102548 = p_52458; ({ const Value t102549[] = {get(v_52461, NM(38), SITE(67589)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102550 = v_52461; ({ const Value t102551[] = {TX(6047), TX(5844)}; invoke(t102550, NM(190), SITE(67590), t102551, uint32_t(2)); }); }), ({ Obj* t102552 = object(2); copyInto(t102552, SANS3_51392); t102552->put(NM(1961), Value(14.0)); Value{t102552}; })}; invoke(t102548, NM(2747), SITE(67591), t102549, uint32_t(6)); }); });
for (Walk t102553(listed({listed({Value((-54.0)), ({ const Value t102555[] = {Value(((-112.0) + (224.0 * num(f7165(v_52461, f7161(D11_52460, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102555, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102556 = p_52458; ({ const Value t102557[] = {S44_52459, get(v_52461, NM(0), SITE(67592))}; invoke(t102556, NM(1510), SITE(67593), t102557, uint32_t(2)); }); })})})); t102553.next();) { const Value t102554 = listOf(t102553.now()); Value X_52473 = element(t102554, 0.0); Value w_52474 = element(t102554, 1.0);
{
(void)({ const Value t102558 = p_52458; ({ const Value t102559[] = {X_52473, Value(12.0), w_52474, TX(5566), Value(48.0), Value(3.0), N8_52463, Value(0.0)}; invoke(t102558, NM(1520), SITE(67594), t102559, uint32_t(8)); }); });
(void)({ const Value t102560 = p_52458; ({ const Value t102561[] = {X_52473, Value(12.0), Value(10.0), hub2_52464}; invoke(t102560, NM(349), SITE(67595), t102561, uint32_t(4)); }); });
(void)({ const Value t102562 = p_52458; ({ const Value t102563[] = {X_52473, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102562, NM(48), SITE(67596), t102563, uint32_t(5)); }); });
}
}
return undefined;
}
// two 5010
Value w7450(const Call& c) { (void)c;     Value D11_53276 = c[0]; 
return (equal(get(get(D11_53276, NM(1146), SITE(68597)), NM(2073), SITE(68598)), TX(1329)) ? TX(6164) : TX(5505));
}
// pos 5623
Value w7493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53503 = c[0]; Value r4_53504 = c[1]; 
Value f3_53505 = ({ const Value t105069[] = {Value((num(r4_53504) / num(get(S44_53503, NM(130), SITE(69191)))))}; call(G.clamp2_136, undefined, t105069, uint32_t(1)); });
return listed({({ const Value t105070 = self; ({ const Value t105071[] = {f3_53505}; invoke(t105070, NM(481), SITE(69192), t105071, uint32_t(1)); }); }), ({ Value t105075 = add(({ const Value t105072 = self; ({ const Value t105073[] = {f3_53505}; invoke(t105072, NM(13), SITE(69193), t105073, uint32_t(1)); }); }), Value(12.0)); add(t105075, Value((9.0 * num(({ const Value t105074[] = {Value((num(f3_53505) * 3.0))}; call(G.clamp2_136, undefined, t105074, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// live 6631
Value w7596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53984 = c[0]; Value S44_53985 = c[1]; Value D11_53986 = c[2]; Value v_53987 = c[3]; 
Value e_53988 = ({ const Value t106537 = self; ({ const Value t106538[] = {({ const Value t106539[] = {Value(({ Value t106540 = get(v_53987, NM(0), SITE(70144)); (num(t106540) / num(get(S44_53985, NM(130), SITE(70145)))); }))}; call(G.clamp2_136, undefined, t106539, uint32_t(1)); })}; invoke(t106537, NM(481), SITE(70146), t106538, uint32_t(1)); }); });
(void)({ const Value t106541 = p_53984; ({ const Value t106542[] = {Value((-139.0)), Value((-7.0)), add(e_53988, Value(139.0)), Value(20.0), ({ const Value t106543 = p_53984; ({ const Value t106544[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106543, NM(335), SITE(70147), t106544, uint32_t(7)); }); })}; invoke(t106541, NM(120), SITE(70148), t106542, uint32_t(5)); }); });
(void)({ const Value t106545 = p_53984; ({ const Value t106546[] = {TX(6632), Value(1.4), e_53988, Value((-7.0)), e_53988, Value(13.0)}; invoke(t106545, NM(49), SITE(70149), t106546, uint32_t(6)); }); });
(void)({ const Value t106547 = p_53984; ({ const Value t106548[] = {get(v_53987, NM(38), SITE(70150)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106549 = v_53987; ({ const Value t106550[] = {TX(6626), TX(6633)}; invoke(t106549, NM(190), SITE(70151), t106550, uint32_t(2)); }); }), ({ Obj* t106551 = object(2); copyInto(t106551, G.SANS_166); t106551->put(NM(1961), Value(20.0)); Value{t106551}; })}; invoke(t106547, NM(2747), SITE(70152), t106548, uint32_t(6)); }); });
(void)({ const Value t106552 = p_53984; ({ const Value t106553[] = {get(v_53987, NM(1119), SITE(70153)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106554 = object(2); copyInto(t106554, G.SANS_166); t106554->put(NM(1961), Value(52.0)); Value{t106554}; })}; invoke(t106552, NM(2747), SITE(70154), t106553, uint32_t(6)); }); });
(void)({ const Value t106555 = p_53984; ({ const Value t106556[] = {get(v_53987, NM(2755), SITE(70155)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1301), {Value(34.0)})}; invoke(t106555, NM(39), SITE(70156), t106556, uint32_t(6)); }); });
return undefined;
}
// quiet 6977
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_54120 = get(self, NM(473), SITE(70460));
return ({ const bool t107003 = !truthy(get(self, NM(34), SITE(70461))); !t107003 ? Value(t107003) : ({ const Value t107002 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t107002) ? t107002 : Value(((((less(get(G.EYE_113, NM(34), SITE(70462)), Value(0.0), 1) && less(global(NM(10), SITE(70463)), Value(520.0), 2)) && !truthy(get(D11_54120, NM(2185), SITE(70464)))) && !truthy(get(D11_54120, NM(2772), SITE(70465)))) && !truthy(({ const Value t106998 = G.DIGITAL_182; ({ const Value t106999[] = {({ const Value t107000 = G.DIALS_174; ({ const Value t107001[] = {D11_54120}; invoke(t107000, NM(229), SITE(70466), t107001, uint32_t(1)); }); })}; invoke(t106998, NM(84), SITE(70467), t106999, uint32_t(1)); }); })))); }); });
}
// v 7501
Value w7679(const Call& c) { (void)c;     Value t_54447 = c[0]; 
return ({ const Value t107741 = get(t_54447, NM(2544), SITE(71304)); !t107741.none() ? t107741 : Value(20.0); });
}
// function 8661
Value w7825(const Call& c) { (void)c;      
return undefined;
}
// function 8799
Value w7840(const Call& c) { (void)c;   const Value G23_55114 = c.fn->held_()[0];  Value b_55129 = c[0]; Value i_55130 = c[1]; Value a2_55131 = c[2]; 
return lengthOf(({ const Value t109382 = G23_55114; ({ const Value t109383[] = {Value(function(w7841, "", 1, {b_55129, a2_55131, i_55130}, 2))}; invoke(t109382, NM(70), SITE(72879), t109383, uint32_t(1)); }); }), SITE(72880));
}
// constructor 8967
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109562 = 0.0; set(self, NM(152), Value(t109562), SITE(73041)); t109562; });
(void)({ const double t109563 = 0.0; set(self, NM(145), Value(t109563), SITE(73042)); t109563; });
return self;
}
// step 8972
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55199 = c[0]; Value ride6_55200 = c[1]; Value v_55201 = c[2]; Value dt_55202 = c[3]; 
double u_55203 = std::fabs(num(v_55201));
if (!truthy(({ Value t109565; t109565 = ({ const Value t109566 = ride6_55200; if (t109566.none()) goto L109564; get(t109566, NM(2325), SITE(73043)); }); L109564: t109565; }))) {
(void)({ const double t109567 = 0.0; set(self, NM(145), Value(t109567), SITE(73044)); t109567; });
}
if (!truthy(want_55199)) {
(void)({ const double t109568 = 0.0; set(self, NM(152), Value(t109568), SITE(73045)); t109568; });
} else {
if (truthy(({ Value t109570; t109570 = ({ const Value t109571 = ride6_55200; if (t109571.none()) goto L109569; get(t109571, NM(2325), SITE(73046)); }); L109569: t109570; }))) {
{
if ((({ const Value t109572 = self; const double t109574 = num(get(t109572, NM(145), SITE(73047))); const double t109575 = (t109574 + 1.0); set(t109572, NM(145), Value(t109575), SITE(73048)); t109574; }) > 1.0)) {
(void)({ const double t109576 = Jmax(0.0, (num(get(self, NM(152), SITE(73049))) - (Jmin(num(dt_55202), 0.05) / 0.35))); set(self, NM(152), Value(t109576), SITE(73050)); t109576; });
}
}
} else {
(void)({ const double t109577 = (((u_55203 < 2.0) || (less(get(self, NM(152), SITE(73051)), Value(0.0), 1) && (u_55203 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109577), SITE(73052)); t109577; });
}
}
return get(self, NM(152), SITE(73053));
}
// pools 9928
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55502 = c[0]; Value q2_55503 = c[1]; 
for (Walk t110198(get(K2_55502, NM(450), SITE(73454))); t110198.next();) { Value u_55504 = t110198.now();
{
if (((!equal(get(u_55504, NM(83), SITE(73455)), TX(61)) || ({ Value t110199 = get(u_55504, NM(101), SITE(73456)); less(t110199, get(K2_55502, NM(613), SITE(73457)), 0); })) || ({ Value t110200 = get(u_55504, NM(103), SITE(73458)); less(t110200, get(K2_55502, NM(614), SITE(73459)), 1); }))) {
continue;
}
const Value t110201 = K2_55502; needObject(t110201); Value c2_55505 = get(t110201, NM(186), SITE(73460)); Value f3_55506 = get(t110201, NM(116), SITE(73461)); Value dz_55507 = get(t110201, NM(517), SITE(73462)); Value PX_55508 = get(t110201, NM(523), SITE(73463)); Value PY_55509 = get(t110201, NM(524), SITE(73464)); Value world_55510 = get(t110201, NM(515), SITE(73465)); double m3_55511 = (num(f3_55506) / num(add(Value(31.0), dz_55507))); double v_55512 = std::fabs(num(get(K2_55502, NM(296), SITE(73466)))); double W9_55513 = ((3.0 + (v_55512 * 0.034)) * m3_55511); double H7_55514 = (({ double t110202 = ((1.5 * num(f3_55506)) * 3.4); (t110202 / Jpow(num(add(Value(31.0), dz_55507)), 2.0)); }) * 1.6); double a2_55515 = ({ double t110204 = (0.15 * num(q2_55503)); (t110204 * (1.0 - (0.5 * num(({ const Value t110203[] = {Value(v_55512), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t110203, uint32_t(3)); }))))); });
{ double X_55516 = ({ double t110206 = (std::ceil((num(get(u_55504, NM(103), SITE(73467))) / 12.0)) * 12.0); Jmax(t110206, (std::floor((num(get(K2_55502, NM(613), SITE(73468))) / 12.0)) * 12.0)); });
for (; ({ double t110208 = X_55516; (t110208 < ({ Value t110207 = get(u_55504, NM(101), SITE(73469)); Jmin(num(t110207), num(get(K2_55502, NM(614), SITE(73470)))); })); }); (void)(X_55516 = (X_55516 + 12.0))) {
{
Value x_55517 = ({ const Value t110209[] = {Value(X_55516), Value(31.0)}; call(PX_55508, undefined, t110209, uint32_t(2)); }); Value y_55518 = ({ const Value t110210[] = {({ const Value t110211 = world_55510; ({ const Value t110212[] = {Value(X_55516)}; invoke(t110211, NM(42), SITE(73471), t110212, uint32_t(1)); }); }), Value(31.0)}; call(PY_55509, undefined, t110210, uint32_t(2)); });
if ((({ Value t110213 = add(x_55517, Value(W9_55513)); less(t110213, get(get(K2_55502, NM(488), SITE(73472)), NM(7), SITE(73473)), 0); }) || ({ double t110214 = (num(x_55517) - W9_55513); less(Value(t110214), get(K2_55502, NM(526), SITE(73474)), 1); }))) {
continue;
}
(void)({ const Value t110215 = c2_55505; invoke(t110215, NM(35), SITE(73475), nullptr, uint32_t(0)); });
(void)({ const Value t110216 = c2_55505; ({ const Value t110217[] = {x_55517, y_55518}; invoke(t110216, NM(187), SITE(73476), t110217, uint32_t(2)); }); });
(void)({ const Value t110218 = c2_55505; ({ const Value t110219[] = {Value(W9_55513), Value(H7_55514)}; invoke(t110218, NM(188), SITE(73477), t110219, uint32_t(2)); }); });
Value g_55519 = ({ const Value t110220 = c2_55505; ({ const Value t110221[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t110220, NM(44), SITE(73478), t110221, uint32_t(6)); }); });
(void)({ const Value t110222 = g_55519; ({ const Value t110223[] = {Value(0.0), ({ const Value t110224 = K2_55502; ({ const Value t110225[] = {get(K2_55502, NM(877), SITE(73479)), Value(a2_55515)}; invoke(t110224, NM(479), SITE(73480), t110225, uint32_t(2)); }); })}; invoke(t110222, NM(45), SITE(73481), t110223, uint32_t(2)); }); });
(void)({ const Value t110226 = g_55519; ({ const Value t110227[] = {Value(1.0), ({ const Value t110228 = K2_55502; ({ const Value t110229[] = {get(K2_55502, NM(877), SITE(73482)), Value(0.0)}; invoke(t110228, NM(479), SITE(73483), t110229, uint32_t(2)); }); })}; invoke(t110226, NM(45), SITE(73484), t110227, uint32_t(2)); }); });
(void)({ const Value t110230 = g_55519; set(c2_55505, NM(27), t110230, SITE(73485)); t110230; });
(void)({ const Value t110231 = c2_55505; ({ const Value t110232[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t110231, NM(46), SITE(73486), t110232, uint32_t(4)); }); });
(void)({ const Value t110233 = c2_55505; invoke(t110233, NM(40), SITE(73487), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// hauls 10652
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value id_55960 = c[0]; 
Value l_55961 = ({ const Value t110993[] = {id_55960}; call(G.loadOf_391, undefined, t110993, uint32_t(1)); });
return (equal(l_55961, TX(93)) ? (less(({ const Value t110994[] = {id_55960, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110994, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55961);
}
// function 10683
Value w8004(const Call& c) { (void)c;   const double k_55992 = num(c.fn->held_()[0]);  Value v_55993 = c[0]; 
return Value(Jmin(255.0, (num(v_55993) * k_55992)));
}
// back 12045
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56451 = c[0]; 
(void)({ const Value t112159 = P15_56451; ({ const Value t112160[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t112159, NM(117), SITE(74372), t112160, uint32_t(4)); }); });
(void)({ const Value t112161[] = {P15_56451, TX(6984)}; call(G.line_468, undefined, t112161, uint32_t(2)); });
(void)({ const Value t112162 = P15_56451; ({ const Value t112163[] = {({ const Value t112164[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t112164, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t112162, NM(117), SITE(74373), t112163, uint32_t(4)); }); });
(void)({ const Value t112165[] = {P15_56451, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7263, undefined, t112165, uint32_t(5)); });
(void)({ const Value t112166 = P15_56451; ({ const Value t112167[] = {TX(287), ({ const Value t112168[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t112168, uint32_t(5)); })}; invoke(t112166, NM(133), SITE(74374), t112167, uint32_t(2)); }); });
return undefined;
}
// back 12212
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56499 = c[0]; 
for (Walk t112312(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t112312.next();) { const Value t112313 = listOf(t112312.now()); Value y_56500 = element(t112313, 0.0); Value x_56501 = element(t112313, 1.0);
(void)({ const Value t112314 = P15_56499; ({ const Value t112315[] = {({ const Value t112316[] = {Value((num(x_56501) - 4.0)), y_56500, add(x_56501, Value(3.0)), add(y_56500, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112316, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112314, NM(129), SITE(74422), t112315, uint32_t(3)); }); });
}
(void)({ const Value t112317 = P15_56499; ({ const Value t112318[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t112317, NM(117), SITE(74423), t112318, uint32_t(4)); }); });
(void)({ const Value t112319 = P15_56499; ({ const Value t112320[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t112319, NM(128), SITE(74424), t112320, uint32_t(4)); }); });
(void)({ const Value t112321[] = {P15_56499, ({ const Value t112322[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112322, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112321, uint32_t(4)); });
(void)({ const Value t112323[] = {P15_56499, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7266, undefined, t112323, uint32_t(7)); });
(void)({ const Value t112324 = P15_56499; ({ const Value t112325[] = {({ const Value t112326[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112326, uint32_t(5)); }), TX(70)}; invoke(t112324, NM(116), SITE(74425), t112325, uint32_t(2)); }); });
(void)({ const Value t112327[] = {P15_56499, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7263, undefined, t112327, uint32_t(5)); });
(void)({ const Value t112328 = P15_56499; ({ const Value t112329[] = {({ const Value t112330[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112330, uint32_t(5)); }), TX(119)}; invoke(t112328, NM(116), SITE(74426), t112329, uint32_t(2)); }); });
(void)({ const Value t112331 = P15_56499; ({ const Value t112332[] = {({ const Value t112333[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112333, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112331, NM(116), SITE(74427), t112332, uint32_t(3)); }); });
(void)({ const Value t112334[] = {P15_56499, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7267, undefined, t112334, uint32_t(4)); });
(void)({ const Value t112335 = P15_56499; ({ const Value t112336[] = {TX(287), ({ const Value t112337[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112337, uint32_t(5)); })}; invoke(t112335, NM(133), SITE(74428), t112336, uint32_t(2)); }); });
(void)({ const Value t112338[] = {P15_56499, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112338, uint32_t(4)); });
return undefined;
}
// ring 16262
Value w8468(const Call& c) { (void)c;     Value x_57255 = c[0]; Value y_57256 = c[1]; Value r4_57257 = c[2]; Value t116783 = c[3]; if (t116783.undef()) t116783 = r4_57257; Value q2_57258 = t116783; 
return glue({TX(89), Value((num(x_57255) - num(r4_57257))), TX(1), y_57256, TX(6931), r4_57257, TX(1), q2_57258, TX(2758), Value((2.0 * num(r4_57257))), TX(6932), r4_57257, TX(1), q2_57258, TX(2758), Value(((-2.0) * num(r4_57257))), TX(6905)});
}
// rear 17681
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57594 = c[0]; 
Value B14_57595 = ({ const Value t119765[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119765, uint32_t(2)); });
(void)({ const Value t119766 = P15_57594; ({ const Value t119767[] = {({ const Value t119768[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119768, uint32_t(5)); }), TX(281)}; invoke(t119766, NM(129), SITE(76857), t119767, uint32_t(2)); }); });
(void)({ const Value t119769 = P15_57594; ({ const Value t119770[] = {({ const Value t119771[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119771, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119769, NM(116), SITE(76858), t119770, uint32_t(2)); }); });
(void)({ const Value t119772 = P15_57594; ({ const Value t119773[] = {B14_57595}; invoke(t119772, NM(116), SITE(76859), t119773, uint32_t(1)); }); });
(void)({ const Value t119774[] = {P15_57594, B14_57595, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119774, uint32_t(6)); });
(void)({ const Value t119775 = P15_57594; ({ const Value t119776[] = {({ const Value t119777[] = {TX(7891)}; call(G.s_576, undefined, t119777, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119775, NM(135), SITE(76860), t119776, uint32_t(4)); }); });
(void)({ const Value t119778 = P15_57594; ({ const Value t119779[] = {({ const Value t119780[] = {TX(7892)}; call(G.s_576, undefined, t119780, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.5), TX(1973), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.04)})})}; invoke(t119778, NM(135), SITE(76861), t119779, uint32_t(4)); }); });
(void)({ const Value t119781 = P15_57594; ({ const Value t119782[] = {({ const Value t119783[] = {TX(7893)}; call(G.m_577, undefined, t119783, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119781, NM(127), SITE(76862), t119782, uint32_t(4)); }); });
(void)({ const Value t119784 = P15_57594; ({ const Value t119785[] = {({ const Value t119786[] = {TX(7894)}; call(G.s_576, undefined, t119786, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119784, NM(128), SITE(76863), t119785, uint32_t(4)); }); });
(void)({ const Value t119787 = P15_57594; ({ const Value t119788[] = {({ const Value t119789[] = {TX(7895)}; call(G.s_576, undefined, t119789, uint32_t(1)); })}; invoke(t119787, NM(129), SITE(76864), t119788, uint32_t(1)); }); });
(void)({ const Value t119790 = P15_57594; ({ const Value t119791[] = {({ const Value t119792[] = {TX(7895)}; call(G.s_576, undefined, t119792, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119790, NM(135), SITE(76865), t119791, uint32_t(4)); }); });
(void)({ const Value t119793 = P15_57594; ({ const Value t119794[] = {({ const Value t119795[] = {TX(7895)}; call(G.s_576, undefined, t119795, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119793, NM(128), SITE(76866), t119794, uint32_t(4)); }); });
(void)({ const Value t119796 = P15_57594; ({ const Value t119797[] = {({ const Value t119798[] = {TX(7896)}; call(G.s_576, undefined, t119798, uint32_t(1)); })}; invoke(t119796, NM(129), SITE(76867), t119797, uint32_t(1)); }); });
(void)({ const Value t119799 = P15_57594; ({ const Value t119800[] = {({ const Value t119801[] = {TX(7896)}; call(G.s_576, undefined, t119801, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119799, NM(128), SITE(76868), t119800, uint32_t(4)); }); });
(void)({ const Value t119802 = P15_57594; ({ const Value t119803[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119802, NM(128), SITE(76869), t119803, uint32_t(4)); }); });
(void)({ const Value t119804 = P15_57594; ({ const Value t119805[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119804, NM(153), SITE(76870), t119805, uint32_t(4)); }); });
(void)({ const Value t119806 = P15_57594; ({ const Value t119807[] = {({ const Value t119808[] = {TX(7898)}; call(G.m_577, undefined, t119808, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119806, NM(116), SITE(76871), t119807, uint32_t(2)); }); });
(void)({ const Value t119809 = P15_57594; ({ const Value t119810[] = {({ const Value t119811[] = {TX(7898)}; call(G.m_577, undefined, t119811, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119809, NM(127), SITE(76872), t119810, uint32_t(4)); }); });
for (Walk t119812(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119812.next();) { const Value t119813 = listOf(t119812.now()); Value a2_57599 = element(t119813, 0.0); Value b_57600 = element(t119813, 1.0); Value c2_57601 = element(t119813, 2.0); Value d_57602 = element(t119813, 3.0); Value w_57603 = element(t119813, 4.0);
{
(void)({ const Value t119814 = P15_57594; ({ const Value t119815[] = {glue({TX(89), a2_57599, TX(1), b_57600, TX(69), c2_57601, TX(1), d_57602}), w_57603, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119814, NM(128), SITE(76873), t119815, uint32_t(4)); }); });
(void)({ const Value t119816 = P15_57594; ({ const Value t119817[] = {glue({TX(89), a2_57599, TX(1), add(b_57600, Value((num(w_57603) * 0.25))), TX(69), c2_57601, TX(1), add(d_57602, Value((num(w_57603) * 0.25)))}), Value((num(w_57603) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119816, NM(128), SITE(76874), t119817, uint32_t(4)); }); });
}
}
(void)({ const Value t119818 = P15_57594; ({ const Value t119819[] = {({ const Value t119820[] = {TX(7899)}; call(G.m_577, undefined, t119820, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119818, NM(116), SITE(76875), t119819, uint32_t(2)); }); });
(void)({ const Value t119821 = P15_57594; ({ const Value t119822[] = {({ const Value t119823[] = {TX(7900)}; call(G.m_577, undefined, t119823, uint32_t(1)); }), TX(70)}; invoke(t119821, NM(116), SITE(76876), t119822, uint32_t(2)); }); });
(void)({ const Value t119824 = P15_57594; ({ const Value t119825[] = {({ const Value t119826[] = {TX(7901)}; call(G.s_576, undefined, t119826, uint32_t(1)); }), TX(70)}; invoke(t119824, NM(129), SITE(76877), t119825, uint32_t(2)); }); });
for (Walk t119827(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119827.next();) { const Value t119828 = listOf(t119827.now()); Value x_57604 = element(t119828, 0.0); Value y_57605 = element(t119828, 1.0);
{
(void)({ const Value t119829 = P15_57594; ({ const Value t119830[] = {glue({TX(89), x_57604, TX(1), Value((less(x_57604, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57604, TX(1), y_57605}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119829, NM(128), SITE(76878), t119830, uint32_t(4)); }); });
}
}
(void)({ const Value t119831 = P15_57594; ({ const Value t119832[] = {({ const Value t119833[] = {TX(7902)}; call(G.s_576, undefined, t119833, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119831, NM(117), SITE(76879), t119832, uint32_t(4)); }); });
(void)({ const Value t119834 = P15_57594; ({ const Value t119835[] = {({ const Value t119836[] = {TX(7903)}; call(G.m_577, undefined, t119836, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119834, NM(116), SITE(76880), t119835, uint32_t(2)); }); });
(void)({ const Value t119837 = P15_57594; ({ const Value t119838[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119837, NM(150), SITE(76881), t119838, uint32_t(3)); }); });
(void)({ const Value t119839 = P15_57594; ({ const Value t119840[] = {({ const Value t119841[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119841, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119839, NM(135), SITE(76882), t119840, uint32_t(4)); }); });
(void)({ const Value t119842 = P15_57594; ({ const Value t119843[] = {({ const Value t119844[] = {TX(7904)}; call(G.m_577, undefined, t119844, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119842, NM(116), SITE(76883), t119843, uint32_t(2)); }); });
(void)({ const Value t119845 = P15_57594; ({ const Value t119846[] = {({ const Value t119847[] = {TX(7904)}; call(G.m_577, undefined, t119847, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119845, NM(127), SITE(76884), t119846, uint32_t(4)); }); });
Value E2_57596 = ({ const Value t119848[] = {TX(7905)}; call(G.s_576, undefined, t119848, uint32_t(1)); }); Value F6_57597 = ({ const Value t119849[] = {TX(7906)}; call(G.m_577, undefined, t119849, uint32_t(1)); }); Value G23_57598 = ({ const Value t119850[] = {TX(7907)}; call(G.m_577, undefined, t119850, uint32_t(1)); });
if (!truthy(get(get(P15_57594, NM(171), SITE(76885)), NM(1194), SITE(76886)))) {
{
(void)({ const Value t119851 = P15_57594; ({ const Value t119852[] = {G23_57598, TX(92)}; invoke(t119851, NM(116), SITE(76887), t119852, uint32_t(2)); }); });
(void)({ const Value t119853 = P15_57594; ({ const Value t119854[] = {G23_57598, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119853, NM(127), SITE(76888), t119854, uint32_t(4)); }); });
(void)({ const Value t119855 = P15_57594; ({ const Value t119856[] = {({ const Value t119857[] = {TX(7908)}; call(G.m_577, undefined, t119857, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119855, NM(116), SITE(76889), t119856, uint32_t(2)); }); });
(void)({ const Value t119858 = P15_57594; ({ const Value t119859[] = {F6_57597, TX(92)}; invoke(t119858, NM(116), SITE(76890), t119859, uint32_t(2)); }); });
(void)({ const Value t119860 = P15_57594; ({ const Value t119861[] = {F6_57597, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119860, NM(127), SITE(76891), t119861, uint32_t(4)); }); });
(void)({ const Value t119862 = P15_57594; ({ const Value t119863[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119862, NM(117), SITE(76892), t119863, uint32_t(4)); }); });
(void)({ const Value t119864 = P15_57594; ({ const Value t119865[] = {E2_57596}; invoke(t119864, NM(129), SITE(76893), t119865, uint32_t(1)); }); });
(void)({ const Value t119866 = P15_57594; ({ const Value t119867[] = {E2_57596, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119866, NM(135), SITE(76894), t119867, uint32_t(4)); }); });
(void)({ const Value t119868 = P15_57594; ({ const Value t119869[] = {E2_57596, Value(0.3), TX(123), Value(0.7)}; invoke(t119868, NM(128), SITE(76895), t119869, uint32_t(4)); }); });
}
}
(void)({ const Value t119870 = P15_57594; ({ const Value t119871[] = {({ const Value t119872[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119872, uint32_t(5)); }), TX(70)}; invoke(t119870, NM(116), SITE(76896), t119871, uint32_t(2)); }); });
(void)({ const Value t119873 = P15_57594; ({ const Value t119874[] = {TX(287), ({ const Value t119875[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119875, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119873, NM(133), SITE(76897), t119874, uint32_t(3)); }); });
{ double y_57606 = 47.2;
for (; (y_57606 < 51.0); (void)(y_57606 = (y_57606 + 1.1))) {
{ double x_57607 = (-4.0);
for (; (x_57607 < 4.2); (void)(x_57607 = (x_57607 + 1.1))) {
(void)({ const Value t119878 = P15_57594; ({ const Value t119879[] = {({ const Value t119880[] = {Value(x_57607), Value(y_57606), Value(0.32)}; call(G.ring_579, undefined, t119880, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119878, NM(116), SITE(76898), t119879, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119881 = P15_57594; ({ const Value t119882[] = {({ const Value t119883[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119883, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119881, NM(116), SITE(76899), t119882, uint32_t(2)); }); });
return undefined;
}
// constructor 18500
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121218 = Value(array()); set(self, NM(292), t121218, SITE(77375)); t121218; });
return self;
}
// function 25425
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58320 = c[0]; 
Value a2_58321 = ({ const Value t122256[] = {s2_58320}; call(G.list_734, undefined, t122256, uint32_t(1)); }); Value m3_58322 = ({ const Value t122257[] = {a2_58321}; call(G.flip_736, undefined, t122257, uint32_t(1)); });
if (equal(element(element(a2_58321, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122258 = m3_58322; invoke(t122258, NM(79), SITE(77952), nullptr, uint32_t(0)); });
}
return ({ const Value t122259[] = {({ Arr* t122260 = array(2); spread(t122260, m3_58322); spread(t122260, a2_58321); Value{t122260}; }), Value(false)}; call(G.curve_735, undefined, t122259, uint32_t(2)); });
}
// spoke2 25473
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58385 = c[0]; const Value t122333 = listOf(c[1]); const Value t122334 = listOf(element(t122333, 0.0)); Value a2_58386 = element(t122334, 0.0); Value b_58387 = element(t122334, 1.0); const Value t122335 = listOf(element(t122333, 1.0)); Value c2_58388 = element(t122335, 0.0); Value d_58389 = element(t122335, 1.0); Value w_58390 = c[2]; Value v_58391 = c[3]; Value col_58392 = c[4]; 
double l_58393 = ({ double t122336 = (num(c2_58388) - num(a2_58386)); Jhypot(t122336, (num(d_58389) - num(b_58387))); }); double x_58394 = (((-(num(d_58389) - num(b_58387))) / l_58393) / 2.0); double y_58395 = (((num(c2_58388) - num(a2_58386)) / l_58393) / 2.0); Value q2_58396 = glue({TX(89), ({ const Value t122337[] = {add(a2_58386, Value((x_58394 * num(w_58390))))}; call(G.R_733, undefined, t122337, uint32_t(1)); }), TX(1), ({ const Value t122338[] = {add(b_58387, Value((y_58395 * num(w_58390))))}; call(G.R_733, undefined, t122338, uint32_t(1)); }), TX(69), ({ const Value t122339[] = {add(c2_58388, Value((x_58394 * num(v_58391))))}; call(G.R_733, undefined, t122339, uint32_t(1)); }), TX(1), ({ const Value t122340[] = {add(d_58389, Value((y_58395 * num(v_58391))))}; call(G.R_733, undefined, t122340, uint32_t(1)); }), TX(69), ({ const Value t122341[] = {Value((num(c2_58388) - (x_58394 * num(v_58391))))}; call(G.R_733, undefined, t122341, uint32_t(1)); }), TX(1), ({ const Value t122342[] = {Value((num(d_58389) - (y_58395 * num(v_58391))))}; call(G.R_733, undefined, t122342, uint32_t(1)); }), TX(69), ({ const Value t122343[] = {Value((num(a2_58386) - (x_58394 * num(w_58390))))}; call(G.R_733, undefined, t122343, uint32_t(1)); }), TX(1), ({ const Value t122344[] = {Value((num(b_58387) - (y_58395 * num(w_58390))))}; call(G.R_733, undefined, t122344, uint32_t(1)); }), TX(91)});
(void)({ const Value t122345 = P15_58385; ({ const Value t122346[] = {q2_58396, col_58392}; invoke(t122345, NM(116), SITE(77970), t122346, uint32_t(2)); }); });
(void)({ const Value t122347 = P15_58385; ({ const Value t122348[] = {q2_58396, Value(0.3), TX(70), Value(0.5)}; invoke(t122347, NM(117), SITE(77971), t122348, uint32_t(4)); }); });
return undefined;
}
// front 25598
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58435 = c[0]; 
(void)({ const Value t122560 = P15_58435; ({ const Value t122561[] = {({ const Value t122562[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122562, uint32_t(4)); }), TX(70)}; invoke(t122560, NM(116), SITE(78050), t122561, uint32_t(2)); }); });
(void)({ const Value t122563 = P15_58435; ({ const Value t122564[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122563, NM(150), SITE(78051), t122564, uint32_t(3)); }); });
(void)({ const Value t122565[] = {P15_58435, ({ const Value t122566[] = {G.E41f_758}; call(G.half_737, undefined, t122566, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122565, uint32_t(6)); });
(void)({ const Value t122567[] = {P15_58435, ({ const Value t122568[] = {TX(8220)}; call(G.half_737, undefined, t122568, uint32_t(1)); }), ({ const Value t122569[] = {TX(8221)}; call(G.half_737, undefined, t122569, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122567, uint32_t(5)); });
(void)({ const Value t122570 = P15_58435; ({ const Value t122571[] = {({ const Value t122572[] = {TX(8222)}; call(G.half_737, undefined, t122572, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122570, NM(127), SITE(78052), t122571, uint32_t(4)); }); });
(void)({ const Value t122573 = P15_58435; ({ const Value t122574[] = {({ const Value t122575[] = {TX(8223)}; call(G.run2_740, undefined, t122575, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122573, NM(117), SITE(78053), t122574, uint32_t(4)); }); });
(void)({ const Value t122576 = P15_58435; ({ const Value t122577[] = {({ const Value t122578[] = {TX(8224)}; call(G.run2_740, undefined, t122578, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122576, NM(117), SITE(78054), t122577, uint32_t(4)); }); });
(void)({ const Value t122579 = P15_58435; ({ const Value t122580[] = {({ const Value t122581[] = {TX(8225)}; call(G.run2_740, undefined, t122581, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122579, NM(117), SITE(78055), t122580, uint32_t(4)); }); });
(void)({ const Value t122582 = P15_58435; ({ const Value t122583[] = {({ const Value t122584[] = {TX(8226)}; call(G.run2_740, undefined, t122584, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122582, NM(117), SITE(78056), t122583, uint32_t(4)); }); });
(void)({ const Value t122585 = P15_58435; ({ const Value t122586[] = {({ const Value t122587[] = {TX(8227)}; call(G.half_737, undefined, t122587, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122585, NM(127), SITE(78057), t122586, uint32_t(4)); }); });
(void)({ const Value t122588 = P15_58435; ({ const Value t122589[] = {({ const Value t122590[] = {TX(8228)}; call(G.arch_738, undefined, t122590, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122588, NM(117), SITE(78058), t122589, uint32_t(4)); }); });
(void)({ const Value t122591 = P15_58435; ({ const Value t122592[] = {({ const Value t122593[] = {TX(8229)}; call(G.run2_740, undefined, t122593, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122591, NM(128), SITE(78059), t122592, uint32_t(4)); }); });
for (Walk t122594(listed({Value((-1.0)), Value(1.0)})); t122594.next();) { Value s2_58437 = t122594.now();
{
Value q2_58438 = ({ const Value t122595[] = {glue({Value((num(s2_58437) * 8.0)), TX(8230), Value((num(s2_58437) * 8.4)), TX(8231), Value((num(s2_58437) * 9.6)), TX(8232), Value((num(s2_58437) * 13.0)), TX(8233), Value((num(s2_58437) * 17.0)), TX(8234), Value((num(s2_58437) * 21.0)), TX(8235)})}; call(G.shut_739, undefined, t122595, uint32_t(1)); });
(void)({ const Value t122596 = P15_58435; ({ const Value t122597[] = {q2_58438, Value(({ double t122598 = (num(s2_58437) * 8.0); Jmin(t122598, (num(s2_58437) * 21.0)); })), Value(({ double t122599 = (num(s2_58437) * 8.0); Jmax(t122599, (num(s2_58437) * 21.0)); })), (less(s2_58437, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122596, NM(131), SITE(78060), t122597, uint32_t(4)); }); });
}
}
(void)({ const Value t122600 = P15_58435; ({ const Value t122601[] = {({ const Value t122602[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122602, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122600, NM(135), SITE(78061), t122601, uint32_t(4)); }); });
(void)({ const Value t122603 = P15_58435; ({ const Value t122604[] = {({ const Value t122605[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122605, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122603, NM(129), SITE(78062), t122604, uint32_t(2)); }); });
(void)({ const Value t122606 = P15_58435; ({ const Value t122607[] = {({ const Value t122608[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122608, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122606, NM(129), SITE(78063), t122607, uint32_t(2)); }); });
(void)({ const Value t122609 = P15_58435; ({ const Value t122610[] = {({ const Value t122611[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122611, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122609, NM(135), SITE(78064), t122610, uint32_t(4)); }); });
(void)({ const Value t122612 = P15_58435; ({ const Value t122613[] = {TX(143), ({ const Value t122614[] = {TX(8236)}; call(G.shut_739, undefined, t122614, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122612, NM(133), SITE(78065), t122613, uint32_t(3)); }); });
(void)({ const Value t122615 = P15_58435; ({ const Value t122616[] = {({ const Value t122617[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122617, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122615, NM(129), SITE(78066), t122616, uint32_t(2)); }); });
(void)({ const Value t122618 = P15_58435; ({ const Value t122619[] = {TX(117), ({ const Value t122620[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122620, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122618, NM(133), SITE(78067), t122619, uint32_t(3)); }); });
(void)({ const Value t122621 = P15_58435; ({ const Value t122622[] = {TX(7020), TX(8237), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122621, NM(133), SITE(78068), t122622, uint32_t(3)); }); });
(void)({ const Value t122623 = P15_58435; ({ const Value t122624[] = {({ const Value t122625[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122625, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122623, NM(135), SITE(78069), t122624, uint32_t(4)); }); });
(void)({ const Value t122626 = P15_58435; ({ const Value t122627[] = {({ const Value t122628[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122628, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122626, NM(129), SITE(78070), t122627, uint32_t(3)); }); });
(void)({ const Value t122629 = P15_58435; ({ const Value t122630[] = {({ const Value t122631[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122631, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122629, NM(135), SITE(78071), t122630, uint32_t(4)); }); });
(void)({ const Value t122632 = P15_58435; ({ const Value t122633[] = {({ const Value t122634[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122634, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122632, NM(129), SITE(78072), t122633, uint32_t(2)); }); });
(void)({ const Value t122635 = P15_58435; ({ const Value t122636[] = {TX(7020), ({ const Value t122637[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122637, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122635, NM(133), SITE(78073), t122636, uint32_t(3)); }); });
(void)({ const Value t122638 = P15_58435; ({ const Value t122639[] = {({ const Value t122640[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122640, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122638, NM(135), SITE(78074), t122639, uint32_t(4)); }); });
(void)({ const Value t122641 = P15_58435; ({ const Value t122642[] = {({ const Value t122643[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122643, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122641, NM(128), SITE(78075), t122642, uint32_t(4)); }); });
(void)({ const Value t122644 = P15_58435; ({ const Value t122645[] = {({ const Value t122646[] = {TX(8238)}; call(G.half_737, undefined, t122646, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122644, NM(127), SITE(78076), t122645, uint32_t(4)); }); });
(void)({ const Value t122647 = P15_58435; ({ const Value t122648[] = {({ const Value t122649[] = {TX(8239)}; call(G.arch_738, undefined, t122649, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122647, NM(117), SITE(78077), t122648, uint32_t(4)); }); });
(void)({ const Value t122650 = P15_58435; ({ const Value t122651[] = {({ const Value t122652[] = {TX(8240)}; call(G.shut_739, undefined, t122652, uint32_t(1)); }), TX(116)}; invoke(t122650, NM(129), SITE(78078), t122651, uint32_t(2)); }); });
(void)({ const Value t122653 = P15_58435; ({ const Value t122654[] = {({ const Value t122655[] = {TX(8240)}; call(G.shut_739, undefined, t122655, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122653, NM(135), SITE(78079), t122654, uint32_t(4)); }); });
(void)({ const Value t122656 = P15_58435; ({ const Value t122657[] = {({ const Value t122658[] = {TX(8240)}; call(G.shut_739, undefined, t122658, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122656, NM(128), SITE(78080), t122657, uint32_t(4)); }); });
(void)({ const Value t122659 = P15_58435; ({ const Value t122660[] = {({ const Value t122661[] = {TX(8241)}; call(G.half_737, undefined, t122661, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122659, NM(116), SITE(78081), t122660, uint32_t(2)); }); });
(void)({ const Value t122662 = P15_58435; ({ const Value t122663[] = {({ const Value t122664[] = {TX(8241)}; call(G.half_737, undefined, t122664, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122662, NM(117), SITE(78082), t122663, uint32_t(4)); }); });
(void)({ const Value t122665 = P15_58435; ({ const Value t122666[] = {({ const Value t122667[] = {TX(8242)}; call(G.half_737, undefined, t122667, uint32_t(1)); }), TX(70)}; invoke(t122665, NM(116), SITE(78083), t122666, uint32_t(2)); }); });
(void)({ const Value t122668 = P15_58435; ({ const Value t122669[] = {({ const Value t122670[] = {TX(8243)}; call(G.arch_738, undefined, t122670, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122668, NM(117), SITE(78084), t122669, uint32_t(4)); }); });
(void)({ const Value t122671 = P15_58435; ({ const Value t122672[] = {({ const Value t122673[] = {TX(8244)}; call(G.half_737, undefined, t122673, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122671, NM(127), SITE(78085), t122672, uint32_t(4)); }); });
(void)({ const Value t122674 = P15_58435; ({ const Value t122675[] = {({ const Value t122676[] = {TX(8245)}; call(G.run2_740, undefined, t122676, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122674, NM(128), SITE(78086), t122675, uint32_t(4)); }); });
Value M7_58436 = ({ const Value t122677[] = {TX(8246)}; call(G.half_737, undefined, t122677, uint32_t(1)); });
(void)({ const Value t122678 = P15_58435; ({ const Value t122679[] = {M7_58436, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122678, NM(116), SITE(78087), t122679, uint32_t(2)); }); });
(void)({ const Value t122680 = P15_58435; ({ const Value t122681[] = {M7_58436, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122680, NM(127), SITE(78088), t122681, uint32_t(4)); }); });
(void)({ const Value t122682 = P15_58435; ({ const Value t122683[] = {M7_58436, Value(0.4), TX(123), Value(0.7)}; invoke(t122682, NM(117), SITE(78089), t122683, uint32_t(4)); }); });
(void)({ const Value t122684 = P15_58435; ({ const Value t122685[] = {({ const Value t122686[] = {TX(8247)}; call(G.half_737, undefined, t122686, uint32_t(1)); }), TX(70)}; invoke(t122684, NM(116), SITE(78090), t122685, uint32_t(2)); }); });
for (Walk t122687(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122687.next();) { Value y_58439 = t122687.now();
(void)({ const Value t122688 = P15_58435; ({ const Value t122689[] = {glue({TX(89), ({ const Value t122690[] = {Value(((-41.0) - ((num(y_58439) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122690, uint32_t(1)); }), TX(1), y_58439, TX(7341), ({ const Value t122691[] = {Value((41.0 + ((num(y_58439) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122691, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122688, NM(117), SITE(78091), t122689, uint32_t(4)); }); });
}
(void)({ const Value t122692 = P15_58435; ({ const Value t122693[] = {({ const Value t122694[] = {TX(8248)}; call(G.arch_738, undefined, t122694, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122692, NM(117), SITE(78092), t122693, uint32_t(4)); }); });
(void)({ const Value t122695 = P15_58435; ({ const Value t122696[] = {({ const Value t122697[] = {TX(8249)}; call(G.shut_739, undefined, t122697, uint32_t(1)); }), TX(70)}; invoke(t122695, NM(129), SITE(78093), t122696, uint32_t(2)); }); });
(void)({ const Value t122698 = P15_58435; ({ const Value t122699[] = {({ const Value t122700[] = {TX(8250)}; call(G.shut_739, undefined, t122700, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122698, NM(135), SITE(78094), t122699, uint32_t(4)); }); });
(void)({ const Value t122701 = P15_58435; ({ const Value t122702[] = {({ const Value t122703[] = {TX(8251)}; call(G.run2_740, undefined, t122703, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122701, NM(128), SITE(78095), t122702, uint32_t(4)); }); });
(void)({ const Value t122704 = P15_58435; ({ const Value t122705[] = {({ const Value t122706[] = {TX(8252)}; call(G.half_737, undefined, t122706, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122704, NM(127), SITE(78096), t122705, uint32_t(4)); }); });
(void)({ const Value t122707 = P15_58435; ({ const Value t122708[] = {({ const Value t122709[] = {TX(8253)}; call(G.shut_739, undefined, t122709, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122707, NM(135), SITE(78097), t122708, uint32_t(4)); }); });
(void)({ const Value t122710 = P15_58435; ({ const Value t122711[] = {({ const Value t122712[] = {TX(8254)}; call(G.run2_740, undefined, t122712, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122710, NM(128), SITE(78098), t122711, uint32_t(4)); }); });
(void)({ const Value t122713 = P15_58435; ({ const Value t122714[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122713, NM(136), SITE(78099), t122714, uint32_t(4)); }); });
(void)({ const Value t122715 = P15_58435; ({ const Value t122716[] = {({ const Value t122717[] = {TX(8255)}; call(G.run2_740, undefined, t122717, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122715, NM(128), SITE(78100), t122716, uint32_t(4)); }); });
return undefined;
}
// bonnet 26276
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58559 = c[0]; 
Value b_58560 = ({ const Value t124041[] = {TX(8503)}; call(G.shut_739, undefined, t124041, uint32_t(1)); });
(void)({ const Value t124042 = P15_58559; ({ const Value t124043[] = {b_58560, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124042, NM(127), SITE(78538), t124043, uint32_t(4)); }); });
(void)({ const Value t124044 = P15_58559; ({ const Value t124045[] = {({ const Value t124046[] = {TX(8504)}; call(G.run2_740, undefined, t124046, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124044, NM(117), SITE(78539), t124045, uint32_t(4)); }); });
(void)({ const Value t124047 = P15_58559; ({ const Value t124048[] = {({ const Value t124049[] = {TX(8505)}; call(G.run2_740, undefined, t124049, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124047, NM(117), SITE(78540), t124048, uint32_t(4)); }); });
(void)({ const Value t124050 = P15_58559; ({ const Value t124051[] = {({ const Value t124052[] = {TX(8506)}; call(G.run2_740, undefined, t124052, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124050, NM(117), SITE(78541), t124051, uint32_t(4)); }); });
(void)({ const Value t124053 = P15_58559; ({ const Value t124054[] = {({ const Value t124055[] = {TX(8507)}; call(G.run2_740, undefined, t124055, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124053, NM(117), SITE(78542), t124054, uint32_t(4)); }); });
return undefined;
}
// front 28104
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58910 = c[0]; 
(void)({ const Value t126730[] = {P15_58910, glue({TX(8965)})}; call(G.draw_786, undefined, t126730, uint32_t(2)); });
(void)({ const Value t126731[] = {P15_58910, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126731, uint32_t(5)); });
(void)({ const Value t126732[] = {P15_58910, glue({TX(8966)})}; call(G.draw_786, undefined, t126732, uint32_t(2)); });
(void)({ const Value t126733[] = {P15_58910, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126733, uint32_t(4)); });
(void)({ const Value t126734[] = {P15_58910, glue({TX(8967)})}; call(G.draw_786, undefined, t126734, uint32_t(2)); });
(void)({ const Value t126735[] = {P15_58910, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126735, uint32_t(5)); });
return undefined;
}
// draw 28765
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59100 = c[0]; 
Value o_59101 = ({ const Value t127730[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127730, uint32_t(3)); });
(void)({ const Value t127731 = P15_59100; ({ const Value t127732[] = {o_59101, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127731, NM(117), SITE(79862), t127732, uint32_t(4)); }); });
(void)({ const Value t127733 = P15_59100; ({ const Value t127734[] = {({ const Value t127735[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127735, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127733, NM(117), SITE(79863), t127734, uint32_t(4)); }); });
Value H7_59102 = TX(9166);
(void)({ const Value t127736 = P15_59100; ({ const Value t127737[] = {H7_59102, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127736, NM(116), SITE(79864), t127737, uint32_t(2)); }); });
(void)({ const Value t127738 = P15_59100; ({ const Value t127739[] = {H7_59102, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127738, NM(127), SITE(79865), t127739, uint32_t(4)); }); });
(void)({ const Value t127740 = P15_59100; ({ const Value t127741[] = {H7_59102, Value(0.4), TX(70), Value(0.7)}; invoke(t127740, NM(117), SITE(79866), t127741, uint32_t(4)); }); });
(void)({ const Value t127742 = P15_59100; ({ const Value t127743[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127742, NM(117), SITE(79867), t127743, uint32_t(4)); }); });
(void)({ const Value t127744 = P15_59100; ({ const Value t127745[] = {({ const Value t127746[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127746, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127744, NM(116), SITE(79868), t127745, uint32_t(3)); }); });
(void)({ const Value t127747 = P15_59100; ({ const Value t127748[] = {({ const Value t127749[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127749, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127747, NM(116), SITE(79869), t127748, uint32_t(2)); }); });
return undefined;
}
// on 29784
Value w8930(const Call& c) { (void)c;     Value P15_59381 = c[0]; Value kind3_59382 = c[1]; 
return Value((equal(get(get(P15_59381, NM(171), SITE(80562)), NM(66), SITE(80563)), TX(8183)) || less(({ const Value t129477 = ({ Value t129475; t129475 = ({ const Value t129476 = get(get(P15_59381, NM(171), SITE(80564)), NM(66), SITE(80565)); if (t129476.none()) goto L129474; element(t129476, kind3_59382); }); L129474: t129475; }); truthy(t129477) ? t129477 : Value(0.0); }), Value(0.3), 1)));
}
// arc 29853
Value w8942(const Call& c) { (void)c;     Value x_59437 = c[0]; Value y_59438 = c[1]; Value r4_59439 = c[2]; Value R6_59440 = c[3]; Value a2_59441 = c[4]; Value b_59442 = c[5]; 
double n3_59444 = Jmax(2.0, std::ceil((std::fabs((num(b_59442) - num(a2_59441))) / 8.0))); Value o_59445 = Value(array());
{ double i_59448 = 0.0;
for (; (i_59448 <= n3_59444); (i_59448 = (i_59448 + 1.0))) {
(void)({ const Value t129602 = o_59445; ({ const Value t129603[] = {f8943(R6_59440, add(a2_59441, Value((({ double t129604 = (num(b_59442) - num(a2_59441)); (t129604 * i_59448); }) / n3_59444))), x_59437, y_59438)}; invoke(t129602, NM(2), SITE(80610), t129603, uint32_t(1)); }); });
} }
{ double i_59449 = n3_59444;
for (; (i_59449 >= 0.0); (i_59449 = (i_59449 - 1.0))) {
(void)({ const Value t129606 = o_59445; ({ const Value t129607[] = {f8943(r4_59439, add(a2_59441, Value((({ double t129608 = (num(b_59442) - num(a2_59441)); (t129608 * i_59449); }) / n3_59444))), x_59437, y_59438)}; invoke(t129606, NM(2), SITE(80611), t129607, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129609 = o_59445; ({ const Value t129610[] = {TX(69)}; invoke(t129609, NM(17), SITE(80612), t129610, uint32_t(1)); }); })), TX(91));
}
// dash 30256
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59500 = c[0]; 
(void)({ const Value t130322[] = {P15_59500, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130322, uint32_t(4)); });
(void)({ const Value t130323 = P15_59500; ({ const Value t130324[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130323, NM(117), SITE(80890), t130324, uint32_t(4)); }); });
(void)({ const Value t130325 = P15_59500; ({ const Value t130326[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130325, NM(117), SITE(80891), t130326, uint32_t(4)); }); });
Value c2_59501 = TX(9716);
(void)({ const Value t130327 = P15_59500; ({ const Value t130328[] = {c2_59501, TX(70)}; invoke(t130327, NM(116), SITE(80892), t130328, uint32_t(2)); }); });
(void)({ const Value t130329 = P15_59500; ({ const Value t130330[] = {c2_59501, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130329, NM(127), SITE(80893), t130330, uint32_t(4)); }); });
(void)({ const Value t130331 = P15_59500; ({ const Value t130332[] = {c2_59501, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130331, NM(117), SITE(80894), t130332, uint32_t(4)); }); });
(void)({ const Value t130333 = P15_59500; ({ const Value t130334[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130333, NM(116), SITE(80895), t130334, uint32_t(2)); }); });
(void)({ const Value t130335 = P15_59500; ({ const Value t130336[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130335, NM(116), SITE(80896), t130336, uint32_t(2)); }); });
(void)({ const Value t130337 = P15_59500; ({ const Value t130338[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130337, NM(117), SITE(80897), t130338, uint32_t(4)); }); });
(void)({ const Value t130339 = P15_59500; ({ const Value t130340[] = {({ const Value t130341[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130341, uint32_t(5)); }), TX(70)}; invoke(t130339, NM(116), SITE(80898), t130340, uint32_t(2)); }); });
(void)({ const Value t130342 = P15_59500; ({ const Value t130343[] = {({ const Value t130344[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130344, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130342, NM(127), SITE(80899), t130343, uint32_t(4)); }); });
(void)({ const Value t130345 = P15_59500; ({ const Value t130346[] = {({ const Value t130347[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130347, uint32_t(3)); }), TX(152)}; invoke(t130345, NM(116), SITE(80900), t130346, uint32_t(2)); }); });
(void)({ const Value t130348 = P15_59500; ({ const Value t130349[] = {({ const Value t130350[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130350, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130348, NM(116), SITE(80901), t130349, uint32_t(2)); }); });
for (Walk t130351(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130351.next();) { Value x_59502 = t130351.now();
(void)({ const Value t130352 = P15_59500; ({ const Value t130353[] = {({ const Value t130354[] = {Value((num(x_59502) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130354, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130352, NM(116), SITE(80902), t130353, uint32_t(2)); }); });
}
(void)({ const Value t130355[] = {P15_59500, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130355, uint32_t(6)); });
(void)({ const Value t130356[] = {P15_59500, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130356, uint32_t(6)); });
(void)({ const Value t130357[] = {P15_59500, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130357, uint32_t(6)); });
(void)({ const Value t130358 = P15_59500; ({ const Value t130359[] = {({ const Value t130360[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130360, uint32_t(5)); }), TX(70)}; invoke(t130358, NM(116), SITE(80903), t130359, uint32_t(2)); }); });
{ double i_59503 = 0.0;
for (; (i_59503 < 6.0); (i_59503 = (i_59503 + 1.0))) {
(void)({ const Value t130362 = P15_59500; ({ const Value t130363[] = {({ const Value t130364[] = {Value(((-56.0) + (i_59503 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130364, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130362, NM(116), SITE(80904), t130363, uint32_t(2)); }); });
} }
(void)({ const Value t130365 = P15_59500; ({ const Value t130366[] = {({ const Value t130367[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130367, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130365, NM(116), SITE(80905), t130366, uint32_t(2)); }); });
(void)({ const Value t130368 = P15_59500; ({ const Value t130369[] = {({ const Value t130370[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130370, uint32_t(3)); }), TX(152)}; invoke(t130368, NM(116), SITE(80906), t130369, uint32_t(2)); }); });
(void)({ const Value t130371 = P15_59500; ({ const Value t130372[] = {({ const Value t130373[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130373, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130371, NM(116), SITE(80907), t130372, uint32_t(2)); }); });
(void)({ const Value t130374[] = {P15_59500, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130374, uint32_t(6)); });
(void)({ const Value t130375 = P15_59500; ({ const Value t130376[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130375, NM(117), SITE(80908), t130376, uint32_t(4)); }); });
(void)({ const Value t130377[] = {P15_59500, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130377, uint32_t(5)); });
return undefined;
}
// function 33636
Value w9083(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60361 = c.fn->held_()[0];   
Value b_60362 = ({ const Value t136189[] = {TX(10851)}; call(G.shut_739, undefined, t136189, uint32_t(1)); });
(void)({ const Value t136190 = P15_60361; ({ const Value t136191[] = {b_60362, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136190, NM(127), SITE(83148), t136191, uint32_t(4)); }); });
(void)({ const Value t136192 = P15_60361; ({ const Value t136193[] = {({ const Value t136194[] = {TX(10852)}; call(G.run2_740, undefined, t136194, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136192, NM(117), SITE(83149), t136193, uint32_t(4)); }); });
(void)({ const Value t136195 = P15_60361; ({ const Value t136196[] = {({ const Value t136197[] = {TX(10853)}; call(G.run2_740, undefined, t136197, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136195, NM(117), SITE(83150), t136196, uint32_t(4)); }); });
(void)({ const Value t136198 = P15_60361; ({ const Value t136199[] = {({ const Value t136200[] = {TX(10854)}; call(G.run2_740, undefined, t136200, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136198, NM(117), SITE(83151), t136199, uint32_t(4)); }); });
return undefined;
}
// function 35080
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60770 = c[0]; 
return glue({({ const Value t138992[] = {element(q2_60770, 0.0)}; call(G.N3_922, undefined, t138992, uint32_t(1)); }), TX(1), ({ const Value t138993[] = {element(q2_60770, 1.0)}; call(G.N3_922, undefined, t138993, uint32_t(1)); })});
}
// door 36439
Value w9303(const Call& c) { (void)c;     Value D11_61533 = c[0]; 
(void)({ const Value t141038 = D11_61533; ({ const Value t141039[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t141038, NM(116), SITE(84853), t141039, uint32_t(2)); }); });
(void)({ const Value t141040 = D11_61533; ({ const Value t141041[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t141040, NM(48), SITE(84854), t141041, uint32_t(4)); }); });
(void)({ const Value t141042 = D11_61533; ({ const Value t141043[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t141042, NM(117), SITE(84855), t141043, uint32_t(4)); }); });
(void)({ const Value t141044 = D11_61533; ({ const Value t141045[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t141044, NM(116), SITE(84856), t141045, uint32_t(4)); }); });
(void)({ const Value t141046 = D11_61533; ({ const Value t141047[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t141046, NM(116), SITE(84857), t141047, uint32_t(4)); }); });
(void)({ const Value t141048 = D11_61533; ({ const Value t141049[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t141048, NM(116), SITE(84858), t141049, uint32_t(4)); }); });
(void)({ const Value t141050 = D11_61533; ({ const Value t141051[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t141050, NM(127), SITE(84859), t141051, uint32_t(3)); }); });
(void)({ const Value t141052 = D11_61533; ({ const Value t141053[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t141052, NM(116), SITE(84860), t141053, uint32_t(2)); }); });
(void)({ const Value t141054 = D11_61533; ({ const Value t141055[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t141054, NM(48), SITE(84861), t141055, uint32_t(4)); }); });
return undefined;
}
// door 36903
Value w9335(const Call& c) { (void)c;     Value D11_61633 = c[0]; 
(void)({ const Value t141631 = D11_61633; ({ const Value t141632[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141631, NM(117), SITE(85136), t141632, uint32_t(4)); }); });
Value I2_61634 = TX(11523);
(void)({ const Value t141633 = D11_61633; ({ const Value t141634[] = {I2_61634, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141633, NM(116), SITE(85137), t141634, uint32_t(2)); }); });
(void)({ const Value t141635 = D11_61633; ({ const Value t141636[] = {I2_61634, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141635, NM(127), SITE(85138), t141636, uint32_t(2)); }); });
(void)({ const Value t141637 = D11_61633; ({ const Value t141638[] = {I2_61634, Value(0.35), TX(70), Value(0.6)}; invoke(t141637, NM(48), SITE(85139), t141638, uint32_t(4)); }); });
(void)({ const Value t141639 = D11_61633; ({ const Value t141640[] = {({ const Value t141641 = D11_61633; ({ const Value t141642[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141641, NM(488), SITE(85140), t141642, uint32_t(5)); }); }), TX(70)}; invoke(t141639, NM(116), SITE(85141), t141640, uint32_t(2)); }); });
(void)({ const Value t141643 = D11_61633; ({ const Value t141644[] = {({ const Value t141645 = D11_61633; ({ const Value t141646[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141645, NM(488), SITE(85142), t141646, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141643, NM(116), SITE(85143), t141644, uint32_t(4)); }); });
(void)({ const Value t141647 = D11_61633; ({ const Value t141648[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141647, NM(116), SITE(85144), t141648, uint32_t(4)); }); });
(void)({ const Value t141649 = D11_61633; ({ const Value t141650[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141649, NM(117), SITE(85145), t141650, uint32_t(5)); }); });
(void)({ const Value t141651 = D11_61633; ({ const Value t141652[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141651, NM(116), SITE(85146), t141652, uint32_t(4)); }); });
(void)({ const Value t141653 = D11_61633; ({ const Value t141654[] = {({ const Value t141655 = D11_61633; ({ const Value t141656[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141655, NM(15), SITE(85147), t141656, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141653, NM(116), SITE(85148), t141654, uint32_t(2)); }); });
(void)({ const Value t141657 = D11_61633; ({ const Value t141658[] = {({ const Value t141659 = D11_61633; ({ const Value t141660[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141659, NM(15), SITE(85149), t141660, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141657, NM(48), SITE(85150), t141658, uint32_t(4)); }); });
{ double k_61635 = (-3.0);
for (; (k_61635 < 4.0); (k_61635 = (k_61635 + 1.0))) {
(void)({ const Value t141662 = D11_61633; ({ const Value t141663[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61635 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61635 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141662, NM(117), SITE(85151), t141663, uint32_t(4)); }); });
} }
return undefined;
}
// door 37184
Value w9348(const Call& c) { (void)c;     Value D11_61679 = c[0]; Value P15_61680 = c[1]; 
Value K2_61681 = ({ const Value t141964 = D11_61679; ({ const Value t141965[] = {TX(11577)}; invoke(t141964, NM(124), SITE(85292), t141965, uint32_t(1)); }); });
(void)({ const Value t141966 = get(D11_61679, NM(2900), SITE(85293)); ({ const Value t141967[] = {K2_61681, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141966, NM(116), SITE(85294), t141967, uint32_t(2)); }); });
(void)({ const Value t141968 = get(D11_61679, NM(2900), SITE(85295)); ({ const Value t141969[] = {K2_61681, Value(0.3), TX(70), Value(0.6)}; invoke(t141968, NM(117), SITE(85296), t141969, uint32_t(4)); }); });
(void)({ const Value t141970 = get(D11_61679, NM(2900), SITE(85297)); ({ const Value t141971[] = {({ const Value t141972 = D11_61679; ({ const Value t141973[] = {TX(11578)}; invoke(t141972, NM(124), SITE(85298), t141973, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141970, NM(116), SITE(85299), t141971, uint32_t(2)); }); });
(void)({ const Value t141974 = D11_61679; ({ const Value t141975[] = {made(SHAPE(1504), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141974, NM(397), SITE(85300), t141975, uint32_t(1)); }); });
(void)({ const Value t141976 = P15_61680; ({ const Value t141977[] = {({ const Value t141978 = D11_61679; ({ const Value t141979[] = {TX(11579), Value(false)}; invoke(t141978, NM(124), SITE(85301), t141979, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141976, NM(117), SITE(85302), t141977, uint32_t(4)); }); });
{ Box* u_61683 = box(Value(46.0));
for (bool t141980 = false;; t141980 = true) { if (t141980) { u_61683 = box(u_61683->v); (void)(u_61683->v = add(u_61683->v, Value(4.0)));
 } if (!less(u_61683->v, Value(104.0), 0)) break;
(void)({ const Value t141981 = P15_61680; ({ const Value t141982[] = {({ const Value t141983 = D11_61679; ({ const Value t141984[] = {({ const Value t141987 = ({ const Value t141985 = D11_61679; ({ const Value t141986[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141985, NM(15), SITE(85303), t141986, uint32_t(3)); }); }); ({ const Value t141988[] = {Value(function(w9349, "", 1, {Value(reinterpret_cast<uint64_t>(u_61683), 0)}, 2))}; invoke(t141987, NM(16), SITE(85304), t141988, uint32_t(1)); }); })}; invoke(t141983, NM(124), SITE(85305), t141984, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141981, NM(116), SITE(85306), t141982, uint32_t(3)); }); });
} }
Value C7_61682 = ({ const Value t141989 = D11_61679; ({ const Value t141990[] = {TX(11580)}; invoke(t141989, NM(124), SITE(85307), t141990, uint32_t(1)); }); });
(void)({ const Value t141991 = P15_61680; ({ const Value t141992[] = {C7_61682, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141991, NM(116), SITE(85308), t141992, uint32_t(2)); }); });
(void)({ const Value t141993 = P15_61680; ({ const Value t141994[] = {C7_61682, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141993, NM(127), SITE(85309), t141994, uint32_t(4)); }); });
(void)({ const Value t141995 = P15_61680; ({ const Value t141996[] = {C7_61682, Value(0.4), TX(70), Value(0.8)}; invoke(t141995, NM(117), SITE(85310), t141996, uint32_t(4)); }); });
return undefined;
}
// townAt 37609
Value w9377(const Call& c) { (void)c;     Value K2_61817 = c[0]; Value X_61818 = c[1]; 
return ({ const Value t142335 = get(K2_61817, NM(450), SITE(85504)); ({ const Value t142336[] = {Value(function(w9378, "", 1, {X_61818}, 2))}; invoke(t142335, NM(208), SITE(85505), t142336, uint32_t(1)); }); });
}
// roughOf 39061
Value w9467(const Call& c) { (void)c;     Value K2_62172 = c[0]; 
return ({ const Value t142919 = K2_62172; Value t142918 = get(t142919, NM(2918), SITE(86025)); if (t142918.none()) { t142918 = ({ Value t142920 = get(K2_62172, NM(504), SITE(86027)); f465(t142920, get(get(K2_62172, NM(268), SITE(86028)), NM(174), SITE(86029))); }); set(t142919, NM(2918), t142918, SITE(86026)); } t142918; });
}
// rowers 39478
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62299 = c[0]; Value i_62300 = c[1]; Value T6_62301 = c[2]; 
const Value t143281 = T6_62301; needObject(t143281); Value r4_62302 = get(t143281, NM(61), SITE(86252)); Value R6_62303 = ({ const Value t143282[] = {K2_62299}; call(G.river_1106, undefined, t143282, uint32_t(1)); });
if (((!truthy(R6_62303) || less(get(get(K2_62299, NM(207), SITE(86253)), NM(577), SITE(86254)), Value((-2.5)), 0)) || less(get(get(K2_62299, NM(504), SITE(86255)), NM(608), SITE(86256)), Value(8.0), 0))) {
return undefined;
}
double z_62304 = (130.0 + (30.0 * num(({ const Value t143283[] = {Value(1.0)}; call(r4_62302, undefined, t143283, uint32_t(1)); })))); double dir_62305 = (less(({ const Value t143284[] = {Value(2.0)}; call(r4_62302, undefined, t143284, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62306 = ({ Value t143285 = get(K2_62299, NM(116), SITE(86257)); (num(t143285) / num(add(Value(z_62304), get(K2_62299, NM(517), SITE(86258))))); }); Value y_62307 = ({ const Value t143286 = K2_62299; ({ const Value t143287[] = {get(R6_62303, NM(677), SITE(86259)), Value(z_62304)}; invoke(t143286, NM(524), SITE(86260), t143287, uint32_t(2)); }); }); double h4_62308 = Jmod(num(get(get(K2_62299, NM(268), SITE(86261)), NM(174), SITE(86262))), 24.0); bool eight_62309 = ((h4_62308 < 10.0) || (h4_62308 > 16.5)); Value x_62310 = ({ Value t143290 = get(i_62300, NM(103), SITE(86263)); add(t143290, ({ const Value t143288[] = {K2_62299, Value(400.0), Value((eight_62309 ? 4.6 : 1.4)), ({ const Value t143289[] = {Value(3.0)}; call(r4_62302, undefined, t143289, uint32_t(1)); }), Value(dir_62305)}; call(G.run4_1107, undefined, t143288, uint32_t(5)); })); }); const Value t143291 = K2_62299; needObject(t143291); Value c2_62311 = get(t143291, NM(186), SITE(86264));
{ double b_62312 = 0.0;
for (; (b_62312 < (eight_62309 ? 1.0 : 4.0)); (b_62312 = (b_62312 + 1.0))) {
{
Value X_62313 = ({ const Value t143293 = K2_62299; ({ const Value t143294[] = {Value((num(add(x_62310, Value((b_62312 * 9.0)))) - 12.0)), Value((z_62304 + (b_62312 * 3.0)))}; invoke(t143293, NM(523), SITE(86265), t143294, uint32_t(2)); }); }); double L5_62314 = (eight_62309 ? 17.6 : 4.4); double n3_62315 = (eight_62309 ? 9.0 : 1.0);
if ((less(X_62313, Value((num(get(get(K2_62299, NM(488), SITE(86266)), NM(7), SITE(86267))) - 40.0)), 0) || less(X_62313, add(get(K2_62299, NM(526), SITE(86268)), Value(40.0)), 1))) {
continue;
}
Value P15_62316 = ({ const Value t143295[] = {K2_62299, X_62313, y_62307, Value(m3_62306), get(T6_62301, NM(49), SITE(86269)), Value(dir_62305)}; call(G.pen_1102, undefined, t143295, uint32_t(6)); });
(void)({ const double t143296 = 0.7; set(get(K2_62299, NM(186), SITE(86270)), NM(290), Value(t143296), SITE(86271)); t143296; });
(void)({ const Value t143297 = P15_62316; ({ const Value t143298[] = {listed({listed({Value(((-L5_62314) / 2.0)), Value(0.05)}), listed({Value((((-L5_62314) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62314 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62314 / 2.0)), Value(0.05)})}), ({ const Value t143299 = T6_62301; ({ const Value t143300[] = {(eight_62309 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143301 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143301, Jmod(b_62312, 3.0)); }))}; invoke(t143299, NM(484), SITE(86272), t143300, uint32_t(1)); }); })}; invoke(t143297, NM(487), SITE(86273), t143298, uint32_t(2)); }); });
double beat3_62317 = (({ Value t143302 = get(K2_62299, NM(507), SITE(86274)); (num(t143302) * G.TAU10_1097); }) / (eight_62309 ? 2.0 : 2.6)); double lean6_62318 = (0.34 * std::sin(beat3_62317));
{ double e_62319 = 0.0;
for (; (e_62319 < n3_62315); (e_62319 = (e_62319 + 1.0))) {
{
double a2_62320 = (eight_62309 ? ((-6.6) + (e_62319 * 1.55)) : 0.0);
(void)({ const Value t143304 = P15_62316; ({ const Value t143305[] = {listed({listed({listed({Value(a2_62320), Value(0.3)}), listed({Value((a2_62320 + lean6_62318)), Value(1.1)})})}), ({ const Value t143306 = T6_62301; ({ const Value t143307[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143306, NM(484), SITE(86275), t143307, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62306)))}; invoke(t143304, NM(210), SITE(86276), t143305, uint32_t(3)); }); });
(void)({ const Value t143310 = ({ const Value t143308 = T6_62301; ({ const Value t143309[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143308, NM(484), SITE(86277), t143309, uint32_t(1)); }); }); set(c2_62311, NM(27), t143310, SITE(86278)); t143310; });
(void)({ const Value t143311 = c2_62311; invoke(t143311, NM(119), SITE(86279), nullptr, uint32_t(0)); });
(void)({ const Value t143312 = c2_62311; ({ const Value t143313[] = {({ const Value t143314 = P15_62316; ({ const Value t143315[] = {Value((a2_62320 + (lean6_62318 * 1.1)))}; invoke(t143314, NM(481), SITE(86280), t143315, uint32_t(1)); }); }), ({ const Value t143316 = P15_62316; ({ const Value t143317[] = {Value(1.28)}; invoke(t143316, NM(485), SITE(86281), t143317, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62306))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143312, NM(275), SITE(86282), t143313, uint32_t(5)); }); });
(void)({ const Value t143318 = c2_62311; invoke(t143318, NM(204), SITE(86283), nullptr, uint32_t(0)); });
if ((e_62319 < 8.0)) {
{
double q2_62321 = (std::cos(beat3_62317) * 1.3);
(void)({ const Value t143319 = P15_62316; ({ const Value t143320[] = {listed({listed({listed({Value((a2_62320 + lean6_62318)), Value(0.75)}), listed({Value((a2_62320 + q2_62321)), Value((0.02 + ((std::sin(beat3_62317) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62301, NM(49), SITE(86284)), Value(0.7)}; invoke(t143319, NM(210), SITE(86285), t143320, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 39648
Value w9507(const Call& c) { (void)c;     Value q2_62472 = c[0]; 
return Value((truthy(get(q2_62472, NM(1791), SITE(86613))) ? 1.0 : 0.0));
}
// function 39948
Value w9533(const Call& c) { (void)c;   const Value u_62607 = c.fn->held_()[0]; const Value w_62605 = c.fn->held_()[1]; const Value b_62604 = c.fn->held_()[2]; const double k_62609 = num(c.fn->held_()[3]);  const Value t143940 = listOf(c[0]); Value x_62612 = element(t143940, 0.0); Value y_62613 = element(t143940, 1.0); 
return listed({add(u_62607, Value((num(x_62612) * num(w_62605)))), add(b_62604, Value(((num(y_62613) * k_62609) * 1.5)))});
}
// spikes 40240
Value w9561(const Call& c) { (void)c;     Value P15_62747 = c[0]; Value l_62748 = c[1]; Value q2_62749 = c[2]; 
const Value t144394 = P15_62747; needObject(t144394); Value c2_62750 = get(t144394, NM(186), SITE(86927));
(void)({ const Value t144395 = c2_62750; invoke(t144395, NM(119), SITE(86928), nullptr, uint32_t(0)); });
for (Walk t144396(l_62748); t144396.next();) { const Value t144397 = listOf(t144396.now()); Value a2_62751 = element(t144397, 0.0); Value b_62752 = element(t144397, 1.0); Value w_62753 = element(t144397, 2.0); Value h4_62754 = element(t144397, 3.0);
{
(void)({ const Value t144398 = c2_62750; ({ const Value t144399[] = {({ const Value t144400 = P15_62747; ({ const Value t144401[] = {Value((num(a2_62751) - (num(w_62753) / 2.0)))}; invoke(t144400, NM(481), SITE(86929), t144401, uint32_t(1)); }); }), ({ const Value t144402 = P15_62747; ({ const Value t144403[] = {b_62752}; invoke(t144402, NM(485), SITE(86930), t144403, uint32_t(1)); }); })}; invoke(t144398, NM(326), SITE(86931), t144399, uint32_t(2)); }); });
(void)({ const Value t144404 = c2_62750; ({ const Value t144405[] = {({ const Value t144406 = P15_62747; ({ const Value t144407[] = {Value((num(a2_62751) - (num(w_62753) * 0.4)))}; invoke(t144406, NM(481), SITE(86932), t144407, uint32_t(1)); }); }), ({ const Value t144408 = P15_62747; ({ const Value t144409[] = {add(b_62752, Value((num(h4_62754) * 0.34)))}; invoke(t144408, NM(485), SITE(86933), t144409, uint32_t(1)); }); })}; invoke(t144404, NM(276), SITE(86934), t144405, uint32_t(2)); }); });
(void)({ const Value t144410 = c2_62750; ({ const Value t144411[] = {({ const Value t144412 = P15_62747; ({ const Value t144413[] = {Value((num(a2_62751) - (num(w_62753) * 0.62)))}; invoke(t144412, NM(481), SITE(86935), t144413, uint32_t(1)); }); }), ({ const Value t144414 = P15_62747; ({ const Value t144415[] = {add(b_62752, Value((num(h4_62754) * 0.36)))}; invoke(t144414, NM(485), SITE(86936), t144415, uint32_t(1)); }); })}; invoke(t144410, NM(276), SITE(86937), t144411, uint32_t(2)); }); });
(void)({ const Value t144416 = c2_62750; ({ const Value t144417[] = {({ const Value t144418 = P15_62747; ({ const Value t144419[] = {a2_62751}; invoke(t144418, NM(481), SITE(86938), t144419, uint32_t(1)); }); }), ({ const Value t144420 = P15_62747; ({ const Value t144421[] = {add(b_62752, h4_62754)}; invoke(t144420, NM(485), SITE(86939), t144421, uint32_t(1)); }); })}; invoke(t144416, NM(276), SITE(86940), t144417, uint32_t(2)); }); });
(void)({ const Value t144422 = c2_62750; ({ const Value t144423[] = {({ const Value t144424 = P15_62747; ({ const Value t144425[] = {add(a2_62751, Value((num(w_62753) * 0.62)))}; invoke(t144424, NM(481), SITE(86941), t144425, uint32_t(1)); }); }), ({ const Value t144426 = P15_62747; ({ const Value t144427[] = {add(b_62752, Value((num(h4_62754) * 0.36)))}; invoke(t144426, NM(485), SITE(86942), t144427, uint32_t(1)); }); })}; invoke(t144422, NM(276), SITE(86943), t144423, uint32_t(2)); }); });
(void)({ const Value t144428 = c2_62750; ({ const Value t144429[] = {({ const Value t144430 = P15_62747; ({ const Value t144431[] = {add(a2_62751, Value((num(w_62753) * 0.4)))}; invoke(t144430, NM(481), SITE(86944), t144431, uint32_t(1)); }); }), ({ const Value t144432 = P15_62747; ({ const Value t144433[] = {add(b_62752, Value((num(h4_62754) * 0.34)))}; invoke(t144432, NM(485), SITE(86945), t144433, uint32_t(1)); }); })}; invoke(t144428, NM(276), SITE(86946), t144429, uint32_t(2)); }); });
(void)({ const Value t144434 = c2_62750; ({ const Value t144435[] = {({ const Value t144436 = P15_62747; ({ const Value t144437[] = {add(a2_62751, Value((num(w_62753) / 2.0)))}; invoke(t144436, NM(481), SITE(86947), t144437, uint32_t(1)); }); }), ({ const Value t144438 = P15_62747; ({ const Value t144439[] = {b_62752}; invoke(t144438, NM(485), SITE(86948), t144439, uint32_t(1)); }); })}; invoke(t144434, NM(276), SITE(86949), t144435, uint32_t(2)); }); });
(void)({ const Value t144440 = c2_62750; invoke(t144440, NM(277), SITE(86950), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144443 = ({ const Value t144441 = P15_62747; ({ const Value t144442[] = {q2_62749}; invoke(t144441, NM(178), SITE(86951), t144442, uint32_t(1)); }); }); set(c2_62750, NM(27), t144443, SITE(86952)); t144443; });
(void)({ const Value t144444 = c2_62750; invoke(t144444, NM(204), SITE(86953), nullptr, uint32_t(0)); });
if (less(get(P15_62747, NM(302), SITE(86954)), Value(1.2), 1)) {
{
(void)({ const Value t144445 = get(P15_62747, NM(581), SITE(86955)); set(c2_62750, NM(289), t144445, SITE(86956)); t144445; });
(void)({ const double t144446 = 0.7; set(c2_62750, NM(290), Value(t144446), SITE(86957)); t144446; });
(void)({ const Value t144447 = c2_62750; invoke(t144447, NM(291), SITE(86958), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41174
Value w9677(const Call& c) { (void)c;      
return Value(4.97);
}
// function 41457
Value w9724(const Call& c) { (void)c;   const Value x_63406 = c.fn->held_()[0];  Value y_63409 = c[0]; 
return listed({listed({x_63406, y_63409}), listed({add(x_63406, Value(3.6)), y_63409})});
}
// cooling 43817
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64462 = c[0]; Value i_64463 = c[1]; Value T6_64464 = c[2]; 
Value P15_64465 = f419(K2_64462, T6_64464, made(SHAPE(273), {Value((less(({ const Value t149154 = T6_64464; ({ const Value t149155[] = {Value(1.0)}; invoke(t149154, NM(61), SITE(90209), t149155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64466 = (2.0 + double(i32((num(({ const Value t149156 = T6_64464; ({ const Value t149157[] = {Value(2.0)}; invoke(t149156, NM(61), SITE(90210), t149157, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149158 = P15_64465; ({ const Value t149159[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149158, NM(488), SITE(90211), t149159, uint32_t(5)); }); });
(void)({ const Value t149160 = P15_64465; ({ const Value t149161[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149160, NM(492), SITE(90212), t149161, uint32_t(5)); }); });
(void)({ const Value t149162 = P15_64465; ({ const Value t149163[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149162, NM(488), SITE(90213), t149163, uint32_t(5)); }); });
(void)({ const Value t149164 = P15_64465; ({ const Value t149165[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64463, NM(516), SITE(90214)), made(SHAPE(1520), {Value(0.4)})}; invoke(t149164, NM(495), SITE(90215), t149165, uint32_t(10)); }); });
(void)({ const Value t149166[] = {P15_64465, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1315, undefined, t149166, uint32_t(4)); });
{ double e_64467 = 0.0;
for (; (e_64467 < n3_64466); (e_64467 = (e_64467 + 1.0))) {
(void)({ const Value t149168[] = {P15_64465, Value(((-46.0) - (e_64467 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149169 = T6_64464; ({ const Value t149170[] = {Value(3.0)}; invoke(t149169, NM(61), SITE(90216), t149170, uint32_t(1)); }); }))))), ({ Value t149171 = get(i_64463, NM(516), SITE(90217)); add(t149171, Value(e_64467)); }), Value(0.5)}; call(G.cooling_1314, undefined, t149168, uint32_t(6)); });
} }
(void)({ const Value t149172 = P15_64465; ({ const Value t149173[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149172, NM(489), SITE(90218), t149173, uint32_t(6)); }); });
(void)({ const Value t149174 = P15_64465; ({ const Value t149175[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149174, NM(487), SITE(90219), t149175, uint32_t(2)); }); });
return undefined;
}
// houseboats 44545
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64883 = c[0]; Value i_64884 = c[1]; Value T6_64885 = c[2]; 
Value R6_64886 = ({ const Value t150466[] = {K2_64883}; call(G.river2_1313, undefined, t150466, uint32_t(1)); });
if (!truthy(R6_64886)) {
return undefined;
}
Value y_64887 = ({ const Value t150467 = K2_64883; ({ const Value t150468[] = {get(R6_64886, NM(677), SITE(90981)), get(i_64884, NM(522), SITE(90982))}; invoke(t150467, NM(524), SITE(90983), t150468, uint32_t(2)); }); }); double n3_64888 = 4.0;
{ double e_64890 = 0.0;
for (; (e_64890 < n3_64888); (e_64890 = (e_64890 + 1.0))) {
{
Value P16_64891 = ({ Value t150471 = ({ Obj* t150470 = object(2); copyInto(t150470, T6_64885); t150470->put(NM(8), y_64887); Value{t150470}; }); f419(K2_64883, t150471, made(SHAPE(1563), {Value(((e_64890 - (n3_64888 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_64892 = ({ Value t150473 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150473, Jmod(num(({ double t150472 = e_64890; add(Value(t150472), get(i_64884, NM(516), SITE(90984))); })), 4.0)); }); double b_64893 = (0.08 * std::sin(({ double t150474 = (num(get(K2_64883, NM(507), SITE(90985))) * 0.7); (t150474 + (e_64890 * 2.0)); })));
(void)({ const Value t150475 = P16_64891; ({ const Value t150476[] = {Value((-6.0)), Value(b_64893), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150475, NM(488), SITE(90986), t150476, uint32_t(5)); }); });
(void)({ const Value t150477 = P16_64891; ({ const Value t150478[] = {Value((-4.6)), Value((0.8 + b_64893)), Value(8.6), Value(2.5), q2_64892}; invoke(t150477, NM(488), SITE(90987), t150478, uint32_t(5)); }); });
(void)({ const Value t150479 = P16_64891; ({ const Value t150480[] = {Value((-5.0)), Value((3.3 + b_64893)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150479, NM(488), SITE(90988), t150480, uint32_t(5)); }); });
(void)({ const Value t150481 = P16_64891; ({ const Value t150482[] = {Value((-4.0)), Value((1.4 + b_64893)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150483 = get(i_64884, NM(516), SITE(90989)); add(t150483, Value(e_64890)); })}; invoke(t150481, NM(495), SITE(90990), t150482, uint32_t(9)); }); });
(void)({ const Value t150484 = P16_64891; ({ const Value t150485[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_64893))}), listed({Value(4.2), Value((1.8 + b_64893))}), listed({Value(6.2), Value((1.8 + b_64893))}), listed({Value(6.2), Value((0.8 + b_64893))})})}), get(P16_64891, NM(190), SITE(90991)), Value(0.7)}; invoke(t150484, NM(210), SITE(90992), t150485, uint32_t(3)); }); });
if (((less(({ const Value t150486 = T6_64885; ({ const Value t150487[] = {Value(3.0), Value(e_64890)}; invoke(t150486, NM(61), SITE(90993), t150487, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_64883, NM(504), SITE(90994)), NM(608), SITE(90995)), Value(12.0), 1)) && less(get(get(K2_64883, NM(207), SITE(90996)), NM(577), SITE(90997)), Value((-3.0)), 1))) {
{
(void)({ const Value t150488 = P16_64891; ({ const Value t150489[] = {Value((-1.0)), Value((3.6 + b_64893)), Value(0.6), Value(1.5), ({ Value t150490 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150490, double(i32(e_64890) & i32(1.0))); }), Value(false)}; invoke(t150488, NM(488), SITE(90998), t150489, uint32_t(6)); }); });
(void)({ const Value t150491 = P16_64891; ({ const Value t150492[] = {Value((-0.7)), Value((5.4 + b_64893)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150491, NM(349), SITE(90999), t150492, uint32_t(5)); }); });
}
}
(void)({ const Value t150493[] = {K2_64883, P16_64891, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1042, undefined, t150493, uint32_t(5)); });
}
} }
Value P15_64889 = f419(K2_64883, ({ Obj* t150494 = object(2); copyInto(t150494, T6_64885); t150494->put(NM(8), y_64887); Value{t150494}; }), undefined);
(void)({ const Value t150495 = P15_64889; ({ const Value t150496[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150495, NM(488), SITE(91000), t150496, uint32_t(5)); }); });
return undefined;
}
// winter 45833
Value w10054(const Call& c) { (void)c;     Value e_65573 = c[0]; 
return Value(less(get(e_65573, NM(559), SITE(92034)), Value(0.4), 1));
}
// function 46818
Value w10125(const Call& c) { Globals& G = *now_; (void)c;   const Value g_65920 = c.fn->held_()[0]; const Value r4_65928 = c.fn->held_()[1]; const Value a2_65927 = c.fn->held_()[2];  Value e_65929 = c[0]; 
double u_65930 = ({ double t153039 = ((num(get(g_65920, NM(762), SITE(92587))) / num(r4_65928)) * (-1.0)); (t153039 + ((num(e_65929) * G.TAU7_1029) / 6.0)); });
return listed({listed({Value((num(a2_65927) - (std::cos(u_65930) * num(r4_65928)))), Value((num(r4_65928) - (std::sin(u_65930) * num(r4_65928))))}), listed({add(a2_65927, Value((std::cos(u_65930) * num(r4_65928)))), add(r4_65928, Value((std::sin(u_65930) * num(r4_65928))))})});
}
// function 48504
Value w10191(const Call& c) { (void)c;     Value r4_66194 = c[0]; 
return get(r4_66194, NM(1253), SITE(92968));
}
// on 48860
Value w10231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66331 = c[0]; Value side8_66332 = c[1]; 
double m3_66333 = ({ double t153901 = G.CELL5_1502; (t153901 / G.STEP_1503); }); double n3_66334 = std::floor((num(i_66331) / m3_66333));
return ({ Value t153904 = ({ const Value t153902 = self; ({ const Value t153903[] = {Value(n3_66334), side8_66332}; invoke(t153902, NM(1734), SITE(93137), t153903, uint32_t(2)); }); }); element(t153904, (num(i_66331) - (n3_66334 * m3_66333))); });
}
// pt 49714
Value f10329(Value X_66845, Value zb_66798, Value edge8_66812, Value d_66837, Value c2_66805, Box* on14_66839, Value PX_66810, Value PY_66811, Value high4_66813, Value up6_66838) { 
double z_66846 = Jmax(num(zb_66798), ({ Value t154947 = ({ const Value t154945[] = {X_66845}; call(edge8_66812, undefined, t154945, uint32_t(1)); }); (num(t154947) - num((equal(Value(kindOf(d_66837)), TX(1962)) ? d_66837 : ({ const Value t154946[] = {X_66845}; call(d_66837, undefined, t154946, uint32_t(1)); })))); }));
(void)({ const Value t154948 = c2_66805; const Value t154949 = element(t154948, (truthy(on14_66839->v) ? TX(257) : TX(258))); ({ const Value t154950[] = {({ const Value t154951[] = {X_66845, Value(z_66846)}; call(PX_66810, undefined, t154951, uint32_t(2)); }), ({ const Value t154952[] = {add(({ const Value t154953[] = {X_66845}; call(high4_66813, undefined, t154953, uint32_t(1)); }), up6_66838), Value(z_66846)}; call(PY_66811, undefined, t154952, uint32_t(2)); })}; call(t154949, t154948, t154950, uint32_t(2)); }); });
(void)(on14_66839->v = Value(true));
return undefined;
}
// end2 49897
Value f10354(double X_67005, double e_67006, Value c2_66959, Value css12_66961, Value mixc18_66962, Value frost_66963, Value col_66980, Value L5_66960, double al_66985, Value fill_66987, Value edge8_66970, Value o_66952, Value PX_66964, Value PY_66965, Value high4_66971, bool hedge_66975, Value seed2_66972, double st6_66981, Value q2_66957, Value zb_66954) { 
(void)({ const Value t155159 = c2_66959; invoke(t155159, NM(119), SITE(94025), nullptr, uint32_t(0)); });
(void)f10349(Value(X_67005), f10346(Value(X_67005), edge8_66970, o_66952), 0.0, Value(0.0), c2_66959, PX_66964, PY_66965, high4_66971);
(void)({ double t155160 = f10346(Value(X_67005), edge8_66970, o_66952); f10349(Value(X_67005), t155160, f10348(Value(X_67005), 1.0, o_66952, hedge_66975, seed2_66972, st6_66981, q2_66957), Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
(void)({ double t155161 = f10347(Value(X_67005), zb_66954, edge8_66970, o_66952); f10349(Value(X_67005), t155161, f10348(Value(X_67005), 0.0, o_66952, hedge_66975, seed2_66972, st6_66981, q2_66957), Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971); });
(void)f10349(Value(X_67005), f10347(Value(X_67005), zb_66954, edge8_66970, o_66952), 0.0, Value(1.0), c2_66959, PX_66964, PY_66965, high4_66971);
(void)({ const Value t155162 = c2_66959; invoke(t155162, NM(277), SITE(94026), nullptr, uint32_t(0)); });
(void)({ const Value t155166 = ({ const Value t155163[] = {({ const Value t155164[] = {({ const Value t155165[] = {col_66980, Value(0.25)}; call(frost_66963, undefined, t155165, uint32_t(2)); }), get(L5_66960, NM(104), SITE(94027)), Value((truthy(e_67006) ? 0.2 : 0.44))}; call(mixc18_66962, undefined, t155164, uint32_t(3)); }), Value(al_66985)}; call(css12_66961, undefined, t155163, uint32_t(2)); }); set(c2_66959, NM(27), t155166, SITE(94028)); t155166; });
(void)call(fill_66987, undefined, nullptr, uint32_t(0));
return undefined;
}
// rings 50071
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_67040 = c[0]; 
return ({ Value t155183 = G.RINGS_1584; element(t155183, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_67040) / 1.6))))); });
}
// between 53892
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68466 = c[0]; Value rel_68467 = c[1]; Value g_68468 = c[2]; 
Value T6_68469 = get(self, NM(807), SITE(97377)); double at19_68470 = Jmax((-0.82), num(({ const Value t158685 = T6_68469; ({ const Value t158686[] = {o_68466}; invoke(t158685, NM(647), SITE(97378), t158686, uint32_t(1)); }); }))); Value E2_68471 = ({ const Value t158687 = get(self, NM(857), SITE(97379)); ({ const Value t158688[] = {o_68466, Value(1.0)}; invoke(t158687, NM(1428), SITE(97380), t158688, uint32_t(2)); }); }); double z_68472 = ({ double t158689 = G.OURS_289; (t158689 + (G.LANE_288 * at19_68470)); }); double far8_68473 = Jmin((num(add(get(E2_68471, NM(320), SITE(97381)), Value(0.2))) - 0.95), (z_68472 + 6.0)); Value gap3_68474 = made(SHAPE(1663), {o_68466, get(self, NM(753), SITE(97382)), ({ Value t158694 = get(self, NM(753), SITE(97383)); add(t158694, ({ const Value t158690[] = {Value(({ double t158693 = ({ double t158692 = ({ double t158691 = (less(get(get(T6_68469, NM(707), SITE(97384)), NM(126), SITE(97385)), Value(1.5), 0) ? ((z_68472 + far8_68473) / 2.0) : (z_68472 + 2.4)); (t158691 - G.OURS_289); }); (t158692 / G.LANE_288); }); (t158693 - num(get(self, NM(753), SITE(97386)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t158690, uint32_t(3)); })); }), add(({ Value t158696 = get(T6_68469, NM(507), SITE(97387)); add(t158696, Value((num(add(({ Value t158695 = add(g_68468, get(o_68466, NM(85), SITE(97388))); add(t158695, get(T6_68469, NM(85), SITE(97389))); }), Value(4.0))) / Jmax(3.0, num(rel_68467))))); }), Value(0.3))});
(void)({ const Value t158697 = gap3_68474; set(self, NM(359), t158697, SITE(97390)); t158697; });
(void)({ const double t158698 = at19_68470; set(o_68466, NM(3008), Value(t158698), SITE(97391)); t158698; });
(void)({ const Value t158699 = get(T6_68469, NM(1059), SITE(97392)); ({ const Value t158700[] = {o_68466, Value(at19_68470), Value(({ Value t158701 = get(gap3_68474, NM(1091), SITE(97393)); (num(t158701) - num(get(T6_68469, NM(507), SITE(97394)))); })), Value(true)}; invoke(t158699, NM(2222), SITE(97395), t158700, uint32_t(4)); }); });
(void)({ const double t158702 = 0.0; set(o_68466, NM(2153), Value(t158702), SITE(97396)); t158702; });
({ const Value t158703 = get(self, NM(1973), SITE(97397)); const Value t158705 = get(t158703, NM(359), SITE(97398)); const double t158706 = (num(t158705) + 1.0); set(t158703, NM(359), Value(t158706), SITE(97399)); t158706; });
(void)({ const double t158707 = 1.0; set(self, NM(2450), Value(t158707), SITE(97400)); t158707; });
(void)({ const Value t158708 = TX(296); set(self, NM(1294), t158708, SITE(97401)); t158708; });
(void)({ const Value t158709 = self; ({ const Value t158710[] = {o_68466, Value(G.LONG3_1708), TX(11852), Value(0.05)}; invoke(t158709, NM(2356), SITE(97402), t158710, uint32_t(4)); }); });
if (less(get(get(T6_68469, NM(707), SITE(97403)), NM(126), SITE(97404)), Value(1.5), 0)) {
{
for (Walk t158711(get(T6_68469, NM(117), SITE(97405))); t158711.next();) { Value e_68475 = t158711.now();
if ((((less(get(e_68475, NM(370), SITE(97406)), Value(0.0), 0) && !truthy(get(e_68475, NM(757), SITE(97407)))) && ({ Value t158712 = get(e_68475, NM(103), SITE(97408)); less(t158712, Value((num(get(T6_68469, NM(103), SITE(97409))) - 10.0)), 1); })) && ({ double t158717 = ({ Value t158713 = get(e_68475, NM(103), SITE(97410)); (num(t158713) - num(get(T6_68469, NM(103), SITE(97411)))); }); (t158717 < ({ Value t158716 = ({ Value t158714 = get(T6_68469, NM(296), SITE(97412)); add(t158714, get(e_68475, NM(296), SITE(97413))); }); (num(t158716) * (({ Value t158715 = get(gap3_68474, NM(1091), SITE(97414)); (num(t158715) - num(get(T6_68469, NM(507), SITE(97415)))); }) + 0.5)); })); }))) {
(void)({ const Value t158718 = get(T6_68469, NM(1059), SITE(97416)); ({ const Value t158719[] = {e_68475, Value((-0.32)), Value((({ Value t158720 = get(gap3_68474, NM(1091), SITE(97417)); (num(t158720) - num(get(T6_68469, NM(507), SITE(97418)))); }) + 0.3)), Value(true)}; invoke(t158718, NM(2222), SITE(97419), t158719, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// takes 55078
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68968 = c[0]; Value D11_68969 = c[1]; Value up6_68970 = c[2]; Value u0_68971 = c[3]; 
double acc_68972 = (less(get(o_68968, NM(85), SITE(99229)), Value(6.0), 1) ? 0.8 : 1.6); double w_68973 = Jmax(0.0, Jmin(num(up6_68970), num(u0_68971))); double t_68974 = ((num(up6_68970) - w_68973) / acc_68972); double x_68975 = ((num(add(up6_68970, Value(w_68973))) / 2.0) * t_68974); double T6_68976 = (less(Value(x_68975), D11_68969, 1) ? ((std::sqrt(((w_68973 * w_68973) + ((2.0 * acc_68972) * num(D11_68969)))) - w_68973) / acc_68972) : (t_68974 + ((num(D11_68969) - x_68975) / num(up6_68970))));
return listed({Value(T6_68976), Value((truthy(({ const Value t160425[] = {o_68968}; call(G.slimmer_1816, undefined, t160425, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t160423[] = {made(SHAPE(1672), {get(o_68968, NM(85), SITE(99230)), ({ Value t160424 = get(o_68968, NM(296), SITE(99231)); add(t160424, Value((num(up6_68970) * 0.6))); })})}; call(G.slide_1764, undefined, t160423, uint32_t(1)); }))))))))});
}
// down 56090
Value w10817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69388 = c[0]; Value dt_69389 = c[1]; Value s2_69390 = c[2]; Value v_69391 = c[3]; const Value t161953 = c[4]; needObject(t161953); Value want_69392 = get(t161953, NM(2537), SITE(101222)); Value odd3_69393 = get(t161953, NM(2969), SITE(101223)); Value idler_69394 = get(t161953, NM(2970), SITE(101224)); Value inLane2_69395 = get(t161953, NM(3119), SITE(101225)); Value m3_69396 = get(t161953, NM(302), SITE(101226)); Value me_69397 = get(t161953, NM(1072), SITE(101227)); Value q2_69398 = get(t161953, NM(780), SITE(101228)); 
if ((less(get(o_69388, NM(3081), SITE(101229)), Value(0.0), 1) && ({ Value t161955 = get(o_69388, NM(103), SITE(101230)); less(t161955, add(({ Value t161954 = add(s2_69390, me_69397); add(t161954, Value((num(get(o_69388, NM(85), SITE(101231))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t161959 = m3_69396; !truthy(t161959) ? t161959 : Value((std::fabs(({ Value t161958 = get(o_69388, NM(81), SITE(101232)); (num(t161958) - num(({ const Value t161956 = self; ({ const Value t161957[] = {o_69388, get(o_69388, NM(753), SITE(101233)), q2_69398}; invoke(t161956, NM(690), SITE(101234), t161957, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_69399 = less(get(o_69388, NM(370), SITE(101235)), Value(0.0), 1); Value B14_69400 = ({ const Value t161960 = self; ({ const Value t161961[] = {o_69388, (truthy(m3_69396) ? ({ const Value t161962 = self; ({ const Value t161963[] = {o_69388, Value((num(get(o_69388, NM(753), SITE(101236))) - 1.0)), q2_69398}; invoke(t161962, NM(690), SITE(101237), t161963, uint32_t(3)); }); }) : Value(0.0)), G.F25_1823}; invoke(t161960, NM(256), SITE(101238), t161961, uint32_t(3)); }); });
bool clear2_69401 = (((({ Value t161966 = get(B14_69400, NM(149), SITE(101239)); less(t161966, Value(({ double t161965 = (9.0 + (0.35 * num(get(o_69388, NM(296), SITE(101240))))); (t161965 + (Jmax(0.0, ({ Value t161964 = get(o_69388, NM(296), SITE(101241)); (num(t161964) - num(get(B14_69400, NM(3088), SITE(101242)))); })) * 6.0)); })), 1); }) && ({ Value t161969 = get(B14_69400, NM(158), SITE(101243)); less(t161969, Value(({ double t161968 = (4.0 + (0.16 * num(get(o_69388, NM(296), SITE(101244))))); (t161968 + (Jmax(0.0, ({ Value t161967 = get(B14_69400, NM(3094), SITE(101245)); (num(t161967) - num(get(o_69388, NM(296), SITE(101246)))); })) * 3.0)); })), 1); })) && less(get(o_69388, NM(2055), SITE(101247)), Value(1.2), 1)) && ((!truthy(m3_69396) || less(want_69392, add(get(B14_69400, NM(3088), SITE(101248)), Value(1.5)), 0)) || ({ Value t161973 = get(B14_69400, NM(149), SITE(101249)); less(t161973, Value(({ double t161972 = (34.0 + (({ Value t161970 = get(o_69388, NM(296), SITE(101250)); (num(t161970) * num(get(o_69388, NM(359), SITE(101251)))); }) * 1.35)); (t161972 + (Jmax(0.0, ({ Value t161971 = get(o_69388, NM(296), SITE(101252)); (num(t161971) - num(get(B14_69400, NM(3088), SITE(101253)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t161976 = ({ const Value t161975 = ({ const bool t161974 = !clear2_69401; !t161974 ? Value(t161974) : m3_69396; }); !truthy(t161975) ? t161975 : Value(less(get(o_69388, NM(2055), SITE(101254)), Value(0.6), 1)); }); !truthy(t161976) ? t161976 : Value(!truthy(get(o_69388, NM(838), SITE(101255)))); }))) {
{
Value C7_69402 = ({ const Value t161977 = self; ({ const Value t161978[] = {o_69388, ({ const Value t161979 = self; ({ const Value t161980[] = {o_69388, get(o_69388, NM(753), SITE(101256)), q2_69398}; invoke(t161979, NM(690), SITE(101257), t161980, uint32_t(3)); }); }), G.F1_1822}; invoke(t161977, NM(256), SITE(101258), t161978, uint32_t(3)); }); }); double behind6_69403 = (truthy(({ const Value t161984 = ({ const bool t161983 = ours3_69399; !t161983 ? Value(t161983) : inLane2_69395; }); !truthy(t161984) ? t161984 : Value(less(s2_69390, get(o_69388, NM(103), SITE(101262)), 0)); })) ? ({ double t161982 = ({ double t161981 = ((num(get(o_69388, NM(103), SITE(101259))) - num(s2_69390)) - num(me_69397)); (t161981 - (num(get(o_69388, NM(85), SITE(101260))) / 2.0)); }); (t161982 / Jmax(0.1, (num(v_69391) - num(get(o_69388, NM(296), SITE(101261)))))); }) : 99.0);
if (((((({ Value t161985 = get(C7_69402, NM(158), SITE(101263)); less(t161985, get(C7_69402, NM(1072), SITE(101264)), 0); }) && (({ Value t161987 = get(C7_69402, NM(158), SITE(101265)); (num(t161987) / Jmax(0.1, ({ Value t161986 = get(C7_69402, NM(3094), SITE(101266)); (num(t161986) - num(get(o_69388, NM(296), SITE(101267)))); }))); }) < 6.0)) && ({ Value t161988 = get(C7_69402, NM(3094), SITE(101268)); less(t161988, add(get(o_69388, NM(296), SITE(101269)), Value(1.0)), 1); })) || ((behind6_69403 > 0.0) && less(Value(behind6_69403), (truthy(get(get(self, NM(1520), SITE(101272)), NM(220), SITE(101273))) ? ({ const Value t161989 = get(self, NM(1520), SITE(101270)); ({ const Value t161990[] = {o_69388}; invoke(t161989, NM(1771), SITE(101271), t161990, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_69388, NM(2980), SITE(101274)), Value(0.0), 1))) {
(void)(clear2_69401 = (({ Value t161993 = get(B14_69400, NM(149), SITE(101275)); less(t161993, Value(({ double t161992 = (6.0 + (0.22 * num(get(o_69388, NM(296), SITE(101276))))); (t161992 + (Jmax(0.0, ({ Value t161991 = get(o_69388, NM(296), SITE(101277)); (num(t161991) - num(get(B14_69400, NM(3088), SITE(101278)))); })) * 1.8)); })), 1); }) && ({ Value t161996 = get(B14_69400, NM(158), SITE(101279)); less(t161996, Value(({ double t161995 = (3.0 + (0.1 * num(get(o_69388, NM(296), SITE(101280))))); (t161995 + (Jmax(0.0, ({ Value t161994 = get(B14_69400, NM(3094), SITE(101281)); (num(t161994) - num(get(o_69388, NM(296), SITE(101282)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t162009 = ({ const Value t162004 = ({ const Value t162002 = ({ const Value t162001 = ({ const Value t162000 = ({ const Value t161999 = ({ const Value t161998 = ({ const bool t161997 = clear2_69401; !t161997 ? Value(t161997) : get(get(self, NM(1520), SITE(101283)), NM(220), SITE(101284)); }); !truthy(t161998) ? t161998 : m3_69396; }); !truthy(t161999) ? t161999 : Value(ours3_69399); }); !truthy(t162000) ? t162000 : inLane2_69395; }); !truthy(t162001) ? t162001 : Value(less(s2_69390, get(o_69388, NM(103), SITE(101285)), 0)); }); !truthy(t162002) ? t162002 : Value(less(v_69391, get(o_69388, NM(296), SITE(101286)), 1)); }); !truthy(t162004) ? t162004 : Value((std::fabs(({ Value t162003 = get(get(self, NM(1520), SITE(101287)), NM(753), SITE(101288)); (num(t162003) - num(get(o_69388, NM(753), SITE(101289)))); })) < 0.6)); }); !truthy(t162009) ? t162009 : ({ const Value t162005 = get(self, NM(1520), SITE(101290)); ({ const Value t162006[] = {o_69388, Value(({ double t162008 = ({ double t162007 = ((num(get(o_69388, NM(103), SITE(101291))) - num(s2_69390)) - num(me_69397)); (t162007 - (num(get(o_69388, NM(85), SITE(101292))) / 2.0)); }); (t162008 / (num(v_69391) - num(get(o_69388, NM(296), SITE(101293))))); }))}; invoke(t162005, NM(1721), SITE(101294), t162006, uint32_t(2)); }); }); }))) {
(void)(clear2_69401 = false);
}
if (({ Value t162010 = get(B14_69400, NM(1072), SITE(101295)); less(t162010, Value((3.0 + (Jmax(0.0, (num(v_69391) - num(get(o_69388, NM(296), SITE(101296))))) * 2.0))), 0); })) {
(void)(clear2_69401 = false);
}
if (truthy(({ const Value t162014 = ({ const Value t162013 = odd3_69393; !truthy(t162013) ? t162013 : Value(({ Value t162012 = get(o_69388, NM(103), SITE(101297)); less(t162012, ({ Value t162011 = add(s2_69390, Value(9.0)); add(t162011, Value((num(get(o_69388, NM(85), SITE(101298))) / 2.0))); }), 0); })); }); !truthy(t162014) ? t162014 : Value(((num(s2_69390) - num(get(o_69388, NM(103), SITE(101299)))) < 90.0)); }))) {
(void)(clear2_69401 = false);
}
if (truthy(({ const Value t162018 = ({ const Value t162016 = ({ const Value t162015 = idler_69394; !truthy(t162015) ? t162015 : Value(!truthy(odd3_69393)); }); !truthy(t162016) ? t162016 : Value(ours3_69399); }); !truthy(t162018) ? t162018 : Value(({ double t162017 = std::fabs((num(get(o_69388, NM(103), SITE(101300))) - num(s2_69390))); (t162017 < (14.0 + (num(get(o_69388, NM(85), SITE(101301))) / 2.0))); })); }))) {
(void)(clear2_69401 = false);
}
if (truthy(({ const Value t162019 = get(o_69388, NM(1132), SITE(101302)); truthy(t162019) ? t162019 : Value(less(get(o_69388, NM(2981), SITE(101303)), Value(0.0), 1)); }))) {
(void)(clear2_69401 = false);
}
(void)({ const Value t162020 = o_69388; const Value t162022 = get(t162020, NM(2981), SITE(101304)); const double t162023 = (num(t162022) - num(dt_69389)); set(t162020, NM(2981), Value(t162023), SITE(101305)); t162023; });
if (clear2_69401) {
{
({ const Value t162024 = o_69388; const Value t162026 = get(t162024, NM(753), SITE(101306)); const double t162027 = (num(t162026) - 1.0); set(t162024, NM(753), Value(t162027), SITE(101307)); t162027; });
(void)({ const double t162028 = 0.0; set(o_69388, NM(2055), Value(t162028), SITE(101308)); t162028; });
}
}
}
return undefined;
}
// solidAt 61547
Value w11163(const Call& c) { (void)c;     Value kind3_70525 = c[0]; Value mid6_70526 = c[1]; Value land2_70527 = c[2]; 
return ({ const Value t164004 = f1185(kind3_70525, mid6_70526, land2_70527); ({ const Value t164005[] = {Value(function(w11164, "", 2, {mid6_70526}, 2))}; invoke(t164004, NM(16), SITE(102154), t164005, uint32_t(1)); }); });
}
// function 61617
Value w11172(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70576 = c[0]; 
return Value(!equal(q5_70576, get(self, NM(753), SITE(102283))));
}
// hash2 61680
Value w11186(const Call& c) { (void)c;     Value l_70598 = restArgs(c, 0); 
double h4_70599 = 2166136261.0;
for (Walk t164179(l_70598); t164179.next();) { Value v_70600 = t164179.now();
{
(void)(h4_70599 = ({ double t164180 = h4_70599; double(i32(t164180) ^ i32((double(i32((num(v_70600) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70599 = Jimul(({ double t164181 = h4_70599; double(i32(t164181) ^ i32(double(u32(h4_70599) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70599 = ({ double t164182 = h4_70599; double(i32(t164182) ^ i32(double(u32(h4_70599) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70599) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 62563
Value w11252(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70896 = c.fn->held_()[0]; const Value B14_70898 = c.fn->held_()[1]; const Value T6_70899 = c.fn->held_()[2];  Value t_70914 = c[0]; Value e_70915 = c[1]; 
return ({ const Value t165288[] = {K2_70896, B14_70898, T6_70899, t_70914, Value((-0.5)), Value((8.05 - (num(e_70915) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2088, undefined, t165288, uint32_t(9)); });
}
// beastBy 63914
Value w11343(const Call& c) { (void)c;     Value kind3_71314 = c[0]; Value t166605 = c[1]; if (t166605.undef()) t166605 = Value(object()); Value o_71315 = t166605; 
return Value(function(w11344, "", 1, {o_71315, kind3_71314}, 0));
}
// function 68198
static Sleeper g11418(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71514 = c[0]; 
Value o_71515 = ({ const Value t167601 = S44_71514; ({ const Value t167602[] = {TX(1134), ({ const Value t167603 = S44_71514; ({ const Value t167604[] = {TX(13), TX(9)}; invoke(t167603, NM(1137), SITE(104880), t167604, uint32_t(2)); }); })}; invoke(t167601, NM(1138), SITE(104881), t167602, uint32_t(2)); }); }); Value d_71516 = ({ const Value t167605 = S44_71514; ({ const Value t167606[] = {({ const Value t167607[] = {S44_71514}; call(G.breed_2176, undefined, t167607, uint32_t(1)); }), o_71515}; invoke(t167605, NM(1139), SITE(104882), t167606, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167608 = o_71515; ({ const Value t167609[] = {Value(({ Value t167610 = get(S44_71514, NM(7), SITE(104883)); (num(t167610) - num(get(o_71515, NM(370), SITE(104884)))); })), get(S44_71514, NM(522), SITE(104885))}; invoke(t167608, NM(1136), SITE(104886), t167609, uint32_t(2)); }); })});
(void)({ const Value t167613 = ({ const Value t167611 = S44_71514; ({ const Value t167612[] = {TX(635), TX(636), TX(1212)}; invoke(t167611, NM(1137), SITE(104887), t167612, uint32_t(3)); }); }); set(o_71515, NM(361), t167613, SITE(104888)); t167613; });
(void)({ const Value t167614 = (equal(get(o_71515, NM(361), SITE(104889)), TX(635)) ? TX(635) : ({ 0.0; undefined; })); set(o_71515, NM(84), t167614, SITE(104890)); t167614; });
(void)(co_await Each{({ const Value t167615[] = {S44_71514, d_71516, ({ const Value t167616 = S44_71514; ({ const Value t167617[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t167616, NM(1137), SITE(104891), t167617, uint32_t(3)); }); })}; call(G.sniff_7536, undefined, t167615, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167618[] = {S44_71514, d_71516}; call(G.pee_7537, undefined, t167618, uint32_t(2)); })});
if (truthy(({ const Value t167619 = S44_71514; ({ const Value t167620[] = {Value(0.3)}; invoke(t167619, NM(124), SITE(104892), t167620, uint32_t(1)); }); }))) {
{
(void)({ const bool t167621 = true; set(d_71516, NM(1141), Value(t167621), SITE(104893)); t167621; });
(void)(co_await Each{({ const Value t167622 = d_71516; ({ const Value t167623[] = {TX(509), Value(0.5)}; invoke(t167622, NM(1140), SITE(104894), t167623, uint32_t(2)); }); })});
(void)({ const double t167624 = (-num(get(d_71516, NM(370), SITE(104895)))); set(d_71516, NM(370), Value(t167624), SITE(104896)); t167624; });
(void)({ const Value t167625 = S44_71514; ({ const Value t167626[] = {TX(1823), get(d_71516, NM(7), SITE(104897)), get(d_71516, NM(522), SITE(104898)), made(SHAPE(1106), {Value(1.0)})}; invoke(t167625, NM(411), SITE(104899), t167626, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167627 = S44_71514; ({ const Value t167628[] = {Value(1.2)}; invoke(t167627, NM(1079), SITE(104900), t167628, uint32_t(1)); }); })});
(void)({ const bool t167629 = false; set(d_71516, NM(1141), Value(t167629), SITE(104901)); t167629; });
}
}
(void)({ const Value t167630 = TX(509); set(o_71515, NM(361), t167630, SITE(104902)); t167630; });
(void)({ const Value t167631 = ({ 0.0; undefined; }); set(o_71515, NM(84), t167631, SITE(104903)); t167631; });
(void)(co_await Each{({ const Value t167632 = o_71515; ({ const Value t167633[] = {Value((equal(get(o_71515, NM(123), SITE(104904)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167632, NM(143), SITE(104905), t167633, uint32_t(1)); }); })});
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68607
static Sleeper g11447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71605 = c[0]; 
Value a2_71606 = ({ const Value t168400 = S44_71605; ({ const Value t168401[] = {TX(1122), TX(13)}; invoke(t168400, NM(1138), SITE(105446), t168401, uint32_t(2)); }); }); Value b_71607 = ({ const Value t168402 = S44_71605; ({ const Value t168403[] = {TX(1345), TX(13)}; invoke(t168402, NM(1138), SITE(105447), t168403, uint32_t(2)); }); });
(void)({ const Value t168404 = b_71607; const Value t168406 = get(t168404, NM(7), SITE(105448)); const double t168407 = (num(t168406) - 1.0); set(t168404, NM(7), Value(t168407), SITE(105449)); t168407; });
(void)(co_await Each{({ const Value t168408 = S44_71605; ({ const Value t168409[] = {({ const Value t168410 = a2_71606; ({ const Value t168411[] = {Value((num(get(S44_71605, NM(7), SITE(105450))) - 0.6)), get(S44_71605, NM(522), SITE(105451))}; invoke(t168410, NM(1136), SITE(105452), t168411, uint32_t(2)); }); }), ({ const Value t168412 = b_71607; ({ const Value t168413[] = {add(get(S44_71605, NM(7), SITE(105453)), Value(0.6)), get(S44_71605, NM(522), SITE(105454))}; invoke(t168412, NM(1136), SITE(105455), t168413, uint32_t(2)); }); })}; invoke(t168408, NM(292), SITE(105456), t168409, uint32_t(2)); }); })});
(void)({ const double t168414 = 1.0; set(a2_71606, NM(370), Value(t168414), SITE(105457)); t168414; });
(void)({ const double t168415 = (-1.0); set(b_71607, NM(370), Value(t168415), SITE(105458)); t168415; });
(void)({ const Value t168416 = S44_71605; ({ const Value t168417[] = {TX(1382), Value((-20.0)), a2_71606}; invoke(t168416, NM(1122), SITE(105459), t168417, uint32_t(3)); }); });
{ double i_71608 = 0.0;
for (; (i_71608 < 4.0); (i_71608 = (i_71608 + 1.0))) {
(void)(co_await Each{({ const Value t168419 = S44_71605; ({ const Value t168420[] = {({ const Value t168421 = a2_71606; ({ const Value t168422[] = {(truthy(double(i32(i_71608) & i32(1.0))) ? TX(1382) : TX(1399)), ({ const Value t168423 = S44_71605; ({ const Value t168424[] = {Value(2.0), Value(4.0)}; invoke(t168423, NM(126), SITE(105460), t168424, uint32_t(2)); }); })}; invoke(t168421, NM(1140), SITE(105461), t168422, uint32_t(2)); }); }), ({ const Value t168425 = b_71607; ({ const Value t168426[] = {(truthy(double(i32(i_71608) & i32(1.0))) ? TX(1212) : TX(1382)), ({ const Value t168427 = S44_71605; ({ const Value t168428[] = {Value(2.0), Value(4.0)}; invoke(t168427, NM(126), SITE(105462), t168428, uint32_t(2)); }); })}; invoke(t168425, NM(1140), SITE(105463), t168426, uint32_t(2)); }); })}; invoke(t168419, NM(292), SITE(105464), t168420, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t168429 = S44_71605; ({ const Value t168430[] = {Value(0.6)}; invoke(t168429, NM(124), SITE(105465), t168430, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168431 = S44_71605; ({ const Value t168432[] = {({ const Value t168433 = a2_71606; ({ const Value t168434[] = {TX(1240), Value(2.4)}; invoke(t168433, NM(1140), SITE(105466), t168434, uint32_t(2)); }); }), ({ const Value t168435 = b_71607; ({ const Value t168436[] = {TX(1399), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t168435, NM(1140), SITE(105467), t168436, uint32_t(3)); }); })}; invoke(t168431, NM(292), SITE(105468), t168432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168437 = a2_71606; ({ const Value t168438[] = {Value((num(get(b_71607, NM(7), SITE(105469))) - 0.45)), get(S44_71605, NM(522), SITE(105470))}; invoke(t168437, NM(1136), SITE(105471), t168438, uint32_t(2)); }); })});
(void)({ const double t168439 = (-1.0); set(b_71607, NM(370), Value(t168439), SITE(105472)); t168439; });
(void)(co_await Each{({ const Value t168440 = S44_71605; ({ const Value t168441[] = {({ const Value t168442 = a2_71606; ({ const Value t168443[] = {TX(1572), Value(3.5)}; invoke(t168442, NM(1140), SITE(105473), t168443, uint32_t(2)); }); }), ({ const Value t168444 = b_71607; ({ const Value t168445[] = {TX(1572), Value(3.5)}; invoke(t168444, NM(1140), SITE(105474), t168445, uint32_t(2)); }); })}; invoke(t168440, NM(292), SITE(105475), t168441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168446 = S44_71605; ({ const Value t168447[] = {({ const Value t168448 = a2_71606; ({ const Value t168449[] = {Value(1.0)}; invoke(t168448, NM(143), SITE(105476), t168449, uint32_t(1)); }); }), ({ const Value t168450 = b_71607; ({ const Value t168451[] = {Value(1.0)}; invoke(t168450, NM(143), SITE(105477), t168451, uint32_t(1)); }); })}; invoke(t168446, NM(292), SITE(105478), t168447, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t168452 = S44_71605; ({ const Value t168453[] = {({ const Value t168454 = b_71607; ({ const Value t168455[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t168454, NM(143), SITE(105479), t168455, uint32_t(2)); }); })}; invoke(t168452, NM(453), SITE(105480), t168453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168456 = a2_71606; ({ const Value t168457[] = {TX(1385), Value(2.0)}; invoke(t168456, NM(1140), SITE(105481), t168457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168458 = a2_71606; ({ const Value t168459[] = {TX(1212), Value(3.0)}; invoke(t168458, NM(1140), SITE(105482), t168459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168460 = a2_71606; ({ const Value t168461[] = {Value(1.0), made(SHAPE(271), {Value(1.8)})}; invoke(t168460, NM(143), SITE(105483), t168461, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68895
static Sleeper g11481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71701 = c[0]; 
Value c2_71702 = listed({({ const Value t169013 = S44_71701; ({ const Value t169014[] = {TX(1001), Value((num(get(S44_71701, NM(7), SITE(105877))) - 2.0)), get(S44_71701, NM(522), SITE(105878))}; invoke(t169013, NM(411), SITE(105879), t169014, uint32_t(3)); }); }), ({ const Value t169015 = S44_71701; ({ const Value t169016[] = {TX(1001), add(get(S44_71701, NM(7), SITE(105880)), Value(2.0)), get(S44_71701, NM(522), SITE(105881))}; invoke(t169015, NM(411), SITE(105882), t169016, uint32_t(3)); }); })}); Value a2_71703 = ({ const Value t169017 = S44_71701; ({ const Value t169018[] = {TX(1129), TX(13)}; invoke(t169017, NM(1138), SITE(105883), t169018, uint32_t(2)); }); }); Value b_71704 = ({ const Value t169019 = S44_71701; ({ const Value t169020[] = {TX(1129), TX(13)}; invoke(t169019, NM(1138), SITE(105884), t169020, uint32_t(2)); }); });
(void)({ const Value t169021 = b_71704; const Value t169023 = get(t169021, NM(7), SITE(105885)); const double t169024 = (num(t169023) - 1.0); set(t169021, NM(7), Value(t169024), SITE(105886)); t169024; });
(void)({ const Value t169025 = TX(11936); set(a2_71703, NM(84), t169025, SITE(105887)); t169025; });
(void)(co_await Each{({ const Value t169026 = S44_71701; ({ const Value t169027[] = {({ const Value t169028 = a2_71703; ({ const Value t169029[] = {Value((num(get(S44_71701, NM(7), SITE(105888))) - 0.6)), get(S44_71701, NM(522), SITE(105889))}; invoke(t169028, NM(1136), SITE(105890), t169029, uint32_t(2)); }); }), ({ const Value t169030 = b_71704; ({ const Value t169031[] = {add(get(S44_71701, NM(7), SITE(105891)), Value(0.9)), get(S44_71701, NM(522), SITE(105892))}; invoke(t169030, NM(1136), SITE(105893), t169031, uint32_t(2)); }); })}; invoke(t169026, NM(292), SITE(105894), t169027, uint32_t(2)); }); })});
(void)({ const double t169032 = (-1.0); set(b_71704, NM(370), Value(t169032), SITE(105895)); t169032; });
{ double i_71705 = 0.0;
for (; (i_71705 < 4.0); (i_71705 = (i_71705 + 1.0))) {
{
(void)(co_await Each{({ const Value t169034 = S44_71701; ({ const Value t169035[] = {({ const Value t169036 = a2_71703; ({ const Value t169037[] = {TX(11936), ({ const Value t169038 = S44_71701; ({ const Value t169039[] = {Value(4.0), Value(7.0)}; invoke(t169038, NM(126), SITE(105896), t169039, uint32_t(2)); }); })}; invoke(t169036, NM(1140), SITE(105897), t169037, uint32_t(2)); }); }), ({ const Value t169040 = b_71704; ({ const Value t169041[] = {({ const Value t169042 = S44_71701; ({ const Value t169043[] = {TX(1212), TX(1399), TX(635), TX(928), TX(1124)}; invoke(t169042, NM(1137), SITE(105898), t169043, uint32_t(5)); }); }), ({ const Value t169044 = S44_71701; ({ const Value t169045[] = {Value(4.0), Value(7.0)}; invoke(t169044, NM(126), SITE(105899), t169045, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169040, NM(1140), SITE(105900), t169041, uint32_t(3)); }); })}; invoke(t169034, NM(292), SITE(105901), t169035, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169046 = S44_71701; ({ const Value t169047[] = {Value(0.4)}; invoke(t169046, NM(124), SITE(105902), t169047, uint32_t(1)); }); }))) {
{
(void)({ const Value t169048 = S44_71701; ({ const Value t169049[] = {TX(1183), Value((-20.0)), b_71704}; invoke(t169048, NM(1122), SITE(105903), t169049, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169050 = S44_71701; ({ const Value t169051[] = {({ const Value t169052 = a2_71703; ({ const Value t169053[] = {TX(1182), Value(2.5)}; invoke(t169052, NM(1140), SITE(105904), t169053, uint32_t(2)); }); }), ({ const Value t169054 = b_71704; ({ const Value t169055[] = {TX(1182), Value(2.5)}; invoke(t169054, NM(1140), SITE(105905), t169055, uint32_t(2)); }); })}; invoke(t169050, NM(292), SITE(105906), t169051, uint32_t(2)); }); })});
}
}
(void)({ const Value t169056 = c2_71702; ({ const Value t169057[] = {Value(function(w11482, "", 1, {}, 2))}; invoke(t169056, NM(21), SITE(105907), t169057, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169058 = S44_71701; ({ const Value t169059[] = {({ const Value t169060 = a2_71703; ({ const Value t169061[] = {Value(1.0)}; invoke(t169060, NM(143), SITE(105908), t169061, uint32_t(1)); }); }), ({ const Value t169062 = b_71704; ({ const Value t169063[] = {Value(1.0)}; invoke(t169062, NM(143), SITE(105909), t169063, uint32_t(1)); }); })}; invoke(t169058, NM(292), SITE(105910), t169059, uint32_t(2)); }); })});
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70187
Value w11554(const Call& c) { (void)c;     Value q2_71963 = c[0]; 
return Value(!truthy(get(q2_71963, NM(1082), SITE(106670))));
}
// function 70877
Value w11679(const Call& c) { (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value x_72330 = c.fn->held_()[3]; const Value m3_72332 = c.fn->held_()[4]; const Value d_72335 = c.fn->held_()[5]; const Value y_72331 = c.fn->held_()[6];  const Value t171156 = listOf(c[0]); Value u_72349 = element(t171156, 0.0); Value v_72350 = element(t171156, 1.0); Value i_72351 = c[1]; 
return ({ const Value t171157 = c2_72334; const Value t171158 = element(t171157, (truthy(i_72351) ? TX(257) : TX(258))); ({ const Value t171159[] = {f11675(u_72349, x_72330, m3_72332, d_72335), Value(f11676(v_72350, y_72331, m3_72332))}; call(t171158, t171157, t171159, uint32_t(2)); }); });
}
// biplane 71595
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72960 = c[0]; Value x_72961 = c[1]; Value y_72962 = c[2]; Value m3_72963 = c[3]; Value d_72964 = c[4]; Value o_72965 = c[5]; 
double k_72966 = Jmax(num(m3_72963), 0.8);
(void)({ const Value t172265 = c2_72960; invoke(t172265, NM(35), SITE(108453), nullptr, uint32_t(0)); });
(void)({ const Value t172266 = c2_72960; ({ const Value t172267[] = {x_72961, y_72962}; invoke(t172266, NM(187), SITE(108454), t172267, uint32_t(2)); }); });
(void)({ const Value t172268 = c2_72960; ({ const Value t172269[] = {Value((num(d_72964) * k_72966)), Value(k_72966)}; invoke(t172268, NM(188), SITE(108455), t172269, uint32_t(2)); }); });
(void)({ const Value t172270 = get(o_72965, NM(190), SITE(108456)); set(c2_72960, NM(289), t172270, SITE(108457)); t172270; });
(void)({ const double t172271 = (0.7 / k_72966); set(c2_72960, NM(290), Value(t172271), SITE(108458)); t172271; });
(void)({ const Value t172272 = get(o_72965, NM(190), SITE(108459)); set(c2_72960, NM(27), t172272, SITE(108460)); t172272; });
(void)({ const Value t172273 = c2_72960; invoke(t172273, NM(119), SITE(108461), nullptr, uint32_t(0)); });
(void)({ const Value t172274 = c2_72960; ({ const Value t172275[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2240)}; invoke(t172274, NM(275), SITE(108462), t172275, uint32_t(5)); }); });
(void)({ const Value t172276 = c2_72960; invoke(t172276, NM(204), SITE(108463), nullptr, uint32_t(0)); });
(void)({ const Value t172277 = c2_72960; invoke(t172277, NM(119), SITE(108464), nullptr, uint32_t(0)); });
(void)({ const Value t172278 = c2_72960; ({ const Value t172279[] = {Value(1.9), Value(0.5)}; invoke(t172278, NM(326), SITE(108465), t172279, uint32_t(2)); }); });
(void)({ const Value t172280 = c2_72960; ({ const Value t172281[] = {Value(1.5), Value(1.5)}; invoke(t172280, NM(276), SITE(108466), t172281, uint32_t(2)); }); });
(void)({ const Value t172282 = c2_72960; ({ const Value t172283[] = {Value(1.0), Value(0.5)}; invoke(t172282, NM(276), SITE(108467), t172283, uint32_t(2)); }); });
(void)({ const Value t172284 = c2_72960; invoke(t172284, NM(291), SITE(108468), nullptr, uint32_t(0)); });
(void)({ const Value t172287 = ({ const Value t172285 = o_72965; ({ const Value t172286[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t172285, NM(178), SITE(108469), t172286, uint32_t(1)); }); }); set(c2_72960, NM(27), t172287, SITE(108470)); t172287; });
(void)({ const Value t172288 = c2_72960; invoke(t172288, NM(119), SITE(108471), nullptr, uint32_t(0)); });
(void)({ const Value t172289 = c2_72960; ({ const Value t172290[] = {Value(2.9), Value((-0.5))}; invoke(t172289, NM(326), SITE(108472), t172290, uint32_t(2)); }); });
(void)({ const Value t172291 = c2_72960; ({ const Value t172292[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t172291, NM(327), SITE(108473), t172292, uint32_t(4)); }); });
(void)({ const Value t172293 = c2_72960; ({ const Value t172294[] = {Value(0.5), Value(0.6)}; invoke(t172293, NM(276), SITE(108474), t172294, uint32_t(2)); }); });
(void)({ const Value t172295 = c2_72960; ({ const Value t172296[] = {Value((-3.5)), Value(0.1)}; invoke(t172295, NM(276), SITE(108475), t172296, uint32_t(2)); }); });
(void)({ const Value t172297 = c2_72960; ({ const Value t172298[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t172297, NM(327), SITE(108476), t172298, uint32_t(4)); }); });
(void)({ const Value t172299 = c2_72960; ({ const Value t172300[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t172299, NM(327), SITE(108477), t172300, uint32_t(4)); }); });
(void)({ const Value t172301 = c2_72960; ({ const Value t172302[] = {Value((-0.7)), Value((-0.5))}; invoke(t172301, NM(276), SITE(108478), t172302, uint32_t(2)); }); });
(void)({ const Value t172303 = c2_72960; ({ const Value t172304[] = {Value((-0.4)), Value((-0.35))}; invoke(t172303, NM(276), SITE(108479), t172304, uint32_t(2)); }); });
(void)({ const Value t172305 = c2_72960; ({ const Value t172306[] = {Value(0.1), Value((-0.5))}; invoke(t172305, NM(276), SITE(108480), t172306, uint32_t(2)); }); });
(void)({ const Value t172307 = c2_72960; invoke(t172307, NM(277), SITE(108481), nullptr, uint32_t(0)); });
(void)({ const Value t172308 = c2_72960; invoke(t172308, NM(204), SITE(108482), nullptr, uint32_t(0)); });
(void)({ const Value t172309 = c2_72960; invoke(t172309, NM(291), SITE(108483), nullptr, uint32_t(0)); });
(void)({ const Value t172310 = c2_72960; invoke(t172310, NM(119), SITE(108484), nullptr, uint32_t(0)); });
(void)({ const Value t172311 = c2_72960; ({ const Value t172312[] = {Value(0.9), Value((-1.6))}; invoke(t172311, NM(326), SITE(108485), t172312, uint32_t(2)); }); });
(void)({ const Value t172313 = c2_72960; ({ const Value t172314[] = {Value(0.8), Value(0.5)}; invoke(t172313, NM(276), SITE(108486), t172314, uint32_t(2)); }); });
(void)({ const Value t172315 = c2_72960; ({ const Value t172316[] = {Value(2.0), Value((-1.6))}; invoke(t172315, NM(326), SITE(108487), t172316, uint32_t(2)); }); });
(void)({ const Value t172317 = c2_72960; ({ const Value t172318[] = {Value(1.7), Value(0.5)}; invoke(t172317, NM(276), SITE(108488), t172318, uint32_t(2)); }); });
(void)({ const Value t172319 = c2_72960; ({ const Value t172320[] = {Value(2.0), Value((-1.6))}; invoke(t172319, NM(326), SITE(108489), t172320, uint32_t(2)); }); });
(void)({ const Value t172321 = c2_72960; ({ const Value t172322[] = {Value(0.8), Value(0.5)}; invoke(t172321, NM(276), SITE(108490), t172322, uint32_t(2)); }); });
(void)({ const Value t172323 = c2_72960; invoke(t172323, NM(291), SITE(108491), nullptr, uint32_t(0)); });
(void)({ const Value t172324 = c2_72960; ({ const Value t172325[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t172324, NM(46), SITE(108492), t172325, uint32_t(4)); }); });
(void)({ const Value t172326 = c2_72960; ({ const Value t172327[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t172326, NM(46), SITE(108493), t172327, uint32_t(4)); }); });
(void)({ const Value t172328 = get(o_72965, NM(190), SITE(108494)); set(c2_72960, NM(27), t172328, SITE(108495)); t172328; });
(void)({ const Value t172329 = c2_72960; invoke(t172329, NM(119), SITE(108496), nullptr, uint32_t(0)); });
(void)({ const Value t172330 = c2_72960; ({ const Value t172331[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2240)}; invoke(t172330, NM(275), SITE(108497), t172331, uint32_t(5)); }); });
(void)({ const Value t172332 = c2_72960; invoke(t172332, NM(204), SITE(108498), nullptr, uint32_t(0)); });
(void)({ const double t172333 = 0.5; set(c2_72960, NM(30), Value(t172333), SITE(108499)); t172333; });
(void)({ const Value t172334 = c2_72960; invoke(t172334, NM(119), SITE(108500), nullptr, uint32_t(0)); });
(void)({ const Value t172335 = c2_72960; ({ const Value t172336[] = {Value(3.15), Value((-1.1))}; invoke(t172335, NM(326), SITE(108501), t172336, uint32_t(2)); }); });
(void)({ const Value t172337 = c2_72960; ({ const Value t172338[] = {Value(3.15), Value(1.1)}; invoke(t172337, NM(276), SITE(108502), t172338, uint32_t(2)); }); });
(void)({ const Value t172339 = c2_72960; invoke(t172339, NM(291), SITE(108503), nullptr, uint32_t(0)); });
(void)({ const double t172340 = 1.0; set(c2_72960, NM(30), Value(t172340), SITE(108504)); t172340; });
(void)({ const Value t172341 = c2_72960; invoke(t172341, NM(40), SITE(108505), nullptr, uint32_t(0)); });
return undefined;
}
// caliper 72907
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2437;
}
// mug 72935
Value w11859(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2463;
}
// deck 73599
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73751 = c[0]; Value ph_73752 = c[1]; Value r4_73753 = c[2]; Value p_73754 = c[3]; 
Value a2_73755 = ({ const Value t173636[] = {Value((-0.5)), Value(0.5)}; call(r4_73753, undefined, t173636, uint32_t(2)); }); double ca_73756 = std::cos(num(a2_73755)); double sa_73757 = std::sin(num(a2_73755)); Value s0_73758 = ({ const Value t173637[] = {s2_73751, Value(7.0)}; call(G.hash_268, undefined, t173637, uint32_t(2)); }); Value s1_73759 = ({ const Value t173638[] = {s2_73751, Value(8.0)}; call(G.hash_268, undefined, t173638, uint32_t(2)); }); Value torn_73760 = ({ const Value t173639[] = {Value(0.6), Value(1.25)}; call(r4_73753, undefined, t173639, uint32_t(2)); }); Value gap3_73761 = ({ const Value t173640 = get(p_73754, NM(359), SITE(109019)); !t173640.none() ? t173640 : Value(0.12); });
return Value(function(w11936, "", 3, {Value(ca_73756), Value(sa_73757), s0_73758, s1_73759, ph_73752, torn_73760, p_73754, gap3_73761}, 2));
}
// draw 76303
Value w12085(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74521 = c.fn->held_()[0]; const Value y_74526 = c.fn->held_()[1]; const Value x_74527 = c.fn->held_()[2]; const double m3_74528 = num(c.fn->held_()[3]);   
return ({ const Value t176142 = self; ({ const Value t176143[] = {K2_74521, y_74526, x_74527, Value(m3_74528)}; invoke(t176142, NM(3233), SITE(111259), t176143, uint32_t(4)); }); });
}
// shape12 76835
Value f12130(double a2_74784, double b_74785, double al_74786, Value col_74787, Value c2_74718, double N8_74738, Value hs_74739, double m3_74726, Value K2_74716, Value q2_74717, Value time_74723, Value z_74725, double slim4_74732, double H7_74728, double tip2_74731, Value G23_74727) { 
Value l_74788 = f12126((-1.0), a2_74784, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727); Value r4_74789 = f12126(1.0, b_74785, hs_74739, m3_74726, K2_74716, q2_74717, time_74723, z_74725, slim4_74732, H7_74728, tip2_74731, G23_74727);
(void)({ const Value t177025 = c2_74718; invoke(t177025, NM(119), SITE(111934), nullptr, uint32_t(0)); });
(void)({ const Value t177026 = l_74788; ({ const Value t177027[] = {Value(function(w12131, "", 2, {c2_74718}, 2))}; invoke(t177026, NM(21), SITE(111935), t177027, uint32_t(1)); }); });
{ double i_74792 = N8_74738;
for (; (i_74792 >= 0.0); (i_74792 = (i_74792 - 1.0))) {
(void)({ const Value t177029 = c2_74718; ({ const Value t177030[] = {element(element(r4_74789, i_74792), 0.0), element(element(r4_74789, i_74792), 1.0)}; invoke(t177029, NM(276), SITE(111936), t177030, uint32_t(2)); }); });
} }
(void)({ const Value t177031 = c2_74718; invoke(t177031, NM(277), SITE(111937), nullptr, uint32_t(0)); });
(void)({ const double t177032 = al_74786; set(c2_74718, NM(30), Value(t177032), SITE(111938)); t177032; });
(void)({ const Value t177033 = col_74787; set(c2_74718, NM(27), t177033, SITE(111939)); t177033; });
(void)({ const Value t177034 = c2_74718; invoke(t177034, NM(204), SITE(111940), nullptr, uint32_t(0)); });
return undefined;
}
// boxjack 78289
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value p_75892 = c[0]; Value t178967 = c[1]; if (t178967.undef()) t178967 = Value(0.95); Value h4_75893 = t178967; 
(void)({ const Value t178968 = p_75892; ({ const Value t178969[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178968, NM(239), SITE(113521), t178969, uint32_t(3)); }); });
for (Walk t178970(listed({Value((-1.0)), Value(1.0)})); t178970.next();) { Value d_75894 = t178970.now();
{
(void)({ const Value t178971 = p_75892; ({ const Value t178972[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75894) * 0.3)), Value(0.07)})}), TX(12077), Value(0.045)}; invoke(t178971, NM(496), SITE(113522), t178972, uint32_t(3)); }); });
(void)({ const Value t178973 = p_75892; ({ const Value t178974[] = {Value((num(d_75894) * 0.3)), Value(0.035), Value(0.035), TX(660)}; invoke(t178973, NM(171), SITE(113523), t178974, uint32_t(4)); }); });
}
}
(void)({ const Value t178975 = p_75892; ({ const Value t178976[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12077), Value(1.0), Value(0.01)}; invoke(t178975, NM(61), SITE(113524), t178976, uint32_t(7)); }); });
(void)({ const Value t178977 = p_75892; ({ const Value t178978[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75893) - 0.86))), TX(12082)}; invoke(t178977, NM(61), SITE(113525), t178978, uint32_t(5)); }); });
(void)({ const Value t178979 = p_75892; ({ const Value t178980[] = {Value((-0.19)), Value((num(h4_75893) - 0.06)), Value(0.38), Value(0.045), TX(1842), Value(1.0), Value(0.01)}; invoke(t178979, NM(61), SITE(113526), t178980, uint32_t(7)); }); });
(void)({ const Value t178981 = p_75892; ({ const Value t178982[] = {listed({listed({Value((-0.18)), Value((num(h4_75893) - 0.02))}), listed({Value((-0.2)), add(h4_75893, Value(0.03))})}), TX(1842), Value(0.02)}; invoke(t178981, NM(117), SITE(113527), t178982, uint32_t(3)); }); });
(void)({ const Value t178983 = p_75892; ({ const Value t178984[] = {listed({listed({Value(0.18), Value((num(h4_75893) - 0.02))}), listed({Value(0.2), add(h4_75893, Value(0.03))})}), TX(1842), Value(0.02)}; invoke(t178983, NM(117), SITE(113528), t178984, uint32_t(3)); }); });
(void)({ const Value t178985 = p_75892; ({ const Value t178986[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2428, Value(0.018)}; invoke(t178985, NM(496), SITE(113529), t178986, uint32_t(3)); }); });
return undefined;
}
// function 78843
Value w12319(const Call& c) { (void)c;   const Value hx7_76095 = c.fn->held_()[0]; const Value G23_76091 = c.fn->held_()[1]; const Value hy2_76096 = c.fn->held_()[2]; const Value f3_76099 = c.fn->held_()[3];  Value p2_76100 = c[0]; 
return ({ const Value t179653 = p2_76100; ({ const Value t179654[] = {Value((-num(hx7_76095))), Value((num(get(G23_76091, NM(61), SITE(113891))) - num(hy2_76096))), f3_76099}; invoke(t179653, NM(638), SITE(113892), t179654, uint32_t(3)); }); });
}
// stone 79910
Value w12416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76552 = c[0]; 
const Value t180562 = K2_76552; needObject(t180562); Value L5_76553 = get(t180562, NM(207), SITE(114442)); Value mixc18_76554 = get(t180562, NM(480), SITE(114443));
return ({ const Value t180563[] = {({ const Value t180564[] = {({ const Value t180565 = L5_76553; ({ const Value t180566[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t180565, NM(193), SITE(114444), t180566, uint32_t(1)); }); }), get(L5_76553, NM(104), SITE(114445)), Value((0.15 * num(get(L5_76553, NM(65), SITE(114446)))))}; call(mixc18_76554, undefined, t180564, uint32_t(3)); }), get(L5_76553, NM(506), SITE(114447)), Value(0.3)}; call(mixc18_76554, undefined, t180563, uint32_t(3)); });
}
// function 81719
Value w12502(const Call& c) { (void)c;     Value i_77010 = c[0]; 
return Value(equal(get(i_77010, NM(603), SITE(114998)), TX(599)));
}
// bell3 87208
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77459 = c[0]; Value a2_77460 = c[1]; Value b_77461 = c[2]; Value h4_77462 = c[3]; Value w_77463 = c[4]; Value s2_77464 = c[5]; Value t182288 = c[6]; if (t182288.undef()) t182288 = Value(0.0); Value kind3_77465 = t182288; Value t182289 = c[7]; if (t182289.undef()) t182289 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77466 = t182289; 
(void)({ const Value t182290 = P15_77459; ({ const Value t182291[] = {a2_77460, b_77461, w_77463, h4_77462, q2_77466}; invoke(t182290, NM(488), SITE(115510), t182291, uint32_t(5)); }); });
(void)({ const Value t182292 = P15_77459; ({ const Value t182293[] = {listed({listed({listed({a2_77460, add(b_77461, Value((num(h4_77462) * 0.4)))}), listed({add(a2_77460, w_77463), add(b_77461, Value((num(h4_77462) * 0.4)))})}), listed({listed({a2_77460, add(b_77461, Value((num(h4_77462) * 0.7)))}), listed({add(a2_77460, w_77463), add(b_77461, Value((num(h4_77462) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t182292, NM(210), SITE(115511), t182293, uint32_t(3)); }); });
(void)({ const Value t182294 = P15_77459; ({ const Value t182295[] = {add(a2_77460, Value((num(w_77463) * 0.28))), add(b_77461, Value((num(h4_77462) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77463) * 0.44)), Value((num(h4_77462) * 0.13)), s2_77464, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t182294, NM(495), SITE(115512), t182295, uint32_t(10)); }); });
(void)({ const Value t182296 = P15_77459; ({ const Value t182297[] = {add(a2_77460, Value((num(w_77463) * 0.36))), add(b_77461, Value((num(h4_77462) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77463) * 0.28)), Value((num(h4_77462) * 0.09)), add(s2_77464, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.0)})}; invoke(t182296, NM(495), SITE(115513), t182297, uint32_t(10)); }); });
if (equal(kind3_77465, Value(0.0))) {
(void)({ const Value t182298 = P15_77459; ({ const Value t182299[] = {listed({listed({Value((num(a2_77460) - 0.5)), add(b_77461, h4_77462)}), listed({add(a2_77460, Value((num(w_77463) / 2.0))), ({ Value t182300 = add(b_77461, h4_77462); add(t182300, Value((num(w_77463) * 0.55))); })}), listed({add(add(a2_77460, w_77463), Value(0.5)), add(b_77461, h4_77462)})}), ({ const Value t182301 = P15_77459; ({ const Value t182302[] = {G.TERRA_2717}; invoke(t182301, NM(491), SITE(115514), t182302, uint32_t(1)); }); })}; invoke(t182298, NM(487), SITE(115515), t182299, uint32_t(2)); }); });
} else {
if (equal(kind3_77465, Value(1.0))) {
{
(void)({ const Value t182303 = P15_77459; ({ const Value t182304[] = {add(a2_77460, Value((num(w_77463) * 0.12))), add(b_77461, h4_77462), Value((num(w_77463) * 0.76)), Value((num(w_77463) * 0.5)), q2_77466}; invoke(t182303, NM(488), SITE(115516), t182304, uint32_t(5)); }); });
(void)({ const Value t182305 = P15_77459; ({ const Value t182306[] = {listed({listed({a2_77460, ({ Value t182307 = add(b_77461, h4_77462); add(t182307, Value((num(w_77463) * 0.5))); })}), listed({add(a2_77460, Value((num(w_77463) * 0.1))), ({ Value t182308 = add(b_77461, h4_77462); add(t182308, Value((num(w_77463) * 0.95))); })}), listed({add(a2_77460, Value((num(w_77463) / 2.0))), ({ Value t182309 = add(b_77461, h4_77462); add(t182309, Value((num(w_77463) * 1.3))); })}), listed({add(a2_77460, Value((num(w_77463) * 0.9))), ({ Value t182310 = add(b_77461, h4_77462); add(t182310, Value((num(w_77463) * 0.95))); })}), listed({add(a2_77460, w_77463), ({ Value t182311 = add(b_77461, h4_77462); add(t182311, Value((num(w_77463) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t182305, NM(487), SITE(115517), t182306, uint32_t(2)); }); });
}
} else {
(void)({ const Value t182312 = P15_77459; ({ const Value t182313[] = {listed({listed({Value((num(a2_77460) - 0.3)), add(b_77461, h4_77462)}), listed({add(a2_77460, Value((num(w_77463) / 2.0))), ({ Value t182314 = add(b_77461, h4_77462); add(t182314, Value((num(h4_77462) * 0.55))); })}), listed({add(add(a2_77460, w_77463), Value(0.3)), add(b_77461, h4_77462)})}), ({ const Value t182315 = P15_77459; ({ const Value t182316[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t182315, NM(491), SITE(115518), t182316, uint32_t(1)); }); })}; invoke(t182312, NM(487), SITE(115519), t182313, uint32_t(2)); }); });
}
}
return undefined;
}
// function 88768
Value w12745(const Call& c) { (void)c;   const Value b_78427 = c.fn->held_()[0]; const Value u_78428 = c.fn->held_()[1];  Value q2_78429 = c[0]; Value i_78430 = c[1]; 
return add(q2_78429, Value(((num(element(b_78427, i_78430)) - num(q2_78429)) * num(u_78428))));
}
// function 89135
Value w12780(const Call& c) { (void)c;     Value __78544 = c[0]; Value e_78545 = c[1]; 
return listed({add(Value((-4.0)), e_78545), Value((2.1 - (0.3 * std::sin(((num(e_78545) / 8.0) * M_PI)))))});
}
// cutColor 91697
Value w13008(const Call& c) { (void)c;     Value col_79758 = c[0]; 
Value q2_79759 = ({ const Value t188250 = col_79758; ({ const Value t188251[] = {regex(TX(12603), "g")}; invoke(t188250, NM(309), SITE(119204), t188251, uint32_t(1)); }); });
return ({ const Value t188254 = q2_79759; !truthy(t188254) ? t188254 : Value((({ double t188253 = ({ double t188252 = num(element(q2_79759, 0.0)); (t188252 + num(element(q2_79759, 1.0))); }); (t188253 + num(element(q2_79759, 2.0))); }) > 330.0)); });
}
// function 92470
Value w13084(const Call& c) { (void)c;   const double X_80077 = num(c.fn->held_()[0]); const Value G23_80067 = c.fn->held_()[1];  Value q2_80083 = c[0]; 
return Value((((equal(get(q2_80083, NM(83), SITE(119499)), TX(587)) && less(get(q2_80083, NM(522), SITE(119500)), Value(135.0), 0)) && ({ Value t188802 = add(Value(X_80077), G23_80067); less(t188802, Value((num(get(q2_80083, NM(103), SITE(119501))) - 34.0)), 1); })) && less(Value(X_80077), add(get(q2_80083, NM(103), SITE(119502)), Value(40.0)), 0)));
}
// of4 94193
Value f13204(Value a2_80597) { Globals& G = *now_; 
return ({ const Value t189896[] = {Value(Jround((num(add(a2_80597, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189896, uint32_t(3)); });
}
// loghill 95029
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81075 = c[0]; Value i_81076 = c[1]; Value T6_81077 = c[2]; 
Value P15_81078 = ({ const Value t191326[] = {K2_81075, T6_81077, made(SHAPE(273), {Value((less(({ const Value t191327 = T6_81077; ({ const Value t191328[] = {Value(1.0)}; invoke(t191327, NM(61), SITE(120978), t191328, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191326, uint32_t(3)); }); Value s2_81079 = get(i_81076, NM(516), SITE(120979));
(void)({ const Value t191329 = P15_81078; ({ const Value t191330[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t191331 = K2_81075; ({ const Value t191332[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t191331, NM(512), SITE(120980), t191332, uint32_t(2)); }); })}; invoke(t191329, NM(487), SITE(120981), t191330, uint32_t(2)); }); });
(void)({ const Value t191333 = P15_81078; ({ const Value t191334[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t191333, NM(487), SITE(120982), t191334, uint32_t(3)); }); });
{ double e_81080 = 0.0;
for (; (e_81080 < 13.0); (e_81080 = (e_81080 + 1.0))) {
{
double a2_81081 = ({ double t191337 = ((-26.0) + (e_81080 * 4.4)); (t191337 + (2.0 * num(({ const Value t191336[] = {s2_81079, Value(e_81080)}; call(G.hash_268, undefined, t191336, uint32_t(2)); })))); }); double b_81082 = ((6.4 - (std::fabs(a2_81081) * 0.19)) * num(({ const Value t191338[] = {s2_81079, Value(e_81080), Value(1.0)}; call(G.hash_268, undefined, t191338, uint32_t(3)); }))); double len3_81083 = (2.0 + (5.0 * num(({ const Value t191339[] = {s2_81079, Value(e_81080), Value(2.0)}; call(G.hash_268, undefined, t191339, uint32_t(3)); })))); double t_81084 = (0.7 + (0.5 * num(({ const Value t191340[] = {s2_81079, Value(e_81080), Value(3.0)}; call(G.hash_268, undefined, t191340, uint32_t(3)); })))); double u_81085 = (0.3 * (num(({ const Value t191341[] = {s2_81079, Value(e_81080), Value(4.0)}; call(G.hash_268, undefined, t191341, uint32_t(3)); })) - 0.5));
(void)({ const Value t191342 = P15_81078; ({ const Value t191343[] = {Value(a2_81081), Value((b_81082 + (t_81084 / 2.0))), Value((a2_81081 + len3_81083)), Value(((b_81082 + (t_81084 / 2.0)) + (u_81085 * len3_81083))), Value(t_81084), ({ Value t191344 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t191344, Jmod(e_81080, 3.0)); })}; invoke(t191342, NM(489), SITE(120983), t191343, uint32_t(6)); }); });
(void)({ const Value t191345 = P15_81078; ({ const Value t191346[] = {Value(a2_81081), Value((b_81082 + (t_81084 / 2.0))), Value((t_81084 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t191345, NM(349), SITE(120984), t191346, uint32_t(4)); }); });
(void)({ const Value t191347 = P15_81078; ({ const Value t191348[] = {Value(a2_81081), Value((b_81082 + (t_81084 / 2.0))), Value((t_81084 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t191347, NM(349), SITE(120985), t191348, uint32_t(5)); }); });
}
} }
(void)({ const Value t191349[] = {K2_81075, i_81076, Value((num(get(i_81076, NM(522), SITE(120986))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(299), {TX(1078), Value(1.0)})})})}; call(G.people3_3006, undefined, t191349, uint32_t(4)); });
return undefined;
}
// farmhouse 95128
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81146 = c[0]; Value i_81147 = c[1]; Value T6_81148 = c[2]; 
Value P15_81149 = ({ const Value t191517[] = {K2_81146, T6_81148, made(SHAPE(273), {Value((less(({ const Value t191518 = T6_81148; ({ const Value t191519[] = {Value(1.0)}; invoke(t191518, NM(61), SITE(121093), t191519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191517, uint32_t(3)); }); Value W9_81150 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t191520 = P15_81149; ({ const Value t191521[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_81150, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t191520, NM(494), SITE(121094), t191521, uint32_t(8)); }); });
(void)({ const Value t191522 = P15_81149; ({ const Value t191523[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_81150, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t191522, NM(282), SITE(121095), t191523, uint32_t(8)); }); });
(void)({ const Value t191524 = P15_81149; ({ const Value t191525[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_81147, NM(516), SITE(121096))}; invoke(t191524, NM(495), SITE(121097), t191525, uint32_t(9)); }); });
(void)({ const Value t191526 = P15_81149; ({ const Value t191527[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81147, NM(516), SITE(121098)), Value(1.0))}; invoke(t191526, NM(495), SITE(121099), t191527, uint32_t(9)); }); });
(void)({ const Value t191528 = P15_81149; ({ const Value t191529[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81147, NM(516), SITE(121100)), Value(2.0))}; invoke(t191528, NM(495), SITE(121101), t191529, uint32_t(9)); }); });
(void)({ const Value t191530 = P15_81149; ({ const Value t191531[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t191530, NM(487), SITE(121102), t191531, uint32_t(2)); }); });
(void)({ const Value t191532 = P15_81149; ({ const Value t191533[] = {({ const Value t191534 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t191535[] = {Value(function(w13291, "", 1, {}, 2))}; invoke(t191534, NM(16), SITE(121103), t191535, uint32_t(1)); }); }), W9_81150, Value(1.4)}; invoke(t191532, NM(210), SITE(121104), t191533, uint32_t(3)); }); });
(void)({ const Value t191536 = P15_81149; ({ const Value t191537[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t191536, NM(494), SITE(121105), t191537, uint32_t(8)); }); });
(void)({ const Value t191538 = P15_81149; ({ const Value t191539[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t191538, NM(488), SITE(121106), t191539, uint32_t(5)); }); });
(void)({ const Value t191540 = P15_81149; ({ const Value t191541[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_81150, Value(1.2)}; invoke(t191540, NM(210), SITE(121107), t191541, uint32_t(3)); }); });
(void)({ const Value t191542 = P15_81149; ({ const Value t191543[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t191542, NM(488), SITE(121108), t191543, uint32_t(5)); }); });
Value l_81151 = Value(array());
(void)({ const Value t191544 = P15_81149; ({ const Value t191545[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t191544, NM(210), SITE(121109), t191545, uint32_t(3)); }); });
Value w_81152 = ({ const Value t191546 = K2_81146; ({ const Value t191547[] = {TX(12873), Value((0.6 + (num(({ const Value t191548 = get(get(K2_81146, NM(504), SITE(121110)), NM(541), SITE(121111)); truthy(t191548) ? t191548 : Value(3.0); })) * 0.3)))}; invoke(t191546, NM(610), SITE(121112), t191547, uint32_t(2)); }); });
{ double e_81154 = 0.0;
for (; (e_81154 < 10.0); (e_81154 = (e_81154 + 1.0))) {
(void)({ const Value t191550 = l_81151; ({ const Value t191551[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_81152, Value((({ double t191552 = e_81154; (t191552 * G.TAU7_1029); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_81152, Value((({ double t191553 = e_81154; (t191553 * G.TAU7_1029); }) / 10.0))))))))})})}; invoke(t191550, NM(2), SITE(121113), t191551, uint32_t(1)); }); });
} }
(void)({ const Value t191554 = P15_81149; ({ const Value t191555[] = {l_81151, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t191554, NM(210), SITE(121114), t191555, uint32_t(3)); }); });
(void)({ const Value t191556 = P15_81149; ({ const Value t191557[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t191556, NM(487), SITE(121115), t191557, uint32_t(2)); }); });
for (Walk t191558(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t191558.next();) { const Value t191559 = listOf(t191558.now()); Value a2_81155 = element(t191559, 0.0); Value h4_81156 = element(t191559, 1.0);
(void)({ const Value t191560 = P15_81149; ({ const Value t191561[] = {a2_81155, Value((-0.4)), h4_81156, TX(225), Value(double(i32(num(a2_81155)) & i32(7.0)))}; invoke(t191560, NM(500), SITE(121116), t191561, uint32_t(5)); }); });
}
(void)({ const Value t191562[] = {K2_81146, i_81147, Value((num(get(i_81147, NM(522), SITE(121117))) - 1.0)), listed({listed({Value(4.0), TX(1737), ({ Value t191563 = G.PAINT_3010; element(t191563, Jmod(num(get(i_81147, NM(516), SITE(121118))), 7.0)); })})})}; call(G.cars2_3007, undefined, t191562, uint32_t(4)); });
if (truthy(({ const Value t191564[] = {K2_81146}; call(G.day6_3001, undefined, t191564, uint32_t(1)); }))) {
{
(void)({ const Value t191565 = K2_81146; ({ const Value t191566[] = {TX(969), Value((num(get(i_81147, NM(103), SITE(121119))) - 3.0)), Value((num(get(i_81147, NM(522), SITE(121120))) - 1.0)), made(SHAPE(1957), {Value((-1.0)), TX(12874), Value((num(get(K2_81146, NM(507), SITE(121121))) * 7.0))})}; invoke(t191565, NM(1161), SITE(121122), t191566, uint32_t(4)); }); });
{ double e_81157 = 0.0;
for (; (e_81157 < 5.0); (e_81157 = (e_81157 + 1.0))) {
(void)({ const Value t191568 = P15_81149; ({ const Value t191569[] = {Value((12.6 + (e_81157 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t191570 = (num(get(K2_81146, NM(507), SITE(121123))) * 2.0); (t191570 + e_81157); }))))), Value(0.8), Value(0.9), ({ Value t191571 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t191571, Jmod(e_81157, 3.0)); }), Value(false)}; invoke(t191568, NM(488), SITE(121124), t191569, uint32_t(6)); }); });
} }
(void)({ const Value t191572 = P15_81149; ({ const Value t191573[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_81149, NM(190), SITE(121125)), Value(0.8)}; invoke(t191572, NM(210), SITE(121126), t191573, uint32_t(3)); }); });
}
}
return undefined;
}
// campfire 95456
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81386 = c[0]; Value q2_81387 = c[1]; Value T6_81388 = c[2]; 
Value P15_81389 = f419(K2_81386, T6_81388, undefined); double n3_81390 = (3.0 + double(i32((num(({ const Value t192089 = T6_81388; ({ const Value t192090[] = {Value(1.0)}; invoke(t192089, NM(61), SITE(121513), t192090, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81391 = 0.0;
for (; (e_81391 < 7.0); (e_81391 = (e_81391 + 1.0))) {
(void)({ const Value t192092 = P15_81389; ({ const Value t192093[] = {Value(((-0.75) + (e_81391 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t192092, NM(349), SITE(121514), t192093, uint32_t(5)); }); });
} }
(void)({ const Value t192094[] = {K2_81386, P15_81389, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3038, undefined, t192094, uint32_t(5)); });
{ double e_81392 = 0.0;
for (; (e_81392 < n3_81390); (e_81392 = (e_81392 + 1.0))) {
{
Value d_81393 = ({ Value t192096 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t192096, e_81392); });
(void)({ const Value t192097[] = {K2_81386, q2_81387, d_81393, made(SHAPE(1949), {TX(1323), Value((less(d_81393, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81392) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81392)}; call(G.one7_3026, undefined, t192097, uint32_t(5)); });
}
} }
(void)({ const Value t192098[] = {P15_81389, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t192099 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t192099, Jmod(std::fabs(num(get(q2_81387, NM(532), SITE(121515)))), 3.0)); })}; call(G.tent_3035, undefined, t192098, uint32_t(5)); });
if (less(({ const Value t192100 = T6_81388; ({ const Value t192101[] = {Value(5.0)}; invoke(t192100, NM(61), SITE(121516), t192101, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192102[] = {K2_81386, q2_81387, Value(9.0), TX(1737), Value(5.4), ({ Value t192103 = G.PAINT2_3030; element(t192103, Jmod(std::fabs(num(get(q2_81387, NM(532), SITE(121517)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3031, undefined, t192102, uint32_t(7)); });
}
return undefined;
}
// wash3 96479
Value w13455(const Call& c) { (void)c;     Value K2_82028 = c[0]; Value P15_82029 = c[1]; Value l_82030 = c[2]; Value col_82031 = c[3]; Value t193655 = c[4]; if (t193655.undef()) t193655 = Value(0.5); Value al_82032 = t193655; 
double v_82033 = (num(get(get(K2_82028, NM(207), SITE(122485)), NM(65), SITE(122486))) * num(al_82032));
if ((v_82033 < 0.02)) {
return undefined;
}
Value c2_82034 = get(K2_82028, NM(186), SITE(122487));
double a0_82035 = 1000000000.0; double a1_82036 = (-1000000000.0);
for (Walk t193656(l_82030); t193656.next();) { const Value t193657 = listOf(t193656.now()); Value b_82038 = element(t193657, 1.0);
{
(void)(a0_82035 = Jmin(a0_82035, Jmax(0.0, num(b_82038))));
(void)(a1_82036 = Jmax(a1_82036, num(b_82038)));
}
}
Value g_82037 = ({ const Value t193658 = c2_82034; ({ const Value t193659[] = {Value(0.0), ({ const Value t193660 = P15_82029; ({ const Value t193661[] = {Value(a0_82035)}; invoke(t193660, NM(485), SITE(122488), t193661, uint32_t(1)); }); }), Value(0.0), ({ const Value t193662 = P15_82029; ({ const Value t193663[] = {Value(a1_82036)}; invoke(t193662, NM(485), SITE(122489), t193663, uint32_t(1)); }); })}; invoke(t193658, NM(301), SITE(122490), t193659, uint32_t(4)); }); });
(void)({ const Value t193664 = g_82037; ({ const Value t193665[] = {Value(0.0), ({ const Value t193666 = K2_82028; ({ const Value t193667[] = {col_82031, Value(v_82033)}; invoke(t193666, NM(479), SITE(122491), t193667, uint32_t(2)); }); })}; invoke(t193664, NM(45), SITE(122492), t193665, uint32_t(2)); }); });
(void)({ const Value t193668 = g_82037; ({ const Value t193669[] = {Value(0.5), ({ const Value t193670 = K2_82028; ({ const Value t193671[] = {col_82031, Value((v_82033 * 0.55))}; invoke(t193670, NM(479), SITE(122493), t193671, uint32_t(2)); }); })}; invoke(t193668, NM(45), SITE(122494), t193669, uint32_t(2)); }); });
(void)({ const Value t193672 = g_82037; ({ const Value t193673[] = {Value(1.0), ({ const Value t193674 = K2_82028; ({ const Value t193675[] = {col_82031, Value((v_82033 * 0.22))}; invoke(t193674, NM(479), SITE(122495), t193675, uint32_t(2)); }); })}; invoke(t193672, NM(45), SITE(122496), t193673, uint32_t(2)); }); });
(void)({ const Value t193676 = P15_82029; ({ const Value t193677[] = {l_82030}; invoke(t193676, NM(314), SITE(122497), t193677, uint32_t(1)); }); });
(void)({ const Value t193678 = g_82037; set(c2_82034, NM(27), t193678, SITE(122498)); t193678; });
(void)({ const Value t193679 = c2_82034; invoke(t193679, NM(204), SITE(122499), nullptr, uint32_t(0)); });
return undefined;
}
// function 96898
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value u_82296 = c[0]; 
double a2_82297 = ((num(u_82296) * G.TAU7_1029) + 0.1); double r4_82298 = (truthy(double(i32(Jround((num(u_82296) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_82297) * r4_82298))), Value((17.4 + (std::sin(a2_82297) * r4_82298)))});
}
// rimpoint 96945
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82324 = c[0]; Value i_82325 = c[1]; Value T6_82326 = c[2]; 
Value P15_82327 = ({ const Value t194501[] = {K2_82324, ({ const Value t194502[] = {K2_82324, i_82325, T6_82326}; call(G.atRoad_3044, undefined, t194502, uint32_t(3)); })}; call(G.kit4_3042, undefined, t194501, uint32_t(2)); });
for (Walk t194503(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t194503.next();) { const Value t194504 = listOf(t194503.now()); Value a2_82328 = element(t194504, 0.0); Value h4_82329 = element(t194504, 1.0); Value n3_82330 = element(t194504, 2.0);
(void)({ const Value t194505 = P15_82327; ({ const Value t194506[] = {a2_82328, Value((-0.2)), h4_82329, TX(503), n3_82330}; invoke(t194505, NM(500), SITE(122970), t194506, uint32_t(5)); }); });
}
(void)({ const Value t194507 = P15_82327; ({ const Value t194508[] = {({ Arr* t194509 = array(5); t194509->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t194509->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t194509->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t194509->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t194509, ({ const Value t194510 = global(NM(122), SITE(122971)); ({ const Value t194511[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13494, "", 2, {}, 2))}; invoke(t194510, NM(123), SITE(122972), t194511, uint32_t(2)); }); })); Value{t194509}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_82327, NM(302), SITE(122973))))))}; invoke(t194507, NM(210), SITE(122974), t194508, uint32_t(3)); }); });
(void)({ const Value t194512 = P15_82327; ({ const Value t194513[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t194512, NM(210), SITE(122975), t194513, uint32_t(3)); }); });
(void)({ const Value t194514 = P15_82327; ({ const Value t194515[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t194514, NM(487), SITE(122976), t194515, uint32_t(2)); }); });
(void)({ const Value t194516 = P15_82327; ({ const Value t194517[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194516, NM(487), SITE(122977), t194517, uint32_t(2)); }); });
(void)({ const Value t194518 = P15_82327; ({ const Value t194519[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_82327, NM(190), SITE(122978)), Value(1.2)}; invoke(t194518, NM(210), SITE(122979), t194519, uint32_t(3)); }); });
(void)({ const Value t194520[] = {K2_82324, i_82325, Value((num(get(i_82325, NM(522), SITE(122980))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value((-2.4)), made(SHAPE(1574), {Value(1.0), TX(509)})}), listed({Value(0.6), made(SHAPE(1574), {Value((-1.0)), TX(1416)})}), listed({Value(4.6), made(SHAPE(1574), {Value(1.0), TX(1079)})}), listed({Value(7.4), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3045, undefined, t194520, uint32_t(4)); });
return undefined;
}
// dryDay 97367
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value e_82454 = c[0]; 
return ({ const Value t194840 = ({ const Value t194839[] = {e_82454}; call(G.day9_3062, undefined, t194839, uint32_t(1)); }); !truthy(t194840) ? t194840 : Value(less(get(get(e_82454, NM(504), SITE(123208)), NM(542), SITE(123209)), Value(0.1), 0)); });
}
// function 99077
Value w13740(const Call& c) { (void)c;   const Value T6_83475 = c.fn->held_()[0]; const Value K2_83473 = c.fn->held_()[1]; const Value i_83474 = c.fn->held_()[2];  const Value t196914 = listOf(c[0]); Value k_83481 = element(t196914, 0.0); Value x_83482 = element(t196914, 1.0); Value d_83483 = element(t196914, 2.0); Value j_83484 = c[1]; 
if (less(({ const Value t196915 = T6_83475; ({ const Value t196916[] = {add(Value(20.0), j_83484)}; invoke(t196915, NM(61), SITE(124356), t196916, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196917 = K2_83473; ({ const Value t196918[] = {k_83481, add(get(i_83474, NM(103), SITE(124357)), x_83482), ({ Value t196919 = get(i_83474, NM(522), SITE(124358)); add(t196919, Value((equal(k_83481, TX(1793)) ? 5.0 : (Jmod(num(j_83484), 3.0) * 1.4)))); }), made(SHAPE(2055), {d_83483, Value(((std::sin(({ double t196920 = (num(get(K2_83473, NM(507), SITE(124359))) * 0.16); (t196920 + (num(j_83484) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83473, NM(507), SITE(124360)), j_83484), Value((equal(k_83481, TX(1793)) ? 1.0 : 0.4))})}; invoke(t196917, NM(1161), SITE(124361), t196918, uint32_t(4)); }); });
}
return undefined;
}
// function 100195
Value w13825(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value c2_83967 = c.fn->held_()[1]; const Value i_83962 = c.fn->held_()[2];  Value X_83980 = c[0]; Value z_83981 = c[1]; Value o_83982 = c[2]; 
return f13824(X_83980, z_83981, Value(function(w13826, "", 0, {K2_83961, X_83980, z_83981, o_83982}, 2)), c2_83967, K2_83961, i_83962);
}
// jungle 101241
Value w13974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199938[] = {Value(8.0), ({ const Value t199939[] = {G.jungle_3217}; call(G.mid3_3226, undefined, t199939, uint32_t(1)); })}; call(G.set7_3203, undefined, t199938, uint32_t(2)); });
}
// market 102271
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84893 = c[0]; Value i_84894 = c[1]; Value T6_84895 = c[2]; 
const Value t200758 = T6_84895; needObject(t200758); Value r4_84896 = get(t200758, NM(61), SITE(126714)); Value y_84897 = ({ const Value t200759 = K2_84893; ({ const Value t200760[] = {({ const Value t200761[] = {K2_84893}; call(G.level_3255, undefined, t200761, uint32_t(1)); }), get(i_84894, NM(522), SITE(126715))}; invoke(t200759, NM(524), SITE(126716), t200760, uint32_t(2)); }); }); const Value t200762 = K2_84893; needObject(t200762); Value c2_84898 = get(t200762, NM(186), SITE(126717)); double n3_84899 = 9.0;
{ double j_84900 = 0.0;
for (; (j_84900 < n3_84899); (j_84900 = (j_84900 + 1.0))) {
{
double run9_84901 = ((j_84900 > 6.0) ? (Jmod((Jmod(({ double t200766 = ({ double t200764 = (num(get(K2_84893, NM(507), SITE(126718))) * 1.4); (t200764 * (truthy(double(i32(j_84900) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200766 + (70.0 * num(({ const Value t200765[] = {Value(j_84900)}; call(r4_84896, undefined, t200765, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84902 = ((j_84900 > 6.0) ? run9_84901 : ({ double t200768 = ((j_84900 - 3.0) * 8.4); (t200768 + (3.0 * num(({ const Value t200767[] = {Value(j_84900)}; call(r4_84896, undefined, t200767, uint32_t(1)); })))); })); double z_84903 = ({ Value t200770 = ({ Value t200769 = get(i_84894, NM(522), SITE(126719)); add(t200769, Value((truthy(double(i32(j_84900) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200770) - ((j_84900 > 6.0) ? 14.0 : 0.0)); }); double m3_84904 = ({ Value t200771 = get(K2_84893, NM(116), SITE(126720)); (num(t200771) / num(add(Value(z_84903), get(K2_84893, NM(517), SITE(126721))))); }); Value P15_84905 = ({ const Value t200772[] = {K2_84893, ({ const Value t200773 = K2_84893; ({ const Value t200774[] = {add(get(i_84894, NM(103), SITE(126722)), Value(a2_84902)), Value(z_84903)}; invoke(t200773, NM(523), SITE(126723), t200774, uint32_t(2)); }); }), ({ Value t200779 = ({ const Value t200775 = K2_84893; ({ const Value t200776[] = {({ const Value t200777[] = {K2_84893}; call(G.level_3255, undefined, t200777, uint32_t(1)); }), Value(z_84903)}; invoke(t200775, NM(524), SITE(126724), t200776, uint32_t(2)); }); }); add(t200779, Value(((0.7 * std::sin(({ double t200778 = (num(get(K2_84893, NM(507), SITE(126725))) * 0.9); (t200778 + j_84900); }))) * 0.5))); }), Value(m3_84904), get(T6_84895, NM(49), SITE(126726)), Value((less(({ const Value t200780[] = {Value((20.0 + j_84900))}; call(r4_84896, undefined, t200780, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t200772, uint32_t(6)); }); bool big4_84906 = (less(({ const Value t200781[] = {Value((30.0 + j_84900))}; call(r4_84896, undefined, t200781, uint32_t(1)); }), Value(0.42), 0) && (j_84900 < 7.0));
(void)({ const double t200782 = 0.9; set(c2_84898, NM(290), Value(t200782), SITE(126727)); t200782; });
(void)({ const Value t200783[] = {K2_84893, ({ const Value t200784 = P15_84905; ({ const Value t200785[] = {Value(0.0)}; invoke(t200784, NM(481), SITE(126728), t200785, uint32_t(1)); }); }), ({ const Value t200786 = P15_84905; ({ const Value t200787[] = {Value(0.0)}; invoke(t200786, NM(485), SITE(126729), t200787, uint32_t(1)); }); }), Value(((big4_84906 ? 11.0 : 6.0) * m3_84904)), Value((0.5 * m3_84904))}; call(G.mirrorOf_3253, undefined, t200783, uint32_t(5)); });
if (big4_84906) {
{
(void)({ const Value t200788 = P15_84905; ({ const Value t200789[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200790 = T6_84895; ({ const Value t200791[] = {({ Value t200793 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200793, double(i32((num(({ const Value t200792[] = {Value((40.0 + j_84900))}; call(r4_84896, undefined, t200792, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200790, NM(484), SITE(126730), t200791, uint32_t(1)); }); })}; invoke(t200788, NM(722), SITE(126731), t200789, uint32_t(2)); }); });
(void)({ const Value t200794 = P15_84905; ({ const Value t200795[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200796 = T6_84895; ({ const Value t200797[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200796, NM(484), SITE(126732), t200797, uint32_t(1)); }); })}; invoke(t200794, NM(488), SITE(126733), t200795, uint32_t(5)); }); });
(void)({ const Value t200798 = P15_84905; ({ const Value t200799[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200800 = T6_84895; ({ const Value t200801[] = {({ Value t200803 = G.TIN3_3242; element(t200803, double(i32((num(({ const Value t200802[] = {Value((50.0 + j_84900))}; call(r4_84896, undefined, t200802, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200800, NM(484), SITE(126734), t200801, uint32_t(1)); }); })}; invoke(t200798, NM(487), SITE(126735), t200799, uint32_t(2)); }); });
(void)({ const Value t200804 = P15_84905; ({ const Value t200805[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200806[] = {K2_84893, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t200806, uint32_t(3)); })}; invoke(t200804, NM(488), SITE(126736), t200805, uint32_t(5)); }); });
(void)({ const Value t200807 = P15_84905; ({ const Value t200808[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200809 = T6_84895; ({ const Value t200810[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200809, NM(484), SITE(126737), t200810, uint32_t(1)); }); }), Value(1.0)}; invoke(t200807, NM(210), SITE(126738), t200808, uint32_t(3)); }); });
{ double e_84907 = 0.0;
for (; (e_84907 < 3.0); (e_84907 = (e_84907 + 1.0))) {
(void)({ const Value t200812 = P15_84905; ({ const Value t200813[] = {Value((3.6 + ((e_84907 - 1.0) * 0.5))), Value((6.4 - (e_84907 * 0.7))), Value(0.42), ({ const Value t200814 = T6_84895; ({ const Value t200815[] = {({ Value t200817 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200817, Jmod(({ double t200816 = j_84900; (t200816 + e_84907); }), 3.0)); })}; invoke(t200814, NM(484), SITE(126739), t200815, uint32_t(1)); }); })}; invoke(t200812, NM(349), SITE(126740), t200813, uint32_t(4)); }); });
} }
if (less(get(T6_84895, NM(302), SITE(126741)), Value(1.4), 1)) {
{
(void)({ const Value t200818 = P15_84905; ({ const Value t200819[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200820 = K2_84893; ({ const Value t200821[] = {G.WHITE14_3186, Value(0.7)}; invoke(t200820, NM(479), SITE(126742), t200821, uint32_t(2)); }); })}; invoke(t200818, NM(722), SITE(126743), t200819, uint32_t(3)); }); });
(void)({ const Value t200824 = ({ const Value t200822 = T6_84895; ({ const Value t200823[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200822, NM(484), SITE(126744), t200823, uint32_t(1)); }); }); set(c2_84898, NM(27), t200824, SITE(126745)); t200824; });
(void)({ const Value t200825 = P15_84905; ({ const Value t200826[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84898, NM(27), SITE(126746))}; invoke(t200825, NM(349), SITE(126747), t200826, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200827[] = {K2_84893, P15_84905, Value(0.0), Value(6.4), ({ const Value t200828 = T6_84895; ({ const Value t200829[] = {({ Value t200831 = G.TEAK_3243; element(t200831, double(i32((num(({ const Value t200830[] = {Value((40.0 + j_84900))}; call(r4_84896, undefined, t200830, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200828, NM(484), SITE(126748), t200829, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t200827, uint32_t(5)); });
}
if ((m3_84904 > 1.8)) {
{
{ double e_84910 = 0.0;
for (; (e_84910 < 6.0); (e_84910 = (e_84910 + 1.0))) {
(void)({ const Value t200833 = P15_84905; ({ const Value t200834[] = {Value(((big4_84906 ? 1.3 : (-1.6)) + (e_84910 * 0.42))), Value(((big4_84906 ? 1.35 : 0.62) + (double(i32(e_84910) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200835 = T6_84895; ({ const Value t200836[] = {({ Value t200838 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200838, Jmod(({ double t200837 = j_84900; (t200837 + double(i32(e_84910) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200835, NM(484), SITE(126749), t200836, uint32_t(1)); }); }), Value(false)}; invoke(t200833, NM(349), SITE(126750), t200834, uint32_t(5)); }); });
} }
Value px3_84908 = ({ const Value t200839 = P15_84905; ({ const Value t200840[] = {Value((big4_84906 ? 2.2 : 1.7))}; invoke(t200839, NM(481), SITE(126751), t200840, uint32_t(1)); }); }); Value Q6_84909 = ({ const Value t200841[] = {K2_84893, px3_84908, ({ const Value t200842 = P15_84905; ({ const Value t200843[] = {Value((big4_84906 ? 1.2 : 0.5))}; invoke(t200842, NM(485), SITE(126752), t200843, uint32_t(1)); }); }), Value(m3_84904), get(T6_84895, NM(49), SITE(126753)), get(P15_84905, NM(370), SITE(126754))}; call(G.pen5_3196, undefined, t200841, uint32_t(6)); });
(void)({ const Value t200844 = Q6_84909; ({ const Value t200845[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200846 = T6_84895; ({ const Value t200847[] = {({ Value t200848 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200848, Jmod(j_84900, 3.0)); })}; invoke(t200846, NM(484), SITE(126755), t200847, uint32_t(1)); }); })}; invoke(t200844, NM(487), SITE(126756), t200845, uint32_t(2)); }); });
(void)({ const Value t200849 = Q6_84909; ({ const Value t200850[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200851 = T6_84895; ({ const Value t200852[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200851, NM(484), SITE(126757), t200852, uint32_t(1)); }); })}; invoke(t200849, NM(349), SITE(126758), t200850, uint32_t(4)); }); });
(void)({ const Value t200853[] = {K2_84893, px3_84908, ({ const Value t200854 = P15_84905; ({ const Value t200855[] = {Value((big4_84906 ? 1.2 : 0.5))}; invoke(t200854, NM(485), SITE(126759), t200855, uint32_t(1)); }); }), Value(m3_84904), Value(1.1), Value(0.3), Value(z_84903)}; call(G.cone4_3245, undefined, t200853, uint32_t(7)); });
if (!big4_84906) {
(void)({ const Value t200856 = P15_84905; ({ const Value t200857[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200858 = (num(get(K2_84893, NM(507), SITE(126760))) * 2.0); (t200858 + j_84900); })))))})})}), get(T6_84895, NM(49), SITE(126761)), Value(1.0)}; invoke(t200856, NM(210), SITE(126762), t200857, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84893, NM(207), SITE(126763)), NM(65), SITE(126764)), Value(0.01), 1)) {
(void)({ const Value t200859[] = {K2_84893, P15_84905, listed({listed({Value((big4_84906 ? 1.2 : (-2.4))), Value((big4_84906 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84900, 3.0)) ? G.KEROSENE_3241 : get(G.NEON3_3191, NM(97), SITE(126765))), Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t200859, uint32_t(6)); });
}
}
} }
(void)({ y_84897; undefined; });
return undefined;
}
// boma 106127
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86885 = c[0]; Value i_86886 = c[1]; Value T6_86887 = c[2]; 
const Value t206519 = T6_86887; needObject(t206519); Value r4_86888 = get(t206519, NM(61), SITE(130339)); Value P15_86889 = ({ const Value t206520[] = {K2_86885, T6_86887}; call(G.P02_3312, undefined, t206520, uint32_t(2)); }); Value mud_86890 = ({ const Value t206521 = T6_86887; ({ const Value t206522[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t206521, NM(484), SITE(130340), t206522, uint32_t(1)); }); });
{ double e_86893 = 0.0;
for (; (e_86893 < 5.0); (e_86893 = (e_86893 + 1.0))) {
{
double a2_86894 = ({ double t206525 = ((-24.0) + (e_86893 * 11.0)); (t206525 + (2.0 * num(({ const Value t206524[] = {Value(e_86893)}; call(r4_86888, undefined, t206524, uint32_t(1)); })))); });
(void)({ const Value t206526 = P15_86889; ({ const Value t206527[] = {listed({listed({Value(a2_86894), Value(0.0)}), listed({Value(a2_86894), Value(1.2), Value((a2_86894 + 0.8)), Value(1.5)}), listed({Value((a2_86894 + 3.0)), Value(1.9), Value((a2_86894 + 5.6)), Value(1.5)}), listed({Value((a2_86894 + 6.4)), Value(1.2), Value((a2_86894 + 6.4)), Value(0.0)})}), mud_86890}; invoke(t206526, NM(722), SITE(130341), t206527, uint32_t(2)); }); });
(void)({ const Value t206528 = P15_86889; ({ const Value t206529[] = {listed({listed({Value((a2_86894 + 2.4)), Value(0.0)}), listed({Value((a2_86894 + 2.4)), Value(1.1)}), listed({Value((a2_86894 + 3.2)), Value(1.1)}), listed({Value((a2_86894 + 3.2)), Value(0.0)})}), ({ const Value t206530[] = {K2_86885, Value(0.6)}; call(G.shade8_3314, undefined, t206530, uint32_t(2)); })}; invoke(t206528, NM(487), SITE(130342), t206529, uint32_t(2)); }); });
if (less(get(T6_86887, NM(302), SITE(130343)), Value(3.0), 1)) {
(void)({ const Value t206531 = P15_86889; ({ const Value t206532[] = {listed({listed({listed({Value((a2_86894 + 0.4)), Value(0.7)}), listed({Value((a2_86894 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86894 + 1.0)), Value(1.2)}), listed({Value((a2_86894 + 5.6)), Value(1.2)})})}), ({ const Value t206533[] = {K2_86885, Value(0.12)}; call(G.shade8_3314, undefined, t206533, uint32_t(2)); }), Value(0.7)}; invoke(t206531, NM(210), SITE(130344), t206532, uint32_t(3)); }); });
}
}
} }
Value d_86891 = ({ const Value t206534[] = {K2_86885, get(i_86886, NM(516), SITE(130345))}; call(G.day10_3102, undefined, t206534, uint32_t(2)); }); Value l_86892 = Value(array());
{ double e_86895 = 0.0;
for (; (e_86895 < 5.0); (e_86895 = (e_86895 + 1.0))) {
(void)({ const Value t206536 = K2_86885; ({ const Value t206537[] = {((e_86895 == 3.0) ? TX(1145) : TX(1613)), Value(({ double t206538 = (num(get(i_86886, NM(103), SITE(130346))) - 14.0); (t206538 + (e_86895 * 6.4)); })), Value((num(get(i_86886, NM(522), SITE(130347))) - 1.0)), made(SHAPE(2099), {Value((truthy(double(i32(e_86895) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86895) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t206539 = get(K2_86885, NM(507), SITE(130348)); add(t206539, Value(e_86895)); }), TX(12520), Value(double(i32(e_86895) & i32(3.0)))})}; invoke(t206536, NM(1161), SITE(130349), t206537, uint32_t(4)); }); });
} }
{ double e_86896 = 0.0;
for (; (e_86896 < 40.0); (e_86896 = (e_86896 + 1.0))) {
{
double a2_86897 = ((-31.0) + (e_86896 * 1.6));
(void)({ const Value t206541 = l_86892; ({ const Value t206542[] = {listed({listed({Value(a2_86897), Value(0.0)}), listed({Value((a2_86897 + (1.3 * (num(({ const Value t206543[] = {get(i_86886, NM(516), SITE(130350)), Value(e_86896)}; call(G.hash_268, undefined, t206543, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t206544[] = {Value(e_86896), get(i_86886, NM(516), SITE(130351))}; call(G.hash_268, undefined, t206544, uint32_t(2)); })))))})}), listed({listed({Value((a2_86897 + 0.6)), Value(0.0)}), listed({Value((a2_86897 - 0.5)), Value(0.9)})})}; invoke(t206541, NM(2), SITE(130352), t206542, uint32_t(2)); }); });
}
} }
(void)({ const Value t206545 = P15_86889; ({ const Value t206546[] = {l_86892, ({ const Value t206547 = T6_86887; ({ const Value t206548[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t206547, NM(484), SITE(130353), t206548, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86887, NM(302), SITE(130354))))))}; invoke(t206545, NM(210), SITE(130355), t206546, uint32_t(3)); }); });
(void)({ const Value t206549[] = {K2_86885, d_86891, Value(function(w14281, "", 0, {K2_86885, i_86886}, 2))}; call(G.show_3104, undefined, t206549, uint32_t(3)); });
if (less(get(get(K2_86885, NM(207), SITE(130356)), NM(65), SITE(130357)), Value(0.01), 1)) {
(void)({ const Value t206550[] = {K2_86885, Value((1.0 - num(d_86891))), Value(function(w14282, "", 0, {K2_86885, P15_86889}, 2))}; call(G.show_3104, undefined, t206550, uint32_t(3)); });
}
return undefined;
}
// fish 108241
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87630 = c[0]; 
const Value t208436 = S44_87630; needObject(t208436); Value P15_87631 = get(t208436, NM(887), SITE(131458)); Value mat5_87632 = get(t208436, NM(484), SITE(131459)); Value K2_87633 = get(t208436, NM(1204), SITE(131460));
if (less(({ const Value t208437 = S44_87630; ({ const Value t208438[] = {Value(1.0)}; invoke(t208437, NM(61), SITE(131461), t208438, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t208439[] = {S44_87630, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7711, undefined, t208439, uint32_t(5)); });
}
(void)({ const Value t208440 = S44_87630; ({ const Value t208441[] = {Value(function(w14438, "", 0, {P15_87631, mat5_87632, S44_87630, K2_87633}, 2))}; invoke(t208440, NM(233), SITE(131462), t208441, uint32_t(1)); }); });
(void)({ const Value t208442[] = {S44_87630, Value(0.1)}; call(G.seller2_3380, undefined, t208442, uint32_t(2)); });
(void)({ const Value t208443[] = {S44_87630, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3381, undefined, t208443, uint32_t(2)); });
(void)({ const Value t208444 = S44_87630; ({ const Value t208445[] = {Value(0.0), Value(1.85)}; invoke(t208444, NM(1672), SITE(131463), t208445, uint32_t(2)); }); });
return undefined;
}
// lorry 108368
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87687 = c[0]; 
const Value t208662 = S44_87687; needObject(t208662); Value K2_87688 = get(t208662, NM(1204), SITE(131587)); Value P15_87689 = get(t208662, NM(887), SITE(131588));
(void)({ const Value t208663 = K2_87688; ({ const Value t208664[] = {made(SHAPE(521), {TX(1737), get(S44_87687, NM(481), SITE(131589)), Value((less(({ const Value t208665 = S44_87687; ({ const Value t208666[] = {Value(4.0)}; invoke(t208665, NM(61), SITE(131590), t208666, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t208667 = listed({TX(13121), TX(13217), TX(13132)}); element(t208667, Jmod(num(get(S44_87687, NM(532), SITE(131591))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87687, NM(522), SITE(131592)), get(get(K2_87688, NM(515), SITE(131593)), NM(42), SITE(131594))}; invoke(t208663, NM(1604), SITE(131595), t208664, uint32_t(3)); }); });
double d_87690 = (less(({ const Value t208668 = S44_87687; ({ const Value t208669[] = {Value(4.0)}; invoke(t208668, NM(61), SITE(131596), t208669, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t208670 = S44_87687; ({ const Value t208671[] = {Value(function(w14457, "", 0, {S44_87687, Value(d_87690)}, 2))}; invoke(t208670, NM(233), SITE(131597), t208671, uint32_t(1)); }); });
(void)({ const Value t208672[] = {S44_87687, listed({Value((d_87690 * 1.6))})}; call(G.buyers2_3381, undefined, t208672, uint32_t(2)); });
(void)({ P15_87689; undefined; });
return undefined;
}
// cruiser 110150
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88191 = c[0]; Value i_88192 = c[1]; Value T6_88193 = c[2]; 
const Value t209642 = T6_88193; needObject(t209642); Value r4_88194 = get(t209642, NM(61), SITE(132113)); const Value t209646 = listOf(({ const Value t209643[] = {({ Value t209645 = get(K2_88191, NM(507), SITE(132114)); add(t209645, Value((num(({ const Value t209644[] = {Value(2.0)}; call(r4_88194, undefined, t209644, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2994, undefined, t209643, uint32_t(4)); })); Value u_88195 = element(t209646, 0.0); Value off3_88196 = element(t209646, 1.0); Value h4_88197 = element(t209646, 2.0); Value z_88198 = add(get(i_88192, NM(522), SITE(132115)), off3_88196); double m3_88199 = Jmax(({ Value t209647 = get(K2_88191, NM(116), SITE(132116)); (num(t209647) / num(add(z_88198, get(K2_88191, NM(517), SITE(132117))))); }), 0.05); Value P15_88200 = ({ const Value t209648[] = {K2_88191, ({ const Value t209649 = K2_88191; ({ const Value t209650[] = {add(get(i_88192, NM(103), SITE(132118)), u_88195), z_88198}; invoke(t209649, NM(523), SITE(132119), t209650, uint32_t(2)); }); }), add(({ const Value t209651 = K2_88191; ({ const Value t209652[] = {Value(0.0), z_88198}; invoke(t209651, NM(524), SITE(132120), t209652, uint32_t(2)); }); }), Value(0.5)), Value((m3_88199 * 1.25)), get(T6_88193, NM(49), SITE(132121)), ({ const Value t209653[] = {h4_88197, Value(0.14)}; call(G.broad_2996, undefined, t209653, uint32_t(2)); })}; call(G.pen5_3196, undefined, t209648, uint32_t(6)); }); const Value t209654 = K2_88191; needObject(t209654); Value c2_88201 = get(t209654, NM(186), SITE(132122)); Value q2_88202 = ({ const Value t209655 = T6_88193; ({ const Value t209656[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t209655, NM(484), SITE(132123), t209656, uint32_t(1)); }); });
if ((({ double t209662 = ({ Value t209661 = ({ const Value t209657 = P15_88200; ({ const Value t209658[] = {Value(170.0)}; invoke(t209657, NM(481), SITE(132124), t209658, uint32_t(1)); }); }); Jmax(num(t209661), num(({ const Value t209659 = P15_88200; ({ const Value t209660[] = {Value((-170.0))}; invoke(t209659, NM(481), SITE(132125), t209660, uint32_t(1)); }); }))); }); less(Value(t209662), get(get(K2_88191, NM(488), SITE(132126)), NM(7), SITE(132127)), 0); }) || ({ double t209668 = ({ Value t209667 = ({ const Value t209663 = P15_88200; ({ const Value t209664[] = {Value(170.0)}; invoke(t209663, NM(481), SITE(132128), t209664, uint32_t(1)); }); }); Jmin(num(t209667), num(({ const Value t209665 = P15_88200; ({ const Value t209666[] = {Value((-170.0))}; invoke(t209665, NM(481), SITE(132129), t209666, uint32_t(1)); }); }))); }); less(Value(t209668), get(K2_88191, NM(526), SITE(132130)), 1); }))) {
return undefined;
}
(void)({ const double t209669 = 0.8; set(c2_88201, NM(290), Value(t209669), SITE(132131)); t209669; });
(void)({ const Value t209670 = P15_88200; ({ const Value t209671[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_88202}; invoke(t209670, NM(722), SITE(132132), t209671, uint32_t(2)); }); });
(void)({ const Value t209672 = P15_88200; ({ const Value t209673[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_88202}; invoke(t209672, NM(487), SITE(132133), t209673, uint32_t(2)); }); });
(void)({ const Value t209674 = P15_88200; ({ const Value t209675[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_88202}; invoke(t209674, NM(488), SITE(132134), t209675, uint32_t(5)); }); });
(void)({ const Value t209676 = P15_88200; ({ const Value t209677[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t209678 = T6_88193; ({ const Value t209679[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t209678, NM(484), SITE(132135), t209679, uint32_t(1)); }); })}; invoke(t209676, NM(487), SITE(132136), t209677, uint32_t(2)); }); });
(void)({ const Value t209680 = P15_88200; ({ const Value t209681[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_88202}; invoke(t209680, NM(488), SITE(132137), t209681, uint32_t(5)); }); });
(void)({ const Value t209682 = P15_88200; ({ const Value t209683[] = {({ const Value t209684 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t209685[] = {Value(function(w14599, "", 1, {}, 2))}; invoke(t209684, NM(16), SITE(132138), t209685, uint32_t(1)); }); }), ({ const Value t209686 = K2_88191; ({ const Value t209687[] = {get(K2_88191, NM(49), SITE(132139)), Value(0.45)}; invoke(t209686, NM(479), SITE(132140), t209687, uint32_t(2)); }); }), Value(0.7)}; invoke(t209682, NM(210), SITE(132141), t209683, uint32_t(3)); }); });
(void)({ const Value t209688 = P15_88200; ({ const Value t209689[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t209690 = T6_88193; ({ const Value t209691[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t209690, NM(484), SITE(132142), t209691, uint32_t(1)); }); }), Value(false)}; invoke(t209688, NM(488), SITE(132143), t209689, uint32_t(6)); }); });
if (less(get(get(K2_88191, NM(207), SITE(132144)), NM(65), SITE(132145)), Value(0.01), 1)) {
{ double y_88204 = 0.0;
for (; (y_88204 < 6.0); (y_88204 = (y_88204 + 1.0))) {
{ double x_88205 = 0.0;
for (; (x_88205 < 34.0); (x_88205 = (x_88205 + 1.0))) {
{
double on14_88206 = ({ Value t209698 = ({ const Value t209694 = get(K2_88191, NM(207), SITE(132146)); ({ const Value t209695[] = {({ const Value t209696[] = {get(i_88192, NM(516), SITE(132147)), Value(x_88205), Value(y_88204)}; call(G.hash_268, undefined, t209696, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t209694, NM(220), SITE(132148), t209695, uint32_t(4)); }); }); (num(t209698) * (less(({ const Value t209697[] = {Value(x_88205), Value(y_88204), get(i_88192, NM(516), SITE(132149))}; call(G.hash_268, undefined, t209697, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_88206 > 0.02)) {
{
(void)({ const Value t209701 = ({ const Value t209699 = K2_88191; ({ const Value t209700[] = {G.WARM18_3433, Value((0.9 * on14_88206))}; invoke(t209699, NM(479), SITE(132150), t209700, uint32_t(2)); }); }); set(c2_88201, NM(27), t209701, SITE(132151)); t209701; });
(void)({ const Value t209702 = c2_88201; ({ const Value t209703[] = {({ const Value t209704 = P15_88200; ({ const Value t209705[] = {Value(((-136.0) + (x_88205 * 6.6)))}; invoke(t209704, NM(481), SITE(132152), t209705, uint32_t(1)); }); }), ({ const Value t209706 = P15_88200; ({ const Value t209707[] = {Value((17.0 + (y_88204 * 4.6)))}; invoke(t209706, NM(485), SITE(132153), t209707, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t209702, NM(46), SITE(132154), t209703, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_88191, NM(207), SITE(132155)), NM(65), SITE(132156)), Value(0.2), 1)) {
(void)({ const Value t209708[] = {K2_88191, ({ const Value t209709 = P15_88200; ({ const Value t209710[] = {Value(0.0)}; invoke(t209709, NM(481), SITE(132157), t209710, uint32_t(1)); }); }), ({ const Value t209711 = P15_88200; ({ const Value t209712[] = {Value(24.0)}; invoke(t209711, NM(485), SITE(132158), t209712, uint32_t(1)); }); }), Value((150.0 * m3_88199)), G.WARM18_3433, Value((0.22 * num(get(get(K2_88191, NM(207), SITE(132159)), NM(65), SITE(132160)))))}; call(G.glow3_3197, undefined, t209708, uint32_t(6)); });
}
(void)({ const double t209713 = 1.0; set(c2_88201, NM(30), Value(t209713), SITE(132161)); t209713; });
return undefined;
}
// blimp 110586
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88519 = c[0]; Value i_88520 = c[1]; Value T6_88521 = c[2]; 
const Value t210757 = K2_88519; needObject(t210757); Value c2_88522 = get(t210757, NM(186), SITE(132761)); Value css12_88523 = get(t210757, NM(479), SITE(132762)); Value L5_88524 = get(t210757, NM(207), SITE(132763)); Value time_88525 = get(t210757, NM(507), SITE(132764)); Value z_88526 = get(i_88520, NM(522), SITE(132765)); const Value t210761 = listOf(({ const Value t210758[] = {add(time_88525, Value((num(({ const Value t210759 = T6_88521; ({ const Value t210760[] = {Value(2.0)}; invoke(t210759, NM(61), SITE(132766), t210760, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2994, undefined, t210758, uint32_t(4)); })); Value u_88527 = element(t210761, 0.0); Value off3_88528 = element(t210761, 1.0); Value h4_88529 = element(t210761, 2.0); double dir_88530 = (less(h4_88529, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88531 = ({ Value t210763 = get(K2_88519, NM(116), SITE(132767)); (num(t210763) / num(({ Value t210762 = add(z_88526, off3_88528); add(t210762, get(K2_88519, NM(517), SITE(132768))); }))); }); Value x_88532 = ({ const Value t210764 = K2_88519; ({ const Value t210765[] = {add(get(i_88520, NM(103), SITE(132769)), u_88527), add(z_88526, off3_88528)}; invoke(t210764, NM(523), SITE(132770), t210765, uint32_t(2)); }); }); double calm2_88533 = (1.0 - num(({ const Value t210766[] = {get(get(K2_88519, NM(504), SITE(132771)), NM(541), SITE(132772)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210766, uint32_t(3)); }))); double y_88534 = ({ Value t210772 = add(get(get(K2_88519, NM(488), SITE(132773)), NM(8), SITE(132774)), Value(104.0)); Jmax(num(t210772), ({ Value t210771 = ({ const Value t210767 = K2_88519; ({ const Value t210768[] = {add(({ const Value t210769 = get(K2_88519, NM(515), SITE(132775)); ({ const Value t210770[] = {get(i_88520, NM(103), SITE(132776))}; invoke(t210769, NM(42), SITE(132777), t210770, uint32_t(1)); }); }), Value(10.0)), z_88526}; invoke(t210767, NM(524), SITE(132778), t210768, uint32_t(2)); }); }); (num(t210771) - ((0.062 * num(z_88526)) * m3_88531)); })); }); Value P15_88535 = ({ const Value t210773[] = {K2_88519, Value(0.0), Value(0.0), Value(Jmax((m3_88531 * 1.5), 1.0)), get(T6_88521, NM(49), SITE(132779)), Value(dir_88530)}; call(G.pen5_3196, undefined, t210773, uint32_t(6)); });
if (((less(x_88532, Value(({ Value t210774 = get(get(K2_88519, NM(488), SITE(132780)), NM(7), SITE(132781)); (num(t210774) - (40.0 * num(get(P15_88535, NM(302), SITE(132782))))); })), 0) || less(x_88532, ({ Value t210775 = get(K2_88519, NM(526), SITE(132783)); add(t210775, Value((40.0 * num(get(P15_88535, NM(302), SITE(132784)))))); }), 1)) || (calm2_88533 < 0.02))) {
return undefined;
}
(void)({ const Value t210776 = c2_88522; invoke(t210776, NM(35), SITE(132785), nullptr, uint32_t(0)); });
(void)({ const Value t210777 = c2_88522; ({ const Value t210778[] = {x_88532, Value((y_88534 + (2.0 * std::sin((num(time_88525) * 0.3)))))}; invoke(t210777, NM(187), SITE(132786), t210778, uint32_t(2)); }); });
(void)({ const Value t210779 = c2_88522; ({ const Value t210780[] = {Value(Jmax(0.3, std::fabs(num(h4_88529)))), Value(1.0)}; invoke(t210779, NM(188), SITE(132787), t210780, uint32_t(2)); }); });
(void)({ const double t210781 = calm2_88533; set(c2_88522, NM(30), Value(t210781), SITE(132788)); t210781; });
(void)({ const double t210782 = 0.9; set(c2_88522, NM(290), Value(t210782), SITE(132789)); t210782; });
for (Walk t210783(listed({Value((-1.0)), Value(1.0)})); t210783.next();) { Value d_88537 = t210783.now();
(void)({ const Value t210784 = P15_88535; ({ const Value t210785[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88537)))}), listed({Value((-27.0)), Value((10.6 * num(d_88537)))}), listed({Value((-33.0)), Value((10.6 * num(d_88537)))}), listed({Value((-30.5)), Value((2.0 * num(d_88537)))}), listed({Value((-22.0)), Value((2.0 * num(d_88537)))})}), ({ const Value t210786 = T6_88521; ({ const Value t210787[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210786, NM(484), SITE(132790), t210787, uint32_t(1)); }); })}; invoke(t210784, NM(487), SITE(132791), t210785, uint32_t(2)); }); });
}
(void)({ const Value t210788 = c2_88522; invoke(t210788, NM(119), SITE(132792), nullptr, uint32_t(0)); });
(void)({ const Value t210789 = c2_88522; ({ const Value t210790[] = {({ const Value t210791 = P15_88535; ({ const Value t210792[] = {Value(0.0)}; invoke(t210791, NM(481), SITE(132793), t210792, uint32_t(1)); }); }), ({ const Value t210793 = P15_88535; ({ const Value t210794[] = {Value(0.0)}; invoke(t210793, NM(485), SITE(132794), t210794, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88535, NM(302), SITE(132795))))), Value((8.4 * num(get(P15_88535, NM(302), SITE(132796))))), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t210789, NM(324), SITE(132797), t210790, uint32_t(7)); }); });
Value g_88536 = ({ const Value t210795 = c2_88522; ({ const Value t210796[] = {Value(0.0), ({ const Value t210797 = P15_88535; ({ const Value t210798[] = {Value(8.0)}; invoke(t210797, NM(485), SITE(132798), t210798, uint32_t(1)); }); }), Value(0.0), ({ const Value t210799 = P15_88535; ({ const Value t210800[] = {Value((-8.0))}; invoke(t210799, NM(485), SITE(132799), t210800, uint32_t(1)); }); })}; invoke(t210795, NM(301), SITE(132800), t210796, uint32_t(4)); }); });
(void)({ const Value t210801 = g_88536; ({ const Value t210802[] = {Value(0.0), ({ const Value t210803 = T6_88521; ({ const Value t210804[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210803, NM(484), SITE(132801), t210804, uint32_t(1)); }); })}; invoke(t210801, NM(45), SITE(132802), t210802, uint32_t(2)); }); });
(void)({ const Value t210805 = g_88536; ({ const Value t210806[] = {Value(1.0), ({ const Value t210807[] = {({ const Value t210808 = K2_88519; ({ const Value t210809[] = {({ const Value t210810 = L5_88524; ({ const Value t210811[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210810, NM(193), SITE(132803), t210811, uint32_t(1)); }); }), get(L5_88524, NM(104), SITE(132804)), Value(0.25)}; invoke(t210808, NM(480), SITE(132805), t210809, uint32_t(3)); }); })}; call(css12_88523, undefined, t210807, uint32_t(1)); })}; invoke(t210805, NM(45), SITE(132806), t210806, uint32_t(2)); }); });
(void)({ const Value t210812 = g_88536; set(c2_88522, NM(27), t210812, SITE(132807)); t210812; });
(void)({ const Value t210813 = c2_88522; invoke(t210813, NM(204), SITE(132808), nullptr, uint32_t(0)); });
(void)({ const Value t210814 = get(P15_88535, NM(190), SITE(132809)); set(c2_88522, NM(289), t210814, SITE(132810)); t210814; });
(void)({ const Value t210815 = c2_88522; invoke(t210815, NM(291), SITE(132811), nullptr, uint32_t(0)); });
(void)({ const Value t210816 = P15_88535; ({ const Value t210817[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210818 = T6_88521; ({ const Value t210819[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210818, NM(484), SITE(132812), t210819, uint32_t(1)); }); })}; invoke(t210816, NM(488), SITE(132813), t210817, uint32_t(5)); }); });
(void)({ const Value t210820 = P15_88535; ({ const Value t210821[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210822[] = {get(K2_88519, NM(49), SITE(132814)), Value(0.25)}; call(css12_88523, undefined, t210822, uint32_t(2)); }), Value(0.7)}; invoke(t210820, NM(210), SITE(132815), t210821, uint32_t(3)); }); });
if (less(get(L5_88524, NM(65), SITE(132816)), Value(0.1), 1)) {
(void)({ const Value t210823[] = {K2_88519, P15_88535, ({ Value t210825 = listed({TX(13362), TX(13363), TX(13364)}); element(t210825, Jmod(std::floor(num(({ double t210824 = (num(time_88525) / 6.0); add(Value(t210824), get(i_88520, NM(516), SITE(132817))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3191, NM(1116), SITE(132818))}; call(G.neonText2_3199, undefined, t210823, uint32_t(7)); });
}
(void)({ const Value t210826[] = {K2_88519, P15_88535, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3256, undefined, t210826, uint32_t(4)); });
(void)({ const Value t210827 = c2_88522; invoke(t210827, NM(40), SITE(132819), nullptr, uint32_t(0)); });
return undefined;
}
// function 111491
Value w14725(const Call& c) { (void)c;   const double k_89202 = num(c.fn->held_()[0]);  Value p_89206 = c[0]; 
return ({ const Value t212868 = p_89206; ({ const Value t212869[] = {Value(function(w14726, "", 1, {Value(k_89202)}, 2))}; invoke(t212868, NM(16), SITE(134134), t212869, uint32_t(1)); }); });
}
// lev_ 111543
Value w14731(const Call& c) { (void)c;     Value K2_89235 = c[0]; Value X_89236 = c[1]; 
return ({ Value t212980 = ({ const Value t212977 = ({ const Value t212976 = ({ Value t212969; t212969 = ({ const Value t212971 = get(({ Value t212970 = get(K2_89235, NM(619), SITE(134213)); element(t212970, get(K2_89235, NM(620), SITE(134214))); }), NM(676), SITE(134215)); if (t212971.none()) goto L212968; get(t212971, NM(677), SITE(134216)); }); L212968: t212969; }); truthy(t212976) ? t212976 : ({ Value t212973; t212973 = ({ const Value t212975 = get(({ Value t212974 = get(K2_89235, NM(619), SITE(134217)); element(t212974, get(K2_89235, NM(622), SITE(134218))); }), NM(676), SITE(134219)); if (t212975.none()) goto L212972; get(t212975, NM(677), SITE(134220)); }); L212972: t212973; }); }); truthy(t212977) ? t212977 : Value(0.0); }); add(t212980, Value(Jmax(0.0, (num(({ const Value t212978 = get(K2_89235, NM(515), SITE(134221)); ({ const Value t212979[] = {X_89236}; invoke(t212978, NM(42), SITE(134222), t212979, uint32_t(1)); }); })) - 5.5)))); });
}
// season2 111912
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89285 = c[0]; 
Value d_89286 = ({ const Value t213132[] = {K2_89285}; call(G.doyOf2_3509, undefined, t213132, uint32_t(1)); });
return Value(({ double t213135 = (1.0 - num(({ const Value t213133[] = {d_89286, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t213133, uint32_t(3)); }))); Jmax(t213135, num(({ const Value t213134[] = {d_89286, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t213134, uint32_t(3)); }))); }));
}
// day13 111916
Value w14748(const Call& c) { (void)c;     Value K2_89287 = c[0]; 
return Value((less(get(get(K2_89287, NM(268), SITE(134331)), NM(174), SITE(134332)), Value(8.0), 1) && less(get(get(K2_89287, NM(268), SITE(134333)), NM(174), SITE(134334)), Value(19.0), 0)));
}
// grandhotel 112885
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89658 = c[0]; Value i_89659 = c[1]; Value T6_89660 = c[2]; 
Value P15_89661 = ({ const Value t214112[] = {K2_89658, i_89659, T6_89660}; call(G.PT3_3507, undefined, t214112, uint32_t(3)); }); const Value t214113 = T6_89660; needObject(t214113); Value mat5_89662 = get(t214113, NM(484), SITE(134830)); Value wall6_89663 = ({ const Value t214114[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89662, undefined, t214114, uint32_t(1)); }); Value tile2_89664 = ({ const Value t214115[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89662, undefined, t214115, uint32_t(1)); }); Value terra_89665 = ({ const Value t214116[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89662, undefined, t214116, uint32_t(1)); }); Value dk_89666 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t214117 = P15_89661; ({ const Value t214118[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89663}; invoke(t214117, NM(488), SITE(134831), t214118, uint32_t(5)); }); });
(void)({ const Value t214119 = P15_89661; ({ const Value t214120[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89664}; invoke(t214119, NM(487), SITE(134832), t214120, uint32_t(2)); }); });
(void)({ const Value t214121[] = {K2_89658, P15_89661, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89666, Value(double(i32(num(get(i_89659, NM(516), SITE(134833)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3515, undefined, t214121, uint32_t(12)); });
{ double e_89667 = 0.0;
for (; (e_89667 < 17.0); (e_89667 = (e_89667 + 1.0))) {
{
double x_89668 = ((-40.0) + (e_89667 * 5.0));
if ((std::fabs(x_89668) < 7.0)) {
continue;
}
(void)({ const Value t214123 = P15_89661; ({ const Value t214124[] = {listed({listed({Value((x_89668 - 1.6)), Value(0.2)}), listed({Value((x_89668 - 1.6)), Value(2.6)}), listed({Value((x_89668 - 1.5)), Value(4.2), Value(x_89668), Value(4.3)}), listed({Value((x_89668 + 1.5)), Value(4.2), Value((x_89668 + 1.6)), Value(2.6)}), listed({Value((x_89668 + 1.6)), Value(0.2)})}), ({ const Value t214125 = K2_89658; ({ const Value t214126[] = {({ const Value t214127 = K2_89658; ({ const Value t214128[] = {({ const Value t214129 = get(K2_89658, NM(207), SITE(134834)); ({ const Value t214130[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t214129, NM(193), SITE(134835), t214130, uint32_t(1)); }); }), G.WARM19_3499, Value((0.6 * num(get(get(K2_89658, NM(207), SITE(134836)), NM(65), SITE(134837)))))}; invoke(t214127, NM(480), SITE(134838), t214128, uint32_t(3)); }); })}; invoke(t214125, NM(479), SITE(134839), t214126, uint32_t(1)); }); })}; invoke(t214123, NM(722), SITE(134840), t214124, uint32_t(2)); }); });
}
} }
(void)({ const Value t214131 = P15_89661; ({ const Value t214132[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89665, Value(false)}; invoke(t214131, NM(488), SITE(134841), t214132, uint32_t(6)); }); });
(void)({ const Value t214133 = P15_89661; ({ const Value t214134[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89663}; invoke(t214133, NM(488), SITE(134842), t214134, uint32_t(5)); }); });
(void)({ const Value t214135 = P15_89661; ({ const Value t214136[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89665}; invoke(t214135, NM(722), SITE(134843), t214136, uint32_t(2)); }); });
(void)({ const Value t214137 = P15_89661; ({ const Value t214138[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t214139 = K2_89658; ({ const Value t214140[] = {({ const Value t214141 = K2_89658; ({ const Value t214142[] = {({ const Value t214143 = get(K2_89658, NM(207), SITE(134844)); ({ const Value t214144[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t214143, NM(193), SITE(134845), t214144, uint32_t(1)); }); }), G.WARM19_3499, Value((0.75 * num(get(get(K2_89658, NM(207), SITE(134846)), NM(65), SITE(134847)))))}; invoke(t214141, NM(480), SITE(134848), t214142, uint32_t(3)); }); })}; invoke(t214139, NM(479), SITE(134849), t214140, uint32_t(1)); }); })}; invoke(t214137, NM(722), SITE(134850), t214138, uint32_t(2)); }); });
(void)({ const Value t214145 = P15_89661; ({ const Value t214146[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89664}; invoke(t214145, NM(722), SITE(134851), t214146, uint32_t(2)); }); });
(void)({ const Value t214147 = P15_89661; ({ const Value t214148[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89663}; invoke(t214147, NM(488), SITE(134852), t214148, uint32_t(5)); }); });
(void)({ const Value t214149 = P15_89661; ({ const Value t214150[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89664}; invoke(t214149, NM(487), SITE(134853), t214150, uint32_t(2)); }); });
for (Walk t214151(listed({Value((-1.0)), Value(1.0)})); t214151.next();) { Value d_89669 = t214151.now();
{
double x_89670 = (num(d_89669) * 17.0);
(void)({ const Value t214152 = P15_89661; ({ const Value t214153[] = {Value((x_89670 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89663}; invoke(t214152, NM(488), SITE(134854), t214153, uint32_t(5)); }); });
(void)({ const Value t214154 = P15_89661; ({ const Value t214155[] = {Value((x_89670 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t214156[] = {K2_89658, Value(0.1)}; call(G.dark3_3508, undefined, t214156, uint32_t(2)); }), Value(false)}; invoke(t214154, NM(488), SITE(134855), t214155, uint32_t(6)); }); });
{ double e_89671 = 0.0;
for (; (e_89671 < 5.0); (e_89671 = (e_89671 + 1.0))) {
(void)({ const Value t214158 = P15_89661; ({ const Value t214159[] = {Value((x_89670 - 0.8)), Value((6.0 + (e_89671 * 5.6))), Value(1.6), Value(2.6), ({ const Value t214160[] = {K2_89658, ({ const Value t214161[] = {get(i_89659, NM(516), SITE(134856)), Value(e_89671), d_89669}; call(G.hash_268, undefined, t214161, uint32_t(3)); })}; call(G.pane7_3195, undefined, t214160, uint32_t(2)); }), Value(false)}; invoke(t214158, NM(488), SITE(134857), t214159, uint32_t(6)); }); });
} }
(void)({ const Value t214162 = P15_89661; ({ const Value t214163[] = {Value((x_89670 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89665}; invoke(t214162, NM(488), SITE(134858), t214163, uint32_t(5)); }); });
(void)({ const Value t214164 = P15_89661; ({ const Value t214165[] = {listed({listed({Value((x_89670 - 1.8)), Value(34.4)}), listed({Value((x_89670 - 1.8)), Value(36.0)}), listed({Value(x_89670), Value(38.0), Value((x_89670 + 1.8)), Value(36.0)}), listed({Value((x_89670 + 1.8)), Value(34.4)})}), ({ const Value t214166[] = {K2_89658, Value(0.3)}; call(G.pane7_3195, undefined, t214166, uint32_t(2)); })}; invoke(t214164, NM(722), SITE(134859), t214165, uint32_t(2)); }); });
(void)({ const Value t214167 = P15_89661; ({ const Value t214168[] = {listed({listed({Value((x_89670 - 3.8)), Value(38.0)}), listed({Value((x_89670 - 1.6)), Value(43.0)}), listed({Value(x_89670), Value(48.6)}), listed({Value((x_89670 + 1.6)), Value(43.0)}), listed({Value((x_89670 + 3.8)), Value(38.0)})}), tile2_89664}; invoke(t214167, NM(487), SITE(134860), t214168, uint32_t(2)); }); });
(void)({ const Value t214169 = P15_89661; ({ const Value t214170[] = {listed({listed({listed({Value(x_89670), Value(48.6)}), listed({Value(x_89670), Value(50.6)})})}), ({ const Value t214171[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89662, undefined, t214171, uint32_t(1)); }), Value(1.1)}; invoke(t214169, NM(210), SITE(134861), t214170, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89658, NM(207), SITE(134862)), NM(65), SITE(134863)), Value(0.01), 1)) {
for (Walk t214172(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t214172.next();) { Value x_89672 = t214172.now();
(void)({ const Value t214173[] = {K2_89658, ({ const Value t214174 = P15_89661; ({ const Value t214175[] = {x_89672}; invoke(t214174, NM(481), SITE(134864), t214175, uint32_t(1)); }); }), ({ const Value t214176 = P15_89661; ({ const Value t214177[] = {Value(34.0)}; invoke(t214176, NM(485), SITE(134865), t214177, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89661, NM(302), SITE(134866))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89658, NM(207), SITE(134867)), NM(65), SITE(134868)))))}; call(G.glow3_3197, undefined, t214173, uint32_t(6)); });
}
}
for (Walk t214178(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t214178.next();) { Value x_89673 = t214178.now();
(void)({ double t214181 = double(i32(num(add(get(i_89659, NM(516), SITE(134869)), x_89673))) & i32(1023.0)); Value t214182 = ({ const Value t214179 = T6_89660; ({ const Value t214180[] = {G.LEAF2_3502}; invoke(t214179, NM(484), SITE(134870), t214180, uint32_t(1)); }); }); f3305(K2_89658, P15_89661, x_89673, Value(12.0), Value(t214181), t214182, (truthy(double(i32(num(x_89673)) & i32(4.0))) ? TX(2241) : TX(2248))); });
}
(void)({ const Value t214183[] = {K2_89658, P15_89661, ({ const Value t214184 = global(NM(122), SITE(134871)); ({ const Value t214185[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14805, "", 2, {}, 2))}; invoke(t214184, NM(123), SITE(134872), t214185, uint32_t(2)); }); }), G.WARM19_3499, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t214183, uint32_t(6)); });
return undefined;
}
// glassboats 113181
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89861 = c[0]; Value i_89862 = c[1]; Value T6_89863 = c[2]; 
Value P15_89864 = ({ const Value t214770[] = {K2_89861, ({ const Value t214771 = K2_89861; ({ const Value t214772[] = {get(i_89862, NM(103), SITE(135179)), Value(90.0)}; invoke(t214771, NM(523), SITE(135180), t214772, uint32_t(2)); }); }), ({ const Value t214773 = K2_89861; ({ const Value t214774[] = {({ const Value t214775 = get(K2_89861, NM(104), SITE(135181)); ({ const Value t214776[] = {get(i_89862, NM(103), SITE(135182)), Value(90.0)}; invoke(t214775, NM(81), SITE(135183), t214776, uint32_t(2)); }); }), Value(90.0)}; invoke(t214773, NM(524), SITE(135184), t214774, uint32_t(2)); }); }), Value(({ Value t214777 = get(K2_89861, NM(116), SITE(135185)); (num(t214777) / num(add(Value(90.0), get(K2_89861, NM(517), SITE(135186))))); })), get(T6_89863, NM(49), SITE(135187))}; call(G.pen5_3196, undefined, t214770, uint32_t(5)); }); const Value t214778 = T6_89863; needObject(t214778); Value mat5_89865 = get(t214778, NM(484), SITE(135188)); Value r4_89866 = get(t214778, NM(61), SITE(135189));
(void)({ const Value t214779[] = {K2_89861, P15_89864, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214780[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89865, undefined, t214780, uint32_t(1)); }), ({ const Value t214781[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89865, undefined, t214781, uint32_t(1)); }), Value(double(i32(num(get(i_89862, NM(516), SITE(135190)))) & i32(1023.0)))}; call(G.cabin_3545, undefined, t214779, uint32_t(9)); });
(void)({ const Value t214782 = P15_89864; ({ const Value t214783[] = {TX(13475), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214784[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89865, undefined, t214784, uint32_t(1)); })}; invoke(t214782, NM(39), SITE(135191), t214783, uint32_t(5)); }); });
for (Walk t214785(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214785.next();) { Value x_89867 = t214785.now();
(void)({ double t214788 = (13.0 + (5.0 * num(({ const Value t214786[] = {add(x_89867, Value(40.0))}; call(r4_89866, undefined, t214786, uint32_t(1)); })))); double t214789 = double(i32(num(add(get(i_89862, NM(516), SITE(135192)), x_89867))) & i32(1023.0)); Value t214790 = ({ const Value t214787[] = {(truthy(double(i32(num(x_89867)) & i32(4.0))) ? G.OAK_3503 : G.LEAF2_3502)}; call(mat5_89865, undefined, t214787, uint32_t(1)); }); f3305(K2_89861, P15_89864, x_89867, Value(t214788), Value(t214789), t214790, (truthy(double(i32(num(x_89867)) & i32(4.0))) ? TX(2242) : TX(2248))); });
}
{ double e_89868 = 0.0;
for (; (e_89868 < 2.0); (e_89868 = (e_89868 + 1.0))) {
{
double z_89869 = (70.0 - (e_89868 * 6.0)); const Value t214796 = listOf(({ const Value t214792[] = {({ Value t214795 = ({ Value t214794 = get(K2_89861, NM(507), SITE(135193)); add(t214794, Value((num(({ const Value t214793[] = {Value(e_89868)}; call(r4_89866, undefined, t214793, uint32_t(1)); })) * 80.0))); }); add(t214795, Value((e_89868 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3475, undefined, t214792, uint32_t(3)); })); Value u_89870 = element(t214796, 0.0); Value dir_89871 = element(t214796, 1.0); Value X_89872 = ({ Value t214797 = add(get(i_89862, NM(103), SITE(135194)), u_89870); add(t214797, Value((e_89868 * 6.0))); }); Value Q6_89873 = ({ const Value t214798[] = {K2_89861, ({ const Value t214799 = K2_89861; ({ const Value t214800[] = {X_89872, Value(z_89869)}; invoke(t214799, NM(523), SITE(135195), t214800, uint32_t(2)); }); }), ({ const Value t214801 = K2_89861; ({ const Value t214802[] = {({ const Value t214803[] = {K2_89861, X_89872}; call(G.levOf_3535, undefined, t214803, uint32_t(2)); }), Value(z_89869)}; invoke(t214801, NM(524), SITE(135196), t214802, uint32_t(2)); }); }), Value(({ Value t214804 = get(K2_89861, NM(116), SITE(135197)); (num(t214804) / num(add(Value(z_89869), get(K2_89861, NM(517), SITE(135198))))); })), get(T6_89863, NM(49), SITE(135199)), dir_89871}; call(G.pen5_3196, undefined, t214798, uint32_t(6)); }); Value q2_89874 = ({ const Value t214805[] = {({ Value t214806 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214806, e_89868); })}; call(mat5_89865, undefined, t214805, uint32_t(1)); });
(void)({ const Value t214807 = Q6_89873; ({ const Value t214808[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214809[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89865, undefined, t214809, uint32_t(1)); })}; invoke(t214807, NM(722), SITE(135200), t214808, uint32_t(2)); }); });
(void)({ const Value t214810 = Q6_89873; ({ const Value t214811[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89874, Value(false)}; invoke(t214810, NM(488), SITE(135201), t214811, uint32_t(6)); }); });
{ double k_89875 = 0.0;
for (; (k_89875 < 7.0); (k_89875 = (k_89875 + 1.0))) {
(void)({ const Value t214813[] = {K2_89861, Q6_89873, Value(((-5.6) + (k_89875 * 1.7))), Value(0.95), ({ const Value t214814[] = {({ Value t214816 = G.SHADE_3439; element(t214816, Jmod(num(({ double t214815 = k_89875; add(Value(t214815), get(i_89862, NM(516), SITE(135202))); })), 6.0)); })}; call(mat5_89865, undefined, t214814, uint32_t(1)); }), ({ const Value t214817[] = {({ Value t214818 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214818, Jmod(k_89875, 3.0)); })}; call(mat5_89865, undefined, t214817, uint32_t(1)); })}; call(G.body_3516, undefined, t214813, uint32_t(6)); });
} }
(void)({ const Value t214819 = Q6_89873; ({ const Value t214820[] = {({ const Value t214821[] = {Q6_89873, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3546, undefined, t214821, uint32_t(6)); }), ({ const Value t214822[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89865, undefined, t214822, uint32_t(1)); }), Value(1.4)}; invoke(t214819, NM(210), SITE(135203), t214820, uint32_t(3)); }); });
(void)({ const Value t214823 = Q6_89873; ({ const Value t214824[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89874}; invoke(t214823, NM(487), SITE(135204), t214824, uint32_t(2)); }); });
(void)({ const Value t214825 = Q6_89873; ({ const Value t214826[] = {listed({({ const Value t214827 = global(NM(122), SITE(135205)); ({ const Value t214828[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14828, "", 2, {}, 2))}; invoke(t214827, NM(123), SITE(135206), t214828, uint32_t(2)); }); })}), ({ const Value t214829[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89865, undefined, t214829, uint32_t(1)); }), Value(1.0)}; invoke(t214825, NM(210), SITE(135207), t214826, uint32_t(3)); }); });
(void)({ const Value t214830[] = {K2_89861, Q6_89873, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3499, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t214830, uint32_t(6)); });
}
} }
return undefined;
}
// species 114814
Value w14991(const Call& c) { (void)c;     Value r4_90693 = c[0]; 
return (less(r4_90693, Value(0.5), 0) ? listed({TX(2241), Value(10.0), Value(15.0)}) : (less(r4_90693, Value(0.8), 0) ? listed({TX(2240), Value(7.0), Value(11.0)}) : listed({TX(2242), Value(7.0), Value(10.0)})));
}
// ink 115772
Value w15071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217480 = c[0]; if (t217480.undef()) t217480 = Value(0.34); Value a2_90912 = t217480; 
(void)({ Value t217483 = get(self, NM(186), SITE(136763)); ({ const Value t217482 = ({ const Value t217481[] = {(truthy(get(self, NM(126), SITE(136762))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90912}; call(G.css3_3644, undefined, t217481, uint32_t(2)); }); set(t217483, NM(289), t217482, SITE(136764)); t217482; }); });
(void)({ Value t217485 = get(self, NM(186), SITE(136766)); ({ const double t217484 = (0.8 * num(get(self, NM(185), SITE(136765)))); set(t217485, NM(290), Value(t217484), SITE(136767)); t217484; }); });
return undefined;
}
// swing 116526
Value w15154(const Call& c) { (void)c;     Value B14_91413 = c[0]; 
for (Walk t218489(listed({Value((-1.0)), Value(1.0)})); t218489.next();) { Value s2_91414 = t218489.now();
{
(void)({ const Value t218490 = B14_91413; ({ const Value t218491[] = {listed({listed({Value(((num(s2_91414) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91414) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218490, NM(49), SITE(137195), t218491, uint32_t(3)); }); });
(void)({ const Value t218492 = B14_91413; ({ const Value t218493[] = {listed({listed({Value(((num(s2_91414) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91414) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218492, NM(49), SITE(137196), t218493, uint32_t(3)); }); });
}
}
(void)({ const Value t218494 = B14_91413; ({ const Value t218495[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218494, NM(49), SITE(137197), t218495, uint32_t(3)); }); });
return undefined;
}
// domePlace 117105
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value w_91691 = c[0]; Value d_91692 = c[1]; 
return ({ const Value t219156[] = {w_91691, add(TX(75), Value(Jround(num(get(d_91692, NM(103), SITE(137639)))))), Value(function(w15232, "", 0, {d_91692, w_91691}, 2))}; call(G.remember_3709, undefined, t219156, uint32_t(3)); });
}
// css 119863
Value w15334(const Call& c) { (void)c;     Value q2_92021 = c[0]; Value t219841 = c[1]; if (t219841.undef()) t219841 = Value(1.0); Value a2_92022 = t219841; 
return glue({TX(218), Value(double(i32(num(element(q2_92021, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92021, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92021, 2.0))) | i32(0.0))), TX(1), a2_92022, TX(22)});
}
// printer 119997
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92095 = c[0]; Value i_92096 = c[1]; Value T6_92097 = c[2]; 
Value P15_92098 = ({ const Value t219974[] = {K2_92095, i_92096, T6_92097}; call(G.begin2_3860, undefined, t219974, uint32_t(3)); }); Value mat5_92099 = ({ const Value t219975[] = {K2_92095, T6_92097}; call(G.matOf_3877, undefined, t219975, uint32_t(2)); }); const Value t219976 = K2_92095; needObject(t219976); Value c2_92100 = get(t219976, NM(186), SITE(138121)); Value time_92101 = get(t219976, NM(507), SITE(138122)); Value L5_92102 = get(t219976, NM(207), SITE(138123)); Value wall6_92103 = ({ const Value t219977[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_92099, undefined, t219977, uint32_t(1)); }); double C7_92104 = 420.0; double u_92105 = (Jmod(num(add(time_92101, Value(Jmod(num(get(i_92096, NM(516), SITE(138124))), C7_92104)))), C7_92104) / C7_92104); double h4_92106 = (Jmin(1.0, (u_92105 * 1.15)) * 6.4);
for (Walk t219978(listed({Value((-34.0)), Value((-18.0))})); t219978.next();) { Value x_92114 = t219978.now();
{
(void)f15355(x_92114, 7.0, 9.0, c2_92100, P15_92098, wall6_92103, mat5_92099);
(void)({ const Value t219979 = P15_92098; ({ const Value t219980[] = {listed({listed({Value((num(x_92114) - 1.3)), Value(0.0)}), listed({Value((num(x_92114) - 1.3)), Value(2.4), x_92114, Value(2.5)}), listed({add(x_92114, Value(1.3)), Value(2.4), add(x_92114, Value(1.3)), Value(0.0)})}), ({ const Value t219981 = K2_92095; ({ const Value t219982[] = {({ const Value t219983 = K2_92095; ({ const Value t219984[] = {({ const Value t219985 = mat5_92099; ({ const Value t219986[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219985, NM(1757), SITE(138125), t219986, uint32_t(1)); }); }), G.WARM21_3646, Value((0.8 * num(get(L5_92102, NM(65), SITE(138126)))))}; invoke(t219983, NM(480), SITE(138127), t219984, uint32_t(3)); }); })}; invoke(t219981, NM(479), SITE(138128), t219982, uint32_t(1)); }); })}; invoke(t219979, NM(722), SITE(138129), t219980, uint32_t(2)); }); });
if (less(get(L5_92102, NM(65), SITE(138130)), Value(0.02), 1)) {
(void)({ const Value t219987[] = {K2_92095, ({ const Value t219988 = P15_92098; ({ const Value t219989[] = {x_92114}; invoke(t219988, NM(481), SITE(138131), t219989, uint32_t(1)); }); }), ({ const Value t219990 = P15_92098; ({ const Value t219991[] = {Value(1.4)}; invoke(t219990, NM(485), SITE(138132), t219991, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92098, NM(302), SITE(138133))))), G.WARM21_3646, Value((0.5 * num(get(L5_92102, NM(65), SITE(138134)))))}; call(G.glow3_3197, undefined, t219987, uint32_t(6)); });
}
}
}
(void)f15355(Value(6.0), 8.0, h4_92106, c2_92100, P15_92098, wall6_92103, mat5_92099);
double X_92108 = (6.0 + ((7.0 * std::sin((num(time_92101) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_92106 / 7.6), 2.0))))));
(void)({ const Value t219992 = P15_92098; ({ const Value t219993[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219994[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_92099, undefined, t219994, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92098, NM(302), SITE(138135))))))}; invoke(t219992, NM(210), SITE(138136), t219993, uint32_t(3)); }); });
(void)({ const Value t219995 = P15_92098; ({ const Value t219996[] = {({ const Value t219997 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219998[] = {Value(function(w15357, "", 1, {}, 2))}; invoke(t219997, NM(16), SITE(138137), t219998, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219995, NM(210), SITE(138138), t219996, uint32_t(3)); }); });
(void)({ const Value t219999 = P15_92098; ({ const Value t220000[] = {Value((X_92108 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t220001[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_92099, undefined, t220001, uint32_t(1)); })}; invoke(t219999, NM(488), SITE(138139), t220000, uint32_t(5)); }); });
(void)({ const Value t220002 = P15_92098; ({ const Value t220003[] = {listed({listed({listed({Value(X_92108), Value(9.4)}), listed({Value(X_92108), Value((h4_92106 + 0.3))})})}), ({ const Value t220004[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92099, undefined, t220004, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_92098, NM(302), SITE(138140))))))}; invoke(t220002, NM(210), SITE(138141), t220003, uint32_t(3)); }); });
(void)({ const Value t220007 = ({ const Value t220005 = K2_92095; ({ const Value t220006[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t220005, NM(479), SITE(138142), t220006, uint32_t(1)); }); }); set(c2_92100, NM(27), t220007, SITE(138143)); t220007; });
(void)({ const Value t220008 = c2_92100; ({ const Value t220009[] = {Value((num(({ const Value t220010 = P15_92098; ({ const Value t220011[] = {Value(X_92108)}; invoke(t220010, NM(481), SITE(138144), t220011, uint32_t(1)); }); })) - 1.4)), ({ const Value t220012 = P15_92098; ({ const Value t220013[] = {Value((h4_92106 + 0.3))}; invoke(t220012, NM(485), SITE(138145), t220013, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t220008, NM(46), SITE(138146), t220009, uint32_t(4)); }); });
(void)({ const Value t220014[] = {K2_92095, ({ const Value t220015 = P15_92098; ({ const Value t220016[] = {Value(X_92108)}; invoke(t220015, NM(481), SITE(138147), t220016, uint32_t(1)); }); }), ({ const Value t220017 = P15_92098; ({ const Value t220018[] = {Value(h4_92106)}; invoke(t220017, NM(485), SITE(138148), t220018, uint32_t(1)); }); }), Value((2.2 * num(get(P15_92098, NM(302), SITE(138149))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3197, undefined, t220014, uint32_t(6)); });
(void)({ const Value t220019 = P15_92098; ({ const Value t220020[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t220021[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_92099, undefined, t220021, uint32_t(1)); })}; invoke(t220019, NM(722), SITE(138150), t220020, uint32_t(2)); }); });
(void)({ const Value t220022[] = {K2_92095, P15_92098, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3878, undefined, t220022, uint32_t(6)); });
(void)({ const Value t220023[] = {K2_92095, add(get(i_92096, NM(103), SITE(138151)), Value(21.0)), Value((num(get(i_92096, NM(522), SITE(138152))) - 3.0)), made(SHAPE(2185), {Value((-1.0)), TX(1079), element(G.HUE2_3869, 2.0)})}; call(G.standing2_3809, undefined, t220023, uint32_t(4)); });
return undefined;
}
// function 120168
Value w15363(const Call& c) { (void)c;   const Value K2_92161 = c.fn->held_()[0]; const Value i_92162 = c.fn->held_()[1];  Value q2_92189 = c[0]; 
return ({ const Value t220381 = get(K2_92161, NM(104), SITE(138368)); ({ const Value t220382[] = {q2_92189, Value((num(get(i_92162, NM(522), SITE(138369))) - 6.0))}; invoke(t220381, NM(81), SITE(138370), t220382, uint32_t(2)); }); });
}
// turn2 120845
Value w15415(const Call& c) { (void)c;     Value t_92510 = c[0]; Value v_92511 = c[1]; Value half6_92512 = c[2]; 
double T6_92513 = ((2.0 * num(half6_92512)) / num(v_92511)); double q2_92514 = Jmod((Jmod((num(t_92510) / T6_92513), 2.0) + 2.0), 2.0);
return ((q2_92514 < 1.0) ? listed({Value((((q2_92514 * 2.0) - 1.0) * num(half6_92512))), Value(1.0)}) : listed({Value(((3.0 - (q2_92514 * 2.0)) * num(half6_92512))), Value((-1.0))}));
}
// robot 121600
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92839 = c[0]; Value q2_92840 = c[1]; Value T6_92841 = c[2]; 
const Value t222144 = listOf(({ const Value t222140[] = {({ Value t222143 = get(K2_92839, NM(507), SITE(139416)); add(t222143, Value((200.0 * num(({ const Value t222141 = q2_92840; ({ const Value t222142[] = {Value(1.0)}; invoke(t222141, NM(61), SITE(139417), t222142, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3863, undefined, t222140, uint32_t(3)); })); Value u_92842 = element(t222144, 0.0); Value dir_92843 = element(t222144, 1.0); Value X_92844 = add(get(q2_92840, NM(103), SITE(139418)), u_92842); Value m3_92845 = get(T6_92841, NM(302), SITE(139419)); Value x_92846 = ({ const Value t222145 = K2_92839; ({ const Value t222146[] = {X_92844, get(q2_92840, NM(522), SITE(139420))}; invoke(t222145, NM(523), SITE(139421), t222146, uint32_t(2)); }); }); Value y_92847 = add(({ const Value t222147 = K2_92839; ({ const Value t222148[] = {(less(get(q2_92840, NM(522), SITE(139427)), Value(52.0), 0) ? ({ const Value t222149 = get(K2_92839, NM(515), SITE(139422)); ({ const Value t222150[] = {X_92844}; invoke(t222149, NM(42), SITE(139423), t222150, uint32_t(1)); }); }) : ({ const Value t222151 = get(K2_92839, NM(104), SITE(139424)); ({ const Value t222152[] = {X_92844, get(q2_92840, NM(522), SITE(139425))}; invoke(t222151, NM(81), SITE(139426), t222152, uint32_t(2)); }); })), get(q2_92840, NM(522), SITE(139428))}; invoke(t222147, NM(524), SITE(139429), t222148, uint32_t(2)); }); }), Value(1.0)); Value P15_92848 = ({ const Value t222153[] = {K2_92839, x_92846, y_92847, m3_92845, get(T6_92841, NM(190), SITE(139430)), dir_92843}; call(G.pen5_3196, undefined, t222153, uint32_t(6)); }); Value f3_92849 = get(T6_92841, NM(204), SITE(139431)); bool hi_92850 = (std::fabs((num(X_92844) - num(get(K2_92839, NM(103), SITE(139432))))) < 16.0); Value t_92851 = get(K2_92839, NM(507), SITE(139433));
(void)({ const double t222154 = 0.9; set(get(K2_92839, NM(186), SITE(139434)), NM(290), Value(t222154), SITE(139435)); t222154; });
(void)({ const Value t222155 = T6_92841; ({ const Value t222156[] = {x_92846, y_92847, Value(0.8)}; invoke(t222155, NM(239), SITE(139436), t222156, uint32_t(3)); }); });
for (Walk t222157(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t222157.next();) { Value e_92853 = t222157.now();
(void)({ const Value t222158 = P15_92848; ({ const Value t222159[] = {e_92853, Value(0.17), Value(0.17), ({ const Value t222160[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92849, undefined, t222160, uint32_t(1)); }), Value(true)}; invoke(t222158, NM(349), SITE(139437), t222159, uint32_t(5)); }); });
}
(void)({ const Value t222161 = P15_92848; ({ const Value t222162[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t222163[] = {({ Value t222164 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t222164, Jmod(num(get(q2_92840, NM(532), SITE(139438))), 3.0)); })}; call(f3_92849, undefined, t222163, uint32_t(1)); })}; invoke(t222161, NM(722), SITE(139439), t222162, uint32_t(2)); }); });
(void)({ const Value t222165 = P15_92848; ({ const Value t222166[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t222165, NM(210), SITE(139440), t222166, uint32_t(3)); }); });
(void)({ const Value t222167 = P15_92848; ({ const Value t222168[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t222169[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92849, undefined, t222169, uint32_t(1)); })}; invoke(t222167, NM(488), SITE(139441), t222168, uint32_t(5)); }); });
double w_92852 = (std::sin(num(({ double t222170 = (num(t_92851) * 0.7); add(Value(t222170), get(q2_92840, NM(532), SITE(139442))); }))) * 0.06);
(void)({ const Value t222171 = P15_92848; ({ const Value t222172[] = {Value((0.1 + w_92852)), Value(1.63), Value(0.08), ({ const Value t222173 = K2_92839; ({ const Value t222174[] = {G.CYAN2_3852, Value(0.95)}; invoke(t222173, NM(479), SITE(139443), t222174, uint32_t(2)); }); }), Value(false)}; invoke(t222171, NM(349), SITE(139444), t222172, uint32_t(5)); }); });
(void)({ const Value t222175 = P15_92848; ({ const Value t222176[] = {Value((0.3 + w_92852)), Value(1.63), Value(0.08), ({ const Value t222177 = K2_92839; ({ const Value t222178[] = {G.CYAN2_3852, Value(0.95)}; invoke(t222177, NM(479), SITE(139445), t222178, uint32_t(2)); }); }), Value(false)}; invoke(t222175, NM(349), SITE(139446), t222176, uint32_t(5)); }); });
(void)({ const Value t222179 = P15_92848; ({ const Value t222180[] = {listed({(hi_92850 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92851) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t222179, NM(210), SITE(139447), t222180, uint32_t(3)); }); });
return undefined;
}
// fireworks 122114
Value w15517(const Call& c) { (void)c;     Value d_93019 = c[0]; 
return Value((less(d_93019, Value(200.0), 1) && less(d_93019, Value(244.0), 0)));
}
// function 122456
Value w15570(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93352 = c.fn->held_()[0]; const Value f3_93351 = c.fn->held_()[1];  Value set__93353 = c[0]; Value h4_93354 = c[1]; Value all6_93355 = c[2]; 
(void)(G.POOL3_3960 = all6_93355);
return ({ const Value t223051[] = {n3_93352, f3_93351}; call(set__93353, undefined, t223051, uint32_t(2)); });
}
// function 123665
Value w15623(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93618 = c.fn->held_()[0]; const Value P15_93619 = c.fn->held_()[1]; const Value G23_93622 = c.fn->held_()[2]; const double w_93628 = num(c.fn->held_()[3]); const double n3_93625 = num(c.fn->held_()[4]); const Value X_93623 = c.fn->held_()[5];   
return ({ const Value t223508[] = {K2_93618, P15_93619, Value((num(G23_93622) * w_93628)), Value((num(G23_93622) * (1.0 - w_93628))), Value((n3_93625 + 2.0)), X_93623, f15621(2.0, n3_93625)}; call(G.pencil_4004, undefined, t223508, uint32_t(7)); });
}
// streetsign 126948
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95048 = c[0]; Value q2_95049 = c[1]; Value T6_95050 = c[2]; 
Value P15_95051 = ({ const Value t227365[] = {K2_95048, T6_95050}; call(G.at11_4073, undefined, t227365, uint32_t(2)); }); Value f3_95052 = ({ const Value t227366[] = {K2_95048}; call(G.near6_3193, undefined, t227366, uint32_t(1)); });
(void)({ const Value t227367[] = {K2_95048, P15_95051, Value(0.0), Value(3.1)}; call(G.mast3_4082, undefined, t227367, uint32_t(4)); });
(void)({ const Value t227368[] = {K2_95048, P15_95051, Value(0.0), Value(2.8), ({ const Value t227369[] = {K2_95048, get(q2_95049, NM(103), SITE(142121))}; call(G.limitOf_4085, undefined, t227369, uint32_t(2)); })}; call(G.ring3_4081, undefined, t227368, uint32_t(5)); });
Value u_95053 = ({ const Value t227370 = T6_95050; ({ const Value t227371[] = {Value(1.0)}; invoke(t227370, NM(61), SITE(142122), t227371, uint32_t(1)); }); });
if (less(u_95053, Value(0.5), 0)) {
{
(void)({ const Value t227372 = P15_95051; ({ const Value t227373[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t227374[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95052, undefined, t227374, uint32_t(1)); })}; invoke(t227372, NM(349), SITE(142123), t227373, uint32_t(4)); }); });
(void)({ const Value t227375 = P15_95051; ({ const Value t227376[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t227377[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_95052, undefined, t227377, uint32_t(1)); }), Value(false)}; invoke(t227375, NM(349), SITE(142124), t227376, uint32_t(5)); }); });
(void)({ const Value t227378 = P15_95051; ({ const Value t227379[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t227380[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95052, undefined, t227380, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_95051, NM(302), SITE(142125))))))}; invoke(t227378, NM(210), SITE(142126), t227379, uint32_t(3)); }); });
}
} else {
if (less(u_95053, Value(0.75), 0)) {
{
(void)({ const Value t227381 = P15_95051; ({ const Value t227382[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t227383[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_95052, undefined, t227383, uint32_t(1)); })}; invoke(t227381, NM(488), SITE(142127), t227382, uint32_t(5)); }); });
(void)({ const Value t227384 = P15_95051; ({ const Value t227385[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t227386[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_95052, undefined, t227386, uint32_t(1)); }), Value(false)}; invoke(t227384, NM(487), SITE(142128), t227385, uint32_t(3)); }); });
}
}
}
return undefined;
}
// reset 128622
Value w15977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95700 = c[0]; 
(void)({ const Value t228844 = construct(global(NM(653), SITE(142901)), nullptr, uint32_t(0)); set(self, NM(1302), t228844, SITE(142902)); t228844; });
(void)({ const Value t228845 = construct(global(NM(653), SITE(142903)), nullptr, uint32_t(0)); set(self, NM(817), t228845, SITE(142904)); t228845; });
(void)({ const double t228846 = (std::floor((num(s2_95700) / 50.0)) * 50.0); set(self, NM(461), Value(t228846), SITE(142905)); t228846; });
const Value t228849 = listOf(({ const Value t228847 = self; ({ const Value t228848[] = {get(self, NM(461), SITE(142906))}; invoke(t228847, NM(1143), SITE(142907), t228848, uint32_t(1)); }); })); Value a2_95701 = element(t228849, 0.0); Value k0_95702 = element(t228849, 1.0); Value x02_95703 = element(t228849, 2.0); Value z0_95704 = element(t228849, 3.0);
(void)({ const double t228850 = 1.0; set(self, NM(126), Value(t228850), SITE(142908)); t228850; });
(void)({ const double t228851 = 0.0; set(self, NM(302), Value(t228851), SITE(142909)); t228851; });
(void)({ const double t228852 = G.BLOCK2_4153; set(self, NM(171), Value(t228852), SITE(142910)); t228852; });
double N8_95705 = (G.BLOCK2_4153 * 2.0);
if (truthy(get(self, NM(1754), SITE(142911)))) {
{
for (Walk t228853(listed({TX(304), TX(393), TX(13822), TX(1828)})); t228853.next();) { Value k_95706 = t228853.now();
(void)({ const Value t228855 = ({ const Value t228854[] = {Value(N8_95705)}; construct(global(NM(213), SITE(142912)), t228854, uint32_t(1)); }); put(self, k_95706, t228855); t228855; });
}
}
}
(void)({ const Value t228857 = ({ const Value t228856[] = {Value(N8_95705)}; construct(global(NM(213), SITE(142913)), t228856, uint32_t(1)); }); set(self, NM(481), t228857, SITE(142914)); t228857; });
(void)({ const Value t228859 = ({ const Value t228858[] = {Value(N8_95705)}; construct(global(NM(213), SITE(142915)), t228858, uint32_t(1)); }); set(self, NM(878), t228859, SITE(142916)); t228859; });
(void)({ const Value t228861 = ({ const Value t228860[] = {Value(N8_95705)}; construct(global(NM(213), SITE(142917)), t228860, uint32_t(1)); }); set(self, NM(1510), t228861, SITE(142918)); t228861; });
(void)({ const Value t228863 = ({ const Value t228862[] = {Value(N8_95705)}; construct(global(NM(213), SITE(142919)), t228862, uint32_t(1)); }); set(self, NM(1204), t228863, SITE(142920)); t228863; });
(void)({ Value t228865 = get(self, NM(1510), SITE(142921)); ({ const Value t228864 = a2_95701; put(t228865, get(self, NM(171), SITE(142922)), t228864); t228864; }); });
(void)({ Value t228867 = get(self, NM(1204), SITE(142923)); ({ const Value t228866 = k0_95702; put(t228867, get(self, NM(171), SITE(142924)), t228866); t228866; }); });
(void)({ Value t228869 = get(self, NM(481), SITE(142925)); ({ const Value t228868 = x02_95703; put(t228869, get(self, NM(171), SITE(142926)), t228868); t228868; }); });
(void)({ Value t228871 = get(self, NM(878), SITE(142927)); ({ const Value t228870 = z0_95704; put(t228871, get(self, NM(171), SITE(142928)), t228870); t228870; }); });
return undefined;
}
// peak3 131152
Value f16136(Value p_96459, Value q2_96460, Value r4_96461, Value c2_96462, Value L5_96440) { 
return ({ const Value t230130 = L5_96440; ({ const Value t230131[] = {p_96459, q2_96460, r4_96461, r4_96461, c2_96462, Value(3.0)}; invoke(t230130, NM(767), SITE(143819), t230131, uint32_t(6)); }); });
}
// at19 131162
Value f16139(Value v_96487, Value d_96488, Value a2_96471, Value m3_96473, Value W9_96474) { 
return ({ const Value t230190[] = {add(m3_96473, element(v_96487, 0.0)), element(v_96487, 1.0), add(({ const Value t230191 = W9_96474; ({ const Value t230192[] = {element(v_96487, 1.0)}; invoke(t230191, NM(140), SITE(143854), t230192, uint32_t(1)); }); }), d_96488)}; call(a2_96471, undefined, t230190, uint32_t(3)); });
}
// up 134674
Value w16415(const Call& c) { (void)c;     Value X_98232 = c[0]; 
return (less(X_98232, Value(60.0), 0) ? TX(13860) : TX(2601));
}
// list 135268
Value w16428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98275 = c[0]; Value K2_98276 = c[1]; Value st6_98277 = c[2]; Value s2_98278 = c[3]; 
Value out10_98279 = Value(array()); const Value t233916 = A3_98275; needObject(t233916); Value T6_98280 = get(t233916, NM(1565), SITE(145803)); Value w_98281 = get(t233916, NM(4), SITE(145804)); Value l_98282 = Value(array()); Value M7_98283 = ({ const Value t233918 = self; Value t233917 = get(t233918, NM(3432), SITE(145805)); if (!truthy(t233917)) { t233917 = construct(global(NM(653), SITE(145807)), nullptr, uint32_t(0)); set(t233918, NM(3432), t233917, SITE(145806)); } t233917; }); Value now4_98284 = ({ const Value t233919 = global(NM(218), SITE(145808)); invoke(t233919, NM(219), SITE(145809), nullptr, uint32_t(0)); }); double dt_98285 = Jmin(0.1, ((num(now4_98284) - num(({ const Value t233920 = get(self, NM(1340), SITE(145810)); truthy(t233920) ? t233920 : now4_98284; }))) / 1000.0)); Value me_98286 = ({ Value t233922; t233922 = ({ const Value t233923 = get(A3_98275, NM(1195), SITE(145811)); if (t233923.none()) goto L233921; get(t233923, NM(271), SITE(145812)); }); L233921: t233922; }); double run9_98287 = Jmax(0.0, num(({ const Value t233924 = get(st6_98277, NM(296), SITE(145813)); truthy(t233924) ? t233924 : Value(0.0); })));
(void)({ const Value t233925 = now4_98284; set(self, NM(1340), t233925, SITE(145814)); t233925; });
if (less(get(M7_98283, NM(111), SITE(145815)), Value(300.0), 1)) {
(void)({ const Value t233926 = M7_98283; invoke(t233926, NM(478), SITE(145816), nullptr, uint32_t(0)); });
}
for (Walk t233927(({ const Value t233928 = get(get(A3_98275, NM(173), SITE(145817)), NM(450), SITE(145818)); invoke(t233928, NM(1419), SITE(145819), nullptr, uint32_t(0)); })); t233927.next();) { Value q2_98288 = t233927.now();
for (Walk t233929(get(q2_98288, NM(637), SITE(145820))); t233929.next();) { Value i_98289 = t233929.now();
if (truthy(({ const Value t233937 = ({ const Value t233935 = ({ const Value t233933 = ({ Value t233931; t233931 = ({ const Value t233932 = i_98289; if (t233932.none()) goto L233930; get(t233932, NM(779), SITE(145821)); }); L233930: t233931; }); !truthy(t233933) ? t233933 : Value(!truthy(get(get(i_98289, NM(779), SITE(145822)), NM(740), SITE(145823)))); }); !truthy(t233935) ? t233935 : Value(({ Value t233934 = get(i_98289, NM(481), SITE(145824)); less(t233934, Value((num(s2_98278) - 100.0)), 1); })); }); !truthy(t233937) ? t233937 : Value(({ Value t233936 = get(i_98289, NM(481), SITE(145825)); less(t233936, add(s2_98278, Value(G.FAR8_4430)), 0); })); }))) {
(void)({ const Value t233938 = l_98282; ({ const Value t233939[] = {i_98289}; invoke(t233938, NM(2), SITE(145826), t233939, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233940 = l_98282; ({ const Value t233941[] = {Value(function(w16429, "", 2, {s2_98278}, 2))}; invoke(t233940, NM(78), SITE(145827), t233941, uint32_t(1)); }); });
for (Walk t233942(l_98282); t233942.next();) { const Value t233943 = t233942.now(); needObject(t233943); Value X_98292 = get(t233943, NM(481), SITE(145828)); Value v_98293 = get(t233943, NM(779), SITE(145829));
{
if (({ Value t233944 = lengthOf(out10_98279, SITE(145830)); less(t233944, Value(G.MOST12_4431), 1); })) {
break;
}
Value q2_98294 = made(SHAPE(2274), {get(v_98293, NM(103), SITE(145831)), get(v_98293, NM(522), SITE(145832)), get(v_98293, NM(532), SITE(145833)), get(v_98293, NM(91), SITE(145834)), get(v_98293, NM(1508), SITE(145835)), Value(function(w16430, "r", 1, {w_98281, v_98293}, 2))}); double turn8_98295 = (truthy(({ const bool t233945 = less(get(v_98293, NM(271), SITE(145836)), Value(0.0), 0); t233945 ? Value(t233945) : get(v_98293, NM(1508), SITE(145837)); })) ? 1.0 : (-1.0));
double n3_98296 = 0.0;
for (Walk t233946(({ const Value t233948 = K2_98276; ({ const Value t233949[] = {q2_98294}; invoke(t233948, NM(1605), SITE(145838), t233949, uint32_t(1)); }); })); t233946.next();) { const Value t233947 = listOf(t233946.now()); Value kind3_98298 = element(t233947, 0.0); Value x_98299 = element(t233947, 1.0); Value z_98300 = element(t233947, 2.0); Value o_98301 = element(t233947, 3.0); Value a2_98302 = element(t233947, 4.0);
{
if (equal(kind3_98298, TX(2054))) {
continue;
}
Value id_98303 = glue({TX(5130), get(v_98293, NM(532), SITE(145839)), TX(254), Value(double(i32(num(get(v_98293, NM(103), SITE(145840)))) | i32(0.0))), TX(254), get(v_98293, NM(271), SITE(145841)), TX(254), Value(({ const double t233950 = n3_98296; n3_98296 = (t233950 + 1.0); t233950; }))}); double d_98304 = ((num(x_98299) - num(get(v_98293, NM(103), SITE(145842)))) * turn8_98295); Value X1_98305 = add(X_98292, Value(d_98304));
if (((less(a2_98302, Value(0.35), 0) || less(X1_98305, Value((num(s2_98278) - 4.0)), 0)) || less(X1_98305, add(s2_98278, Value(G.FAR8_4430)), 1))) {
continue;
}
Value across4_98306 = Value((less(get(v_98293, NM(271), SITE(145845)), Value(0.0), 0) ? (num(get(v_98293, NM(522), SITE(145843))) - num(z_98300)) : (num(z_98300) - num(get(v_98293, NM(522), SITE(145844))))));
if ((!equal(me_98286, ({ 0.0; undefined; })) && !truthy(get(st6_98277, NM(457), SITE(145846))))) {
{
double x12_98313 = (num(X1_98305) - num(s2_98278)); Value o0_98314 = ({ Value t233951 = get(v_98293, NM(651), SITE(145847)); add(t233951, across4_98306); });
Value f3_98315 = ({ const Value t233954 = ({ const Value t233952 = M7_98283; ({ const Value t233953[] = {id_98303}; invoke(t233952, NM(75), SITE(145848), t233953, uint32_t(1)); }); }); truthy(t233954) ? t233954 : Value(0.0); });
double dy_98316 = (num(add(o0_98314, f3_98315)) - num(me_98286)); double need3_98317 = (equal(kind3_98298, TX(2022)) ? 2.7 : 3.7); double by3_98318 = (need3_98317 - std::fabs(dy_98316));
if ((((x12_98313 > (-4.0)) && (x12_98313 < (9.0 + (1.5 * run9_98287)))) && (by3_98318 > 0.0))) {
(void)(f3_98315 = add(f3_98315, Value((((dy_98316 < 0.0) ? (-1.0) : 1.0) * Jmin(by3_98318, ((x12_98313 < (5.0 + (0.08 * run9_98287))) ? Jmax((by3_98318 - 0.8), (7.0 * dt_98285)) : (7.0 * dt_98285)))))));
}
if (truthy(f3_98315)) {
{
(void)({ const Value t233955 = M7_98283; ({ const Value t233956[] = {id_98303, f3_98315}; invoke(t233955, NM(76), SITE(145849), t233956, uint32_t(2)); }); });
(void)(across4_98306 = ({ Value t233957 = across4_98306; add(t233957, f3_98315); }));
}
}
}
}
double foot8_98307 = f4523(v_98293, d_98304, across4_98306);
Value B14_98308 = ({ const bool t233962 = !equal(kind3_98298, TX(2022)); !t233962 ? Value(t233962) : ({ const Value t233961 = ({ Value t233959; t233959 = ({ const Value t233960 = get(get(w_98281, NM(104), SITE(145850)), NM(1228), SITE(145851)); if (t233960.none()) goto L233958; element(t233960, kind3_98298); }); L233958: t233959; }); truthy(t233961) ? t233961 : element(G.BEASTS_1993, kind3_98298); }); }); Value k_98309 = ({ const Value t233963 = get(o_98301, NM(152), SITE(145852)); truthy(t233963) ? t233963 : Value(1.0); }); double up6_98310 = (truthy(B14_98308) ? ((({ Value t233965 = ({ const Value t233964 = get(B14_98308, NM(226), SITE(145853)); truthy(t233964) ? t233964 : Value(0.0); }); Jmax(num(t233965), (num(get(B14_98308, NM(227), SITE(145854))) * 1.35)); }) * num(k_98309)) + 0.3) : (2.55 * num(k_98309))); double wide4_98311 = (truthy(B14_98308) ? ((({ Value t233967 = ({ const Value t233966 = get(B14_98308, NM(62), SITE(145855)); truthy(t233966) ? t233966 : Value(0.0); }); Jmax(Jmax(num(t233967), num(get(B14_98308, NM(227), SITE(145856)))), 0.5); }) * 2.4) * num(k_98309)) : (equal(get(o_98301, NM(84), SITE(145857)), TX(646)) ? 3.0 : 2.3)); Value p_98312 = ({ const Value t233968 = T6_98280; ({ const Value t233969[] = {X1_98305, Value(object())}; invoke(t233968, NM(81), SITE(145858), t233969, uint32_t(2)); }); });
(void)({ const Value t233970 = out10_98279; ({ const Value t233971[] = {made(SHAPE(2275), {id_98303, X1_98305, ({ const Value t233972[] = {({ Obj* t233973 = object(2); copyInto(t233973, p_98312); copyInto(t233973, ({ const Value t233974 = T6_98280; ({ const Value t233975[] = {X1_98305, Value(object())}; invoke(t233974, NM(1197), SITE(145859), t233975, uint32_t(2)); }); })); Value{t233973}; }), ({ Value t233976 = get(v_98293, NM(651), SITE(145860)); add(t233976, across4_98306); })}; call(G.bow2_4173, undefined, t233972, uint32_t(2)); }), Value(foot8_98307), get(K2_98276, NM(103), SITE(145861)), get(v_98293, NM(522), SITE(145862)), Value(wide4_98311), Value(up6_98310), Value(0.25), Value(true), ({ const Value t233977[] = {kind3_98298, k_98309}; call(G.fullAt_2004, undefined, t233977, uint32_t(2)); }), Value(function(w16431, "paint", 0, {K2_98276, B14_98308, kind3_98298, v_98293, o_98301}, 2))})}; invoke(t233970, NM(2), SITE(145863), t233971, uint32_t(1)); }); });
}
}
}
}
return out10_98279;
}
// stopNear 136456
Value f16570(Value s2_98945, Value stops2_98940) { 
return ({ const Value t235197 = stops2_98940; ({ const Value t235198[] = {Value(function(w16571, "", 1, {s2_98945}, 2))}; invoke(t235197, NM(73), SITE(146645), t235198, uint32_t(1)); }); });
}
Value w16570(const Call& c) { (void)c; const Value stops2_98940 = c.fn->held_()[0]; return Value(f16570(c[0], stops2_98940)); }
// function 136486
Value w16578(const Call& c) { (void)c;     Value p_98999 = c[0]; 
return element(p_98999, 0.0);
}
// function 136750
Value w16639(const Call& c) { (void)c;   Box* s2_99377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99379 = c[0]; 
return Value((({ Value t235650 = s2_99377->v; less(t235650, Value((num(get(e_99379, NM(60), SITE(146873))) - 2.0)), 1); }) && ({ Value t235651 = s2_99377->v; less(t235651, add(get(e_99379, NM(129), SITE(146874)), Value(2.0)), 0); })));
}
// function 136811
Value w16660(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99464 = c[0]; 
return add(({ const Value t235782[] = {f3_99464}; call(o_99452, undefined, t235782, uint32_t(1)); }), Value(e_99456));
}
// function 136828
Value w16672(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0];  Value f3_99497 = c[0]; 
return add(({ const Value t235818[] = {f3_99497}; call(o_99487, undefined, t235818, uint32_t(1)); }), Value(0.7));
}
// hips 137918
Value w16807(const Call& c) { (void)c;     Value r4_100142 = c[0]; Value right2_100143 = c[1]; 
return Value(({ Value t236757 = (truthy(right2_100143) ? get(r4_100142, NM(1865), SITE(147853)) : get(r4_100142, NM(799), SITE(147854))); less(t236757, Value(Jmin((0.34 * num(get(r4_100142, NM(140), SITE(147855)))), 1.7)), 1); }));
}
// sh2 140679
Value w16901(const Call& c) { (void)c;     Value c2_100435 = c[0]; Value k_100436 = c[1]; 
return ({ const Value t237485 = c2_100435; ({ const Value t237486[] = {Value(function(w16902, "", 1, {k_100436}, 2))}; invoke(t237485, NM(16), SITE(148344), t237486, uint32_t(1)); }); });
}
// dale 141449
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100749 = c[0]; 
Value M7_100750 = ({ const Value t238167 = self; Value t238166 = get(t238167, NM(3488), SITE(148884)); if (t238166.none()) { t238166 = construct(global(NM(653), SITE(148886)), nullptr, uint32_t(0)); set(t238167, NM(3488), t238166, SITE(148885)); } t238166; });
Value v_100751 = ({ const Value t238168 = M7_100750; ({ const Value t238169[] = {k_100749}; invoke(t238168, NM(75), SITE(148887), t238169, uint32_t(1)); }); });
if (({ Value t238170 = v_100751; equal(t238170, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100750, NM(111), SITE(148888)), Value(900.0), 1)) {
(void)({ const Value t238171 = M7_100750; invoke(t238171, NM(478), SITE(148889), nullptr, uint32_t(0)); });
}
double a2_100752 = (num(k_100749) * G.PIECE_4690);
(void)({ const Value t238172 = M7_100750; ({ const Value t238173[] = {k_100749, (v_100751 = ({ const bool t238178 = !truthy(get(get(self, NM(4), SITE(148890)), NM(457), SITE(148891))); !t238178 ? Value(t238178) : ({ const Value t238176 = ({ const Value t238174 = get(self, NM(4), SITE(148892)); ({ const Value t238175[] = {Value((a2_100752 - 700.0)), Value(((a2_100752 + G.PIECE_4690) + 700.0)), TX(592)}; invoke(t238174, NM(100), SITE(148893), t238175, uint32_t(3)); }); }); ({ const Value t238177[] = {Value(function(w16979, "", 1, {Value(a2_100752)}, 2))}; invoke(t238176, NM(73), SITE(148894), t238177, uint32_t(1)); }); }); }))}; invoke(t238172, NM(76), SITE(148895), t238173, uint32_t(2)); }); });
}
}
return v_100751;
}
// one11 141727
Value f17011(Value R6_101007, Value m3_101008, Value side8_100998, Value w_100999, Value X_100995, Value z_100996, Value h4_100997, Box* k_101005) { Globals& G = *now_; 
Value F6_101009 = get(R6_101007, NM(138), SITE(149270));
if ((!truthy(F6_101009) || less(m3_101008, Value(0.01), 0))) {
return undefined;
}
double S44_101010 = ((num(side8_100998) * 40.0) + 760.0); Value g_101011 = ({ const Value t238678[] = {get(w_100999, NM(516), SITE(149271)), Value((S44_101010 + 10.0)), Value(({ double t238679 = (num(X_100995) / (90.0 + (num(z_100996) * 0.22))); (t238679 + (num(z_100996) / 700.0)); }))}; call(G.noise_269, undefined, t238678, uint32_t(3)); }); double more8_101012 = (Jmax(0.0, (num(({ const Value t238680 = get(R6_101007, NM(1118), SITE(149272)); truthy(t238680) ? t238680 : Value(0.0); })) - 0.5)) * 1.2); double lo_101013 = ({ Value t238687 = ({ Value t238683 = element(F6_101009, 0.0); add(t238683, Value((46.0 * num(({ const Value t238681[] = {get(w_100999, NM(516), SITE(149273)), Value((S44_101010 + 14.0)), Value(({ double t238682 = (num(X_100995) / 90.0); (t238682 + (num(z_100996) / 160.0)); }))}; call(G.noise_269, undefined, t238681, uint32_t(3)); }))))); }); Jmax(num(t238687), num(({ Value t238686 = add(({ const Value t238684 = w_100999; ({ const Value t238685[] = {X_100995}; invoke(t238684, NM(42), SITE(149274), t238685, uint32_t(1)); }); }), Value(10.0)); add(t238686, Value((50.0 * num(g_101011)))); }))); }); Value hi_101014 = ({ Value t238689 = element(F6_101009, 1.0); add(t238689, Value((110.0 * num(({ const Value t238688[] = {get(w_100999, NM(516), SITE(149275)), Value(S44_101010), Value((num(X_100995) / 220.0))}; call(G.noise_269, undefined, t238688, uint32_t(3)); }))))); });
(void)(k_101005->v = ({ Value t238695 = k_101005->v; add(t238695, Value(({ double t238694 = ({ double t238692 = (num(m3_101008) * num(({ const Value t238690[] = {h4_100997, Value(lo_101013), Value((lo_101013 + 9.0))}; call(G.ease_267, undefined, t238690, uint32_t(3)); }))); (t238692 * (1.0 - num(({ const Value t238691[] = {h4_100997, Value((num(hi_101014) - 30.0)), add(hi_101014, Value(10.0))}; call(G.ease_267, undefined, t238691, uint32_t(3)); })))); }); (t238694 * (1.0 - num(({ const Value t238693[] = {g_101011, Value((0.1 + more8_101012)), Value((0.4 + more8_101012))}; call(G.ease_267, undefined, t238693, uint32_t(3)); })))); }))); }));
return undefined;
}
// free4 142097
bool f17084(Value X2_101345, Value r4_101346, Value tun_101080, Value bri_101081, Value town2_101082, Value stops2_101083) { 
return (((!truthy(({ const Value t239435 = tun_101080; ({ const Value t239436[] = {Value(function(w17085, "", 1, {X2_101345, r4_101346}, 2))}; invoke(t239435, NM(73), SITE(149998), t239436, uint32_t(1)); }); })) && !truthy(({ const Value t239437 = bri_101081; ({ const Value t239438[] = {Value(function(w17086, "", 1, {X2_101345, r4_101346}, 2))}; invoke(t239437, NM(73), SITE(149999), t239438, uint32_t(1)); }); }))) && !truthy(({ const Value t239439 = town2_101082; ({ const Value t239440[] = {Value(function(w17087, "", 1, {X2_101345, r4_101346}, 2))}; invoke(t239439, NM(73), SITE(150000), t239440, uint32_t(1)); }); }))) && !truthy(({ const Value t239441 = stops2_101083; ({ const Value t239442[] = {Value(function(w17088, "", 1, {X2_101345, r4_101346}, 2))}; invoke(t239441, NM(73), SITE(150001), t239442, uint32_t(1)); }); })));
}
Value w17084(const Call& c) { (void)c; const Value tun_101080 = c.fn->held_()[0]; const Value bri_101081 = c.fn->held_()[1]; const Value town2_101082 = c.fn->held_()[2]; const Value stops2_101083 = c.fn->held_()[3]; return Value(f17084(c[0], c[1], tun_101080, bri_101081, town2_101082, stops2_101083)); }
// function 142423
Value w17144(const Call& c) { (void)c;   const double k_101636 = num(c.fn->held_()[0]);  Value v_101637 = c[0]; 
return Value((num(v_101637) * k_101636));
}
// function 142858
Value w17219(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value K2_102113 = c[0]; 
(void)f1264(K2_102113, get(i_102067, NM(532), SITE(151773)), 0.0, undefined, undefined);
return undefined;
}
// box 144026
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102913 = c[0]; 
Value q2_102914 = ({ const Value t242876 = G.boxes2_4747; ({ const Value t242877[] = {d_102913}; invoke(t242876, NM(75), SITE(153480), t242877, uint32_t(1)); }); });
if (({ Value t242878 = q2_102914; !equal(t242878, ({ 0.0; undefined; })); })) {
return q2_102914;
}
double W9_102915 = 170.0; double H7_102916 = 220.0; Value k_102917 = ({ const Value t242884 = ({ Value t242879 = G.probe2_4746; if (!truthy(t242879)) { t242879 = ({ const Value t242880 = Value(function(w17348, "", 1, {Value(W9_102915), Value(H7_102916)}, 2)); ({ const Value t242881[] = {({ const Value t242882 = global(NM(5), SITE(153481)); ({ const Value t242883[] = {TX(19)}; invoke(t242882, NM(41), SITE(153482), t242883, uint32_t(1)); }); })}; call(t242880, undefined, t242881, uint32_t(1)); }); }); G.probe2_4746 = t242879; } t242879; }); set(self, NM(979), t242884, SITE(153483)); t242884; });
(void)({ const Value t242885 = k_102917; ({ const Value t242886[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242885, NM(118), SITE(153484), t242886, uint32_t(6)); }); });
(void)({ const Value t242887 = k_102917; ({ const Value t242888[] = {Value(0.0), Value(0.0), Value(W9_102915), Value(H7_102916)}; invoke(t242887, NM(1928), SITE(153485), t242888, uint32_t(4)); }); });
(void)({ const Value t242889 = k_102917; ({ const Value t242890[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102915 / 2.0)), Value(0.0)}; invoke(t242889, NM(118), SITE(153486), t242890, uint32_t(6)); }); });
(void)({ const Value t242891 = TX(200); set(k_102917, NM(27), t242891, SITE(153487)); t242891; });
(void)({ const Value t242892 = k_102917; ({ const Value t242893[] = {element(({ const Value t242894[] = {d_102913}; call(G.path3_4748, undefined, t242894, uint32_t(1)); }), 0.0)}; invoke(t242892, NM(204), SITE(153488), t242893, uint32_t(1)); }); });
Value e_102918 = get(({ const Value t242895 = k_102917; ({ const Value t242896[] = {Value(0.0), Value(0.0), Value(W9_102915), Value(H7_102916)}; invoke(t242895, NM(242), SITE(153489), t242896, uint32_t(4)); }); }), NM(235), SITE(153490));
double x02_102919 = W9_102915; double x12_102920 = (-1.0); double y02_102921 = H7_102916; double y12_102922 = (-1.0);
{ double y_102924 = 0.0;
for (; (y_102924 < H7_102916); (y_102924 = (y_102924 + 1.0))) {
{ double x_102925 = 0.0;
for (; (x_102925 < W9_102915); (x_102925 = (x_102925 + 1.0))) {
if (less(element(e_102918, ((({ double t242899 = (y_102924 * W9_102915); (t242899 + x_102925); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242900 = x_102925; (t242900 < x02_102919); })) {
(void)(x02_102919 = x_102925);
}
if (({ double t242901 = x_102925; (t242901 > x12_102920); })) {
(void)(x12_102920 = x_102925);
}
if (({ double t242902 = y_102924; (t242902 < y02_102921); })) {
(void)(y02_102921 = y_102924);
}
if (({ double t242903 = y_102924; (t242903 > y12_102922); })) {
(void)(y12_102922 = y_102924);
}
}
}
} }
} }
(void)(q2_102914 = ((x12_102920 < 0.0) ? null : listed({Value(((x02_102919 - (W9_102915 / 2.0)) * 2.0)), Value((y02_102921 * 2.0)), Value((((x12_102920 + 1.0) - (W9_102915 / 2.0)) * 2.0)), Value(((y12_102922 + 1.0) * 2.0))})));
(void)({ const Value t242904 = G.boxes2_4747; ({ const Value t242905[] = {d_102913, q2_102914}; invoke(t242904, NM(76), SITE(153491), t242905, uint32_t(2)); }); });
return q2_102914;
}
// face7 146484
Value f17538(Value y_103659, Value z_103660, Value w0_103661, Value w1_103662, Value c2_103663, Value q2_103664, double o_103665, Value L5_103622, double g_103644, double back6_103632, Value C7_103627, Value U2_103625, Value V5_103626) { if (missing(o_103665)) o_103665 = 0.0; 
return ({ const Value t244492 = L5_103622; ({ const Value t244493[] = {f17536((g_103644 + (back6_103632 * o_103665)), y_103659, Value((-num(w0_103661))), C7_103627, U2_103625, V5_103626), f17536((g_103644 + (back6_103632 * o_103665)), y_103659, w0_103661, C7_103627, U2_103625, V5_103626), f17536((g_103644 + (back6_103632 * o_103665)), z_103660, w1_103662, C7_103627, U2_103625, V5_103626), f17536((g_103644 + (back6_103632 * o_103665)), z_103660, Value((-num(w1_103662))), C7_103627, U2_103625, V5_103626), c2_103663, q2_103664}; invoke(t244492, NM(767), SITE(154856), t244493, uint32_t(6)); }); });
}
// function 146493
Value w17539(const Call& c) { (void)c;     Value c2_103668 = c[0]; 
return Value((num(c2_103668) / 255.0));
}
// function 146677
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value e_103768 = c[0]; 
return ({ Value t244801 = G.BOARD3_3804; element(t244801, get(e_103768, NM(152), SITE(155104))); });
}
// beside5 147730
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104238 = c[0]; Value s2_104239 = c[1]; Value o_104240 = c[2]; Value half6_104241 = c[3]; 
if (truthy(get(A3_104238, NM(548), SITE(156040)))) {
return Value(0.0);
}
Value q2_104242 = ({ const Value t245966 = get(A3_104238, NM(4), SITE(156041)); ({ const Value t245967[] = {s2_104239}; invoke(t245966, NM(661), SITE(156042), t245967, uint32_t(1)); }); }); double z_104243 = (30.0 - num(o_104240)); Value d_104244 = add(Value(({ double t245970 = (num(({ const Value t245968[] = {q2_104242}; call(G.nearOf_298, undefined, t245968, uint32_t(1)); })) - z_104243); Jmax(t245970, (z_104243 - num(({ const Value t245969[] = {q2_104242}; call(G.farOf_299, undefined, t245969, uint32_t(1)); })))); })), half6_104241);
return Value((less(d_104244, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245971 = G.LIFT_4881; (t245971 * Jmin(1.0, ((num(d_104244) - 0.2) / 1.4))); }))));
}
// function 148261
Value w17654(const Call& c) { (void)c;     Box* s2_104461 = box(c[0]); 
return Value(function(w17655, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104461), 0)}, 2));
}
// part3 149392
Value f17750(Value q2_104983, Value f4_104984, Value g_104850, Value s2_104848, Value gl_104849, Value O2_104910, Value ex_104878, Value ez_104880, Value ey_104879) { 
(void)({ const Value t248323 = g_104850; ({ const Value t248324[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104983, NM(103), SITE(158183))) - num(s2_104848)) < 160.0))}; invoke(t248323, NM(3672), SITE(158184), t248324, uint32_t(4)); }); });
(void)({ const Value t248325 = gl_104849; ({ const Value t248326[] = {TX(624), f17730(q2_104983, ex_104878, ey_104879, ez_104880)}; invoke(t248325, NM(76), SITE(158185), t248326, uint32_t(2)); }); });
Value few2_104985 = ({ const Value t248327 = get(q2_104983, NM(819), SITE(158186)); truthy(t248327) ? t248327 : Value(0.0); });
if (truthy(({ const Value t248329 = few2_104985; !truthy(t248329) ? t248329 : Value((({ double t248328 = (num(get(q2_104983, NM(7), SITE(158187))) - num(ex_104878)); Jhypot(t248328, (num(get(q2_104983, NM(522), SITE(158188))) - num(ez_104880))); }) > 880.0)); }))) {
(void)({ const Value t248330[] = {q2_104983, Value(0.0), few2_104985}; call(f4_104984, undefined, t248330, uint32_t(3)); });
} else {
(void)({ const Value t248331[] = {q2_104983, few2_104985, Value((num(get(get(q2_104983, NM(475), SITE(158189)), NM(126), SITE(158190))) - num(few2_104985)))}; call(f4_104984, undefined, t248331, uint32_t(3)); });
}
return undefined;
}
// function 149662
Value w17780(const Call& c) { (void)c;     Value v_105117 = c[0]; 
return Value((num(v_105117) * 0.9));
}
// function 150353
Value w17858(const Call& c) { (void)c;   Box* q2_105633 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105632 = c.fn->held_()[1]; const Value C7_105635 = c.fn->held_()[2]; const double mid6_105637 = num(c.fn->held_()[3]);  Value c2_105677 = c[0]; 
return Value(((equal(get(c2_105677, NM(152), SITE(159784)), TX(5439)) && ({ Value t250046 = ({ Value t250045 = get(q2_105633->v, NM(863), SITE(159785)); add(t250045, Value(({ double t250044 = ({ Value t250043 = get(c2_105677, NM(61), SITE(159786)); (num(t250043) - num(get(c2_105677, NM(8), SITE(159787)))); }); (t250044 * num(get(q2_105633->v, NM(152), SITE(159788)))); }))); }); less(t250046, Value((num(get(box11_105632, NM(140), SITE(159789))) - 124.0)), 1); })) && (equal(get(C7_105635, NM(271), SITE(159798)), TX(9)) ? ({ double t250049 = (mid6_105637 + ({ double t250048 = ({ Value t250047 = get(c2_105677, NM(7), SITE(159790)); (num(t250047) - num(get(c2_105677, NM(61), SITE(159791)))); }); (t250048 * num(get(q2_105633->v, NM(152), SITE(159792)))); })); (t250049 < (num(get(box11_105632, NM(4), SITE(159793))) * 0.44)); }) : ({ double t250052 = (mid6_105637 + ({ Value t250051 = ({ Value t250050 = get(c2_105677, NM(7), SITE(159794)); add(t250050, get(c2_105677, NM(61), SITE(159795))); }); (num(t250051) * num(get(q2_105633->v, NM(152), SITE(159796)))); })); (t250052 > (num(get(box11_105632, NM(4), SITE(159797))) * 0.56)); }))));
}
// function 150513
Value w17871(const Call& c) { Globals& G = *now_; (void)c;     Value v_105722 = c[0]; 
return Value(Jround(num(({ const Value t250081[] = {v_105722, Value(0.0), Value(255.0)}; call(G.clamp17_4996, undefined, t250081, uint32_t(3)); }))));
}
// bow 151688
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value o_106289 = c[0]; Value u_106290 = c[1]; Value d_106291 = c[2]; 
double s2_106292 = ({ Value t251176 = ({ const Value t251174[] = {Value((num(u_106290) * 2.2))}; call(G.ease10_5029, undefined, t251174, uint32_t(1)); }); (num(t251176) * (1.0 - num(({ const Value t251175[] = {Value((((num(u_106290) - num(d_106291)) + 0.6) * 2.0))}; call(G.ease10_5029, undefined, t251175, uint32_t(1)); })))); });
(void)({ const Value t251177[] = {o_106289, Value((G.STAND2_5046 - (0.02 * s2_106292))), Value((58.0 * s2_106292)), Value((14.0 * s2_106292)), TX(2300), TX(2300)}; call(G.pose3_5062, undefined, t251177, uint32_t(6)); });
(void)({ const Value t251179 = ({ const Value t251178[] = {element(o_106289, 9.0), Value((-0.2)), Value(s2_106292)}; call(G.mix12_5028, undefined, t251178, uint32_t(3)); }); put(o_106289, Value(9.0), t251179); t251179; });
(void)({ const Value t251181 = ({ const Value t251180[] = {element(o_106289, 11.0), Value(0.28), Value(s2_106292)}; call(G.mix12_5028, undefined, t251180, uint32_t(3)); }); put(o_106289, Value(11.0), t251181); t251181; });
(void)({ const Value t251183 = ({ const Value t251182[] = {element(o_106289, 12.0), Value((-0.28)), Value(s2_106292)}; call(G.mix12_5028, undefined, t251182, uint32_t(3)); }); put(o_106289, Value(12.0), t251183); t251183; });
return undefined;
}
// kick 151722
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value o_106308 = c[0]; Value u_106309 = c[1]; 
(void)({ const Value t251215[] = {o_106308, Value(G.STAND2_5046), Value(0.0), Value(14.0), TX(2300), TX(2300)}; call(G.pose3_5062, undefined, t251215, uint32_t(6)); });
double b_106310 = ({ Value t251218 = ({ const Value t251216[] = {Value((num(u_106309) * 3.4))}; call(G.ease10_5029, undefined, t251216, uint32_t(1)); }); (num(t251218) * (1.0 - num(({ const Value t251217[] = {Value(((num(u_106309) * 6.0) - 2.4))}; call(G.ease10_5029, undefined, t251217, uint32_t(1)); })))); }); double f3_106311 = ({ Value t251221 = ({ const Value t251219[] = {Value(((num(u_106309) * 6.0) - 2.4))}; call(G.ease10_5029, undefined, t251219, uint32_t(1)); }); (num(t251221) * (1.0 - num(({ const Value t251220[] = {Value(((num(u_106309) * 3.0) - 2.0))}; call(G.ease10_5029, undefined, t251220, uint32_t(1)); })))); });
(void)({ const double t251222 = (((6.0 * b_106310) - (9.0 * f3_106311)) * G.D6_5023); put(o_106308, Value(1.0), Value(t251222)); t251222; });
(void)({ const double t251223 = (((-0.34) * b_106310) + (0.5 * f3_106311)); put(o_106308, Value(6.0), Value(t251223)); t251223; });
(void)({ const double t251224 = ((G.AN_5042 + (0.2 * b_106310)) + (0.2 * f3_106311)); put(o_106308, Value(7.0), Value(t251224)); t251224; });
(void)({ const double t251225 = ((((-42.0) * b_106310) + (14.0 * f3_106311)) * G.D6_5023); put(o_106308, Value(8.0), Value(t251225)); t251225; });
(void)({ const double t251226 = (0.05 + (0.22 * f3_106311)); put(o_106308, Value(9.0), Value(t251226)); t251226; });
(void)({ const double t251227 = (0.03 - (0.2 * f3_106311)); put(o_106308, Value(11.0), Value(t251227)); t251227; });
return undefined;
}
// thick 153759
double f18081(Value i_107166, Value n3_107160) { 
return (0.022 + ({ double t254046 = (0.05 * Jmin(1.0, (num(i_107166) / 3.0))); (t254046 * Jmin(1.0, ((((num(n3_107160) - 1.0) - num(i_107166)) / 1.5) + 0.4))); }));
}
// pace 154271
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107363 = c[0]; Value v_107364 = c[1]; 
Value m3_107365 = get(self, NM(302), SITE(163621));
if (truthy(m3_107365)) {
{
(void)({ const bool t254714 = true; set(self, NM(3089), Value(t254714), SITE(163622)); t254714; });
(void)({ const Value t254715 = x_107363; set(m3_107365, NM(7), t254715, SITE(163623)); t254715; });
(void)({ const Value t254716 = v_107364; set(m3_107365, NM(2877), t254716, SITE(163624)); t254716; });
(void)({ const double t254718 = ({ const double t254717 = 0.0; set(m3_107365, NM(4), Value(t254717), SITE(163625)); t254717; }); set(m3_107365, NM(3833), Value(t254718), SITE(163626)); t254718; });
}
}
return undefined;
}
// showing 154966
Value w18169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1510), SITE(164466))) && less(get(self, NM(152), SITE(164467)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(164468)))));
}
// roof 155013
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107836 = c[0]; Value r4_107837 = c[1]; 
return (truthy(get(self, NM(2641), SITE(164530))) ? ({ const Value t255725 = ({ const Value t255724 = get(get(self, NM(1582), SITE(164527)), NM(1032), SITE(164528)); truthy(t255724) ? t255724 : Value(array()); }); ({ const Value t255726[] = {Value(function(w18179, "", 2, {l_107836, r4_107837}, 2)), Value(9999.0)}; invoke(t255725, NM(132), SITE(164529), t255726, uint32_t(2)); }); }) : Value(9999.0));
}
// function 155251
Value w18209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107962 = c[0]; 
(void)({ const Value t256190 = global(NM(2510), SITE(165019)); ({ const Value t256191[] = {TX(14085), get(e_107962, NM(2831), SITE(165020))}; invoke(t256190, NM(32), SITE(165021), t256191, uint32_t(2)); }); });
(void)({ const Value t256192 = null; set(self, NM(2976), t256192, SITE(165022)); t256192; });
(void)({ const Value t256193 = TX(14088); set(get(self, NM(3865), SITE(165023)), NM(2603), t256193, SITE(165024)); t256193; });
return undefined;
}
// pre 156025
Value w18267(const Call& c) { (void)c;     Value id_108310 = c[0]; 
return (truthy(id_108310) ? glue({TX(14126), id_108310, TX(2884)}) : TX(14127));
}
// function 156326
Value w18314(const Call& c) { (void)c;   const Value by3_108404 = c.fn->held_()[0];  const Value t257847 = listOf(c[0]); Value k_108413 = element(t257847, 0.0); Value n3_108414 = element(t257847, 1.0); 
return glue({TX(14212), k_108413, TX(2981), Value(equal(k_108413, by3_108404)), TX(5155), (equal(k_108413, by3_108404) ? TX(2613) : TX(2)), TX(5098), n3_108414, TX(5149)});
}
// function 156335
Value w18319(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108401 = c.fn->held_()[0];  Value p_108425 = c[0]; Value n3_108426 = c[1]; 
return glue({TX(14232), n3_108426, TX(2982), ({ const Value t257869[] = {get(p_108425, NM(126), SITE(166709))}; call(G.h_5166, undefined, t257869, uint32_t(1)); }), TX(2981), Value(equal(p_108425, ({ const Value t257870[] = {i_108401}; call(G.worn_383, undefined, t257870, uint32_t(1)); }))), TX(5155), (equal(p_108425, ({ const Value t257871[] = {i_108401}; call(G.worn_383, undefined, t257871, uint32_t(1)); })) ? TX(2613) : TX(2)), TX(5098), ({ const Value t257872[] = {p_108425}; call(G.chip2_5168, undefined, t257872, uint32_t(1)); }), TX(5149)});
}
// done2 156424
Value w18332(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108452 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108448 = c.fn->held_()[1]; const Value f3_108451 = c.fn->held_()[2];  Value keep4_108454 = c[0]; 
if (truthy(over25_108452->v)) {
return undefined;
}
(void)(over25_108452->v = Value(true));
if (truthy(keep4_108454)) {
(void)f5409(c2_108448, get(f3_108451, NM(114), SITE(166808)));
}
(void)({ const Value t257972 = f3_108451; invoke(t257972, NM(1407), SITE(166809), nullptr, uint32_t(0)); });
(void)({ const Value t257973 = self; ({ const Value t257974[] = {get(self, NM(532), SITE(166810))}; invoke(t257973, NM(137), SITE(166811), t257974, uint32_t(1)); }); });
(void)({ Value t257976; t257976 = ({ const Value t257977 = get(self, NM(3871), SITE(166812)); const Value t257978 = get(t257977, NM(2322), SITE(166813)); if (t257978.none()) goto L257975; call(t257978, t257977, nullptr, uint32_t(0)); }); L257975: t257976; });
return undefined;
}
// gear 158028
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(168009)), NM(38), SITE(168010));
}
// function 158853
Value w18536(const Call& c) { (void)c;   const Value n3_109291 = c.fn->held_()[0];  Value q2_109305 = c[0]; 
return Value((std::fabs(({ Value t260370 = get(q2_109305, NM(302), SITE(169140)); (num(t260370) - num(get(n3_109291, NM(1853), SITE(169141)))); })) < 1.0));
}
// tick 158862
Value w18537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_109306 = c[0]; 
if (!truthy(get(self, NM(2537), SITE(169142)))) {
return undefined;
}
(void)({ const Value t260371 = get(self, NM(670), SITE(169143)); invoke(t260371, NM(2198), SITE(169144), nullptr, uint32_t(0)); });
if (((num(now4_109306) - num(get(self, NM(81), SITE(169145)))) < 200.0)) {
return undefined;
}
(void)({ const Value t260372 = now4_109306; set(self, NM(81), t260372, SITE(169146)); t260372; });
const Value t260373 = get(self, NM(60), SITE(169147)); needObject(t260373); Value S44_109307 = get(t260373, NM(857), SITE(169148)); Value n3_109308 = get(self, NM(1400), SITE(169149)); Value sheet10_109309 = ({ const Value t260374 = get(self, NM(60), SITE(169150)); invoke(t260374, NM(775), SITE(169151), nullptr, uint32_t(0)); });
if (truthy(get(S44_109307, NM(654), SITE(169152)))) {
return ({ const Value t260375 = self; invoke(t260375, NM(101), SITE(169153), nullptr, uint32_t(0)); });
}
Value place9_109310 = (truthy(n3_109308) ? get(n3_109308, NM(1145), SITE(169154)) : Value(G.FAILED_5320));
if ((!equal(place9_109310, Value(G.TOGETHER_5319)) && !equal(sheet10_109309, TX(3027)))) {
return ({ const Value t260376 = self; invoke(t260376, NM(101), SITE(169155), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260377 = n3_109308; !truthy(t260377) ? t260377 : Value(!equal(place9_109310, Value(G.TOGETHER_5319))); }))) {
{
Value w_109312 = ({ const Value t260378 = get(self, NM(60), SITE(169156)); invoke(t260378, NM(3964), SITE(169157), nullptr, uint32_t(0)); });
if (!equal(w_109312, get(self, NM(91), SITE(169158)))) {
(void)({ const Value t260379 = n3_109308; ({ const Value t260380[] = {({ const Value t260381 = w_109312; set(self, NM(91), t260381, SITE(169159)); t260381; })}; invoke(t260379, NM(3978), SITE(169160), t260380, uint32_t(1)); }); });
}
(void)({ const Value t260382 = get(n3_109308, NM(450), SITE(169161)); set(self, NM(632), t260382, SITE(169162)); t260382; });
}
}
if (equal(place9_109310, Value(G.TOGETHER_5319))) {
{
(void)({ const Value t260383[] = {n3_109308, get(S44_109307, NM(532), SITE(169163)), ({ const Value t260384 = get(self, NM(60), SITE(169164)); ({ const Value t260385[] = {get(S44_109307, NM(532), SITE(169165))}; invoke(t260384, NM(1232), SITE(169166), t260385, uint32_t(1)); }); }), ({ Obj* t260386 = object(3); t260386->put(NM(2022), Value(Jround((num(({ const Value t260387 = get(self, NM(60), SITE(169167)); invoke(t260387, NM(2022), SITE(169168), nullptr, uint32_t(0)); })) * 1000.0)))); t260386->put(NM(677), get(S44_109307, NM(677), SITE(169169))); copyInto(t260386, ({ const Value t260388 = get(self, NM(60), SITE(169170)); invoke(t260388, NM(3979), SITE(169171), nullptr, uint32_t(0)); })); Value{t260386}; })}; call(G.myCar_5193, undefined, t260383, uint32_t(4)); });
(void)({ const Value t260389 = get(self, NM(670), SITE(169172)); invoke(t260389, NM(655), SITE(169173), nullptr, uint32_t(0)); });
if (truthy(get(n3_109308, NM(3953), SITE(169174)))) {
(void)({ const Value t260390 = self; ({ const Value t260391[] = {n3_109308}; invoke(t260390, NM(1520), SITE(169175), t260391, uint32_t(1)); }); });
}
bool there2_109313 = ((equal(get(S44_109307, NM(545), SITE(169176)), TX(52)) && equal(get(S44_109307, NM(1230), SITE(169177)), TX(52))) && !equal(sheet10_109309, TX(3027))); bool idle5_109314 = less(get(({ const Value t260392 = get(self, NM(60), SITE(169178)); invoke(t260392, NM(219), SITE(169179), nullptr, uint32_t(0)); }), NM(1913), SITE(169180)), Value(1.0), 0);
if (!truthy(get(n3_109308, NM(15), SITE(169181)))) {
{
if (!equal(get(n3_109308, NM(3980), SITE(169182)), Value(there2_109313))) {
(void)({ const Value t260393 = n3_109308; ({ const Value t260394[] = {Value(there2_109313)}; invoke(t260393, NM(2113), SITE(169183), t260394, uint32_t(1)); }); });
}
}
} else {
if (((((there2_109313 && idle5_109314) && !truthy(({ Value t260396; t260396 = ({ const Value t260397 = get(S44_109307, NM(563), SITE(169184)); if (t260397.none()) goto L260395; get(t260397, NM(555), SITE(169185)); }); L260395: t260396; }))) && !equal(get(n3_109308, NM(2235), SITE(169186)), null)) && !truthy(get(n3_109308, NM(3981), SITE(169187))))) {
(void)({ const Value t260398 = n3_109308; invoke(t260398, NM(1763), SITE(169188), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_109311 = ({ const Value t260404 = listed({place9_109310, ({ const Value t260399 = get(self, NM(632), SITE(169189)); invoke(t260399, NM(17), SITE(169190), nullptr, uint32_t(0)); }), ({ const Value t260403 = n3_109308; !truthy(t260403) ? t260403 : ({ const Value t260402 = listed({get(n3_109308, NM(2030), SITE(169191)), get(n3_109308, NM(3971), SITE(169192)), get(n3_109308, NM(1379), SITE(169193)), get(n3_109308, NM(3972), SITE(169194)), get(n3_109308, NM(2028), SITE(169195)), get(n3_109308, NM(3977), SITE(169196)), get(n3_109308, NM(3953), SITE(169197)), get(n3_109308, NM(1853), SITE(169198)), get(n3_109308, NM(1895), SITE(169199)), get(n3_109308, NM(1771), SITE(169200)), ({ const Value t260400 = n3_109308; ({ const Value t260401[] = {TX(5044)}; invoke(t260400, NM(3970), SITE(169201), t260401, uint32_t(1)); }); }), get(n3_109308, NM(15), SITE(169202)), get(n3_109308, NM(3981), SITE(169203)), get(n3_109308, NM(3982), SITE(169204)), get(n3_109308, NM(3951), SITE(169205)), get(n3_109308, NM(2235), SITE(169206)), get(n3_109308, NM(2307), SITE(169207)), get(n3_109308, NM(2308), SITE(169208)), get(n3_109308, NM(1892), SITE(169209)), get(n3_109308, NM(1893), SITE(169210))}); invoke(t260402, NM(17), SITE(169211), nullptr, uint32_t(0)); }); })}); ({ const Value t260405[] = {TX(254)}; invoke(t260404, NM(17), SITE(169212), t260405, uint32_t(1)); }); });
if (!equal(sign4_109311, get(self, NM(626), SITE(169213)))) {
{
(void)({ const Value t260406 = sign4_109311; set(self, NM(626), t260406, SITE(169214)); t260406; });
if (equal(place9_109310, Value(G.WAITING_5316))) {
(void)({ const Value t260407 = TX(2); set(self, NM(3961), t260407, SITE(169215)); t260407; });
}
(void)({ const Value t260408 = get(self, NM(60), SITE(169216)); invoke(t260408, NM(3956), SITE(169217), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260409 = get(self, NM(778), SITE(169218)); !truthy(t260409) ? t260409 : Value(!truthy(get(get(self, NM(778), SITE(169219)), NM(12), SITE(169220)))); }))) {
(void)({ const Value t260410 = self; invoke(t260410, NM(233), SITE(169221), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 160135
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109761 = c[0]; 
return Value((({ Value t262527 = ({ const Value t262524[] = {e_109761, TX(12805), TX(14445), TX(2562), TX(14447), TX(1950)}; call(G.at16_5353, undefined, t262524, uint32_t(6)); }); (num(t262527) * num(({ Value t262526 = ({ Value t262525 = get(e_109761, NM(4081), SITE(171134)); add(t262525, Value((0.6 * num(get(e_109761, NM(502), SITE(171135)))))); }); add(t262526, Value((0.7 * num(get(e_109761, NM(426), SITE(171136)))))); }))); }) * 0.8));
}
// function 160162
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109787 = c[0]; 
return Value((({ Value t262690 = ({ const Value t262687[] = {e_109787, TX(14454)}; call(G.at16_5353, undefined, t262687, uint32_t(2)); }); (num(t262690) * num(({ const Value t262688 = e_109787; ({ const Value t262689[] = {Value(0.0), Value(5.0)}; invoke(t262688, NM(624), SITE(171204), t262689, uint32_t(2)); }); }))); }) * 0.9));
}
// open7 160280
Value w18851(const Call& c) { (void)c;     Value a2_109897 = c[0]; Value b_109898 = c[1]; Value t263482 = c[2]; if (t263482.undef()) t263482 = Value(8.0); Value t_109899 = t263482; 
return Value(function(w18852, "", 1, {a2_109897, b_109898, t_109899}, 2));
}
// function 160280
Value w18852(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109897 = c.fn->held_()[0]; const Value b_109898 = c.fn->held_()[1]; const Value t_109899 = c.fn->held_()[2];  Value e_109900 = c[0]; 
return Value(({ double t263487 = ({ Value t263485 = ({ const Value t263483[] = {e_109900, a2_109897, b_109898, Value(0.4)}; call(G.hours_5354, undefined, t263483, uint32_t(4)); }); (num(t263485) * num(({ const Value t263484[] = {get(e_109900, NM(608), SITE(171579)), t_109899, add(t_109899, Value(5.0))}; call(G.up3_5351, undefined, t263484, uint32_t(3)); }))); }); (t263487 * (1.0 - num(({ const Value t263486[] = {Value((num(get(e_109900, NM(542), SITE(171580))) * 4.0))}; call(G.lim3_5350, undefined, t263486, uint32_t(1)); })))); }));
}
// function 160406
Value w18919(const Call& c) { (void)c;     Value e_109973 = c[0]; 
return Value(({ double t263820 = ({ double t263818 = (equal(get(e_109973, NM(104), SITE(171742)), TX(47)) ? (1.6 * double(equal(get(e_109973, NM(623), SITE(171741)), TX(486)))) : 1.0); (t263818 * num(({ const Value t263816 = e_109973; ({ const Value t263817[] = {Value(1800.0)}; invoke(t263816, NM(450), SITE(171743), t263817, uint32_t(1)); }); }))); }); (t263820 * ({ double t263819 = (num(get(e_109973, NM(4081), SITE(171744))) * 1.8); (t263819 + (0.22 * num(get(e_109973, NM(502), SITE(171745))))); })); }));
}
// function 160460
Value w18969(const Call& c) { (void)c;     Value e_110023 = c[0]; 
return Value((({ Value t264130 = ({ const Value t264126 = e_110023; ({ const Value t264127[] = {TX(600), TX(486), TX(3654), TX(618)}; invoke(t264126, NM(81), SITE(171919), t264127, uint32_t(4)); }); }); (num(t264130) * ({ double t264129 = ({ double t264128 = (0.9 * num(get(e_110023, NM(502), SITE(171920)))); (t264128 + (0.7 * num(get(e_110023, NM(426), SITE(171921))))); }); (t264129 + (0.25 * num(get(e_110023, NM(549), SITE(171922))))); })); }) * 0.8));
}
// scene 161283
Value w19125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265883 = c[0]; if (t265883.undef()) t265883 = Value(object()); const Value t265884 = t265883; needObject(t265884); Value land2_110438 = get(t265884, NM(104), SITE(173413)); Value t265885 = get(t265884, NM(450), SITE(173414)); if (t265885.undef()) t265885 = Value(0.0); Value near14_110439 = t265885; Value t265886 = get(t265884, NM(754), SITE(173415)); if (t265886.undef()) t265886 = TX(305); Value state4_110440 = t265886; Value t265887 = get(t265884, NM(4125), SITE(173416)); if (t265887.undef()) t265887 = Value(false); Value filling_110441 = t265887; Value t265888 = get(t265884, NM(755), SITE(173417)); if (t265888.undef()) t265888 = Value(0.0); Value litres2_110442 = t265888; Value t265889 = get(t265884, NM(1992), SITE(173418)); if (t265889.undef()) t265889 = Value(0.0); Value kmh_110443 = t265889; Value t265890 = get(t265884, NM(542), SITE(173419)); if (t265890.undef()) t265890 = null; Value rain2_110444 = t265890; Value t265891 = get(t265884, NM(65), SITE(173420)); if (t265891.undef()) t265891 = Value(0.0); Value dark5_110445 = t265891; Value t265892 = get(t265884, NM(608), SITE(173421)); if (t265892.undef()) t265892 = Value(15.0); Value temp_110446 = t265892; Value t265893 = get(t265884, NM(699), SITE(173422)); if (t265893.undef()) t265893 = Value(false); Value sea_110447 = t265893; Value t265894 = get(t265884, NM(1524), SITE(173423)); if (t265894.undef()) t265894 = null; Value guests2_110448 = t265894; Value t265895 = get(t265884, NM(695), SITE(173424)); if (t265895.undef()) t265895 = Value(false); Value tunnel_110449 = t265895; Value t265896 = get(t265884, NM(442), SITE(173425)); if (t265896.undef()) t265896 = Value(false); Value off3_110450 = t265896; Value t265897 = get(t265884, NM(515), SITE(173426)); if (t265897.undef()) t265897 = null; Value world_110451 = t265897; Value t265898 = get(t265884, NM(1912), SITE(173427)); if (t265898.undef()) t265898 = null; Value pos_110452 = t265898; Value t265899 = get(t265884, NM(633), SITE(173428)); if (t265899.undef()) t265899 = null; Value hour_110453 = t265899; Value t265900 = get(t265884, NM(502), SITE(173429)); if (t265900.undef()) t265900 = null; Value day17_110454 = t265900; Value t265901 = get(t265884, NM(732), SITE(173430)); if (t265901.undef()) t265901 = null; Value air_110455 = t265901; Value t265902 = get(t265884, NM(507), SITE(173431)); if (t265902.undef()) t265902 = null; Value time_110456 = t265902; Value t265903 = get(t265884, NM(1023), SITE(173432)); if (t265903.undef()) t265903 = Value(false); Value horn3_110457 = t265903; Value t265904 = get(t265884, NM(2644), SITE(173433)); if (t265904.undef()) t265904 = null; Value vehicles_110458 = t265904; Value t265905 = c[1]; if (t265905.undef()) t265905 = null; Value dt_110459 = t265905; 
if (truthy(off3_110450)) {
{
if (!truthy(get(self, NM(442), SITE(173434)))) {
{
(void)({ const Value t265906 = self; invoke(t265906, NM(2595), SITE(173435), nullptr, uint32_t(0)); });
(void)({ const double t265907 = 0.0; set(self, NM(450), Value(t265907), SITE(173436)); t265907; });
}
}
(void)({ const bool t265908 = true; set(self, NM(442), Value(t265908), SITE(173437)); t265908; });
return undefined;
}
}
(void)({ const bool t265909 = false; set(self, NM(442), Value(t265909), SITE(173438)); t265909; });
double wall6_110460 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t265910 = global(NM(218), SITE(173439)); invoke(t265910, NM(219), SITE(173440), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110459, null)) {
{
(void)(dt_110459 = Value((equal(get(self, NM(1294), SITE(173442)), null) ? 0.0 : (wall6_110460 - num(get(self, NM(1294), SITE(173441)))))));
(void)({ const double t265911 = wall6_110460; set(self, NM(1294), Value(t265911), SITE(173443)); t265911; });
}
}
if (less(dt_110459, Value(1.5), 1)) {
(void)({ const Value t265912 = self; invoke(t265912, NM(2595), SITE(173444), nullptr, uint32_t(0)); });
}
(void)(dt_110459 = ({ const Value t265913[] = {dt_110459, Value(0.0), Value(0.25)}; call(G.lim5_5385, undefined, t265913, uint32_t(3)); }));
(void)({ const Value t265914 = self; const Value t265916 = get(t265914, NM(174), SITE(173445)); const Value t265917 = add(t265916, dt_110459); set(t265914, NM(174), t265917, SITE(173446)); t265917; });
if (((!truthy(get(self, NM(104), SITE(173447))) || (!looseEqual(land2_110438, null) && ({ Value t265919 = ({ const Value t265918[] = {land2_110438}; call(G.landOf2_5392, undefined, t265918, uint32_t(1)); }); !equal(t265919, get(self, NM(104), SITE(173448))); }))) || (!truthy(get(self, NM(2113), SITE(173449))) && !truthy(get(self, NM(2193), SITE(173450)))))) {
(void)({ const Value t265920 = self; ({ const Value t265921[] = {({ const Value t265922 = land2_110438; !t265922.none() ? t265922 : get(self, NM(104), SITE(173451)); })}; invoke(t265920, NM(834), SITE(173452), t265921, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2113), SITE(173453)))) {
return undefined;
}
(void)({ const double t265924 = std::fabs(num(({ const Value t265923 = kmh_110443; truthy(t265923) ? t265923 : Value(0.0); }))); set(self, NM(1992), Value(t265924), SITE(173454)); t265924; });
(void)({ const Value t265927 = ({ const Value t265925[] = {Value(({ const double t265926 = num(near14_110439); truthy(t265926) ? t265926 : 0.0; }))}; call(G.lim5_5385, undefined, t265925, uint32_t(1)); }); set(self, NM(450), t265927, SITE(173455)); t265927; });
if (!looseEqual(rain2_110444, null)) {
{
(void)({ const Value t265929 = ({ const Value t265928[] = {Value(num(rain2_110444))}; call(G.lim5_5385, undefined, t265928, uint32_t(1)); }); set(self, NM(542), t265929, SITE(173456)); t265929; });
(void)({ const Value t265930 = get(self, NM(174), SITE(173457)); set(self, NM(3244), t265930, SITE(173458)); t265930; });
}
} else {
if ((({ Value t265931 = get(self, NM(174), SITE(173459)); (num(t265931) - num(get(self, NM(3244), SITE(173460)))); }) > 2.0)) {
(void)({ const double t265932 = 0.0; set(self, NM(542), Value(t265932), SITE(173461)); t265932; });
}
}
(void)({ const bool t265937 = !!truthy(({ Value t265934; t265934 = ({ const Value t265936 = ({ const Value t265935 = world_110451; if (t265935.none()) goto L265933; get(t265935, NM(668), SITE(173462)); }); if (t265936.none()) goto L265933; get(t265936, NM(3206), SITE(173463)); }); L265933: t265934; })); set(self, NM(1893), Value(t265937), SITE(173464)); t265937; });
{ Value i_110465 = lengthOf(get(self, NM(1482), SITE(173465)), SITE(173466));
for (; truthy(({ const double t265939 = num(i_110465); i_110465 = Value((t265939 - 1.0)); t265939; })); ) {
if (({ Value t265941 = get(({ Value t265940 = get(self, NM(1482), SITE(173467)); element(t265940, i_110465); }), NM(428), SITE(173468)); less(t265941, get(self, NM(174), SITE(173469)), 2); })) {
(void)({ const Value t265942 = get(self, NM(1482), SITE(173470)); ({ const Value t265943[] = {i_110465, Value(1.0)}; invoke(t265942, NM(540), SITE(173471), t265943, uint32_t(2)); }); });
}
} }
Value room9_110461 = (equal(get(self, NM(104), SITE(173474)), TX(452)) ? ({ const Value t265951 = ({ Value t265945; t265945 = ({ const Value t265947 = ({ const Value t265946 = world_110451; if (t265946.none()) goto L265944; get(t265946, NM(104), SITE(173472)); }); if (t265947.none()) goto L265944; const Value t265948 = get(t265947, NM(2091), SITE(173473)); if (t265948.none()) goto L265944; ({ const Value t265949[] = {world_110451, ({ const Value t265950 = pos_110452; !t265950.none() ? t265950 : Value(0.0); })}; call(t265948, t265947, t265949, uint32_t(2)); }); }); L265944: t265945; }); truthy(t265951) ? t265951 : TX(2); }) : null);
(void)({ const bool t265952 = equal(room9_110461, TX(2)); set(self, NM(1135), Value(t265952), SITE(173475)); t265952; });
(void)({ const Value t265957 = (equal(room9_110461, TX(2)) ? Value(0.0) : (equal(room9_110461, TX(1104)) ? ({ const Value t265953[] = {({ const Value t265954 = get(world_110451, NM(104), SITE(173476)); ({ const Value t265955[] = {world_110451, ({ const Value t265956 = pos_110452; !t265956.none() ? t265956 : Value(0.0); })}; invoke(t265954, NM(2093), SITE(173477), t265955, uint32_t(2)); }); })}; call(G.lim5_5385, undefined, t265953, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t265957, SITE(173478)); t265957; });
if (equal(room9_110461, TX(1104))) {
for (Walk t265958(({ const Value t265959 = get(world_110451, NM(104), SITE(173479)); ({ const Value t265960[] = {world_110451, ({ const Value t265961 = pos_110452; !t265961.none() ? t265961 : Value(0.0); })}; invoke(t265959, NM(4126), SITE(173480), t265960, uint32_t(2)); }); })); t265958.next();) { Value l_110466 = t265958.now();
{
Value all6_110467 = ({ const Value t265962 = self; ({ const Value t265963[] = {get(l_110466, NM(152), SITE(173481))}; invoke(t265962, NM(1124), SITE(173482), t265963, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110467, SITE(173483)))) {
(void)({ const Value t265964 = self; ({ const Value t265965[] = {element(all6_110467, double(i32(({ Value t265967 = ({ const Value t265966 = self; invoke(t265966, NM(1391), SITE(173484), nullptr, uint32_t(0)); }); (num(t265967) * num(lengthOf(all6_110467, SITE(173485)))); })) | i32(0.0))), ({ const Value t265968 = get(l_110466, NM(1079), SITE(173486)); truthy(t265968) ? t265968 : Value(0.0); }), get(l_110466, NM(1123), SITE(173487)), made(SHAPE(2620), {get(l_110466, NM(982), SITE(173488)), get(l_110466, NM(1723), SITE(173489)), Value(0.2), Value(2.0)})}; invoke(t265964, NM(4040), SITE(173490), t265965, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t265969 = room9_110461; !truthy(t265969) ? t265969 : Value(!equal(room9_110461, TX(1104))); }))) {
(void)(tunnel_110449 = Value(false));
}
(void)({ const Value t265970 = self; ({ const Value t265971[] = {state4_110440, filling_110441, Value(({ const double t265972 = num(litres2_110442); truthy(t265972) ? t265972 : 0.0; }))}; invoke(t265970, NM(821), SITE(173491), t265971, uint32_t(3)); }); });
(void)({ const Value t265973 = self; ({ const Value t265974[] = {guests2_110448, state4_110440}; invoke(t265973, NM(1524), SITE(173492), t265974, uint32_t(2)); }); });
(void)({ const Value t265975 = self; ({ const Value t265976[] = {state4_110440}; invoke(t265975, NM(2359), SITE(173493), t265976, uint32_t(1)); }); });
Value q2_110462 = ({ const Value t265980 = ({ Value t265978; t265978 = ({ const Value t265979 = get(self, NM(140), SITE(173494)); if (t265979.none()) goto L265977; get(t265979, NM(219), SITE(173495)); }); L265977: t265978; }); truthy(t265980) ? t265980 : Value(object()); }); bool run9_110463 = (less(get(q2_110462, NM(2543), SITE(173496)), Value(0.0), 1) || equal(get(q2_110462, NM(2543), SITE(173497)), Value(true))); double loud_110464 = (run9_110463 ? ({ Value t265987 = ({ const Value t265981[] = {Value(((({ Value t265984 = ({ const Value t265982 = get(q2_110462, NM(0), SITE(173498)); truthy(t265982) ? t265982 : Value(0.0); }); (num(t265984) / num(({ const Value t265983 = get(q2_110462, NM(2006), SITE(173499)); truthy(t265983) ? t265983 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5385, undefined, t265981, uint32_t(1)); }); (num(t265987) * (0.35 + (0.65 * num(({ const Value t265985[] = {({ const Value t265986 = get(q2_110462, NM(2876), SITE(173500)); truthy(t265986) ? t265986 : Value(0.0); })}; call(G.lim5_5385, undefined, t265985, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t265993 = ({ double t265992 = ({ double t265989 = Jpow(num(({ const Value t265988[] = {Value((1.0 - (num(get(self, NM(1992), SITE(173501))) / 62.0)))}; call(G.lim5_5385, undefined, t265988, uint32_t(1)); })), 1.25); (t265989 * (truthy(tunnel_110449) ? 0.0 : 1.0)); }); (t265992 * (1.0 - ({ double t265991 = (0.55 * num(({ const Value t265990[] = {Value((num(get(self, NM(450), SITE(173502))) * 1.2))}; call(G.lim5_5385, undefined, t265990, uint32_t(1)); }))); (t265991 * (truthy(get(self, NM(219), SITE(173503))) ? 1.0 : 0.3)); }))); }); set(self, NM(1073), Value(t265993), SITE(173504)); t265993; });
(void)({ const Value t265994 = get(self, NM(4123), SITE(173505)); ({ const Value t265995[] = {made(SHAPE(2621), {get(self, NM(104), SITE(173506)), world_110451, ({ const Value t265996 = pos_110452; !t265996.none() ? t265996 : ({ 0.0; undefined; }); }), ({ const Value t265997 = hour_110453; !t265997.none() ? t265997 : Value((less(dark5_110445, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t266002 = ({ const Value t266001 = day17_110454; !t266001.none() ? t266001 : ({ Value t265999; t265999 = ({ const Value t266000 = world_110451; if (t266000.none()) goto L265998; get(t266000, NM(576), SITE(173507)); }); L265998: t265999; }); }); !t266002.none() ? t266002 : Value(150.0); }), ({ Value t266004; t266004 = ({ const Value t266005 = world_110451; if (t266005.none()) goto L266003; get(t266005, NM(652), SITE(173508)); }); L266003: t266004; }), dark5_110445, temp_110446, get(self, NM(542), SITE(173509)), ({ const Value t266007 = air_110455; truthy(t266007) ? t266007 : made(SHAPE(2622), {temp_110446, get(self, NM(542), SITE(173510)), tunnel_110449, (truthy(sea_110447) ? ({ Value t266006 = made(SHAPE(2623), {TX(571), TX(2216), TX(571), TX(571), TX(571)}); element(t266006, get(self, NM(104), SITE(173511))); }) : ({ 0.0; undefined; }))}); }), time_110456, get(self, NM(1992), SITE(173512)), Value(loud_110464), Value(run9_110463), horn3_110457, get(self, NM(450), SITE(173513)), Value(!!truthy(({ Value t266009; t266009 = ({ const Value t266010 = vehicles_110458; if (t266010.none()) goto L266008; ({ const Value t266011[] = {Value(function(w19126, "", 1, {}, 2))}; invoke(t266010, NM(73), SITE(173514), t266011, uint32_t(1)); }); }); L266008: t266009; })))}), dt_110459}; invoke(t265994, NM(655), SITE(173515), t265995, uint32_t(2)); }); });
{ Value i_110469 = lengthOf(get(self, NM(142), SITE(173516)), SITE(173517));
for (; truthy(({ const double t266013 = num(i_110469); i_110469 = Value((t266013 - 1.0)); t266013; })); ) {
if (({ Value t266015 = get(({ Value t266014 = get(self, NM(142), SITE(173518)); element(t266014, i_110469); }), NM(2988), SITE(173519)); less(t266015, get(self, NM(174), SITE(173520)), 2); })) {
(void)({ const Value t266016 = self; ({ const Value t266017[] = {element(({ const Value t266018 = get(self, NM(142), SITE(173521)); ({ const Value t266019[] = {i_110469, Value(1.0)}; invoke(t266018, NM(540), SITE(173522), t266019, uint32_t(2)); }); }), 0.0)}; invoke(t266016, NM(1148), SITE(173523), t266017, uint32_t(1)); }); });
}
} }
(void)({ const Value t266020 = self; ({ const Value t266021[] = {dt_110459}; invoke(t266020, NM(845), SITE(173524), t266021, uint32_t(1)); }); });
return undefined;
}
// function 162012
Value w19197(const Call& c) { (void)c;   const Value old3_110752 = c.fn->held_()[0]; const Value o2_110753 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267098 = old3_110752; invoke(t267098, NM(3903), SITE(174596), nullptr, uint32_t(0)); });
(void)({ const Value t267099 = o2_110753; invoke(t267099, NM(3903), SITE(174597), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267097) { (void)t267097; 
} }
return undefined;
}
// build 162447
Value w19242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110944 = c[0]; 
(void)({ const Value t267682 = c2_110944; set(self, NM(2220), t267682, SITE(175147)); t267682; });

(void)({ const Value t267683 = f19243(Value(1.0), c2_110944); set(self, NM(638), t267683, SITE(175148)); t267683; });
(void)({ const double t267684 = 1.0; set(get(self, NM(638), SITE(175149)), NM(4168), Value(t267684), SITE(175150)); t267684; });
(void)({ const Value t267685 = TX(14542); set(get(self, NM(638), SITE(175151)), NM(4169), t267685, SITE(175152)); t267685; });
Value w_110948 = ({ const Value t267686 = c2_110944; invoke(t267686, NM(4146), SITE(175153), nullptr, uint32_t(0)); }); Value l_110949 = ({ const Value t267687[] = {Value(513.0)}; construct(global(NM(205), SITE(175154)), t267687, uint32_t(1)); });
{ double i_110962 = 0.0;
for (; (i_110962 < 513.0); (i_110962 = (i_110962 + 1.0))) {
{
double x_110963 = ((i_110962 / 256.0) - 1.0);
(void)({ const double t267689 = (std::tanh((1.5 * (x_110963 + ((0.1 * x_110963) * x_110963)))) / 1.5); put(l_110949, Value(i_110962), Value(t267689)); t267689; });
}
} }
(void)({ const Value t267690 = l_110949; set(w_110948, NM(722), t267690, SITE(175155)); t267690; });
Value n3_110950 = get(self, NM(638), SITE(175156));
for (Walk t267691(listed({f19244(TX(14431), Value(260.0), MISSING, MISSING, c2_110944), f19244(TX(14431), Value(220.0), MISSING, MISSING, c2_110944), w_110948, f19244(TX(14538), Value(1500.0), 0.8, 4.0, c2_110944), f19244(TX(14430), Value(4600.0), MISSING, MISSING, c2_110944), f19244(TX(14430), Value(5600.0), MISSING, MISSING, c2_110944)})); t267691.next();) { Value f3_110964 = t267691.now();
{
(void)({ const Value t267692 = n3_110950; ({ const Value t267693[] = {f3_110964}; invoke(t267692, NM(4053), SITE(175157), t267693, uint32_t(1)); }); });
(void)(n3_110950 = f3_110964);
}
}
(void)({ const Value t267694 = f19243(Value(0.0), c2_110944); set(self, NM(143), t267694, SITE(175158)); t267694; });
Value lev_110951 = f19243(({ const Value t267695[] = {Value(G.LEVEL10_5403)}; call(G.db3_5406, undefined, t267695, uint32_t(1)); }), c2_110944);
(void)({ const Value t267697 = f19244(TX(14430), element(({ Value t267696 = G.PLACE3_5404; element(t267696, get(self, NM(967), SITE(175159))); }), 1.0), MISSING, MISSING, c2_110944); set(self, NM(568), t267697, SITE(175160)); t267697; });
(void)({ const Value t267698 = lev_110951; ({ const Value t267699[] = {get(self, NM(568), SITE(175161))}; invoke(t267698, NM(4053), SITE(175162), t267699, uint32_t(1)); }); });
(void)({ const Value t267700 = get(self, NM(568), SITE(175163)); ({ const Value t267701[] = {get(self, NM(143), SITE(175164))}; invoke(t267700, NM(4053), SITE(175165), t267701, uint32_t(1)); }); });
(void)({ const Value t267702 = get(self, NM(143), SITE(175166)); ({ const Value t267703[] = {get(c2_110944, NM(4051), SITE(175167))}; invoke(t267702, NM(4053), SITE(175168), t267703, uint32_t(1)); }); });
(void)({ const Value t267704 = f19245(n3_110950, Value((-0.45)), c2_110944); ({ const Value t267705[] = {lev_110951}; invoke(t267704, NM(4053), SITE(175169), t267705, uint32_t(1)); }); });
for (Walk t267706(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t267706.next();) { const Value t267707 = listOf(t267706.now()); Value s2_110965 = element(t267707, 0.0); Value g_110966 = element(t267707, 1.0); Value p_110967 = element(t267707, 2.0);
{
Value d_110968 = ({ const Value t267708 = c2_110944; ({ const Value t267709[] = {Value(0.2)}; invoke(t267708, NM(4058), SITE(175170), t267709, uint32_t(1)); }); }); Value f3_110969 = f19244(TX(14430), Value(2800.0), MISSING, MISSING, c2_110944); Value e_110970 = f19243(g_110966, c2_110944);
(void)({ const Value t267710 = s2_110965; set(get(d_110968, NM(4059), SITE(175171)), NM(114), t267710, SITE(175172)); t267710; });
(void)({ const Value t267711 = n3_110950; ({ const Value t267712[] = {d_110968}; invoke(t267711, NM(4053), SITE(175173), t267712, uint32_t(1)); }); });
(void)({ const Value t267713 = d_110968; ({ const Value t267714[] = {f3_110969}; invoke(t267713, NM(4053), SITE(175174), t267714, uint32_t(1)); }); });
(void)({ const Value t267715 = f3_110969; ({ const Value t267716[] = {e_110970}; invoke(t267715, NM(4053), SITE(175175), t267716, uint32_t(1)); }); });
(void)({ const Value t267717 = f19245(e_110970, p_110967, c2_110944); ({ const Value t267718[] = {lev_110951}; invoke(t267717, NM(4053), SITE(175176), t267718, uint32_t(1)); }); });
}
}
(void)({ const Value t267719 = self; ({ const Value t267720[] = {Value(0.01)}; invoke(t267719, NM(610), SITE(175177), t267720, uint32_t(1)); }); });
return undefined;
}
// function 162700
Value w19286(const Call& c) { (void)c;     Value e_111084 = c[0]; 
return ({ const Value t268124 = global(NM(2510), SITE(175495)); ({ const Value t268125[] = {TX(14549), e_111084}; invoke(t268124, NM(32), SITE(175496), t268125, uint32_t(2)); }); });
}
// function 162716
Value w19294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t268144 = listOf(c[0]); Value q2_111103 = element(t268144, 0.0); Value n3_111104 = element(t268144, 1.0); 
return listed({q2_111103, (truthy(element(q2_111103, 4.0)) ? ({ const Value t268145 = self; invoke(t268145, NM(1391), SITE(175508), nullptr, uint32_t(0)); }) : add(n3_111104, Value((num(({ const Value t268146 = self; invoke(t268146, NM(1391), SITE(175509), nullptr, uint32_t(0)); })) * 0.15))))});
}
// clamp28 162919
Value w19360(const Call& c) { (void)c;     Value x_111269 = c[0]; Value t268591 = c[1]; if (t268591.undef()) t268591 = Value(0.0); Value a2_111270 = t268591; Value t268592 = c[2]; if (t268592.undef()) t268592 = Value(1.0); Value b_111271 = t268592; 
return (less(x_111269, a2_111270, 0) ? a2_111270 : (less(x_111269, b_111271, 1) ? b_111271 : x_111269));
}
// tube8 163755
Value f19414(Value way4_111622, double r5_111623, Value x_111606, Value k_111608) { Globals& G = *now_; 
(void)({ const Value t269680 = TX(225); set(x_111606, NM(325), t269680, SITE(176792)); t269680; });
(void)({ const Value t269681 = TX(225); set(x_111606, NM(303), t269681, SITE(176793)); t269681; });
for (Walk t269682(listed({listed({G.INK8_5431, Value(r5_111623)}), listed({TX(14600), Value((r5_111623 - 1.8))}), listed({TX(14601), Value((r5_111623 * 0.3))})})); t269682.next();) { const Value t269683 = listOf(t269682.now()); Value c2_111624 = element(t269683, 0.0); Value l_111625 = element(t269683, 1.0);
{
(void)({ const Value t269684 = c2_111624; set(x_111606, NM(289), t269684, SITE(176794)); t269684; });
(void)({ const Value t269685 = l_111625; set(x_111606, NM(290), t269685, SITE(176795)); t269685; });
(void)call(way4_111622, undefined, nullptr, uint32_t(0));
(void)({ const Value t269686 = x_111606; invoke(t269686, NM(291), SITE(176796), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269687 = TX(241); set(x_111606, NM(325), t269687, SITE(176797)); t269687; });
(void)({ const Value t269688 = TX(14602); set(x_111606, NM(289), t269688, SITE(176798)); t269688; });
(void)({ const double t269689 = (r5_111623 - 2.0); set(x_111606, NM(290), Value(t269689), SITE(176799)); t269689; });
(void)({ const Value t269690 = x_111606; ({ const Value t269691[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111608))))})}; invoke(t269690, NM(445), SITE(176800), t269691, uint32_t(1)); }); });
(void)call(way4_111622, undefined, nullptr, uint32_t(0));
(void)({ const Value t269692 = x_111606; invoke(t269692, NM(291), SITE(176801), nullptr, uint32_t(0)); });
(void)({ const Value t269693 = x_111606; ({ const Value t269694[] = {Value(array())}; invoke(t269693, NM(445), SITE(176802), t269694, uint32_t(1)); }); });
return undefined;
}
// mouth2 163771
Value f19415(Value a3_111626, double y2_111627, double d_111628, Value x_111606, Value k_111608, double r4_111617) { Globals& G = *now_; 
(void)({ const Value t269695 = x_111606; invoke(t269695, NM(35), SITE(176803), nullptr, uint32_t(0)); });
(void)({ const Value t269696 = x_111606; ({ const Value t269697[] = {a3_111626, Value(y2_111627)}; invoke(t269696, NM(187), SITE(176804), t269697, uint32_t(2)); }); });
(void)({ const Value t269698 = x_111606; ({ const Value t269699[] = {Value(d_111628)}; invoke(t269698, NM(279), SITE(176805), t269699, uint32_t(1)); }); });
(void)({ const Value t269700 = TX(4199); set(x_111606, NM(27), t269700, SITE(176806)); t269700; });
(void)({ const Value t269701 = G.INK8_5431; set(x_111606, NM(289), t269701, SITE(176807)); t269701; });
(void)({ const double t269702 = 1.0; set(x_111606, NM(290), Value(t269702), SITE(176808)); t269702; });
(void)({ const Value t269703 = x_111606; invoke(t269703, NM(119), SITE(176809), nullptr, uint32_t(0)); });
(void)({ const Value t269704 = x_111606; ({ const Value t269705[] = {Value(0.0), Value(((-0.15) * num(k_111608)))}; invoke(t269704, NM(326), SITE(176810), t269705, uint32_t(2)); }); });
(void)({ const Value t269706 = x_111606; ({ const Value t269707[] = {Value(((-0.2) * num(k_111608))), Value(((-r4_111617) / 2.0))}; invoke(t269706, NM(276), SITE(176811), t269707, uint32_t(2)); }); });
(void)({ const Value t269708 = x_111606; ({ const Value t269709[] = {Value(((-0.2) * num(k_111608))), Value((r4_111617 / 2.0))}; invoke(t269708, NM(276), SITE(176812), t269709, uint32_t(2)); }); });
(void)({ const Value t269710 = x_111606; ({ const Value t269711[] = {Value(0.0), Value((0.15 * num(k_111608)))}; invoke(t269710, NM(276), SITE(176813), t269711, uint32_t(2)); }); });
(void)({ const Value t269712 = x_111606; invoke(t269712, NM(277), SITE(176814), nullptr, uint32_t(0)); });
(void)({ const Value t269713 = x_111606; invoke(t269713, NM(204), SITE(176815), nullptr, uint32_t(0)); });
(void)({ const Value t269714 = x_111606; invoke(t269714, NM(291), SITE(176816), nullptr, uint32_t(0)); });
(void)({ const Value t269715 = TX(14603); set(x_111606, NM(27), t269715, SITE(176817)); t269715; });
(void)({ const Value t269716 = x_111606; invoke(t269716, NM(119), SITE(176818), nullptr, uint32_t(0)); });
(void)({ const Value t269717 = x_111606; ({ const Value t269718[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111608))), Value((0.15 * num(k_111608))), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t269717, NM(324), SITE(176819), t269718, uint32_t(7)); }); });
(void)({ const Value t269719 = x_111606; invoke(t269719, NM(204), SITE(176820), nullptr, uint32_t(0)); });
(void)({ const Value t269720 = x_111606; invoke(t269720, NM(40), SITE(176821), nullptr, uint32_t(0)); });
return undefined;
}
// X 164873
Value f19538(Value q2_112341, Value box11_112322, Value K2_112320, Value s2_112324, Value k_112319) { 
return ({ Value t271545 = ({ Value t271544 = get(box11_112322, NM(7), SITE(178363)); add(t271544, Value(({ Value t271543 = get(box11_112322, NM(4), SITE(178364)); (num(t271543) * num(get(K2_112320, NM(81), SITE(178365)))); }))); }); add(t271545, Value(((num(q2_112341) - num(s2_112324)) * num(k_112319)))); });
}
// bk 164956
Value w19549(const Call& c) { (void)c;   const Value x_112376 = c.fn->held_()[0]; const Value m3_112378 = c.fn->held_()[1]; const Value y_112377 = c.fn->held_()[2];  Value a2_112391 = c[0]; Value b_112392 = c[1]; 
return listed({add(x_112376, Value((num(add(a2_112391, Value(0.3))) * num(m3_112378)))), Value((num(y_112377) - (num(b_112392) * num(m3_112378))))});
}
// ways 165539
Value w19596(const Call& c) { (void)c;     const Value t271939 = c[0]; needObject(t271939); Value n3_112568 = get(t271939, NM(126), SITE(178712)); Value hard_112569 = get(t271939, NM(203), SITE(178713)); 
return (!truthy(n3_112568) ? TX(14660) : glue({n3_112568, TX(67), (less(n3_112568, Value(1.0), 1) ? TX(14661) : TX(1237)), ((equal(hard_112569, null) || equal(hard_112569, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112569) ? glue({TX(2835), hard_112569, TX(14662)}) : TX(14663)))}));
}
// byHand 167828
Value w19780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t274987; t274987 = ({ const Value t274989 = get(({ const Value t274988 = get(self, NM(3871), SITE(181817)); invoke(t274988, NM(4213), SITE(181818), nullptr, uint32_t(0)); }), NM(2577), SITE(181819)); if (t274989.none()) goto L274986; get(t274989, NM(2624), SITE(181820)); }); L274986: t274987; }), Value(1.0)));
}
// afoot 167869
Value w19786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113423 = ({ Value t275037; t275037 = ({ const Value t275038 = get(self, NM(143), SITE(181868)); if (t275038.none()) goto L275036; get(t275038, NM(60), SITE(181869)); }); L275036: t275037; }); Value f3_113424 = get(self, NM(685), SITE(181870));
return Value(((!!truthy(a2_113423) && !truthy(get(a2_113423, NM(1144), SITE(181871)))) || ((!!truthy(f3_113424) && (std::fabs(num(({ const Value t275039 = get(self, NM(1119), SITE(181872)); truthy(t275039) ? t275039 : Value(0.0); }))) < 0.3)) && (equal(get(f3_113424, NM(754), SITE(181873)), TX(490)) || (equal(get(f3_113424, NM(754), SITE(181874)), TX(1107)) && !!truthy(get(f3_113424, NM(450), SITE(181875))))))));
}
// thirsty 168290
Value w19816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113591 = c[0]; 
Value n3_113592 = ({ const Value t275812 = get(self, NM(515), SITE(182835)); ({ const Value t275813[] = {add(get(self, NM(1912), SITE(182836)), Value(200.0)), TX(54)}; invoke(t275812, NM(656), SITE(182837), t275813, uint32_t(2)); }); }); Value G_2_113593 = ({ const Value t275814 = get(self, NM(3871), SITE(182838)); invoke(t275814, NM(4213), SITE(182839), nullptr, uint32_t(0)); }); Value dry6_113594 = ({ Value t275816; t275816 = ({ const Value t275817 = get(G_2_113593, NM(2548), SITE(182840)); if (t275817.none()) goto L275815; get(t275817, NM(685), SITE(182841)); }); L275815: t275816; });
if (truthy(n3_113592)) {
{
double far8_113595 = ({ Value t275818 = get(n3_113592, NM(103), SITE(182842)); (num(t275818) - num(get(self, NM(1912), SITE(182843)))); });
if ((less(get(G_2_113593, NM(2627), SITE(182844)), Value(50.0), 1) && (far8_113595 < (num(get(G_2_113593, NM(2627), SITE(182845))) * 600.0)))) {
return null;
}
if ((!(({ Value t275819 = get(self, NM(507), SITE(182846)); (num(t275819) - num(get(self, NM(4256), SITE(182847)))); }) < 60.0) || ((far8_113595 < 1500.0) && less(get(self, NM(4257), SITE(182848)), Value(1500.0), 1)))) {
(void)({ const Value t275820 = get(self, NM(507), SITE(182849)); set(self, NM(4256), t275820, SITE(182850)); t275820; });
}
(void)({ const double t275821 = far8_113595; set(self, NM(4257), Value(t275821), SITE(182851)); t275821; });
if ((({ Value t275822 = get(self, NM(507), SITE(182852)); (num(t275822) - num(get(self, NM(4256), SITE(182853)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113592) ? listed({(truthy(dry6_113594) ? glue({TX(14737), ({ const Value t275823[] = {Value(({ Value t275824 = get(n3_113592, NM(103), SITE(182854)); (num(t275824) - num(get(self, NM(1912), SITE(182855)))); }))}; call(d_113591, undefined, t275823, uint32_t(1)); })}) : glue({TX(14738), ({ const Value t275825[] = {Value(({ Value t275826 = get(n3_113592, NM(103), SITE(182856)); (num(t275826) - num(get(self, NM(1912), SITE(182857)))); }))}; call(d_113591, undefined, t275825, uint32_t(1)); })})), (truthy(dry6_113594) ? TX(5299) : TX(2))}) : null);
}
// line 168351
Value w19822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113633 = c[0]; Value e_113634 = c[1]; Value y_113635 = c[2]; Value m3_113636 = c[3]; 
Value cab3_113637 = ({ const Value t275914 = ({ const Value t275912 = get(get(global(NM(5), SITE(182971)), NM(6), SITE(182972)), NM(18), SITE(182973)); ({ const Value t275913[] = {TX(5117)}; invoke(t275912, NM(2097), SITE(182974), t275913, uint32_t(1)); }); }); !truthy(t275914) ? t275914 : get(self, NM(1603), SITE(182975)); }); Value x_113638 = (truthy(cab3_113637) ? Value(({ double t275917 = (num(e_113634) - 210.0); Jmin(t275917, num(({ const Value t275915 = get(self, NM(1603), SITE(182976)); ({ const Value t275916[] = {l_113633, Value((num(y_113635) - 17.0)), e_113634, y_113635, Value(1.0)}; invoke(t275915, NM(710), SITE(182977), t275916, uint32_t(5)); }); }))); })) : l_113633);
return made(SHAPE(2514), {x_113638, Value((num(e_113634) - num(x_113638))), y_113635, Value((num(e_113634) - num((truthy(m3_113636) ? (truthy(cab3_113637) ? Value(Jmin(num(x_113638), num(({ const Value t275918 = get(self, NM(1603), SITE(182978)); ({ const Value t275919[] = {m3_113636, Value((num(y_113635) - 17.0)), x_113638, y_113635, Value(1.0)}; invoke(t275918, NM(710), SITE(182979), t275919, uint32_t(5)); }); })))) : m3_113636) : x_113638))))});
}
// wave 169184
Value w19909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_114058 = c[0]; Value o_114059 = c[1]; Value d_114060 = c[2]; 
Value a2_114061 = element(B14_114058, o_114059); Value b_114062 = element(B14_114058, add(o_114059, Value((2.0 * num(d_114060))))); Value c2_114063 = element(B14_114058, add(o_114059, Value((4.0 * num(d_114060))))); Value e_114064 = element(B14_114058, add(o_114059, Value((6.0 * num(d_114060))))); Value f3_114065 = add(a2_114061, c2_114063); double g_114066 = (num(a2_114061) - num(c2_114063)); Value h4_114067 = add(b_114062, e_114064); double i_114068 = (((num(b_114062) - num(e_114064)) * 1.414213562) - num(h4_114067)); Value t0_114069 = add(f3_114065, h4_114067); double t3_114070 = (num(f3_114065) - num(h4_114067)); double t1_114071 = (g_114066 + i_114068); double t2_114072 = (g_114066 - i_114068);
Value p_114073 = element(B14_114058, add(o_114059, d_114060)); Value q2_114074 = element(B14_114058, add(o_114059, Value((3.0 * num(d_114060))))); Value r4_114075 = element(B14_114058, add(o_114059, Value((5.0 * num(d_114060))))); Value s2_114076 = element(B14_114058, add(o_114059, Value((7.0 * num(d_114060))))); Value z13_114077 = add(r4_114075, q2_114074); double z10_114078 = (num(r4_114075) - num(q2_114074)); Value z11_114079 = add(p_114073, s2_114076); double z12_114080 = (num(p_114073) - num(s2_114076)); Value t7_114081 = add(z11_114079, z13_114077); double z5_114082 = ((z10_114078 + z12_114080) * 1.847759065); double t6_114083 = ((z5_114082 - (z10_114078 * 2.61312593)) - num(t7_114081)); double t5_114084 = (((num(z11_114079) - num(z13_114077)) * 1.414213562) - t6_114083); double t4_114085 = ((z5_114082 - (z12_114080 * 1.0823922)) - t5_114084);
(void)({ const Value t277248 = add(t0_114069, t7_114081); put(B14_114058, o_114059, t277248); t277248; });
(void)({ Value t277250 = add(o_114059, Value((7.0 * num(d_114060)))); ({ const double t277249 = (num(t0_114069) - num(t7_114081)); put(B14_114058, t277250, Value(t277249)); t277249; }); });
(void)({ const double t277251 = (t1_114071 + t6_114083); put(B14_114058, add(o_114059, d_114060), Value(t277251)); t277251; });
(void)({ const double t277252 = (t1_114071 - t6_114083); put(B14_114058, add(o_114059, Value((6.0 * num(d_114060)))), Value(t277252)); t277252; });
(void)({ const double t277253 = (t2_114072 + t5_114084); put(B14_114058, add(o_114059, Value((2.0 * num(d_114060)))), Value(t277253)); t277253; });
(void)({ const double t277254 = (t2_114072 - t5_114084); put(B14_114058, add(o_114059, Value((5.0 * num(d_114060)))), Value(t277254)); t277254; });
(void)({ const double t277255 = (t3_114070 + t4_114085); put(B14_114058, add(o_114059, Value((3.0 * num(d_114060)))), Value(t277255)); t277255; });
(void)({ const double t277256 = (t3_114070 - t4_114085); put(B14_114058, add(o_114059, Value((4.0 * num(d_114060)))), Value(t277256)); t277256; });
return undefined;
}
// ease17 169244
Value w19913(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114126 = c[0]; Value b_114127 = c[1]; Value x_114128 = c[2]; 
Value u_114129 = ({ const Value t277319[] = {Value(({ double t277320 = (num(x_114128) - num(a2_114126)); (t277320 / (num(b_114127) - num(a2_114126))); }))}; call(G.clamp38_5597, undefined, t277319, uint32_t(1)); });
return Value(({ double t277321 = (num(u_114129) * num(u_114129)); (t277321 * (3.0 - (2.0 * num(u_114129)))); }));
}
// letGo 170063
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278326(listed({TX(5217), TX(5218), TX(4928), TX(3007)})); t278326.next();) { Value n3_114470 = t278326.now();
if (truthy(element(get(self, NM(296), SITE(185412)), n3_114470))) {
{
(void)({ const double t278327 = 0.0; put(get(self, NM(296), SITE(185413)), n3_114470, Value(t278327)); t278327; });
(void)({ const Value t278328 = get(self, NM(140), SITE(185414)); ({ const Value t278329[] = {n3_114470, Value(0.0)}; invoke(t278328, NM(820), SITE(185415), t278329, uint32_t(2)); }); });
}
}
}
for (Keys t278330(get(self, NM(1313), SITE(185416))); t278330.next();) { Value a2_114471 = t278330.now();
if (truthy(element(get(self, NM(1313), SITE(185417)), a2_114471))) {
(void)({ Value t278332; t278332 = ({ const Value t278333 = element(get(get(self, NM(140), SITE(185418)), NM(2205), SITE(185419)), a2_114471); if (t278333.none()) goto L278331; const Value t278334 = get(t278333, NM(145), SITE(185420)); if (t278334.none()) goto L278331; call(t278334, t278333, nullptr, uint32_t(0)); }); L278331: t278332; });
}
}
(void)({ const Value t278335 = Value(object()); set(self, NM(1313), t278335, SITE(185421)); t278335; });
return undefined;
}
// bump 171075
Value w20084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114805 = c[0]; 
Value m3_114806 = get(self, NM(1072), SITE(186636));
if (truthy(({ const Value t279486 = ({ const Value t279485 = get(m3_114806, NM(143), SITE(186637)); truthy(t279485) ? t279485 : Value(!equal(get(get(self, NM(219), SITE(186638)), NM(1913), SITE(186639)), TX(2897))); }); truthy(t279486) ? t279486 : Value(less(Value(std::fabs(num(dv3_114805))), get(self, NM(710), SITE(186640)), 0)); }))) {
return undefined;
}
if (({ Value t279487 = G.WALL6_5210; f5439(m3_114806, t279487, Value(std::fabs(num(dv3_114805))), get(self, NM(3899), SITE(186641))); })) {
({ const Value t279488 = get(self, NM(1080), SITE(186642)); const Value t279490 = get(t279488, NM(126), SITE(186643)); const double t279491 = (num(t279490) + 1.0); set(t279488, NM(126), Value(t279491), SITE(186644)); t279491; });
}
return undefined;
}
// function 171369
Value w20099(const Call& c) { (void)c;     Value r4_114916 = c[0]; 
return get(r4_114916, NM(1072), SITE(187132));
}
// log 171974
Value w20123(const Call& c) { (void)c;     Value x_114945 = c[0]; Value k_114946 = c[1]; 
return glue({TX(14945), (equal(k_114946, TX(9)) ? TX(14946) : TX(14947)), TX(14948)});
}
// only 172384
Value w20250(const Call& c) { Globals& G = *now_; (void)c;     Value x_115058 = c[0]; 
return Value(!truthy(({ const Value t279976[] = {x_115058}; call(G.know_5698, undefined, t279976, uint32_t(1)); })));
}
// log 172421
Value w20264(const Call& c) { Globals& G = *now_; (void)c;     Value x_115070 = c[0]; Value k_115071 = c[1]; 
return glue({TX(15487), (equal(k_115071, TX(3992)) ? TX(15488) : (equal(k_115071, TX(15469)) ? glue({TX(15489), G.FOOT4_5692, TX(15490)}) : TX(15491)))});
}
// only 172521
Value w20289(const Call& c) { (void)c;     Value x_115097 = c[0]; 
return Value(equal(get(get(x_115097, NM(116), SITE(187317)), NM(142), SITE(187318)), TX(3238)));
}
// shortK 173693
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value i_115367 = c[0]; 
return Value((truthy(element(G.T5_5754, i_115367)) ? (1.0 - ({ double t280339 = ({ double t280338 = G.SHORT5_5840; (t280338 / (num(element(get(element(G.T5_5754, i_115367), NM(2023), SITE(187682)), 2.0)) / 3.6)); }); (t280339 / num(element(get(element(G.T5_5754, i_115367), NM(2022), SITE(187683)), 2.0))); })) : 1.0));
}
// function 173768
Value w20509(const Call& c) { (void)c;   const Value id_115422 = c.fn->held_()[0];  Value l_115423 = c[0]; 
return Value(equal(get(l_115423, NM(126), SITE(187756)), id_115422));
}
// clean 174195
Value w20574(const Call& c) { (void)c;     Value s2_115526 = c[0]; Value t280653 = c[1]; if (t280653.undef()) t280653 = Value(6.0); Value n3_115527 = t280653; 
return made(SHAPE(2826), {TX(3499), n3_115527, glue({n3_115527, TX(15946)}), Value(true)});
}
// ok 174289
Value w20664(const Call& c) { (void)c;      
return Value(true);
}
// unhorn 174688
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115736 = c[0]; Value id_115737 = c[1]; 
(void)({ const Value t281283[] = {s2_115736}; call(G.free2_5926, undefined, t281283, uint32_t(1)); });
Value c2_115738 = ({ const Value t281284[] = {s2_115736, id_115737}; call(G.own8_5853, undefined, t281284, uint32_t(2)); });
(void)({ const Value t281285[] = {({ const Value t281291 = ({ const Value t281288 = ({ const Value t281287 = c2_115738; !truthy(t281287) ? t281287 : ({ const Value t281286[] = {c2_115738}; call(G.hornOf_5866, undefined, t281286, uint32_t(1)); }); }); !truthy(t281288) ? t281288 : Value(!truthy(get(c2_115738, NM(2148), SITE(188394)))); }); !truthy(t281291) ? t281291 : Value(({ Value t281290 = get(c2_115738, NM(143), SITE(188395)); less(t281290, ({ const Value t281289[] = {s2_115736}; call(G.stamp2_5852, undefined, t281289, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5925, undefined, t281285, uint32_t(2)); });
(void)({ const Value t281294 = ({ const Value t281293 = s2_115736; Value t281292 = get(t281293, NM(3421), SITE(188396)); if (!truthy(t281292)) { t281292 = Value(array()); set(t281293, NM(3421), t281292, SITE(188397)); } t281292; }); ({ const Value t281295[] = {get(c2_115738, NM(1023), SITE(188398))}; invoke(t281294, NM(2), SITE(188399), t281295, uint32_t(1)); }); });
(void)({ const double t281296 = 0.0; set(c2_115738, NM(1023), Value(t281296), SITE(188400)); t281296; });
return undefined;
}
// function 176384
Value w20867(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116066 = c.fn->held_()[0];  Value c2_116090 = c[0]; 
return Value(((equal(({ Value t282461; t282461 = ({ const Value t282462 = get(c2_116090, NM(2148), SITE(189423)); if (t282462.none()) goto L282460; get(t282462, NM(603), SITE(189424)); }); L282460: t282461; }), TX(3020)) && !truthy(get(get(c2_116090, NM(2148), SITE(189425)), NM(12), SITE(189426)))) && ({ Value t282464 = get(c2_116090, NM(143), SITE(189427)); less(t282464, ({ const Value t282463[] = {s2_116066}; call(G.stamp2_5852, undefined, t282463, uint32_t(1)); }), 2); })));
}
// function 176450
Value w20886(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116142 = c.fn->held_()[0];  Value c3_116154 = c[0]; 
return ({ const Value t282884[] = {s2_116142, c3_116154}; call(G.ready6_5850, undefined, t282884, uint32_t(2)); });
}
// function 176470
Value w20909(const Call& c) { (void)c;     Value x_116190 = c[0]; 
return element(x_116190, 1.0);
}
// function 176502
Value w20943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116197 = c.fn->held_()[0]; const Value c2_116200 = c.fn->held_()[1]; const Value m3_116245 = c.fn->held_()[2];  Value h4_116246 = c[0]; 
Value q2_116247 = ({ const Value t283348[] = {s2_116197, c2_116200, h4_116246}; call(G.mixJob_5933, undefined, t283348, uint32_t(3)); });
return ({ const Value t283349[] = {glue({({ const Value t283350[] = {m3_116245}; call(G.cap3_5812, undefined, t283350, uint32_t(1)); }), TX(3851), (equal(h4_116246, TX(3155)) ? TX(16587) : element(({ const Value t283351 = get(element(G.HANDS_5783, h4_116246), NM(91), SITE(190291)); ({ const Value t283352[] = {TX(67)}; invoke(t283351, NM(20), SITE(190292), t283352, uint32_t(1)); }); }), 0.0))}), listed({TX(4838), get(c2_116200, NM(80), SITE(190293)), m3_116245, h4_116246}), made(SHAPE(858), {get(q2_116247, NM(758), SITE(190294)), Value((equal(h4_116246, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283354 = glue({(equal(m3_116245, TX(15140)) ? glue({TX(3102), ({ const Value t283353[] = {Value((f5779(c2_116200, undefined, undefined) * 0.006))}; call(G.sec5_5740, undefined, t283353, uint32_t(1)); }), TX(16588)}) : TX(16589)), TX(67), (equal(h4_116246, TX(3155)) ? (truthy(get(c2_116200, NM(2066), SITE(190296))) ? TX(16590) : glue({TX(16591), Value(Jround((num(get(q2_116247, NM(1134), SITE(190295))) * 100.0))), TX(16592)})) : TX(2))}); invoke(t283354, NM(328), SITE(190297), nullptr, uint32_t(0)); }), (truthy(({ const Value t283360[] = {s2_116197, c2_116200}; call(G.ready6_5850, undefined, t283360, uint32_t(2)); })) ? (truthy(({ const Value t283359 = ({ const bool t283358 = equal(({ Value t283356; t283356 = ({ const Value t283357 = get(c2_116200, NM(845), SITE(190298)); if (t283357.none()) goto L283355; get(t283357, NM(152), SITE(190299)); }); L283355: t283356; }), m3_116245); !t283358 ? Value(t283358) : get(get(c2_116200, NM(845), SITE(190300)), NM(1336), SITE(190301)); }); !truthy(t283359) ? t283359 : get(get(c2_116200, NM(845), SITE(190302)), NM(2251), SITE(190303)); })) ? TX(16088) : TX(2)) : TX(3422))})}; call(G.ch_5995, undefined, t283349, uint32_t(3)); });
}
// market 176545
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116287 = c[0]; Value id_116288 = c[1]; 
Value l_116289 = ({ const Value t283458 = get(s2_116287, NM(1318), SITE(190393)); ({ const Value t283459[] = {Value(function(w20966, "", 1, {id_116288}, 2))}; invoke(t283458, NM(208), SITE(190394), t283459, uint32_t(1)); }); });
if (!truthy(l_116289)) {
return made(SHAPE(2901), {TX(3946), TX(3958), ({ Value t283461 = listed({TX(16613), TX(16614), TX(16615), TX(16616)}); element(t283461, ({ const Value t283460[] = {s2_116287}; call(G.tier_5908, undefined, t283460, uint32_t(1)); })); }), G.SCREENS_5998, ({ Arr* t283462 = array(3); spread(t283462, ({ const Value t283466 = ({ const Value t283464 = ({ Arr* t283463 = array(1); spread(t283463, get(s2_116287, NM(1318), SITE(190395))); Value{t283463}; }); ({ const Value t283465[] = {Value(function(w20967, "", 2, {}, 2))}; invoke(t283464, NM(78), SITE(190396), t283465, uint32_t(1)); }); }); ({ const Value t283467[] = {Value(function(w20968, "", 1, {s2_116287}, 2))}; invoke(t283466, NM(16), SITE(190397), t283467, uint32_t(1)); }); })); t283462->push(made(SHAPE(847), {TX(2), listed({made(SHAPE(2884), {TX(16606), listed({TX(16605)}), TX(16617)})})})); t283462->push(made(SHAPE(875), {Value(1.0), TX(16618), (truthy(({ const Value t283473 = lengthOf(get(s2_116287, NM(2290), SITE(190402)), SITE(190403)); !truthy(t283473) ? t283473 : Value(!truthy(get(s2_116287, NM(2103), SITE(190404)))); })) ? glue({TX(16530), ({ const Value t283468[] = {({ const Value t283469 = global(NM(14), SITE(190398)); ({ Arr* t283470 = array(1); spread(t283470, ({ const Value t283471 = get(s2_116287, NM(2290), SITE(190399)); ({ const Value t283472[] = {Value(function(w20969, "", 1, {}, 2))}; invoke(t283471, NM(16), SITE(190400), t283472, uint32_t(1)); }); })); const Value t283470r = invoke(t283469, NM(134), SITE(190401), t283470->a, uint32_t(t283470->n)); keep(t283470); t283470r; }); })}; call(G.money_5738, undefined, t283468, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_116287, NM(2103), SITE(190407))) ? glue({TX(16619), ({ const Value t283474[] = {get(get(s2_116287, NM(2103), SITE(190405)), NM(532), SITE(190406))}; call(G.a_5767, undefined, t283474, uint32_t(1)); }), TX(16620)}) : TX(16621)), (truthy(({ const Value t283477 = get(s2_116287, NM(2103), SITE(190410)); truthy(t283477) ? t283477 : get(s2_116287, NM(2285), SITE(190411)); })) ? Value(array()) : ({ const Value t283475 = get(s2_116287, NM(2290), SITE(190408)); ({ const Value t283476[] = {Value(function(w20970, "", 2, {s2_116287}, 2))}; invoke(t283475, NM(206), SITE(190409), t283476, uint32_t(1)); }); }))})); Value{t283462}; })});
}
Value c2_116290 = get(l_116289, NM(1146), SITE(190412)); Value clues_116291 = ({ const Value t283478 = get(l_116289, NM(2131), SITE(190413)); ({ const Value t283479[] = {Value(function(w20971, "", 1, {c2_116290}, 2))}; invoke(t283478, NM(16), SITE(190414), t283479, uint32_t(1)); }); }); Value k_116292 = get(l_116289, NM(2331), SITE(190415));
return made(SHAPE(2902), {TX(3946), glue({({ const Value t283480[] = {get(c2_116290, NM(532), SITE(190416))}; call(G.carName_5755, undefined, t283480, uint32_t(1)); }), TX(2835), get(({ Value t283481 = G.CARS6_5749; element(t283481, get(c2_116290, NM(532), SITE(190417))); }), NM(652), SITE(190418))}), glue({get(l_116289, NM(123), SITE(190419)), TX(67), (truthy(get(l_116289, NM(1313), SITE(190421))) ? glue({TX(16622), ({ const Value t283482[] = {get(l_116289, NM(1313), SITE(190420))}; call(G.money_5738, undefined, t283482, uint32_t(1)); }), TX(2884)}) : TX(2))}), get(c2_116290, NM(532), SITE(190422)), ({ const Value t283483[] = {c2_116290}; call(G.coatOf2_5828, undefined, t283483, uint32_t(1)); }), get(l_116289, NM(80), SITE(190423)), (truthy(get(l_116289, NM(4352), SITE(190424))) ? TX(2) : TX(16623)), listed({listed({TX(16624), ({ const Value t283484[] = {get(l_116289, NM(751), SITE(190425))}; call(G.money_5738, undefined, t283484, uint32_t(1)); })}), listed({TX(16625), glue({({ const Value t283485[] = {get(({ Value t283486 = G.CARS6_5749; element(t283486, get(c2_116290, NM(532), SITE(190426))); }), NM(2262), SITE(190427))}; call(G.money_5738, undefined, t283485, uint32_t(1)); }), TX(3104), ({ const Value t283487[] = {get(({ Value t283488 = G.CARS6_5749; element(t283488, get(c2_116290, NM(532), SITE(190428))); }), NM(2261), SITE(190429))}; call(G.money_5738, undefined, t283487, uint32_t(1)); })})}), listed({TX(2847), glue({({ const Value t283489[] = {get(c2_116290, NM(532), SITE(190430)), get(get(c2_116290, NM(1845), SITE(190431)), NM(83), SITE(190432))}; call(G.tyreName_5769, undefined, t283489, uint32_t(2)); }), TX(2835), get(get(c2_116290, NM(1845), SITE(190433)), NM(12), SITE(190434)), TX(5114)})}), listed({TX(3965), ({ const Value t283490[] = {get(s2_116287, NM(2121), SITE(190435))}; call(G.money_5738, undefined, t283490, uint32_t(1)); })})}), f5907(s2_116287, c2_116290), listed({TX(3946)}), listed({made(SHAPE(850), {TX(16626), ({ const Value t283509 = ({ Arr* t283491 = array(3); spread(t283491, (truthy(({ const Value t283492 = get(l_116289, NM(4352), SITE(190439)); truthy(t283492) ? t283492 : get(l_116289, NM(2330), SITE(190440)); })) ? (truthy(lengthOf(clues_116291, SITE(190437))) ? clues_116291 : listed({(truthy(get(l_116289, NM(2330), SITE(190436))) ? TX(16514) : TX(16627))})) : (truthy(get(l_116289, NM(3904), SITE(190438))) ? Value(array()) : listed({TX(16628)})))); spread(t283491, (truthy(get(l_116289, NM(3904), SITE(190448))) ? listed({(truthy(lengthOf(get(l_116289, NM(3904), SITE(190446)), SITE(190447))) ? ({ const Value t283497 = ({ const Value t283495 = ({ const Value t283493 = get(l_116289, NM(3904), SITE(190441)); ({ const Value t283494[] = {Value(function(w20972, "", 1, {c2_116290}, 2))}; invoke(t283493, NM(16), SITE(190442), t283494, uint32_t(1)); }); }); ({ const Value t283496[] = {global(NM(332), SITE(190443))}; invoke(t283495, NM(70), SITE(190444), t283496, uint32_t(1)); }); }); ({ const Value t283498[] = {TX(67)}; invoke(t283497, NM(17), SITE(190445), t283498, uint32_t(1)); }); }) : TX(16629))}) : Value(array()))); spread(t283491, (truthy(k_116292) ? listed({glue({get(({ Value t283499 = G.HANDS_5783; element(t283499, get(k_116292, NM(425), SITE(190449))); }), NM(91), SITE(190450)), TX(16630), ({ const Value t283500[] = {get(k_116292, NM(2001), SITE(190451))}; call(G.cond_5994, undefined, t283500, uint32_t(1)); }), TX(16631), ({ const Value t283501[] = {get(k_116292, NM(2008), SITE(190452))}; call(G.cond_5994, undefined, t283501, uint32_t(1)); }), TX(16632), ({ const Value t283502[] = {get(k_116292, NM(2152), SITE(190453))}; call(G.cond_5994, undefined, t283502, uint32_t(1)); }), TX(3039), (truthy(({ const Value t283508 = lengthOf(get(k_116292, NM(4353), SITE(190459)), SITE(190460)); truthy(t283508) ? t283508 : get(l_116289, NM(1198), SITE(190461)); })) ? add(({ const Value t283506 = ({ const Value t283504 = ({ Arr* t283503 = array(2); spread(t283503, get(k_116292, NM(4353), SITE(190454))); spread(t283503, (truthy(get(l_116289, NM(1198), SITE(190456))) ? listed({get(l_116289, NM(1198), SITE(190455))}) : Value(array()))); Value{t283503}; }); ({ const Value t283505[] = {Value(function(w20973, "", 1, {c2_116290}, 2))}; invoke(t283504, NM(16), SITE(190457), t283505, uint32_t(1)); }); }); ({ const Value t283507[] = {TX(3039)}; invoke(t283506, NM(17), SITE(190458), t283507, uint32_t(1)); }); }), TX(2884)) : TX(16633))})}) : Value(array()))); Value{t283491}; }); ({ const Value t283510[] = {TX(67)}; invoke(t283509, NM(17), SITE(190462), t283510, uint32_t(1)); }); }), listed({({ const Value t283511[] = {TX(16634), listed({TX(16635), get(l_116289, NM(80), SITE(190463))}), made(SHAPE(860), {TX(16623), (truthy(get(l_116289, NM(4352), SITE(190464))) ? TX(16636) : TX(2))})}; call(G.ch_5995, undefined, t283511, uint32_t(3)); }), ({ const Value t283512[] = {TX(16637), listed({TX(16638), get(l_116289, NM(80), SITE(190465))}), made(SHAPE(856), {Value(1.0), TX(16639), (truthy(get(l_116289, NM(2330), SITE(190466))) ? TX(16006) : TX(2))})}; call(G.ch_5995, undefined, t283512, uint32_t(3)); }), ({ const Value t283513[] = {TX(16640), listed({TX(14043), get(l_116289, NM(80), SITE(190467)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16641), (truthy(k_116292) ? TX(16007) : TX(2))})}; call(G.ch_5995, undefined, t283513, uint32_t(3)); }), ({ const Value t283514[] = {TX(16642), listed({TX(14043), get(l_116289, NM(80), SITE(190468)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16522), (truthy(k_116292) ? TX(16007) : TX(2))})}; call(G.ch_5995, undefined, t283514, uint32_t(3)); })})}), made(SHAPE(850), {TX(16643), ({ const Value t283515[] = {s2_116287, c2_116290}; call(G.toRace_5855, undefined, t283515, uint32_t(2)); }), Value(array())}), made(SHAPE(847), {TX(16644), ({ Arr* t283516 = array(3); t283516->push(({ const Value t283517[] = {TX(16645), listed({TX(4889), get(l_116289, NM(80), SITE(190469))}), made(SHAPE(860), {TX(16646), (truthy(get(l_116289, NM(2332), SITE(190470))) ? TX(16008) : TX(2))})}; call(G.ch_5995, undefined, t283517, uint32_t(3)); })); t283516->push(({ const Value t283518[] = {TX(16647), listed({TX(4891), get(l_116289, NM(80), SITE(190471))}), made(SHAPE(2903), {get(l_116289, NM(751), SITE(190472)), Value(true), (less(lengthOf(get(s2_116287, NM(1516), SITE(190473)), SITE(190474)), Value(4.0), 3) ? TX(16648) : TX(2))})}; call(G.ch_5995, undefined, t283518, uint32_t(3)); })); spread(t283516, (less(get(l_116289, NM(751), SITE(190485)), Value(12000.0), 3) ? listed({({ const Value t283519[] = {TX(16649), listed({TX(4892), get(l_116289, NM(80), SITE(190475))}), made(SHAPE(855), {({ const Value t283520[] = {Value((num(get(l_116289, NM(751), SITE(190476))) * 0.35))}; call(G.round52_5739, undefined, t283520, uint32_t(1)); }), glue({TX(16650), ({ const Value t283521[] = {Value((({ Value t283523 = get(l_116289, NM(751), SITE(190477)); (num(t283523) - num(({ const Value t283522[] = {Value((num(get(l_116289, NM(751), SITE(190478))) * 0.35))}; call(G.round52_5739, undefined, t283522, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5738, undefined, t283521, uint32_t(1)); }), TX(16651)}), (less(get(s2_116287, NM(91), SITE(190484)), Value(40.0), 0) ? TX(16652) : (truthy(get(s2_116287, NM(2190), SITE(190483))) ? TX(16653) : (({ Value t283525 = get(get(s2_116287, NM(2158), SITE(190481)), NM(4354), SITE(190482)); less(t283525, ({ const Value t283524[] = {s2_116287}; call(G.stamp2_5852, undefined, t283524, uint32_t(1)); }), 1); }) ? TX(16097) : (less(lengthOf(get(s2_116287, NM(1516), SITE(190479)), SITE(190480)), Value(4.0), 3) ? TX(16648) : TX(2)))))})}; call(G.ch_5995, undefined, t283519, uint32_t(3)); })}) : Value(array()))); Value{t283516}; })})})});
}
// function 176926
Value w21061(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284175 = self; ({ const Value t284176[] = {Value(0.0)}; invoke(t284175, NM(2965), SITE(191286), t284176, uint32_t(1)); }); });
}
// put 177958
Value w21165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116783 = c[0]; Value car3_116784 = c[1]; Value w_116785 = c[2]; Value h4_116786 = c[3]; 
if ((!equal(get(self, NM(532), SITE(192069)), i_116783) || !equal(get(self, NM(1146), SITE(192070)), car3_116784))) {
(void)({ const Value t284913 = self; ({ const Value t284914[] = {i_116783, car3_116784}; invoke(t284913, NM(2538), SITE(192071), t284914, uint32_t(2)); }); });
}
(void)({ const Value t284915 = self; ({ const Value t284916[] = {w_116785, h4_116786}; invoke(t284915, NM(142), SITE(192072), t284916, uint32_t(2)); }); });
return self;
}
// answer 178260
Value w21225(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6135;
}
// fits 178446
Value w21263(const Call& c) { (void)c;     Value G23_116929 = c[0]; 
return get(G23_116929, NM(1146), SITE(192333));
}
// function 178879
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117018 = c[0]; 
for (Walk t285481(listed({Value((-1.12)), Value(1.16)})); t285481.next();) { Value a2_117019 = t285481.now();
{
(void)({ const Value t285482 = p3_117018; ({ const Value t285483[] = {a2_117019, Value(0.27), Value(0.27), TX(6670)}; invoke(t285482, NM(171), SITE(192506), t285483, uint32_t(4)); }); });
(void)({ const Value t285484 = p3_117018; ({ const Value t285485[] = {a2_117019, Value(0.27), Value(0.14), TX(1842)}; invoke(t285484, NM(171), SITE(192507), t285485, uint32_t(4)); }); });
}
}
(void)({ const Value t285486 = p3_117018; ({ const Value t285487[] = {TX(16878), ({ const Value t285488 = p3_117018; ({ const Value t285489[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16842)}), listed({Value(1.0), TX(16879)})}; invoke(t285488, NM(127), SITE(192508), t285489, uint32_t(6)); }); })}; invoke(t285486, NM(473), SITE(192509), t285487, uint32_t(2)); }); });
(void)({ const Value t285490[] = {p3_117018, listed({TX(16880), TX(16881), TX(16882), TX(16883), TX(16884)})}; call(G.folds_6110, undefined, t285490, uint32_t(2)); });
(void)({ const Value t285491 = p3_117018; ({ const Value t285492[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16848)}; invoke(t285491, NM(61), SITE(192510), t285492, uint32_t(5)); }); });
(void)({ const Value t285493 = p3_117018; ({ const Value t285494[] = {TX(16885), Value(0.01), Value(0.545), Value(0.085), TX(4605)}; invoke(t285493, NM(174), SITE(192511), t285494, uint32_t(5)); }); });
return undefined;
}
// posts2 178890
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value p_117020 = c[0]; Value R6_117021 = c[1]; Value deck4_117022 = c[2]; Value near14_117023 = c[3]; Value t285495 = c[4]; if (t285495.undef()) t285495 = Value(0.0); Value t_117024 = t285495; 
for (Walk t285496(listed({Value((-1.0)), Value(1.0)})); t285496.next();) { Value d_117025 = t285496.now();
{
double a2_117026 = (num(d_117025) * num(add(R6_117021, Value(0.13))));
(void)({ const Value t285497 = p_117020; ({ const Value t285498[] = {Value(a2_117026), Value(0.16), Value(0.4)}; invoke(t285497, NM(239), SITE(192512), t285498, uint32_t(3)); }); });
(void)({ const Value t285499 = p_117020; ({ const Value t285500[] = {Value((a2_117026 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_117023) ? TX(16886) : TX(16887))}; invoke(t285499, NM(61), SITE(192513), t285500, uint32_t(5)); }); });
(void)({ const Value t285501 = p_117020; ({ const Value t285502[] = {Value((a2_117026 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_117023) ? ({ const Value t285503 = p_117020; ({ const Value t285504[] = {Value((a2_117026 - 0.08)), Value(0.0), Value((a2_117026 + 0.08)), Value(0.0), listed({Value(0.0), TX(16888)}), listed({Value(0.4), TX(16889)}), listed({Value(1.0), TX(16890)})}; invoke(t285503, NM(127), SITE(192514), t285504, uint32_t(7)); }); }) : TX(16891))}; invoke(t285501, NM(61), SITE(192515), t285502, uint32_t(5)); }); });
if (truthy(near14_117023)) {
{
(void)({ const Value t285505 = p_117020; ({ const Value t285506[] = {Value((a2_117026 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16892), Value(0.0)}; invoke(t285505, NM(61), SITE(192516), t285506, uint32_t(6)); }); });
{ double n3_117027 = 0.0;
for (; (n3_117027 < 26.0); (n3_117027 = (n3_117027 + 1.0))) {
{
double y_117028 = (0.12 + Jmod(({ double t285508 = (n3_117027 * 0.08); (t285508 + (num(deck4_117022) * 1.7)); }), 2.04));
(void)({ const Value t285509 = p_117020; ({ const Value t285510[] = {listed({listed({Value((a2_117026 - 0.02)), Value(y_117028)}), listed({Value((a2_117026 + 0.02)), Value((y_117028 + 0.03))})}), TX(16817), Value(0.01)}; invoke(t285509, NM(117), SITE(192517), t285510, uint32_t(3)); }); });
}
} }
(void)({ const Value t285511 = p_117020; ({ const Value t285512[] = {Value((a2_117026 - 0.1)), Value((num(deck4_117022) - 0.15)), Value(0.2), Value(0.17), TX(16877), Value(1.0), Value(0.015)}; invoke(t285511, NM(61), SITE(192518), t285512, uint32_t(7)); }); });
(void)({ const Value t285513 = p_117020; ({ const Value t285514[] = {Value(a2_117026), Value(2.24), Value(0.02), G.BRASS_6098}; invoke(t285513, NM(171), SITE(192519), t285514, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_117023)) {
{
(void)({ const Value t285515 = p_117020; ({ const Value t285516[] = {Value((num(add(R6_117021, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12179)}; invoke(t285515, NM(61), SITE(192520), t285516, uint32_t(5)); }); });
(void)({ const Value t285517 = p_117020; ({ const Value t285518[] = {TX(16893), add(R6_117021, Value(0.13)), Value(1.555), Value(0.034), TX(4135)}; invoke(t285517, NM(174), SITE(192521), t285518, uint32_t(5)); }); });
(void)({ const Value t285519 = p_117020; ({ const Value t285520[] = {TX(13865), add(R6_117021, Value(0.13)), Value(1.515), Value(0.034), TX(4378)}; invoke(t285519, NM(174), SITE(192522), t285520, uint32_t(5)); }); });
(void)({ const Value t285521 = p_117020; ({ const Value t285522[] = {Value((((-num(R6_117021)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t285521, NM(61), SITE(192523), t285522, uint32_t(5)); }); });
(void)({ const Value t285523 = p_117020; ({ const Value t285524[] = {Value(((-num(R6_117021)) - 0.13)), Value(1.365), Value(0.014), TX(4566), Value(0.0)}; invoke(t285523, NM(171), SITE(192524), t285524, uint32_t(5)); }); });
(void)({ const Value t285525 = p_117020; ({ const Value t285526[] = {Value(((-num(R6_117021)) - 0.13)), Value(1.315), Value(0.014), TX(4206), Value(0.0)}; invoke(t285525, NM(171), SITE(192525), t285526, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179257
Value w21352(const Call& c) { Globals& G = *now_; (void)c;   const Value y_117209 = c.fn->held_()[0]; const Value H7_117211 = c.fn->held_()[1]; const Value i_117208 = c.fn->held_()[2]; const Value G23_117207 = c.fn->held_()[3]; const Value x_117210 = c.fn->held_()[4]; const Value t_117212 = c.fn->held_()[5]; const Value pull2_117213 = c.fn->held_()[6]; const Value d_117215 = c.fn->held_()[7]; const Value s2_117214 = c.fn->held_()[8];  Value p_117216 = c[0]; 
Value h4_117217 = add(add(y_117209, H7_117211), Value(0.3)); const Value t285919 = listOf(({ const Value t285917[] = {({ const Value t285918 = i_117208; !t285918.none() ? t285918 : get(G23_117207, NM(532), SITE(192866)); })}; call(G.engineSize_2447, undefined, t285917, uint32_t(1)); })); Value W9_117218 = element(t285919, 0.0);
(void)({ const Value t285920 = p_117216; ({ const Value t285921[] = {x_117210, Value(G.BEAM2_6095), Value(function(w21353, "", 1, {i_117208, h4_117217, t_117212, pull2_117213, d_117215}, 2))}; invoke(t285920, NM(638), SITE(192867), t285921, uint32_t(3)); }); });
if (equal(i_117208, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t285922(listed({Value((-1.0)), Value(1.0)})); t285922.next();) { Value q2_117220 = t285922.now();
(void)({ const Value t285923[] = {p_117216, listed({x_117210, Value((num(h4_117217) - 0.02))}), listed({add(x_117210, Value(((num(q2_117220) * num(W9_117218)) * 0.28))), Value((num(add(y_117209, H7_117211)) - 0.02))})}; call(G.chain2_2454, undefined, t285923, uint32_t(3)); });
}
(void)({ const Value t285924 = p_117216; ({ const Value t285925[] = {x_117210, y_117209, Value(function(w21354, "", 1, {i_117208, s2_117214}, 2)), ({ const Value t285926 = get(s2_117214, NM(2449), SITE(192868)); truthy(t285926) ? t285926 : Value(0.0); })}; invoke(t285924, NM(638), SITE(192869), t285925, uint32_t(4)); }); });
return undefined;
}
// LIVE 179502
Value w21441(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6165;
}
// function 179932
Value w21475(const Call& c) { (void)c;   const double S03_117385 = num(c.fn->held_()[0]); const Value u_117387 = c.fn->held_()[1]; const Value c2_117380 = c.fn->held_()[2];  Value p_117388 = c[0]; 
{ double r4_117389 = 0.0;
for (; (r4_117389 < 6.0); (r4_117389 = (r4_117389 + 1.0))) {
{ double n3_117390 = 0.0;
for (; (n3_117390 < 15.0); (n3_117390 = (n3_117390 + 1.0))) {
{
double a2_117391 = ({ double t286420 = ((S03_117385 + 0.45) + (r4_117389 * 0.42)); (t286420 + (n3_117390 * 0.17)); }); double q2_117392 = (Jmod(({ double t286421 = (n3_117390 * 37.0); (t286421 + (r4_117389 * 61.0)); }), 100.0) / 100.0);
if (((a2_117391 > (S03_117385 + 3.0)) || less(Value(q2_117392), u_117387, 1))) {
continue;
}
double y_117393 = ((0.95 + (r4_117389 * 0.2)) + 0.2); double j_117394 = (0.05 * std::fabs(std::sin(((num(get(c2_117380, NM(174), SITE(193245))) * (6.0 + (q2_117392 * 4.0))) + (q2_117392 * 9.0)))));
(void)({ const Value t286422 = p_117388; ({ const Value t286423[] = {listed({listed({Value((a2_117391 - 0.03)), Value(((y_117393 - 0.06) + j_117394))}), listed({Value((a2_117391 - 0.05)), Value(((y_117393 + 0.05) + j_117394))})}), ({ Value t286424 = listed({TX(4450), TX(4451), TX(4144)}); element(t286424, Jmod(n3_117390, 3.0)); }), Value(0.02)}; invoke(t286422, NM(117), SITE(193246), t286423, uint32_t(3)); }); });
(void)({ const Value t286425 = p_117388; ({ const Value t286426[] = {listed({listed({Value((a2_117391 + 0.03)), Value(((y_117393 - 0.06) + j_117394))}), listed({Value((a2_117391 + 0.055)), Value(((y_117393 + 0.05) + j_117394))})}), ({ Value t286427 = listed({TX(4450), TX(4451), TX(4144)}); element(t286427, Jmod(n3_117390, 3.0)); }), Value(0.02)}; invoke(t286425, NM(117), SITE(193247), t286426, uint32_t(3)); }); });
(void)({ const Value t286428 = p_117388; ({ const Value t286429[] = {Value(a2_117391), Value(((y_117393 - 0.01) + j_117394)), Value(0.034), ({ Value t286430 = listed({TX(4450), TX(4451), TX(4144)}); element(t286430, Jmod(n3_117390, 3.0)); }), Value(0.0)}; invoke(t286428, NM(171), SITE(193248), t286429, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// hazy 181510
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value x_117987 = c[0]; Value V5_117988 = c[1]; Value G23_117989 = c[2]; Value i_117990 = c[3]; Value t_117991 = c[4]; Value n3_117992 = c[5]; Value t288222 = c[6]; if (t288222.undef()) t288222 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_117993 = t288222; Value t288223 = c[7]; if (t288223.undef()) t288223 = Value(0.4); Value a2_117994 = t288223; 
Value E2_117995 = ({ Value t288225; t288225 = ({ const Value t288226 = get(element(G.ART2_708, i_117990), NM(313), SITE(194444)); if (t288226.none()) goto L288224; element(t288226, 0.0); }); L288224: t288225; }); Value k_117996 = get(V5_117988, NM(152), SITE(194445)); Value X_117997 = (truthy(E2_117995) ? get(E2_117995, NM(7), SITE(194446)) : get(G23_117989, NM(394), SITE(194447))); Value Y_117998 = (truthy(E2_117995) ? get(E2_117995, NM(8), SITE(194448)) : Value(0.3));
{ double q2_117999 = 0.0;
for (; less(Value(q2_117999), n3_117992, 0); (q2_117999 = (q2_117999 + 1.0))) {
{
Value f3_118000 = f379(t_117991, 0.5, q2_117999, n3_117992, undefined);
(void)({ double t288232 = ({ Value t288230 = ({ const Value t288228 = V5_117988; ({ const Value t288229[] = {X_117997}; invoke(t288228, NM(481), SITE(194449), t288229, uint32_t(1)); }); }); (num(t288230) - ((0.12 + (num(f3_118000) * 1.1)) * num(k_117996))); }); double t288233 = ({ Value t288231 = get(V5_117988, NM(8), SITE(194450)); (num(t288231) - (num(add(Y_117998, Value((num(f3_118000) * 0.5)))) * num(k_117996))); }); double t288234 = ((0.06 + (num(f3_118000) * 0.32)) * num(k_117996)); double t288235 = (num(a2_117994) * (1.0 - num(f3_118000))); f417(x_117987, Value(t288232), Value(t288233), t288234, col_117993, Value(t288235), Value(q2_117999)); });
}
} }
return undefined;
}
// function 181745
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118099 = c[0]; 
(void)({ const Value t288448 = p3_118099; ({ const Value t288449[] = {TX(17222), TX(17223), G.INK14_6223, Value(0.012)}; invoke(t288448, NM(473), SITE(194577), t288449, uint32_t(4)); }); });
{ double n3_118100 = 0.0;
for (; (n3_118100 < 9.0); (n3_118100 = (n3_118100 + 1.0))) {
(void)({ const Value t288451 = p3_118099; ({ const Value t288452[] = {listed({listed({Value(((-0.5) + (n3_118100 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_118100 * 0.112))), Value(0.14)})}), TX(17224), Value(0.012)}; invoke(t288451, NM(117), SITE(194578), t288452, uint32_t(3)); }); });
} }
return undefined;
}
// function 184228
Value w22017(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t290333 = listOf(c[0]); Value t_118828 = element(t290333, 0.0); Value w_118829 = element(t290333, 1.0); Value when2_118830 = element(t290333, 2.0); 
return listed({t_118828, w_118829, (truthy(element(G.BY_6303, when2_118830)) ? when2_118830 : ({ Value t290336 = ({ const Value t290335 = get(self, NM(2855), SITE(196212)); Value t290334 = get(t290335, NM(2253), SITE(196210)); if (!truthy(t290334)) { t290334 = Value(object()); set(t290335, NM(2253), t290334, SITE(196211)); } t290334; }); f6655(t290336, w_118829, when2_118830, get(get(self, NM(296), SITE(196213)), NM(126), SITE(196214)), undefined); }))});
}
// carton 185047
Value w22170(const Call& c) { (void)c;     Value p_119262 = c[0]; Value x_119263 = c[1]; Value y_119264 = c[2]; Value w_119265 = c[3]; Value h4_119266 = c[4]; Value s2_119267 = c[5]; 
return ({ const Value t291822 = p_119262; ({ const Value t291823[] = {x_119263, y_119264, Value(function(w22171, "", 1, {w_119265, h4_119266, s2_119267}, 2))}; invoke(t291822, NM(638), SITE(197694), t291823, uint32_t(3)); }); });
}
// function 185137
Value w22196(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119328 = c.fn->held_()[0]; const Value m3_119329 = c.fn->held_()[1]; const Value u_119331 = c.fn->held_()[2];  Value p_119332 = c[0]; 
return ({ const Value t291937[] = {p_119332, G23_119328, m3_119329, u_119331}; call(G.floor8_6372, undefined, t291937, uint32_t(4)); });
}
// function 185383
Value w22225(const Call& c) { (void)c;     Value p3_119397 = c[0]; 
(void)({ const Value t292051 = p3_119397; ({ const Value t292052[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(660), Value(0.022)}; invoke(t292051, NM(496), SITE(197856), t292052, uint32_t(3)); }); });
(void)({ const Value t292053 = p3_119397; ({ const Value t292054[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4162), Value(0.0)}; invoke(t292053, NM(124), SITE(197857), t292054, uint32_t(3)); }); });
return undefined;
}
// constructor 185579
Value w22253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119469 = c[0]; Value el2_119470 = c[1]; Value snd_119471 = c[2]; 
(void)({ const Value t292216 = app_119469; set(self, NM(3871), t292216, SITE(198001)); t292216; });
(void)({ const Value t292217 = el2_119470; set(self, NM(547), t292217, SITE(198002)); t292217; });
(void)({ const Value t292218 = snd_119471; set(self, NM(1122), t292218, SITE(198003)); t292218; });
Value b_119472 = ({ const Value t292221 = ({ const Value t292219 = global(NM(5), SITE(198004)); ({ const Value t292220[] = {TX(17402)}; invoke(t292219, NM(41), SITE(198005), t292220, uint32_t(1)); }); }); set(self, NM(488), t292221, SITE(198006)); t292221; });
(void)({ const Value t292222 = TX(17403); set(b_119472, NM(2566), t292222, SITE(198007)); t292222; });
(void)({ const Value t292223 = TX(17404); set(b_119472, NM(108), t292223, SITE(198008)); t292223; });
(void)({ const Value t292226 = ({ const Value t292224 = b_119472; ({ const Value t292225[] = {TX(2593)}; invoke(t292224, NM(2586), SITE(198009), t292225, uint32_t(1)); }); }); set(self, NM(2338), t292226, SITE(198010)); t292226; });
(void)({ const Value t292230 = ({ const Value t292227[] = {({ const Value t292228 = b_119472; ({ const Value t292229[] = {TX(19)}; invoke(t292228, NM(2586), SITE(198011), t292229, uint32_t(1)); }); }), made(SHAPE(3055), {Value(function(w22254, "now", 0, {self}, 2)), Value(function(w22255, "sound", 0, {snd_119471}, 2)), Value(function(w22256, "hold", 0, {snd_119471}, 2)), Value(function(w22257, "tick", 1, {snd_119471}, 2))})}; construct(G.Film_6413, t292227, uint32_t(2)); }); set(self, NM(744), t292230, SITE(198012)); t292230; });
(void)({ Value t292232 = get(self, NM(744), SITE(198013)); ({ const Value t292231 = Value(function(w22258, "", 1, {app_119469, self}, 2)); set(t292232, NM(2785), t292231, SITE(198014)); t292231; }); });
(void)({ const Value t292233 = b_119472; ({ const Value t292234[] = {TX(4714), Value(function(w22259, "", 1, {self}, 2))}; invoke(t292233, NM(2572), SITE(198015), t292234, uint32_t(2)); }); });
return self;
}
// st3 185700
Value w22275(const Call& c) { Globals& G = *now_; (void)c;     Value t_119501 = c[0]; Value a2_119502 = c[1]; Value b_119503 = c[2]; 
return ({ const Value t292421[] = {Value(({ double t292422 = (num(t_119501) - num(a2_119502)); (t292422 / (num(b_119503) - num(a2_119502))); }))}; call(G.ease28_6423, undefined, t292421, uint32_t(1)); });
}
// function 186213
Value w22352(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119843 = c.fn->held_()[0]; const Value p_119842 = c.fn->held_()[1];  Value q2_119873 = c[0]; Value n3_119874 = c[1]; 
Value o_119875 = ({ const Value t293189 = G.lot3_6461; ({ const Value t293190[] = {c2_119843, n3_119874}; invoke(t293189, NM(220), SITE(198542), t293190, uint32_t(2)); }); }); double g_119876 = (0.16 + (0.84 * num(o_119875)));
if (less(get(get(q2_119873, NM(1510), SITE(198543)), NM(42), SITE(198544)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t293191 = p_119842; ({ const Value t293192[] = {Value((num(({ Value t293197 = get(q2_119873, NM(7), SITE(198545)); add(t293197, ({ const Value t293196 = ({ Value t293194; t293194 = ({ const Value t293195 = get(get(q2_119873, NM(1510), SITE(198546)), NM(818), SITE(198547)); if (t293195.none()) goto L293193; get(t293195, NM(7), SITE(198548)); }); L293193: t293194; }); !t293196.none() ? t293196 : Value(1.0); })); })) - 0.1)), get(get(q2_119873, NM(1510), SITE(198549)), NM(42), SITE(198550)), Value(function(w22353, "", 1, {Value(g_119876), q2_119873}, 2))}; invoke(t293191, NM(638), SITE(198551), t293192, uint32_t(3)); }); });
return undefined;
}
// quiet 186604
Value w22400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t293702; t293702 = ({ const Value t293703 = get(get(self, NM(3871), SITE(198928)), NM(1122), SITE(198929)); if (t293703.none()) goto L293701; invoke(t293703, NM(4424), SITE(198930), nullptr, uint32_t(0)); }); L293701: t293702; });
if (truthy(get(self, NM(2149), SITE(198931)))) {
{
(void)({ const Value t293704 = null; set(self, NM(2149), t293704, SITE(198932)); t293704; });
(void)({ Value t293706; t293706 = ({ const Value t293707 = get(get(self, NM(3871), SITE(198933)), NM(1148), SITE(198934)); if (t293707.none()) goto L293705; invoke(t293707, NM(1059), SITE(198935), nullptr, uint32_t(0)); }); L293705: t293706; });
}
}
return undefined;
}
// function 187077
Value w22435(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120262 = c.fn->held_()[0];  Value p2_120266 = c[0]; 
(void)({ const Value t294457 = p2_120266; ({ const Value t294458[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t294459 = p2_120266; ({ const Value t294460[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17638)}), listed({Value(0.5), TX(17639)}), listed({Value(1.0), TX(17640)})}; invoke(t294459, NM(127), SITE(199713), t294460, uint32_t(7)); }); })}; invoke(t294457, NM(124), SITE(199714), t294458, uint32_t(2)); }); });
(void)({ const Value t294461 = p2_120266; ({ const Value t294462[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17641)}; invoke(t294461, NM(61), SITE(199715), t294462, uint32_t(5)); }); });
{ double i_120267 = 0.0;
for (; (i_120267 < 11.0); (i_120267 = (i_120267 + 1.0))) {
{
double a2_120268 = ({ double t294465 = ((-1.0) + (i_120267 * 0.2)); (t294465 + (0.02 * std::sin(({ double t294464 = (num(T6_120262) * 0.6); (t294464 + i_120267); })))); }); double l_120269 = (0.07 + (0.05 * num(({ const Value t294466[] = {Value(4.0), Value(i_120267)}; call(G.hash_268, undefined, t294466, uint32_t(2)); })))); Value e_120270 = listed({Value((std::sin(a2_120268) * l_120269)), Value((0.1 + (std::cos(a2_120268) * l_120269)))});
(void)({ const Value t294467 = p2_120266; ({ const Value t294468[] = {listed({listed({Value((std::sin(a2_120268) * 0.015)), Value(0.095)}), e_120270}), TX(17642), Value(0.006)}; invoke(t294467, NM(117), SITE(199716), t294468, uint32_t(3)); }); });
for (Walk t294469(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t294469.next();) { const Value t294470 = listOf(t294469.now()); Value u_120271 = element(t294470, 0.0); Value v_120272 = element(t294470, 1.0);
(void)({ const Value t294471 = p2_120266; ({ const Value t294472[] = {add(element(e_120270, 0.0), u_120271), add(element(e_120270, 1.0), v_120272), Value(0.0125), ({ Value t294473 = listed({TX(17643), TX(17644), TX(17645)}); element(t294473, Jmod(i_120267, 3.0)); }), Value(0.0)}; invoke(t294471, NM(171), SITE(199717), t294472, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lamp 187146
Value w22445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294570 = self; needObject(t294570); Value x_120323 = get(t294570, NM(7), SITE(199780)); Value L5_120324 = get(t294570, NM(207), SITE(199781)); Value T6_120325 = get(t294570, NM(807), SITE(199782)); Value q2_120326 = get(L5_120324, NM(133), SITE(199783)); double y_120327 = ({ Value t294573 = get(q2_120326, NM(8), SITE(199784)); (num(t294573) - ({ Value t294572 = get(get(self, NM(1464), SITE(199785)), NM(125), SITE(199786)); (num(t294572) * num(({ Value t294571 = get(q2_120326, NM(8), SITE(199787)); add(t294571, Value((num(get(q2_120326, NM(61), SITE(199788))) * 2.2))); }))); })); }); double a2_120328 = ({ double t294574 = (0.0042 * std::sin((num(T6_120325) * 0.71))); (t294574 + (0.0028 * std::sin(((num(T6_120325) * 0.43) + 1.3)))); }); Value p_120329 = ({ const Value t294575[] = {x_120323, get(q2_120326, NM(61), SITE(199789))}; construct(G.Pen5_6474, t294575, uint32_t(2)); });
if ((y_120327 < ((-num(get(q2_120326, NM(61), SITE(199790)))) * 1.9))) {
return undefined;
}
(void)({ const Value t294576 = x_120323; invoke(t294576, NM(35), SITE(199791), nullptr, uint32_t(0)); });
(void)({ const Value t294577 = x_120323; ({ const Value t294578[] = {get(q2_120326, NM(7), SITE(199792)), Value((-40.0))}; invoke(t294577, NM(187), SITE(199793), t294578, uint32_t(2)); }); });
(void)({ const Value t294579 = x_120323; ({ const Value t294580[] = {Value(a2_120328)}; invoke(t294579, NM(279), SITE(199794), t294580, uint32_t(1)); }); });
(void)({ const Value t294581 = p_120329; ({ const Value t294582[] = {Value(0.0), Value((y_120327 + 40.0)), Value(function(w22446, "", 1, {Value(y_120327), q2_120326}, 2))}; invoke(t294581, NM(81), SITE(199795), t294582, uint32_t(3)); }); });
(void)({ const Value t294583 = x_120323; invoke(t294583, NM(40), SITE(199796), nullptr, uint32_t(0)); });
return undefined;
}
// count 187920
Value w22564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t295571 = get(self, NM(488), SITE(200496)); ({ const bool t295570 = !truthy(get(self, NM(1141), SITE(200495))); set(t295571, NM(2612), Value(t295570), SITE(200497)); t295570; }); });
return undefined;
}
// function 188053
Value w22583(const Call& c) { (void)c;   const Value t_120811 = c.fn->held_()[0]; const Value P15_120812 = c.fn->held_()[1];  Value q2_120849 = c[0]; 
return listed({Value(({ double t295904 = (num(t_120811) - num(get(P15_120812, NM(1326), SITE(200685)))); (t295904 - num(element(q2_120849, 0.0))); })), q2_120849});
}
// shine 188177
Value w22597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120917 = c[0]; 
return (less(u_120917, Value(0.0), 0) ? Value(0.0) : ({ const Value t296014 = global(NM(14), SITE(200775)); ({ Arr* t296015 = array(2); t296015->push(Value(0.0)); spread(t296015, ({ const Value t296016 = G.FIRE_6545; ({ const Value t296017[] = {Value(function(w22598, "", 1, {u_120917}, 2))}; invoke(t296016, NM(16), SITE(200776), t296017, uint32_t(1)); }); })); const Value t296015r = invoke(t296014, NM(130), SITE(200777), t296015->a, uint32_t(t296015->n)); keep(t296015); t296015r; }); }));
}
// mid5 188234
Value w22605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120945 = c[0]; 
return Value((num(({ Value t296057 = get(({ Value t296055 = G.ART2_708; element(t296055, get(q2_120945, NM(532), SITE(200795))); }), NM(394), SITE(200796)); add(t296057, get(({ Value t296056 = G.ART2_708; element(t296056, get(q2_120945, NM(532), SITE(200797))); }), NM(166), SITE(200798))); })) / 2.0));
}
// cup3 188267
Value w22613(const Call& c) { (void)c;     Value p_120999 = c[0]; Value a2_121000 = c[1]; Value y_121001 = c[2]; Value c2_121002 = c[3]; 
return ({ const Value t296113 = p_120999; ({ const Value t296114[] = {a2_121000, y_121001, Value(function(w22614, "", 1, {c2_121002}, 2))}; invoke(t296113, NM(638), SITE(200816), t296114, uint32_t(3)); }); });
}
// heardrival 188644
Value w22664(const Call& c) { (void)c;     Value q2_121190 = c[0]; 
return made(SHAPE(3093), {TX(1111), Value(9.4), Value(8.0), listed({TX(3638), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4709), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4898), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1183), Value((-15.0)), Value(0.3)})}), Value(function(w22665, "live", 2, {q2_121190}, 2))});
}
// function 188940
Value w22714(const Call& c) { (void)c;   const Value x_121320 = c.fn->held_()[0]; const double r4_121321 = num(c.fn->held_()[1]); const Value t_121319 = c.fn->held_()[2];  Value p2_121323 = c[0]; 
(void)({ const Value t296966 = p2_121323; ({ const Value t296967[] = {Value(0.0), Value(0.0), Value(function(w22715, "", 1, {}, 2)), Value(({ double t296968 = ((-num(x_121320)) / r4_121321); (t296968 * (less(t_121319, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t296966, NM(638), SITE(201172), t296967, uint32_t(4)); }); });
return undefined;
}
// function 189126
Value w22747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121402 = c[0]; 
(void)({ const Value t297219[] = {p2_121402, Value(0.3)}; call(G.boxstand_2438, undefined, t297219, uint32_t(2)); });
return undefined;
}
// function 189477
Value w22806(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121545 = num(c.fn->held_()[0]); const double H7_121546 = num(c.fn->held_()[1]);  Value p3_121555 = c[0]; 
(void)({ const Value t297705 = p3_121555; ({ const Value t297706[] = {TX(18048), Value((W9_121545 / 2.0)), Value((H7_121546 - 0.052)), Value(0.026), TX(18049)}; invoke(t297705, NM(174), SITE(201426), t297706, uint32_t(5)); }); });
for (Walk t297707(listed({Value(0.02), Value(0.19), Value(0.36)})); t297707.next();) { Value a2_121556 = t297707.now();
(void)({ const Value t297708[] = {p3_121555, a2_121556, Value((H7_121546 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6583, undefined, t297708, uint32_t(5)); });
}
return undefined;
}
// lamppost 189978
Value w22855(const Call& c) { (void)c;     Value p_121744 = c[0]; Value a2_121745 = c[1]; Value y_121746 = c[2]; Value h4_121747 = c[3]; 
(void)({ const Value t298065 = p_121744; ({ const Value t298066[] = {listed({listed({a2_121745, y_121746}), listed({a2_121745, add(y_121746, h4_121747)}), listed({add(a2_121745, Value(0.5)), add(add(y_121746, h4_121747), Value(0.1))})}), TX(1842), Value(0.06)}; invoke(t298065, NM(496), SITE(201678), t298066, uint32_t(3)); }); });
(void)({ const Value t298067 = p_121744; ({ const Value t298068[] = {add(a2_121745, Value(0.36)), add(add(y_121746, h4_121747), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t298067, NM(61), SITE(201679), t298068, uint32_t(5)); }); });
(void)({ const Value t298069 = p_121744; ({ const Value t298070[] = {add(a2_121745, Value(0.4)), add(y_121746, h4_121747), Value(0.26), Value(0.03), TX(18117), Value(0.0)}; invoke(t298069, NM(61), SITE(201680), t298070, uint32_t(6)); }); });
return undefined;
}
// live 190101
Value w22876(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121840 = c.fn->held_()[0]; const Value morning_121841 = c.fn->held_()[1];  Value p_121852 = c[0]; Value t_121853 = c[1]; Value q2_121854 = c[2]; 
(void)({ const Value t298294[] = {p_121852, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121840) ? 3.0 : 9.0)), Value((truthy(stop2_121840) ? 41.0 : 47.0)), made(SHAPE(3129), {TX(17852), (truthy(stop2_121840) ? Value(12.0) : add(Value(8.0), t_121853))})}; call(G.clockface_6623, undefined, t298294, uint32_t(7)); });
if (!truthy(morning_121841)) {
{
(void)({ const Value t298295 = p_121852; ({ const Value t298296[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t298295, NM(117), SITE(201777), t298296, uint32_t(3)); }); });
(void)({ const Value t298297 = p_121852; ({ const Value t298298[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17415)}; invoke(t298297, NM(124), SITE(201778), t298298, uint32_t(2)); }); });
}
}
if (truthy(stop2_121840)) {
{
(void)({ const Value t298299 = p_121852; ({ const Value t298300[] = {Value(2.72), Value(0.74), Value(function(w22877, "", 1, {}, 2))}; invoke(t298299, NM(638), SITE(201779), t298300, uint32_t(3)); }); });
(void)({ const Value t298301 = p_121852; ({ const Value t298302[] = {Value(1.4), Value(0.74), Value(function(w22878, "", 1, {}, 2))}; invoke(t298301, NM(638), SITE(201780), t298302, uint32_t(3)); }); });
(void)({ const Value t298303[] = {p_121852, t_121853, Value(1.4), Value(0.86)}; call(G.steam3_6567, undefined, t298303, uint32_t(4)); });
}
}
return undefined;
}
// hand5 190298
Value w22910(const Call& c) { (void)c;     Value p_121936 = c[0]; Value s2_121937 = c[1]; Value a2_121938 = c[2]; Value b_121939 = c[3]; Value size2_121940 = c[4]; Value t298543 = c[5]; if (t298543.undef()) t298543 = TX(18194); Value c2_121941 = t298543; Value t298544 = c[6]; if (t298544.undef()) t298544 = Value(0.0); Value rot_121942 = t298544; 
return ({ const Value t298545 = p_121936; ({ const Value t298546[] = {a2_121938, b_121939, Value(function(w22911, "", 1, {size2_121940, c2_121941, s2_121937}, 2)), rot_121942}; invoke(t298545, NM(638), SITE(201921), t298546, uint32_t(4)); }); });
}
// back 190438
Value w22938(const Call& c) { Globals& G = *now_; (void)c;     Value p_122000 = c[0]; Value w_122001 = c[1]; Value h4_122002 = c[2]; 
(void)({ const Value t298762[] = {p_122000, w_122001, h4_122002, TX(18234), TX(18235)}; call(G.night10_6568, undefined, t298762, uint32_t(5)); });
(void)({ const Value t298763[] = {p_122000, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6615, undefined, t298763, uint32_t(5)); });
(void)({ const Value t298764[] = {p_122000, w_122001, Value(0.72)}; call(G.hills4_6613, undefined, t298764, uint32_t(3)); });
(void)({ const Value t298765[] = {p_122000, w_122001, Value(0.62)}; call(G.trees2_6614, undefined, t298765, uint32_t(3)); });
(void)({ const Value t298766 = p_122000; ({ const Value t298767[] = {Value((-0.1)), Value(0.2), add(w_122001, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t298766, NM(61), SITE(202012), t298767, uint32_t(6)); }); });
(void)({ const Value t298768[] = {p_122000, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6624, undefined, t298768, uint32_t(4)); });
(void)({ const Value t298769[] = {p_122000, w_122001, Value(0.2), TX(18236), TX(18237), Value(40.0)}; call(G.grass2_6612, undefined, t298769, uint32_t(6)); });
(void)({ const Value t298770 = p_122000; ({ const Value t298771[] = {Value(1.85), Value(0.0), Value(function(w22939, "", 1, {}, 2)), Value(0.022)}; invoke(t298770, NM(638), SITE(202013), t298771, uint32_t(4)); }); });
return undefined;
}
// hushed 191298
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122378 = c[0]; 
return ({ const Value t299881[] = {Value(1.7), Value(0.0), Value(function(w23085, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4247), Value((-22.0)), Value(0.4)})}), Value(function(w23086, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299881, uint32_t(4)); });
}
// live 192995
Value w23413(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123439 = c.fn->held_()[0]; const Value W9_123440 = c.fn->held_()[1]; const Value e_123442 = c.fn->held_()[2]; const double c2_123441 = num(c.fn->held_()[3]);  Value p_123443 = c[0]; Value t_123444 = c[1]; 
Value r4_123445 = element(get(q2_123439, NM(2211), SITE(204256)), 0.0); Value s2_123446 = element(get(q2_123439, NM(2211), SITE(204257)), 1.0);
(void)({ const Value t302575 = listed({r4_123445, s2_123446}); ({ const Value t302576[] = {Value(function(w23414, "", 2, {W9_123440, t_123444, p_123443}, 2))}; invoke(t302575, NM(21), SITE(204258), t302576, uint32_t(1)); }); });
(void)({ const Value t302577 = p_123443; ({ const Value t302578[] = {add(e_123442, Value(2.0)), Value(0.0), Value(function(w23416, "", 1, {}, 2))}; invoke(t302577, NM(638), SITE(204259), t302578, uint32_t(3)); }); });
(void)({ const Value t302579[] = {p_123443, add(e_123442, Value(0.78)), Value((-1.0)), TX(17859)}; call(G.chair3_6702, undefined, t302579, uint32_t(4)); });
(void)({ const Value t302580[] = {p_123443, q2_123439, Value(c2_123441), t_123444}; call(G.mine5_6737, undefined, t302580, uint32_t(4)); });
(void)({ const Value t302581[] = {p_123443, add(e_123442, Value(0.72)), TX(3155), made(SHAPE(3242), {t_123444, TX(1466), Value(1.0), TX(1077)}), Value(0.001)}; call(G.man2_6559, undefined, t302581, uint32_t(5)); });
(void)({ const Value t302582[] = {p_123443, add(e_123442, Value(1.75)), q2_123439, made(SHAPE(3088), {t_123444, Value((-1.0)), (less(t_123444, Value(3.0), 0) ? TX(1378) : TX(634)), (less(t_123444, Value(3.0), 0) ? TX(1077) : Value(0.0))})}; call(G.host3_6736, undefined, t302582, uint32_t(4)); });
if (truthy(get(q2_123439, NM(425), SITE(204260)))) {
(void)({ const Value t302583[] = {p_123443, Value((num(W9_123440) - 0.35)), get(q2_123439, NM(425), SITE(204261)), made(SHAPE(3098), {t_123444, Value((-1.0)), TX(4998)})}; call(G.man2_6559, undefined, t302583, uint32_t(4)); });
}
return undefined;
}
// back 193129
Value w23434(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123498 = c.fn->held_()[0];  Value p_123500 = c[0]; 
(void)({ const Value t302741[] = {p_123500, Value((-0.1)), W9_123498, Value(0.36), Value(object())}; call(G.rail3_6699, undefined, t302741, uint32_t(5)); });
return undefined;
}
// live 193214
Value w23450(const Call& c) { Globals& G = *now_; (void)c;     Value p_123541 = c[0]; Value t_123542 = c[1]; 
(void)({ const Value t302828 = p_123541; ({ const Value t302829[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t302828, NM(117), SITE(204361), t302829, uint32_t(3)); }); });
(void)({ const Value t302830 = p_123541; ({ const Value t302831[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18151), G.INK23_6687, Value(0.012)}; invoke(t302830, NM(124), SITE(204362), t302831, uint32_t(4)); }); });
(void)({ const Value t302832[] = {p_123541, Value(5.0), TX(3155), made(SHAPE(3098), {t_123542, Value((-1.0)), (less(t_123542, Value(2.4), 0) ? TX(1212) : (less(t_123542, Value(4.6), 0) ? TX(1445) : TX(4998)))})}; call(G.man2_6559, undefined, t302832, uint32_t(4)); });
(void)({ const Value t302833 = p_123541; ({ const Value t302834[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17915), Value(0.04)}; invoke(t302833, NM(496), SITE(204363), t302834, uint32_t(3)); }); });
(void)({ const Value t302835 = p_123541; ({ const Value t302836[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4162)}; invoke(t302835, NM(124), SITE(204364), t302836, uint32_t(2)); }); });
return undefined;
}
// purse 193776
Value w23537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123692 = get(self, NM(103), SITE(205206));
return glue({TX(18916), (less(get(s2_123692, NM(2121), SITE(205207)), Value(0.0), 0) ? TX(18885) : TX(2)), TX(5098), ({ const Value t303587[] = {get(s2_123692, NM(2121), SITE(205208))}; call(G.__2_6752, undefined, t303587, uint32_t(1)); }), TX(18917), get(s2_123692, NM(2188), SITE(205209)), TX(18918), ({ const Value t303590 = ({ const Value t303588 = global(NM(122), SITE(205210)); ({ const Value t303589[] = {made(SHAPE(6), {Value(G.EVENINGS_5733)}), Value(function(w23538, "", 2, {s2_123692}, 2))}; invoke(t303588, NM(123), SITE(205211), t303589, uint32_t(2)); }); }); ({ const Value t303591[] = {TX(2)}; invoke(t303590, NM(17), SITE(205212), t303591, uint32_t(1)); }); }), TX(18919)});
}
// folded 193833
Value w23572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123771 = c[0]; Value title_123772 = c[1]; Value right2_123773 = c[2]; Value note2_123774 = c[3]; Value inside13_123775 = c[4]; Value bare6_123776 = c[5]; 
Value on14_123777 = element(get(self, NM(1991), SITE(205448)), id_123771);
return glue({(truthy(bare6_123776) ? TX(2) : TX(18668)), TX(18955), id_123771, TX(18956), Value(!!truthy(on14_123777)), TX(18625), ({ const Value t303824[] = {title_123772}; call(G.h3_6751, undefined, t303824, uint32_t(1)); }), TX(17597), ({ const Value t303825[] = {right2_123773}; call(G.h3_6751, undefined, t303825, uint32_t(1)); }), TX(18957), (truthy(on14_123777) ? TX(5096) : TX(2974)), TX(18958), (truthy(note2_123774) ? glue({TX(2964), ({ const Value t303826[] = {note2_123774}; call(G.h3_6751, undefined, t303826, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149), (truthy(on14_123777) ? glue({TX(18959), call(inside13_123775, undefined, nullptr, uint32_t(0)), TX(2849)}) : TX(2)), (truthy(bare6_123776) ? TX(2) : TX(2849))});
}
// function 193883
Value w23598(const Call& c) { (void)c;     Value g_123832 = c[0]; 
return Value(equal(get(g_123832, NM(107), SITE(205688)), TX(16359)));
}
// known 193944
Value w23627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(205860)), NM(2104), SITE(205861)), NM(293), SITE(205862)), Value(0.0), 1));
}
// function 194111
Value w23698(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_124040 = c.fn->held_()[0]; const Value l_124042 = c.fn->held_()[1]; const Value q2_124038 = c.fn->held_()[2]; const Value room9_124041 = c.fn->held_()[3]; const Value again4_124039 = c.fn->held_()[4];  Value ok2_124045 = c[0]; 
Box* on14_124047 = box();
if (((!truthy(ok2_124045) || !equal(me_124040, get(self, NM(610), SITE(206347)))) || !truthy(({ const Value t304747 = l_124042; ({ const Value t304748[] = {Value(function(w23699, "", 1, {q2_124038, self}, 2))}; invoke(t304747, NM(529), SITE(206348), t304748, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_124046 = box(Value(0.0));
(void)({ const Value t304749 = get(q2_124038, NM(80), SITE(206349)); set(self, NM(2131), t304749, SITE(206350)); t304749; });
on14_124047->v = Value(function(w23700, "on14", 0, {me_124040, Value(reinterpret_cast<uint64_t>(k_124046), 0), l_124042, q2_124038, room9_124041, Value(reinterpret_cast<uint64_t>(on14_124047), 0), self}, 2));
(void)({ const Value t304751 = ({ const Value t304750[] = {on14_124047->v, Value((truthy(again4_124039) ? 0.0 : 900.0))}; call(global(NM(223), SITE(206351)), undefined, t304750, uint32_t(2)); }); set(self, NM(113), t304751, SITE(206352)); t304751; });
return undefined;
}
// track2 194254
Value w23714(const Call& c) { Globals& G = *now_; (void)c;     Value i_124070 = c[0]; 
Value c2_124071 = element(G.cars5_6770, i_124070); Value d_124072 = ({ Value t304805 = get(c2_124071, NM(1458), SITE(206394)); element(t304805, get(G.S43_6792, NM(1458), SITE(206395))); });
Value finish2_124073 = ({ const Value t304811 = ({ Value t304807; t304807 = ({ const Value t304809 = ({ const Value t304808 = get(G.S43_6792, NM(654), SITE(206396)); if (t304808.none()) goto L304806; get(t304808, NM(563), SITE(206397)); }); if (t304809.none()) goto L304806; get(t304809, NM(1853), SITE(206398)); }); L304806: t304807; }); !t304811.none() ? t304811 : get(({ Value t304810 = G.DIST2_24; element(t304810, get(G.S43_6792, NM(1458), SITE(206399))); }), NM(302), SITE(206400)); });
return made(SHAPE(3278), {finish2_124073, Value((num(({ double t304831 = ({ double t304829 = ({ Value t304826 = ({ const Value t304812 = global(NM(14), SITE(206401)); ({ Arr* t304813 = array(2); t304813->push(get(d_124072, NM(2024), SITE(206402))); spread(t304813, (truthy(({ const Value t304820 = ({ Value t304817; t304817 = ({ const Value t304819 = ({ const Value t304818 = get(G.S43_6792, NM(654), SITE(206411)); if (t304818.none()) goto L304816; get(t304818, NM(563), SITE(206412)); }); if (t304819.none()) goto L304816; get(t304819, NM(2211), SITE(206413)); }); L304816: t304817; }); !truthy(t304820) ? t304820 : get(get(G.S43_6792, NM(654), SITE(206414)), NM(1146), SITE(206415)); })) ? ({ const Value t304814 = listed({get(get(get(G.S43_6792, NM(654), SITE(206403)), NM(1146), SITE(206404)), NM(532), SITE(206405)), get(get(get(get(G.S43_6792, NM(654), SITE(206406)), NM(563), SITE(206407)), NM(2211), SITE(206408)), NM(532), SITE(206409))}); ({ const Value t304815[] = {Value(function(w23715, "", 1, {}, 2))}; invoke(t304814, NM(16), SITE(206410), t304815, uint32_t(1)); }); }) : Value(array()))); const Value t304813r = invoke(t304812, NM(130), SITE(206416), t304813->a, uint32_t(t304813->n)); keep(t304813); t304813r; }); }); (num(t304826) * num(({ const Value t304825 = ({ const bool t304824 = equal(get(G.S43_6792, NM(1230), SITE(206417)), TX(52)); !t304824 ? Value(t304824) : ({ Value t304822; t304822 = get(({ const Value t304823 = G.place8_6795; if (t304823.none()) goto L304821; get(t304823, NM(611), SITE(206418)); }), NM(647), SITE(206419)); L304821: t304822; }); }); truthy(t304825) ? t304825 : Value(1.0); }))); }); (t304829 * num(({ const Value t304828 = ({ const bool t304827 = equal(get(G.S43_6792, NM(1230), SITE(206420)), TX(52)); !t304827 ? Value(t304827) : get(G.S43_6792, NM(647), SITE(206421)); }); truthy(t304828) ? t304828 : Value(1.0); }))); }); add(Value(t304831), get(({ Value t304830 = G.DIST2_24; element(t304830, get(G.S43_6792, NM(1458), SITE(206422))); }), NM(302), SITE(206423))); })) - num(finish2_124073))), get(d_124072, NM(2022), SITE(206424)), get(d_124072, NM(2023), SITE(206425)), get(d_124072, NM(1439), SITE(206426)), get(c2_124071, NM(2628), SITE(206427)), get(c2_124071, NM(4503), SITE(206428)), get(c2_124071, NM(2637), SITE(206429))});
}
// pedals 194964
Value w23768(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6844 = ({ const Value t305261 = global(NM(218), SITE(206835)); invoke(t305261, NM(219), SITE(206836), nullptr, uint32_t(0)); }));
Value G23_124147 = G.onGrid2_6846;
if (truthy(get(G23_124147, NM(1576), SITE(206837)))) {
return ({ const Value t305262 = G.host4_6773; ({ const Value t305263[] = {TX(5054), made(SHAPE(1217), {(truthy(get(G23_124147, NM(710), SITE(206839))) ? get(G.S43_6792, NM(2027), SITE(206838)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t305262, NM(2539), SITE(206840), t305263, uint32_t(2)); }); });
}
(void)({ const Value t305264 = G.host4_6773; ({ const Value t305265[] = {TX(5054), made(SHAPE(1217), {(truthy(G.reined_6845) ? Value(0.0) : (truthy(({ Value t305267; t305267 = ({ const Value t305268 = G.aided_6843; if (t305268.none()) goto L305266; get(t305268, NM(460), SITE(206843)); }); L305266: t305267; })) ? get(G.aided_6843, NM(2027), SITE(206841)) : get(G.S43_6792, NM(2027), SITE(206842)))), Value(({ Value t305273 = get(G.S43_6792, NM(392), SITE(206844)); Value t305274 = ({ const Value t305272 = ({ Value t305270; t305270 = ({ const Value t305271 = G.aided_6843; if (t305271.none()) goto L305269; get(t305271, NM(392), SITE(206845)); }); L305269: t305270; }); truthy(t305272) ? t305272 : Value(0.0); }); Jmax(Jmax(num(t305273), num(t305274)), num(G.reined_6845)); })), Value(({ Value t305279 = get(G.S43_6792, NM(2152), SITE(206846)); Jmax(num(t305279), num(({ const Value t305278 = ({ Value t305276; t305276 = ({ const Value t305277 = G.aided_6843; if (t305277.none()) goto L305275; get(t305277, NM(2152), SITE(206847)); }); L305275: t305276; }); truthy(t305278) ? t305278 : Value(0.0); }))); }))})}; invoke(t305264, NM(2539), SITE(206848), t305265, uint32_t(2)); }); });
return undefined;
}
// function 195686
Value w23881(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7096, undefined, nullptr, uint32_t(0));
}
// way 197024
Value w24138(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124590 = c[0]; Value o_124591 = c[1]; 
return ({ const Value t307429 = G.runs4_7117; ({ const Value t307430[] = {run9_124590, o_124591}; invoke(t307429, NM(762), SITE(208800), t307430, uint32_t(2)); }); });
}
// toStart 197080
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t307567 = G.evening2_7028; invoke(t307567, NM(1721), SITE(208921), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0)))) {
return f6877(TX(52), undefined);
}
if (truthy(get(G.evening2_7028, NM(736), SITE(208922)))) {
return ({ const Value t307568 = get(G.evening2_7028, NM(670), SITE(208923)); ({ const Value t307569[] = {Value(!truthy(get(get(G.evening2_7028, NM(670), SITE(208924)), NM(1892), SITE(208925))))}; invoke(t307568, NM(2537), SITE(208926), t307569, uint32_t(1)); }); });
}
Value c2_124632 = ({ const Value t307570[] = {get(G.pick6_7119, NM(104), SITE(208927))}; call(G.chosenIn_7123, undefined, t307570, uint32_t(1)); });
if (truthy(c2_124632)) {
(void)({ const Value t307571[] = {made(SHAPE(1236), {get(c2_124632, NM(80), SITE(208928)), get(G.pick6_7119, NM(2181), SITE(208929)), get(G.S43_6792, NM(677), SITE(208930))})}; call(G.startHeat_8519, undefined, t307571, uint32_t(1)); });
}
return undefined;
}
// pageNow 197463
Value w24219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307873 = listed({get(call(G.room8_7150, undefined, nullptr, uint32_t(0)), NM(80), SITE(209138)), G.sheet9_7017, (equal(get(G.S43_6792, NM(545), SITE(209145)), TX(5101)) ? listed({get(G.career_7118, NM(81), SITE(209139)), ({ Value t307864; t307864 = ({ const Value t307865 = get(G.career_7118, NM(744), SITE(209140)); if (t307865.none()) goto L307863; get(t307865, NM(220), SITE(209141)); }); L307863: t307864; }), ({ Value t307867; t307867 = ({ const Value t307868 = get(G.career_7118, NM(2251), SITE(209142)); if (t307868.none()) goto L307866; get(t307868, NM(220), SITE(209143)); }); L307866: t307867; }), ({ Value t307870; t307870 = ({ const Value t307872 = ({ const Value t307871[] = {TX(19792)}; call(G.__6765, undefined, t307871, uint32_t(1)); }); if (t307872.none()) goto L307869; get(t307872, NM(109), SITE(209144)); }); L307869: t307870; })}) : TX(2))}); invoke(t307873, NM(17), SITE(209146), nullptr, uint32_t(0)); });
}
// function 197549
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t307954[] = {TX(5067)}; call(G.__6765, undefined, t307954, uint32_t(1)); }), NM(1167), SITE(209201)))) {
{
(void)f6844(true, Value(true));
(void)({ const Value t307955[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t307955, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_7000, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// course 198681
Value w24325(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t308365[] = {get(G.pick6_7119, NM(104), SITE(209602))}; call(G.chosenIn_7123, undefined, t308365, uint32_t(1)); }), NM(80), SITE(209603));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f70, "loads.js:42 t"},
{(const void*)w95, "traffic.js:27 function"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)f602, "germanyland.js:152 r4"}, {(const void*)w602, "germanyland.js:152 r4"},
{(const void*)f721, "road.js:48 code"},
{(const void*)f788, "roadkit.js:46 at19"},
{(const void*)f816, "roadside.js:22 mirrorRow"},
{(const void*)f859, "shadows.js:28 h4"},
{(const void*)f873, "roadfine.js:13 houses"},
{(const void*)f883, "roadfine.js:89 tubes"},
{(const void*)w1076, "figure.js:215 tyre"},
{(const void*)w1215, "stationroom.js:97 function"},
{(const void*)f1336, "restplace.js:84 board"},
{(const void*)g1479, "stationlocal.js:129 function"}, {(const void*)w1479, "stationlocal.js:129 function"},
{(const void*)g1545, "stationwild.js:12 function"}, {(const void*)w1545, "stationwild.js:12 function"},
{(const void*)w1565, "stationwild.js:20 when"},
{(const void*)w1616, "stationwild.js:43 function"},
{(const void*)w1651, "stationwild.js:57 function"},
{(const void*)g1768, "stationmoonrest.js:9 lob"}, {(const void*)w1768, "stationmoonrest.js:9 lob"},
{(const void*)g1783, "stationmoonrest.js:30 function"}, {(const void*)w1783, "stationmoonrest.js:30 function"},
{(const void*)f1923, "stationway.js:42 beside3"},
{(const void*)f1934, "stationlife.js:235 draw2"},
{(const void*)f1949, "africabeasts.js:97 neck"},
{(const void*)w2016, "clouds.js:271 function"},
{(const void*)w2068, "shopwrecks.js:42 function"},
{(const void*)f2198, "roadpaint.js:76 wide4"},
{(const void*)f2218, "roadpaint.js:88 grass4"}, {(const void*)w2218, "roadpaint.js:88 grass4"},
{(const void*)f2232, "roadpaint.js:108 lights"},
{(const void*)f2270, "lightview.js:28 cone"},
{(const void*)f2361, "roadview.js:474 at_z"},
{(const void*)f2367, "roadview.js:478 ln"},
{(const void*)w2424, "roadview.js:571 function"},
{(const void*)f2443, "roadview.js:608 sag"},
{(const void*)w2489, "roadview.js:725 function"},
{(const void*)f2493, "roadview.js:731 zf"}, {(const void*)w2493, "roadview.js:731 zf"},
{(const void*)w2623, "roadview.js:218 function"},
{(const void*)w2807, "nevadaview.js:121 function"},
{(const void*)w2830, "nevadaview.js:320 function"},
{(const void*)w2857, "nevadaland.js:54 function"},
{(const void*)w2907, "nevadaland.js:156 function"},
{(const void*)w2923, "nevadaland.js:175 function"},
{(const void*)f3008, "africalittles.js:20 tint4"}, {(const void*)w3008, "africalittles.js:20 tint4"},
{(const void*)w3082, "africamarket.js:65 function"},
{(const void*)w3147, "asiaview.js:190 function"},
{(const void*)f3158, "asiaview.js:222 stilt"},
{(const void*)f3161, "asiaview.js:418 f3"},
{(const void*)f3224, "asiaplaces.js:135 citystreet"},
{(const void*)f3233, "africaplaces.js:36 ring7"},
{(const void*)f3243, "africaplaces.js:52 lit8"},
{(const void*)w3252, "africaplaces.js:77 function"},
{(const void*)f3520, "mooncity.js:125 rails"},
{(const void*)w3521, "mooncity.js:125 function"},
{(const void*)f3554, "mooncity.js:172 r4"},
{(const void*)f3559, "mooncity.js:177 r4"},
{(const void*)w3581, "mooncity.js:193 function"},
{(const void*)f3594, "mooncity.js:212 front7"},
{(const void*)f3659, "moonlockview.js:38 G23"},
{(const void*)f3729, "dreamview.js:51 r4"},
{(const void*)w3909, "japantokyo.js:204 function"},
{(const void*)w3919, "japantokyo.js:217 function"},
{(const void*)f3922, "japantokyo.js:225 wetlight"},
{(const void*)f3984, "japansights.js:64 school2"}, {(const void*)w3984, "japansights.js:64 school2"},
{(const void*)f4087, "coarse.js:95 at19"},
{(const void*)f4105, "bridges.js:31 box11"},
{(const void*)w4128, "earth.js:39 function"},
{(const void*)w4155, "earth.js:73 function"},
{(const void*)w4255, "gorge.js:75 function"},
{(const void*)f4286, "sown.js:18 m3"},
{(const void*)f4325, "terraces.js:8 quad2"},
{(const void*)w4331, "craters.js:12 function"},
{(const void*)f4351, "roofs.js:106 face7"},
{(const void*)w4364, "roofs.js:156 wall3"},
{(const void*)f4427, "fans.js:29 fan"},
{(const void*)f4445, "fans.js:66 sheetOf"},
{(const void*)f4588, "form3.js:50 depth"},
{(const void*)f4692, "form3.js:172 root"},
{(const void*)f4698, "form3.js:174 flat12"},
{(const void*)w4724, "form3.js:203 function"},
{(const void*)f4738, "houses.js:22 slope2"},
{(const void*)f4875, "meet.js:98 tone3"}, {(const void*)w4875, "meet.js:98 tone3"},
{(const void*)f4902, "gate.js:25 gates"},
{(const void*)f4926, "lines.js:8 q2"},
{(const void*)f4937, "tokyo.js:6 tokyo"},
{(const void*)w5387, "crash.js:143 function"},
{(const void*)w5436, "together.js:14 now"},
{(const void*)f5448, "body.js:60 settle2"},
{(const void*)w5465, "radio.js:22 function"},
{(const void*)f5472, "stage.js:13 bubble2"},
{(const void*)f5535, "hello.js:9 moment"},
{(const void*)w5560, "builder.js:31 function"},
{(const void*)f5586, "builder.js:116 plan9"},
{(const void*)w5674, "story.js:524 standing3"},
{(const void*)w5711, "story.js:588 level"},
{(const void*)w5747, "careerroad.js:62 home"},
{(const void*)w5754, "careerroad.js:66 function"},
{(const void*)w5831, "career.js:415 function"},
{(const void*)w5847, "career.js:441 function"},
{(const void*)w5894, "career.js:723 function"},
{(const void*)f5907, "career.js:750 simOf"}, {(const void*)w5907, "career.js:750 simOf"},
{(const void*)w5932, "career.js:843 function"},
{(const void*)w5933, "career.js:843 function"},
{(const void*)f6035, "shoprudy.js:10 put7"},
{(const void*)w6059, "shoprudy.js:36 function"},
{(const void*)w6135, "shopunder.js:33 function"},
{(const void*)w6191, "shopollie.js:89 function"},
{(const void*)w6247, "shopdrive.js:37 function"},
{(const void*)w6248, "shopdrive.js:37 function"},
{(const void*)w6263, "shopdrive.js:48 function"},
{(const void*)w6293, "shophome.js:56 function"},
{(const void*)w6297, "shophome.js:56 function"},
{(const void*)w6372, "shopshed.js:130 function"},
{(const void*)w6382, "shopshed.js:138 function"},
{(const void*)w6384, "shopshed.js:141 shedBlown"},
{(const void*)w6409, "shopshed.js:186 fx"},
{(const void*)w6508, "shopshed.js:280 function"},
{(const void*)w6511, "shopshed.js:285 at"},
{(const void*)w6526, "shopshed.js:301 function"},
{(const void*)w6546, "shoppaint.js:47 function"},
{(const void*)w6556, "shopacts.js:18 at"},
{(const void*)w6560, "shopacts.js:23 function"},
{(const void*)w6581, "shopacts.js:48 function"},
{(const void*)f6608, "shopacts.js:87 pipe4"}, {(const void*)w6608, "shopacts.js:87 pipe4"},
{(const void*)w6627, "shopacts.js:121 at"},
{(const void*)w6704, "shopdeal.js:100 function"},
{(const void*)w6760, "shopbig.js:72 function"},
{(const void*)f6872, "main.js:516 front6"},
{(const void*)w6949, "clocks.js:1 saying"},
{(const void*)w6978, "draw.js:43 function"},
{(const void*)w6983, "draw.js:52 fit"},
{(const void*)w7032, "draw.js:192 swap"},
{(const void*)w7093, "draw.js:267 function"},
{(const void*)w7212, "dials2.js:127 back"},
{(const void*)w7215, "dials2.js:137 max"},
{(const void*)w7304, "dials2.js:363 live"},
{(const void*)w7310, "dials2.js:376 live"},
{(const void*)w7450, "dials.js:152 two"},
{(const void*)w7493, "dials.js:276 pos"},
{(const void*)w7596, "dials.js:434 live"},
{(const void*)w7629, "dials.js:499 quiet"},
{(const void*)w7679, "clocks.js:18 v"},
{(const void*)w7825, "report.js:20 function"},
{(const void*)w7840, "report.js:42 function"},
{(const void*)w7869, "ready.js:28 constructor"},
{(const void*)w7870, "ready.js:30 step"},
{(const void*)w7928, "motion.js:93 pools"},
{(const void*)w7998, "loads.js:15 hauls"},
{(const void*)w8004, "loads.js:23 function"},
{(const void*)w8142, "traffic.js:142 back"},
{(const void*)w8155, "traffic.js:177 back"},
{(const void*)w8468, "eight.js:16 ring"},
{(const void*)w8514, "eight.js:518 rear"},
{(const void*)w8537, "carlines.js:69 constructor"},
{(const void*)w8713, "young.js:12 function"},
{(const void*)w8728, "young.js:25 spoke2"},
{(const void*)w8736, "young.js:74 front"},
{(const void*)w8755, "young.js:317 bonnet"},
{(const void*)w8844, "bikes.js:525 front"},
{(const void*)w8880, "street.js:207 draw"},
{(const void*)w8930, "icons.js:13 on"},
{(const void*)w8942, "icons.js:40 arc"},
{(const void*)w8955, "icons.js:228 dash"},
{(const void*)w9083, "cars2.js:189 function"},
{(const void*)w9142, "hoods.js:16 function"},
{(const void*)w9303, "eight.js:39 door"},
{(const void*)w9335, "cars3.js:14 door"},
{(const void*)w9348, "cars2.js:38 door"},
{(const void*)w9377, "many.js:27 townAt"},
{(const void*)w9467, "waterface.js:6 roughOf"},
{(const void*)w9487, "germanyview.js:57 rowers"},
{(const void*)w9507, "germanyview.js:89 function"},
{(const void*)w9533, "germanchurches.js:11 function"},
{(const void*)w9561, "germanydom.js:11 spikes"},
{(const void*)w9677, "pumproofs.js:39 function"},
{(const void*)w9724, "germanystation.js:63 function"},
{(const void*)w9893, "germanysights.js:37 cooling"},
{(const void*)w9937, "germanysights.js:118 houseboats"},
{(const void*)w10054, "germanyregions.js:7 winter"},
{(const void*)w10125, "germanylittles.js:91 function"},
{(const void*)w10191, "roadlamps.js:10 function"},
{(const void*)w10231, "roadside.js:59 on"},
{(const void*)f10329, "townside.js:60 pt"},
{(const void*)f10354, "townside.js:89 end2"},
{(const void*)w10363, "shadows.js:11 rings"},
{(const void*)w10675, "roadhand.js:119 between"},
{(const void*)w10765, "traffic.js:66 takes"},
{(const void*)w10817, "traffic.js:261 down"},
{(const void*)w11163, "roadyard.js:67 solidAt"},
{(const void*)w11172, "roadyard.js:86 function"},
{(const void*)w11186, "stationroom.js:7 hash2"},
{(const void*)w11252, "stationkinds.js:112 function"},
{(const void*)w11343, "stationlocal.js:8 beastBy"},
{(const void*)g11418, "stationplays.js:84 function"}, {(const void*)w11418, "stationplays.js:84 function"},
{(const void*)g11447, "stationplays.js:103 function"}, {(const void*)w11447, "stationplays.js:103 function"},
{(const void*)g11481, "stationplays.js:121 function"}, {(const void*)w11481, "stationplays.js:121 function"},
{(const void*)w11554, "stationlife.js:102 function"},
{(const void*)w11679, "stationlife.js:247 function"},
{(const void*)w11762, "roadsky.js:74 biplane"},
{(const void*)w11831, "shopthings.js:1 caliper"},
{(const void*)w11859, "shopthings.js:1 mug"},
{(const void*)w11935, "cloudpaint.js:194 deck"},
{(const void*)w12085, "wild.js:80 draw"},
{(const void*)f12130, "wild.js:152 shape12"},
{(const void*)w12246, "shopthings.js:94 boxjack"},
{(const void*)w12319, "shopwrecks.js:67 function"},
{(const void*)w12416, "roaddust.js:80 stone"},
{(const void*)w12502, "roadview.js:83 function"},
{(const void*)w12574, "alpssights.js:22 bell3"},
{(const void*)w12745, "alpsregions.js:7 function"},
{(const void*)w12780, "alpslittles.js:25 function"},
{(const void*)w13008, "nevadaview.js:342 cutColor"},
{(const void*)w13084, "nevadaland.js:147 function"},
{(const void*)f13204, "nevadasights.js:62 of4"},
{(const void*)w13278, "nevadasights.js:150 loghill"},
{(const void*)w13290, "nevadasights.js:161 farmhouse"},
{(const void*)w13334, "nevadalittles.js:51 campfire"},
{(const void*)w13455, "nevadacity.js:10 wash3"},
{(const void*)w13488, "nevadacity.js:79 function"},
{(const void*)w13493, "nevadacity.js:88 rimpoint"},
{(const void*)w13517, "nevada.js:4 dryDay"},
{(const void*)w13740, "africaview.js:30 function"},
{(const void*)w13825, "stalls.js:18 function"},
{(const void*)w13974, "asiaview.js:65 jungle"},
{(const void*)w14027, "asiaview.js:286 market"},
{(const void*)w14280, "africaplaces.js:146 boma"},
{(const void*)w14437, "asiabazaar.js:19 fish"},
{(const void*)w14456, "asiabazaar.js:34 lorry"},
{(const void*)w14598, "floridaview.js:144 cruiser"},
{(const void*)w14636, "floridaview.js:190 blimp"},
{(const void*)w14725, "floridaview.js:292 function"},
{(const void*)w14731, "floridaview.js:299 lev_"},
{(const void*)w14747, "floridaplaces.js:9 season2"},
{(const void*)w14748, "floridaplaces.js:9 day13"},
{(const void*)w14804, "floridaplaces.js:174 grandhotel"},
{(const void*)w14827, "floridaplaces.js:202 glassboats"},
{(const void*)w14991, "florida.js:67 species"},
{(const void*)w15071, "moonstamp.js:13 ink"},
{(const void*)w15154, "moontown.js:56 swing"},
{(const void*)w15231, "mooncity.js:16 domePlace"},
{(const void*)w15334, "moonlockview.js:118 css"},
{(const void*)w15354, "moonsights.js:15 printer"},
{(const void*)w15363, "moonsights.js:34 function"},
{(const void*)w15415, "dreamview.js:10 turn2"},
{(const void*)w15468, "dreamview.js:154 robot"},
{(const void*)w15517, "japankit.js:16 fireworks"},
{(const void*)w15570, "japankit.js:104 function"},
{(const void*)w15623, "japantokyo.js:153 function"},
{(const void*)w15838, "japanlittles.js:95 streetsign"},
{(const void*)w15977, "track.js:14 reset"},
{(const void*)f16136, "roofs.js:38 peak3"},
{(const void*)f16139, "roofs.js:43 at19"},
{(const void*)w16415, "sites.js:284 up"},
{(const void*)w16428, "alive.js:10 list"},
{(const void*)f16570, "moon.js:89 stopNear"}, {(const void*)w16570, "moon.js:89 stopNear"},
{(const void*)w16578, "moon.js:96 function"},
{(const void*)w16639, "moon.js:146 function"},
{(const void*)w16660, "moon.js:155 function"},
{(const void*)w16672, "moon.js:157 function"},
{(const void*)w16807, "form3.js:108 hips"},
{(const void*)w16901, "tokyo.js:4 sh2"},
{(const void*)w16978, "scene.js:111 dale"},
{(const void*)f17011, "scene.js:172 one11"},
{(const void*)f17084, "scene.js:232 free4"}, {(const void*)w17084, "scene.js:232 free4"},
{(const void*)w17144, "scene.js:292 function"},
{(const void*)w17219, "scene.js:377 function"},
{(const void*)w17347, "pen.js:45 box"},
{(const void*)f17538, "moonview.js:23 face7"},
{(const void*)w17539, "moonview.js:23 function"},
{(const void*)w17560, "moonview.js:75 function"},
{(const void*)w17620, "marks.js:11 beside5"},
{(const void*)w17654, "fall.js:5 function"},
{(const void*)f17750, "view.js:79 part3"},
{(const void*)w17780, "view.js:122 function"},
{(const void*)w17858, "cab.js:66 function"},
{(const void*)w17871, "glass.js:7 function"},
{(const void*)w17952, "scene.js:135 bow"},
{(const void*)w17959, "scene.js:142 kick"},
{(const void*)f18081, "scene.js:609 thick"},
{(const void*)w18119, "crash.js:40 pace"},
{(const void*)w18169, "ride.js:32 showing"},
{(const void*)w18178, "ride.js:55 roof"},
{(const void*)w18209, "strip.js:23 function"},
{(const void*)w18267, "profile.js:4 pre"},
{(const void*)w18314, "garage.js:46 function"},
{(const void*)w18319, "garage.js:51 function"},
{(const void*)w18332, "garage.js:71 done2"},
{(const void*)w18457, "rivals.js:74 gear"},
{(const void*)w18536, "evening.js:79 function"},
{(const void*)w18537, "evening.js:85 tick"},
{(const void*)w18715, "surroundlife.js:67 function"},
{(const void*)w18741, "surroundlife.js:94 function"},
{(const void*)w18851, "surroundlife.js:206 open7"},
{(const void*)w18852, "surroundlife.js:206 function"},
{(const void*)w18919, "surround.js:70 function"},
{(const void*)w18969, "surround.js:123 function"},
{(const void*)w19125, "station.js:53 scene"},
{(const void*)w19197, "station.js:200 function"},
{(const void*)w19242, "radio.js:52 build"},
{(const void*)w19286, "announcer.js:65 function"},
{(const void*)w19294, "announcer.js:70 function"},
{(const void*)w19360, "stage.js:4 clamp28"},
{(const void*)f19414, "stage.js:143 tube8"},
{(const void*)f19415, "stage.js:143 mouth2"},
{(const void*)f19538, "venue.js:164 X"},
{(const void*)w19549, "venue.js:174 bk"},
{(const void*)w19596, "board.js:137 ways"},
{(const void*)w19780, "tour.js:83 byHand"},
{(const void*)w19786, "tour.js:95 afoot"},
{(const void*)w19816, "tour.js:194 thirsty"},
{(const void*)w19822, "tour.js:214 line"},
{(const void*)w19909, "jpg.js:42 wave"},
{(const void*)w19913, "hello.js:6 ease17"},
{(const void*)w20011, "pad.js:76 letGo"},
{(const void*)w20084, "heat.js:57 bump"},
{(const void*)w20099, "heat.js:98 function"},
{(const void*)w20123, "story.js:40 log"},
{(const void*)w20250, "story.js:275 only"},
{(const void*)w20264, "story.js:295 log"},
{(const void*)w20289, "story.js:339 only"},
{(const void*)w20483, "career.js:239 shortK"},
{(const void*)w20509, "career.js:276 function"},
{(const void*)w20574, "career.js:458 clean"},
{(const void*)w20664, "career.js:505 ok"},
{(const void*)w20713, "career.js:578 unhorn"},
{(const void*)w20867, "career.js:974 function"},
{(const void*)w20886, "career.js:1007 function"},
{(const void*)w20909, "career.js:1015 function"},
{(const void*)w20943, "career.js:1029 function"},
{(const void*)w20965, "career.js:1050 market"},
{(const void*)w21061, "careerrun.js:99 function"},
{(const void*)w21165, "shopmarta.js:6 put"},
{(const void*)w21225, "shopollie.js:1 answer"},
{(const void*)w21263, "shopollie.js:12 fits"},
{(const void*)w21289, "shopollie.js:81 function"},
{(const void*)w21290, "shopollie.js:82 posts2"},
{(const void*)w21352, "shopollie.js:148 function"},
{(const void*)w21441, "shopdrive.js:1 LIVE"},
{(const void*)w21475, "shopdrive.js:62 function"},
{(const void*)w21699, "shopshed.js:98 hazy"},
{(const void*)w21751, "shopshed.js:178 function"},
{(const void*)w22017, "shop.js:30 function"},
{(const void*)w22170, "shopdeal.js:39 carton"},
{(const void*)w22196, "shopdeal.js:60 function"},
{(const void*)w22225, "shopbig.js:48 function"},
{(const void*)w22253, "shopfilm.js:35 constructor"},
{(const void*)w22275, "firstplaces.js:7 st3"},
{(const void*)w22352, "firstplaces.js:126 function"},
{(const void*)w22400, "firstevening.js:54 quiet"},
{(const void*)w22435, "firstevening.js:143 function"},
{(const void*)w22445, "firstevening.js:155 lamp"},
{(const void*)w22564, "lastweek.js:26 count"},
{(const void*)w22583, "lastweek.js:66 function"},
{(const void*)w22597, "lastweek.js:91 shine"},
{(const void*)w22605, "weekcard.js:27 mid5"},
{(const void*)w22613, "weekcard.js:33 cup3"},
{(const void*)w22664, "weekcard.js:97 heardrival"},
{(const void*)w22714, "weekcard.js:131 function"},
{(const void*)w22747, "weekcard.js:150 function"},
{(const void*)w22806, "weekcard.js:191 function"},
{(const void*)w22855, "storyart.js:33 lamppost"},
{(const void*)w22876, "storyart.js:57 live"},
{(const void*)w22910, "storyart.js:85 hand5"},
{(const void*)w22938, "storyart.js:98 back"},
{(const void*)w23084, "storyart.js:178 hushed"},
{(const void*)w23413, "roadcards.js:81 live"},
{(const void*)w23434, "roadcards.js:98 back"},
{(const void*)w23450, "roadcards.js:107 live"},
{(const void*)w23537, "careerview.js:143 purse"},
{(const void*)w23572, "careerview.js:174 folded"},
{(const void*)w23598, "careerview.js:205 function"},
{(const void*)w23627, "careerview.js:227 known"},
{(const void*)w23698, "storyvoice.js:24 function"},
{(const void*)w23714, "main.js:40 track2"},
{(const void*)w23768, "main.js:210 pedals"},
{(const void*)w23881, "main.js:315 function"},
{(const void*)w24138, "main.js:552 way"},
{(const void*)w24171, "main.js:559 toStart"},
{(const void*)w24219, "main.js:624 pageNow"},
{(const void*)w24260, "main.js:635 function"},
{(const void*)w24325, "main.js:830 course"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
