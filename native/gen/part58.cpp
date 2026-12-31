#include "game.hpp"
// ellipse 11037
Value w130(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];  Value x_8518 = c[0]; Value y_8519 = c[1]; Value r_8520 = c[2]; Value s2_8521 = c[3]; Value t_8522 = c[4]; Value a2_8523 = c[5]; Value b_8524 = c[6]; Value q2_8525 = c[7]; 
(void)({ const Value t1273 = get(get(NEW_8443->v, NM(181), SITE(872)), NM(132), SITE(873)); ({ const Value t1274[] = {self, x_8518, y_8519, r_8520, s2_8521, t_8522, a2_8523, b_8524, q2_8525}; invoke(t1273, NM(237), SITE(874), t1274, uint32_t(9)); }); });
(void)({ const Value t1275 = get(own9_8432, NM(181), SITE(875)); ({ const Value t1276[] = {self, x_8518, y_8519, r_8520, s2_8521, t_8522, a2_8523, b_8524, q2_8525}; invoke(t1275, NM(237), SITE(876), t1276, uint32_t(9)); }); });
return undefined;
}
// panes 11225
Value w157(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8575 = num(c.fn->held_()[0]); const Value X_8581 = c.fn->held_()[1]; const Value dir_8576 = c.fn->held_()[2]; const Value Y_8582 = c.fn->held_()[3]; const Value c2_8570 = c.fn->held_()[4]; const Value css12_8571 = c.fn->held_()[5]; const Value mixc17_8572 = c.fn->held_()[6]; const Value L3_8573 = c.fn->held_()[7]; const Value col_8586 = c.fn->held_()[8]; const Value x_8577 = c.fn->held_()[9]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_8578 = num(c.fn->held_()[11]); const Value mat5_8580 = c.fn->held_()[12];  Value a2_8665 = c[0]; Value b_8666 = c[1]; Value nx_8667 = c[2]; Value ny_8668 = c[3]; Value dx_8669 = c[4]; Value dy_8670 = c[5]; Value w_8671 = c[6]; Value h4_8672 = c[7]; Value t1442 = c[8]; if (t1442.undef()) t1442 = Value(1.0); Value seed2_8673 = t1442; Value t1443 = c[9]; if (t1443.undef()) t1443 = Value(object()); Value q2_8674 = t1443; 
if (((m3_8575 * num(w_8671)) < 0.34)) {
return undefined;
}
bool big3_8675 = ((num(nx_8667) * num(ny_8668)) > 14.0); double G17_8676 = (big3_8675 ? 7.0 : (num(nx_8667) * num(ny_8668))); double W9_8677 = Jmax(0.9, (num(w_8671) * m3_8575)); double H6_8678 = Jmax(0.9, (num(h4_8672) * m3_8575)); Value at15_8679 = Value(array());
{ double e_8680 = 0.0;
for (; ({ double t1445 = e_8680; (t1445 < (num(nx_8667) * num(ny_8668))); }); (e_8680 = (e_8680 + 1.0))) {
if ((!truthy(get(q2_8674, NM(61), SITE(965))) || ({ Value t1447 = ({ const Value t1446[] = {seed2_8673, Value(500.0), Value(e_8680)}; call(G.hash_260, undefined, t1446, uint32_t(3)); }); less(t1447, get(q2_8674, NM(61), SITE(966)), 0); }))) {
(void)({ const Value t1448 = at15_8679; ({ const Value t1449[] = {listed({f140(({ Value t1450 = add(a2_8665, Value((Jmod(e_8680, num(nx_8667)) * num(dx_8669)))); add(t1450, (less(dir_8576, Value(0.0), 0) ? w_8671 : Value(0.0))); }), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(add(add(b_8666, Value((double(i32((e_8680 / num(nx_8667))) | i32(0.0)) * num(dy_8670)))), h4_8672), y_8578, m3_8575)), Value((big3_8675 ? double(i32((num(({ const Value t1451[] = {seed2_8673, Value(501.0), Value(e_8680)}; call(G.hash_260, undefined, t1451, uint32_t(3)); })) * G17_8676)) | i32(0.0)) : e_8680))})}; invoke(t1448, NM(2), SITE(967), t1449, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at15_8679, SITE(968)))) {
return undefined;
}
(void)({ const Value t1452 = c2_8570; invoke(t1452, NM(180), SITE(969), nullptr, uint32_t(0)); });
for (Walk t1453(at15_8679); t1453.next();) { const Value t1454 = listOf(t1453.now()); Value u_8681 = element(t1454, 0.0); Value v_8682 = element(t1454, 1.0);
(void)({ const Value t1455 = c2_8570; ({ const Value t1456[] = {u_8681, v_8682, Value(W9_8677), Value(H6_8678)}; invoke(t1455, NM(245), SITE(970), t1456, uint32_t(4)); }); });
}
(void)({ const Value t1462 = ({ const Value t1457[] = {({ const Value t1458[] = {({ const Value t1459 = L3_8573; ({ const Value t1460[] = {({ const Value t1461 = get(q2_8674, NM(296), SITE(971)); truthy(t1461) ? t1461 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1459, NM(297), SITE(972), t1460, uint32_t(1)); }); }), get(L3_8573, NM(79), SITE(973)), Value(0.3)}; call(mixc17_8572, undefined, t1458, uint32_t(3)); })}; call(css12_8571, undefined, t1457, uint32_t(1)); }); set(c2_8570, NM(27), t1462, SITE(974)); t1462; });
(void)({ const Value t1463 = c2_8570; invoke(t1463, NM(182), SITE(975), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1464 = get(q2_8674, NM(298), SITE(976)); !truthy(t1464) ? t1464 : Value(((m3_8575 * num(w_8671)) > 5.0)); }))) {
{
(void)({ const Value t1465 = f142(get(q2_8674, NM(298), SITE(977)), mat5_8580); set(c2_8570, NM(179), t1465, SITE(978)); t1465; });
(void)({ const double t1466 = Jmax(0.7, (0.09 * m3_8575)); set(c2_8570, NM(183), Value(t1466), SITE(979)); t1466; });
(void)({ const Value t1467 = c2_8570; invoke(t1467, NM(184), SITE(980), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_8573, NM(224), SITE(981)), Value(0.01), 0)) {
return undefined;
}
{ double g_8683 = 0.0;
for (; (g_8683 < G17_8676); (g_8683 = (g_8683 + 1.0))) {
{
Value on13_8684 = (truthy(get(q2_8674, NM(300), SITE(984))) ? ({ const Value t1469 = L3_8573; ({ const Value t1470[] = {({ const Value t1471[] = {seed2_8673, Value(502.0)}; call(G.hash_260, undefined, t1471, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1469, NM(132), SITE(982), t1470, uint32_t(4)); }); }) : ({ const Value t1472 = L3_8573; ({ const Value t1473[] = {({ const Value t1474[] = {seed2_8673, Value(503.0), Value(g_8683)}; call(G.hash_260, undefined, t1474, uint32_t(3)); }), ({ const Value t1475[] = {seed2_8673, Value(504.0), Value(g_8683)}; call(G.hash_260, undefined, t1475, uint32_t(3)); })}; invoke(t1472, NM(299), SITE(983), t1473, uint32_t(2)); }); }));
if (less(on13_8684, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1476 = c2_8570; invoke(t1476, NM(180), SITE(985), nullptr, uint32_t(0)); });
for (Walk t1477(at15_8679); t1477.next();) { const Value t1478 = listOf(t1477.now()); Value u_8685 = element(t1478, 0.0); Value v_8686 = element(t1478, 1.0); Value e_8687 = element(t1478, 2.0);
if (equal(e_8687, Value(g_8683))) {
(void)({ const Value t1479 = c2_8570; ({ const Value t1480[] = {u_8685, v_8686, Value(W9_8677), Value(H6_8678)}; invoke(t1479, NM(245), SITE(986), t1480, uint32_t(4)); }); });
}
}
(void)({ const Value t1484 = ({ const Value t1481[] = {({ const Value t1482 = get(q2_8674, NM(242), SITE(987)); truthy(t1482) ? t1482 : G.WARM4_460; }), Value((num(({ const Value t1483 = get(q2_8674, NM(301), SITE(988)); truthy(t1483) ? t1483 : Value(0.9); })) * num(on13_8684)))}; call(css12_8571, undefined, t1481, uint32_t(2)); }); set(c2_8570, NM(27), t1484, SITE(989)); t1484; });
(void)({ const Value t1485 = c2_8570; invoke(t1485, NM(182), SITE(990), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 12155
Value w190(const Call& c) { (void)c;   const Value sun_9017 = c.fn->held_()[0]; const Value lo_9018 = c.fn->held_()[1]; const Value hi_9019 = c.fn->held_()[2];  Value g_9020 = c[0]; 
return Value(((equal(element(g_9020, 5.0), sun_9017) && less(element(g_9020, 4.0), lo_9018, 1)) && less(element(g_9020, 4.0), hi_9019, 2)));
}
// tower 13295
Value f231(Value K_9378, Value P15_9379, double x_9380, double w_9381, double H6_9382, Value s2_9383) { Globals& G = *now_; 
Value glass3_9384 = ({ const Value t2824[] = {K_9378}; call(G.windowsLit_584, undefined, t2824, uint32_t(1)); }); Value S210_9385 = ({ const Value t2825[] = {Value((({ Value t2826 = element(s2_9383, 0.0); (num(t2826) / num(element(G.STONE_577, 0.0))); }) * 0.86))}; call(G.stone_586, undefined, t2825, uint32_t(1)); }); Value lv_9386 = listed({listed({Value(0.0), Value(26.0), Value(w_9381)}), listed({Value(26.0), Value(48.0), Value((w_9381 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9381 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9381 * 0.7))})}); double mid5_9387 = (x_9380 + (w_9381 / 2.0));
for (Walk t2827(lv_9386); t2827.next();) { const Value t2828 = listOf(t2827.now()); Value b2_9391 = element(t2828, 0.0); Value t_9392 = element(t2828, 1.0); Value ww_9393 = element(t2828, 2.0);
{
(void)({ const Value t2829 = P15_9379; ({ const Value t2830[] = {listed({listed({Value((mid5_9387 - (num(ww_9393) / 2.0))), b2_9391}), listed({Value((mid5_9387 - (num(ww_9393) / 2.0))), t_9392}), listed({Value((mid5_9387 + (num(ww_9393) / 2.0))), t_9392}), listed({Value((mid5_9387 + (num(ww_9393) / 2.0))), b2_9391})}), s2_9383}; invoke(t2829, NM(275), SITE(1857), t2830, uint32_t(2)); }); });
Value l_9394 = Value(array()); double n3_9395 = (less(b2_9391, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9397 = 0.0;
for (; (e_9397 < n3_9395); (e_9397 = (e_9397 + 1.0))) {
{
double u_9398 = ({ double t2832 = (mid5_9387 - (num(ww_9393) / 2.0)); (t2832 + (num(ww_9393) * (0.13 + (e_9397 * 0.42)))); }); double v_9399 = (num(ww_9393) * ((n3_9395 > 1.0) ? 0.32 : 0.5)); double a0_9400 = ((n3_9395 > 1.0) ? u_9398 : (mid5_9387 - (v_9399 / 2.0)));
if (less(get(P15_9379, NM(265), SITE(1858)), Value(0.9), 1)) {
{
(void)({ const Value t2833 = l_9394; ({ const Value t2834[] = {listed({Value(a0_9400), add(b2_9391, Value(3.0)), Value((v_9399 * 0.44)), Value(((num(t_9392) - num(b2_9391)) - 6.0))}), listed({Value((a0_9400 + (v_9399 * 0.54))), add(b2_9391, Value(3.0)), Value((v_9399 * 0.44)), Value(((num(t_9392) - num(b2_9391)) - 6.0))})}; invoke(t2833, NM(2), SITE(1859), t2834, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2835 = l_9394; ({ const Value t2836[] = {listed({Value(a0_9400), add(b2_9391, Value(3.0)), Value(v_9399), Value(((num(t_9392) - num(b2_9391)) - 6.0))})}; invoke(t2835, NM(2), SITE(1860), t2836, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2837[] = {P15_9379, l_9394, glass3_9384}; call(G.arches_582, undefined, t2837, uint32_t(3)); });
(void)({ const Value t2838 = P15_9379; ({ const Value t2839[] = {listed({listed({Value((mid5_9387 + (num(ww_9393) * 0.3))), b2_9391}), listed({Value((mid5_9387 + (num(ww_9393) * 0.3))), t_9392}), listed({Value((mid5_9387 + (num(ww_9393) / 2.0))), t_9392}), listed({Value((mid5_9387 + (num(ww_9393) / 2.0))), b2_9391})}), Value(0.18)}; invoke(t2838, NM(280), SITE(1861), t2839, uint32_t(2)); }); });
if (less(get(P15_9379, NM(265), SITE(1862)), Value(0.8), 1)) {
(void)({ const Value t2840 = P15_9379; ({ const Value t2841[] = {listed({listed({listed({Value((mid5_9387 - (num(ww_9393) / 2.0))), t_9392}), listed({Value((mid5_9387 + (num(ww_9393) / 2.0))), t_9392})}), listed({listed({Value((mid5_9387 - (num(ww_9393) * 0.02))), b2_9391}), listed({Value((mid5_9387 - (num(ww_9393) * 0.02))), t_9392})})}), S210_9385, Value(Jmax(1.0, (0.7 * num(get(P15_9379, NM(265), SITE(1863))))))}; invoke(t2840, NM(276), SITE(1864), t2841, uint32_t(3)); }); });
}
Value pin_9396 = Value(array());
for (Walk t2842(listed({Value((-1.0)), Value(1.0)})); t2842.next();) { Value d_9401 = t2842.now();
{
(void)({ const Value t2843 = pin_9396; ({ const Value t2844[] = {listed({Value((mid5_9387 + ((num(d_9401) * num(ww_9393)) * 0.5))), Value((num(t_9392) - 9.0)), Value((num(ww_9393) * 0.11)), Value(17.0)}), listed({Value((mid5_9387 + ((num(d_9401) * num(ww_9393)) * 0.36))), Value((num(t_9392) - 4.0)), Value((num(ww_9393) * 0.07)), Value(11.0)})}; invoke(t2843, NM(2), SITE(1865), t2844, uint32_t(2)); }); });
(void)({ const Value t2845 = P15_9379; ({ const Value t2846[] = {Value(({ double t2847 = (mid5_9387 + ((num(d_9401) * num(ww_9393)) * 0.5)); (t2847 - (num(ww_9393) * 0.05)); })), b2_9391, Value((num(ww_9393) * 0.1)), Value(((num(t_9392) - num(b2_9391)) - 6.0)), s2_9383, Value(less(get(P15_9379, NM(265), SITE(1866)), Value(1.2), 1))}; invoke(t2845, NM(113), SITE(1867), t2846, uint32_t(6)); }); });
}
}
(void)({ const Value t2848[] = {P15_9379, pin_9396, S210_9385}; call(G.spikes_583, undefined, t2848, uint32_t(3)); });
}
}
double o_9388 = (w_9381 * 0.46); double b_9389 = 98.0;
(void)({ const Value t2849 = P15_9379; ({ const Value t2850[] = {listed({listed({Value((mid5_9387 - (o_9388 / 2.0))), Value((b_9389 - 4.0))}), listed({Value((mid5_9387 - (o_9388 / 2.0))), Value((b_9389 + 5.0))}), listed({Value((mid5_9387 + (o_9388 / 2.0))), Value((b_9389 + 5.0))}), listed({Value((mid5_9387 + (o_9388 / 2.0))), Value((b_9389 - 4.0))})}), s2_9383}; invoke(t2849, NM(275), SITE(1868), t2850, uint32_t(2)); }); });
(void)({ const Value t2851[] = {P15_9379, ({ const Value t2852 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2853[] = {Value(function(w232, "", 1, {Value(mid5_9387), Value(o_9388), Value(b_9389)}, 2))}; invoke(t2852, NM(16), SITE(1869), t2853, uint32_t(1)); }); }), S210_9385}; call(G.spikes_583, undefined, t2851, uint32_t(3)); });
Value top3_9390 = Value(array());
{ double e_9403 = 0.0;
for (; (e_9403 <= 16.0); (e_9403 = (e_9403 + 1.0))) {
{
double u_9404 = (e_9403 / 16.0);
(void)({ const Value t2855 = top3_9390; ({ const Value t2856[] = {listed({Value((mid5_9387 - ((o_9388 * 0.5) * (1.0 - u_9404)))), Value(((b_9389 + 5.0) + (((H6_9382 - b_9389) - 5.0) * u_9404)))})}; invoke(t2855, NM(2), SITE(1870), t2856, uint32_t(1)); }); });
}
} }
(void)({ const Value t2857 = P15_9379; ({ const Value t2858[] = {listed({listed({Value((mid5_9387 - (o_9388 / 2.0))), Value((b_9389 + 5.0))}), listed({Value(mid5_9387), Value(H6_9382)}), listed({Value((mid5_9387 + (o_9388 / 2.0))), Value((b_9389 + 5.0))})}), s2_9383}; invoke(t2857, NM(275), SITE(1871), t2858, uint32_t(2)); }); });
if (less(get(P15_9379, NM(265), SITE(1872)), Value(0.8), 1)) {
{
Value holes2_9405 = Value(array());
{ double e_9406 = 0.0;
for (; (e_9406 < 7.0); (e_9406 = (e_9406 + 1.0))) {
{
double u_9407 = (0.05 + (e_9406 * 0.115)); double y_9408 = ((b_9389 + 5.0) + (((H6_9382 - b_9389) - 5.0) * u_9407)); double r_9409 = ((o_9388 * 0.5) * (1.0 - u_9407));
(void)({ const Value t2860 = holes2_9405; ({ const Value t2861[] = {listed({Value((mid5_9387 - (r_9409 * 0.62))), Value(y_9408), Value((r_9409 * 0.5)), Value((4.6 * (1.0 - (u_9407 * 0.6))))}), listed({Value((mid5_9387 + (r_9409 * 0.12))), Value(y_9408), Value((r_9409 * 0.5)), Value((4.6 * (1.0 - (u_9407 * 0.6))))})}; invoke(t2860, NM(2), SITE(1873), t2861, uint32_t(2)); }); });
}
} }
(void)({ const Value t2862[] = {P15_9379, holes2_9405, ({ const Value t2863 = K_9378; ({ const Value t2864[] = {({ const Value t2865 = K_9378; ({ const Value t2866[] = {get(get(K_9378, NM(192), SITE(1874)), NM(303), SITE(1875)), get(get(K_9378, NM(192), SITE(1876)), NM(79), SITE(1877)), Value((0.35 + (0.3 * num(get(get(K_9378, NM(192), SITE(1878)), NM(293), SITE(1879))))))}; invoke(t2865, NM(264), SITE(1880), t2866, uint32_t(3)); }); }), Value(0.8)}; invoke(t2863, NM(263), SITE(1881), t2864, uint32_t(2)); }); })}; call(G.arches_582, undefined, t2862, uint32_t(3)); });
if (less(get(P15_9379, NM(265), SITE(1882)), Value(1.4), 1)) {
{
Value cr_9410 = Value(array());
{ double e_9411 = 1.0;
for (; (e_9411 < 15.0); (e_9411 = (e_9411 + 1.0))) {
{
const Value t2868 = listOf(element(top3_9390, e_9411)); Value a2_9412 = element(t2868, 0.0); Value y_9413 = element(t2868, 1.0);
(void)({ const Value t2869 = cr_9410; ({ const Value t2870[] = {listed({listed({a2_9412, y_9413}), listed({Value((num(a2_9412) - 0.9)), add(y_9413, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9387) - num(a2_9412))), y_9413}), listed({Value((((2.0 * mid5_9387) - num(a2_9412)) + 0.9)), add(y_9413, Value(0.7))})})}; invoke(t2869, NM(2), SITE(1883), t2870, uint32_t(2)); }); });
}
} }
(void)({ const Value t2871 = P15_9379; ({ const Value t2872[] = {cr_9410, S210_9385, Value(1.2)}; invoke(t2871, NM(276), SITE(1884), t2872, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2873 = P15_9379; ({ const Value t2874[] = {listed({listed({Value((mid5_9387 + (o_9388 * 0.12))), Value((b_9389 + 5.0))}), listed({Value(mid5_9387), Value(H6_9382)}), listed({Value((mid5_9387 + (o_9388 / 2.0))), Value((b_9389 + 5.0))})}), Value(0.08)}; invoke(t2873, NM(280), SITE(1885), t2874, uint32_t(2)); }); });
(void)({ const Value t2875 = P15_9379; ({ const Value t2876[] = {listed({listed({listed({Value(mid5_9387), Value((H6_9382 - 1.0))}), listed({Value(mid5_9387), Value((H6_9382 + 6.0))})}), listed({listed({Value((mid5_9387 - 1.4)), Value((H6_9382 + 3.4))}), listed({Value((mid5_9387 + 1.4)), Value((H6_9382 + 3.4))})})}), s2_9383, Value(Jmax(1.0, (0.5 * num(get(P15_9379, NM(265), SITE(1886))))))}; invoke(t2875, NM(276), SITE(1887), t2876, uint32_t(3)); }); });
(void)({ const Value t2877 = P15_9379; ({ const Value t2878[] = {Value(mid5_9387), Value((H6_9382 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2877, NM(287), SITE(1888), t2878, uint32_t(5)); }); });
return undefined;
}
// gab 18208
Value f298(double a2_9917, double w2_9918, double H6_9919, double R5_9920, Value wall5_9921, Value roof5_9922, Value walls2_9895, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { 
(void)({ const Value t4137 = walls2_9895; ({ const Value t4138[] = {listed({Value(a2_9917), Value(w2_9918), Value(H6_9919), Value(R5_9920)})}; invoke(t4137, NM(2), SITE(2650), t4138, uint32_t(1)); }); });
(void)({ Value t4139 = listed({listed({Value(a2_9917), Value(0.0)}), listed({Value(a2_9917), Value(H6_9919)}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value((H6_9919 + R5_9920))}), listed({Value((a2_9917 + w2_9918)), Value(H6_9919)}), listed({Value((a2_9917 + w2_9918)), Value(0.0)})}); f296(t4139, f292(wall5_9921, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4140 = listed({listed({Value((a2_9917 - 0.5)), Value((H6_9919 - 0.4))}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value(((H6_9919 + R5_9920) + 0.5))}), listed({Value(((a2_9917 + w2_9918) + 0.5)), Value((H6_9919 - 0.4))}), listed({Value((a2_9917 + (w2_9918 / 2.0))), Value(((H6_9919 + R5_9920) - 0.8))})}); f296(t4140, f293(roof5_9922, K_9876, dim15_9889, css12_9882, mixc17_9883, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
return undefined;
}
// function 20654
Value w364(const Call& c) { (void)c;   const Value was_10228 = c.fn->held_()[0];  Value q2_10419 = c[0]; 
return Value(!truthy(({ const Value t5210 = was_10228; ({ const Value t5211[] = {element(q2_10419, 0.0)}; invoke(t5210, NM(306), SITE(3298), t5211, uint32_t(1)); }); })));
}
// of3 20892
Value f451(Value s2_10693, Value f3_10694, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
const Value t5560 = listOf(f439(s2_10693, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); Value a2_10695 = element(t5560, 0.0); Value b_10696 = element(t5560, 1.0); Value t_10697 = element(t5560, 2.0);
return (truthy(t_10697) ? ({ const Value t5561[] = {({ const Value t5562[] = {element(REG_10108->v, a2_10695), a2_10695}; call(f3_10694, undefined, t5562, uint32_t(2)); }), ({ const Value t5563[] = {element(REG_10108->v, b_10696), b_10696}; call(f3_10694, undefined, t5563, uint32_t(2)); }), t_10697}; call(G.mix3_257, undefined, t5561, uint32_t(3)); }) : ({ const Value t5564[] = {element(REG_10108->v, a2_10695), a2_10695}; call(f3_10694, undefined, t5564, uint32_t(2)); }));
}
Value w451(const Call& c) { (void)c; Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f451(c[0], c[1], blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// lanesEach 20990
Value w474(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10765 = c[0]; 
return ({ const Value t5636[] = {f442(s2_10765, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), Value(1.0)}; call(G.lanesOf_276, undefined, t5636, uint32_t(2)); });
}
// cast 22421
Value f526(Value list5_11205, double W9_11206, double H6_11207, double s2_11208, double x02_11209, Value high4_11210) { Globals& G = *now_; 
Value out10_11211 = listed({({ const Value t6195[] = {Value((W9_11206 * H6_11207))}; construct(global(NM(540), SITE(3971)), t6195, uint32_t(1)); }), ({ const Value t6196[] = {Value((W9_11206 * H6_11207))}; construct(global(NM(540), SITE(3972)), t6196, uint32_t(1)); }), null, null});
for (Walk t6197(list5_11205); t6197.next();) { Value f3_11212 = t6197.now();
{
if (equal(get(f3_11212, NM(57), SITE(3973)), TX(285))) {
{
(void)({ const Value t6198 = listed({get(f3_11212, NM(164), SITE(3974)), get(f3_11212, NM(219), SITE(3975))}); put(out10_11211, Value(3.0), t6198); t6198; });
continue;
}
}
if (!truthy(({ const Value t6199 = regex(TX(286), ""); ({ const Value t6200[] = {get(f3_11212, NM(57), SITE(3976))}; invoke(t6199, NM(231), SITE(3977), t6200, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_11212, NM(57), SITE(3978)), TX(287))) {
(void)({ const Value t6202 = out10_11211; const Value t6203 = Value(2.0); Value t6201 = element(t6202, t6203); if (!truthy(t6201)) { t6201 = ({ const Value t6204[] = {Value((W9_11206 * H6_11207))}; construct(global(NM(540), SITE(3979)), t6204, uint32_t(1)); }); put(t6202, t6203, t6201); } t6201; });
}
(void)f519(f3_11212, W9_11206, H6_11207, s2_11208, x02_11209, high4_11210, element(out10_11211, ({ Value t6205 = made(SHAPE(82), {Value(0.0), Value(1.0), Value(2.0)}); element(t6205, get(f3_11212, NM(57), SITE(3980))); })));
}
}
for (Walk t6206(list5_11205); t6206.next();) { Value f3_11213 = t6206.now();
if ((equal(get(f3_11213, NM(57), SITE(3981)), TX(288)) || equal(get(f3_11213, NM(57), SITE(3982)), TX(289)))) {
for (Walk t6207(get(f3_11213, NM(276), SITE(3983))); t6207.next();) { Value L3_11214 = t6207.now();
{
if (less(lengthOf(L3_11214, SITE(3984)), Value(2.0), 0)) {
continue;
}
Value at15_11215 = listed({Value(0.0)});
{ double n3_11228 = 1.0;
for (; ({ double t6209 = n3_11228; less(Value(t6209), lengthOf(L3_11214, SITE(3985)), 0); }); (n3_11228 = (n3_11228 + 1.0))) {
(void)({ const Value t6210 = at15_11215; ({ const Value t6211[] = {({ Value t6215 = element(at15_11215, (n3_11228 - 1.0)); add(t6215, Value(({ double t6214 = ({ Value t6212 = element(element(L3_11214, n3_11228), 0.0); (num(t6212) - num(element(element(L3_11214, (n3_11228 - 1.0)), 0.0))); }); Jhypot(t6214, ({ Value t6213 = element(element(L3_11214, n3_11228), 1.0); (num(t6213) - num(element(element(L3_11214, (n3_11228 - 1.0)), 1.0))); })); }))); })}; invoke(t6210, NM(2), SITE(3986), t6211, uint32_t(1)); }); });
} }
Value all6_11216 = ({ const Value t6216 = element(at15_11215, (num(lengthOf(at15_11215, SITE(3987))) - 1.0)); truthy(t6216) ? t6216 : Value(1.0); }); Value R5_11217 = ({ Value t6217 = get(f3_11213, NM(219), SITE(3988)); add(t6217, get(f3_11213, NM(572), SITE(3989))); }); Value lx2_11218 = ({ const Value t6218 = L3_11214; ({ const Value t6219[] = {Value(function(w527, "", 1, {}, 2))}; invoke(t6218, NM(16), SITE(3990), t6219, uint32_t(1)); }); }); Value ly2_11219 = ({ const Value t6220 = L3_11214; ({ const Value t6221[] = {Value(function(w528, "", 1, {}, 2))}; invoke(t6220, NM(16), SITE(3991), t6221, uint32_t(1)); }); }); double bx3_11220 = Jmax(0.0, (std::floor((((num(({ const Value t6222 = global(NM(14), SITE(3992)); ({ Arr* t6223 = array(1); spread(t6223, lx2_11218); const Value t6223r = invoke(t6222, NM(252), SITE(3993), t6223->a, uint32_t(t6223->n)); keep(t6223); t6223r; }); })) - num(R5_11217)) - x02_11209) * s2_11208)) - 1.0)); double by3_11221 = Jmax(0.0, (std::floor((((num(high4_11210) - num(({ const Value t6224 = global(NM(14), SITE(3994)); ({ Arr* t6225 = array(1); spread(t6225, ly2_11219); const Value t6225r = invoke(t6224, NM(251), SITE(3995), t6225->a, uint32_t(t6225->n)); keep(t6225); t6225r; }); }))) - num(R5_11217)) * s2_11208)) - 1.0)); double bw_11222 = (Jmin(W9_11206, (std::ceil(((num(add(({ const Value t6226 = global(NM(14), SITE(3996)); ({ Arr* t6227 = array(1); spread(t6227, lx2_11218); const Value t6227r = invoke(t6226, NM(251), SITE(3997), t6227->a, uint32_t(t6227->n)); keep(t6227); t6227r; }); }), R5_11217)) - x02_11209) * s2_11208)) + 2.0)) - bx3_11220); double bh_11223 = (Jmin(H6_11207, (std::ceil((num(add(Value((num(high4_11210) - num(({ const Value t6228 = global(NM(14), SITE(3998)); ({ Arr* t6229 = array(1); spread(t6229, ly2_11219); const Value t6229r = invoke(t6228, NM(252), SITE(3999), t6229->a, uint32_t(t6229->n)); keep(t6229); t6229r; }); })))), R5_11217)) * s2_11208)) + 2.0)) - by3_11221);
if (!((bw_11222 > 0.0) && (bh_11223 > 0.0))) {
continue;
}
Value DM_11224 = ({ const Value t6231 = ({ const Value t6230[] = {Value((bw_11222 * bh_11223))}; construct(global(NM(451), SITE(4000)), t6230, uint32_t(1)); }); ({ const Value t6232[] = {Value((-1.0))}; invoke(t6231, NM(182), SITE(4001), t6232, uint32_t(1)); }); }); Value DS_11225 = ({ const Value t6233[] = {Value((bw_11222 * bh_11223))}; construct(global(NM(575), SITE(4002)), t6233, uint32_t(1)); }); Value DU_11226 = ({ const Value t6234[] = {Value((bw_11222 * bh_11223))}; construct(global(NM(451), SITE(4003)), t6234, uint32_t(1)); });
{ double n3_11231 = 1.0;
for (; ({ double t6236 = n3_11231; less(Value(t6236), lengthOf(L3_11214, SITE(4004)), 0); }); (n3_11231 = (n3_11231 + 1.0))) {
{
const Value t6237 = listOf(element(L3_11214, (n3_11231 - 1.0))); Value a2_11232 = element(t6237, 0.0); Value b_11233 = element(t6237, 1.0); const Value t6238 = listOf(element(L3_11214, n3_11231)); Value c2_11234 = element(t6238, 0.0); Value d_11235 = element(t6238, 1.0); double ux_11236 = (num(c2_11234) - num(a2_11232)); double uy_11237 = (num(d_11235) - num(b_11233)); double l2_11238 = ((ux_11236 * ux_11236) + (uy_11237 * uy_11237));
if ((l2_11238 < 0.000001)) {
continue;
}
double X02_11239 = Jmax(0.0, std::floor((((Jmin(num(a2_11232), num(c2_11234)) - num(R5_11217)) - x02_11209) * s2_11208))); double X12_11240 = Jmin((W9_11206 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_11232), num(c2_11234))), R5_11217)) - x02_11209) * s2_11208))); double Y02_11241 = Jmax(0.0, std::floor((((num(high4_11210) - Jmax(num(b_11233), num(d_11235))) - num(R5_11217)) * s2_11208))); double Y12_11242 = Jmin((H6_11207 - 1.0), std::ceil((num(add(Value((num(high4_11210) - Jmin(num(b_11233), num(d_11235)))), R5_11217)) * s2_11208)));
{ double Y_11243 = Y02_11241;
for (; (Y_11243 <= Y12_11242); (Y_11243 = (Y_11243 + 1.0))) {
{ double X_11244 = X02_11239;
for (; (X_11244 <= X12_11240); (X_11244 = (X_11244 + 1.0))) {
{
double x_11245 = (x02_11209 + (X_11244 / s2_11208)); double y_11246 = (num(high4_11210) - (Y_11243 / s2_11208)); double t0_11247 = (({ double t6241 = ((x_11245 - num(a2_11232)) * ux_11236); (t6241 + ((y_11246 - num(b_11233)) * uy_11237)); }) / l2_11238); double t_11248 = ((t0_11247 < 0.0) ? 0.0 : ((t0_11247 > 1.0) ? 1.0 : t0_11247)); double dx_11249 = ((x_11245 - num(a2_11232)) - (ux_11236 * t_11248)); double dy_11250 = ((y_11246 - num(b_11233)) - (uy_11237 * t_11248)); double m3_11251 = ((dx_11249 * dx_11249) + (dy_11250 * dy_11250));
if ((m3_11251 > (num(R5_11217) * num(R5_11217)))) {
continue;
}
double o_11252 = (({ double t6242 = ((Y_11243 - by3_11221) * bw_11222); (t6242 + X_11244); }) - bx3_11220); Value q2_11253 = element(DM_11224, o_11252);
if ((less(q2_11253, Value(0.0), 3) && less(q2_11253, Value(m3_11251), 2))) {
continue;
}
bool past_11254 = (((t0_11247 < 0.0) && (n3_11231 == 1.0)) || ((t0_11247 > 1.0) && ({ double t6243 = n3_11231; (t6243 == (num(lengthOf(L3_11214, SITE(4005))) - 1.0)); })));
(void)({ const double t6244 = m3_11251; put(DM_11224, Value(o_11252), Value(t6244)); t6244; });
(void)({ const double t6245 = (past_11254 ? 0.0 : (((((dy_11250 * ux_11236) - (dx_11249 * uy_11237)) / std::sqrt(l2_11238)) < 0.0) ? 1.0 : (-1.0))); put(DS_11225, Value(o_11252), Value(t6245)); t6245; });
(void)({ const double t6246 = (num(add(element(at15_11215, (n3_11231 - 1.0)), Value((t_11248 * std::sqrt(l2_11238))))) / num(all6_11216)); put(DU_11226, Value(o_11252), Value(t6246)); t6246; });
}
} }
} }
}
} }
Value to2_11227 = element(out10_11211, (equal(get(f3_11213, NM(57), SITE(4006)), TX(288)) ? 0.0 : 1.0));
{ double k_11255 = 0.0;
for (; ({ double t6248 = k_11255; less(Value(t6248), lengthOf(DM_11224, SITE(4007)), 0); }); (k_11255 = (k_11255 + 1.0))) {
{
Value m3_11256 = element(DM_11224, k_11255); Value side7_11257 = element(DS_11225, k_11255); Value u_11258 = element(DU_11226, k_11255);
if ((less(m3_11256, Value(0.0), 0) || !truthy(side7_11257))) {
continue;
}
double o_11259 = (({ double t6249 = ((double(i32((k_11255 / bw_11222)) | i32(0.0)) + by3_11221) * W9_11206); (t6249 + Jmod(k_11255, bw_11222)); }) + bx3_11220); double e_11260 = (std::sqrt(num(m3_11256)) * num(side7_11257)); double on13_11261 = ({ double t6258 = ({ double t6255 = ({ Value t6253 = ({ const Value t6250[] = {Value(({ double t6251 = (e_11260 + (num(get(f3_11213, NM(572), SITE(4008))) / 2.0)); (t6251 / num(get(f3_11213, NM(572), SITE(4009)))); }))}; call(G.ease2_887, undefined, t6250, uint32_t(1)); }); (num(t6253) * (1.0 - num(({ const Value t6252[] = {Value((e_11260 / num(get(f3_11213, NM(219), SITE(4010)))))}; call(G.ease2_887, undefined, t6252, uint32_t(1)); })))); }); (t6255 * num((less(get(f3_11213, NM(126), SITE(4012)), Value(0.0), 1) ? ({ const Value t6254[] = {Value((num(u_11258) / num(get(f3_11213, NM(126), SITE(4011)))))}; call(G.ease2_887, undefined, t6254, uint32_t(1)); }) : Value(1.0)))); }); (t6258 * num((less(get(f3_11213, NM(127), SITE(4014)), Value(0.0), 1) ? ({ const Value t6256[] = {Value(({ double t6257 = (1.0 - num(u_11258)); (t6257 / num(get(f3_11213, NM(127), SITE(4013)))); }))}; call(G.ease2_887, undefined, t6256, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t6260 = (1.0 - ({ double t6259 = (1.0 - num(element(to2_11227, o_11259))); (t6259 * (1.0 - (num(get(f3_11213, NM(164), SITE(4015))) * on13_11261))); })); put(to2_11227, Value(o_11259), Value(t6260)); t6260; });
}
} }
}
}
}
}
return out10_11211;
}
// sitter 26594
Value f649(double al_12170, Value o_12014, Value i_12010, Value tone3_12027, Value base10_12037, Value ctx_12009, Value grey2_12048, double W9_12034, double u_12035) { Globals& G = *now_; 
if ((!truthy(get(o_12014, NM(676), SITE(5369))) || (al_12170 <= 0.0))) {
return undefined;
}
Value w_12171 = ({ const Value t8271 = get(o_12014, NM(696), SITE(5370)); truthy(t8271) ? t8271 : G.DRIVES_992; }); const Value t8272 = listOf(element(G.SEAT_950, i_12010)); Value X_12172 = element(t8272, 0.0); Value Y_12173 = element(t8272, 1.0); Value top3_12174 = add(Y_12173, Value(68.0)); double hx7_12175 = (num(X_12172) - 9.0); Value c2_12176 = tone3_12027; Value s2_12177 = listed({Value((hx7_12175 - 5.0)), Value((num(top3_12174) - 21.0))});
(void)({ Value t8274 = f601(glue({X_12172, TX(1), Value((num(Y_12173) - 4.0)), TX(444), Value((num(X_12172) - 4.0)), TX(1), add(Y_12173, Value(14.0)), TX(445), element(s2_12177, 0.0), TX(1), Value((num(element(s2_12177, 1.0)) - 6.0)), TX(444), add(element(s2_12177, 0.0), Value(2.0)), TX(1), add(element(s2_12177, 1.0), Value(2.0)), TX(446)})); f650(t8274, ({ const Value t8273[] = {get(w_12171, NM(182), SITE(5371))}; call(c2_12176, undefined, t8273, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ Value t8276 = f601(glue({Value((hx7_12175 - 2.0)), TX(1), Value((num(top3_12174) - 18.0)), TX(447), Value((hx7_12175 - 0.5)), TX(1), Value((num(top3_12174) - 8.0)), TX(448)})); f650(t8276, ({ const Value t8275[] = {get(w_12171, NM(90), SITE(5372))}; call(c2_12176, undefined, t8275, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ Value t8279 = f601(glue({element(s2_12177, 0.0), TX(1), Value((num(element(s2_12177, 1.0)) - 4.0)), TX(449), add(element(s2_12177, 0.0), Value(14.0)), TX(1), Value((num(element(s2_12177, 1.0)) - 24.0)), TX(450), add(X_12172, Value(34.0)), TX(1), Value(({ double t8277 = (num(element(s2_12177, 1.0)) - 12.0); Jmin(t8277, num(add(Y_12173, Value(32.0)))); })), TX(448)})); f650(t8279, ({ const Value t8278[] = {get(w_12171, NM(182), SITE(5373))}; call(c2_12176, undefined, t8278, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ const Value t8280 = ctx_12009; invoke(t8280, NM(35), SITE(5374), nullptr, uint32_t(0)); });
(void)({ const Value t8281 = ctx_12009; ({ const Value t8282[] = {Value(hx7_12175), top3_12174}; invoke(t8281, NM(201), SITE(5375), t8282, uint32_t(2)); }); });
if (truthy(get(w_12171, NM(104), SITE(5376)))) {
{
(void)({ Value t8284 = call(G.HAT_965, undefined, nullptr, uint32_t(0)); f650(t8284, ({ const Value t8283[] = {get(w_12171, NM(104), SITE(5377))}; call(c2_12176, undefined, t8283, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035); });
(void)({ const double t8285 = (num(base10_12037) * al_12170); set(ctx_12009, NM(30), Value(t8285), SITE(5378)); t8285; });
(void)({ const Value t8286 = G.GLASS3_945; set(ctx_12009, NM(27), t8286, SITE(5379)); t8286; });
(void)({ const Value t8287 = ctx_12009; ({ const Value t8288[] = {call(G.VISOR_966, undefined, nullptr, uint32_t(0))}; invoke(t8287, NM(182), SITE(5380), t8288, uint32_t(1)); }); });
}
} else {
{
Value h4_12181 = construct(global(NM(397), SITE(5381)), nullptr, uint32_t(0)); Value t_12182 = construct(global(NM(397), SITE(5382)), nullptr, uint32_t(0));
(void)({ const Value t8289 = h4_12181; ({ const Value t8290[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU12_942)}; invoke(t8289, NM(196), SITE(5383), t8290, uint32_t(5)); }); });
(void)f650(h4_12181, ({ const Value t8291[] = {get(w_12171, NM(90), SITE(5384))}; call(c2_12176, undefined, t8291, uint32_t(1)); }), base10_12037, al_12170, ctx_12009, grey2_12048, W9_12034, u_12035);
(void)({ const Value t8292 = t_12182; ({ const Value t8293[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t8292, NM(196), SITE(5385), t8293, uint32_t(5)); }); });
(void)({ const Value t8294 = t_12182; invoke(t8294, NM(185), SITE(5386), nullptr, uint32_t(0)); });
(void)({ const Value t8296 = ({ const Value t8295[] = {get(w_12171, NM(162), SITE(5387))}; call(c2_12176, undefined, t8295, uint32_t(1)); }); set(ctx_12009, NM(27), t8296, SITE(5388)); t8296; });
(void)({ const Value t8297 = ctx_12009; ({ const Value t8298[] = {t_12182}; invoke(t8297, NM(182), SITE(5389), t8298, uint32_t(1)); }); });
}
}
(void)({ const Value t8299 = ctx_12009; invoke(t8299, NM(40), SITE(5390), nullptr, uint32_t(0)); });
return undefined;
}
// metal_ 27243
Value f676(Value P15_12026) { 
return get(P15_12026, NM(227), SITE(5932));
}
// function 27526
Value w685(const Call& c) { (void)c;   const Value g_12385 = c.fn->held_()[0]; const Value L3_12384 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value c2_12386 = c[0]; Value n3_12387 = c[1]; 
return ({ const Value t9313 = g_12385; ({ const Value t9314[] = {Value((num(n3_12387) / (num(lengthOf(L3_12384, SITE(6134))) - 1.0))), ({ const Value t9315[] = {c2_12386}; call(tone3_12027, undefined, t9315, uint32_t(1)); })}; invoke(t9313, NM(45), SITE(6135), t9314, uint32_t(2)); }); });
}
// coat3 27595
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_12033 = truthy(c.fn->held_()[0]); const Value base10_12037 = c.fn->held_()[1]; const Value ctx_12009 = c.fn->held_()[2]; const Value ink2_12028 = c.fn->held_()[3]; const Value grey2_12048 = c.fn->held_()[4]; const double W9_12034 = num(c.fn->held_()[5]); const Value g_12412 = c.fn->held_()[6]; const Value P15_12026 = c.fn->held_()[7]; const Value tone3_12027 = c.fn->held_()[8]; const double u_12035 = num(c.fn->held_()[9]);  Value L3_12414 = restArgs(c, 0); 
if (tiny_12033) {
{
(void)({ const Value t9322 = base10_12037; set(ctx_12009, NM(30), t9322, SITE(6140)); t9322; });
(void)({ const Value t9323 = ink2_12028; set(ctx_12009, NM(27), t9323, SITE(6141)); t9323; });
for (Walk t9324(L3_12414); t9324.next();) { Value q2_12415 = t9324.now();
(void)({ const Value t9325 = ctx_12009; ({ const Value t9326[] = {q2_12415}; invoke(t9325, NM(182), SITE(6142), t9326, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t9327 = grey2_12048; set(ctx_12009, NM(179), t9327, SITE(6143)); t9327; });
(void)f628(Value((W9_12034 * 1.7)), Value(0.95), u_12035, ctx_12009, base10_12037);
for (Walk t9328(L3_12414); t9328.next();) { Value q2_12416 = t9328.now();
(void)({ const Value t9329 = ctx_12009; ({ const Value t9330[] = {q2_12416}; invoke(t9329, NM(184), SITE(6144), t9330, uint32_t(1)); }); });
}
(void)({ const Value t9331 = base10_12037; set(ctx_12009, NM(30), t9331, SITE(6145)); t9331; });
for (Walk t9332(L3_12414); t9332.next();) { Value q2_12417 = t9332.now();
{
(void)({ const Value t9336 = ((equal(q2_12417, get(g_12412, NM(677), SITE(6147))) || equal(q2_12417, get(g_12412, NM(683), SITE(6148)))) ? G.TYRE_946 : (truthy(({ const Value t9335 = ({ const Value t9334 = P15_12026; !truthy(t9334) ? t9334 : Value(equal(element(G.SUIT_963, 0.0), TX(533))); }); !truthy(t9335) ? t9335 : Value(equal(lengthOf(G.SUIT_963, SITE(6146)), Value(7.0))); })) ? ({ const Value t9333[] = {G.SUIT_963}; call(tone3_12027, undefined, t9333, uint32_t(1)); }) : G.SUIT_963)); set(ctx_12009, NM(27), t9336, SITE(6149)); t9336; });
(void)({ const Value t9337 = ctx_12009; ({ const Value t9338[] = {q2_12417}; invoke(t9337, NM(182), SITE(6150), t9338, uint32_t(1)); }); });
}
}
return undefined;
}
// rider 27940
Value f698(Value c2_12523, Value o_12524, Value T5_12525, Value ink2_12526, double w_12527, double m3_12528) { Globals& G = *now_; 
Value R5_12529 = ({ Value t9622 = G.RIDER_1018; element(t9622, get(o_12524, NM(164), SITE(6328))); });
if (truthy(({ const bool t9623 = !truthy(R5_12529); t9623 ? Value(t9623) : get(o_12524, NM(720), SITE(6329)); }))) {
return undefined;
}
Value W9_12530 = ({ const Value t9624 = get(o_12524, NM(156), SITE(6330)); truthy(t9624) ? t9624 : Value(object()); }); double id_12531 = double(i32(num(get(o_12524, NM(50), SITE(6331)))) | i32(0.0)); double turn6_12532 = ((-num(({ const Value t9625 = get(o_12524, NM(565), SITE(6332)); truthy(t9625) ? t9625 : Value(0.0); }))) * 1.1); Value sk_12533 = ({ const Value t9626[] = {({ const Value t9631 = get(W9_12530, NM(90), SITE(6333)); truthy(t9631) ? t9631 : ({ Value t9630 = G.SKIN3_1001; element(t9630, ({ const Value t9627[] = {({ const Value t9629 = ({ Value t9628 = G.LOOK2_1008; element(t9628, get(o_12524, NM(122), SITE(6334))); }); truthy(t9629) ? t9629 : get(G.LOOK2_1008, NM(717), SITE(6335)); }), Value(id_12531), Value(1.0)}; call(G.of_1000, undefined, t9627, uint32_t(3)); })); }); })}; call(T5_12525, undefined, t9626, uint32_t(1)); }); Value jac_12534 = ({ const Value t9632[] = {(truthy(get(W9_12530, NM(721), SITE(6338))) ? get(W9_12530, NM(721), SITE(6336)) : (truthy(get(R5_12529, NM(305), SITE(6337))) ? ({ const Value t9633[] = {listed({TX(559), TX(560), TX(561), TX(562), TX(563), TX(564)}), Value(id_12531), Value(2.0)}; call(G.of_1000, undefined, t9633, uint32_t(3)); }) : ({ const Value t9634[] = {G.JACKET_1004, Value(id_12531), Value(2.0)}; call(G.of_1000, undefined, t9634, uint32_t(3)); })))}; call(T5_12525, undefined, t9632, uint32_t(1)); }); Value leg3_12535 = ({ const Value t9635[] = {(truthy(get(W9_12530, NM(679), SITE(6341))) ? get(W9_12530, NM(679), SITE(6339)) : (truthy(get(R5_12529, NM(305), SITE(6340))) ? TX(513) : ({ const Value t9636[] = {G.LEGS2_1006, Value(id_12531), Value(3.0)}; call(G.of_1000, undefined, t9636, uint32_t(3)); })))}; call(T5_12525, undefined, t9635, uint32_t(1)); }); Value foot8_12536 = ({ const Value t9637[] = {TX(565)}; call(T5_12525, undefined, t9637, uint32_t(1)); }); bool big3_12537 = (m3_12528 > 8.0);



if (truthy(get(R5_12529, NM(722), SITE(6342)))) {
{
(void)f701(M_PI, Value(true), R5_12529, leg3_12535, sk_12533, foot8_12536, turn6_12532, c2_12523, big3_12537, ink2_12526, w_12527);
(void)f702(0.03, R5_12529, jac_12534, sk_12533, T5_12525, c2_12523, big3_12537, ink2_12526, w_12527);
}
}
(void)f699(listed({get(R5_12529, NM(723), SITE(6343)), listed({Value((num(element(get(R5_12529, NM(659), SITE(6344)), 0.0)) - 0.02)), Value((num(element(get(R5_12529, NM(659), SITE(6345)), 1.0)) - 0.06))})}), 0.23, jac_12534, c2_12523, big3_12537, ink2_12526, w_12527);
if (truthy(get(R5_12529, NM(722), SITE(6346)))) {
{
const Value t9638 = listOf(listed({f700(0.0, R5_12529, turn6_12532), f700(M_PI, R5_12529, turn6_12532)})); Value a2_12559 = element(t9638, 0.0); Value b_12560 = element(t9638, 1.0);
(void)({ const Value t9640 = ({ const Value t9639[] = {TX(566)}; call(T5_12525, undefined, t9639, uint32_t(1)); }); set(c2_12523, NM(179), t9640, SITE(6347)); t9640; });
(void)({ const Value t9642 = ({ const Value t9641[] = {Value(0.03), Value(w_12527)}; call(G.max_995, undefined, t9641, uint32_t(2)); }); set(c2_12523, NM(183), t9642, SITE(6348)); t9642; });
(void)({ const Value t9643[] = {c2_12523, listed({a2_12559, b_12560})}; call(G.line2_1007, undefined, t9643, uint32_t(2)); });
(void)({ const Value t9644 = c2_12523; invoke(t9644, NM(184), SITE(6349), nullptr, uint32_t(0)); });
}
}
(void)f701(0.0, undefined, R5_12529, leg3_12535, sk_12533, foot8_12536, turn6_12532, c2_12523, big3_12537, ink2_12526, w_12527);
double lean5_12542 = ({ Value t9645 = element(get(R5_12529, NM(659), SITE(6350)), 0.0); (num(t9645) - num(element(get(R5_12529, NM(723), SITE(6351)), 0.0))); }); Value hx7_12543 = add(add(element(get(R5_12529, NM(659), SITE(6352)), 0.0), Value(0.05)), Value((lean5_12542 * 0.22))); Value hy2_12544 = add(element(get(R5_12529, NM(659), SITE(6353)), 1.0), Value(0.16));
(void)({ Value t9646 = listed({listed({element(get(R5_12529, NM(659), SITE(6354)), 0.0), Value((num(element(get(R5_12529, NM(659), SITE(6355)), 1.0)) - 0.02))}), listed({hx7_12543, Value((num(hy2_12544) - 0.06))})}); f699(t9646, 0.09, (less(get(R5_12529, NM(724), SITE(6356)), Value(1.0), 1) ? jac_12534 : sk_12533), c2_12523, big3_12537, ink2_12526, w_12527); });
(void)({ const double t9647 = w_12527; set(c2_12523, NM(183), Value(t9647), SITE(6357)); t9647; });
(void)({ const Value t9648 = ink2_12526; set(c2_12523, NM(179), t9648, SITE(6358)); t9648; });
if (less(get(R5_12529, NM(724), SITE(6359)), Value(1.0), 1)) {
{
(void)({ const Value t9652 = ({ const Value t9649[] = {({ const Value t9651 = get(W9_12530, NM(724), SITE(6360)); truthy(t9651) ? t9651 : ({ const Value t9650[] = {G.HELM2_1005, Value(id_12531), Value(4.0)}; call(G.of_1000, undefined, t9650, uint32_t(3)); }); })}; call(T5_12525, undefined, t9649, uint32_t(1)); }); set(c2_12523, NM(27), t9652, SITE(6361)); t9652; });
(void)({ const Value t9653 = c2_12523; invoke(t9653, NM(180), SITE(6362), nullptr, uint32_t(0)); });
(void)({ const Value t9654 = c2_12523; ({ const Value t9655[] = {add(hx7_12543, Value(0.01)), add(hy2_12544, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU13_993)}; invoke(t9654, NM(181), SITE(6363), t9655, uint32_t(7)); }); });
(void)({ const Value t9656 = c2_12523; invoke(t9656, NM(182), SITE(6364), nullptr, uint32_t(0)); });
if (big3_12537) {
(void)({ const Value t9657 = c2_12523; invoke(t9657, NM(184), SITE(6365), nullptr, uint32_t(0)); });
}
(void)({ const Value t9659 = ({ const Value t9658[] = {TX(567)}; call(T5_12525, undefined, t9658, uint32_t(1)); }); set(c2_12523, NM(27), t9659, SITE(6366)); t9659; });
(void)({ const Value t9660 = c2_12523; invoke(t9660, NM(180), SITE(6367), nullptr, uint32_t(0)); });
(void)({ const Value t9661 = c2_12523; ({ const Value t9662[] = {add(hx7_12543, Value(0.03)), add(hy2_12544, Value(0.07))}; invoke(t9661, NM(187), SITE(6368), t9662, uint32_t(2)); }); });
(void)({ const Value t9663 = c2_12523; ({ const Value t9664[] = {add(hx7_12543, Value(0.15)), add(hy2_12544, Value(0.06))}; invoke(t9663, NM(186), SITE(6369), t9664, uint32_t(2)); }); });
(void)({ const Value t9665 = c2_12523; ({ const Value t9666[] = {add(hx7_12543, Value(0.17)), hy2_12544, add(hx7_12543, Value(0.14)), Value((num(hy2_12544) - 0.035))}; invoke(t9665, NM(243), SITE(6370), t9666, uint32_t(4)); }); });
(void)({ const Value t9667 = c2_12523; ({ const Value t9668[] = {add(hx7_12543, Value(0.05)), Value((num(hy2_12544) - 0.02))}; invoke(t9667, NM(186), SITE(6371), t9668, uint32_t(2)); }); });
(void)({ const Value t9669 = c2_12523; invoke(t9669, NM(182), SITE(6372), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t9670 = sk_12533; set(c2_12523, NM(27), t9670, SITE(6373)); t9670; });
(void)({ const Value t9671 = c2_12523; invoke(t9671, NM(180), SITE(6374), nullptr, uint32_t(0)); });
(void)({ const Value t9672 = c2_12523; ({ const Value t9673[] = {add(hx7_12543, Value(0.01)), hy2_12544, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU13_993)}; invoke(t9672, NM(181), SITE(6375), t9673, uint32_t(7)); }); });
(void)({ const Value t9674 = c2_12523; invoke(t9674, NM(182), SITE(6376), nullptr, uint32_t(0)); });
if (big3_12537) {
(void)({ const Value t9675 = c2_12523; invoke(t9675, NM(184), SITE(6377), nullptr, uint32_t(0)); });
}
Value hat4_12561 = ({ const bool t9678 = !truthy(get(o_12524, NM(104), SITE(6378))); !t9678 ? Value(t9678) : ({ const Value t9677 = get(R5_12529, NM(724), SITE(6379)); truthy(t9677) ? t9677 : Value(less(({ const Value t9676[] = {Value(id_12531), Value(58.0)}; call(G.hash_260, undefined, t9676, uint32_t(2)); }), Value(0.5), 0)); }); });
(void)({ const Value t9683 = ({ const Value t9679[] = {(truthy(hat4_12561) ? ({ const Value t9681 = get(W9_12530, NM(724), SITE(6380)); truthy(t9681) ? t9681 : ({ const Value t9680[] = {G.HELM2_1005, Value(id_12531), Value(4.0)}; call(G.of_1000, undefined, t9680, uint32_t(3)); }); }) : ({ const Value t9682[] = {G.HAIR2_1002, Value(id_12531), Value(3.0)}; call(G.of_1000, undefined, t9682, uint32_t(3)); }))}; call(T5_12525, undefined, t9679, uint32_t(1)); }); set(c2_12523, NM(27), t9683, SITE(6381)); t9683; });
(void)({ const Value t9684 = c2_12523; invoke(t9684, NM(180), SITE(6382), nullptr, uint32_t(0)); });
if (truthy(hat4_12561)) {
{
(void)({ const Value t9685 = c2_12523; ({ const Value t9686[] = {Value((num(hx7_12543) - 0.015)), add(hy2_12544, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t9685, NM(181), SITE(6383), t9686, uint32_t(7)); }); });
(void)({ const Value t9687 = c2_12523; invoke(t9687, NM(185), SITE(6384), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t9688 = c2_12523; ({ const Value t9689[] = {Value((num(hx7_12543) - 0.01)), add(hy2_12544, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t9688, NM(196), SITE(6385), t9689, uint32_t(5)); }); });
}
(void)({ const Value t9690 = c2_12523; invoke(t9690, NM(182), SITE(6386), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9691 = big3_12537; !t9691 ? Value(t9691) : hat4_12561; }))) {
(void)({ const Value t9692 = c2_12523; invoke(t9692, NM(184), SITE(6387), nullptr, uint32_t(0)); });
}
}
}
(void)f702(0.0, R5_12529, jac_12534, sk_12533, T5_12525, c2_12523, big3_12537, ink2_12526, w_12527);
if (less(get(o_12524, NM(725), SITE(6388)), Value(0.0), 1)) {
{
Value a2_12562 = listed({element(get(R5_12529, NM(659), SITE(6389)), 0.0), Value((num(element(get(R5_12529, NM(659), SITE(6390)), 1.0)) - 0.05))});
(void)f699(listed({a2_12562, listed({add(element(a2_12562, 0.0), Value(0.2)), add(element(a2_12562, 1.0), Value(0.16))}), listed({({ Value t9695 = add(element(a2_12562, 0.0), Value(0.26)); add(t9695, Value((0.05 * num(({ const Value t9693[] = {Value((num(({ const Value t9694 = get(o_12524, NM(154), SITE(6391)); truthy(t9694) ? t9694 : Value(0.0); })) * 9.0))}; call(G.sin_998, undefined, t9693, uint32_t(1)); }))))); }), add(element(a2_12562, 1.0), Value(0.44))})}), 0.085, jac_12534, c2_12523, big3_12537, ink2_12526, w_12527);
}
}
return undefined;
}
// drawVehicle 28234
Value f713(Value c2_12623, Value o_12624, Value X_12625, Value Y_12626, double m3_12627, Value H6_12628) { Globals& G = *now_; 
Value tone3_12629 = get(o_12624, NM(224), SITE(6447)); Value list5_12630 = ({ Value t9786 = get(o_12624, NM(164), SITE(6448)); Value t9787 = get(o_12624, NM(727), SITE(6449)); Value t9788 = get(o_12624, NM(78), SITE(6450)); f706(t9786, t9787, t9788, get(o_12624, NM(145), SITE(6451)), H6_12628); }); Value roll4_12631 = ({ const Value t9789 = get(o_12624, NM(565), SITE(6452)); truthy(t9789) ? t9789 : Value(0.0); }); bool big3_12632 = (m3_12627 > 7.0);
(void)({ const Value t9790 = c2_12623; invoke(t9790, NM(35), SITE(6453), nullptr, uint32_t(0)); });
(void)({ const Value t9792 = ({ const Value t9791 = TX(91); set(c2_12623, NM(178), t9791, SITE(6454)); t9791; }); set(c2_12623, NM(177), t9792, SITE(6455)); t9792; });
{ double n3_12633 = (num(lengthOf(list5_12630, SITE(6456))) - 1.0);
for (; (n3_12633 >= 0.0); (n3_12633 = (n3_12633 - 1.0))) {
{
if ((({ Value t9794 = get(o_12624, NM(322), SITE(6457)); !equal(t9794, ({ 0.0; undefined; })); }) && ({ Value t9795 = get(o_12624, NM(322), SITE(6458)); !equal(t9795, Value(n3_12633)); }))) {
continue;
}
const Value t9796 = element(list5_12630, n3_12633); needObject(t9796); Value q2_12634 = get(t9796, NM(726), SITE(6459)); Value x02_12635 = get(t9796, NM(114), SITE(6460)); Value h4_12636 = get(t9796, NM(203), SITE(6461)); Value a2_12637 = get(t9796, NM(126), SITE(6462)); double w_12638 = (num(({ const Value t9797 = get(o_12624, NM(4), SITE(6463)); truthy(t9797) ? t9797 : Value(1.1); })) / m3_12627); Value pin_12639 = (truthy(n3_12633) ? get(get(element(list5_12630, 0.0), NM(726), SITE(6464)), NM(463), SITE(6465)) : null);
(void)({ const Value t9798 = c2_12623; invoke(t9798, NM(35), SITE(6466), nullptr, uint32_t(0)); });
(void)({ const Value t9799 = c2_12623; ({ const Value t9800[] = {({ const Value t9801[] = {x02_12635}; call(X_12625, undefined, t9801, uint32_t(1)); }), ({ const Value t9802[] = {h4_12636}; call(Y_12626, undefined, t9802, uint32_t(1)); })}; invoke(t9799, NM(201), SITE(6467), t9800, uint32_t(2)); }); });
(void)({ const Value t9803 = c2_12623; ({ const Value t9804[] = {Value((-num(a2_12637)))}; invoke(t9803, NM(650), SITE(6468), t9804, uint32_t(1)); }); });
(void)({ const Value t9805 = c2_12623; ({ const Value t9806[] = {Value((num(get(o_12624, NM(145), SITE(6469))) * m3_12627)), Value((-m3_12627))}; invoke(t9805, NM(176), SITE(6470), t9806, uint32_t(2)); }); });
(void)({ const Value t9807 = get(o_12624, NM(49), SITE(6471)); set(c2_12623, NM(179), t9807, SITE(6472)); t9807; });
(void)({ const double t9808 = w_12638; set(c2_12623, NM(183), Value(t9808), SITE(6473)); t9808; });
Value al_12640 = get(c2_12623, NM(30), SITE(6474));
Value night_2_12642 = ({ const Value t9809 = get(o_12624, NM(313), SITE(6475)); truthy(t9809) ? t9809 : Value(function(w715, "", 1, {}, 2)); }); Value low9_12643 = ({ const Value t9811 = get(o_12624, NM(209), SITE(6476)); truthy(t9811) ? t9811 : ({ const Value t9810[] = {TX(569)}; call(night_2_12642, undefined, t9810, uint32_t(1)); }); }); Value rub2_12644 = ({ const Value t9812[] = {TX(570)}; call(night_2_12642, undefined, t9812, uint32_t(1)); }); Value side7_12645 = ({ const Value t9813 = c2_12623; ({ const Value t9814[] = {Value(0.0), ({ const Value t9815 = get(q2_12634, NM(455), SITE(6477)); truthy(t9815) ? t9815 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t9813, NM(295), SITE(6478), t9814, uint32_t(4)); }); });
(void)({ const Value t9816 = side7_12645; ({ const Value t9817[] = {Value(0.0), get(o_12624, NM(49), SITE(6479))}; invoke(t9816, NM(45), SITE(6480), t9817, uint32_t(2)); }); });
(void)({ const Value t9818 = side7_12645; ({ const Value t9819[] = {Value(0.45), get(o_12624, NM(49), SITE(6481))}; invoke(t9818, NM(45), SITE(6482), t9819, uint32_t(2)); }); });
(void)({ const Value t9820 = side7_12645; ({ const Value t9821[] = {Value(0.85), low9_12643}; invoke(t9820, NM(45), SITE(6483), t9821, uint32_t(2)); }); });
(void)({ const Value t9822 = side7_12645; ({ const Value t9823[] = {Value(1.0), low9_12643}; invoke(t9822, NM(45), SITE(6484), t9823, uint32_t(2)); }); });
(void)({ pin_12639; undefined; });
(void)({ const Value t9824 = low9_12643; set(c2_12623, NM(179), t9824, SITE(6485)); t9824; });
(void)f714(get(q2_12634, NM(728), SITE(6486)), tone3_12629, 0.7, 0.7, c2_12623, al_12640, w_12638);
Value metal_12646 = ({ const Value t9825 = get(o_12624, NM(729), SITE(6487)); truthy(t9825) ? t9825 : get(o_12624, NM(49), SITE(6488)); });
if ((m3_12627 > 4.0)) {
{
(void)f690(c2_12623, q2_12634, night_2_12642, get(o_12624, NM(164), SITE(6489)));
(void)({ const Value t9826 = low9_12643; set(c2_12623, NM(179), t9826, SITE(6490)); t9826; });
}
}
if (truthy(get(q2_12634, NM(715), SITE(6491)))) {
{
for (Walk t9827(get(q2_12634, NM(715), SITE(6492))); t9827.next();) { const Value t9828 = listOf(t9827.now()); Value p_12654 = element(t9828, 0.0); Value col_12655 = element(t9828, 1.0); Value back5_12656 = element(t9828, 2.0);
if (truthy(back5_12656)) {
{
(void)({ const Value t9830 = ({ const Value t9829[] = {col_12655}; call(night_2_12642, undefined, t9829, uint32_t(1)); }); set(c2_12623, NM(27), t9830, SITE(6493)); t9830; });
(void)({ const Value t9831 = c2_12623; ({ const Value t9832[] = {p_12654}; invoke(t9831, NM(182), SITE(6494), t9832, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t9833(get(q2_12634, NM(4), SITE(6495))); t9833.next();) { const Value t9834 = listOf(t9833.now()); Value x_12657 = element(t9834, 0.0); Value r_12658 = element(t9834, 1.0);
{
(void)f691(c2_12623, o_12624, q2_12634, x_12657, r_12658, Value(m3_12627), Value(w_12638), night_2_12642, metal_12646, roll4_12631);
(void)({ const Value t9835 = rub2_12644; set(c2_12623, NM(179), t9835, SITE(6496)); t9835; });
(void)({ const double t9836 = (num(al_12640) * 0.7); set(c2_12623, NM(30), Value(t9836), SITE(6497)); t9836; });
(void)({ const double t9837 = (w_12638 * 0.7); set(c2_12623, NM(183), Value(t9837), SITE(6498)); t9837; });
if ((!truthy(get(q2_12634, NM(370), SITE(6499))) && big3_12632)) {
{
(void)({ const Value t9838 = c2_12623; invoke(t9838, NM(180), SITE(6500), nullptr, uint32_t(0)); });
(void)({ const Value t9839 = c2_12623; ({ const Value t9840[] = {x_12657, r_12658, r_12658, Value(0.0), Value(G.TAU14_1022)}; invoke(t9839, NM(196), SITE(6501), t9840, uint32_t(5)); }); });
(void)({ const Value t9841 = c2_12623; invoke(t9841, NM(184), SITE(6502), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9842 = al_12640; set(c2_12623, NM(30), t9842, SITE(6503)); t9842; });
}
}
if (((m3_12627 > 5.0) && !truthy(n3_12633))) {
(void)f696(c2_12623, o_12624, q2_12634, night_2_12642);
}
if (truthy(({ const Value t9843 = get(q2_12634, NM(730), SITE(6504)); !truthy(t9843) ? t9843 : Value((m3_12627 > 4.0)); }))) {
(void)({ const Value t9844 = get(q2_12634, NM(730), SITE(6505)); ({ const Value t9845[] = {Value(function(w716, "", 2, {c2_12623, o_12624, Value(m3_12627), Value(w_12638), night_2_12642}, 2))}; invoke(t9844, NM(21), SITE(6506), t9845, uint32_t(1)); }); });
}
if (truthy(({ const Value t9848 = get(q2_12634, NM(152), SITE(6507)); truthy(t9848) ? t9848 : ({ const bool t9847 = !truthy(n3_12633); !t9847 ? Value(t9847) : ({ Value t9846 = G.POSTS_1021; element(t9846, get(o_12624, NM(164), SITE(6508))); }); }); }))) {
(void)({ Value t9851 = ({ const Value t9850 = get(q2_12634, NM(152), SITE(6509)); truthy(t9850) ? t9850 : ({ Value t9849 = G.POSTS_1021; element(t9849, get(o_12624, NM(164), SITE(6510))); }); }); f703(c2_12623, t9851, night_2_12642, get(o_12624, NM(182), SITE(6511)), Value(w_12638)); });
}
(void)({ const Value t9852 = side7_12645; set(c2_12623, NM(179), t9852, SITE(6512)); t9852; });
if (truthy(({ const Value t9853 = get(q2_12634, NM(90), SITE(6513)); !truthy(t9853) ? t9853 : get(o_12624, NM(124), SITE(6514)); }))) {
{
(void)({ Value t9854 = get(q2_12634, NM(90), SITE(6515)); f714(t9854, get(o_12624, NM(182), SITE(6516)), MISSING, MISSING, c2_12623, al_12640, w_12638); });
(void)f714(get(q2_12634, NM(623), SITE(6517)), null, 0.7, 0.5, c2_12623, al_12640, w_12638);
}
}
(void)({ Value t9856 = get(q2_12634, NM(127), SITE(6518)); f714(t9856, (truthy(n3_12633) ? ({ const Value t9855 = get(o_12624, NM(731), SITE(6519)); truthy(t9855) ? t9855 : get(o_12624, NM(182), SITE(6520)); }) : get(o_12624, NM(182), SITE(6521))), MISSING, MISSING, c2_12623, al_12640, w_12638); });
if (truthy(get(q2_12634, NM(715), SITE(6522)))) {
{
for (Walk t9857(get(q2_12634, NM(715), SITE(6523))); t9857.next();) { const Value t9858 = listOf(t9857.now()); Value p_12661 = element(t9858, 0.0); Value col_12662 = element(t9858, 1.0); Value back5_12663 = element(t9858, 2.0);
if (!truthy(back5_12663)) {
{
(void)({ const Value t9860 = ({ const Value t9859[] = {col_12662}; call(night_2_12642, undefined, t9859, uint32_t(1)); }); set(c2_12623, NM(27), t9860, SITE(6524)); t9860; });
(void)({ const Value t9861 = c2_12623; ({ const Value t9862[] = {p_12661}; invoke(t9861, NM(182), SITE(6525), t9862, uint32_t(1)); }); });
if ((m3_12627 > 6.0)) {
{
(void)({ const Value t9863 = low9_12643; set(c2_12623, NM(179), t9863, SITE(6526)); t9863; });
(void)({ const double t9864 = (num(al_12640) * 0.6); set(c2_12623, NM(30), Value(t9864), SITE(6527)); t9864; });
(void)({ const double t9865 = (w_12638 * 0.7); set(c2_12623, NM(183), Value(t9865), SITE(6528)); t9865; });
(void)({ const Value t9866 = c2_12623; ({ const Value t9867[] = {p_12661}; invoke(t9866, NM(184), SITE(6529), t9867, uint32_t(1)); }); });
(void)({ const Value t9868 = al_12640; set(c2_12623, NM(30), t9868, SITE(6530)); t9868; });
}
}
}
}
}
}
}
if (truthy(({ const Value t9870 = ({ const Value t9869 = get(o_12624, NM(347), SITE(6531)); !truthy(t9869) ? t9869 : get(q2_12634, NM(127), SITE(6532)); }); !truthy(t9870) ? t9870 : Value((m3_12627 > 4.0)); }))) {
{
Value T5_12664 = ({ const Value t9871 = get(q2_12634, NM(455), SITE(6533)); truthy(t9871) ? t9871 : Value(1.5); }); bool box10_12665 = less(T5_12664, Value(2.6), 1); Value g_12666 = ({ const Value t9872 = c2_12623; ({ const Value t9873[] = {Value(0.0), T5_12664, Value(0.0), Value(0.25)}; invoke(t9872, NM(295), SITE(6534), t9873, uint32_t(4)); }); });
for (Walk t9874((box10_12665 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t9874.next();) { const Value t9875 = listOf(t9874.now()); Value t_12667 = element(t9875, 0.0); Value a3_12668 = element(t9875, 1.0);
(void)({ const Value t9876 = g_12666; ({ const Value t9877[] = {t_12667, glue({TX(94), get(o_12624, NM(347), SITE(6535)), TX(1), a3_12668, TX(22)})}; invoke(t9876, NM(45), SITE(6536), t9877, uint32_t(2)); }); });
}
for (Walk t9878((box10_12665 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t9878.next();) { const Value t9879 = listOf(t9878.now()); Value t_12669 = element(t9879, 0.0); Value a3_12670 = element(t9879, 1.0);
(void)({ const Value t9880 = g_12666; ({ const Value t9881[] = {t_12669, glue({TX(434), a3_12670, TX(22)})}; invoke(t9880, NM(45), SITE(6537), t9881, uint32_t(2)); }); });
}
(void)({ const Value t9882 = g_12666; set(c2_12623, NM(27), t9882, SITE(6538)); t9882; });
(void)({ const Value t9883 = c2_12623; ({ const Value t9884[] = {get(q2_12634, NM(127), SITE(6539))}; invoke(t9883, NM(182), SITE(6540), t9884, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9886 = ({ const Value t9885 = get(o_12624, NM(732), SITE(6541)); !truthy(t9885) ? t9885 : get(q2_12634, NM(127), SITE(6542)); }); !truthy(t9886) ? t9886 : Value((m3_12627 > 4.0)); }))) {
for (Walk t9887((truthy(n3_12633) ? ({ const Value t9888 = get(o_12624, NM(733), SITE(6543)); truthy(t9888) ? t9888 : get(o_12624, NM(732), SITE(6544)); }) : get(o_12624, NM(732), SITE(6545)))); t9887.next();) { Value l_12671 = t9887.now();
(void)({ Value t9890 = get(q2_12634, NM(127), SITE(6546)); double t9891 = ({ Value t9889 = get(l_12671, NM(7), SITE(6547)); (num(t9889) * num((truthy(get(l_12671, NM(347), SITE(6549))) ? Value(1.0) : get(o_12624, NM(145), SITE(6548))))); }); Value t9892 = get(l_12671, NM(8), SITE(6550)); Value t9893 = get(l_12671, NM(160), SITE(6551)); f511(c2_12623, t9890, (w_12638 * 1.5), Value(t9891), t9892, t9893, (num(al_12640) * num(get(l_12671, NM(164), SITE(6552))))); });
}
}
(void)({ const Value t9894 = side7_12645; set(c2_12623, NM(179), t9894, SITE(6553)); t9894; });
if (truthy(({ const Value t9895 = get(o_12624, NM(732), SITE(6554)); !truthy(t9895) ? t9895 : Value((m3_12627 > 4.0)); }))) {
(void)f714(get(q2_12634, NM(127), SITE(6555)), null, 0.8, MISSING, c2_12623, al_12640, w_12638);
}
if (truthy(({ const Value t9896 = get(o_12624, NM(734), SITE(6556)); !truthy(t9896) ? t9896 : Value(!truthy(n3_12633)); }))) {
(void)f719(c2_12623, o_12624, q2_12634, al_12640, w_12638);
}
if (truthy(({ const Value t9897 = get(q2_12634, NM(735), SITE(6557)); !truthy(t9897) ? t9897 : Value(!truthy(get(q2_12634, NM(305), SITE(6558)))); }))) {
(void)f714(get(q2_12634, NM(735), SITE(6559)), tone3_12629, 0.8, MISSING, c2_12623, al_12640, w_12638);
}
if (truthy(get(q2_12634, NM(736), SITE(6560)))) {
{
(void)({ const Value t9898 = c2_12623; invoke(t9898, NM(35), SITE(6561), nullptr, uint32_t(0)); });
(void)({ const Value t9899 = c2_12623; ({ const Value t9900[] = {get(q2_12634, NM(127), SITE(6562))}; invoke(t9899, NM(317), SITE(6563), t9900, uint32_t(1)); }); });
(void)({ const Value t9902 = ({ const Value t9901 = get(o_12624, NM(731), SITE(6564)); truthy(t9901) ? t9901 : metal_12646; }); set(c2_12623, NM(27), t9902, SITE(6565)); t9902; });
(void)({ const double t9903 = (num(al_12640) * 0.8); set(c2_12623, NM(30), Value(t9903), SITE(6566)); t9903; });
(void)({ const Value t9904 = c2_12623; ({ const Value t9905[] = {get(q2_12634, NM(736), SITE(6567))}; invoke(t9904, NM(182), SITE(6568), t9905, uint32_t(1)); }); });
if (truthy(get(q2_12634, NM(737), SITE(6569)))) {
{
(void)({ const Value t9906 = metal_12646; set(c2_12623, NM(27), t9906, SITE(6570)); t9906; });
(void)({ const double t9907 = (num(al_12640) * 0.4); set(c2_12623, NM(30), Value(t9907), SITE(6571)); t9907; });
(void)({ const Value t9908 = c2_12623; ({ const Value t9909[] = {get(q2_12634, NM(737), SITE(6572))}; invoke(t9908, NM(182), SITE(6573), t9909, uint32_t(1)); }); });
}
}
(void)({ const Value t9910 = c2_12623; invoke(t9910, NM(40), SITE(6574), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12634, NM(690), SITE(6575)))) {
{
(void)({ const Value t9911 = c2_12623; invoke(t9911, NM(35), SITE(6576), nullptr, uint32_t(0)); });
if (truthy(get(q2_12634, NM(127), SITE(6577)))) {
(void)({ const Value t9912 = c2_12623; ({ const Value t9913[] = {get(q2_12634, NM(127), SITE(6578))}; invoke(t9912, NM(317), SITE(6579), t9913, uint32_t(1)); }); });
}
(void)({ const Value t9915 = ({ const Value t9914 = get(o_12624, NM(690), SITE(6580)); truthy(t9914) ? t9914 : metal_12646; }); set(c2_12623, NM(27), t9915, SITE(6581)); t9915; });
(void)({ const double t9916 = (num(al_12640) * (truthy(get(o_12624, NM(690), SITE(6582))) ? 1.0 : 0.35)); set(c2_12623, NM(30), Value(t9916), SITE(6583)); t9916; });
(void)({ const Value t9917 = c2_12623; ({ const Value t9918[] = {get(q2_12634, NM(690), SITE(6584))}; invoke(t9917, NM(182), SITE(6585), t9918, uint32_t(1)); }); });
(void)({ const Value t9919 = c2_12623; invoke(t9919, NM(40), SITE(6586), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9924 = ({ const Value t9921 = get(q2_12634, NM(600), SITE(6587)); !truthy(t9921) ? t9921 : Value(!({ Value t9920 = get(o_12624, NM(164), SITE(6588)); isIn(t9920, G.RIDER_1018); })); }); !truthy(t9924) ? t9924 : Value(!truthy(({ const Value t9922 = G.FOLK_1042; ({ const Value t9923[] = {get(o_12624, NM(164), SITE(6589))}; invoke(t9922, NM(58), SITE(6590), t9923, uint32_t(1)); }); }))); }))) {
(void)({ Value t9926 = get(q2_12634, NM(600), SITE(6591)); f714(t9926, ({ const Value t9925 = get(o_12624, NM(731), SITE(6592)); truthy(t9925) ? t9925 : tone3_12629; }), 0.9, MISSING, c2_12623, al_12640, w_12638); });
}
if (truthy(({ const Value t9927 = get(q2_12634, NM(735), SITE(6593)); !truthy(t9927) ? t9927 : get(q2_12634, NM(305), SITE(6594)); }))) {
(void)f714(get(q2_12634, NM(735), SITE(6595)), tone3_12629, 0.6, MISSING, c2_12623, al_12640, w_12638);
}
if (truthy(({ const Value t9928 = get(q2_12634, NM(266), SITE(6596)); !truthy(t9928) ? t9928 : Value((m3_12627 > 4.0)); }))) {
{
Value T5_12672 = ({ const Value t9929 = get(q2_12634, NM(455), SITE(6597)); truthy(t9929) ? t9929 : Value(1.5); }); Value g_12673 = ({ const Value t9930 = c2_12623; ({ const Value t9931[] = {Value(0.0), T5_12672, Value(0.0), Value((num(T5_12672) * 0.5))}; invoke(t9930, NM(295), SITE(6598), t9931, uint32_t(4)); }); });
for (Walk t9932(G.PANE_974); t9932.next();) { const Value t9933 = listOf(t9932.now()); Value t_12674 = element(t9933, 0.0); Value h5_12675 = element(t9933, 1.0);
(void)({ const Value t9934 = g_12673; ({ const Value t9935[] = {t_12674, ({ const Value t9936[] = {h5_12675}; call(night_2_12642, undefined, t9936, uint32_t(1)); })}; invoke(t9934, NM(45), SITE(6599), t9935, uint32_t(2)); }); });
}
(void)({ const Value t9937 = g_12673; set(c2_12623, NM(27), t9937, SITE(6600)); t9937; });
(void)({ const Value t9938 = c2_12623; ({ const Value t9939[] = {get(q2_12634, NM(266), SITE(6601))}; invoke(t9938, NM(182), SITE(6602), t9939, uint32_t(1)); }); });
}
}
if ((m3_12627 > 8.0)) {
{
(void)f693(c2_12623, q2_12634, night_2_12642, o_12624);
if (!truthy(n3_12633)) {
(void)({ Value t9940 = get(o_12624, NM(164), SITE(6603)); Value t9941 = get(o_12624, NM(182), SITE(6604)); f694(c2_12623, t9940, night_2_12642, t9941, w_12638, equal(q2_12634, G.CAB_1026)); });
}
}
}
if ((!truthy(n3_12633) && ({ Value t9942 = get(o_12624, NM(164), SITE(6605)); isIn(t9942, G.RIDER_1018); }))) {
(void)f698(c2_12623, o_12624, night_2_12642, low9_12643, w_12638, m3_12627);
}
if (truthy(({ const Value t9943 = get(q2_12634, NM(204), SITE(6606)); !truthy(t9943) ? t9943 : Value((m3_12627 > 5.0)); }))) {
(void)f714(get(q2_12634, NM(204), SITE(6607)), null, 0.7, 0.5, c2_12623, al_12640, w_12638);
}
if (truthy(({ const Value t9948 = ({ const Value t9946 = ({ const bool t9944 = !truthy(n3_12633); !t9944 ? Value(t9944) : get(o_12624, NM(738), SITE(6608)); }); !truthy(t9946) ? t9946 : ({ const Value t9945 = get(q2_12634, NM(739), SITE(6609)); truthy(t9945) ? t9945 : get(q2_12634, NM(279), SITE(6610)); }); }); !truthy(t9948) ? t9948 : ({ Value t9947 = G.LOADS_1041; element(t9947, get(o_12624, NM(738), SITE(6611))); }); }))) {
{
(void)({ const Value t9949 = c2_12623; invoke(t9949, NM(180), SITE(6612), nullptr, uint32_t(0)); });
Value R5_12676 = ({ const Value t9950 = get(q2_12634, NM(739), SITE(6613)); truthy(t9950) ? t9950 : get(q2_12634, NM(279), SITE(6614)); }); Value solid3_12677 = ({ const Value t9951 = G.LOADS_1041; const Value t9952 = element(t9951, get(o_12624, NM(738), SITE(6615))); ({ const Value t9953[] = {c2_12623, element(R5_12676, 0.0), element(R5_12676, 1.0), ({ const Value t9954 = element(R5_12676, 2.0); !t9954.none() ? t9954 : get(q2_12634, NM(455), SITE(6616)); })}; call(t9952, t9951, t9953, uint32_t(4)); }); });
if (truthy(solid3_12677)) {
{
(void)({ const Value t9955 = (equal(get(o_12624, NM(738), SITE(6617)), TX(572)) ? TX(571) : tone3_12629); set(c2_12623, NM(27), t9955, SITE(6618)); t9955; });
(void)({ const Value t9956 = c2_12623; invoke(t9956, NM(182), SITE(6619), nullptr, uint32_t(0)); });
}
}
(void)({ const double t9957 = (w_12638 * 0.85); set(c2_12623, NM(183), Value(t9957), SITE(6620)); t9957; });
(void)({ const Value t9958 = get(o_12624, NM(49), SITE(6621)); set(c2_12623, NM(179), t9958, SITE(6622)); t9958; });
(void)({ const double t9959 = (num(al_12640) * 0.9); set(c2_12623, NM(30), Value(t9959), SITE(6623)); t9959; });
(void)({ const Value t9960 = c2_12623; invoke(t9960, NM(184), SITE(6624), nullptr, uint32_t(0)); });
(void)({ const Value t9961 = al_12640; set(c2_12623, NM(30), t9961, SITE(6625)); t9961; });
}
}
double px3_12647 = (1.0 / m3_12627);
if (truthy(({ const Value t9965 = ({ const Value t9964 = ({ const Value t9962 = get(o_12624, NM(277), SITE(6626)); !truthy(t9962) ? t9962 : Value((m3_12627 > 5.0)); }); !truthy(t9964) ? t9964 : Value((({ Value t9963 = get(q2_12634, NM(716), SITE(6627)); (num(t9963) - num(get(q2_12634, NM(653), SITE(6628)))); }) > 6.4)); }); !truthy(t9965) ? t9965 : Value(!truthy(get(q2_12634, NM(370), SITE(6629)))); }))) {
{ Value e_12683 = add(get(q2_12634, NM(653), SITE(6630)), Value(1.1)); double k_12684 = Jround(((({ Value t9967 = get(q2_12634, NM(716), SITE(6631)); (num(t9967) - num(get(q2_12634, NM(653), SITE(6632)))); }) - 2.2) / 2.9)); double j_12685 = 0.0;
for (; (j_12685 <= k_12684); (j_12685 = (j_12685 + 1.0))) {
(void)f717(add(e_12683, Value((({ double t9969 = j_12685; (t9969 * (({ Value t9968 = get(q2_12634, NM(716), SITE(6633)); (num(t9968) - num(get(q2_12634, NM(653), SITE(6634)))); }) - 2.2)); }) / k_12684))), Value(1.02), TX(573), 1.8, 1.4, c2_12623, px3_12647);
} }
}
if (truthy(({ const Value t9971 = get(q2_12634, NM(665), SITE(6635)); !truthy(t9971) ? t9971 : Value(({ double t9970 = n3_12633; (t9970 == (num(lengthOf(list5_12630, SITE(6636))) - 1.0)); })); }))) {
{
if (truthy(get(o_12624, NM(666), SITE(6637)))) {
(void)({ Value t9972 = element(get(q2_12634, NM(665), SITE(6638)), 0.0); f712(c2_12623, t9972, element(get(q2_12634, NM(665), SITE(6639)), 1.0), Jmax(0.3, (8.5 / m3_12627)), TX(574)); });
}
if (truthy(({ const Value t9976 = ({ const Value t9973 = get(o_12624, NM(666), SITE(6640)); truthy(t9973) ? t9973 : get(o_12624, NM(277), SITE(6641)); }); truthy(t9976) ? t9976 : Value(!truthy(({ const bool t9975 = (m3_12627 > 8.0); !t9975 ? Value(t9975) : ({ const Value t9974[] = {q2_12634}; call(G.glazed_1011, undefined, t9974, uint32_t(1)); }); }))); }))) {
(void)({ Value t9977 = add(element(get(q2_12634, NM(665), SITE(6642)), 0.0), Value(px3_12647)); Value t9978 = element(get(q2_12634, NM(665), SITE(6643)), 1.0); Value t9979 = (truthy(get(o_12624, NM(666), SITE(6645))) ? TX(423) : (truthy(get(o_12624, NM(277), SITE(6644))) ? TX(575) : TX(576))); double t9980 = (truthy(get(o_12624, NM(666), SITE(6646))) ? 2.8 : 2.0); f717(t9977, t9978, t9979, t9980, Jmax((truthy(get(o_12624, NM(666), SITE(6647))) ? 3.4 : 2.0), (0.16 * m3_12627)), c2_12623, px3_12647); });
}
if (truthy(get(o_12624, NM(740), SITE(6648)))) {
{
Value y_12686 = ({ Value t9983 = element(get(q2_12634, NM(665), SITE(6649)), 1.0); add(t9983, Value((truthy(({ const Value t9982 = get(q2_12634, NM(127), SITE(6650)); !truthy(t9982) ? t9982 : ({ const Value t9981[] = {q2_12634}; call(G.glazed_1011, undefined, t9981, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f712(c2_12623, element(get(q2_12634, NM(665), SITE(6651)), 0.0), y_12686, Jmax(0.22, (6.0 / m3_12627)), TX(577));
(void)f717(add(element(get(q2_12634, NM(665), SITE(6652)), 0.0), Value(px3_12647)), y_12686, TX(578), 3.0, 2.8, c2_12623, px3_12647);
}
}
if (truthy(get(o_12624, NM(631), SITE(6653)))) {
(void)({ Value t9984 = add(element(get(q2_12634, NM(665), SITE(6654)), 0.0), Value((px3_12647 * 0.6))); double t9985 = Jmax(0.45, (num(element(get(q2_12634, NM(665), SITE(6655)), 1.0)) - 0.28)); f717(t9984, Value(t9985), get(o_12624, NM(631), SITE(6656)), 1.6, 2.4, c2_12623, px3_12647); });
}
}
}
if (truthy(({ const bool t9986 = !truthy(n3_12633); !t9986 ? Value(t9986) : get(q2_12634, NM(287), SITE(6657)); }))) {
{
if (truthy(get(o_12624, NM(672), SITE(6658)))) {
(void)({ Value t9987 = element(get(q2_12634, NM(287), SITE(6659)), 0.0); f712(c2_12623, t9987, element(get(q2_12634, NM(287), SITE(6660)), 1.0), Jmax(0.55, (13.0 / m3_12627)), TX(579)); });
}
if (truthy(({ const Value t9988 = get(o_12624, NM(277), SITE(6661)); truthy(t9988) ? t9988 : get(o_12624, NM(672), SITE(6662)); }))) {
(void)({ Value t9989 = element(get(q2_12634, NM(287), SITE(6663)), 0.0); Value t9990 = element(get(q2_12634, NM(287), SITE(6664)), 1.0); Value t9991 = (truthy(get(o_12624, NM(672), SITE(6665))) ? TX(383) : TX(580)); double t9992 = (truthy(get(o_12624, NM(672), SITE(6666))) ? 4.0 : 2.6); f717(t9989, t9990, t9991, t9992, (truthy(get(o_12624, NM(672), SITE(6667))) ? 4.0 : 2.8), c2_12623, px3_12647); });
}
if (truthy(get(o_12624, NM(740), SITE(6668)))) {
{
(void)({ double t9993 = (num(element(get(q2_12634, NM(287), SITE(6669)), 0.0)) - 0.12); f712(c2_12623, Value(t9993), Value((num(element(get(q2_12634, NM(287), SITE(6670)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_12627)), TX(577)); });
(void)({ double t9994 = (num(element(get(q2_12634, NM(287), SITE(6671)), 0.0)) - 0.12); f717(Value(t9994), Value((num(element(get(q2_12634, NM(287), SITE(6672)), 1.0)) - 0.14)), TX(578), 3.0, 2.8, c2_12623, px3_12647); });
}
}
if (truthy(get(q2_12634, NM(669), SITE(6673)))) {
(void)({ Value t9995 = element(get(q2_12634, NM(669), SITE(6674)), 0.0); Value t9996 = element(get(q2_12634, NM(669), SITE(6675)), 1.0); f717(t9995, t9996, ((Jmod((num(get(o_12624, NM(154), SITE(6676))) * 2.0), 1.0) < 0.4) ? TX(581) : TX(582)), 3.2, 2.6, c2_12623, px3_12647); });
}
}
}
(void)({ const Value t9997 = c2_12623; invoke(t9997, NM(40), SITE(6677), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t9998 = c2_12623; invoke(t9998, NM(40), SITE(6678), nullptr, uint32_t(0)); });
return undefined;
}
// function 28572
Value w727(const Call& c) { (void)c;     Value p_12776 = c[0]; Value n3_12777 = c[1]; 
return add(p_12776, n3_12777);
}
// foot8 33302
Value f765(Value b_13214, double run9_13212) { Globals& G = *now_; 
Value S38_13215 = ({ const Value t11273[] = {b_13214}; call(G.sin2_1192, undefined, t11273, uint32_t(1)); }); Value C6_13216 = ({ const Value t11274[] = {Value(0.0), ({ const Value t11275[] = {b_13214}; call(G.cos2_1193, undefined, t11275, uint32_t(1)); })}; call(G.max2_1195, undefined, t11274, uint32_t(2)); });
return listed({Value((num(S38_13215) * (truthy(run9_13212) ? 0.5 : 0.33))), Value((num(C6_13216) * (truthy(run9_13212) ? 0.3 : 0.09)))});
}
// function 34895
Value w915(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13680 = c.fn->held_()[1]; const Value Y_13681 = c.fn->held_()[2]; const Value a2_13682 = c.fn->held_()[3]; const Value b_13683 = c.fn->held_()[4]; const Value pale2_13444 = c.fn->held_()[5]; const bool near13_13432 = truthy(c.fn->held_()[6]);   
(void)({ const Value t13083 = c2_13416->v; invoke(t13083, NM(180), SITE(8621), nullptr, uint32_t(0)); });
(void)({ const Value t13084 = c2_13416->v; ({ const Value t13085[] = {X_13680, Y_13681, a2_13682, b_13683, Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13084, NM(181), SITE(8622), t13085, uint32_t(7)); }); });
(void)({ Value t13088 = c2_13416->v; ({ const Value t13087 = ({ const Value t13086[] = {pale2_13444, TX(822), Value(0.6)}; call(G.blend3_1228, undefined, t13086, uint32_t(3)); }); set(t13088, NM(27), t13087, SITE(8623)); t13087; }); });
(void)({ const Value t13089 = c2_13416->v; invoke(t13089, NM(182), SITE(8624), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13090 = c2_13416->v; invoke(t13090, NM(180), SITE(8625), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_13416->v; ({ const Value t13092[] = {Value((num(X_13680) - 0.03)), Value((num(Y_13681) - (num(b_13683) * 0.8)))}; invoke(t13091, NM(187), SITE(8626), t13092, uint32_t(2)); }); });
(void)({ const Value t13093 = c2_13416->v; ({ const Value t13094[] = {Value((num(X_13680) - 0.03)), Value((num(Y_13681) - (num(b_13683) * 1.35)))}; invoke(t13093, NM(186), SITE(8627), t13094, uint32_t(2)); }); });
(void)({ const Value t13095 = c2_13416->v; ({ const Value t13096[] = {add(X_13680, Value(0.05)), Value((num(Y_13681) - (num(b_13683) * 0.8)))}; invoke(t13095, NM(187), SITE(8628), t13096, uint32_t(2)); }); });
(void)({ const Value t13097 = c2_13416->v; ({ const Value t13098[] = {add(X_13680, Value(0.055)), Value((num(Y_13681) - (num(b_13683) * 1.3)))}; invoke(t13097, NM(186), SITE(8629), t13098, uint32_t(2)); }); });
(void)({ Value t13100 = c2_13416->v; ({ const Value t13099 = get(c2_13416->v, NM(27), SITE(8630)); set(t13100, NM(179), t13099, SITE(8631)); t13099; }); });
(void)({ const double t13101 = 0.028; set(c2_13416->v, NM(183), Value(t13101), SITE(8632)); t13101; });
(void)({ const Value t13102 = c2_13416->v; invoke(t13102, NM(184), SITE(8633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 34963
Value w923(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_13684 = c.fn->held_()[1];  Value g2_13685 = c[0]; 
Value k2_13686 = c2_13416->v;
(void)(c2_13416->v = g2_13685);
(void)call(f3_13684, undefined, nullptr, uint32_t(0));
(void)(c2_13416->v = k2_13686);
return undefined;
}
// function 34971
Value w924(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_13417 = c.fn->held_()[1]; const Value base10_13439 = c.fn->held_()[2]; const Value other2_13441 = c.fn->held_()[3]; const Value pat_13440 = c.fn->held_()[4]; const bool fine_13431 = truthy(c.fn->held_()[5]); const bool close3_13433 = truthy(c.fn->held_()[6]); const Value id_13428 = c.fn->held_()[7]; const Value given3_13438 = c.fn->held_()[8]; const Value suit2_13436 = c.fn->held_()[9]; const double drop4_13463 = num(c.fn->held_()[10]); const Value q2_13422 = c.fn->held_()[11]; const Value o_13421 = c.fn->held_()[12]; const double m3_13425 = num(c.fn->held_()[13]);   
return ({ const Value t13129[] = {c2_13416->v, glue({name_13417, TX(333), base10_13439, TX(333), other2_13441, TX(333), pat_13440, TX(333), Value(fine_13431), Value(close3_13433), TX(333), Value(Jmod(num(id_13428), 997.0)), TX(333), Value((truthy(given3_13438) ? 1.0 : 0.0)), (truthy(suit2_13436) ? TX(372) : TX(2)), TX(333), ({ const Value t13130 = Value(drop4_13463); ({ const Value t13131[] = {Value(2.0)}; invoke(t13130, NM(195), SITE(8661), t13131, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f922(Value(function(w925, "", 0, {base10_13439, Value(reinterpret_cast<uint64_t>(c2_13416), 0), q2_13422, Value(fine_13431), suit2_13436, pat_13440, other2_13441, id_13428, o_13421, Value(drop4_13463), Value(close3_13433), Value(m3_13425)}, 2)), c2_13416)}; call(G.still4_1234, undefined, t13129, uint32_t(4)); });
}
// function 39748
Value w1114(const Call& c) { (void)c;   const Value draw4_15124 = c.fn->held_()[0];  Value K2_15129 = c[0]; Value B14_15130 = c[1]; 
return ({ const Value t17564[] = {K2_15129, B14_15130}; call(draw4_15124, undefined, t17564, uint32_t(2)); });
}
// function 40675
Value w1236(const Call& c) { (void)c;     Value S37_15492 = c[0]; 
return ({ Obj* t19176 = object(4); copyInto(t19176, ({ const Value t19177 = S37_15492; ({ const Value t19178[] = {({ const Value t19179 = S37_15492; ({ const Value t19180[] = {TX(996), TX(1219), TX(1042)}; invoke(t19179, NM(1063), SITE(12414), t19180, uint32_t(3)); }); })}; invoke(t19177, NM(696), SITE(12415), t19178, uint32_t(1)); }); })); t19176->put(NM(94), Value(1.0)); t19176->put(NM(101), Value(1.0)); t19176->put(NM(823), Value(1.0)); Value{t19176}; });
}
// function 40855
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_15542 = c.fn->held_()[0]; const Value a2_15544 = c.fn->held_()[1];  
while (less(get(t_15542, NM(664), SITE(12687)), Value(0.0), 1)) {
{
(void)({ const Value t19542 = ({ Value t19541 = get(a2_15544, NM(7), SITE(12688)); add(t19541, Value((num(get(a2_15544, NM(145), SITE(12689))) * 0.42))); }); set(t_15542, NM(7), t19542, SITE(12690)); t19542; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41084
Value w1305(const Call& c) { (void)c;   Box* i_15637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_15638 = c[0]; 
return ({ const Value t20047 = a2_15638; ({ const Value t20048[] = {(truthy(Jmod(num(i_15637->v), 2.0)) ? TX(1306) : TX(1305)), Value(8.0)}; invoke(t20047, NM(1066), SITE(13045), t20048, uint32_t(2)); }); });
}
// function 42451
Value w1474(const Call& c) { (void)c;     Value a2_16014 = c[0]; 
return ({ const Value t23052 = a2_16014; ({ const Value t23053[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t23052, NM(581), SITE(15097), t23053, uint32_t(2)); }); });
}
// function 42760
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_16097 = c.fn->held_()[0]; const Value q2_16100 = c.fn->held_()[1]; const Value i_16101 = c.fn->held_()[2]; const Value S37_16094 = c.fn->held_()[3]; const Value T5_16096 = c.fn->held_()[4];  
bool flies_16102 = (equal(k_16097, TX(1329)) || equal(k_16097, TX(890))); Value X_16103 = get(q2_16100, NM(7), SITE(15393));
if (flies_16102) {
{
(void)({ const Value t23552 = add(add(X_16103, Value(11.0)), i_16101); set(q2_16100, NM(7), t23552, SITE(15394)); t23552; });
(void)({ const double t23553 = 5.0; set(q2_16100, NM(664), Value(t23553), SITE(15395)); t23553; });
(void)({ const double t23554 = (-1.0); set(q2_16100, NM(145), Value(t23554), SITE(15396)); t23554; });
(void)(co_await Each{({ const Value t23555 = q2_16100; ({ const Value t23556[] = {X_16103, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t23555, NM(1081), SITE(15397), t23556, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23558 = ({ Value t23557 = add(element(get(S37_16094, NM(348), SITE(15398)), 1.0), Value(1.0)); add(t23557, Value((num(i_16101) * 0.7))); }); set(q2_16100, NM(7), t23558, SITE(15399)); t23558; });
(void)(co_await Each{({ const Value t23559 = q2_16100; ({ const Value t23560[] = {X_16103, get(q2_16100, NM(139), SITE(15400)), made(SHAPE(229), {Value(1.0)})}; invoke(t23559, NM(1062), SITE(15401), t23560, uint32_t(3)); }); })});
}
}
{ double n3_16104 = 0.0;
for (; (n3_16104 < 5.0); (n3_16104 = (n3_16104 + 1.0))) {
{
(void)(co_await Each{({ const Value t23562 = q2_16100; ({ const Value t23563[] = {({ Value t23566 = add(get(T5_16096, NM(7), SITE(15402)), Value(1.4)); add(t23566, ({ const Value t23564 = S37_16094; ({ const Value t23565[] = {Value(0.0), Value(1.4)}; invoke(t23564, NM(146), SITE(15403), t23565, uint32_t(2)); }); })); }), Value(({ double t23567 = (G.TZ_1447 - 0.5); (t23567 + (num(i_16101) * 0.14)); })), made(SHAPE(229), {Value(0.6)})}; invoke(t23562, NM(1062), SITE(15404), t23563, uint32_t(3)); }); })});
(void)({ const double t23568 = 1.0; set(q2_16100, NM(916), Value(t23568), SITE(15405)); t23568; });
(void)(co_await Each{({ const Value t23569 = S37_16094; ({ const Value t23570[] = {({ const Value t23571 = S37_16094; ({ const Value t23572[] = {Value(1.0), Value(2.5)}; invoke(t23571, NM(146), SITE(15406), t23572, uint32_t(2)); }); })}; invoke(t23569, NM(1001), SITE(15407), t23570, uint32_t(1)); }); })});
(void)({ const double t23573 = 0.0; set(q2_16100, NM(916), Value(t23573), SITE(15408)); t23573; });
}
} }
if (flies_16102) {
{
(void)(co_await Each{({ const Value t23574 = q2_16100; ({ const Value t23575[] = {add(get(q2_16100, NM(7), SITE(15409)), Value(13.0)), Value(7.0), made(SHAPE(303), {Value(false)})}; invoke(t23574, NM(1081), SITE(15410), t23575, uint32_t(3)); }); })});
(void)({ const bool t23576 = true; set(q2_16100, NM(1070), Value(t23576), SITE(15411)); t23576; });
}
} else {
(void)(co_await Each{({ const Value t23577 = q2_16100; ({ const Value t23578[] = {Value(1.0), made(SHAPE(229), {Value(1.6)})}; invoke(t23577, NM(581), SITE(15412), t23578, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42950
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16166 = c[0]; 
Value l_16167 = ({ const Value t23961 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t23962[] = {Value(function(w1535, "", 2, {S37_16166}, 2))}; invoke(t23961, NM(16), SITE(15649), t23962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23963 = S37_16166; ({ Arr* t23964 = array(1); spread(t23964, ({ const Value t23965 = l_16167; ({ const Value t23966[] = {Value(function(w1536, "", 1, {S37_16166}, 2))}; invoke(t23965, NM(16), SITE(15650), t23966, uint32_t(1)); }); })); const Value t23964r = invoke(t23963, NM(300), SITE(15651), t23964->a, uint32_t(t23964->n)); keep(t23964); t23964r; }); })});
for (Walk t23967(listed({TX(1055), TX(1372), TX(1385), ({ const Value t23968 = S37_16166; ({ const Value t23969[] = {TX(1307), TX(838)}; invoke(t23968, NM(1063), SITE(15652), t23969, uint32_t(2)); }); }), TX(1055)})); t23967.next();) { Value p_16172 = t23967.now();
(void)(co_await Each{({ const Value t23970 = S37_16166; ({ Arr* t23971 = array(1); spread(t23971, ({ const Value t23972 = l_16167; ({ const Value t23973[] = {Value(function(w1537, "", 2, {p_16172}, 2))}; invoke(t23972, NM(16), SITE(15653), t23973, uint32_t(1)); }); })); const Value t23971r = invoke(t23970, NM(300), SITE(15654), t23971->a, uint32_t(t23971->n)); keep(t23971); t23971r; }); })});
}
(void)({ const Value t23974 = S37_16166; ({ const Value t23975[] = {TX(1366), Value((-23.0)), element(l_16167, 1.0)}; invoke(t23974, NM(1048), SITE(15655), t23975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23976 = S37_16166; ({ Arr* t23977 = array(1); spread(t23977, ({ const Value t23978 = l_16167; ({ const Value t23979[] = {Value(function(w1538, "", 1, {}, 2))}; invoke(t23978, NM(16), SITE(15656), t23979, uint32_t(1)); }); })); const Value t23977r = invoke(t23976, NM(300), SITE(15657), t23977->a, uint32_t(t23977->n)); keep(t23977); t23977r; }); })});
(void)(co_await Each{({ const Value t23980 = S37_16166; ({ Arr* t23981 = array(1); spread(t23981, ({ const Value t23982 = l_16167; ({ const Value t23983[] = {Value(function(w1539, "", 1, {}, 2))}; invoke(t23982, NM(16), SITE(15658), t23983, uint32_t(1)); }); })); const Value t23981r = invoke(t23980, NM(300), SITE(15659), t23981->a, uint32_t(t23981->n)); keep(t23981); t23981r; }); })});
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43597
static Sleeper g1606(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16395 = c[0]; 
Value a2_16396 = ({ const Value t25358 = S37_16395; ({ const Value t25359[] = {({ const Value t25360 = S37_16395; ({ const Value t25361[] = {TX(1045), TX(40), TX(996), TX(1276)}; invoke(t25360, NM(1063), SITE(16556), t25361, uint32_t(4)); }); }), TX(13)}; invoke(t25358, NM(1064), SITE(16557), t25359, uint32_t(2)); }); }); Value b_16397 = ({ const Value t25362 = S37_16395; ({ const Value t25363[] = {({ const Value t25364 = S37_16395; ({ const Value t25365[] = {TX(1219), TX(996)}; invoke(t25364, NM(1063), SITE(16558), t25365, uint32_t(2)); }); }), TX(13)}; invoke(t25362, NM(1064), SITE(16559), t25363, uint32_t(2)); }); });
(void)({ const Value t25367 = ({ const Value t25366 = ({ 0.0; undefined; }); set(b_16397, NM(58), t25366, SITE(16560)); t25366; }); set(a2_16396, NM(58), t25367, SITE(16561)); t25367; });
(void)({ const Value t25368 = b_16397; const Value t25370 = get(t25368, NM(7), SITE(16562)); const double t25371 = (num(t25370) - 1.0); set(t25368, NM(7), Value(t25371), SITE(16563)); t25371; });
(void)({ const Value t25372 = S37_16395; ({ const Value t25373[] = {({ const Value t25374 = b_16397; ({ const Value t25375[] = {Value((G.SCOPE_1452 + 1.7)), Value(26.8), G.slow2_1487}; invoke(t25374, NM(1062), SITE(16564), t25375, uint32_t(3)); }); })}; invoke(t25372, NM(343), SITE(16565), t25373, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25376 = a2_16396; ({ const Value t25377[] = {Value((G.SCOPE_1452 - 0.55)), Value(27.35), G.slow2_1487}; invoke(t25376, NM(1062), SITE(16566), t25377, uint32_t(3)); }); })});
(void)({ const double t25378 = 1.0; set(a2_16396, NM(145), Value(t25378), SITE(16567)); t25378; });
(void)(co_await Each{({ const Value t25379 = a2_16396; ({ const Value t25380[] = {TX(1292), ({ const Value t25381 = S37_16395; ({ const Value t25382[] = {Value(9.0), Value(16.0)}; invoke(t25381, NM(146), SITE(16568), t25382, uint32_t(2)); }); })}; invoke(t25379, NM(1066), SITE(16569), t25380, uint32_t(2)); }); })});
(void)({ const double t25383 = (-1.0); set(b_16397, NM(145), Value(t25383), SITE(16570)); t25383; });
(void)(co_await Each{({ const Value t25384 = S37_16395; ({ const Value t25385[] = {({ const Value t25386 = a2_16396; ({ const Value t25387[] = {TX(800), Value(2.6)}; invoke(t25386, NM(1066), SITE(16571), t25387, uint32_t(2)); }); }), ({ const Value t25388 = b_16397; ({ const Value t25389[] = {TX(1006), Value(2.6)}; invoke(t25388, NM(1066), SITE(16572), t25389, uint32_t(2)); }); })}; invoke(t25384, NM(300), SITE(16573), t25385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25390 = a2_16396; ({ const Value t25391[] = {Value((G.SCOPE_1452 + 0.9)), Value(26.4), G.slow2_1487}; invoke(t25390, NM(1062), SITE(16574), t25391, uint32_t(3)); }); })});
(void)({ const Value t25392 = S37_16395; ({ const Value t25393[] = {({ const Value t25394 = a2_16396; ({ const Value t25395[] = {Value((G.SCOPE_1452 + 2.2)), Value(26.6), G.slow2_1487}; invoke(t25394, NM(1062), SITE(16575), t25395, uint32_t(3)); }); })}; invoke(t25392, NM(343), SITE(16576), t25393, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25396 = b_16397; ({ const Value t25397[] = {Value((G.SCOPE_1452 - 0.55)), Value(27.3), G.slow2_1487}; invoke(t25396, NM(1062), SITE(16577), t25397, uint32_t(3)); }); })});
(void)({ const double t25398 = 1.0; set(b_16397, NM(145), Value(t25398), SITE(16578)); t25398; });
(void)({ const double t25399 = 1.0; set(a2_16396, NM(145), Value(t25399), SITE(16579)); t25399; });
(void)(co_await Each{({ const Value t25400 = S37_16395; ({ const Value t25401[] = {({ const Value t25402 = b_16397; ({ const Value t25403[] = {TX(1292), ({ const Value t25404 = S37_16395; ({ const Value t25405[] = {Value(7.0), Value(12.0)}; invoke(t25404, NM(146), SITE(16580), t25405, uint32_t(2)); }); })}; invoke(t25402, NM(1066), SITE(16581), t25403, uint32_t(2)); }); }), ({ const Value t25406 = a2_16396; ({ const Value t25407[] = {TX(69), Value(8.0)}; invoke(t25406, NM(1066), SITE(16582), t25407, uint32_t(2)); }); })}; invoke(t25400, NM(300), SITE(16583), t25401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25408 = S37_16395; ({ const Value t25409[] = {({ const Value t25410 = a2_16396; ({ const Value t25411[] = {Value((G.SCOPE_1452 + 4.8)), Value(26.4), G.slow2_1487}; invoke(t25410, NM(1062), SITE(16584), t25411, uint32_t(3)); }); }), ({ const Value t25412 = b_16397; ({ const Value t25413[] = {Value((G.SCOPE_1452 + 3.9)), Value(26.5), G.slow2_1487}; invoke(t25412, NM(1062), SITE(16585), t25413, uint32_t(3)); }); })}; invoke(t25408, NM(300), SITE(16586), t25409, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25414[] = {S37_16395, a2_16396, b_16397, ({ const Value t25415 = S37_16395; ({ const Value t25416[] = {Value(8.0), Value(14.0)}; invoke(t25415, NM(146), SITE(16587), t25416, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t25414, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25417 = S37_16395; ({ const Value t25418[] = {({ const Value t25419 = a2_16396; ({ const Value t25420[] = {TX(1006), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25419, NM(1066), SITE(16588), t25420, uint32_t(3)); }); }), ({ const Value t25421 = b_16397; ({ const Value t25422[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25421, NM(1066), SITE(16589), t25422, uint32_t(3)); }); })}; invoke(t25417, NM(300), SITE(16590), t25418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25423 = S37_16395; ({ const Value t25424[] = {({ const Value t25425 = a2_16396; ({ const Value t25426[] = {Value(1.0), G.slow2_1487}; invoke(t25425, NM(581), SITE(16591), t25426, uint32_t(2)); }); }), ({ const Value t25427 = b_16397; ({ const Value t25428[] = {Value(1.0), G.slow2_1487}; invoke(t25427, NM(581), SITE(16592), t25428, uint32_t(2)); }); })}; invoke(t25423, NM(300), SITE(16593), t25424, uint32_t(2)); }); })});
co_return undefined;
}
Value w1606(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1606(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43663
Value w1615(const Call& c) { (void)c;     Value a2_16419 = c[0]; 
return ({ const Value t25563 = a2_16419; ({ const Value t25564[] = {Value((-1.0)), made(SHAPE(229), {Value(1.2)})}; invoke(t25563, NM(581), SITE(16677), t25564, uint32_t(2)); }); });
}
// poo 43853
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16472 = c[0]; Value d_16473 = c[1]; Value t25888 = c[2]; if (t25888.undef()) t25888 = Value(1.0); Value big3_16474 = t25888; 
(void)({ const bool t25889 = true; set(d_16473, NM(1067), Value(t25889), SITE(16900)); t25889; });
(void)({ const double t25890 = 1.0; set(d_16473, NM(917), Value(t25890), SITE(16901)); t25890; });
(void)(co_await Each{({ const Value t25891 = S37_16472; ({ const Value t25892[] = {({ const Value t25893 = S37_16472; ({ const Value t25894[] = {Value(3.0), Value(5.5)}; invoke(t25893, NM(146), SITE(16902), t25894, uint32_t(2)); }); })}; invoke(t25891, NM(1001), SITE(16903), t25892, uint32_t(1)); }); })});
Value p_16475 = ({ const Value t25895 = S37_16472; ({ const Value t25896[] = {TX(29), Value(({ Value t25897 = get(d_16473, NM(7), SITE(16904)); (num(t25897) - ((num(get(d_16473, NM(145), SITE(16905))) * 0.28) * num(big3_16474))); })), add(get(d_16473, NM(139), SITE(16906)), Value(0.05)), Value(150.0), made(SHAPE(245), {big3_16474})}; invoke(t25895, NM(1075), SITE(16907), t25896, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25898 = S37_16472; ({ const Value t25899[] = {Value(1.0)}; invoke(t25898, NM(1001), SITE(16908), t25899, uint32_t(1)); }); })});
(void)({ const double t25900 = 0.0; set(d_16473, NM(917), Value(t25900), SITE(16909)); t25900; });
(void)(co_await Each{({ const Value t25901 = d_16473; ({ const Value t25902[] = {({ Value t25903 = get(d_16473, NM(7), SITE(16910)); add(t25903, Value((num(get(d_16473, NM(145), SITE(16911))) * 0.5))); })}; invoke(t25901, NM(1062), SITE(16912), t25902, uint32_t(1)); }); })});
(void)({ const bool t25904 = false; set(d_16473, NM(1067), Value(t25904), SITE(16913)); t25904; });
co_return p_16475;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45374
static Sleeper g1687(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16652 = c[0]; 
Value a2_16653 = ({ const Value t26950 = S37_16652; ({ const Value t26951[] = {TX(1240), TX(13)}; invoke(t26950, NM(1064), SITE(17592), t26951, uint32_t(2)); }); }); Value b_16654 = ({ const Value t26952 = S37_16652; ({ const Value t26953[] = {TX(1444), add(get(S37_16652, NM(7), SITE(17593)), Value(0.5)), get(S37_16652, NM(139), SITE(17594)), made(SHAPE(238), {({ const Value t26954 = S37_16652; ({ const Value t26955[] = {TX(1653), TX(1160), TX(1654)}; invoke(t26954, NM(1063), SITE(17595), t26955, uint32_t(3)); }); })})}; invoke(t26952, NM(684), SITE(17596), t26953, uint32_t(4)); }); }); Value k_16655 = ({ const Value t26956 = S37_16652; ({ const Value t26957[] = {TX(1314), Value((num(get(S37_16652, NM(7), SITE(17597))) - 0.5)), add(get(S37_16652, NM(139), SITE(17598)), Value(0.03))}; invoke(t26956, NM(684), SITE(17599), t26957, uint32_t(3)); }); });
(void)({ const Value t26958 = TX(1655); set(a2_16653, NM(811), t26958, SITE(17600)); t26958; });
(void)(co_await Each{({ const Value t26959 = a2_16653; ({ const Value t26960[] = {get(S37_16652, NM(7), SITE(17601)), get(S37_16652, NM(139), SITE(17602))}; invoke(t26959, NM(1062), SITE(17603), t26960, uint32_t(2)); }); })});
(void)({ const double t26961 = 1.0; set(a2_16653, NM(145), Value(t26961), SITE(17604)); t26961; });
(void)(co_await Each{({ const Value t26962 = a2_16653; ({ const Value t26963[] = {TX(678), ({ const Value t26964 = S37_16652; ({ const Value t26965[] = {Value(4.0), Value(7.0)}; invoke(t26964, NM(146), SITE(17605), t26965, uint32_t(2)); }); })}; invoke(t26962, NM(1066), SITE(17606), t26963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26966 = a2_16653; ({ const Value t26967[] = {TX(1112), ({ const Value t26968 = S37_16652; ({ const Value t26969[] = {Value(5.0), Value(9.0)}; invoke(t26968, NM(146), SITE(17607), t26969, uint32_t(2)); }); })}; invoke(t26966, NM(1066), SITE(17608), t26967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26970 = a2_16653; ({ const Value t26971[] = {TX(212), ({ const Value t26972 = S37_16652; ({ const Value t26973[] = {Value(3.0), Value(6.0)}; invoke(t26972, NM(146), SITE(17609), t26973, uint32_t(2)); }); })}; invoke(t26970, NM(1066), SITE(17610), t26971, uint32_t(2)); }); })});
if (truthy(({ const Value t26974 = S37_16652; ({ const Value t26975[] = {Value(0.6)}; invoke(t26974, NM(254), SITE(17611), t26975, uint32_t(1)); }); }))) {
{
Value c2_16656 = ({ const Value t26976 = S37_16652; ({ const Value t26977[] = {TX(1276), TX(9)}; invoke(t26976, NM(1064), SITE(17612), t26977, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26978 = c2_16656; ({ const Value t26979[] = {add(get(S37_16652, NM(7), SITE(17613)), Value(1.3)), get(S37_16652, NM(139), SITE(17614))}; invoke(t26978, NM(1062), SITE(17615), t26979, uint32_t(2)); }); })});
(void)({ const double t26980 = (-1.0); set(c2_16656, NM(145), Value(t26980), SITE(17616)); t26980; });
(void)(co_await Each{({ const Value t26981 = S37_16652; ({ const Value t26982[] = {({ const Value t26983 = c2_16656; ({ const Value t26984[] = {TX(800), Value(2.0)}; invoke(t26983, NM(1066), SITE(17617), t26984, uint32_t(2)); }); }), ({ const Value t26985 = a2_16653; ({ const Value t26986[] = {TX(67), Value(3.0)}; invoke(t26985, NM(1066), SITE(17618), t26986, uint32_t(2)); }); })}; invoke(t26981, NM(300), SITE(17619), t26982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26987 = S37_16652; ({ const Value t26988[] = {({ const Value t26989 = c2_16656; ({ const Value t26990[] = {TX(212), Value(4.0)}; invoke(t26989, NM(1066), SITE(17620), t26990, uint32_t(2)); }); }), ({ const Value t26991 = a2_16653; ({ const Value t26992[] = {TX(1086), Value(4.0)}; invoke(t26991, NM(1066), SITE(17621), t26992, uint32_t(2)); }); })}; invoke(t26987, NM(300), SITE(17622), t26988, uint32_t(2)); }); })});
(void)({ const Value t26993 = S37_16652; ({ const Value t26994[] = {({ const Value t26995 = c2_16656; ({ const Value t26996[] = {Value(1.0)}; invoke(t26995, NM(581), SITE(17623), t26996, uint32_t(1)); }); })}; invoke(t26993, NM(343), SITE(17624), t26994, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t26997 = a2_16653; ({ const Value t26998[] = {TX(1006), Value(2.0)}; invoke(t26997, NM(1066), SITE(17625), t26998, uint32_t(2)); }); })});
(void)({ const bool t26999 = true; set(k_16655, NM(1070), Value(t26999), SITE(17626)); t26999; });
(void)({ const double t27000 = 1.0; set(b_16654, NM(1077), Value(t27000), SITE(17627)); t27000; });
(void)({ const bool t27001 = true; set(b_16654, NM(1070), Value(t27001), SITE(17628)); t27001; });
(void)(co_await Each{({ const Value t27002 = a2_16653; ({ const Value t27003[] = {Value((-1.0))}; invoke(t27002, NM(581), SITE(17629), t27003, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 46891
Value f1745(Value K_16897, Value x_16898, Value y_16899, double w_16900) { Globals& G = *now_; 
if ((less(get(get(K_16897, NM(192), SITE(18110)), NM(292), SITE(18111)), Value(0.05), 1) && !truthy(get(K_16897, NM(1014), SITE(18112))))) {
(void)({ Value t27696 = get(K_16897, NM(160), SITE(18113)); Value t27697 = ({ const Value t27695[] = {Value(1.1), Value((w_16900 * 0.09))}; call(G.max8_1531, undefined, t27695, uint32_t(2)); }); Value t27698 = Value(function(w1746, "", 1, {K_16897}, 2)); f74(t27696, x_16898, y_16899, w_16900, t27697, t27698, (0.28 * num(get(get(K_16897, NM(192), SITE(18114)), NM(292), SITE(18115))))); });
}
return undefined;
}
// engine 54452
Value f1863(Value p_18296, Value place9_18297, Value s2_18298) { Globals& G = *now_; if (missing(s2_18298)) s2_18298 = Value(object()); 
Value i_18299 = ({ const Value t30385[] = {place9_18297}; call(G.engineOf_120, undefined, t30385, uint32_t(1)); });
const Value t30387 = listOf(({ const Value t30386 = element(G.ENGINES_1780, i_18299); truthy(t30386) ? t30386 : listed({Value(4.0), TX(1708)}); })); Value n3_18300 = element(t30387, 0.0); Value kind3_18301 = element(t30387, 1.0); Value across3_18302 = element(t30387, 2.0); Value blower2_18303 = element(t30387, 3.0); const Value t30389 = listOf(({ const Value t30388[] = {i_18299}; call(G.engineSize_1784, undefined, t30388, uint32_t(1)); })); Value W9_18304 = element(t30389, 0.0); Value H6_18305 = element(t30389, 1.0); Value bank7_18306 = ((equal(kind3_18301, TX(1709)) || equal(kind3_18301, TX(1710))) ? Value((num(n3_18300) / 2.0)) : n3_18300); Value C6_18307 = (truthy(get(s2_18298, NM(1312), SITE(19920))) ? TX(1711) : ({ Value t30390 = listed({TX(1712), TX(1713), TX(1714)}); element(t30390, Jmod(num(i_18299), 3.0)); })); Value cover3_18308 = ({ const Value t30392 = get(s2_18298, NM(995), SITE(19921)); truthy(t30392) ? t30392 : ({ Value t30391 = listed({TX(1715), TX(1716), TX(1717), TX(1718), TX(1716)}); element(t30391, Jmod(num(i_18299), 5.0)); }); }); double a2_18309 = ((-num(W9_18304)) / 2.0); double b_18310 = (num(W9_18304) / 2.0); Value G17_18311 = ({ const Value t30393 = p_18296; ({ const Value t30394[] = {Value(0.0), Value(0.0), Value(0.0), H6_18305, listed({Value(0.0), TX(570)}), listed({Value(0.5), C6_18307}), listed({Value(1.0), TX(1719)})}; invoke(t30393, NM(266), SITE(19922), t30394, uint32_t(7)); }); });
if (!equal(get(s2_18298, NM(341), SITE(19923)), Value(0.0))) {
(void)({ const Value t30395 = p_18296; ({ const Value t30396[] = {Value(0.0), Value((num(W9_18304) * 0.62)), Value(0.5)}; invoke(t30395, NM(341), SITE(19924), t30396, uint32_t(3)); }); });
}
if (equal(kind3_18301, TX(17))) {
{
(void)({ const Value t30397 = p_18296; ({ const Value t30398[] = {Value(0.0), Value((num(H6_18305) / 2.0)), Value(0.2), G17_18311}; invoke(t30397, NM(143), SITE(19925), t30398, uint32_t(4)); }); });
{ double q2_18312 = 0.0;
for (; (q2_18312 < 9.0); (q2_18312 = (q2_18312 + 1.0))) {
(void)({ const Value t30400 = p_18296; ({ const Value t30401[] = {Value(0.0), Value((num(H6_18305) / 2.0)), Value(function(w1864, "", 1, {C6_18307}, 2)), Value((({ double t30402 = q2_18312; (t30402 * G.TAU29_1756); }) / 9.0))}; invoke(t30400, NM(458), SITE(19926), t30401, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t30403 = across3_18302; !truthy(t30403) ? t30403 : Value(equal(kind3_18301, TX(1708))); }))) {
{
(void)({ const Value t30404 = p_18296; ({ const Value t30405[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1716)}; invoke(t30404, NM(254), SITE(19927), t30405, uint32_t(2)); }); });
(void)({ const Value t30406 = p_18296; ({ const Value t30407[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G17_18311}; invoke(t30406, NM(254), SITE(19928), t30407, uint32_t(2)); }); });
(void)({ const Value t30408 = p_18296; ({ const Value t30409[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1720)}; invoke(t30408, NM(254), SITE(19929), t30409, uint32_t(2)); }); });
(void)({ const Value t30410 = p_18296; ({ const Value t30411[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_18308, Value(1.0), Value(0.025)}; invoke(t30410, NM(158), SITE(19930), t30411, uint32_t(7)); }); });
(void)({ const Value t30412 = p_18296; ({ const Value t30413[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1770}; invoke(t30412, NM(143), SITE(19931), t30413, uint32_t(4)); }); });
(void)({ const Value t30414 = p_18296; ({ const Value t30415[] = {TX(1721), TX(1722)}; invoke(t30414, NM(248), SITE(19932), t30415, uint32_t(2)); }); });
for (Walk t30416(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t30416.next();) { const Value t30417 = listOf(t30416.now()); Value u_18315 = element(t30417, 0.0); Value v_18316 = element(t30417, 1.0); Value r_18317 = element(t30417, 2.0);
{
(void)({ const Value t30418 = p_18296; ({ const Value t30419[] = {u_18315, v_18316, r_18317, TX(1723)}; invoke(t30418, NM(143), SITE(19933), t30419, uint32_t(4)); }); });
(void)({ const Value t30420 = p_18296; ({ const Value t30421[] = {u_18315, v_18316, Value((num(r_18317) * 0.35)), G.BLACK5_1770, Value(0.0)}; invoke(t30420, NM(143), SITE(19934), t30421, uint32_t(5)); }); });
}
}
(void)({ const Value t30422 = get(p_18296, NM(7), SITE(19935)); invoke(t30422, NM(180), SITE(19936), nullptr, uint32_t(0)); });
(void)({ const Value t30423 = get(p_18296, NM(7), SITE(19937)); ({ const Value t30424[] = {Value((-0.07)), Value(0.12)}; invoke(t30423, NM(187), SITE(19938), t30424, uint32_t(2)); }); });
(void)({ const Value t30425 = get(p_18296, NM(7), SITE(19939)); ({ const Value t30426[] = {Value((-0.155)), Value(0.25)}; invoke(t30425, NM(186), SITE(19940), t30426, uint32_t(2)); }); });
(void)({ const Value t30427 = get(p_18296, NM(7), SITE(19941)); ({ const Value t30428[] = {Value(0.05), Value(0.32)}; invoke(t30427, NM(186), SITE(19942), t30428, uint32_t(2)); }); });
(void)({ const Value t30429 = get(p_18296, NM(7), SITE(19943)); ({ const Value t30430[] = {Value(0.175), Value(0.29)}; invoke(t30429, NM(186), SITE(19944), t30430, uint32_t(2)); }); });
(void)({ const Value t30431 = get(p_18296, NM(7), SITE(19945)); ({ const Value t30432[] = {Value(0.07), Value(0.12)}; invoke(t30431, NM(186), SITE(19946), t30432, uint32_t(2)); }); });
(void)({ const Value t30433 = p_18296; ({ const Value t30434[] = {TX(1724), Value(0.012)}; invoke(t30433, NM(269), SITE(19947), t30434, uint32_t(2)); }); });
(void)({ const Value t30435 = p_18296; ({ const Value t30436[] = {TX(1725), (truthy(get(s2_18298, NM(1313), SITE(19948))) ? TX(1726) : G.RUST_1766)}; invoke(t30435, NM(248), SITE(19949), t30436, uint32_t(2)); }); });
(void)({ const Value t30437 = p_18296; ({ const Value t30438[] = {TX(1727), TX(1719)}; invoke(t30437, NM(248), SITE(19950), t30438, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t30439 = p_18296; ({ const Value t30440[] = {listed({listed({Value((a2_18309 + 0.1)), Value(0.0)}), listed({Value((b_18310 - 0.08)), Value(0.0)}), listed({Value((b_18310 - 0.03)), Value(0.1)}), listed({Value((a2_18309 + 0.03)), Value(0.1)})}), TX(1716)}; invoke(t30439, NM(254), SITE(19951), t30440, uint32_t(2)); }); });
if (equal(kind3_18301, TX(1728))) {
{
{ double q2_18318 = 0.0;
for (; less(Value(q2_18318), n3_18300, 0); (q2_18318 = (q2_18318 + 1.0))) {
{
double X_18319 = ((a2_18309 + 0.07) + (({ double t30442 = q2_18318; (t30442 * (num(W9_18304) - 0.14)); }) / num(n3_18300)));
(void)({ const Value t30443 = p_18296; ({ const Value t30444[] = {Value(X_18319), Value(0.1), Value((((num(W9_18304) - 0.14) / num(n3_18300)) - 0.012)), Value(0.32), G17_18311, Value(1.0), Value(0.04)}; invoke(t30443, NM(158), SITE(19952), t30444, uint32_t(7)); }); });
(void)({ const Value t30445 = p_18296; ({ const Value t30446[] = {Value((X_18319 + (((num(W9_18304) - 0.14) / num(n3_18300)) / 2.0))), Value(0.26), Value(0.035), TX(1729)}; invoke(t30445, NM(143), SITE(19953), t30446, uint32_t(4)); }); });
}
} }
(void)({ const Value t30447 = p_18296; ({ const Value t30448[] = {Value(a2_18309), Value(0.13), Value(0.07), Value(0.26), C6_18307}; invoke(t30447, NM(158), SITE(19954), t30448, uint32_t(5)); }); });
(void)({ const Value t30449 = p_18296; ({ const Value t30450[] = {Value((a2_18309 + 0.06)), Value(0.42), Value((num(W9_18304) - 0.16)), Value(0.04), TX(1719)}; invoke(t30449, NM(158), SITE(19955), t30450, uint32_t(5)); }); });
}
} else {
if (equal(kind3_18301, TX(1710))) {
{
(void)({ const Value t30451 = p_18296; ({ const Value t30452[] = {Value(a2_18309), Value(0.1), W9_18304, Value(0.13), G17_18311, Value(1.0), Value(0.02)}; invoke(t30451, NM(158), SITE(19956), t30452, uint32_t(7)); }); });
{ double q2_18320 = 0.0;
for (; less(Value(q2_18320), bank7_18306, 0); (q2_18320 = (q2_18320 + 1.0))) {
(void)({ const Value t30454 = p_18296; ({ const Value t30455[] = {Value(((a2_18309 + 0.03) + (({ double t30456 = q2_18320; (t30456 * (num(W9_18304) - 0.06)); }) / num(bank7_18306)))), Value(0.12), Value((((num(W9_18304) - 0.06) / num(bank7_18306)) - 0.02)), Value(0.09), cover3_18308, Value(1.0), Value(0.015)}; invoke(t30454, NM(158), SITE(19957), t30455, uint32_t(7)); }); });
} }
(void)({ const Value t30457 = p_18296; ({ const Value t30458[] = {Value((a2_18309 + 0.02)), Value(0.23), Value((num(W9_18304) - 0.06)), Value(0.06), TX(1723)}; invoke(t30457, NM(158), SITE(19958), t30458, uint32_t(5)); }); });
(void)({ const Value t30459 = p_18296; ({ const Value t30460[] = {glue({TX(260), Value((a2_18309 + 0.05)), TX(1730), Value((b_18310 - 0.07)), TX(1731)}), TX(1719)}; invoke(t30459, NM(248), SITE(19959), t30460, uint32_t(2)); }); });
if (((equal(n3_18300, Value(6.0)) || equal(i_18299, Value(22.0))) || equal(i_18299, Value(30.0)))) {
{
(void)({ const Value t30461 = p_18296; ({ const Value t30462[] = {Value((b_18310 - 0.06)), Value(0.32), Value(0.1), TX(1718)}; invoke(t30461, NM(143), SITE(19960), t30462, uint32_t(4)); }); });
{ double e_18321 = 0.0;
for (; (e_18321 < 7.0); (e_18321 = (e_18321 + 1.0))) {
(void)({ const Value t30464 = p_18296; ({ const Value t30465[] = {listed({listed({Value((b_18310 - 0.06)), Value(0.32)}), listed({Value(((b_18310 - 0.06) + (std::cos((({ double t30466 = e_18321; (t30466 * G.TAU29_1756); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t30467 = e_18321; (t30467 * G.TAU29_1756); }) / 7.0)) * 0.09)))})}), G.BLACK5_1770, Value(0.01)}; invoke(t30464, NM(204), SITE(19961), t30465, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_18301, TX(1709))) {
{
(void)({ const Value t30468 = p_18296; ({ const Value t30469[] = {Value((a2_18309 + 0.02)), Value(0.1), Value((num(W9_18304) - 0.05)), Value(0.17), G17_18311}; invoke(t30468, NM(158), SITE(19962), t30469, uint32_t(5)); }); });
(void)({ const Value t30470 = p_18296; ({ const Value t30471[] = {listed({listed({Value((a2_18309 + 0.03)), Value(0.27)}), listed({Value((b_18310 - 0.05)), Value(0.27)}), listed({Value((b_18310 - 0.03)), Value(0.42)}), listed({Value((a2_18309 + 0.02)), Value(0.42)})}), C6_18307}; invoke(t30470, NM(254), SITE(19963), t30471, uint32_t(2)); }); });
{ double q2_18322 = 0.0;
for (; less(Value(q2_18322), bank7_18306, 0); (q2_18322 = (q2_18322 + 1.0))) {
{
double X_18323 = ((a2_18309 + 0.07) + (({ double t30473 = q2_18322; (t30473 * (num(W9_18304) - 0.15)); }) / num(bank7_18306)));
(void)({ const Value t30474 = p_18296; ({ const Value t30475[] = {glue({TX(260), Value(X_18323), TX(1732), Value((X_18323 + 0.02)), TX(1733), Value((X_18323 + 0.05)), TX(1734)}), Value(0.0), G.RUST_1766, Value(0.035)}; invoke(t30474, NM(248), SITE(19964), t30475, uint32_t(4)); }); });
}
} }
(void)({ const Value t30476 = p_18296; ({ const Value t30477[] = {Value((a2_18309 + 0.02)), Value(0.42), Value((num(W9_18304) - 0.07)), Value(0.065), cover3_18308, Value(1.0), Value(0.02)}; invoke(t30476, NM(158), SITE(19965), t30477, uint32_t(7)); }); });
(void)({ const Value t30478 = p_18296; ({ const Value t30479[] = {listed({listed({Value((a2_18309 + 0.06)), Value(0.465)}), listed({Value((b_18310 - 0.09)), Value(0.465)})}), TX(1735), Value(0.01)}; invoke(t30478, NM(204), SITE(19966), t30479, uint32_t(3)); }); });
if (less(n3_18300, Value(8.0), 1)) {
{
{ double q2_18324 = 0.0;
for (; less(Value(q2_18324), bank7_18306, 0); (q2_18324 = (q2_18324 + 1.0))) {
(void)({ const Value t30481 = p_18296; ({ const Value t30482[] = {glue({TX(260), Value(((a2_18309 + 0.06) + (({ double t30483 = q2_18324; (t30483 * (num(W9_18304) - 0.16)); }) / num(bank7_18306)))), TX(1736), Value(((a2_18309 + 0.06) + (({ double t30484 = q2_18324; (t30484 * (num(W9_18304) - 0.16)); }) / num(bank7_18306)))), TX(1737), Value(((a2_18309 + 0.1) + (({ double t30485 = q2_18324; (t30485 * (num(W9_18304) - 0.16)); }) / num(bank7_18306)))), TX(1738)}), Value(0.0), TX(1718), Value(0.035)}; invoke(t30481, NM(248), SITE(19967), t30482, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t30486 = p_18296; ({ const Value t30487[] = {Value((a2_18309 + 0.1)), Value(0.485), Value((num(W9_18304) - 0.24)), Value(0.035), TX(1719)}; invoke(t30486, NM(158), SITE(19968), t30487, uint32_t(5)); }); });
(void)({ const Value t30488 = p_18296; ({ const Value t30489[] = {Value((a2_18309 + (num(W9_18304) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_18299, Value(0.0)) ? TX(1716) : TX(1718))}; invoke(t30488, NM(247), SITE(19969), t30489, uint32_t(5)); }); });
}
}
if (truthy(blower2_18303)) {
{
(void)({ const Value t30490 = p_18296; ({ const Value t30491[] = {Value((a2_18309 + 0.05)), Value(0.5), Value((num(W9_18304) - 0.18)), Value(0.17), TX(1718), Value(1.0), Value(0.02)}; invoke(t30490, NM(158), SITE(19970), t30491, uint32_t(7)); }); });
{ double e_18325 = 0.0;
for (; (e_18325 < 6.0); (e_18325 = (e_18325 + 1.0))) {
(void)({ const Value t30493 = p_18296; ({ const Value t30494[] = {listed({listed({Value(((a2_18309 + 0.08) + (e_18325 * 0.06))), Value(0.51)}), listed({Value(((a2_18309 + 0.08) + (e_18325 * 0.06))), Value(0.66)})}), TX(1713), Value(0.008)}; invoke(t30493, NM(204), SITE(19971), t30494, uint32_t(3)); }); });
} }
(void)({ const Value t30495 = p_18296; ({ const Value t30496[] = {Value((a2_18309 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1771}; invoke(t30495, NM(158), SITE(19972), t30496, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t30497 = p_18296; ({ const Value t30498[] = {Value((a2_18309 + 0.02)), Value(0.1), Value((num(W9_18304) - 0.05)), Value(0.28), G17_18311}; invoke(t30497, NM(158), SITE(19973), t30498, uint32_t(5)); }); });
{ double q2_18326 = 0.0;
for (; (q2_18326 < Jmax(1.0, num(bank7_18306))); (q2_18326 = (q2_18326 + 1.0))) {
{
double X_18327 = ((a2_18309 + 0.05) + (({ double t30500 = q2_18326; (t30500 * (num(W9_18304) - 0.12)); }) / num(bank7_18306)));
(void)({ const Value t30501 = p_18296; ({ const Value t30502[] = {glue({TX(260), Value((X_18327 + 0.02)), TX(1739), Value((X_18327 + 0.03)), TX(1740), Value(((X_18327 + 0.05) + (less(bank7_18306, Value(2.0), 1) ? 0.03 : 0.0))), TX(1741)}), Value(0.0), (truthy(get(s2_18298, NM(1313), SITE(19974))) ? TX(1726) : G.RUST_1766), Value(0.035)}; invoke(t30501, NM(248), SITE(19975), t30502, uint32_t(4)); }); });
}
} }
(void)({ const Value t30503 = p_18296; ({ const Value t30504[] = {Value((a2_18309 + 0.02)), Value(0.38), Value((num(W9_18304) - 0.05)), Value(0.11), TX(1720)}; invoke(t30503, NM(158), SITE(19976), t30504, uint32_t(5)); }); });
(void)({ const Value t30505 = p_18296; ({ const Value t30506[] = {Value((a2_18309 + 0.03)), Value(0.49), Value((num(W9_18304) - 0.08)), Value(0.075), cover3_18308, Value(1.0), Value(0.025)}; invoke(t30505, NM(158), SITE(19977), t30506, uint32_t(7)); }); });
(void)({ const Value t30507 = p_18296; ({ const Value t30508[] = {listed({listed({Value((a2_18309 + 0.08)), Value(0.545)}), listed({Value((b_18310 - 0.12)), Value(0.545)})}), TX(1735), Value(0.01)}; invoke(t30507, NM(204), SITE(19978), t30508, uint32_t(3)); }); });
{ double q2_18328 = 0.0;
for (; less(Value(q2_18328), bank7_18306, 0); (q2_18328 = (q2_18328 + 1.0))) {
(void)({ const Value t30510 = p_18296; ({ const Value t30511[] = {Value(((a2_18309 + 0.06) + (({ double t30512 = q2_18328; (t30512 * (num(W9_18304) - 0.12)); }) / num(bank7_18306)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1770, Value(0.0)}; invoke(t30510, NM(158), SITE(19979), t30511, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t30513 = p_18296; ({ const Value t30514[] = {Value(a2_18309), Value(0.12), Value(0.035), Value(0.26), TX(1719)}; invoke(t30513, NM(158), SITE(19980), t30514, uint32_t(5)); }); });
(void)({ const Value t30515 = p_18296; ({ const Value t30516[] = {Value((b_18310 - 0.005)), Value(0.17), Value(0.065), TX(1723)}; invoke(t30515, NM(143), SITE(19981), t30516, uint32_t(4)); }); });
(void)({ const Value t30517 = p_18296; ({ const Value t30518[] = {Value((b_18310 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1770, Value(0.0)}; invoke(t30517, NM(143), SITE(19982), t30518, uint32_t(5)); }); });
if ((!equal(kind3_18301, TX(1710)) && !equal(kind3_18301, TX(1728)))) {
{
(void)({ const Value t30519 = p_18296; ({ const Value t30520[] = {Value(b_18310), Value(0.34), Value(0.035), TX(1723)}; invoke(t30519, NM(143), SITE(19983), t30520, uint32_t(4)); }); });
(void)({ const Value t30521 = p_18296; ({ const Value t30522[] = {listed({listed({Value((b_18310 + 0.05)), Value(0.16)}), listed({Value((b_18310 + 0.03)), Value(0.35)})}), TX(1724), Value(0.014)}; invoke(t30521, NM(204), SITE(19984), t30522, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1863(const Call& c) { (void)c;  return Value(f1863(c[0], c[1], c[2])); }
// function 55510
Value w1901(const Call& c) { (void)c;   const double X_18511 = num(c.fn->held_()[0]);  const Value t31147 = listOf(c[0]); Value d_18518 = element(t31147, 0.0); Value v_18519 = element(t31147, 1.0); 
return listed({add(Value(X_18511), d_18518), v_18519});
}
// at15 55561
Value f1904(Value X_18549, Value v_18550, Value PX_18424, Value z_18430, Value m3_18431, Value PY_18425, Value world_18426) { 
return listed({({ const Value t31161[] = {X_18549, z_18430}; call(PX_18424, undefined, t31161, uint32_t(2)); }), Value(({ Value t31162 = f1886(X_18549, PY_18425, world_18426, z_18430); (num(t31162) - (num(v_18550) * num(m3_18431))); }))});
}
// fill 55728
Value f1919(Value col_18719, double al_18720, Value fn_18721, Value c2_18651, Value l_18684, Value css12_18652, Value tone3_18669, Value z_18648) { Globals& G = *now_; 
if ((al_18720 < 0.015)) {
return undefined;
}
(void)({ const Value t31343 = c2_18651; invoke(t31343, NM(180), SITE(20367), nullptr, uint32_t(0)); });
for (Walk t31344(l_18684); t31344.next();) { Value q2_18722 = t31344.now();
(void)({ Arr* t31345 = array(1); spread(t31345, q2_18722); const Value t31345r = call(fn_18721, undefined, t31345->a, uint32_t(t31345->n)); keep(t31345); t31345r; });
}
(void)({ const Value t31349 = ({ const Value t31346[] = {({ const Value t31347[] = {z_18648, col_18719}; call(tone3_18669, undefined, t31347, uint32_t(2)); }), ({ const Value t31348[] = {Value(al_18720)}; call(G.clamp4_256, undefined, t31348, uint32_t(1)); })}; call(css12_18652, undefined, t31346, uint32_t(2)); }); set(c2_18651, NM(27), t31349, SITE(20368)); t31349; });
(void)({ const Value t31350 = c2_18651; invoke(t31350, NM(182), SITE(20369), nullptr, uint32_t(0)); });
return undefined;
}
// function 55756
Value w1923(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18746 = c[0]; Value x_18747 = c[1]; Value y_18748 = c[2]; Value k_18749 = c[3]; 
if (equal(get(p_18746, NM(164), SITE(20396)), TX(1828))) {
(void)f1922(p_18746, x_18747, y_18748, k_18749, ((-0.08) * num(k_18749)), 1.06, c2_18651);
}
return undefined;
}
// grass3 56472
bool f2021(Value q2_19212) { 
return (less(get(q2_19212, NM(535), SITE(20939)), Value(0.55), 1) && less(get(q2_19212, NM(1345), SITE(20940)), Value(3.4), 1));
}
Value w2021(const Call& c) { (void)c;  return Value(f2021(c[0])); }
// deg 58581
double f2084(Value Y2_20176, Box* yh_19933, Box* f3_19921) { Globals& G = *now_; 
return ({ double t34855 = std::atan(((num(yh_19933->v) - num(Y2_20176)) / num(f3_19921->v))); (t34855 / G.RAD7_1960); });
}
Value w2084(const Call& c) { (void)c; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2084(c[0], yh_19933, f3_19921)); }
// function 59226
Value w2109(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]); const Value dark5_20391 = c.fn->held_()[1];  Value v2_20408 = c[0]; 
return Value(({ double t35279 = (num(v2_20408) * lit7_20357); (t35279 * (truthy(dark5_20391) ? 0.8 : 1.12)); }));
}
// function 59761
Value w2166(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36134 = c2_19900->v; invoke(t36134, NM(182), SITE(23208), nullptr, uint32_t(0)); });
}
// go4 58376
Value f2399(Value K_22400, Value paint4_22397, Value mk_22398) { 
return ({ const Value t40374[] = {K_22400, ({ Value t40376; t40376 = ({ const Value t40377 = mk_22398; if (t40377.none()) goto L40375; ({ const Value t40378[] = {K_22400}; call(t40377, undefined, t40378, uint32_t(1)); }); }); L40375: t40376; })}; call(paint4_22397, undefined, t40374, uint32_t(2)); });
}
// part_ 59009
Value f2442(Value k2_22604, Value way3_22605, double u2_22595, double q2_22596) { Globals& G = *now_; 
double u_22606 = (u2_22595 + (num(k2_22604) * q2_22596)); double m3_22607 = Jround(u_22606);
return ({ const Value t40655[] = {Value(((less(way3_22605, Value(0.0), 1) ? ((u_22606 - m3_22607) + 0.5) : ((m3_22607 + 0.5) - u_22606)) / q2_22596)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t40655, uint32_t(3)); });
}
// tint4 65981
Value f2551(Value q2_23210, Value mixc17_23187, Value L3_23185, Value glowK_23194, Value K_23178, Value z_23190) { 
return f2550(({ const Value t41785[] = {({ const Value t41786[] = {({ const Value t41787 = L3_23185; ({ const Value t41788[] = {q2_23210}; invoke(t41787, NM(297), SITE(26742), t41788, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_23194)))}; call(mixc17_23187, undefined, t41786, uint32_t(3)); }), get(L3_23185, NM(79), SITE(26743)), Value((0.24 * (1.0 - num(get(L3_23185, NM(293), SITE(26744))))))}; call(mixc17_23187, undefined, t41785, uint32_t(3)); }), mixc17_23187, L3_23185, K_23178, z_23190);
}
// function 66178
Value w2566(const Call& c) { (void)c;     Value q2_23357 = c[0]; 
return Value((truthy(get(q2_23357, NM(364), SITE(26908))) ? 1.0 : 0.0));
}
// granite 67808
Value f2623(Value K_23749, Value n3_23750, Value z_23751, Value i0_23752, Value N8_23753, Value x02_23754, Value dx_23755) { Globals& G = *now_; 
const Value t42818 = K_23749; needObject(t42818); Value c2_23756 = get(t42818, NM(160), SITE(27365)); Value css12_23757 = get(t42818, NM(263), SITE(27366)); Value mixc17_23758 = get(t42818, NM(264), SITE(27367)); Value L3_23759 = get(t42818, NM(192), SITE(27368)); Value sd_23760 = get(get(K_23749, NM(150), SITE(27369)), NM(137), SITE(27370)); double G17_23761 = (num(z_23751) * 0.34); double m3_23762 = ({ Value t42819 = get(K_23749, NM(202), SITE(27371)); (num(t42819) / num(add(z_23751, get(K_23749, NM(314), SITE(27372))))); }); Value on13_23763 = ({ const Value t42820[] = {K_23749, TX(1981)}; call(G.share3_2231, undefined, t42820, uint32_t(2)); }); double a2_23764 = (std::floor(((num(i0_23752) * num(dx_23755)) / G17_23761)) - 1.0); double b_23765 = (std::ceil(((num(add(i0_23752, N8_23753)) * num(dx_23755)) / G17_23761)) + 1.0); Value base10_23766 = ({ const Value t42821 = K_23749; ({ const Value t42822[] = {z_23751, ({ const Value t42823 = K_23749; ({ const Value t42824[] = {({ const Value t42825 = L3_23759; ({ const Value t42826[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t42825, NM(297), SITE(27373), t42826, uint32_t(1)); }); }), Value(0.5)}; invoke(t42823, NM(310), SITE(27374), t42824, uint32_t(2)); }); })}; invoke(t42821, NM(313), SITE(27375), t42822, uint32_t(2)); }); }); Value dark5_23767 = ({ const Value t42827[] = {base10_23766, get(L3_23759, NM(79), SITE(27376)), Value(0.45)}; call(mixc17_23758, undefined, t42827, uint32_t(3)); }); Value sun_23768 = ({ const Value t42828[] = {K_23749}; call(G.sunSide_2191, undefined, t42828, uint32_t(1)); });
{ Box* g_23769 = box(Value(a2_23764));
for (bool t42829 = false;; t42829 = true) { if (t42829) { g_23769 = box(g_23769->v); (g_23769->v = Value((num(g_23769->v) + 1.0)));
 } if (!less(g_23769->v, Value(b_23765), 2)) break;
{

if (less(f2624(0.0, sd_23760, g_23769, n3_23750), Value(0.5), 1)) {
continue;
}
double X_23771 = (num(({ Value t42830 = add(g_23769->v, Value(0.2)); add(t42830, Value((0.6 * num(f2624(1.0, sd_23760, g_23769, n3_23750))))); })) * G17_23761);
if (less(({ const Value t42831[] = {Value(X_23771)}; call(on13_23763, undefined, t42831, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_23772 = add(({ const Value t42832 = K_23749; ({ const Value t42833[] = {({ const Value t42834 = get(K_23749, NM(79), SITE(27377)); ({ const Value t42835[] = {Value(X_23771), z_23751}; invoke(t42834, NM(54), SITE(27378), t42835, uint32_t(2)); }); }), z_23751}; invoke(t42832, NM(324), SITE(27379), t42833, uint32_t(2)); }); }), Value(2.0)); Value x_23773 = ({ const Value t42836 = K_23749; ({ const Value t42837[] = {Value(X_23771), z_23751}; invoke(t42836, NM(323), SITE(27380), t42837, uint32_t(2)); }); }); double w_23774 = ((num(z_23751) * (0.07 + (0.1 * num(f2624(2.0, sd_23760, g_23769, n3_23750))))) * m3_23762); double h4_23775 = (w_23774 * (0.24 + (0.3 * num(f2624(3.0, sd_23760, g_23769, n3_23750))))); double k_23776 = 9.0;
if (((({ Value t42838 = add(x_23773, Value(w_23774)); less(t42838, get(get(K_23749, NM(113), SITE(27381)), NM(7), SITE(27382)), 0); }) || ({ double t42839 = (num(x_23773) - w_23774); less(Value(t42839), get(K_23749, NM(327), SITE(27383)), 1); })) || (w_23774 < 5.0))) {
continue;
}
Value l_23777 = Value(array());
{ double e_23779 = 0.0;
for (; (e_23779 < k_23776); (e_23779 = (e_23779 + 1.0))) {
{
double u_23780 = ((((e_23779 + 0.5) / k_23776) * 2.0) - 1.0); double up6_23781 = (std::sqrt((1.0 - (u_23780 * u_23780))) * (0.5 + (0.5 * num(({ const Value t42841[] = {sd_23760, g_23769->v, Value(e_23779), n3_23750}; call(G.hash_260, undefined, t42841, uint32_t(4)); })))));
{ double q2_23782 = 0.0;
for (; (q2_23782 < 2.0); (q2_23782 = (q2_23782 + 1.0))) {
(void)({ const Value t42843 = l_23777; ({ const Value t42844[] = {listed({add(x_23773, Value(((u_23780 * w_23774) * 0.9))), Value((num(y02_23772) - ((h4_23775 * up6_23781) * (truthy(q2_23782) ? 0.42 : 0.86)))), Value((w_23774 * (0.13 + (0.1 * num(({ const Value t42845[] = {sd_23760, g_23769->v, Value(({ double t42846 = e_23779; (t42846 + (20.0 * q2_23782)); }))}; call(G.hash_260, undefined, t42845, uint32_t(3)); })))))), Value((h4_23775 * (0.2 + (0.16 * num(({ const Value t42847[] = {sd_23760, g_23769->v, Value(({ double t42848 = (e_23779 + 50.0); (t42848 + q2_23782); }))}; call(G.hash_260, undefined, t42847, uint32_t(3)); }))))))})}; invoke(t42843, NM(2), SITE(27384), t42844, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t42849 = l_23777; ({ const Value t42850[] = {Value(function(w2625, "", 2, {}, 2))}; invoke(t42849, NM(68), SITE(27385), t42850, uint32_t(1)); }); });
for (Walk t42851(l_23777); t42851.next();) { const Value t42852 = listOf(t42851.now()); Value cx_23785 = element(t42852, 0.0); Value cy_23786 = element(t42852, 1.0); Value rx_23787 = element(t42852, 2.0); Value ry_23788 = element(t42852, 3.0);
{
(void)({ const Value t42853 = c2_23756; invoke(t42853, NM(180), SITE(27386), nullptr, uint32_t(0)); });
(void)({ const Value t42854 = c2_23756; ({ const Value t42855[] = {cx_23785, cy_23786, rx_23787, ry_23788, Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t42854, NM(181), SITE(27387), t42855, uint32_t(7)); }); });
(void)({ const Value t42856 = c2_23756; ({ const Value t42857[] = {Value((num(cx_23785) - num(rx_23787))), cy_23786, Value((2.0 * num(rx_23787))), Value(Jmax(0.0, (num(y02_23772) - num(cy_23786))))}; invoke(t42856, NM(245), SITE(27388), t42857, uint32_t(4)); }); });
(void)({ const Value t42859 = ({ const Value t42858[] = {base10_23766}; call(css12_23757, undefined, t42858, uint32_t(1)); }); set(c2_23756, NM(27), t42859, SITE(27389)); t42859; });
(void)({ const Value t42860 = c2_23756; invoke(t42860, NM(182), SITE(27390), nullptr, uint32_t(0)); });
(void)({ const Value t42861 = c2_23756; invoke(t42861, NM(180), SITE(27391), nullptr, uint32_t(0)); });
(void)({ const Value t42862 = c2_23756; ({ const Value t42863[] = {Value((num(cx_23785) - ((num(sun_23768) * num(rx_23787)) * 0.3))), add(cy_23786, Value((num(ry_23788) * 0.28))), Value((num(rx_23787) * 0.7)), Value((num(ry_23788) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t42862, NM(181), SITE(27392), t42863, uint32_t(7)); }); });
(void)({ const Value t42865 = ({ const Value t42864[] = {dark5_23767, Value(0.42)}; call(css12_23757, undefined, t42864, uint32_t(2)); }); set(c2_23756, NM(27), t42865, SITE(27393)); t42865; });
(void)({ const Value t42866 = c2_23756; invoke(t42866, NM(182), SITE(27394), nullptr, uint32_t(0)); });
if (less(rx_23787, Value(6.0), 1)) {
{
(void)({ const Value t42867 = c2_23756; invoke(t42867, NM(180), SITE(27395), nullptr, uint32_t(0)); });
(void)({ const Value t42868 = c2_23756; ({ const Value t42869[] = {cx_23785, cy_23786, rx_23787, ry_23788, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t42868, NM(181), SITE(27396), t42869, uint32_t(7)); }); });
(void)({ const Value t42872 = ({ const Value t42870[] = {({ const Value t42871[] = {base10_23766, G.BLACK2_461, Value(0.5)}; call(mixc17_23758, undefined, t42871, uint32_t(3)); }), Value(0.45)}; call(css12_23757, undefined, t42870, uint32_t(2)); }); set(c2_23756, NM(179), t42872, SITE(27397)); t42872; });
(void)({ const double t42873 = 0.8; set(c2_23756, NM(183), Value(t42873), SITE(27398)); t42873; });
(void)({ const Value t42874 = c2_23756; invoke(t42874, NM(184), SITE(27399), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 68034
Value w2644(const Call& c) { (void)c;     Value v_23921 = c[0]; 
return Value((num(v_23921) * 0.8));
}
// r 68345
Value f2678(double n4_24108, double s2_24098) { Globals& G = *now_; 
return ({ const Value t43586[] = {Value(s2_24098), Value(n4_24108)}; call(G.hash_260, undefined, t43586, uint32_t(2)); });
}
// dark5 76390
bool f2833(Value c2_25240) { 
return less(({ Value t46068 = ({ Value t46067 = element(c2_25240, 0.0); add(t46067, element(c2_25240, 1.0)); }); add(t46068, element(c2_25240, 2.0)); }), Value(470.0), 0);
}
// park2 89777
Value f3139(Value K_27970, Value b_27971) { Globals& G = *now_; 
Value sd_27972 = get(get(K_27970, NM(150), SITE(32551)), NM(137), SITE(32552)); double X02_27973 = (num(b_27971) * G.BLOCK_2877); Value mat5_27975 = ({ const Value t51920[] = {K_27970}; call(G.near6_2510, undefined, t51920, uint32_t(1)); });
(void)({ const Value t51921[] = {K_27970, TX(2167), Value(((X02_27973 + 40.0) + (60.0 * num(f3140(1.0, sd_27972, b_27971))))), Value(90.0), Value(double(i32(num(add(sd_27972, b_27971))) & i32(4095.0)))}; call(G.small7_2886, undefined, t51921, uint32_t(5)); });
if (truthy(({ const Value t51923 = ({ const Value t51922[] = {K_27970}; call(G.fair2_2887, undefined, t51922, uint32_t(1)); }); !truthy(t51923) ? t51923 : Value(less(get(get(K_27970, NM(151), SITE(32553)), NM(135), SITE(32554)), Value(17.0), 1)); }))) {
{
(void)({ const Value t51924[] = {K_27970, TX(2168), Value(((X02_27973 + 24.0) + (20.0 * num(f3140(2.0, sd_27972, b_27971))))), Value(96.0), Value(double(i32(num(add(sd_27972, Value((num(b_27971) * 3.0))))) & i32(4095.0)))}; call(G.small7_2886, undefined, t51924, uint32_t(5)); });
(void)({ const Value t51925[] = {K_27970, TX(2168), Value(((X02_27973 + 104.0) + (16.0 * num(f3140(3.0, sd_27972, b_27971))))), Value(98.0), Value(double(i32(num(add(sd_27972, Value((num(b_27971) * 5.0))))) & i32(4095.0)))}; call(G.small7_2886, undefined, t51925, uint32_t(5)); });
(void)({ const Value t51926[] = {K_27970, TX(2169), Value(((X02_27973 + 72.0) + (8.0 * num(f3140(4.0, sd_27972, b_27971))))), Value(84.0), Value(double(i32(num(add(sd_27972, Value((num(b_27971) * 7.0))))) & i32(4095.0)))}; call(G.small7_2886, undefined, t51926, uint32_t(5)); });
}
}
double z_27976 = 63.0; double m3_27977 = ({ Value t51927 = get(K_27970, NM(202), SITE(32555)); (num(t51927) / num(add(Value(z_27976), get(K_27970, NM(314), SITE(32556))))); }); Value P15_27978 = ({ const Value t51928[] = {K_27970, ({ const Value t51929 = K_27970; ({ const Value t51930[] = {Value(X02_27973), Value(z_27976)}; invoke(t51929, NM(323), SITE(32557), t51930, uint32_t(2)); }); }), add(({ const Value t51931 = K_27970; ({ const Value t51932[] = {({ const Value t51933 = get(K_27970, NM(150), SITE(32558)); ({ const Value t51934[] = {Value((X02_27973 + 72.0))}; invoke(t51933, NM(42), SITE(32559), t51934, uint32_t(1)); }); }), Value(z_27976)}; invoke(t51931, NM(324), SITE(32560), t51932, uint32_t(2)); }); }), Value(1.0)), Value(m3_27977), ({ const Value t51935 = K_27970; ({ const Value t51936[] = {get(K_27970, NM(49), SITE(32561)), Value(0.6)}; invoke(t51935, NM(263), SITE(32562), t51936, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t51928, uint32_t(5)); });
(void)({ const double t51937 = 0.9; set(get(K_27970, NM(160), SITE(32563)), NM(183), Value(t51937), SITE(32564)); t51937; });
double n3_27979 = 24.0; Value l_27980 = Value(array()); Value u_27981 = Value(array());
{ double e_27983 = 0.0;
for (; (e_27983 <= n3_27979); (e_27983 = (e_27983 + 1.0))) {
{
double x_27984 = (4.0 + (({ double t51939 = (G.BLOCK_2877 - 8.0); (t51939 * e_27983); }) / n3_27979));
(void)({ const Value t51940 = l_27980; ({ const Value t51941[] = {listed({Value(x_27984), Value((0.75 + (0.12 * std::sin((e_27983 * 1.7)))))})}; invoke(t51940, NM(2), SITE(32565), t51941, uint32_t(1)); }); });
(void)({ const Value t51942 = u_27981; ({ const Value t51943[] = {listed({Value(x_27984), Value(0.0)})}; invoke(t51942, NM(2), SITE(32566), t51943, uint32_t(1)); }); });
}
} }
(void)({ const Value t51944 = P15_27978; ({ const Value t51945[] = {({ Arr* t51946 = array(2); spread(t51946, l_27980); spread(t51946, ({ const Value t51947 = u_27981; invoke(t51947, NM(222), SITE(32567), nullptr, uint32_t(0)); })); Value{t51946}; }), ({ const Value t51948[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_27975, undefined, t51948, uint32_t(1)); })}; invoke(t51944, NM(275), SITE(32568), t51945, uint32_t(2)); }); });
(void)({ const Value t51949 = P15_27978; ({ const Value t51950[] = {listed({l_27980}), ({ const Value t51951[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_27975, undefined, t51951, uint32_t(1)); }), Value(1.4)}; invoke(t51949, NM(276), SITE(32569), t51950, uint32_t(3)); }); });
{ double e_27985 = 0.0;
for (; (e_27985 < 19.0); (e_27985 = (e_27985 + 1.0))) {
{
double x_27986 = (6.0 + (134.0 * num(({ const Value t51953[] = {sd_27972, b_27971, Value((e_27985 + 9.0))}; call(G.hash_260, undefined, t51953, uint32_t(3)); })))); Value k_27987 = ({ const Value t51954[] = {sd_27972, b_27971, Value((e_27985 + 30.0))}; call(G.hash_260, undefined, t51954, uint32_t(3)); });
(void)({ double t51956 = (less(k_27987, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_27987)))); double t51957 = double(i32(num(add(Value((e_27985 * 5.0)), b_27971))) & i32(1023.0)); Value t51958 = ({ const Value t51955[] = {G.LEAF3_2874}; call(mat5_27975, undefined, t51955, uint32_t(1)); }); f3061(K_27970, P15_27978, Value(x_27986), Value(t51956), Value(t51957), t51958, (less(k_27987, Value(0.16), 0) ? TX(2170) : (less(k_27987, Value(0.7), 0) ? TX(2123) : TX(2124)))); });
}
} }
if (truthy(({ const Value t51959[] = {K_27970}; call(G.fair2_2887, undefined, t51959, uint32_t(1)); }))) {
{ double e_27988 = 0.0;
for (; (e_27988 < 14.0); (e_27988 = (e_27988 + 1.0))) {
{
double a2_27989 = ((X02_27973 + 8.0) + (128.0 * num(({ const Value t51961[] = {sd_27972, b_27971, Value((e_27988 + 50.0))}; call(G.hash_260, undefined, t51961, uint32_t(3)); })))); double v_27990 = (Jmod(({ double t51964 = ({ Value t51963 = get(K_27970, NM(154), SITE(32570)); (num(t51963) * num(add(Value(1.0), ({ const Value t51962[] = {Value(e_27988), b_27971}; call(G.hash_260, undefined, t51962, uint32_t(2)); })))); }); (t51964 + (40.0 * e_27988)); }), 60.0) - 30.0); double go4_27991 = Jmod(e_27988, 3.0);
(void)({ const Value t51965 = K_27970; ({ const Value t51966[] = {Value((a2_27989 + (truthy(go4_27991) ? (v_27990 * (truthy(double(i32(e_27988) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t51967 = object(6); copyInto(t51967, ({ const Value t51968 = K_27970; ({ const Value t51969[] = {Value(double(i32(({ double t51970 = (num(b_27971) * 9.0); (t51970 + e_27988); })) & i32(4095.0)))}; invoke(t51968, NM(379), SITE(32571), t51969, uint32_t(1)); }); })); t51967->put(NM(145), Value((truthy(double(i32(e_27988) & i32(1.0))) ? 1.0 : (-1.0)))); t51967->put(NM(142), (truthy(go4_27991) ? Value(({ Value t51971 = get(K_27970, NM(154), SITE(32572)); (num(t51971) * (4.0 + Jmod(e_27988, 3.0))); })) : ({ 0.0; undefined; }))); t51967->put(NM(144), (truthy(go4_27991) ? ({ 0.0; undefined; }) : TX(1197))); t51967->put(NM(718), (truthy(go4_27991) ? ({ 0.0; undefined; }) : TX(1375))); t51967->put(NM(104), Value(((Jmod(e_27988, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t51967}; })}; invoke(t51965, NM(157), SITE(32573), t51966, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t51972 = P15_27978; ({ const Value t51973[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t51974[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27975, undefined, t51974, uint32_t(1)); }), Value(1.6)}; invoke(t51972, NM(276), SITE(32574), t51973, uint32_t(3)); }); });
(void)({ const Value t51975 = P15_27978; ({ const Value t51976[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t51977[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_27975, undefined, t51977, uint32_t(1)); }), Value(1.4)}; invoke(t51975, NM(276), SITE(32575), t51976, uint32_t(3)); }); });
(void)({ const Value t51978 = P15_27978; ({ const Value t51979[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t51980[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27975, undefined, t51980, uint32_t(1)); })}; invoke(t51978, NM(113), SITE(32576), t51979, uint32_t(5)); }); });
(void)({ const Value t51981 = P15_27978; ({ const Value t51982[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_27978, NM(269), SITE(32577)), Value(1.2)}; invoke(t51981, NM(276), SITE(32578), t51982, uint32_t(3)); }); });
(void)({ const Value t51983 = P15_27978; ({ const Value t51984[] = {TX(2171), Value(97.1), Value(1.35), Value(0.7)}; invoke(t51983, NM(39), SITE(32579), t51984, uint32_t(4)); }); });
return undefined;
}
// tar3 96565
Value f3484(Value K_30408) { Globals& G = *now_; 
for (Walk t57530(({ const Value t57531[] = {get(K_30408, NM(150), SITE(36064)), Value((num(get(K_30408, NM(148), SITE(36065))) - 60.0)), add(get(K_30408, NM(149), SITE(36066)), Value(60.0))}; call(G.domesNear_2955, undefined, t57531, uint32_t(3)); })); t57530.next();) { Value d_30418 = t57530.now();
(void)f3346(K_30408, made(SHAPE(542), {add(get(d_30418, NM(78), SITE(36067)), Value(2.0)), Value((num(get(d_30418, NM(76), SITE(36068))) - 2.0)), TX(349)}));
}
if (truthy(get(K_30408, NM(155), SITE(36069)))) {
return undefined;
}
const Value t57532 = K_30408; needObject(t57532); Value c2_30409 = get(t57532, NM(160), SITE(36070)); Value L3_30410 = get(t57532, NM(192), SITE(36071)); Value PX_30411 = get(t57532, NM(323), SITE(36072)); Value PY_30412 = get(t57532, NM(324), SITE(36073)); Value css12_30413 = get(t57532, NM(263), SITE(36074)); Value mixc17_30414 = get(t57532, NM(264), SITE(36075)); Value world_30415 = get(t57532, NM(150), SITE(36076)); Value f3_30416 = get(t57532, NM(202), SITE(36077)); Value dz_30417 = get(t57532, NM(314), SITE(36078));
if (less(get(K_30408, NM(398), SITE(36079)), Value(1.4), 0)) {
{
Value l_30419 = Value(array()); double q2_30420 = (1.0 - (num(get(K_30408, NM(398), SITE(36080))) / 1.4));
{ Box* e_30421 = box(Value(0.0));
for (bool t57533 = false;; t57533 = true) { if (t57533) { e_30421 = box(e_30421->v); (e_30421->v = Value((num(e_30421->v) + 1.0)));
 } if (!less(e_30421->v, Value(3.0), 0)) break;
{
double z_30422 = ({ Value t57535 = ({ Value t57534 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t57534, e_30421->v); }); (num(t57535) - num((less(get(K_30408, NM(314), SITE(36082)), Value(0.0), 1) ? get(K_30408, NM(314), SITE(36081)) : Value(0.0)))); }); double m3_30423 = (num(f3_30416) / num(add(Value(z_30422), dz_30417)));
if (less(add(Value(z_30422), dz_30417), Value(12.0), 0)) {
continue;
}
double G17_30424 = 5.2; double a2_30425 = (std::floor((({ Value t57538 = get(K_30408, NM(78), SITE(36083)); (num(t57538) - (({ Value t57537 = ({ const Value t57536[] = {get(K_30408, NM(78), SITE(36084)), Value(z_30422)}; call(PX_30411, undefined, t57536, uint32_t(2)); }); (num(t57537) - num(get(get(K_30408, NM(113), SITE(36085)), NM(7), SITE(36086)))); }) / m3_30423)); }) / G17_30424)) - 1.0); double b_30426 = (std::ceil((num(({ Value t57541 = get(K_30408, NM(78), SITE(36087)); add(t57541, Value((({ Value t57540 = get(K_30408, NM(327), SITE(36088)); (num(t57540) - num(({ const Value t57539[] = {get(K_30408, NM(78), SITE(36089)), Value(z_30422)}; call(PX_30411, undefined, t57539, uint32_t(2)); }))); }) / m3_30423))); })) / G17_30424)) + 1.0);
{ Box* i_30427 = box(Value(a2_30425));
for (bool t57542 = false;; t57542 = true) { if (t57542) { i_30427 = box(i_30427->v); (i_30427->v = Value((num(i_30427->v) + 1.0)));
 } if (!less(i_30427->v, Value(b_30426), 2)) break;
{
double X_30429 = (num(({ Value t57543 = i_30427->v; add(t57543, f3485(1.0, world_30415, e_30421, i_30427)); })) * G17_30424);
if (truthy(({ const Value t57554 = ({ const Value t57551 = ({ const bool t57548 = (less(f3485(0.0, world_30415, e_30421, i_30427), Value(0.5), 1) || !truthy(({ const Value t57544 = K_30408; ({ const Value t57545[] = {Value(X_30429), Value(26.0)}; invoke(t57544, NM(332), SITE(36090), t57545, uint32_t(2)); }); }))); t57548 ? Value(t57548) : ({ const Value t57546 = get(K_30408, NM(218), SITE(36091)); ({ const Value t57547[] = {Value(function(w3486, "", 1, {Value(X_30429)}, 2))}; invoke(t57546, NM(56), SITE(36092), t57547, uint32_t(1)); }); }); }); truthy(t57551) ? t57551 : Value(less(({ const Value t57549 = get(K_30408, NM(79), SITE(36093)); ({ const Value t57550[] = {Value(X_30429), Value(30.0)}; invoke(t57549, NM(333), SITE(36094), t57550, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t57554) ? t57554 : Value(less(({ const Value t57552 = world_30415; ({ const Value t57553[] = {Value(X_30429), Value(function(w3487, "", 1, {}, 2))}; invoke(t57552, NM(329), SITE(36095), t57553, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R5_30430 = (0.25 + (0.9 * Jpow(num(f3485(2.0, world_30415, e_30421, i_30427)), 2.0)));
(void)({ const Value t57555 = l_30419; ({ const Value t57556[] = {listed({({ const Value t57557[] = {Value(X_30429), Value(z_30422)}; call(PX_30411, undefined, t57557, uint32_t(2)); }), add(({ const Value t57558[] = {({ const Value t57559 = world_30415; ({ const Value t57560[] = {Value(X_30429)}; invoke(t57559, NM(42), SITE(36096), t57560, uint32_t(1)); }); }), Value(z_30422)}; call(PY_30412, undefined, t57558, uint32_t(2)); }), Value(2.0)), Value((R5_30430 * m3_30423)), Value(((R5_30430 * m3_30423) * 0.2))})}; invoke(t57555, NM(2), SITE(36097), t57556, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_30419, SITE(36098)))) {
{

(void)f3488(1.14, 0.0, 0.0, c2_30409, l_30419);
(void)({ const Value t57563 = ({ const Value t57561[] = {({ const Value t57562[] = {get(K_30408, NM(392), SITE(36099)), G.WHITE23_3166, Value(0.14)}; call(mixc17_30414, undefined, t57562, uint32_t(3)); }), Value(q2_30420)}; call(css12_30413, undefined, t57561, uint32_t(2)); }); set(c2_30409, NM(27), t57563, SITE(36100)); t57563; });
(void)({ const Value t57564 = c2_30409; invoke(t57564, NM(182), SITE(36101), nullptr, uint32_t(0)); });
(void)f3488(1.0, 0.0, 0.0, c2_30409, l_30419);
(void)({ const Value t57567 = ({ const Value t57565[] = {({ const Value t57566[] = {get(K_30408, NM(392), SITE(36102)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_30410, NM(293), SITE(36103))))))}; call(mixc17_30414, undefined, t57566, uint32_t(3)); }), Value(q2_30420)}; call(css12_30413, undefined, t57565, uint32_t(2)); }); set(c2_30409, NM(27), t57567, SITE(36104)); t57567; });
(void)({ const Value t57568 = c2_30409; invoke(t57568, NM(182), SITE(36105), nullptr, uint32_t(0)); });
(void)f3488(0.72, ((-num(get(L3_30410, NM(115), SITE(36106)))) * 0.2), 0.2, c2_30409, l_30419);
(void)({ const Value t57571 = ({ const Value t57569[] = {({ const Value t57570[] = {get(K_30408, NM(392), SITE(36107)), G.BLACK19_3167, Value(0.14)}; call(mixc17_30414, undefined, t57570, uint32_t(3)); }), Value(q2_30420)}; call(css12_30413, undefined, t57569, uint32_t(2)); }); set(c2_30409, NM(27), t57571, SITE(36108)); t57571; });
(void)({ const Value t57572 = c2_30409; invoke(t57572, NM(182), SITE(36109), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3484(const Call& c) { (void)c;  return Value(f3484(c[0])); }
// function 98400
Value w3554(const Call& c) { (void)c;   const Value z_30871 = c.fn->held_()[0];  Value q2_30925 = c[0]; 
return listed({get(q2_30925, NM(78), SITE(36771)), Value((60.0 + (num(z_30871) * 0.14)))});
}
// function 99660
Value w3675(const Call& c) { (void)c;     Value q3_31827 = c[0]; 
return Value(((equal(get(q3_31827, NM(122), SITE(37827)), TX(1990)) || equal(get(q3_31827, NM(122), SITE(37828)), TX(2279))) ? 1.0 : 0.0));
}
// function 100754
Value w3764(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32506 = num(c.fn->held_()[0]); const Value wheel6_32511 = c.fn->held_()[1]; const double h4_32507 = num(c.fn->held_()[2]);  Value e_32512 = c[0]; 
return listed({listed({Value((a2_32506 - (0.5 * std::cos(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0)))))))), Value(((h4_32507 + 0.3) - (0.5 * std::sin(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0))))))))}), listed({Value((a2_32506 + (0.5 * std::cos(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0)))))))), Value(((h4_32507 + 0.3) + (0.5 * std::sin(num(add(wheel6_32511, Value(((num(e_32512) * G.TAU53_3221) / 6.0))))))))})});
}
// function 104822
Value w3814(const Call& c) { (void)c;   const Value kind3_32903 = c.fn->held_()[0];  Value q2_32919 = c[0]; 
return ({ const Value t63660 = element(q2_32919, kind3_32903); truthy(t63660) ? t63660 : Value(0.0); });
}
// away3 105442
bool f3916(double X_33782, Value gone2_33780, double G17_33761) { 
return (std::fabs((X_33782 - num(gone2_33780))) < (G17_33761 * 1.2));
}
// patch3 105649
Value f3936(Value sc_33958, Value L3_33959, Value l_33960, Value side7_33961, Value o_33962, double j_33963) { 
Value W9_33964 = get(o_33962, NM(924), SITE(40288)); Value K_33965 = ({ const Value t65319 = l_33960; ({ const Value t65320[] = {Value(function(w3937, "", 1, {}, 2))}; invoke(t65319, NM(16), SITE(40289), t65320, uint32_t(1)); }); }); Value wet7_33966 = ({ const Value t65321 = l_33960; ({ const Value t65322[] = {Value(function(w3938, "", 2, {}, 2)), Value(0.0)}; invoke(t65321, NM(470), SITE(40290), t65322, uint32_t(2)); }); });
if (equal(wet7_33966, Value(4.0))) {
{
(void)f3933(L3_33959, l_33960, 1.0, Value(function(w3939, "", 0, {o_33962}, 2)), W9_33964, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_33966)) {
{
(void)f3988(sc_33958, L3_33959, l_33960, side7_33961, o_33962);
return undefined;
}
}
(void)f3940(sc_33958, L3_33959, l_33960, K_33965, side7_33961, o_33962, j_33963);
return undefined;
}
// function 105679
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33995 = c[0]; 
return ({ const Value t65451[] = {sc_33970, get(e_33995, NM(1130), SITE(40436))}; call(G.G__3555, undefined, t65451, uint32_t(2)); });
}
// Q6 107068
Value f4062(Value a2_34666, Value b_34667, Value c2_34668, Value d_34669, Value col_34670, Value L3_34621) { 
return ({ const Value t66529 = L3_34621; ({ const Value t66530[] = {a2_34666, b_34667, c2_34668, d_34669, col_34670, Value(3.0)}; invoke(t66529, NM(1663), SITE(41179), t66530, uint32_t(6)); }); });
}
// f3 107154
Value f4073(double t2_34765, Value yy_34766, Value hh_34767, Value a2_34746, Value b_34747, Value side7_34732, Value out10_34622) { 
return ({ Value t66631 = f4070(a2_34746, Value(Jmin(num(yy_34766), num(hh_34767))), MISSING, side7_34732, out10_34622); f4071(t66631, f4070(b_34747, Value(Jmin(num(yy_34766), num(hh_34767))), MISSING, side7_34732, out10_34622), t2_34765); });
}
// function 107315
Value w4095(const Call& c) { (void)c;     Value u_34952 = c[0]; 
return u_34952;
}
// function 109733
Value w4142(const Call& c) { (void)c;   const Value q2_35328 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2]; const Value out10_35325 = c.fn->held_()[3]; const double d_35350 = num(c.fn->held_()[4]);  Value i_35351 = c[0]; Value X_35352 = c[1]; Value h4_35353 = c[2]; 
(void)f4140(X_35352, (equal(q2_35328, TX(2479)) ? 0.5 : 0.58), MISSING, out10_35325, L3_35326, R5_35327);
for (Walk t67603(({ const Value t67606 = listed({listed({L3_35326, Value((-1.85))}), listed({Value((-1.85)), R5_35327})}); invoke(t67606, NM(52), SITE(41686), nullptr, uint32_t(0)); })); t67603.next();) { const Value t67604 = listOf(t67603.now()); Value j_35354 = element(t67604, 0.0); const Value t67605 = listOf(element(t67604, 1.0)); Value o0_35355 = element(t67605, 0.0); Value o1_35356 = element(t67605, 1.0);
{
double v_35357 = (0.93 + (0.15 * num(({ const Value t67607[] = {j_35354}; call(h4_35353, undefined, t67607, uint32_t(1)); }))));
if (less(({ const Value t67608[] = {j_35354, Value(1.0)}; call(h4_35353, undefined, t67608, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67609 = out10_35325; ({ const Value t67610[] = {made(SHAPE(616), {listed({listed({X_35352, o0_35355}), listed({add(X_35352, Value(d_35350)), o0_35355}), listed({add(X_35352, Value(d_35350)), o1_35356}), listed({X_35352, o1_35356})}), listed({Value(v_35357), Value(v_35357), Value((v_35357 * 0.995))})})}; invoke(t67609, NM(2), SITE(41687), t67610, uint32_t(1)); }); });
}
if ((equal(q2_35328, TX(33)) && less(({ const Value t67611[] = {j_35354, Value(2.0)}; call(h4_35353, undefined, t67611, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_35358 = add(o0_35355, Value(({ double t67613 = (num(o1_35356) - num(o0_35355)); (t67613 * num(({ const Value t67612[] = {j_35354, Value(3.0)}; call(h4_35353, undefined, t67612, uint32_t(2)); }))); })));
(void)({ const Value t67614 = out10_35325; ({ const Value t67615[] = {made(SHAPE(617), {listed({listed({X_35352, u_35358}), listed({add(X_35352, Value((d_35350 * 0.5))), add(u_35358, Value((0.5 * (num(({ const Value t67616[] = {j_35354, Value(4.0)}; call(h4_35353, undefined, t67616, uint32_t(2)); })) - 0.5))))}), listed({add(X_35352, Value(d_35350)), add(u_35358, Value((1.4 * (num(({ const Value t67617[] = {j_35354, Value(5.0)}; call(h4_35353, undefined, t67617, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67614, NM(2), SITE(41688), t67615, uint32_t(1)); }); });
}
}
if ((equal(q2_35328, TX(33)) && less(({ const Value t67618[] = {j_35354, Value(6.0)}; call(h4_35353, undefined, t67618, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67622 = (num(X_35352) - 0.12); Value t67623 = add(o0_35355, Value(({ double t67620 = (num(o1_35356) - num(o0_35355)); (t67620 * num(({ const Value t67619[] = {j_35354, Value(7.0)}; call(h4_35353, undefined, t67619, uint32_t(2)); }))); }))); double t67624 = (0.16 + (0.3 * num(({ const Value t67621[] = {j_35354, Value(8.0)}; call(h4_35353, undefined, t67621, uint32_t(2)); })))); f4137(Value(t67622), t67623, 0.24, t67624, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_35325); });
}
if ((equal(q2_35328, TX(2480)) && less(({ const Value t67625[] = {j_35354, Value(2.0)}; call(h4_35353, undefined, t67625, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67628 = add(X_35352, Value((6.0 * num(({ const Value t67626[] = {j_35354, Value(3.0)}; call(h4_35353, undefined, t67626, uint32_t(2)); }))))); Value t67629 = add(o0_35355, Value((2.0 * num(({ const Value t67627[] = {j_35354, Value(4.0)}; call(h4_35353, undefined, t67627, uint32_t(2)); }))))); f4137(t67628, t67629, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_35325); });
}
}
}
return undefined;
}
// function 109764
Value w4145(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0];  Value i_35372 = c[0]; Value X_35373 = c[1]; Value h4_35374 = c[2]; 
(void)({ const Value t67655 = out10_35325; ({ const Value t67656[] = {made(SHAPE(616), {listed({listed({X_35373, Value((-2.7))}), listed({add(X_35373, Value(0.6)), Value((-2.7))}), listed({add(X_35373, Value(0.6)), Value((-2.35))}), listed({X_35373, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67655, NM(2), SITE(41693), t67656, uint32_t(1)); }); });
return undefined;
}
// put7 110022
Value f4184(Value p_35624, double nx_35625, double nz_35626, double h4_35627, Value c2_35628, Value V5_35607) { 
return ({ const Value t67969 = V5_35607; ({ const Value t67970[] = {element(p_35624, 0.0), element(p_35624, 1.0), element(p_35624, 2.0), Value(nx_35625), Value(nz_35626), Value(h4_35627), c2_35628}; invoke(t67969, NM(2), SITE(41801), t67970, uint32_t(7)); }); });
}
// function 110138
Value w4204(const Call& c) { (void)c;   const Value w_35600 = c.fn->held_()[0];  Value q2_35754 = c[0]; 
return listed({({ Value t68099 = element(q2_35754, 0.0); add(t68099, get(get(w_35600, NM(123), SITE(41841)), NM(78), SITE(41842))); }), Value((-num(element(q2_35754, 1.0))))});
}
// function 112307
Value w4260(const Call& c) { (void)c;   const Value r_36313 = c.fn->held_()[0];  Value q2_36327 = c[0]; 
return Value(((((((!equal(q2_36327, r_36313) && ({ Value t69208 = get(q2_36327, NM(255), SITE(42604)); less(t69208, get(r_36313, NM(255), SITE(42605)), 1); })) && ({ Value t69209 = get(q2_36327, NM(256), SITE(42606)); less(t69209, get(r_36313, NM(256), SITE(42607)), 0); })) && ({ Value t69210 = get(q2_36327, NM(257), SITE(42608)); less(t69210, add(get(r_36313, NM(257), SITE(42609)), Value(0.3)), 1); })) && ({ Value t69211 = get(q2_36327, NM(258), SITE(42610)); less(t69211, get(r_36313, NM(258), SITE(42611)), 0); })) && less(get(q2_36327, NM(4), SITE(42612)), Value(3.0), 0)) && less(get(q2_36327, NM(203), SITE(42613)), Value(0.5), 1)));
}
// function 112328
Value w4262(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s2_36341 = c[0]; 
return Value((((!truthy(get(s2_36341, NM(631), SITE(42625))) && ({ Value t69217 = ({ const Value t69216[] = {get(s2_36341, NM(255), SITE(42626)), get(s2_36341, NM(256), SITE(42627)), get(q2_36334, NM(255), SITE(42628)), get(q2_36334, NM(256), SITE(42629))}; call(G.cross3_3796, undefined, t69216, uint32_t(4)); }); less(t69217, Value((0.3 * num(get(q2_36334, NM(4), SITE(42630))))), 1); })) && ({ Value t69218 = get(s2_36341, NM(257), SITE(42631)); less(t69218, Value((num(get(q2_36334, NM(257), SITE(42632))) - 0.3)), 0); })) && ({ Value t69219 = get(s2_36341, NM(258), SITE(42633)); less(t69219, Value((num(get(q2_36334, NM(257), SITE(42634))) - 0.5)), 1); })));
}
// uv 112801
Value f4313(Value x_36566, Value y_36567, Value r4_36545, double g_36557, Value rise_36552) { 
return listed({x_36566, Value((((num(y_36567) - num(get(r4_36545, NM(257), SITE(43312)))) * g_36557) / num(rise_36552)))});
}
Value w4313(const Call& c) { (void)c; const Value r4_36545 = c.fn->held_()[0]; const double g_36557 = num(c.fn->held_()[1]); const Value rise_36552 = c.fn->held_()[2]; return Value(f4313(c[0], c[1], r4_36545, g_36557, rise_36552)); }
// function 112831
Value w4322(const Call& c) { (void)c;   const Value s2_36524 = c.fn->held_()[0]; const double N8_36596 = num(c.fn->held_()[1]);  Value __36603 = c[0]; Value i_36604 = c[1]; 
return ({ Value t69899 = get(s2_36524, NM(255), SITE(43334)); add(t69899, Value(({ Value t69898 = get(s2_36524, NM(4), SITE(43335)); (num(t69898) * (0.5 - (0.5 * std::cos(((M_PI * num(i_36604)) / N8_36596))))); }))); });
}
// sheet 113540
Value w4446(const Call& c) { (void)c;   const Value at15_37283 = c.fn->held_()[0]; const Value f3_37280 = c.fn->held_()[1]; const Value lots_37285 = c.fn->held_()[2]; const Value out10_37274 = c.fn->held_()[3]; const Value off3_37276 = c.fn->held_()[4]; const Value cols3_37281 = c.fn->held_()[5]; const Value sc_37272 = c.fn->held_()[6]; const Value mid5_37275 = c.fn->held_()[7]; const double sg_37277 = num(c.fn->held_()[8]); const Value walk6_37279 = c.fn->held_()[9];  Value x_37316 = c[0]; Value b_37317 = c[1]; Value low9_37318 = c[2]; 
Value q2_37319 = f4441(x_37316, b_37317, off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
Value y_37320 = Value(0.0);
if (truthy(low9_37318)) {
(void)(y_37320 = f4442(x_37316, b_37317, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274));
} else {
{
Value s2_37321 = null;
for (Walk t70748(get(f3_37280, NM(204), SITE(44045))); t70748.next();) { Value e_37322 = t70748.now();
if (((less(x_37316, Value((num(get(e_37322, NM(255), SITE(44046))) - 1.0)), 1) && less(x_37316, add(get(e_37322, NM(256), SITE(44047)), Value(1.0)), 0)) && !truthy(({ const Value t70750 = s2_37321; !truthy(t70750) ? t70750 : Value(({ Value t70749 = get(s2_37321, NM(258), SITE(44048)); less(t70749, get(e_37322, NM(258), SITE(44049)), 1); })); })))) {
(void)(s2_37321 = e_37322);
}
}
(void)(y_37320 = ({ const Value t70757 = ({ const Value t70756 = s2_37321; !truthy(t70756) ? t70756 : ({ Value t70752; t70752 = ({ const Value t70755 = ({ const Value t70753 = lots_37285; ({ const Value t70754[] = {get(s2_37321, NM(1793), SITE(44050))}; invoke(t70753, NM(197), SITE(44051), t70754, uint32_t(1)); }); }); if (t70755.none()) goto L70751; element(t70755, 3.0); }); L70751: t70752; }); }); truthy(t70757) ? t70757 : f4442(x_37316, b_37317, walk6_37279, sc_37272, off3_37276, mid5_37275, sg_37277, cols3_37281, out10_37274); }));
}
}
return listed({element(q2_37319, 0.0), Value(({ Value t70758 = y_37320; (num(t70758) - num(get(out10_37274, NM(8), SITE(44052)))); })), element(q2_37319, 1.0)});
}
// function 114540
Value w4500(const Call& c) { (void)c;   const Value c2_37651 = c.fn->held_()[0]; const Value x_37652 = c.fn->held_()[1]; const double e_37667 = num(c.fn->held_()[2]); const Value y_37653 = c.fn->held_()[3]; const Value m3_37654 = c.fn->held_()[4];  const Value t71556 = listOf(c[0]); Value a2_37673 = element(t71556, 0.0); Value b_37674 = element(t71556, 1.0); Value i_37675 = c[1]; 
return (truthy(i_37675) ? ({ const Value t71557 = c2_37651; ({ const Value t71558[] = {add(x_37652, Value((num(a2_37673) * e_37667))), Value((num(y_37653) - (num(b_37674) * num(m3_37654))))}; invoke(t71557, NM(186), SITE(44669), t71558, uint32_t(2)); }); }) : ({ const Value t71559 = c2_37651; ({ const Value t71560[] = {add(x_37652, Value((num(a2_37673) * e_37667))), Value((num(y_37653) - (num(b_37674) * num(m3_37654))))}; invoke(t71559, NM(187), SITE(44670), t71560, uint32_t(2)); }); }));
}
// list 114660
Value w4514(const Call& c) { (void)c;   const Value w_37699 = c.fn->held_()[0];  Value a2_37714 = c[0]; Value b_37715 = c[1]; Value kind3_37716 = c[2]; 
return (truthy(({ const Value t71607 = kind3_37716; !truthy(t71607) ? t71607 : Value(!equal(kind3_37716, TX(204))); })) ? Value(array()) : ({ const Value t71605 = w_37699; ({ const Value t71606[] = {a2_37714, b_37715, TX(204)}; invoke(t71605, NM(75), SITE(44701), t71606, uint32_t(3)); }); }));
}
// under14 114753
Value f4519(double X_37760, Value S37_37738, Value sc_37720) { 
return f4538(get(S37_37738, NM(811), SITE(44803)), sc_37720);
}
// function 114782
Value w4524(const Call& c) { (void)c;   const Value f3_37777 = c.fn->held_()[0];  Value i_37782 = c[0]; 
return Value(((num(element(get(f3_37777, NM(160), SITE(44810)), i_37782)) * 0.42) + 46.0));
}
// handmade 114888
Value f4530(Value L3_37721, Value F7_37737, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
Value bam_37814 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37815 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4531((G.EL2_3891 - 0.75), 5.3, 0.12, L3_37721, F7_37737, bam_37814, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4531((G.ER2_3892 + 0.7), 5.5, (-0.08), L3_37721, F7_37737, bam_37814, out10_37722, cache2_37727, sc_37720, S03_37724);
double W9_37817 = (({ double t71997 = G.ER2_3892; (t71997 - G.EL2_3891); }) + 1.5); double n3_37818 = 20.0;
{ double i_37828 = 0.0;
for (; (i_37828 < n3_37818); (i_37828 = (i_37828 + 1.0))) {
{ double j_37829 = 0.0;
for (; (j_37829 < 2.0); (j_37829 = (j_37829 + 1.0))) {
(void)({ const Value t72000 = L3_37721; ({ const Value t72001[] = {({ double t72002 = (i_37828 / n3_37818); f4533(t72002, (j_37829 * 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72003 = ((i_37828 + 1.0) / n3_37818); f4533(t72003, (j_37829 * 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72004 = ((i_37828 + 1.0) / n3_37818); f4533(t72004, ((j_37829 * 0.42) + 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t72005 = (i_37828 / n3_37818); f4533(t72005, ((j_37829 * 0.42) + 0.42), F7_37737, W9_37817, out10_37722, cache2_37727, sc_37720, S03_37724); }), (truthy(double(i32(({ double t72006 = i_37828; (t72006 + j_37829); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t72000, NM(1663), SITE(44830), t72001, uint32_t(6)); }); });
} }
} }
{ double i_37830 = 0.0;
for (; (i_37830 < 46.0); (i_37830 = (i_37830 + 1.0))) {
{
double u_37831 = ((i_37830 + 0.5) / 46.0); Value p_37832 = ({ double t72008 = (num(F7_37737) - 0.07); double t72009 = ((G.EL2_3891 - 0.7) + (u_37831 * W9_37817)); f4535(Value(t72008), Value(t72009), Value(((f4532(u_37831) - 0.1) - (0.22 * std::fabs(std::sin(((u_37831 * M_PI) * 7.0)))))), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t72010 = L3_37721; ({ const Value t72011[] = {listed({Value((num(element(p_37832, 0.0)) - 0.1)), Value((num(element(p_37832, 1.0)) - 0.1)), element(p_37832, 2.0)}), listed({add(element(p_37832, 0.0), Value(0.1)), Value((num(element(p_37832, 1.0)) - 0.1)), element(p_37832, 2.0)}), listed({add(element(p_37832, 0.0), Value(0.1)), add(element(p_37832, 1.0), Value(0.1)), element(p_37832, 2.0)}), listed({Value((num(element(p_37832, 0.0)) - 0.1)), add(element(p_37832, 1.0), Value(0.1)), element(p_37832, 2.0)}), element(gold2_37815, (truthy(Jmod(i_37830, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72010, NM(1663), SITE(44831), t72011, uint32_t(6)); }); });
}
} }
for (Walk t72012(listed({listed({Value((G.EL2_3891 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3892 + 0.7)), Value((-0.08))})})); t72012.next();) { const Value t72013 = listOf(t72012.now()); Value o_37833 = element(t72013, 0.0); Value l_37834 = element(t72013, 1.0);
{ double i_37835 = 0.0;
for (; (i_37835 < 26.0); (i_37835 = (i_37835 + 1.0))) {
{
double h4_37836 = (0.5 + (i_37835 * 0.16)); double t_37837 = (i_37835 * 1.1);
Value p_37838 = ({ double t72016 = ((num(F7_37737) - 0.1) - (0.03 * std::cos(t_37837))); f4535(Value(t72016), add(({ Value t72015 = add(o_37833, Value(0.06)); add(t72015, Value(((num(l_37834) * h4_37836) / 5.3))); }), Value((0.1 * std::sin(t_37837)))), Value(h4_37836), out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ const Value t72017 = L3_37721; ({ const Value t72018[] = {listed({Value((num(element(p_37838, 0.0)) - 0.09)), Value((num(element(p_37838, 1.0)) - 0.09)), element(p_37838, 2.0)}), listed({add(element(p_37838, 0.0), Value(0.09)), Value((num(element(p_37838, 1.0)) - 0.09)), element(p_37838, 2.0)}), listed({add(element(p_37838, 0.0), Value(0.09)), add(element(p_37838, 1.0), Value(0.09)), element(p_37838, 2.0)}), listed({Value((num(element(p_37838, 0.0)) - 0.09)), add(element(p_37838, 1.0), Value(0.09)), element(p_37838, 2.0)}), element(gold2_37815, (truthy(Jmod(i_37835, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72017, NM(1663), SITE(44832), t72018, uint32_t(6)); }); });
}
} }
}
for (Walk t72019(listed({Value(0.22), Value(0.5), Value(0.78)})); t72019.next();) { Value u_37839 = t72019.now();
(void)({ const Value t72020 = get(out10_37722, NM(288), SITE(44833)); ({ const Value t72021[] = {made(SHAPE(607), {({ double t72024 = (num(F7_37737) - 0.4); f4535(Value(t72024), Value(({ double t72023 = G.EL2_3891; (t72023 + (num(u_37839) * ({ double t72022 = G.ER2_3892; (t72022 - G.EL2_3891); }))); })), Value(4.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t72027 = (num(F7_37737) - 0.8); f4535(Value(t72027), Value(({ double t72026 = G.EL2_3891; (t72026 + (num(u_37839) * ({ double t72025 = G.ER2_3892; (t72025 - G.EL2_3891); }))); })), Value(0.05), out10_37722, cache2_37727, sc_37720, S03_37724); })})}; invoke(t72020, NM(2), SITE(44834), t72021, uint32_t(1)); }); });
}
return undefined;
}
// h4 114745
Value f4543(double e_37904, Box* n3_37884, Value s2_37885, Box* r_37900, Box* i_37901) { Globals& G = *now_; 
return ({ const Value t72051[] = {Value(({ double t72052 = (num(n3_37884->v) * 2.0); (t72052 + (less(s2_37885, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37900->v, i_37901->v, Value(e_37904)}; call(G.hash_260, undefined, t72051, uint32_t(4)); });
}
// up6 115259
Value f4591(Value p_38226, double h4_38227) { 
return listed({element(p_38226, 0.0), add(element(p_38226, 1.0), Value(h4_38227)), element(p_38226, 2.0)});
}
// fill 118625
Value f4683(double z0_38796, Value z1_38797, Value y_38798, double i_38799, Value D10_38762, Value high4_38745, Value S37_38744, Value A3_38746) { Globals& G = *now_; 
if (less(element(D10_38762, (i_38799 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38800 = Jround(num(f4678(Value(z0_38796), A3_38746))); double b_38801 = Jround(num(f4678(z1_38797, A3_38746))); double row7_38802 = (num(({ const Value t73428[] = {Value(Jround(f4679(y_38798, A3_38746))), Value(0.0), Value((num(high4_38745) - 1.0))}; call(G.clamp4_256, undefined, t73428, uint32_t(3)); })) * num(S37_38744));
{ double x_38803 = Jmax(0.0, a2_38800);
for (; ({ double t73430 = x_38803; (t73430 <= Jmin((num(S37_38744) - 1.0), b_38801)); }); (x_38803 = (x_38803 + 1.0))) {
{
double q2_38804 = ((row7_38802 + x_38803) * 4.0);
(void)({ const Value t73431 = element(D10_38762, i_38799); put(D10_38762, Value(q2_38804), t73431); t73431; });
(void)({ const Value t73432 = element(D10_38762, (i_38799 + 1.0)); put(D10_38762, Value((q2_38804 + 1.0)), t73432); t73432; });
(void)({ const Value t73433 = element(D10_38762, (i_38799 + 2.0)); put(D10_38762, Value((q2_38804 + 2.0)), t73433); t73433; });
(void)({ const double t73434 = 255.0; put(D10_38762, Value((q2_38804 + 3.0)), Value(t73434)); t73434; });
}
} }
return undefined;
}
// function 118834
Value w4721(const Call& c) { (void)c;   const Value k_39000 = c.fn->held_()[0];  Value h4_39003 = c[0]; 
return Value((((-num(h4_39003)) * 100.0) * num(k_39000)));
}
// thin2 119133
double f4764(double z_39260, Value E2_39069) { 
return (truthy(({ const Value t74633 = get(E2_39069, NM(1013), SITE(46446)); !truthy(t74633) ? t74633 : Value(less(Value(z_39260), get(E2_39069, NM(1013), SITE(46447)), 1)); })) ? 0.5 : 1.0);
}
// big 120518
Value f4924(Value q2_40152) { Globals& G = *now_; 
Value s2_40153 = get(q2_40152, NM(78), SITE(46823)); double w_40154 = num(({ const Value t75474 = global(NM(14), SITE(46824)); ({ Arr* t75475 = array(1); spread(t75475, ({ const Value t75476 = s2_40153; ({ const Value t75477[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75476, NM(16), SITE(46825), t75477, uint32_t(1)); }); })); const Value t75475r = invoke(t75474, NM(251), SITE(46826), t75475->a, uint32_t(t75475->n)); keep(t75475); t75475r; }); })); Value h4_40155 = element(element(s2_40153, (num(lengthOf(s2_40153, SITE(46827))) - 1.0)), 1.0); Value low9_40156 = element(element(s2_40153, 0.0), 1.0);
return ({ Obj* t75478 = object(10); t75478->put(NM(4), ({ const Value t75479 = get(q2_40152, NM(4), SITE(46828)); truthy(t75479) ? t75479 : Value(Jround((2.0 * w_40154))); })); t75478->put(NM(203), ({ const Value t75480 = get(q2_40152, NM(203), SITE(46829)); truthy(t75480) ? t75480 : h4_40155; })); t75478->put(NM(812), get(q2_40152, NM(812), SITE(46830))); t75478->put(NM(1854), s2_40153); t75478->put(NM(474), ({ const Value t75481 = get(q2_40152, NM(474), SITE(46831)); truthy(t75481) ? t75481 : G.VAN_4046; })); t75478->put(NM(581), ({ const Value t75482[] = {({ const Value t75485 = get(q2_40152, NM(581), SITE(46832)); truthy(t75485) ? t75485 : add((truthy(get(q2_40152, NM(1731), SITE(46836))) ? ({ Value t75484 = ({ Value t75483 = element(get(q2_40152, NM(1731), SITE(46833)), 0.0); add(t75483, element(get(q2_40152, NM(1731), SITE(46834)), 2.0)); }); add(t75484, element(get(q2_40152, NM(1731), SITE(46835)), 4.0)); }) : Value(w_40154)), Value(1.0)); })}; call(G.N4_4022, undefined, t75482, uint32_t(1)); })); copyInto(t75478, (truthy(get(q2_40152, NM(664), SITE(46837))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75478, ({ const Value t75486 = get(q2_40152, NM(1652), SITE(46838)); truthy(t75486) ? t75486 : Value(object()); })); t75478->put(NM(727), Value(function(w4926, "rear", 1, {q2_40152, low9_40156, s2_40153}, 0))); t75478->put(NM(387), Value(function(w4928, "front", 1, {q2_40152, low9_40156, s2_40153}, 0))); Value{t75478}; });
}
// function 120519
Value w4925(const Call& c) { (void)c;     Value p_40157 = c[0]; 
return element(p_40157, 0.0);
}
// wallfront 121955
Value f4934(Value P15_40186, Value s2_40187, Value unit3_40188) { Globals& G = *now_; 
Value w_40189 = element(element(s2_40187, 1.0), 0.0); Value h4_40190 = element(element(s2_40187, (num(lengthOf(s2_40187, SITE(46918))) - 1.0)), 1.0);
(void)({ const Value t75667 = P15_40186; ({ const Value t75668[] = {({ const Value t75669[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t75669, uint32_t(4)); }), TX(2581)}; invoke(t75667, NM(127), SITE(46919), t75668, uint32_t(2)); }); });
for (Walk t75670(listed({Value(40.0), Value(80.0)})); t75670.next();) { Value x_40191 = t75670.now();
(void)({ const Value t75671 = P15_40186; ({ const Value t75672[] = {glue({TX(260), x_40191, TX(2605), x_40191, TX(1), Value((num(h4_40190) - 12.0))}), Value(0.8), TX(2576), Value(0.4)}; invoke(t75671, NM(570), SITE(46920), t75672, uint32_t(4)); }); });
}
(void)({ const Value t75673[] = {P15_40186, Value((num(w_40189) - 12.0)), Value((num(h4_40190) - 9.0)), TX(1681)}; call(G.tops_4104, undefined, t75673, uint32_t(4)); });
if (truthy(unit3_40188)) {
{
Value d_40192 = ({ const Value t75674[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t75674, uint32_t(7)); });
(void)({ const Value t75675 = P15_40186; ({ const Value t75676[] = {d_40192, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75675, NM(202), SITE(46921), t75676, uint32_t(2)); }); });
(void)({ const Value t75677 = P15_40186; ({ const Value t75678[] = {d_40192, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75677, NM(266), SITE(46922), t75678, uint32_t(4)); }); });
(void)({ const Value t75679 = P15_40186; ({ const Value t75680[] = {d_40192, Value(0.7), TX(242), Value(0.7)}; invoke(t75679, NM(204), SITE(46923), t75680, uint32_t(4)); }); });
(void)({ const Value t75681[] = {P15_40186, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_4088, undefined, t75681, uint32_t(6)); });
(void)({ const Value t75682[] = {P15_40186, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_4088, undefined, t75682, uint32_t(6)); });
}
}
return undefined;
}
// function 137033
Value w4979(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40458 = c.fn->held_()[0]; const Value K_40461 = c.fn->held_()[1]; const Value more8_40463 = c.fn->held_()[2]; const Value names6_40462 = c.fn->held_()[3]; const Value two8_40465 = c.fn->held_()[4]; const Value body3_40464 = c.fn->held_()[5]; const Value gl_40457 = c.fn->held_()[6]; const Value out10_40459 = c.fn->held_()[7];  Value p_40478 = c[0]; Value n3_40479 = c[1]; 
Value side7_40480 = f4707(made(SHAPE(707), {get(q2_40458, NM(57), SITE(47275)), get(q2_40458, NM(727), SITE(47276)), get(q2_40458, NM(647), SITE(47277)), get(q2_40458, NM(1853), SITE(47278)), (less(lengthOf(get(K_40461, NM(715), SITE(47279)), SITE(47280)), Value(1.0), 1) ? n3_40479 : ({ 0.0; undefined; })), more8_40463})); double h4_40481 = (num(get(p_40478, NM(455), SITE(47281))) * 100.0); Value E2_40482 = ({ const Value t76434 = ({ Value t76433 = G.KINDS8_4051; element(t76433, element(names6_40462, n3_40479)); }); truthy(t76434) ? t76434 : f4731(((h4_40481 > 220.0) ? 245.0 : 180.0), h4_40481, ((h4_40481 > 220.0) ? 200.0 : 95.0), Value((h4_40481 > 220.0))); });
(void)({ const Value t76439 = ({ const bool t76438 = !!truthy(get(side7_40480, NM(305), SITE(47282))); !t76438 ? Value(t76438) : ({ const Value t76435 = regex(TX(2667), ""); ({ const Value t76436[] = {({ const Value t76437 = element(names6_40462, n3_40479); truthy(t76437) ? t76437 : TX(2); })}; invoke(t76435, NM(231), SITE(47283), t76436, uint32_t(1)); }); }); }); set(side7_40480, NM(305), t76439, SITE(47284)); t76439; });
(void)({ Value t76443 = (truthy(({ const Value t76441 = ({ const Value t76440 = n3_40479; !truthy(t76440) ? t76440 : two8_40465; }); !truthy(t76441) ? t76441 : Value(!truthy(get(p_40478, NM(90), SITE(47285)))); })) ? two8_40465 : body3_40464); Value t76444 = (truthy(n3_40479) ? null : two8_40465); f4978(side7_40480, E2_40482, t76443, t76444, more8_40463, (num(({ Value t76442 = get(p_40478, NM(716), SITE(47286)); add(t76442, get(p_40478, NM(653), SITE(47287))); })) / 2.0), n3_40479, gl_40457, q2_40458, out10_40459); });
return undefined;
}
// function 140006
Value w5034(const Call& c) { (void)c;     Value n3_40901 = c[0]; 
return Value((num(n3_40901) * 0.92));
}
// limb5 144428
Value f5064(Value c2_41181, double w_41182, Value x02_41183, Value y02_41184, Value x12_41185, Value y12_41186, Value x2_41187, Value y2_41188, Value tint4_41189, Value fill_41190) { Globals& G = *now_; 
bool thin2_41191 = less(G.Fk_4692, Value(14.0), 0);
(void)({ const Value t77742 = c2_41181; invoke(t77742, NM(180), SITE(48154), nullptr, uint32_t(0)); });
(void)({ const Value t77743 = c2_41181; ({ const Value t77744[] = {x02_41183, y02_41184}; invoke(t77743, NM(187), SITE(48155), t77744, uint32_t(2)); }); });
(void)({ const Value t77745 = c2_41181; ({ const Value t77746[] = {x12_41185, y12_41186}; invoke(t77745, NM(186), SITE(48156), t77746, uint32_t(2)); }); });
(void)({ const Value t77747 = c2_41181; ({ const Value t77748[] = {x2_41187, y2_41188}; invoke(t77747, NM(186), SITE(48157), t77748, uint32_t(2)); }); });
(void)({ const double t77749 = (less(G.Fk_4692, Value(11.0), 0) ? Jmax(1.1, ((w_41182 * num(G.Fk_4692)) + 0.5)) : Jmax((thin2_41191 ? 2.2 : 3.0), ((w_41182 * num(G.Fk_4692)) + 1.7))); set(c2_41181, NM(183), Value(t77749), SITE(48158)); t77749; });
(void)({ const Value t77750 = (less(G.Fk_4692, Value(11.0), 0) ? fill_41190 : tint4_41189); set(c2_41181, NM(179), t77750, SITE(48159)); t77750; });
(void)({ const Value t77751 = c2_41181; invoke(t77751, NM(184), SITE(48160), nullptr, uint32_t(0)); });
if (less(G.Fk_4692, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77752 = Jmax((thin2_41191 ? 0.7 : 1.0), (w_41182 * num(G.Fk_4692))); set(c2_41181, NM(183), Value(t77752), SITE(48161)); t77752; });
(void)({ const Value t77753 = fill_41190; set(c2_41181, NM(179), t77753, SITE(48162)); t77753; });
(void)({ const Value t77754 = c2_41181; invoke(t77754, NM(184), SITE(48163), nullptr, uint32_t(0)); });
return undefined;
}
// function 158397
Value w5168(const Call& c) { (void)c;   const Value step4_41876 = c.fn->held_()[0];  Value x2_41886 = c[0]; 
return Value(equal(get(x2_41886, NM(50), SITE(49133)), step4_41876));
}
// amends 158631
Value f5178(Value s2_41905, Value k_41906, Value id_41907, Box* own9_41791, Box* makeCar2_41805, Box* between6_41794, Box* pick6_41795, Box* worth3_41817, Box* stamp3_41790, Box* note2_41783, Box* carName2_41800, Box* low9_41809) { Globals& G = *now_; 
Value D10_41908 = element(G.DOOMED_123, k_41906); Value lost2_41909 = ({ const Value t79131[] = {s2_41905, id_41907}; call(own9_41791->v, undefined, t79131, uint32_t(2)); }); Value was_41910 = ({ const Value t79135 = ({ Value t79133; t79133 = ({ const Value t79134 = lost2_41909; if (t79134.none()) goto L79132; get(t79134, NM(705), SITE(49162)); }); L79132: t79133; }); !t79135.none() ? t79135 : Value(0.0); }); Value n3_41911 = ({ const Value t79136[] = {s2_41905, Value(19.0), Value(0.72)}; call(makeCar2_41805->v, undefined, t79136, uint32_t(3)); });
(void)({ const Value t79137 = global(NM(51), SITE(49163)); ({ const Value t79138[] = {n3_41911, made(SHAPE(741), {Value(Jmax(46.0, num(get(n3_41911, NM(1917), SITE(49164))))), Value(Jmax(40.0, num(get(n3_41911, NM(1924), SITE(49165))))), Value(Jmax(30.0, num(get(n3_41911, NM(1999), SITE(49166))))), Value(Jmax(45.0, num(get(n3_41911, NM(2001), SITE(49167))))), Value(Jmin(num(get(n3_41911, NM(6), SITE(49168))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t79139[] = {s2_41905, Value(0.0), Value(600.0)}; call(between6_41794->v, undefined, t79139, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(742), {TX(2820), Value(true), Value(true), Value(0.3)}), made(SHAPE(742), {TX(1087), Value(true), Value(true), Value(0.5)}), made(SHAPE(739), {({ const Value t79140[] = {s2_41905, listed({TX(2827), TX(2828), TX(2829)})}; call(pick6_41795->v, undefined, t79140, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2830)})}; invoke(t79137, NM(454), SITE(49169), t79138, uint32_t(2)); }); });
(void)({ const double t79141 = 290000.0; set(n3_41911, NM(1235), Value(t79141), SITE(49170)); t79141; });
(void)({ Value t79143 = get(n3_41911, NM(1755), SITE(49173)); ({ const double t79142 = Jmax(35.0, num(get(get(n3_41911, NM(1755), SITE(49171)), NM(12), SITE(49172)))); set(t79143, NM(12), Value(t79142), SITE(49174)); t79142; }); });
{ double g_41912 = 0.0;
for (; ((g_41912 < 12.0) && ({ Value t79146 = ({ const Value t79145[] = {n3_41911}; call(worth3_41817->v, undefined, t79145, uint32_t(1)); }); less(t79146, Value((0.85 * num(was_41910))), 1); })); (g_41912 = (g_41912 + 1.0))) {
{
(void)({ const double t79147 = Jmax(32.0, (num(get(n3_41911, NM(6), SITE(49175))) - 4.0)); set(n3_41911, NM(6), Value(t79147), SITE(49176)); t79147; });
(void)({ const Value t79148 = n3_41911; const Value t79150 = get(t79148, NM(2012), SITE(49177)); const Value t79151 = add(t79150, Value(20000.0)); set(t79148, NM(2012), t79151, SITE(49178)); t79151; });
}
} }
(void)({ const Value t79154 = ({ const Value t79152 = get(s2_41905, NM(1431), SITE(49179)); ({ const Value t79153[] = {Value(function(w5179, "", 1, {id_41907}, 2))}; invoke(t79152, NM(53), SITE(49180), t79153, uint32_t(1)); }); }); set(s2_41905, NM(1431), t79154, SITE(49181)); t79154; });
(void)({ const Value t79157 = ({ const Value t79155 = get(s2_41905, NM(2014), SITE(49182)); ({ const Value t79156[] = {Value(function(w5180, "", 1, {id_41907}, 2))}; invoke(t79155, NM(53), SITE(49183), t79156, uint32_t(1)); }); }); set(s2_41905, NM(2014), t79157, SITE(49184)); t79157; });
(void)({ const Value t79158 = get(s2_41905, NM(1431), SITE(49185)); ({ const Value t79159[] = {n3_41911}; invoke(t79158, NM(2), SITE(49186), t79159, uint32_t(1)); }); });
(void)f5213(s2_41905, TX(2831), made(SHAPE(743), {element(get(D10_41908, NM(1078), SITE(49187)), 0.0), element(get(D10_41908, NM(1078), SITE(49188)), 1.0)}));
(void)({ const Value t79162 = ({ const Value t79161 = get(s2_41905, NM(2006), SITE(49191)); Value t79160 = get(t79161, NM(2015), SITE(49189)); if (!truthy(t79160)) { t79160 = Value(array()); set(t79161, NM(2015), t79160, SITE(49190)); } t79160; }); ({ const Value t79163[] = {made(SHAPE(744), {k_41906, Value(0.0), add(({ const Value t79164[] = {s2_41905}; call(stamp3_41790->v, undefined, t79164, uint32_t(1)); }), Value(3.0))})}; invoke(t79162, NM(2), SITE(49192), t79163, uint32_t(1)); }); });
(void)({ const Value t79165[] = {s2_41905, get(D10_41908, NM(2016), SITE(49193))}; call(note2_41783->v, undefined, t79165, uint32_t(2)); });
(void)({ const Value t79166[] = {s2_41905, glue({TX(2832), ({ const Value t79167[] = {get(D10_41908, NM(6), SITE(49194))}; call(carName2_41800->v, undefined, t79167, uint32_t(1)); }), TX(2833), ({ const Value t79168[] = {element(get(D10_41908, NM(1078), SITE(49195)), 0.0)}; call(low9_41809->v, undefined, t79168, uint32_t(1)); }), TX(2834), element(get(D10_41908, NM(1078), SITE(49196)), 1.0)})}; call(note2_41783->v, undefined, t79166, uint32_t(2)); });
(void)f5177(s2_41905, k_41906);
return undefined;
}
// function 158780
Value w5203(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_41981 = c.fn->held_()[1]; const Value c2_41978 = c.fn->held_()[2]; const Value k_41979 = c.fn->held_()[3]; const Value s2_41977 = c.fn->held_()[4]; const Value off3_41983 = c.fn->held_()[5];  Value f3_41989 = c[0]; 
return ({ const Value t79430[] = {get(element(get(q2_41981, NM(131), SITE(49461)), f3_41989), NM(65), SITE(49462)), listed({TX(1441), get(c2_41978, NM(50), SITE(49463)), k_41979, f3_41989}), made(SHAPE(756), {get(element(get(q2_41981, NM(131), SITE(49464)), f3_41989), NM(508), SITE(49465)), get(element(get(q2_41981, NM(131), SITE(49466)), f3_41989), NM(507), SITE(49467)), (less(lengthOf(f5211(s2_41977), SITE(49468)), Value(1.0), 1) ? TX(2930) : off3_41983)})}; call(ch2_41797->v, undefined, t79430, uint32_t(3)); });
}
// run9 159767
Value w5312(const Call& c) { (void)c;     Value v_42300 = c[0]; Value a2_42301 = restArgs(c, 1); 
return (equal(Value(kindOf(v_42300)), TX(125)) ? ({ Arr* t80189 = array(1); spread(t80189, a2_42301); const Value t80189r = call(v_42300, undefined, t80189->a, uint32_t(t80189->n)); keep(t80189); t80189r; }) : v_42300);
}
// function 160059
Value w5330(const Call& c) { (void)c;     Value d_42344 = c[0]; 
return get(d_42344, NM(1939), SITE(50355));
}
// on13 160375
Value f5346(Value k_42425, Value mine5_42416, Value car3_42413, Value out10_42420) { 
if (truthy(({ const Value t80545 = mine5_42416; !truthy(t80545) ? t80545 : Value(!truthy(element(get(car3_42413, NM(2126), SITE(50525)), k_42425))); }))) {
(void)({ const Value t80546 = out10_42420; ({ const Value t80547[] = {k_42425}; invoke(t80546, NM(2), SITE(50526), t80547, uint32_t(1)); }); });
}
return undefined;
}
// standings 160429
Value f5354(Value s2_42462, Value cls_42463) { 
Value l_42464 = ({ const Value t80625 = ({ const Value t80623 = global(NM(51), SITE(50588)); ({ const Value t80624[] = {element(get(s2_42462, NM(2109), SITE(50589)), cls_42463)}; invoke(t80623, NM(52), SITE(50590), t80624, uint32_t(1)); }); }); ({ const Value t80626[] = {Value(function(w5355, "", 1, {s2_42462}, 2))}; invoke(t80625, NM(16), SITE(50591), t80626, uint32_t(1)); }); });
return ({ const Value t80627 = l_42464; ({ const Value t80628[] = {Value(function(w5356, "", 2, {}, 2))}; invoke(t80627, NM(68), SITE(50592), t80628, uint32_t(1)); }); });
}
// verdict 162472
Value f5490(Value s2_42954, Value e_42955, Value me_42956, Value o_42957) { Globals& G = *now_; 
Value n3_42958 = (truthy(get(e_42955, NM(2186), SITE(52444))) ? add(TX(3391), ({ const Value t82526[] = {get(e_42955, NM(2186), SITE(52442))}; call(G.carName_5076, undefined, t82526, uint32_t(1)); })) : ({ const Value t82527[] = {s2_42954, get(e_42955, NM(2178), SITE(52443))}; call(G.nameOf_5179, undefined, t82527, uint32_t(2)); })); Value g_42959 = ({ const Value t82528[] = {get(o_42957, NM(2134), SITE(52445)), Value(3.0)}; call(G.sec5_5061, undefined, t82528, uint32_t(2)); });

return ({ Value t82540 = made(SHAPE(857), {(truthy(get(o_42957, NM(299), SITE(52446))) ? glue({({ const Value t82529[] = {n3_42958}; call(G.cap3_5133, undefined, t82529, uint32_t(1)); }), TX(3472), g_42959, TX(3473)}) : glue({TX(3474), g_42959, TX(3475)})), (truthy(get(o_42957, NM(299), SITE(52447))) ? glue({TX(3476), ({ const Value t82530[] = {n3_42958}; call(G.cap3_5133, undefined, t82530, uint32_t(1)); }), TX(3477)}) : TX(3478)), (truthy(get(o_42957, NM(299), SITE(52451))) ? glue({(truthy(({ const bool t82536 = equal(get(e_42955, NM(57), SITE(52449)), TX(3300)); !t82536 ? Value(t82536) : ({ const Value t82535[] = {get(e_42955, NM(2178), SITE(52450))}; call(G.isRival_5177, undefined, t82535, uint32_t(1)); }); })) ? ({ const Value t82531[] = {({ const Value t82532[] = {({ Value t82533 = G.RIVALS_5123; element(t82533, get(e_42955, NM(2178), SITE(52448))); })}; call(G.he_5131, undefined, t82532, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82531, uint32_t(1)); }) : ({ const Value t82534[] = {n3_42958}; call(G.cap3_5133, undefined, t82534, uint32_t(1)); })), TX(3479)}) : TX(3480)), (truthy(get(o_42957, NM(299), SITE(52458))) ? glue({({ const Value t82537[] = {n3_42958}; call(G.cap3_5133, undefined, t82537, uint32_t(1)); }), TX(3481), f5491(get(get(e_42955, NM(2061), SITE(52452)), NM(2130), SITE(52453))), TX(3482), ({ const Value t82538[] = {get(get(e_42955, NM(2061), SITE(52454)), NM(2132), SITE(52455))}; call(G.an_5062, undefined, t82538, uint32_t(1)); }), TX(3483)}) : glue({f5491(get(me_42956, NM(2130), SITE(52456))), TX(3482), ({ const Value t82539[] = {get(me_42956, NM(2132), SITE(52457))}; call(G.an_5062, undefined, t82539, uint32_t(1)); }), TX(3484), g_42959, TX(3485)})), (truthy(get(o_42957, NM(299), SITE(52459))) ? glue({TX(3486), n3_42958, TX(3487)}) : glue({TX(3488)})), (truthy(get(o_42957, NM(299), SITE(52460))) ? glue({TX(3489), g_42959, TX(3320)}) : glue({TX(3490), g_42959, TX(3320)}))}); element(t82540, get(o_42957, NM(2133), SITE(52461))); });
}
// yard2 163766
Value f5587(Value p_43258, Value w_43259, Value h4_43260, Value s2_43261, Value t_43262, Value where_43263) { Globals& G = *now_; 
Value d_43264 = ({ const Value t83741[] = {({ const Value t83742 = get(s2_43261, NM(133), SITE(53578)); !t83742.none() ? t83742 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t83741, uint32_t(1)); }); Value dusk5_43265 = ({ const Value t83743[] = {Value((1.0 - (std::fabs((num(d_43264) - 0.45)) * 2.6)))}; call(G.clamp8_1757, undefined, t83743, uint32_t(1)); }); Value wet7_43266 = ({ const Value t83744 = get(s2_43261, NM(520), SITE(53579)); truthy(t83744) ? t83744 : Value(0.0); }); double grey2_43267 = (truthy(wet7_43266) ? 0.7 : 0.0); Value up6_43268 = ({ const Value t83745[] = {({ const Value t83746[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_43264}; call(G.mixc14_5341, undefined, t83746, uint32_t(3)); }), ({ const Value t83747 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83748[] = {Value(function(w5588, "", 1, {d_43264}, 2))}; invoke(t83747, NM(16), SITE(53580), t83748, uint32_t(1)); }); }), Value(grey2_43267)}; call(G.mixc14_5341, undefined, t83745, uint32_t(3)); }); Value lo_43269 = ({ const Value t83749[] = {({ const Value t83750[] = {({ const Value t83751[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_43264}; call(G.mixc14_5341, undefined, t83751, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_43265) * (1.0 - grey2_43267)))}; call(G.mixc14_5341, undefined, t83750, uint32_t(3)); }), ({ const Value t83752 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83753[] = {Value(function(w5589, "", 1, {d_43264}, 2))}; invoke(t83752, NM(16), SITE(53581), t83753, uint32_t(1)); }); }), Value(grey2_43267)}; call(G.mixc14_5341, undefined, t83749, uint32_t(3)); }); Value dim15_43270 = Value(function(w5590, "dim15", 1, {d_43264}, 2)); double g_43271 = (num(h4_43260) * 0.16);
(void)({ const Value t83754 = p_43258; ({ const Value t83755[] = {Value(0.0), Value(0.0), w_43259, h4_43260, Value(function(w5592, "", 1, {w_43259, h4_43260, lo_43269, up6_43268, d_43264, wet7_43266, t_43262, where_43263, Value(g_43271), dim15_43270, s2_43261}, 2))}; invoke(t83754, NM(317), SITE(53582), t83755, uint32_t(5)); }); });
Value bars7_43272 = (equal(where_43263, TX(2920)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_43298 = 1.0;
for (; ({ double t83757 = n3_43298; less(Value(t83757), element(bars7_43272, 0.0), 0); }); (n3_43298 = (n3_43298 + 1.0))) {
(void)({ const Value t83758 = p_43258; ({ const Value t83759[] = {Value((({ double t83760 = (num(w_43259) * n3_43298); (t83760 / num(element(bars7_43272, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_43260, TX(3839), Value(0.0)}; invoke(t83758, NM(158), SITE(53583), t83759, uint32_t(6)); }); });
} }
{ double n3_43299 = 1.0;
for (; ({ double t83762 = n3_43299; less(Value(t83762), element(bars7_43272, 1.0), 0); }); (n3_43299 = (n3_43299 + 1.0))) {
(void)({ const Value t83763 = p_43258; ({ const Value t83764[] = {Value(0.0), Value((({ double t83765 = (num(h4_43260) * n3_43299); (t83765 / num(element(bars7_43272, 1.0))); }) - 0.012)), w_43259, Value(0.024), TX(3839), Value(0.0)}; invoke(t83763, NM(158), SITE(53584), t83764, uint32_t(6)); }); });
} }
if (equal(where_43263, TX(2920))) {
{
(void)({ const Value t83766 = p_43258; ({ const Value t83767[] = {listed({listed({Value((num(w_43259) * 0.76)), Value((num(h4_43260) * 0.98))}), listed({Value((num(w_43259) * 0.84)), Value((num(h4_43260) * 0.8))}), listed({Value((num(w_43259) * 0.81)), Value((num(h4_43260) * 0.72))}), listed({Value((num(w_43259) * 0.93)), Value((num(h4_43260) * 0.53))})}), TX(3840), Value(0.006)}; invoke(t83766, NM(204), SITE(53585), t83767, uint32_t(3)); }); });
(void)({ const Value t83768 = p_43258; ({ const Value t83769[] = {listed({listed({Value((num(w_43259) * 0.84)), Value((num(h4_43260) * 0.8))}), listed({Value((num(w_43259) * 0.95)), Value((num(h4_43260) * 0.84))})}), TX(3841), Value(0.005)}; invoke(t83768, NM(204), SITE(53586), t83769, uint32_t(3)); }); });
(void)({ const Value t83770 = p_43258; ({ const Value t83771[] = {Value((num(w_43259) * 0.85)), Value((num(h4_43260) * 0.74)), Value(function(w5593, "", 1, {}, 2)), Value(0.5)}; invoke(t83770, NM(458), SITE(53587), t83771, uint32_t(4)); }); });
}
}
(void)({ const Value t83772 = p_43258; ({ const Value t83773[] = {listed({listed({Value((0.06 * num(w_43259))), Value((num(h4_43260) * 0.95))}), listed({Value((0.2 * num(w_43259))), Value((num(h4_43260) * 0.55))})}), TX(3842), Value(0.04)}; invoke(t83772, NM(204), SITE(53588), t83773, uint32_t(3)); }); });
return undefined;
}
// function 163985
Value w5624(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43408 = c[0]; 
(void)({ const Value t84058 = p3_43408; ({ const Value t84059[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3912)}; invoke(t84058, NM(158), SITE(53754), t84059, uint32_t(5)); }); });
(void)({ const Value t84060 = p3_43408; ({ const Value t84061[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3913), Value(0.0)}; invoke(t84060, NM(158), SITE(53755), t84061, uint32_t(6)); }); });
(void)({ const Value t84062 = p3_43408; ({ const Value t84063[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(884), {G.INK9_5347, TX(3914)})}; invoke(t84062, NM(1072), SITE(53756), t84063, uint32_t(5)); }); });
(void)({ const Value t84064 = p3_43408; ({ const Value t84065[] = {TX(3915), Value(0.0), Value((-0.54)), Value(0.1), TX(3895)}; invoke(t84064, NM(153), SITE(53757), t84065, uint32_t(5)); }); });
(void)({ const Value t84066 = p3_43408; ({ const Value t84067[] = {TX(3916), Value(0.0), Value((-0.62)), Value(0.055), TX(3895), TX(11), Value(500.0)}; invoke(t84066, NM(153), SITE(53758), t84067, uint32_t(7)); }); });
(void)({ const Value t84068 = p3_43408; ({ const Value t84069[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3874), Value(0.0)}; invoke(t84068, NM(254), SITE(53759), t84069, uint32_t(3)); }); });
return undefined;
}
// function 164016
Value w5634(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43418 = c[0]; 
return ({ const Value t84096 = p2_43418; ({ const Value t84097[] = {Value(0.28), Value(0.0), G.bottles_1795}; invoke(t84096, NM(458), SITE(53773), t84097, uint32_t(3)); }); });
}
// function 164060
Value w5649(const Call& c) { (void)c;     Value p2_43456 = c[0]; 
{ double n3_43457 = 0.0;
for (; (n3_43457 < 11.0); (n3_43457 = (n3_43457 + 1.0))) {
{
double u_43458 = (n3_43457 * 0.62); double r_43459 = (0.075 - (n3_43457 * 0.006));
(void)({ const Value t84188 = p2_43456; ({ const Value t84189[] = {Value((std::cos(u_43458) * r_43459)), Value((std::sin(u_43458) * r_43459)), Value((0.022 - (n3_43457 * 0.0014))), TX(3943), TX(3944), Value(0.005)}; invoke(t84188, NM(143), SITE(53819), t84189, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165293
Value w5733(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43805 = c[0]; 
(void)({ const Value t84881 = p2_43805; ({ const Value t84882[] = {TX(4060), TX(4061)}; invoke(t84881, NM(248), SITE(54268), t84882, uint32_t(2)); }); });
(void)({ const Value t84883 = p2_43805; ({ const Value t84884[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4062), G.BRASS_5417, Value(0.008)}; invoke(t84883, NM(158), SITE(54269), t84884, uint32_t(7)); }); });
(void)({ const Value t84885 = p2_43805; ({ const Value t84886[] = {({ const Value t84887 = global(NM(175), SITE(54270)); ({ const Value t84888[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5734, "", 2, {}, 2))}; invoke(t84887, NM(131), SITE(54271), t84888, uint32_t(2)); }); }), TX(4063)}; invoke(t84885, NM(254), SITE(54272), t84886, uint32_t(2)); }); });
(void)({ const Value t84889 = p2_43805; ({ const Value t84890[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5417}; invoke(t84889, NM(143), SITE(54273), t84890, uint32_t(4)); }); });
(void)({ const Value t84891 = p2_43805; ({ const Value t84892[] = {Value(0.21), Value(0.51), Value(0.158), TX(4064)}; invoke(t84891, NM(143), SITE(54274), t84892, uint32_t(4)); }); });
return undefined;
}
// function 166237
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44102 = c[0]; 
(void)({ const Value t85686 = p2_44102; ({ const Value t85687[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5469), ({ const Value t85688[] = {TX(4182)}; call(dim15_44032, undefined, t85688, uint32_t(1)); }), Value(0.02)}; invoke(t85686, NM(196), SITE(54702), t85687, uint32_t(7)); }); });
(void)({ const Value t85689 = p2_44102; ({ const Value t85690[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85691[] = {TX(4182)}; call(dim15_44032, undefined, t85691, uint32_t(1)); }), Value(0.02)}; invoke(t85689, NM(204), SITE(54703), t85690, uint32_t(3)); }); });
return undefined;
}
// function 168405
Value w6001(const Call& c) { (void)c;     Value p2_44627 = c[0]; 
for (Walk t87248(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t87248.next();) { Value a2_44628 = t87248.now();
(void)({ const Value t87249 = p2_44627; ({ const Value t87250[] = {listed({listed({Value((std::sin(num(a2_44628)) * 0.1)), Value((std::cos(num(a2_44628)) * 0.1))}), listed({Value((std::sin(num(a2_44628)) * 0.19)), Value((std::cos(num(a2_44628)) * 0.19))})}), TX(1760), Value(0.016)}; invoke(t87249, NM(204), SITE(55535), t87250, uint32_t(3)); }); });
}
return undefined;
}
// function 168513
Value w6042(const Call& c) { (void)c;   const Value t_44749 = c.fn->held_()[0]; const bool off3_44754 = truthy(c.fn->held_()[1]);  Value p2_44758 = c[0]; 
return f1882(p2_44758, made(SHAPE(972), {Value(less(t_44749, Value(3.6), 1)), Value(off3_44754)}));
}
// passes 168685
Value f6093(Value G17_44889, double a2_44890, double b_44891, double c2_44892, double d_44893) { 
Value x02_44894 = get(G17_44889, NM(665), SITE(55893)); Value x12_44895 = get(G17_44889, NM(716), SITE(55894)); double go4_44896 = Jmin((num(get(G17_44889, NM(59), SITE(55895))) * 0.74), (2.35 * (b_44891 - a2_44890))); double top3_44897 = Jmin(({ Value t87771 = get(G17_44889, NM(455), SITE(55896)); (num(t87771) - (truthy(get(G17_44889, NM(93), SITE(55897))) ? 0.3 : 0.2)); }), 1.72); double low9_44898 = Jmax(num(add(get(G17_44889, NM(713), SITE(55898)), Value(0.16))), 0.5); double m3_44899 = ((top3_44897 + low9_44898) / 2.0); Value tall2_44900 = (less(get(G17_44889, NM(455), SITE(55900)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44889, NM(455), SITE(55899)), Value(0.3))); Value from3_44901 = add(x02_44894, Value((equal(get(G17_44889, NM(57), SITE(55903)), TX(1615)) ? (num(get(G17_44889, NM(59), SITE(55901))) * 0.29) : ((num(get(G17_44889, NM(59), SITE(55902))) - go4_44896) * 0.1)))); double back5_44902 = (num(x12_44895) - (go4_44896 * 0.98));
return made(SHAPE(983), {Value(top3_44897), Value(low9_44898), Value(function(w6094, "at", 1, {Value(b_44891), Value(a2_44890), from3_44901, Value(go4_44896), Value(top3_44897), G17_44889, x02_44894, x12_44895, tall2_44900, Value(m3_44899), Value(c2_44892), Value(d_44893), Value(back5_44902), Value(low9_44898)}, 0))});
}
// view 168772
Value w6107(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44966 = c.fn->held_()[0]; const double B13_44969 = num(c.fn->held_()[1]);  Value t_44985 = c[0]; 
return listed({({ Value t87847 = get(G17_44966, NM(160), SITE(55979)); add(t87847, Value((less(t_44985, Value(B13_44969), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87849 = ({ const Value t87848[] = {G17_44966}; call(G.close2_5590, undefined, t87848, uint32_t(1)); }); (num(t87849) * (less(t_44985, Value(B13_44969), 0) ? 1.0 : 0.88)); }))});
}
// function 168951
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45120 = c[0]; 
return ({ const Value t88159[] = {p2_45120, made(SHAPE(1010), {Value(R5_45106), null, Value(1.0)})}; call(G.hub_1776, undefined, t88159, uint32_t(2)); });
}
// make5 169261
Value f6214(Value id_45403, Value c2_45404) { Globals& G = *now_; 
if (truthy(({ const Value t88615 = ({ const bool t88613 = equal(id_45403, TX(4001)); !t88613 ? Value(t88613) : get(c2_45404, NM(726), SITE(56397)); }); !truthy(t88615) ? t88615 : ({ const Value t88614[] = {get(get(c2_45404, NM(726), SITE(56398)), NM(141), SITE(56399))}; call(G.stubs_1858, undefined, t88614, uint32_t(1)); }); }))) {
(void)(id_45403 = TX(4580));
}
Value G17_45405 = get(c2_45404, NM(452), SITE(56400)); Value own9_45406 = ({ Value t88617; t88617 = ({ const Value t88619 = ({ Value t88618 = G.OWN9_5582; element(t88618, get(c2_45404, NM(446), SITE(56401))); }); if (t88619.none()) goto L88616; const Value t88620 = get(t88619, NM(2055), SITE(56402)); if (t88620.none()) goto L88616; ({ const Value t88621[] = {id_45403, c2_45404, G.ACTS2_5618}; call(t88620, t88619, t88621, uint32_t(3)); }); }); L88616: t88617; });
if (truthy(own9_45406)) {
return own9_45406;
}
if (truthy(get(G17_45405, NM(93), SITE(56403)))) {
{
if (truthy(({ const Value t88622 = listed({TX(1441), TX(2800), TX(2801), TX(4000), TX(2799)}); ({ const Value t88623[] = {id_45403}; invoke(t88622, NM(306), SITE(56404), t88623, uint32_t(1)); }); }))) {
return f6146(c2_45404, id_45403);
}
if (truthy(({ const Value t88624 = listed({TX(4580), TX(2458), TX(2446), TX(4001), TX(4585)}); ({ const Value t88625[] = {id_45403}; invoke(t88624, NM(306), SITE(56405), t88625, uint32_t(1)); }); }))) {
return ({ Obj* t88626 = object(2); copyInto(t88626, f6146(c2_45404, TX(4000))); t88626->put(NM(276), listed({listed({Value(1.0), get(c2_45404, NM(696), SITE(56406)), ({ const Value t88628 = ({ Value t88627 = made(SHAPE(1036), {TX(2446), TX(2458), TX(4001), TX(4580)}); element(t88627, id_45403); }); truthy(t88628) ? t88628 : TX(4580); })})})); Value{t88626}; });
}
if (equal(id_45403, TX(2814))) {
{
Value a2_45407 = f6146(c2_45404, TX(1441));
return ({ Obj* t88629 = object(9); copyInto(t88629, a2_45407); t88629->put(NM(50), TX(2814)); t88629->put(NM(34), Value(1.0)); t88629->put(NM(59), Value(8.6)); t88629->put(NM(128), listed({Value(0.0), Value(8.6)})); t88629->put(NM(276), listed({listed({Value(0.8), get(c2_45404, NM(696), SITE(56407)), TX(2814)}), listed({Value(6.6), get(c2_45404, NM(696), SITE(56408)), TX(4154)})})); t88629->put(NM(1074), listed({Value(5.6), Value(6.2)})); t88629->put(NM(2264), ({ Arr* t88630 = array(1); spread(t88630, ({ const Value t88633 = ({ const Value t88631 = get(a2_45407, NM(2264), SITE(56409)); ({ const Value t88632[] = {Value(function(w6215, "", 1, {}, 2))}; invoke(t88631, NM(53), SITE(56410), t88632, uint32_t(1)); }); }); ({ const Value t88634[] = {Value(function(w6216, "", 1, {}, 2))}; invoke(t88633, NM(16), SITE(56411), t88634, uint32_t(1)); }); })); Value{t88630}; })); t88629->put(NM(54), Value(function(w6217, "at", 1, {a2_45407, c2_45404}, 2))); Value{t88629}; });
}
}
}
}
return ({ const Value t88637 = ({ const Value t88636 = ({ Value t88635 = G.ACTS2_5618; element(t88635, id_45403); }); truthy(t88636) ? t88636 : get(G.ACTS2_5618, NM(2270), SITE(56412)); }); ({ const Value t88638[] = {c2_45404}; call(t88637, undefined, t88638, uint32_t(1)); }); });
}
// sold 171770
Value f6265(Value c2_45670, Value d_45671) { Globals& G = *now_; 
const Value t89109 = c2_45670; needObject(t89109); Value P15_45672 = get(t89109, NM(794), SITE(56774)); Value G17_45673 = get(t89109, NM(452), SITE(56775)); Value a2_45674 = ({ const Value t89110[] = {P15_45672}; call(G.spot4_5697, undefined, t89110, uint32_t(1)); }); bool dealer2_45675 = equal(get(d_45671, NM(696), SITE(56776)), TX(4642)); Value b_45676 = (dealer2_45675 ? TX(4642) : (equal(get(d_45671, NM(696), SITE(56777)), TX(1045)) ? TX(4491) : TX(3386))); Value f3_45677 = get(G17_45673, NM(387), SITE(56778)); Value z_45678 = ({ const Value t89111[] = {b_45676, add(a2_45674, Value(0.2))}; construct(G.Way2_5384, t89111, uint32_t(2)); }); Value X_45679 = add(({ Value t89112 = get(f3_45677, NM(7), SITE(56779)); add(t89112, get(f3_45677, NM(158), SITE(56780))); }), Value(0.2));
(void)({ const Value t89119 = ({ const Value t89117 = ({ const Value t89115 = ({ const Value t89113 = z_45678; ({ const Value t89114[] = {Value((-1.0))}; invoke(t89113, NM(801), SITE(56781), t89114, uint32_t(1)); }); }); ({ const Value t89116[] = {TX(1086), Value(0.8)}; invoke(t89115, NM(1066), SITE(56782), t89116, uint32_t(2)); }); }); ({ const Value t89118[] = {X_45679, Value(1.1)}; invoke(t89117, NM(1062), SITE(56783), t89118, uint32_t(2)); }); }); ({ const Value t89120[] = {Value((-1.0))}; invoke(t89119, NM(801), SITE(56784), t89120, uint32_t(1)); }); });
Value kick_45680 = add(get(z_45678, NM(153), SITE(56785)), Value(0.45));
(void)({ const Value t89127 = ({ const Value t89125 = ({ const Value t89123 = ({ const Value t89121 = z_45678; ({ const Value t89122[] = {TX(1089), Value(1.1)}; invoke(t89121, NM(1066), SITE(56786), t89122, uint32_t(2)); }); }); ({ const Value t89124[] = {(dealer2_45675 ? TX(1253) : TX(1112)), Value(2.0), (dealer2_45675 ? made(SHAPE(140), {TX(102)}) : Value(object()))}; invoke(t89123, NM(1066), SITE(56787), t89124, uint32_t(3)); }); }); ({ const Value t89126[] = {a2_45674, Value(1.2)}; invoke(t89125, NM(1062), SITE(56788), t89126, uint32_t(2)); }); }); ({ const Value t89128[] = {Value(1.0)}; invoke(t89127, NM(801), SITE(56789), t89128, uint32_t(1)); }); });
Value t1_45681 = add(get(z_45678, NM(153), SITE(56790)), Value(1.6));
(void)({ const Value t89131 = ({ const Value t89129 = z_45678; ({ const Value t89130[] = {TX(67), Value(1.2)}; invoke(t89129, NM(1066), SITE(56791), t89130, uint32_t(2)); }); }); ({ const Value t89132[] = {TX(70), Value(5.4)}; invoke(t89131, NM(1066), SITE(56792), t89132, uint32_t(2)); }); });
Value t2_45682 = add(t1_45681, Value(3.4)); bool back5_45683 = equal(get(d_45671, NM(696), SITE(56793)), TX(3973)); Value len0_45684 = get(z_45678, NM(153), SITE(56794));
(void)({ const Value t89138 = ({ const Value t89135 = ({ const Value t89133 = z_45678; ({ const Value t89134[] = {Value((-1.0))}; invoke(t89133, NM(801), SITE(56795), t89134, uint32_t(1)); }); }); ({ const Value t89136[] = {(truthy(({ const Value t89137[] = {G17_45673}; call(G.pushed2_5702, undefined, t89137, uint32_t(1)); })) ? Value((num(get(get(G17_45673, NM(387), SITE(56796)), NM(7), SITE(56797))) - 0.25)) : get(G17_45673, NM(160), SITE(56798))), Value(1.6)}; invoke(t89135, NM(1062), SITE(56799), t89136, uint32_t(2)); }); }); ({ const Value t89139[] = {Value(1.0)}; invoke(t89138, NM(76), SITE(56800), t89139, uint32_t(1)); }); });
Value go4_45685 = add(get(z_45678, NM(153), SITE(56801)), Value(0.4)); Value len2_45686 = add(go4_45685, Value(3.4)); Value foot8_45687 = ({ const Value t89140[] = {G17_45673}; call(G.pushed2_5702, undefined, t89140, uint32_t(1)); }); bool girls_45688 = (equal(get(d_45671, NM(696), SITE(56802)), TX(1045)) && !truthy(foot8_45687)); Value line9_45689 = ({ Value t89141 = made(SHAPE(1054), {TX(4643), TX(4644), TX(4645), TX(4646)}); element(t89141, get(d_45671, NM(696), SITE(56803))); });
return made(SHAPE(1052), {len2_45686, ({ const Value t89142[] = {P15_45672, G17_45673}; call(G.look5_5698, undefined, t89142, uint32_t(2)); }), (girls_45688 ? listed({add(kick_45680, Value(2.2))}) : (truthy(foot8_45687) ? null : listed({add(go4_45685, Value(0.1))}))), Value((truthy(foot8_45687) ? 0.0 : (num(len2_45686) - 0.1))), ({ Arr* t89143 = array(2); t89143->push(listed({(back5_45683 ? add(t1_45681, Value(0.9)) : add(kick_45680, Value(0.5))), b_45676, line9_45689})); spread(t89143, (equal(get(d_45671, NM(696), SITE(56804)), TX(1045)) ? listed({listed({add(kick_45680, Value(3.6)), TX(1045), TX(4647)})}) : (dealer2_45675 ? listed({listed({add(t1_45681, Value(1.2)), b_45676, TX(4648)})}) : Value(array())))); Value{t89143}; }), ({ Arr* t89144 = array(4); t89144->push(listed({kick_45680, TX(4484), Value(0.0), Value(0.6)})); t89144->push(listed({t1_45681, TX(1016), Value(2.0), Value(0.7)})); t89144->push(listed({t2_45682, TX(1283), Value(0.0), Value(0.7)})); spread(t89144, (truthy(foot8_45687) ? Value(array()) : listed({listed({get(z_45678, NM(153), SITE(56805)), TX(1397), Value(0.0), Value(0.4)})}))); Value{t89144}; }), Value(function(w6266, "at", 1, {G17_45673, go4_45685, z_45678, a2_45674, t1_45681, kick_45680, t2_45682, Value(back5_45683), Value(dealer2_45675), len0_45684, d_45671, f3_45677, Value(girls_45688), foot8_45687, b_45676, P15_45672}, 0))});
}
// function 171890
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45771 = num(c.fn->held_()[0]); const bool open11_45796 = truthy(c.fn->held_()[1]); const bool first3_45769 = truthy(c.fn->held_()[2]);  Value p2_45799 = c[0]; 
return ({ const Value t89325[] = {p2_45799, Value(h4_45771), made(SHAPE(1067), {Value(open11_45796), (first3_45769 ? TX(4666) : TX(4667))})}; call(G.trophy_5717, undefined, t89325, uint32_t(3)); });
}
// function 171913
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45825 = c.fn->held_()[0]; const double B13_45822 = num(c.fn->held_()[1]); const Value a2_45819 = c.fn->held_()[2];  Value p_45829 = c[0]; 
double u_45830 = ((num(t_45825) - B13_45822) - 0.5);
if (truthy(({ const Value t89350[] = {Value(u_45830), Value(0.0), Value(1.2)}; call(G.on11_5714, undefined, t89350, uint32_t(3)); }))) {
{ double n3_45831 = 0.0;
for (; (n3_45831 < 6.0); (n3_45831 = (n3_45831 + 1.0))) {
(void)({ const Value t89352 = p_45829; ({ const Value t89353[] = {({ Value t89354 = add(a2_45819, Value(0.6)); add(t89354, Value((((n3_45831 - 2.5) * 0.05) * (1.0 + (u_45830 * 2.0))))); }), Value(((1.2 + (u_45830 * 0.12)) + (0.02 * Jmod(n3_45831, 3.0)))), Value((0.02 + (0.03 * u_45830))), glue({TX(4671), Value((0.35 * (1.0 - (u_45830 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t89352, NM(143), SITE(56953), t89353, uint32_t(5)); }); });
} }
}
return undefined;
}
// over 177690
Value w6361(const Call& c) { (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46064 = c[0]; 
return ({ const Value t89906 = p_46064; ({ const Value t89907[] = {Value((truthy(held6_46054) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t89906, NM(240), SITE(57394), t89907, uint32_t(6)); }); });
}
// sitIn 182368
Value f6432() { Globals& G = *now_; 
if (!G.shut2_6054) {
return undefined;
}
(void)({ const Value t90941 = G.tour_6330; invoke(t90941, NM(128), SITE(58506), nullptr, uint32_t(0)); });
(void)(G.shut2_6054 = truthy((G.inD_6334 = Value(false))));
(void)({ const Value t90942 = get(G.body2_6013, NM(18), SITE(58507)); ({ const Value t90943[] = {TX(71)}; invoke(t90942, NM(2444), SITE(58508), t90943, uint32_t(1)); }); });
return undefined;
}
// moved 183424
Value w6461(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91913[] = {(truthy(get(G.pad2_6356, NM(132), SITE(59632))) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6346, undefined, t91913, uint32_t(1)); });
}
// watch 128
Value w6500(const Call& c) { (void)c;      
return undefined;
}
// function 563
Value w6545(const Call& c) { (void)c;   const Value twice_46594 = c.fn->held_()[0];  Value i_46596 = c[0]; 
return Value(!truthy(({ const Value t92479 = twice_46594; ({ const Value t92480[] = {i_46596}; invoke(t92479, NM(306), SITE(60204), t92480, uint32_t(1)); }); })));
}
// flanks 880
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value w_46792 = c[0]; 
return (truthy(get(G.HUD_66, NM(249), SITE(60541))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t92892[] = {w_46792}; call(G.flank_101, undefined, t92892, uint32_t(1)); }), (truthy(({ const Value t92894 = get(G.low_63, NM(2429), SITE(60540)); !truthy(t92894) ? t92894 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t92893[] = {w_46792}; call(G.flank_101, undefined, t92893, uint32_t(1)); }))}));
}
// back 1667
Value w6706(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47209 = c.fn->held_()[0];  Value p_47375 = c[0]; Value S37_47376 = c[1]; 
(void)({ const Value t94062 = p_47375; ({ const Value t94063[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5330), TX(5331), Value(1.3)}; invoke(t94062, NM(307), SITE(61542), t94063, uint32_t(5)); }); });
(void)({ const Value t94064 = p_47375; ({ const Value t94065[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5332)}; invoke(t94064, NM(2592), SITE(61543), t94065, uint32_t(5)); }); });
(void)({ const Value t94066 = p_47375; ({ const Value t94067[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5287)}; invoke(t94066, NM(262), SITE(61544), t94067, uint32_t(4)); }); });
(void)({ const Value t94068 = p_47375; ({ const Value t94069[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t94070 = p_47375; ({ const Value t94071[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t94070, NM(601), SITE(61545), t94071, uint32_t(3)); }); })}; invoke(t94068, NM(48), SITE(61546), t94069, uint32_t(5)); }); });
(void)({ const Value t94072 = p_47375; ({ const Value t94073[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5333), TX(5334)}; invoke(t94072, NM(838), SITE(61547), t94073, uint32_t(5)); }); });
(void)({ const Value t94074 = p_47375; ({ const Value t94075[] = {S37_47376, Value(88.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5335), TX(5335), TX(5336)}), TX(5337)})}; invoke(t94074, NM(2583), SITE(61548), t94075, uint32_t(3)); }); });
(void)({ const Value t94076 = p_47375; ({ const Value t94077[] = {S37_47376, Value(63.0), Value(14.5), TX(5335), made(SHAPE(1163), {ITAL_47209, TX(5267)})}; invoke(t94076, NM(2584), SITE(61549), t94077, uint32_t(5)); }); });
(void)({ const Value t94078 = p_47375; ({ const Value t94079[] = {add(TX(5338), get(S37_47376, NM(2585), SITE(61550))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5339)}; invoke(t94078, NM(109), SITE(61551), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = p_47375; ({ const Value t94081[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5340), TX(5341)}; invoke(t94080, NM(299), SITE(61552), t94081, uint32_t(7)); }); });
Value names6_47377 = listed({TX(5342), TX(5343), TX(5344), TX(5345), TX(5346)});
(void)({ const Value t94082 = get(self, NM(221), SITE(61553)); ({ const Value t94083[] = {Value(function(w6707, "", 2, {p_47375, names6_47377}, 2))}; invoke(t94082, NM(21), SITE(61554), t94083, uint32_t(1)); }); });
{ double i_47381 = 0.0;
for (; (i_47381 < 3.0); (i_47381 = (i_47381 + 1.0))) {
{
(void)({ const Value t94085 = p_47375; ({ const Value t94086[] = {Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value(4.6), ({ const Value t94087 = p_47375; ({ const Value t94088[] = {Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value(5.0)}; invoke(t94087, NM(1758), SITE(61555), t94088, uint32_t(3)); }); })}; invoke(t94085, NM(262), SITE(61556), t94086, uint32_t(4)); }); });
(void)({ const Value t94089 = p_47375; ({ const Value t94090[] = {TX(483), Value(2.4), Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value((84.0 + (i_47381 * 17.0))), Value(77.0)}; invoke(t94089, NM(49), SITE(61557), t94090, uint32_t(6)); }); });
}
} }
return undefined;
}
// Q6 1914
Value f6725(double m3_47491, Value f3_47492, Value clk2_47192, Value clamp54_47194, Value p_47484, Value R5_47489) { 
Value w_47493 = ({ const Value t94464[] = {Value(((m3_47491 - 34.0) + (68.0 * num(({ const Value t94465[] = {f3_47492}; call(clamp54_47194, undefined, t94465, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94464, uint32_t(1)); });
(void)({ const Value t94466 = p_47484; ({ const Value t94467[] = {R5_47489, Value(2.2), Value(((-108.0) + (std::cos(num(w_47493)) * 27.0))), Value(((-38.0) + (std::sin(num(w_47493)) * 27.0))), Value(((-108.0) + (std::cos(num(w_47493)) * 36.0))), Value(((-38.0) + (std::sin(num(w_47493)) * 36.0)))}; invoke(t94466, NM(49), SITE(61770), t94467, uint32_t(6)); }); });
return undefined;
}
// live 2690
Value w6783(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47918 = c[0]; Value S37_47919 = c[1]; Value D10_47920 = c[2]; Value v_47921 = c[3]; 
Value t_47922 = get(v_47921, NM(153), SITE(62419)); Value N8_47923 = TX(5670); Value hub2_47924 = TX(5671);
(void)({ const Value t95570 = listed({({ const Value t95566[] = {t_47922}; call(oilT2_47196, undefined, t95566, uint32_t(1)); }), ({ const Value t95567[] = {t_47922}; call(volt2_47200, undefined, t95567, uint32_t(1)); }), ({ const Value t95568[] = {t_47922}; call(water5_47197, undefined, t95568, uint32_t(1)); }), ({ const Value t95569[] = {t_47922, D10_47920}; call(fuel2_47198, undefined, t95569, uint32_t(2)); })}); ({ const Value t95571[] = {Value(function(w6784, "", 2, {p_47918, clk2_47192, clamp54_47194, N8_47923, hub2_47924, self}, 2))}; invoke(t95570, NM(21), SITE(62420), t95571, uint32_t(1)); }); });
(void)({ const Value t95572 = p_47918; ({ const Value t95573[] = {get(v_47921, NM(38), SITE(62421)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t95574 = v_47921; ({ const Value t95575[] = {TX(5670), TX(5672)}; invoke(t95574, NM(269), SITE(62422), t95575, uint32_t(2)); }); }), ({ Obj* t95576 = object(2); copyInto(t95576, SANS3_47206); t95576->put(NM(2433), Value(14.0)); Value{t95576}; })}; invoke(t95572, NM(2582), SITE(62423), t95573, uint32_t(6)); }); });
(void)({ const Value t95577 = p_47918; ({ const Value t95578[] = {get(v_47921, NM(1045), SITE(62424)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t95579 = v_47921; ({ const Value t95580[] = {TX(5670), TX(5672)}; invoke(t95579, NM(269), SITE(62425), t95580, uint32_t(2)); }); }), ({ Obj* t95581 = object(2); copyInto(t95581, SANS3_47206); t95581->put(NM(2433), Value(32.0)); Value{t95581}; })}; invoke(t95577, NM(2582), SITE(62426), t95578, uint32_t(6)); }); });
for (Walk t95582(listed({listed({Value(66.0), ({ const Value t95584[] = {Value(((-128.0) + (254.0 * num(f6685(v_47921, f6681(D10_47920, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95584, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t95585 = p_47918; ({ const Value t95586[] = {S37_47919, get(v_47921, NM(0), SITE(62427))}; invoke(t95585, NM(1425), SITE(62428), t95586, uint32_t(2)); }); })})})); t95582.next();) { const Value t95583 = listOf(t95582.now()); Value X_47930 = element(t95583, 0.0); Value w_47931 = element(t95583, 1.0);
{
(void)({ const Value t95587 = p_47918; ({ const Value t95588[] = {X_47930, Value(6.0), w_47931, TX(5302), Value(48.0), Value(3.0), N8_47923, Value(0.0)}; invoke(t95587, NM(681), SITE(62429), t95588, uint32_t(8)); }); });
(void)({ const Value t95589 = p_47918; ({ const Value t95590[] = {X_47930, Value(6.0), Value(7.4), hub2_47924}; invoke(t95589, NM(262), SITE(62430), t95590, uint32_t(4)); }); });
(void)({ const Value t95591 = p_47918; ({ const Value t95592[] = {X_47930, Value(6.0), Value(7.4), Value(1.0), TX(5673)}; invoke(t95591, NM(48), SITE(62431), t95592, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 4217
Value w6876(const Call& c) { (void)c;     Value p_48534 = c[0]; Value x_48535 = c[1]; Value y_48536 = c[2]; Value h4_48537 = c[3]; Value c2_48538 = c[4]; Value w_48539 = c[5]; 
double q2_48540 = (num(h4_48537) / 2.0);
(void)({ const Value t96993 = p_48534; ({ const Value t96994[] = {c2_48538, w_48539, Value((num(x_48535) - q2_48540)), Value((num(y_48536) - (q2_48540 * 0.3))), Value((num(x_48535) - (q2_48540 * 0.6))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.6))), add(y_48536, Value((q2_48540 * 0.55))), add(x_48535, Value((q2_48540 * 0.35))), add(y_48536, Value((q2_48540 * 0.55))), add(x_48535, Value(q2_48540)), Value((num(y_48536) - (q2_48540 * 0.35))), add(x_48535, Value((q2_48540 * 0.45))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.6))), Value((num(y_48536) - (q2_48540 * 0.1)))}; invoke(t96993, NM(49), SITE(63237), t96994, uint32_t(16)); }); });
(void)({ const Value t96995 = p_48534; ({ const Value t96996[] = {c2_48538, w_48539, Value((num(x_48535) - (q2_48540 * 0.1))), Value((num(y_48536) - (q2_48540 * 0.1))), Value((num(x_48535) - (q2_48540 * 0.1))), Value((num(y_48536) - (q2_48540 * 0.45)))}; invoke(t96995, NM(49), SITE(63238), t96996, uint32_t(6)); }); });
(void)({ const Value t96997 = p_48534; ({ const Value t96998[] = {c2_48538, w_48539, Value((num(x_48535) - (q2_48540 * 0.35))), Value((num(y_48536) - (q2_48540 * 0.45))), add(x_48535, Value((q2_48540 * 0.15))), Value((num(y_48536) - (q2_48540 * 0.45)))}; invoke(t96997, NM(49), SITE(63239), t96998, uint32_t(6)); }); });
(void)({ const Value t96999 = p_48534; ({ const Value t97000[] = {add(x_48535, Value(q2_48540)), add(y_48536, Value((q2_48540 * 0.15))), Value((q2_48540 * 0.14)), c2_48538}; invoke(t96999, NM(262), SITE(63240), t97000, uint32_t(4)); }); });
return undefined;
}
// screw 4569
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48805 = c[0]; Value py2_48806 = c[1]; Value r_48807 = c[2]; Value t97409 = c[3]; if (t97409.undef()) t97409 = Value(0.6); Value a2_48808 = t97409; 
(void)({ const Value t97410 = self; ({ const Value t97411[] = {px3_48805, py2_48806, r_48807, ({ const Value t97412 = self; ({ const Value t97413[] = {px3_48805, py2_48806, r_48807}; invoke(t97412, NM(1758), SITE(63525), t97413, uint32_t(3)); }); })}; invoke(t97410, NM(262), SITE(63526), t97411, uint32_t(4)); }); });
(void)({ const Value t97414 = self; ({ const Value t97415[] = {TX(5868), Value((num(r_48807) * 0.32)), Value((num(px3_48805) - ((std::cos(num(a2_48808)) * num(r_48807)) * 0.7))), Value((num(py2_48806) - ((std::sin(num(a2_48808)) * num(r_48807)) * 0.7))), add(px3_48805, Value(((std::cos(num(a2_48808)) * num(r_48807)) * 0.7))), add(py2_48806, Value(((std::sin(num(a2_48808)) * num(r_48807)) * 0.7)))}; invoke(t97414, NM(49), SITE(63527), t97415, uint32_t(6)); }); });
return undefined;
}
// text 4789
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48973 = c[0]; Value px3_48974 = c[1]; Value py2_48975 = c[2]; Value size2_48976 = c[3]; Value color_48977 = c[4]; Value o_48978 = c[5]; 
(void)({ const Value t97741[] = {s2_48973, px3_48974, py2_48975, size2_48976, ({ const Value t97742 = self; ({ const Value t97743[] = {color_48977}; invoke(t97742, NM(160), SITE(63755), t97743, uint32_t(1)); }); }), o_48978}; call(superGet(HOMECLASS, NM(39), false, self), self, t97741, uint32_t(6)); });
return undefined;
}
// max 5098
Value w6984(const Call& c) { (void)c;     Value r_49138 = c[0]; Value lim9_49139 = c[1]; 
return Value((std::ceil(((num(r_49138) * Jmax(1.05, (num(lim9_49139) * 1.04))) / 2000.0)) * 2000.0));
}
// back 6212
Value w7070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49620 = c[0]; Value S37_49621 = c[1]; Value D10_49622 = c[2]; 
(void)({ const Value t99863 = p_49620; ({ const Value t99864[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1796), TX(5620), Value(1.2)}; invoke(t99863, NM(113), SITE(65093), t99864, uint32_t(8)); }); });
for (Walk t99865(listed({Value((-1.0)), Value(1.0)})); t99865.next();) { Value m3_49626 = t99865.now();
{
(void)({ const Value t99866 = p_49620; ({ const Value t99867[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(81.0), TX(5620)}; invoke(t99866, NM(262), SITE(65094), t99867, uint32_t(4)); }); });
(void)({ const Value t99868 = p_49620; ({ const Value t99869[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(79.6), ({ const Value t99870 = p_49620; ({ const Value t99871[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5287), TX(5722), TX(6273)}; invoke(t99870, NM(618), SITE(65095), t99871, uint32_t(7)); }); })}; invoke(t99868, NM(262), SITE(65096), t99869, uint32_t(4)); }); });
(void)({ const Value t99872 = p_49620; ({ const Value t99873[] = {Value((num(m3_49626) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6274)}; invoke(t99872, NM(48), SITE(65097), t99873, uint32_t(5)); }); });
(void)({ const Value t99874 = p_49620; ({ const Value t99875[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(69.0), TX(5253)}; invoke(t99874, NM(262), SITE(65098), t99875, uint32_t(4)); }); });
(void)({ const Value t99876 = p_49620; ({ const Value t99877[] = {Value((num(m3_49626) * 78.0)), Value(0.0), Value(67.0), TX(6275), TX(5252)}; invoke(t99876, NM(838), SITE(65099), t99877, uint32_t(5)); }); });
}
}
(void)({ const Value t99878 = p_49620; ({ const Value t99879[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5253), TX(6276), Value(1.2)}; invoke(t99878, NM(113), SITE(65100), t99879, uint32_t(8)); }); });
(void)({ const Value t99880 = p_49620; ({ const Value t99881[] = {S37_49621, Value(65.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6277), TX(6277), Value(0.0)}), TX(6271)})}; invoke(t99880, NM(2583), SITE(65101), t99881, uint32_t(3)); }); });
(void)({ const Value t99882 = p_49620; ({ const Value t99883[] = {S37_49621, get(S37_49621, NM(24), SITE(65102)), get(S37_49621, NM(251), SITE(65103)), Value(64.0), Value(5.0), TX(6271)}; invoke(t99882, NM(1047), SITE(65104), t99883, uint32_t(6)); }); });
(void)({ const Value t99884 = p_49620; ({ const Value t99885[] = {S37_49621, Value(44.0), Value(13.0), TX(6277), made(SHAPE(1163), {G.TALL_156, TX(6278)})}; invoke(t99884, NM(2584), SITE(65105), t99885, uint32_t(5)); }); });
(void)({ const Value t99886 = p_49620; ({ const Value t99887[] = {add(TX(5386), get(S37_49621, NM(2585), SITE(65106))), Value((-78.0)), Value(26.0), Value(7.6), TX(6279)}; invoke(t99886, NM(109), SITE(65107), t99887, uint32_t(5)); }); });
double top3_49623 = ({ Value t99888 = get(get(D10_49622, NM(1072), SITE(65108)), NM(2381), SITE(65109)); (num(t99888) * num(get(G.U_21, NM(164), SITE(65110)))); }); Value st4_49624 = ({ const Value t99891 = ({ const Value t99889 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t99890[] = {Value(function(w7071, "", 1, {Value(top3_49623)}, 2))}; invoke(t99889, NM(381), SITE(65111), t99890, uint32_t(1)); }); }); truthy(t99891) ? t99891 : Value(200.0); }); Value V5_49625 = made(SHAPE(1231), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_49623 / num(st4_49624))) * num(st4_49624))), st4_49624, Value(1.0), Value(1000000000.0)});
(void)({ const Value t99892 = V5_49625; set(self, NM(561), t99892, SITE(65112)); t99892; });
(void)({ const Value t99893 = p_49620; ({ const Value t99894[] = {V5_49625, Value(65.0), made(SHAPE(1220), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6277), TX(6277), Value(0.0)})})}; invoke(t99893, NM(2583), SITE(65113), t99894, uint32_t(3)); }); });
(void)({ const Value t99895 = p_49620; ({ const Value t99896[] = {V5_49625, Value(45.0), Value(12.0), TX(6277), made(SHAPE(1178), {G.TALL_156})}; invoke(t99895, NM(2584), SITE(65114), t99896, uint32_t(5)); }); });
(void)({ const Value t99897 = p_49620; ({ const Value t99898[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5253), TX(6280)}; invoke(t99897, NM(113), SITE(65115), t99898, uint32_t(7)); }); });
return undefined;
}
// v 7355
Value w7193(const Call& c) { (void)c;     Value t_50222 = c[0]; 
return ({ const Value t101464 = get(t_50222, NM(2392), SITE(66521)); !t101464.none() ? t101464 : Value(20.0); });
}
// at 8683
Value w7363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103152 = get(G.TICK_240, NM(2371), SITE(68137)); !t103152.none() ? t103152 : ({ const Value t103151 = global(NM(576), SITE(68138)); invoke(t103151, NM(577), SITE(68139), nullptr, uint32_t(0)); }); });
}
// own2 9718
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value t_51539 = c[0]; 
return Value(!equal(({ const Value t104314[] = {t_51539}; call(G.script_347, undefined, t104314, uint32_t(1)); }), TX(2)));
}
// function 10602
Value w7529(const Call& c) { (void)c;   const Value X_51709 = c.fn->held_()[0];  Value q2_51710 = c[0]; 
return Value(((equal(get(q2_51710, NM(57), SITE(69209)), TX(61)) && less(X_51709, get(q2_51710, NM(78), SITE(69210)), 1)) && less(X_51709, get(q2_51710, NM(76), SITE(69211)), 0)));
}
// row 11613
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51821 = c[0]; 
bool was_51822 = G.up_501;
(void)(G.up_501 = true);
(void)({ const Value t104715 = global(NM(342), SITE(69296)); ({ const Value t104716[] = {Value(true)}; invoke(t104715, NM(664), SITE(69297), t104716, uint32_t(1)); }); });
{ Finally fin_104717([&] {
(void)(G.up_501 = was_51822);
(void)({ const Value t104718 = global(NM(342), SITE(69298)); ({ const Value t104719[] = {Value(was_51822)}; invoke(t104718, NM(664), SITE(69299), t104719, uint32_t(1)); }); });
});
{
return call(f3_51821, undefined, nullptr, uint32_t(0));
}
}
}
// closePath 11713
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104757 = get(G.P2_472, NM(185), SITE(69324)); ({ const Value t104758[] = {self}; invoke(t104757, NM(237), SITE(69325), t104758, uint32_t(1)); }); });
return undefined;
}
// river 12641
Value w7632(const Call& c) { (void)c;     Value K_52235 = c[0]; 
return ({ const Value t105713 = get(({ Value t105711 = get(K_52235, NM(400), SITE(70037)); element(t105711, get(K_52235, NM(401), SITE(70038))); }), NM(448), SITE(70039)); truthy(t105713) ? t105713 : get(({ Value t105712 = get(K_52235, NM(400), SITE(70040)); element(t105712, get(K_52235, NM(403), SITE(70041))); }), NM(448), SITE(70042)); });
}
// draw 13142
Value w7682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52512 = c[0]; Value r_52513 = c[1]; Value s2_52514 = c[2]; 
(void)({ const Value t106327 = P15_52512; ({ const Value t106328[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_547}; invoke(t106327, NM(113), SITE(70403), t106328, uint32_t(5)); }); });
(void)({ const Value t106329 = P15_52512; ({ const Value t106330[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t106331 = P15_52512; ({ const Value t106332[] = {G.SLATE2_553}; invoke(t106331, NM(279), SITE(70404), t106332, uint32_t(1)); }); })}; invoke(t106329, NM(275), SITE(70405), t106330, uint32_t(2)); }); });
(void)({ const Value t106333[] = {P15_52512, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_52514}; call(G.win_557, undefined, t106333, uint32_t(8)); });
(void)({ const Value t106334[] = {P15_52512, Value(42.0), Value(8.0), Value(9.0), G.SAND_547, G.SLATE2_553, add(s2_52514, Value(1.0))}; call(G.apse_560, undefined, t106334, uint32_t(7)); });
(void)({ const Value t106335 = P15_52512; ({ const Value t106336[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_547}; invoke(t106335, NM(113), SITE(70406), t106336, uint32_t(5)); }); });
for (Walk t106337(listed({Value(12.0), Value(21.0)})); t106337.next();) { Value b_52515 = t106337.now();
(void)({ const Value t106338 = P15_52512; ({ const Value t106339[] = {listed({listed({listed({Value(0.0), b_52515}), listed({Value(17.0), b_52515})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_52512, NM(265), SITE(70407))))))}; invoke(t106338, NM(276), SITE(70408), t106339, uint32_t(3)); }); });
}
(void)({ const Value t106340 = P15_52512; ({ const Value t106341[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_52514, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106340, NM(284), SITE(70409), t106341, uint32_t(10)); }); });
(void)({ const Value t106342 = P15_52512; ({ const Value t106343[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_52514, Value(2.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106342, NM(284), SITE(70410), t106343, uint32_t(10)); }); });
(void)({ const Value t106344 = P15_52512; ({ const Value t106345[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t106344, NM(113), SITE(70411), t106345, uint32_t(5)); }); });
(void)({ const Value t106346 = P15_52512; ({ const Value t106347[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t106348 = P15_52512; ({ const Value t106349[] = {G.SLATE2_553}; invoke(t106348, NM(279), SITE(70412), t106349, uint32_t(1)); }); })}; invoke(t106346, NM(275), SITE(70413), t106347, uint32_t(2)); }); });
(void)({ const Value t106350 = P15_52512; ({ const Value t106351[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_547}; invoke(t106350, NM(113), SITE(70414), t106351, uint32_t(5)); }); });
(void)({ const Value t106352[] = {P15_52512, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_553, Value(0.3)}; call(G.tri_556, undefined, t106352, uint32_t(7)); });
(void)({ const Value t106353[] = {P15_52512, Value(8.5), Value(46.6)}; call(G.cross_558, undefined, t106353, uint32_t(3)); });
return undefined;
}
// oldmarket 13791
Value w7743(const Call& c) { Globals& G = *now_; (void)c;     Value K_52892 = c[0]; Value i_52893 = c[1]; Value T5_52894 = c[2]; 
Value P15_52895 = f139(K_52892, T5_52894, undefined); Value doy_52896 = ({ const Value t107267[] = {K_52892}; call(G.doyOf_468, undefined, t107267, uint32_t(1)); });
double a2_52897 = (-31.0);
{ double e_52901 = 0.0;
for (; (e_52901 < 8.0); (e_52901 = (e_52901 + 1.0))) {
{
double w_52902 = (6.6 + (2.0 * num(({ const Value t107269[] = {get(i_52893, NM(137), SITE(70989)), Value(e_52901), Value(1.0)}; call(G.hash_260, undefined, t107269, uint32_t(3)); }))));
(void)({ double t107274 = a2_52897; double t107275 = (14.0 + (4.5 * num(({ const Value t107270[] = {get(i_52893, NM(137), SITE(70990)), Value(e_52901), Value(2.0)}; call(G.hash_260, undefined, t107270, uint32_t(3)); })))); Value t107276 = ({ Value t107272 = G.TINTS_587; element(t107272, Jmod(num(({ double t107271 = (e_52901 * 4.0); add(Value(t107271), get(i_52893, NM(137), SITE(70991))); })), 9.0)); }); double t107277 = double(i32(num(({ Value t107273 = get(i_52893, NM(137), SITE(70992)); add(t107273, Value((e_52901 * 5.0))); }))) & i32(4095.0)); f237(P15_52895, t107274, w_52902, t107275, t107276, t107277, get(P15_52895, NM(265), SITE(70993))); });
(void)({ const Value t107278 = P15_52895; ({ const Value t107279[] = {Value((a2_52897 + 0.5)), Value(0.1), Value((w_52902 - 1.0)), Value(2.7), ({ const Value t107280 = K_52892; ({ const Value t107281[] = {({ const Value t107282 = K_52892; ({ const Value t107283[] = {({ const Value t107284 = get(K_52892, NM(192), SITE(70994)); ({ const Value t107285[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t107284, NM(297), SITE(70995), t107285, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t107286 = get(K_52892, NM(192), SITE(70996)); ({ const Value t107287[] = {Value((0.3 + (0.05 * e_52901))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t107286, NM(132), SITE(70997), t107287, uint32_t(4)); }); }))))}; invoke(t107282, NM(264), SITE(70998), t107283, uint32_t(3)); }); })}; invoke(t107280, NM(263), SITE(70999), t107281, uint32_t(1)); }); })}; invoke(t107278, NM(113), SITE(71000), t107279, uint32_t(5)); }); });
(void)({ const Value t107288 = P15_52895; ({ const Value t107289[] = {Value((a2_52897 + 0.2)), Value(2.7), Value((w_52902 - 0.4)), Value(1.15), ({ Value t107290 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t107290, Jmod(e_52901, 4.0)); })}; invoke(t107288, NM(113), SITE(71001), t107289, uint32_t(5)); }); });
(void)({ const Value t107291 = P15_52895; ({ const Value t107292[] = {({ Value t107294 = listed({TX(6586), TX(6587), TX(6588), TX(6589), TX(179), TX(6590), TX(6591), TX(6592)}); element(t107294, Jmod(num(({ double t107293 = e_52901; add(Value(t107293), get(i_52893, NM(137), SITE(71002))); })), 8.0)); }), Value((a2_52897 + (w_52902 / 2.0))), Value(2.88), Value(1.06)}; invoke(t107291, NM(39), SITE(71003), t107292, uint32_t(4)); }); });
(void)(a2_52897 = (a2_52897 + w_52902));
}
} }
double fz_52898 = (num(get(i_52893, NM(139), SITE(71004))) - 4.0); Value F7_52899 = f139(K_52892, ({ Obj* t107295 = object(4); copyInto(t107295, T5_52894); t107295->put(NM(114), ({ const Value t107296 = K_52892; ({ const Value t107297[] = {add(get(i_52893, NM(78), SITE(71005)), Value(2.0)), Value(fz_52898)}; invoke(t107296, NM(323), SITE(71006), t107297, uint32_t(2)); }); })); t107295->put(NM(8), add(({ const Value t107298 = K_52892; ({ const Value t107299[] = {({ const Value t107300 = get(K_52892, NM(150), SITE(71007)); ({ const Value t107301[] = {get(i_52893, NM(78), SITE(71008))}; invoke(t107300, NM(42), SITE(71009), t107301, uint32_t(1)); }); }), Value(fz_52898)}; invoke(t107298, NM(324), SITE(71010), t107299, uint32_t(2)); }); }), Value(1.0))); t107295->put(NM(265), Value(({ Value t107302 = get(K_52892, NM(202), SITE(71011)); (num(t107302) / num(add(Value(fz_52898), get(K_52892, NM(314), SITE(71012))))); }))); Value{t107295}; }), undefined);
(void)({ const Value t107303 = F7_52899; ({ const Value t107304[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t107303, NM(113), SITE(71013), t107304, uint32_t(5)); }); });
(void)({ const Value t107305 = F7_52899; ({ const Value t107306[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t107305, NM(285), SITE(71014), t107306, uint32_t(5)); }); });
(void)({ const Value t107307 = F7_52899; ({ const Value t107308[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t107307, NM(262), SITE(71015), t107308, uint32_t(4)); }); });
if (less(get(get(K_52892, NM(151), SITE(71016)), NM(135), SITE(71017)), Value(2.0), 1)) {
for (Walk t107309(listed({Value((-1.0)), Value(1.0)})); t107309.next();) { Value d_52903 = t107309.now();
{
(void)({ const Value t107310 = get(F7_52899, NM(160), SITE(71018)); invoke(t107310, NM(180), SITE(71019), nullptr, uint32_t(0)); });
(void)({ const Value t107311 = get(F7_52899, NM(160), SITE(71020)); ({ const Value t107312[] = {({ const Value t107313 = F7_52899; ({ const Value t107314[] = {Value((num(d_52903) * 0.4))}; invoke(t107313, NM(114), SITE(71021), t107314, uint32_t(1)); }); }), ({ const Value t107315 = F7_52899; ({ const Value t107316[] = {Value(3.4)}; invoke(t107315, NM(271), SITE(71022), t107316, uint32_t(1)); }); })}; invoke(t107311, NM(187), SITE(71023), t107312, uint32_t(2)); }); });
(void)({ const Value t107317 = get(F7_52899, NM(160), SITE(71024)); ({ const Value t107318[] = {({ const Value t107319 = F7_52899; ({ const Value t107320[] = {Value((num(d_52903) * 1.6))}; invoke(t107319, NM(114), SITE(71025), t107320, uint32_t(1)); }); }), ({ const Value t107321 = F7_52899; ({ const Value t107322[] = {Value(3.8)}; invoke(t107321, NM(271), SITE(71026), t107322, uint32_t(1)); }); }), ({ const Value t107323 = F7_52899; ({ const Value t107324[] = {Value((num(d_52903) * 1.9))}; invoke(t107323, NM(114), SITE(71027), t107324, uint32_t(1)); }); }), ({ const Value t107325 = F7_52899; ({ const Value t107326[] = {Value(0.9)}; invoke(t107325, NM(271), SITE(71028), t107326, uint32_t(1)); }); })}; invoke(t107317, NM(243), SITE(71029), t107318, uint32_t(4)); }); });
(void)({ Value t107332 = get(F7_52899, NM(160), SITE(71034)); ({ const Value t107331 = ({ const Value t107327 = K_52892; ({ const Value t107328[] = {({ const Value t107329 = K_52892; ({ const Value t107330[] = {get(get(K_52892, NM(192), SITE(71030)), NM(303), SITE(71031)), G.WHITE2_459, Value(0.5)}; invoke(t107329, NM(264), SITE(71032), t107330, uint32_t(3)); }); }), Value(0.7)}; invoke(t107327, NM(263), SITE(71033), t107328, uint32_t(2)); }); }); set(t107332, NM(179), t107331, SITE(71035)); t107331; }); });
(void)({ const double t107333 = 1.1; set(get(F7_52899, NM(160), SITE(71036)), NM(183), Value(t107333), SITE(71037)); t107333; });
(void)({ const Value t107334 = get(F7_52899, NM(160), SITE(71038)); invoke(t107334, NM(184), SITE(71039), nullptr, uint32_t(0)); });
}
}
}
bool mad_52900 = (less(doy_52896, Value(38.0), 1) && less(doy_52896, Value(62.0), 0));
if (mad_52900) {
{ double e_52904 = 0.0;
for (; (e_52904 < 18.0); (e_52904 = (e_52904 + 1.0))) {
{
double u_52905 = ({ double t107336 = (num(get(K_52892, NM(154), SITE(71040))) * 0.8); (t107336 + e_52904); });
(void)({ const Value t107337 = K_52892; ({ const Value t107338[] = {Value(({ double t107339 = (num(get(i_52893, NM(78), SITE(71041))) - 24.0); (t107339 + (e_52904 * 2.8)); })), Value((fz_52898 - (0.6 * Jmod(e_52904, 2.0)))), made(SHAPE(1298), {({ Value t107340 = listed({TX(6593), TX(6594), TX(6595), TX(6596), TX(6597), TX(6598)}); element(t107340, Jmod(e_52904, 6.0)); }), ({ Value t107341 = listed({TX(6595), TX(6593), TX(6594)}); element(t107341, Jmod(e_52904, 3.0)); }), TX(6599), Value((((Jmod(e_52904, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_52904, 3.0) + 1.0))), ({ Value t107342 = listed({TX(6594), TX(6595), TX(6593)}); element(t107342, Jmod((e_52904 + 1.0), 3.0)); }), ((std::sin(u_52905) > 0.0) ? TX(1291) : TX(70)), Value((truthy(double(i32(e_52904) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t107337, NM(157), SITE(71042), t107338, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_52892, NM(151), SITE(71043)), NM(135), SITE(71044)), Value(9.0), 1) && less(get(get(K_52892, NM(151), SITE(71045)), NM(134), SITE(71046)), Value(0.2), 0)) && less(get(get(K_52892, NM(192), SITE(71047)), NM(378), SITE(71048)), Value((-14.0)), 1))) {
{ double e_52906 = 0.0;
for (; (e_52906 < 5.0); (e_52906 = (e_52906 + 1.0))) {
{
Value x_52907 = ({ Value t107344 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t107344, e_52906); }); Value U2_52908 = F7_52899;
(void)({ const Value t107345 = U2_52908; ({ const Value t107346[] = {listed({listed({listed({Value((num(x_52907) - 2.0)), Value(0.0)}), listed({Value((num(x_52907) - 2.0)), Value(2.5)})})}), get(P15_52895, NM(269), SITE(71049)), Value(1.1)}; invoke(t107345, NM(276), SITE(71050), t107346, uint32_t(3)); }); });
(void)({ const Value t107347 = U2_52908; ({ const Value t107348[] = {listed({listed({Value((num(x_52907) - 3.6)), Value(2.2)}), listed({Value((num(x_52907) - 2.0)), Value(3.0)}), listed({Value((num(x_52907) - 0.4)), Value(2.2)})}), ({ Value t107349 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t107349, Jmod(e_52906, 3.0)); })}; invoke(t107347, NM(275), SITE(71051), t107348, uint32_t(2)); }); });
(void)({ const Value t107350 = U2_52908; ({ const Value t107351[] = {Value((num(x_52907) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107350, NM(113), SITE(71052), t107351, uint32_t(5)); }); });
(void)({ const Value t107352[] = {K_52892, ({ Obj* t107353 = object(2); copyInto(t107353, i_52893); t107353->put(NM(78), add(add(get(i_52893, NM(78), SITE(71053)), Value(2.0)), x_52907)); Value{t107353}; }), Value((fz_52898 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1299), {TX(1197), TX(1375), Value(1.0), TX(949)})}), listed({Value((-1.0)), made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))}), Value(7.0)})})}; call(G.people_593, undefined, t107352, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t107354[] = {K_52892, i_52893, Value(fz_52898), listed({listed({Value((-12.0)), made(SHAPE(1297), {Value(1.0), Value((num(get(K_52892, NM(154), SITE(71054))) * 5.0))})}), listed({Value(8.0), made(SHAPE(578), {TX(70)})}), listed({Value(14.0), made(SHAPE(578), {TX(68)})})})}; call(G.people_593, undefined, t107354, uint32_t(4)); });
}
}
(void)({ const Value t107355 = P15_52895; ({ const Value t107356[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_460, Value(0.28)}; invoke(t107355, NM(289), SITE(71055), t107356, uint32_t(5)); }); });
(void)({ const Value t107357 = P15_52895; ({ const Value t107358[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_460, Value(0.28)}; invoke(t107357, NM(289), SITE(71056), t107358, uint32_t(5)); }); });
return undefined;
}
// bandsOf 14017
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value w_52951 = c[0]; Value s2_52952 = c[1]; 
return ({ const Value t107453 = ({ Value t107452 = G.BANDS_647; element(t107452, ({ const Value t107451[] = {w_52951, s2_52952}; call(G.peopleAt_338, undefined, t107451, uint32_t(2)); })); }); truthy(t107453) ? t107453 : get(G.BANDS_647, NM(2731), SITE(71148)); });
}
// function 14028
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value x_52965 = c[0]; 
return ({ Value t107478 = ({ const Value t107476 = G.SWEPT_642; ({ const Value t107477[] = {Value(Jmax(num(x_52965), (-11.5))), Value(15.7)}; invoke(t107476, NM(203), SITE(71163), t107477, uint32_t(2)); }); }); add(t107478, get(G.SWEPT_642, NM(227), SITE(71164))); });
}
// row7 14994
Value f7895(Value f3_53521, double n3_53522, double peak3_53490, double W9_53489) { 
Value g_53523 = Value(array());
{ double e_53524 = 0.0;
for (; (e_53524 <= n3_53522); (e_53524 = (e_53524 + 1.0))) {
{
double a3_53525 = ((peak3_53490 - W9_53489) + (((2.0 * W9_53489) * e_53524) / n3_53522));
(void)({ const Value t108998 = g_53523; ({ const Value t108999[] = {listed({Value(a3_53525), ({ const Value t109000[] = {Value(a3_53525), Value(e_53524)}; call(f3_53521, undefined, t109000, uint32_t(2)); })})}; invoke(t108998, NM(2), SITE(72137), t108999, uint32_t(1)); }); });
}
} }
return g_53523;
}
// afloat 16532
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value K_54157 = c[0]; Value i_54158 = c[1]; Value T5_54159 = c[2]; Value v_54160 = c[3]; Value way3_54161 = c[4]; Value t110987 = c[5]; if (t110987.undef()) t110987 = get(i_54158, NM(139), SITE(73630)); Value z_54162 = t110987; 
Value R5_54163 = ({ const Value t110988[] = {K_54157}; call(G.river2_708, undefined, t110988, uint32_t(1)); });
if (!truthy(R5_54163)) {
return null;
}
double dir_54164 = (less(({ const Value t110989 = T5_54159; ({ const Value t110990[] = {Value(2.0)}; invoke(t110989, NM(158), SITE(73631), t110990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54165 = ({ Value t110994 = get(i_54158, NM(78), SITE(73632)); add(t110994, (truthy(v_54160) ? ({ const Value t110991[] = {K_54157, way3_54161, v_54160, ({ const Value t110992 = T5_54159; ({ const Value t110993[] = {Value(3.0)}; invoke(t110992, NM(158), SITE(73633), t110993, uint32_t(1)); }); }), Value(dir_54164)}; call(G.run_466, undefined, t110991, uint32_t(5)); }) : Value(0.0))); }); double m3_54166 = ({ Value t110995 = get(K_54157, NM(202), SITE(73634)); (num(t110995) / num(add(z_54162, get(K_54157, NM(314), SITE(73635))))); }); Value X_54167 = ({ const Value t110996 = K_54157; ({ const Value t110997[] = {x_54165, z_54162}; invoke(t110996, NM(323), SITE(73636), t110997, uint32_t(2)); }); });
Value deep4_54168 = ({ const Value t110998[] = {Value(({ Value t111001 = get(R5_54163, NM(449), SITE(73637)); (num(t111001) - num(({ const Value t110999 = get(K_54157, NM(79), SITE(73638)); ({ const Value t111000[] = {x_54165, z_54162}; invoke(t110999, NM(54), SITE(73639), t111000, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t110998, uint32_t(3)); });
if (less(deep4_54168, Value(0.03), 0)) {
return null;
}
(void)({ const Value t111002 = get(K_54157, NM(160), SITE(73640)); const Value t111004 = get(t111002, NM(30), SITE(73641)); const double t111005 = (num(t111004) * num(deep4_54168)); set(t111002, NM(30), Value(t111005), SITE(73642)); t111005; });
return made(SHAPE(1323), {Value(dir_54164), X_54167, ({ const Value t111006 = K_54157; ({ const Value t111007[] = {get(R5_54163, NM(449), SITE(73643)), z_54162}; invoke(t111006, NM(324), SITE(73644), t111007, uint32_t(2)); }); }), Value(m3_54166), ({ Obj* t111008 = object(4); copyInto(t111008, T5_54159); t111008->put(NM(114), X_54167); t111008->put(NM(8), ({ const Value t111009 = K_54157; ({ const Value t111010[] = {get(R5_54163, NM(449), SITE(73645)), z_54162}; invoke(t111009, NM(324), SITE(73646), t111010, uint32_t(2)); }); })); t111008->put(NM(265), Value(m3_54166)); Value{t111008}; })});
}
// function 17173
Value w8023(const Call& c) { (void)c;     const Value t112137 = listOf(c[0]); Value a2_54534 = element(t112137, 0.0); Value b_54535 = element(t112137, 1.0); 
return listed({a2_54534, Value((num(b_54535) - 7.0))});
}
// function 17697
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value K_54831 = c[0]; Value i_54832 = c[1]; Value T5_54833 = c[2]; 
Value P15_54834 = f139(K_54831, T5_54833, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t113128 = T5_54833; ({ const Value t113129[] = {Value(1.0)}; invoke(t113128, NM(158), SITE(74913), t113129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54835 = (less(({ const Value t113130 = T5_54833; ({ const Value t113131[] = {Value(2.0)}; invoke(t113130, NM(158), SITE(74914), t113131, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_462 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t113132(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t113134 = T5_54833; ({ const Value t113135[] = {Value(3.0)}; invoke(t113134, NM(158), SITE(74915), t113135, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t113136 = T5_54833; ({ const Value t113137[] = {Value(4.0)}; invoke(t113136, NM(158), SITE(74916), t113137, uint32_t(1)); }); }))))), Value(5.6)})})); t113132.next();) { const Value t113133 = listOf(t113132.now()); Value a2_54836 = element(t113133, 0.0); Value h4_54837 = element(t113133, 1.0); Value w_54838 = element(t113133, 2.0);
{
(void)({ const Value t113138 = P15_54834; ({ const Value t113139[] = {Value((num(a2_54836) - (num(w_54838) / 2.0))), Value(0.0), w_54838, h4_54837, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_54838) * 0.62))}; invoke(t113138, NM(285), SITE(74917), t113139, uint32_t(6)); }); });
(void)({ const Value t113140 = P15_54834; ({ const Value t113141[] = {Value((num(a2_54836) - (num(w_54838) * 0.33))), Value((num(h4_54837) - 3.0)), Value((num(w_54838) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t113140, NM(113), SITE(74918), t113141, uint32_t(6)); }); });
(void)({ const Value t113142 = P15_54834; ({ const Value t113143[] = {a2_54836, add(h4_54837, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t113142, NM(287), SITE(74919), t113143, uint32_t(6)); }); });
}
}
(void)({ const Value t113144 = P15_54834; ({ const Value t113145[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t113146 = T5_54833; ({ const Value t113147[] = {Value(4.0)}; invoke(t113146, NM(158), SITE(74920), t113147, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t113144, NM(290), SITE(74921), t113145, uint32_t(7)); }); });
for (Walk t113148(listed({Value(30.0), Value(38.0)})); t113148.next();) { Value a2_54839 = t113148.now();
{
(void)({ const Value t113149 = P15_54834; ({ const Value t113150[] = {a2_54839, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t113149, NM(285), SITE(74922), t113150, uint32_t(5)); }); });
(void)({ const Value t113151 = P15_54834; ({ const Value t113152[] = {add(a2_54839, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t113151, NM(278), SITE(74923), t113152, uint32_t(5)); }); });
}
}
{ double e_54840 = 0.0;
for (; (e_54840 < 6.0); (e_54840 = (e_54840 + 1.0))) {
{
double a2_54841 = ((-62.0) + (e_54840 * 11.4));
(void)({ const Value t113154 = P15_54834; ({ const Value t113155[] = {listed({listed({Value(a2_54841), Value(9.6)}), listed({Value(a2_54841), Value(15.0)}), listed({Value((a2_54841 + 11.4)), Value(9.6)})}), ({ const Value t113156 = P15_54834; ({ const Value t113157[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t113156, NM(279), SITE(74924), t113157, uint32_t(1)); }); })}; invoke(t113154, NM(275), SITE(74925), t113155, uint32_t(2)); }); });
(void)({ const Value t113158 = P15_54834; ({ const Value t113159[] = {Value((a2_54841 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t113158, NM(113), SITE(74926), t113159, uint32_t(6)); }); });
}
} }
(void)({ const Value t113160 = P15_54834; ({ const Value t113161[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_54835}; invoke(t113160, NM(113), SITE(74927), t113161, uint32_t(5)); }); });
(void)({ const Value t113162 = P15_54834; ({ const Value t113163[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_54832, NM(137), SITE(74928)), made(SHAPE(1293), {Value(0.95)})}; invoke(t113162, NM(284), SITE(74929), t113163, uint32_t(10)); }); });
(void)({ const Value t113164 = P15_54834; ({ const Value t113165[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t113164, NM(113), SITE(74930), t113165, uint32_t(5)); }); });
(void)({ const Value t113166 = P15_54834; ({ const Value t113167[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_54835}; invoke(t113166, NM(113), SITE(74931), t113167, uint32_t(5)); }); });
(void)({ const Value t113168 = P15_54834; ({ const Value t113169[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t113168, NM(113), SITE(74932), t113169, uint32_t(5)); }); });
(void)({ const Value t113170 = P15_54834; ({ const Value t113171[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_54832, NM(137), SITE(74933)), Value(2.0))}; invoke(t113170, NM(284), SITE(74934), t113171, uint32_t(9)); }); });
(void)({ const Value t113172 = P15_54834; ({ const Value t113173[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_54833, NM(265), SITE(74935))))))}; invoke(t113172, NM(276), SITE(74936), t113173, uint32_t(3)); }); });
(void)({ const Value t113174 = P15_54834; ({ const Value t113175[] = {({ const Value t113176 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t113177[] = {Value(function(w8061, "", 1, {}, 2))}; invoke(t113176, NM(16), SITE(74937), t113177, uint32_t(1)); }); }), get(P15_54834, NM(269), SITE(74938)), Value(0.6)}; invoke(t113174, NM(276), SITE(74939), t113175, uint32_t(3)); }); });
for (Walk t113178(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t113178.next();) { Value a2_54843 = t113178.now();
(void)({ const Value t113179 = P15_54834; ({ const Value t113180[] = {a2_54843, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t113179, NM(287), SITE(74940), t113180, uint32_t(5)); }); });
}
return undefined;
}
// sandstone 17793
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value X_54912 = c[0]; Value z_54913 = c[1]; Value base10_54914 = c[2]; Value k_54915 = c[3]; Value sd_54916 = c[4]; Value w_54917 = c[5]; 
Value V5_54918 = get(G.LEVEL2_723, NM(2734), SITE(75000)); Value B13_54919 = ({ const Value t113328[] = {w_54917, X_54912}; call(G.far2_543, undefined, t113328, uint32_t(2)); }); Value R5_54920 = ({ const Value t113329[] = {sd_54916, add(Value(1430.0), k_54915), Value((num(X_54912) / ((num(z_54913) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113329, uint32_t(3)); }); Value q2_54921 = ({ const Value t113330[] = {sd_54916, add(Value(1440.0), k_54915), Value((num(X_54912) / ((num(z_54913) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t113330, uint32_t(3)); });
if (less(z_54913, Value(62.0), 0)) {
return Value(({ double t113332 = ({ Value t113331 = add(V5_54918, Value(2.0)); Jmax(num(t113331), (num(base10_54914) - 5.0)); }); (t113332 + (0.4 * num(q2_54921))); }));
}
if (less(z_54913, Value(80.0), 0)) {
return Value(({ double t113334 = ({ Value t113333 = add(V5_54918, Value(1.6)); Jmax(num(t113333), (num(base10_54914) - 7.0)); }); (t113334 + (0.4 * num(q2_54921))); }));
}
if ((less(z_54913, Value(262.0), 0) && less(z_54913, B13_54919, 0))) {
return Value((num(V5_54918) - 4.0));
}
if (less(z_54913, Value(400.0), 0)) {
return ({ Value t113335 = add(V5_54918, Value(4.0)); add(t113335, Value((2.0 * num(q2_54921)))); });
}
if (less(z_54913, Value(700.0), 0)) {
return ({ Value t113337 = ({ Value t113336 = add(V5_54918, Value(15.0)); add(t113336, Value((9.0 * num(add(R5_54920, Value(0.5)))))); }); add(t113337, Value((3.0 * num(q2_54921)))); });
}
Value M7_54922 = ({ const Value t113338[] = {sd_54916, X_54912, z_54913}; call(G.mesa_726, undefined, t113338, uint32_t(3)); });
if (less(z_54913, Value(1200.0), 0)) {
return ({ Value t113341 = ({ Value t113340 = ({ Value t113339 = add(V5_54918, Value(44.0)); add(t113339, Value((18.0 * num(R5_54920)))); }); add(t113340, Value((116.0 * num(M7_54922)))); }); add(t113341, Value((7.0 * num(q2_54921)))); });
}
if (less(z_54913, Value(2400.0), 0)) {
return ({ Value t113344 = ({ Value t113343 = ({ Value t113342 = add(V5_54918, Value(105.0)); add(t113342, Value((26.0 * num(R5_54920)))); }); add(t113343, Value((100.0 * num(M7_54922)))); }); add(t113344, Value((6.0 * num(q2_54921)))); });
}
return ({ Value t113347 = ({ Value t113346 = ({ Value t113345 = add(V5_54918, Value(190.0)); add(t113345, Value((30.0 * num(R5_54920)))); }); add(t113346, Value((((less(z_54913, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_54922)) * num(M7_54922)))); }); add(t113347, Value((7.0 * num(q2_54921)))); });
}
// stacks 18033
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55087 = c[0]; Value r_55088 = c[1]; Value s2_55089 = c[2]; 
{ double e_55092 = 0.0;
for (; (e_55092 < 7.0); (e_55092 = (e_55092 + 1.0))) {
{
double a3_55093 = ((-46.0) + (e_55092 * 13.0)); double n3_55094 = (1.0 + double(i32((num(({ const Value t113710[] = {s2_55089, Value(e_55092)}; call(G.hash_260, undefined, t113710, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_55095 = 0.0;
for (; (u_55095 < n3_55094); (u_55095 = (u_55095 + 1.0))) {
(void)({ const Value t113712 = P15_55087; ({ const Value t113713[] = {Value(a3_55093), Value(((u_55095 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t113715 = G.BOXES_734; element(t113715, double(i32((num(({ const Value t113714[] = {s2_55089, Value(e_55092), Value((u_55095 + 1.0))}; call(G.hash_260, undefined, t113714, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t113712, NM(113), SITE(75238), t113713, uint32_t(5)); }); });
} }
}
} }
Value q2_55090 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_55091 = ((-20.0) + (40.0 * num(({ const Value t113716[] = {Value(2.0)}; call(r_55088, undefined, t113716, uint32_t(1)); }))));
(void)({ const Value t113717 = P15_55087; ({ const Value t113718[] = {listed({listed({listed({Value(a2_55091), Value(0.0)}), listed({Value(a2_55091), Value(21.0)})}), listed({listed({Value((a2_55091 + 27.0)), Value(0.0)}), listed({Value((a2_55091 + 27.0)), Value(21.0)})})}), q2_55090, Value(Jmax(1.2, (1.4 * num(get(P15_55087, NM(265), SITE(75239))))))}; invoke(t113717, NM(276), SITE(75240), t113718, uint32_t(3)); }); });
(void)({ Value t113720; t113720 = ({ const Value t113721 = P15_55087; const Value t113722 = get(t113721, NM(277), SITE(75241)); if (t113722.none()) goto L113719; ({ const Value t113723[] = {Value((a2_55091 - 3.0)), Value(22.0), Value((a2_55091 + 30.0)), Value(22.0), Value(2.4), q2_55090}; call(t113722, t113721, t113723, uint32_t(6)); }); }); L113719: t113720; });
(void)({ const Value t113724 = P15_55087; ({ const Value t113725[] = {Value((a2_55091 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t113724, NM(113), SITE(75242), t113725, uint32_t(5)); }); });
(void)({ const Value t113726 = P15_55087; ({ const Value t113727[] = {Value((a2_55091 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t113726, NM(287), SITE(75243), t113727, uint32_t(4)); }); });
return undefined;
}
// again2 21270
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value o_56020 = c[0]; Value others_56021 = c[1]; 
Value l_56022 = ({ const Value t115777[] = {o_56020}; call(G.carried_855, undefined, t115777, uint32_t(1)); });
return ({ const bool t115780 = !!truthy(element(G.RARE_853, l_56022)); !t115780 ? Value(t115780) : ({ const Value t115778 = others_56021; ({ const Value t115779[] = {Value(function(w8302, "", 1, {o_56020, l_56022}, 2))}; invoke(t115778, NM(56), SITE(76504), t115779, uint32_t(1)); }); }); });
}
// draw 22943
Value w8361(const Call& c) { (void)c;     Value x_56268 = c[0]; Value w_56269 = c[1]; Value h4_56270 = c[2]; 
Value g_56271 = ({ const Value t116183 = x_56268; ({ const Value t116184[] = {Value(0.0), Value(0.0), w_56269, Value((num(h4_56270) * 0.8))}; invoke(t116183, NM(295), SITE(76673), t116184, uint32_t(4)); }); });
(void)({ const Value t116185 = listed({listed({TX(6795), Value(0.0)}), listed({TX(6796), Value(0.28)}), listed({TX(6797), Value(0.5)}), listed({TX(6798), Value(0.68)}), listed({TX(6799), Value(0.86)}), listed({TX(6800), Value(1.0)})}); ({ const Value t116186[] = {Value(function(w8362, "", 1, {g_56271}, 2))}; invoke(t116185, NM(21), SITE(76674), t116186, uint32_t(1)); }); });
(void)({ const Value t116187 = g_56271; set(x_56268, NM(27), t116187, SITE(76675)); t116187; });
(void)({ const Value t116188 = x_56268; ({ const Value t116189[] = {Value(0.0), Value(0.0), w_56269, h4_56270}; invoke(t116188, NM(46), SITE(76676), t116189, uint32_t(4)); }); });
return undefined;
}
// lag 30455
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57433 = c[0]; Value dz_57434 = c[1]; Value a2_57435 = c[2]; 
double u_57436 = (({ Value t119030 = ({ const Value t119029 = get(o_57433, NM(557), SITE(79171)); truthy(t119029) ? t119029 : Value(0.0); }); (num(t119030) * num(get(o_57433, NM(145), SITE(79172)))); }) * Jsign(num(dz_57434)));
return Value(((u_57436 < (-0.05)) ? (((-2.0) * u_57436) / num(a2_57435)) : 0.0));
}
// lanes 32527
Value w8815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58442 = c[0]; Value dt_58443 = c[1]; Value s2_58444 = c[2]; Value v_58445 = c[3]; const Value t122173 = c[4]; needObject(t122173); Value want_58446 = get(t122173, NM(2384), SITE(82653)); Value lead_58447 = get(t122173, NM(1069), SITE(82654)); Value lv_58448 = get(t122173, NM(698), SITE(82655)); Value odd3_58449 = get(t122173, NM(2758), SITE(82656)); Value gap3_58450 = get(t122173, NM(330), SITE(82657)); Value idler_58451 = get(t122173, NM(2759), SITE(82658)); Value inLane2_58452 = get(t122173, NM(2888), SITE(82659)); Value hold4_58453 = get(t122173, NM(530), SITE(82660)); Value m3_58454 = get(t122173, NM(265), SITE(82661)); Value me_58455 = get(t122173, NM(994), SITE(82662)); Value q2_58456 = get(t122173, NM(726), SITE(82663)); Value N8_58457 = get(t122173, NM(193), SITE(82664)); 
if (truthy(get(o_58442, NM(2811), SITE(82665)))) {
{
if (({ Value t122174 = get(o_58442, NM(2072), SITE(82666)); !equal(t122174, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_58460 = ({ const Value t122175 = self; ({ const Value t122176[] = {o_58442, Value((-num(get(q2_58456, NM(265), SITE(82667))))), G.F2_1175}; invoke(t122175, NM(122), SITE(82668), t122176, uint32_t(3)); }); });
if ((less(get(S37_58460, NM(387), SITE(82669)), Value(45.0), 1) && less(get(S37_58460, NM(653), SITE(82670)), Value(4.0), 1))) {
{
(void)({ const double t122177 = 0.0; set(o_58442, NM(2811), Value(t122177), SITE(82671)); t122177; });
(void)({ const double t122178 = 0.0; set(o_58442, NM(549), Value(t122178), SITE(82672)); t122178; });
(void)({ const Value t122179 = ({ 0.0; undefined; }); set(o_58442, NM(2810), t122179, SITE(82673)); t122179; });
}
}
return undefined;
}
}
if ((less(get(o_58442, NM(145), SITE(82674)), Value(0.0), 0) && !truthy(m3_58454))) {
{
(void)({ const double t122180 = 0.0; set(o_58442, NM(549), Value(t122180), SITE(82675)); t122180; });
return undefined;
}
}
if (!equal(get(o_58442, NM(2822), SITE(82676)), N8_58457)) {
{
(void)({ const Value t122181 = N8_58457; set(o_58442, NM(2822), t122181, SITE(82677)); t122181; });
if (({ Value t122182 = get(o_58442, NM(549), SITE(82678)); less(t122182, Value((num(N8_58457) - 1.0)), 1); })) {
{
(void)({ const double t122183 = Jmax(0.0, (num(N8_58457) - 1.0)); set(o_58442, NM(549), Value(t122183), SITE(82679)); t122183; });
(void)({ const double t122184 = 0.0; set(o_58442, NM(2373), Value(t122184), SITE(82680)); t122184; });
}
}
}
}
if (truthy(get(o_58442, NM(533), SITE(82681)))) {
{
if (((({ Value t122185 = get(o_58442, NM(549), SITE(82682)); less(t122185, get(o_58442, NM(1311), SITE(82683)), 1); }) && ({ Value t122191 = get(({ const Value t122186 = self; ({ const Value t122187[] = {o_58442, ({ const Value t122188 = self; ({ const Value t122189[] = {o_58442, Value((num(get(o_58442, NM(549), SITE(82684))) - 1.0)), q2_58456}; invoke(t122188, NM(476), SITE(82685), t122189, uint32_t(3)); }); }), G.F2_1175}; invoke(t122186, NM(122), SITE(82686), t122187, uint32_t(3)); }); }), NM(387), SITE(82687)); less(t122191, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t122190 = get(o_58442, NM(188), SITE(82688)); (num(t122190) - num(get(G.F2_1175, NM(2869), SITE(82689)))); })), 2.0) / 5.0))), 1); })) && ({ Value t122193 = get(G.F2_1175, NM(653), SITE(82690)); less(t122193, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t122192 = get(G.F2_1175, NM(2868), SITE(82691)); (num(t122192) - num(get(o_58442, NM(188), SITE(82692)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t122194 = o_58442; const Value t122196 = get(t122194, NM(549), SITE(82693)); const double t122197 = (num(t122196) - 1.0); set(t122194, NM(549), Value(t122197), SITE(82694)); t122197; });
(void)({ const double t122198 = 0.0; set(o_58442, NM(2373), Value(t122198), SITE(82695)); t122198; });
}
}
if (({ Value t122199 = get(o_58442, NM(549), SITE(82696)); less(t122199, get(o_58442, NM(1311), SITE(82697)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t122201 = ({ Value t122200 = get(o_58442, NM(2804), SITE(82698)); !equal(t122200, ({ 0.0; undefined; })); }); t122201 ? Value(t122201) : get(o_58442, NM(15), SITE(82699)); }))) {
return undefined;
}
double dv3_58458 = (num(get(o_58442, NM(188), SITE(82700))) - num(lv_58448)); bool ours3_58459 = less(get(o_58442, NM(145), SITE(82701)), Value(0.0), 1);
if (truthy(({ const Value t122209 = ({ const Value t122207 = ({ const Value t122206 = ({ const bool t122202 = !ours3_58459; !t122202 ? Value(t122202) : m3_58454; }); !truthy(t122206) ? t122206 : Value(({ Value t122205 = ({ const Value t122203 = self; ({ const Value t122204[] = {get(self, NM(581), SITE(82702))}; invoke(t122203, NM(511), SITE(82703), t122204, uint32_t(1)); }); }); less(t122205, Value((num(get(q2_58456, NM(146), SITE(82704))) - 0.6)), 1); })); }); !truthy(t122207) ? t122207 : Value(less(get(o_58442, NM(78), SITE(82705)), s2_58444, 1)); }); !truthy(t122209) ? t122209 : Value(({ double t122208 = (num(get(o_58442, NM(78), SITE(82706))) - num(s2_58444)); (t122208 < (60.0 + (num(add(get(o_58442, NM(188), SITE(82707)), Value(Jmax(0.0, num(v_58445))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t122220 = ({ const Value t122219 = ({ const Value t122218 = ({ const Value t122217 = ({ const Value t122216 = ({ const Value t122214 = ({ const Value t122213 = ({ const Value t122212 = ({ const Value t122211 = ({ const bool t122210 = ((ours3_58459 && !truthy(m3_58454)) && equal(get(o_58442, NM(549), SITE(82708)), Value(0.0))); !t122210 ? Value(t122210) : inLane2_58452; }); !truthy(t122211) ? t122211 : Value(!truthy(odd3_58449)); }); !truthy(t122212) ? t122212 : Value(less(v_58445, Value(2.0), 1)); }); !truthy(t122213) ? t122213 : Value(less(v_58445, Value(23.0), 0)); }); !truthy(t122214) ? t122214 : Value(less(gap3_58450, Value(0.0), 1)); }); !truthy(t122216) ? t122216 : Value((less(({ const Value t122215[] = {o_58442}; call(G.halfOf_1136, undefined, t122215, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_58450, Value((14.0 + (num(get(o_58442, NM(188), SITE(82709))) * 3.5))), 0) : (less(gap3_58450, Value((9.0 + (num(get(o_58442, NM(188), SITE(82710))) * 1.8))), 0) && less(lead_58447, Value((num(gap3_58450) - 1.0)), 1)))); }); !truthy(t122217) ? t122217 : Value((std::fabs(num(get(self, NM(581), SITE(82711)))) < 0.3)); }); !truthy(t122218) ? t122218 : Value(less(get(self, NM(564), SITE(82712)), Value(0.3), 0)); }); !truthy(t122219) ? t122219 : Value(less(want_58446, add(v_58445, Value(1.6)), 1)); }); !truthy(t122220) ? t122220 : Value(!equal(get(o_58442, NM(164), SITE(82713)), TX(2048))); }))) {
{
(void)({ const Value t122222 = add(({ const Value t122221 = get(o_58442, NM(1422), SITE(82714)); truthy(t122221) ? t122221 : Value(0.0); }), dt_58443); set(o_58442, NM(1422), t122222, SITE(82715)); t122222; });
if (((({ Value t122226 = get(o_58442, NM(1422), SITE(82716)); less(t122226, ({ const Value t122224 = o_58442; Value t122223 = get(t122224, NM(2889), SITE(82717)); if (t122223.none()) { t122223 = Value((1.6 + (3.5 * num(({ const Value t122225 = self; invoke(t122225, NM(1305), SITE(82719), nullptr, uint32_t(0)); }))))); set(t122224, NM(2889), t122223, SITE(82718)); } t122223; }), 1); }) && !truthy(get(get(self, NM(681), SITE(82720)), NM(2834), SITE(82721)))) && !truthy(({ const Value t122227 = get(self, NM(204), SITE(82722)); ({ const Value t122228[] = {Value(function(w8816, "", 1, {o_58442, s2_58444}, 2))}; invoke(t122227, NM(56), SITE(82723), t122228, uint32_t(1)); }); })))) {
{
double up6_58462 = Jmax(3.4, (({ Value t122229 = get(o_58442, NM(109), SITE(82724)); Jmin(num(t122229), Jmax(num(want_58446), num(add(v_58445, Value(4.5))))); }) - num(v_58445))); Value D10_58463 = add(({ Value t122230 = add(gap3_58450, get(o_58442, NM(59), SITE(82725))); add(t122230, get(self, NM(59), SITE(82726))); }), Value(7.0)); const Value t122233 = listOf(({ const Value t122231 = self; ({ const Value t122232[] = {o_58442, D10_58463, Value(up6_58462), Value((num(get(o_58442, NM(188), SITE(82727))) - num(v_58445)))}; invoke(t122231, NM(2890), SITE(82728), t122232, uint32_t(4)); }); })); Value T5_58464 = element(t122233, 0.0); Value side7_58465 = element(t122233, 1.0); double lim9_58466 = ((num(({ const Value t122236 = get(({ const Value t122234 = get(self, NM(111), SITE(82729)); ({ const Value t122235[] = {add(s2_58444, Value(150.0))}; invoke(t122234, NM(54), SITE(82730), t122235, uint32_t(1)); }); }), NM(497), SITE(82731)); truthy(t122236) ? t122236 : Value(90.0); })) / 3.6) * 1.05); Value end_58467 = add(add(s2_58444, Value((num(v_58445) * num(add(T5_58464, Value((num(side7_58465) * 0.5))))))), Value(8.0)); Value c2_58468 = ({ const Value t122237 = get(self, NM(111), SITE(82732)); ({ const Value t122238[] = {add(s2_58444, Value(40.0))}; invoke(t122237, NM(54), SITE(82733), t122238, uint32_t(1)); }); }); Value e_58469 = ({ const Value t122239 = get(self, NM(111), SITE(82734)); ({ const Value t122240[] = {add(end_58467, Value(30.0))}; invoke(t122239, NM(54), SITE(82735), t122240, uint32_t(1)); }); });
bool ok2_58470 = ((({ double t122241 = (num(add(Value((num(add(T5_58464, side7_58465)) * lim9_58466)), end_58467)) - num(s2_58444)); (t122241 < (num(get(self, NM(363), SITE(82736))) - 10.0)); }) && !truthy(({ const Value t122246 = ({ const Value t122245 = ({ const Value t122244 = ({ const Value t122243 = ({ const bool t122242 = less(get(c2_58468, NM(513), SITE(82737)), Value((1.0 / 170.0)), 1); t122242 ? Value(t122242) : get(c2_58468, NM(430), SITE(82738)); }); truthy(t122243) ? t122243 : get(c2_58468, NM(482), SITE(82739)); }); truthy(t122244) ? t122244 : Value(less(get(c2_58468, NM(1934), SITE(82740)), Value(1.0), 1)); }); truthy(t122245) ? t122245 : get(e_58469, NM(482), SITE(82741)); }); truthy(t122246) ? t122246 : Value(less(get(e_58469, NM(513), SITE(82742)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_58453));
Value S_3_58471 = ({ const bool t122249 = ok2_58470; !t122249 ? Value(t122249) : ({ const Value t122247 = self; ({ const Value t122248[] = {o_58442, Value(1.0), G.F2_1175}; invoke(t122247, NM(122), SITE(82743), t122248, uint32_t(3)); }); }); });
if ((ok2_58470 && (less(get(S_3_58471, NM(653), SITE(82744)), Value(12.0), 0) || less(get(S_3_58471, NM(387), SITE(82745)), Value(60.0), 0)))) {
(void)(ok2_58470 = false);
}
Value slim4_58472 = ({ const Value t122250[] = {o_58442}; call(G.slimmer_1168, undefined, t122250, uint32_t(1)); });
if (ok2_58470) {
{
for (Walk t122251(get(self, NM(204), SITE(82746))); t122251.next();) { Value q3_58473 = t122251.now();
if (truthy(({ const bool t122269 = !truthy(get(q3_58473, NM(553), SITE(82747))); !t122269 ? Value(t122269) : ({ const Value t122268 = ({ const Value t122265 = ({ const Value t122259 = ({ const bool t122257 = less(get(q3_58473, NM(145), SITE(82748)), Value(0.0), 0); !t122257 ? Value(t122257) : ({ const Value t122256 = ({ const Value t122254 = ({ const bool t122252 = !truthy(slim4_58472); t122252 ? Value(t122252) : get(q3_58473, NM(755), SITE(82749)); }); truthy(t122254) ? t122254 : Value(({ Value t122253 = get(q3_58473, NM(2804), SITE(82750)); !equal(t122253, ({ 0.0; undefined; })); })); }); truthy(t122256) ? t122256 : Value(less(({ Value t122255 = get(q3_58473, NM(54), SITE(82751)); add(t122255, get(get(q3_58473, NM(726), SITE(82752)), NM(265), SITE(82753))); }), Value(0.15), 1)); }); }); !truthy(t122259) ? t122259 : Value(({ Value t122258 = get(q3_58473, NM(78), SITE(82754)); less(t122258, Value((num(get(o_58442, NM(78), SITE(82755))) - 8.0)), 1); })); }); !truthy(t122265) ? t122265 : Value(({ double t122264 = ({ Value t122263 = get(q3_58473, NM(78), SITE(82756)); (num(t122263) - ({ double t122262 = ({ Value t122261 = get(q3_58473, NM(188), SITE(82757)); Jmax(num(t122261), Jmin(num(({ const Value t122260 = get(q3_58473, NM(2384), SITE(82758)); truthy(t122260) ? t122260 : Value(0.0); })), lim9_58466)); }); (t122262 * num(add(T5_58464, side7_58465))); })); }); less(Value(t122264), add(end_58467, Value(12.0)), 0); })); }); truthy(t122268) ? t122268 : Value((((((less(get(q3_58473, NM(145), SITE(82759)), Value(0.0), 1) && !equal(q3_58473, o_58442)) && less(get(q3_58473, NM(54), SITE(82760)), Value(0.6), 0)) && less(get(q3_58473, NM(78), SITE(82761)), s2_58444, 1)) && ({ double t122266 = (num(get(q3_58473, NM(78), SITE(82762))) - num(s2_58444)); (t122266 < (((num(v_58445) * num(T5_58464)) * 0.4) + 24.0)); })) && ({ Value t122267 = get(q3_58473, NM(188), SITE(82763)); less(t122267, add(v_58445, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_58470 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t122272 = ok2_58470; !t122272 ? Value(t122272) : ({ const Value t122270 = get(self, NM(2803), SITE(82764)); ({ const Value t122271[] = {Value(function(w8817, "", 1, {o_58442, end_58467}, 2))}; invoke(t122270, NM(56), SITE(82765), t122271, uint32_t(1)); }); }); }))) {
(void)(ok2_58470 = false);
}
if (ok2_58470) {
{
if (truthy(slim4_58472)) {
(void)({ const bool t122273 = true; set(o_58442, NM(926), Value(t122273), SITE(82766)); t122273; });
} else {
(void)({ const double t122274 = 1.0; set(o_58442, NM(549), Value(t122274), SITE(82767)); t122274; });
}
(void)({ const double t122275 = 0.0; set(o_58442, NM(2373), Value(t122275), SITE(82768)); t122275; });
(void)({ const double t122276 = 0.0; set(o_58442, NM(1422), Value(t122276), SITE(82769)); t122276; });
(void)({ const Value t122277 = add(T5_58464, Value(3.0)); set(o_58442, NM(2883), t122277, SITE(82770)); t122277; });
(void)({ const double t122278 = 0.0; set(o_58442, NM(2771), Value(t122278), SITE(82771)); t122278; });
(void)({ const Value t122280 = add(({ const Value t122279 = get(self, NM(2891), SITE(82772)); truthy(t122279) ? t122279 : Value(0.0); }), Value(1.0)); set(self, NM(2891), t122280, SITE(82773)); t122280; });
return undefined;
}
}
(void)({ const Value t122281 = add(get(o_58442, NM(1422), SITE(82774)), Value(0.4)); set(o_58442, NM(2889), t122281, SITE(82775)); t122281; });
}
}
return undefined;
}
} else {
if (less(get(o_58442, NM(1422), SITE(82776)), Value(0.0), 1)) {
(void)({ const double t122282 = Jmax(0.0, (num(get(o_58442, NM(1422), SITE(82777))) - num(dt_58443))); set(o_58442, NM(1422), Value(t122282), SITE(82778)); t122282; });
}
}
if (((({ Value t122283 = get(o_58442, NM(549), SITE(82779)); less(t122283, Value((num(N8_58457) - 1.0)), 0); }) && (equal(get(o_58442, NM(549), SITE(82780)), Value(0.0)) || (((equal(get(o_58442, NM(549), SITE(82781)), Value(1.0)) && !truthy(get(o_58442, NM(755), SITE(82782)))) && less(get(o_58442, NM(2373), SITE(82783)), Value(2.0), 1)) && (std::fabs(({ Value t122286 = get(o_58442, NM(54), SITE(82784)); (num(t122286) - num(({ const Value t122284 = self; ({ const Value t122285[] = {o_58442, Value(1.0), q2_58456}; invoke(t122284, NM(476), SITE(82785), t122285, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_58454) && equal(get(o_58442, NM(549), SITE(82786)), Value(0.0))))) {
{
Value L3_58475 = add(get(o_58442, NM(549), SITE(82787)), Value(1.0));
if (truthy(({ const Value t122289 = lengthOf(get(self, NM(2803), SITE(82788)), SITE(82789)); !truthy(t122289) ? t122289 : ({ const Value t122287 = get(self, NM(2803), SITE(82790)); ({ const Value t122288[] = {Value(function(w8818, "", 1, {m3_58454, o_58442}, 2))}; invoke(t122287, NM(56), SITE(82791), t122288, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t122296 = ({ const Value t122295 = ({ const bool t122294 = (!truthy(({ const bool t122290 = less(want_58446, add(lv_58448, Value(1.5)), 1); t122290 ? Value(t122290) : odd3_58449; })) || less(lead_58447, Value(((24.0 + (({ Value t122291 = get(o_58442, NM(188), SITE(82792)); (num(t122291) * num(get(o_58442, NM(330), SITE(82793)))); }) * 1.35)) + (Jmax(0.0, dv3_58458) * 7.0))), 1)); t122294 ? Value(t122294) : ({ const Value t122293 = ({ const Value t122292 = hold4_58453; !truthy(t122292) ? t122292 : Value(!truthy(odd3_58449)); }); !truthy(t122293) ? t122293 : Value(!truthy(get(o_58442, NM(2794), SITE(82794)))); }); }); truthy(t122295) ? t122295 : Value(less(get(o_58442, NM(2373), SITE(82795)), Value(1.5), 0)); }); truthy(t122296) ? t122296 : Value((less(get(o_58442, NM(2770), SITE(82796)), Value(0.0), 1) && !truthy(odd3_58449))); }))) {
{
if (less(L3_58475, Value(1.0), 1)) {
(void)({ const Value t122297 = self; ({ const Value t122298[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122297, NM(919), SITE(82797), t122298, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_58476 = ({ const Value t122299 = self; ({ const Value t122300[] = {o_58442, (truthy(m3_58454) ? ({ const Value t122301 = self; ({ const Value t122302[] = {o_58442, L3_58475, q2_58456}; invoke(t122301, NM(476), SITE(82798), t122302, uint32_t(3)); }); }) : Value(1.0)), G.F2_1175}; invoke(t122299, NM(122), SITE(82799), t122300, uint32_t(3)); }); }); double dl_58477 = Jmax(1.5, (num(want_58446) - num(lv_58448))); double td_58478 = ((num(add(add(Value(Jmin(num(lead_58447), 60.0)), get(o_58442, NM(59), SITE(82800))), Value(25.0))) / dl_58477) + 3.0);
if (truthy(({ const Value t122304 = ({ const bool t122303 = ours3_58459; !t122303 ? Value(t122303) : inLane2_58452; }); !truthy(t122304) ? t122304 : Value(!truthy(odd3_58449)); }))) {
{
double ds_58480 = ({ double t122305 = ((num(get(o_58442, NM(78), SITE(82801))) - num(s2_58444)) - num(me_58455)); (t122305 - (num(get(o_58442, NM(59), SITE(82802))) / 2.0)); });
if ((((ds_58480 > (-2.0)) && less(v_58445, add(get(o_58442, NM(188), SITE(82803)), Value(0.5)), 1)) && ((ds_58480 / (num(v_58445) - num(get(o_58442, NM(188), SITE(82804))))) < (td_58478 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_58454)) {
{
if (truthy(({ const bool t122310 = ((!ours3_58459 && less(get(q2_58456, NM(146), SITE(82805)), Value(2.0), 0)) && less(({ const Value t122306 = self; ({ const Value t122307[] = {o_58442, L3_58475, q2_58456}; invoke(t122306, NM(476), SITE(82806), t122307, uint32_t(3)); }); }), Value((-1.5)), 1)); !t122310 ? Value(t122310) : ({ const Value t122308 = get(self, NM(204), SITE(82807)); ({ const Value t122309[] = {Value(function(w8819, "", 1, {o_58442}, 2))}; invoke(t122308, NM(56), SITE(82808), t122309, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t122313 = get(B13_58476, NM(387), SITE(82809)); less(t122313, Value(({ double t122312 = (6.0 + (0.3 * num(get(o_58442, NM(188), SITE(82810))))); (t122312 + (Jmax(0.0, ({ Value t122311 = get(o_58442, NM(188), SITE(82811)); (num(t122311) - num(get(B13_58476, NM(2869), SITE(82812)))); })) * 5.0)); })), 0); }) || (({ Value t122314 = get(B13_58476, NM(2869), SITE(82813)); less(t122314, add(lv_58448, Value(0.8)), 0); }) && ({ Value t122315 = get(B13_58476, NM(387), SITE(82814)); less(t122315, add(lead_58447, Value(60.0)), 0); }))) || ({ Value t122321 = get(B13_58476, NM(653), SITE(82815)); less(t122321, Value(({ double t122320 = (5.0 + (0.25 * num(get(o_58442, NM(188), SITE(82816))))); (t122320 + (({ Value t122319 = get(B13_58476, NM(2868), SITE(82821)); less(t122319, get(o_58442, NM(188), SITE(82822)), 1); }) ? ({ double t122318 = (({ Value t122316 = get(B13_58476, NM(2868), SITE(82817)); (num(t122316) - num(get(o_58442, NM(188), SITE(82818)))); }) * 1.4); (t122318 + (Jpow(({ Value t122317 = get(B13_58476, NM(2868), SITE(82819)); (num(t122317) - num(get(o_58442, NM(188), SITE(82820)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_58475, Value(1.0), 1)) {
(void)({ const Value t122322 = self; ({ const Value t122323[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122322, NM(919), SITE(82823), t122323, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t122325 = (!ours3_58459 || less(get(self, NM(581), SITE(82824)), Value(0.3), 1)); t122325 ? Value(t122325) : ({ const Value t122324 = get(get(self, NM(765), SITE(82825)), NM(2791), SITE(82826)); !truthy(t122324) ? t122324 : Value(!truthy(get(o_58442, NM(2794), SITE(82827)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t122329 = ({ const Value t122326 = odd3_58449; !truthy(t122326) ? t122326 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122329) ? t122329 : ({ const Value t122327 = get(self, NM(204), SITE(82828)); ({ const Value t122328[] = {Value(function(w8820, "", 1, {o_58442, s2_58444, me_58455}, 2))}; invoke(t122327, NM(56), SITE(82829), t122328, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_58482 = (truthy(odd3_58449) ? (({ double t122332 = ({ double t122330 = Jmax(0.0, (num(gap3_58450) - 40.0)); (t122330 / Jmax(3.0, (num(get(o_58442, NM(188), SITE(82830))) - num(v_58445)))); }); (t122332 + (num(add(({ Value t122331 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_58450)))), get(self, NM(59), SITE(82831))); add(t122331, get(o_58442, NM(59), SITE(82832))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_58445))))); }) + 1.0) : 0.0); Value need3_58483 = (truthy(odd3_58449) ? ({ Value t122333 = add(Value((30.0 + Jmax(0.0, num(gap3_58450)))), get(self, NM(59), SITE(82833))); add(t122333, get(o_58442, NM(59), SITE(82834))); }) : Value(({ double t122334 = (num(add(add(get(o_58442, NM(188), SITE(82835)), Value(dl_58477)), Value(25.0))) * Jmin(12.0, td_58478)); (t122334 + (truthy(get(o_58442, NM(2794), SITE(82836))) ? 0.0 : 40.0)); })));
const Value t122338 = listOf(({ const Value t122335 = self; ({ const Value t122336[] = {o_58442, add(({ Value t122337 = add(Value(Jmin(num(lead_58447), 60.0)), get(o_58442, NM(59), SITE(82837))); add(t122337, get(self, NM(59), SITE(82838))); }), Value(12.0)), Value(dl_58477), Value(dv3_58458)}; invoke(t122335, NM(2890), SITE(82839), t122336, uint32_t(4)); }); })); Value T_2_58484 = element(t122338, 0.0); Value S_3_58485 = element(t122338, 1.0); double L__58486 = ((num(({ const Value t122341 = get(({ const Value t122339 = get(self, NM(111), SITE(82840)); ({ const Value t122340[] = {add(get(o_58442, NM(78), SITE(82841)), Value(150.0))}; invoke(t122339, NM(54), SITE(82842), t122340, uint32_t(1)); }); }), NM(497), SITE(82843)); truthy(t122341) ? t122341 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_58449) && !truthy(get(o_58442, NM(2794), SITE(82844)))) && ({ double t122344 = ({ Value t122342 = add(T_2_58484, S_3_58485); (num(t122342) * num(add(add(Value(L__58486), lv_58448), Value(dl_58477)))); }); (t122344 > (({ Value t122343 = get(self, NM(363), SITE(82845)); (num(t122343) - (num(get(o_58442, NM(78), SITE(82846))) - num(s2_58444))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t122348 = ({ const Value t122345 = odd3_58449; !truthy(t122345) ? t122345 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122348) ? t122348 : Value(({ Value t122347 = add(Value((past_58482 * L__58486)), need3_58483); less(t122347, Value(({ Value t122346 = get(self, NM(363), SITE(82847)); (num(t122346) - (num(get(o_58442, NM(78), SITE(82848))) - num(s2_58444))); })), 1); })); }))) {
return undefined;
}
for (Walk t122349(get(self, NM(204), SITE(82849))); t122349.next();) { Value q3_58489 = t122349.now();
if (((!equal(q3_58489, o_58442) && !truthy(get(q3_58489, NM(553), SITE(82850)))) && (less(get(q3_58489, NM(145), SITE(82863)), Value(0.0), 0) ? (({ Value t122350 = get(q3_58489, NM(78), SITE(82851)); less(t122350, Value((num(get(o_58442, NM(78), SITE(82852))) - 8.0)), 1); }) && ({ double t122359 = ({ Value t122351 = get(q3_58489, NM(78), SITE(82853)); (num(t122351) - num(get(o_58442, NM(78), SITE(82854)))); }); less(Value(t122359), add(need3_58483, Value(({ double t122358 = Jmax(past_58482, num((truthy(({ const Value t122357 = ({ const Value t122356 = odd3_58449; !truthy(t122356) ? t122356 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122357) ? t122357 : Value(less(gap3_58450, Value(25.0), 0)); })) ? ({ const Value t122352 = self; ({ const Value t122353[] = {o_58442, Value(Jmax(0.0, num(gap3_58450))), ({ const Value t122354 = self; ({ const Value t122355[] = {o_58442}; invoke(t122354, NM(2307), SITE(82855), t122355, uint32_t(1)); }); })}; invoke(t122352, NM(2872), SITE(82856), t122353, uint32_t(3)); }); }) : Value(0.0)))); (t122358 * Jmax(8.0, num(get(q3_58489, NM(188), SITE(82857))))); }))), 0); })) : ((less(get(q3_58489, NM(54), SITE(82858)), Value(0.3), 1) && (std::fabs(({ Value t122360 = get(q3_58489, NM(78), SITE(82859)); (num(t122360) - num(get(o_58442, NM(78), SITE(82860)))); })) < 40.0)) && !truthy(({ const Value t122361 = get(o_58442, NM(2794), SITE(82861)); !truthy(t122361) ? t122361 : get(q3_58489, NM(2794), SITE(82862)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_58449) && less(get(o_58442, NM(78), SITE(82864)), s2_58444, 0)) && ((num(s2_58444) - num(get(o_58442, NM(78), SITE(82865)))) > (60.0 + (dv3_58458 * 9.0))))) {
return undefined;
}
Value c2_58487 = ({ const Value t122362 = get(self, NM(111), SITE(82866)); ({ const Value t122363[] = {add(get(o_58442, NM(78), SITE(82867)), Value(120.0))}; invoke(t122362, NM(54), SITE(82868), t122363, uint32_t(1)); }); });
if (truthy(({ const bool t122368 = (!truthy(odd3_58449) && !truthy(get(o_58442, NM(2794), SITE(82869)))); !t122368 ? Value(t122368) : ({ const Value t122367 = ({ const Value t122366 = ({ const Value t122365 = ({ const bool t122364 = less(get(c2_58487, NM(513), SITE(82870)), Value((1.0 / 350.0)), 1); t122364 ? Value(t122364) : get(c2_58487, NM(430), SITE(82871)); }); truthy(t122365) ? t122365 : get(c2_58487, NM(482), SITE(82872)); }); truthy(t122366) ? t122366 : get(c2_58487, NM(130), SITE(82873)); }); truthy(t122367) ? t122367 : Value(less(get(c2_58487, NM(1934), SITE(82874)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t122369 = L3_58475; set(o_58442, NM(549), t122369, SITE(82875)); t122369; });
(void)({ const double t122370 = 0.0; set(o_58442, NM(2373), Value(t122370), SITE(82876)); t122370; });
(void)({ const double t122376 = (truthy(({ const Value t122375 = ({ const Value t122373 = ({ const Value t122372 = m3_58454; !truthy(t122372) ? t122372 : Value(!truthy(get(o_58442, NM(755), SITE(82878)))); }); !truthy(t122373) ? t122373 : Value(!truthy(get(o_58442, NM(765), SITE(82879)))); }); !truthy(t122375) ? t122375 : Value(less(({ const Value t122374 = self; invoke(t122374, NM(1305), SITE(82880), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t122371 = self; invoke(t122371, NM(1305), SITE(82877), nullptr, uint32_t(0)); })))) : 0.0); set(o_58442, NM(2771), Value(t122376), SITE(82881)); t122376; });
}
} else {
if (truthy(get(o_58442, NM(549), SITE(82882)))) {
(void)({ const Value t122377 = self; ({ const Value t122378[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122377, NM(919), SITE(82883), t122378, uint32_t(5)); }); });
}
}
return undefined;
}
// function 34389
Value w8979(const Call& c) { (void)c;     Value a2_58819 = c[0]; Value b_58820 = c[1]; 
return add(Value((num(a2_58819) * 7.0)), b_58820);
}
// function 36922
Value w9011(const Call& c) { (void)c;     Value p_58960 = c[0]; 
return element(p_58960, 0.0);
}
// paved 37291
Value w9024(const Call& c) { (void)c;     Value q2_59006 = c[0]; Value side7_59007 = c[1]; 
return (less(side7_59007, Value(0.0), 0) ? get(q2_59006, NM(363), SITE(83342)) : get(q2_59006, NM(1344), SITE(83343)));
}
// wet 37336
Value w9032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59025 = c[0]; Value side7_59026 = c[1]; 
if (less(side7_59026, Value(0.0), 1)) {
return Value(false);
}
Value w_59027 = get(self, NM(4), SITE(83371)); Value l_59028 = get(self, NM(79), SITE(83372)); const Value t123323 = listOf(({ const Value t123321 = w_59027; ({ const Value t123322[] = {X_59025}; invoke(t123321, NM(427), SITE(83373), t123322, uint32_t(1)); }); })); Value a2_59029 = element(t123323, 0.0); Value b_59030 = element(t123323, 1.0); Value t_59031 = element(t123323, 2.0); Value A3_59032 = element(get(l_59028, NM(400), SITE(83374)), a2_59029); Value B13_59033 = element(get(l_59028, NM(400), SITE(83375)), b_59030); Value h4_59034 = ({ const Value t123324 = l_59028; ({ const Value t123325[] = {X_59025, Value(54.0)}; invoke(t123324, NM(54), SITE(83376), t123325, uint32_t(2)); }); }); Value rv_59035 = ({ const Value t123326 = get(A3_59032, NM(448), SITE(83377)); truthy(t123326) ? t123326 : get(B13_59033, NM(448), SITE(83378)); });
return Value(!!truthy(({ const Value t123335 = ({ const Value t123329 = ({ const Value t123327 = rv_59035; !truthy(t123327) ? t123327 : Value(less(h4_59034, get(rv_59035, NM(449), SITE(83379)), 0)); }); truthy(t123329) ? t123329 : Value((less(({ double t123328 = (truthy(get(A3_59032, NM(488), SITE(83380))) ? (1.0 - num(t_59031)) : 0.0); add(Value(t123328), (truthy(get(B13_59033, NM(488), SITE(83381))) ? t_59031 : Value(0.0))); }), Value(0.4), 1) && less(h4_59034, Value(0.2), 0))); }); truthy(t123335) ? t123335 : ({ Value t123331; t123331 = ({ const Value t123332 = get(l_59028, NM(360), SITE(83382)); const Value t123333 = get(t123332, NM(520), SITE(83383)); if (t123333.none()) goto L123330; ({ const Value t123334[] = {X_59025, Value(54.0)}; call(t123333, t123332, t123334, uint32_t(2)); }); }); L123330: t123331; }); })));
}
// function 37722
Value w9092(const Call& c) { (void)c;     Value a2_59288 = c[0]; Value b_59289 = c[1]; 
return Value(({ Value t123860 = element(b_59289, 1.0); (num(t123860) - num(element(a2_59288, 1.0))); }));
}
// hash2 37785
Value w9103(const Call& c) { (void)c;     Value l_59307 = restArgs(c, 0); 
double h4_59308 = 2166136261.0;
for (Walk t123903(l_59307); t123903.next();) { Value v_59309 = t123903.now();
{
(void)(h4_59308 = ({ double t123904 = h4_59308; double(i32(t123904) ^ i32((double(i32((num(v_59309) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_59308 = Jimul(({ double t123905 = h4_59308; double(i32(t123905) ^ i32(double(u32(h4_59308) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_59308 = ({ double t123906 = h4_59308; double(i32(t123906) ^ i32(double(u32(h4_59308) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_59308) >> (u32(0.0) & 31)) / 4294967296.0));
}
// reedy 38833
Value w9177(const Call& c) { (void)c;     Value S37_59683 = c[0]; 
return Value(less(element(get(S37_59683, NM(13), SITE(84548)), 2.0), Value(120.0), 0));
}
// function 40199
Value w9290(const Call& c) { (void)c;     Value a2_60102 = c[0]; 
return ({ const Value t126806 = a2_60102; ({ const Value t126807[] = {Value(1.0)}; invoke(t126806, NM(581), SITE(85950), t126807, uint32_t(1)); }); });
}
// function 44564
static Sleeper g9352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60283 = c[0]; 
Value m3_60284 = ({ const Value t127852 = S37_60283; ({ const Value t127853[] = {({ const Value t127854 = S37_60283; ({ const Value t127855[] = {TX(1219), TX(996), TX(40), TX(995)}; invoke(t127854, NM(1063), SITE(86718), t127855, uint32_t(4)); }); }), TX(250)}; invoke(t127852, NM(1064), SITE(86719), t127853, uint32_t(2)); }); }); Value a2_60285 = ({ const Value t127856 = S37_60283; ({ const Value t127857[] = {({ const Value t127858 = S37_60283; ({ const Value t127859[] = {TX(1276), TX(1045)}; invoke(t127858, NM(1063), SITE(86720), t127859, uint32_t(2)); }); }), TX(250)}; invoke(t127856, NM(1064), SITE(86721), t127857, uint32_t(2)); }); });
(void)({ const Value t127860 = TX(873); set(a2_60285, NM(58), t127860, SITE(86722)); t127860; });
(void)({ const Value t127863 = ({ const Value t127861 = S37_60283; ({ const Value t127862[] = {TX(683), TX(1284), TX(1285), TX(1286)}; invoke(t127861, NM(1063), SITE(86723), t127862, uint32_t(4)); }); }); set(a2_60285, NM(171), t127863, SITE(86724)); t127863; });
(void)(co_await Each{({ const Value t127864 = S37_60283; ({ const Value t127865[] = {({ const Value t127866 = m3_60284; ({ const Value t127867[] = {add(get(S37_60283, NM(7), SITE(86725)), Value(0.8)), get(S37_60283, NM(139), SITE(86726))}; invoke(t127866, NM(1062), SITE(86727), t127867, uint32_t(2)); }); }), ({ const Value t127868 = a2_60285; ({ const Value t127869[] = {get(S37_60283, NM(7), SITE(86728)), get(S37_60283, NM(139), SITE(86729))}; invoke(t127868, NM(1062), SITE(86730), t127869, uint32_t(2)); }); })}; invoke(t127864, NM(300), SITE(86731), t127865, uint32_t(2)); }); })});
(void)({ const Value t127870 = TX(68); set(m3_60284, NM(144), t127870, SITE(86732)); t127870; });
(void)({ const Value t127871 = TX(68); set(m3_60284, NM(58), t127871, SITE(86733)); t127871; });
(void)(co_await Each{({ const Value t127872 = a2_60285; ({ const Value t127873[] = {TX(1287), ({ const Value t127874 = S37_60283; ({ const Value t127875[] = {Value(8.0), Value(16.0)}; invoke(t127874, NM(146), SITE(86734), t127875, uint32_t(2)); }); })}; invoke(t127872, NM(1066), SITE(86735), t127873, uint32_t(2)); }); })});
if (truthy(({ const Value t127876 = S37_60283; ({ const Value t127877[] = {Value(0.4)}; invoke(t127876, NM(254), SITE(86736), t127877, uint32_t(1)); }); }))) {
{
(void)({ const Value t127878 = ({ 0.0; undefined; }); set(a2_60285, NM(58), t127878, SITE(86737)); t127878; });
Value b_60286 = ({ const Value t127879 = S37_60283; ({ const Value t127880[] = {TX(1327), add(get(a2_60285, NM(7), SITE(86738)), Value(0.3)), get(S37_60283, NM(139), SITE(86739)), Value(100.0), made(SHAPE(245), {Value(0.12)})}; invoke(t127879, NM(1075), SITE(86740), t127880, uint32_t(5)); }); });
(void)({ b_60286; undefined; });
(void)({ const Value t127881 = S37_60283; ({ const Value t127882[] = {TX(1552), Value((-18.0)), a2_60285}; invoke(t127881, NM(1048), SITE(86741), t127882, uint32_t(3)); }); });
(void)({ const Value t127883 = TX(1448); set(a2_60285, NM(144), t127883, SITE(86742)); t127883; });
(void)({ const Value t127884 = TX(70); set(m3_60284, NM(144), t127884, SITE(86743)); t127884; });
(void)({ const Value t127885 = ({ 0.0; undefined; }); set(m3_60284, NM(58), t127885, SITE(86744)); t127885; });
(void)({ const Value t127886 = m3_60284; ({ const Value t127887[] = {a2_60285}; invoke(t127886, NM(122), SITE(86745), t127887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127888 = m3_60284; ({ const Value t127889[] = {TX(1114), Value(3.0)}; invoke(t127888, NM(1066), SITE(86746), t127889, uint32_t(2)); }); })});
Value d_60287 = ({ const Value t127895 = ({ const Value t127890 = S37_60283; ({ const Value t127891[] = {Value(0.4)}; invoke(t127890, NM(254), SITE(86747), t127891, uint32_t(1)); }); }); !truthy(t127895) ? t127895 : ({ const Value t127892 = S37_60283; ({ const Value t127893[] = {({ const Value t127894[] = {S37_60283}; call(G.breed_1496, undefined, t127894, uint32_t(1)); }), null, made(SHAPE(246), {Value((num(element(get(S37_60283, NM(348), SITE(86748)), 0.0)) - 1.0)), get(S37_60283, NM(139), SITE(86749))})}; invoke(t127892, NM(1065), SITE(86750), t127893, uint32_t(3)); }); }); });
if (truthy(d_60287)) {
{
(void)(co_await Each{({ const Value t127896 = d_60287; ({ const Value t127897[] = {add(get(S37_60283, NM(7), SITE(86751)), Value(0.1)), get(S37_60283, NM(139), SITE(86752)), made(SHAPE(229), {Value(2.0)})}; invoke(t127896, NM(1062), SITE(86753), t127897, uint32_t(3)); }); })});
(void)({ const double t127898 = 1.0; set(d_60287, NM(916), Value(t127898), SITE(86754)); t127898; });
(void)(co_await Each{({ const Value t127899 = S37_60283; ({ const Value t127900[] = {Value(3.0)}; invoke(t127899, NM(1001), SITE(86755), t127900, uint32_t(1)); }); })});
(void)({ const double t127901 = 0.0; set(d_60287, NM(916), Value(t127901), SITE(86756)); t127901; });
(void)({ const Value t127902 = S37_60283; ({ const Value t127903[] = {({ const Value t127904 = Value(function(w9353, "", 0, {d_60287, S37_60283}, 0)); call(t127904, undefined, nullptr, uint32_t(0)); })}; invoke(t127902, NM(343), SITE(86757), t127903, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127905 = m3_60284; ({ const Value t127906[] = {TX(1447), Value(2.5)}; invoke(t127905, NM(1066), SITE(86758), t127906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127907 = m3_60284; ({ const Value t127908[] = {Value(9.0)}; invoke(t127907, NM(388), SITE(86759), t127908, uint32_t(1)); }); })});
(void)({ const Value t127909 = TX(1113); set(a2_60285, NM(144), t127909, SITE(86760)); t127909; });
(void)({ const Value t127910 = TX(873); set(m3_60284, NM(58), t127910, SITE(86761)); t127910; });
(void)(co_await Each{({ const Value t127911 = m3_60284; ({ const Value t127912[] = {add(get(a2_60285, NM(7), SITE(86762)), Value(0.8)), get(S37_60283, NM(139), SITE(86763))}; invoke(t127911, NM(1062), SITE(86764), t127912, uint32_t(2)); }); })});
(void)({ const Value t127913 = ({ 0.0; undefined; }); set(m3_60284, NM(58), t127913, SITE(86765)); t127913; });
(void)({ const Value t127914 = TX(873); set(a2_60285, NM(58), t127914, SITE(86766)); t127914; });
(void)(co_await Each{({ const Value t127915 = a2_60285; ({ const Value t127916[] = {TX(1287), Value(6.0)}; invoke(t127915, NM(1066), SITE(86767), t127916, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127917 = S37_60283; ({ const Value t127918[] = {({ const Value t127919 = m3_60284; invoke(t127919, NM(581), SITE(86768), nullptr, uint32_t(0)); }), ({ const Value t127920 = a2_60285; invoke(t127920, NM(581), SITE(86769), nullptr, uint32_t(0)); })}; invoke(t127917, NM(300), SITE(86770), t127918, uint32_t(2)); }); })});
co_return undefined;
}
Value w9352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44816
static Sleeper g9376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60345 = c[0]; 
Value s2_60346 = ({ const Value t128371 = S37_60345; ({ const Value t128372[] = {TX(13), TX(9)}; invoke(t128371, NM(1063), SITE(87073), t128372, uint32_t(2)); }); }); Value a2_60347 = ({ const Value t128373 = S37_60345; ({ const Value t128374[] = {TX(1008), s2_60346}; invoke(t128373, NM(1064), SITE(87074), t128374, uint32_t(2)); }); });
(void)({ const Value t128377 = ({ const Value t128375 = S37_60345; ({ const Value t128376[] = {TX(6980), TX(6981), TX(83)}; invoke(t128375, NM(1063), SITE(87075), t128376, uint32_t(3)); }); }); set(a2_60347, NM(169), t128377, SITE(87076)); t128377; });
(void)({ const double t128378 = 2.0; set(a2_60347, NM(104), Value(t128378), SITE(87077)); t128378; });
(void)({ const Value t128379 = TX(1257); set(a2_60347, NM(105), t128379, SITE(87078)); t128379; });
(void)({ const Value t128380 = TX(1266); set(a2_60347, NM(58), t128380, SITE(87079)); t128380; });
(void)(co_await Each{({ const Value t128381 = a2_60347; ({ const Value t128382[] = {get(S37_60345, NM(7), SITE(87080)), get(S37_60345, NM(139), SITE(87081))}; invoke(t128381, NM(1062), SITE(87082), t128382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128383 = a2_60347; ({ const Value t128384[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t128383, NM(1066), SITE(87083), t128384, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128385 = a2_60347; ({ const Value t128386[] = {TX(1258), Value(5.0), made(SHAPE(140), {TX(1541)})}; invoke(t128385, NM(1066), SITE(87084), t128386, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128387 = a2_60347; ({ const Value t128388[] = {TX(800), Value(1.6)}; invoke(t128387, NM(1066), SITE(87085), t128388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128389 = a2_60347; ({ const Value t128390[] = {Value((equal(s2_60346, TX(13)) ? 1.0 : (-1.0)))}; invoke(t128389, NM(581), SITE(87086), t128390, uint32_t(1)); }); })});
co_return undefined;
}
Value w9376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hat 47139
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_61296 = c[0]; Value a2_61297 = c[1]; Value x_61298 = c[2]; Value y_61299 = c[3]; Value m3_61300 = c[4]; Value t_61301 = c[5]; Value line9_61302 = c[6]; 
Value P15_61303 = ({ const Value t131136[] = {K_61296, a2_61297, x_61298, y_61299, m3_61300, line9_61302}; call(G.pen2_1554, undefined, t131136, uint32_t(6)); });
(void)({ const Value t131137 = P15_61303; ({ const Value t131138[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t131139[] = {({ const Value t131140 = get(a2_61297, NM(171), SITE(89308)); truthy(t131140) ? t131140 : TX(695); })}; call(t_61301, undefined, t131139, uint32_t(1)); })}; invoke(t131137, NM(307), SITE(89309), t131138, uint32_t(2)); }); });
return undefined;
}
// function 49142
Value w9806(const Call& c) { (void)c;     Value i_61917 = c[0]; 
return Value(equal(get(i_61917, NM(57), SITE(90448)), TX(48)));
}
// put7 49194
Value f9821(Value x02_61968, Value x12_61969, Value o0_61970, Value o1_61971, Value f3_61972, Value more8_61973, Value a2_61963, Value b_61964, Value out10_61965) { Globals& G = *now_; 
Value p_61974 = ({ const Value t132764[] = {a2_61963, x02_61968}; call(G.max9_1602, undefined, t132764, uint32_t(2)); }); Value q2_61975 = ({ const Value t132765[] = {b_61964, x12_61969}; call(G.min9_1601, undefined, t132765, uint32_t(2)); });
if (((num(q2_61975) - num(p_61974)) > 0.5)) {
(void)({ const Value t132766 = out10_61965; ({ const Value t132767[] = {({ Obj* t132768 = object(6); t132768->put(NM(126), p_61974); t132768->put(NM(127), q2_61975); t132768->put(NM(1017), o0_61970); t132768->put(NM(1018), o1_61971); t132768->put(NM(202), f3_61972); copyInto(t132768, more8_61973); Value{t132768}; })}; invoke(t132766, NM(2), SITE(90550), t132767, uint32_t(1)); }); });
}
return undefined;
}
// function 49204
Value w9825(const Call& c) { (void)c;      
return Value(1.8);
}
// h4 49400
Value w9870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_62217 = c.fn->held_()[0]; const Value i_62220 = c.fn->held_()[1];  Value q2_62223 = c[0]; 
return ({ const Value t133213 = self; ({ const Value t133214[] = {add(Value(230.0), q2_62223), ({ const Value t133215[] = {Value((num(X_62217) * 2.0))}; call(G.round5_1600, undefined, t133215, uint32_t(1)); }), i_62220}; invoke(t133213, NM(203), SITE(90706), t133214, uint32_t(3)); }); });
}
// fb 49662
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value x_62483 = c[0]; Value y_62484 = c[1]; 
return ({ const Value t133591[] = {G.F3_1624, x_62483, y_62484}; call(G.read2_1631, undefined, t133591, uint32_t(3)); });
}
// arc 54281
Value w10229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64888 = c[0]; Value b_64889 = c[1]; Value r_64890 = c[2]; Value u_64891 = c[3]; Value v_64892 = c[4]; Value s2_64893 = c[5]; Value w_64894 = c[6]; 
Value x_64895 = get(self, NM(7), SITE(94933));
(void)({ const Value t138996 = x_64895; invoke(t138996, NM(180), SITE(94934), nullptr, uint32_t(0)); });
(void)({ const Value t138997 = x_64895; ({ const Value t138998[] = {a2_64888, b_64889, r_64890, u_64891, v_64892}; invoke(t138997, NM(196), SITE(94935), t138998, uint32_t(5)); }); });
(void)({ const Value t138999 = self; ({ const Value t139000[] = {s2_64893, w_64894}; invoke(t138999, NM(269), SITE(94936), t139000, uint32_t(2)); }); });
return undefined;
}
// pan 54963
Value w10310(const Call& c) { (void)c;     Value p_65191 = c[0]; Value t139902 = c[1]; if (t139902.undef()) t139902 = Value(object()); Value s2_65192 = t139902; 
(void)({ const Value t139903 = p_65191; ({ const Value t139904[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t139903, NM(341), SITE(95442), t139904, uint32_t(3)); }); });
(void)({ const Value t139905 = p_65191; ({ const Value t139906[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1716)}; invoke(t139905, NM(254), SITE(95443), t139906, uint32_t(2)); }); });
if (truthy(get(s2_65192, NM(2271), SITE(95444)))) {
(void)({ const Value t139907 = p_65191; ({ const Value t139908[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7286), Value(0.0)}; invoke(t139907, NM(247), SITE(95445), t139908, uint32_t(6)); }); });
}
return undefined;
}
// function 56005
Value w10404(const Call& c) { (void)c;   const Value f3_65527 = c.fn->held_()[0]; const Value dz_65528 = c.fn->held_()[1]; const Value PX_65524 = c.fn->held_()[2]; const Value PY_65525 = c.fn->held_()[3]; const Value H6_65535 = c.fn->held_()[4]; const Value box10_65522 = c.fn->held_()[5]; const Value right_65523 = c.fn->held_()[6]; const Value c2_65532 = c.fn->held_()[7]; const Value css12_65529 = c.fn->held_()[8]; const Value mixc17_65530 = c.fn->held_()[9]; const Value K_65521 = c.fn->held_()[10]; const Value L3_65531 = c.fn->held_()[11]; const Value WHITE34_65533 = c.fn->held_()[12]; const Value BLACK22_65534 = c.fn->held_()[13];  const Value t140608 = listOf(c[0]); Value k_65539 = element(t140608, 0.0); Value l_65540 = element(t140608, 1.0); 
return listed({Value(((num(k_65539) * 1.2) - 0.3)), Value(function(w10405, "", 0, {l_65540, f3_65527, dz_65528, PX_65524, PY_65525, H6_65535, box10_65522, right_65523, c2_65532, css12_65529, mixc17_65530, K_65521, L3_65531, WHITE34_65533, BLACK22_65534}, 2))});
}
// step 57150
Value w10449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_65746 = c[0]; Value s2_65747 = c[1]; Value time_65748 = c[2]; 
double dt_65749 = (num(time_65748) - num(get(self, NM(153), SITE(96038))));
if ((((dt_65749 < 0.0) || (dt_65749 > 2.0)) || (std::fabs((num(s2_65747) - num(get(self, NM(78), SITE(96039))))) > 200.0))) {
(void)({ const Value t140916 = bore2_65746; set(self, NM(126), t140916, SITE(96040)); t140916; });
}
(void)({ const Value t140917 = time_65748; set(self, NM(153), t140917, SITE(96041)); t140917; });
(void)({ const Value t140918 = s2_65747; set(self, NM(78), t140918, SITE(96042)); t140918; });
(void)({ const Value t140919 = self; const Value t140921 = get(t140919, NM(126), SITE(96043)); const Value t140922 = add(t140921, Value(({ double t140923 = (num(bore2_65746) - num(get(self, NM(126), SITE(96044)))); (t140923 * (1.0 - std::exp(((-dt_65749) / (less(bore2_65746, get(self, NM(126), SITE(96045)), 0) ? 0.26 : 0.3))))); }))); set(t140919, NM(126), t140922, SITE(96046)); t140922; });
return Value((num(get(self, NM(126), SITE(96047))) - num(bore2_65746)));
}
// swing 57289
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_65767 = c[0]; Value view10_65768 = c[1]; 
return ({ Obj* t140996 = object(4); copyInto(t140996, sky2_65767); t140996->put(NM(292), ({ Obj* t140997 = object(3); copyInto(t140997, get(sky2_65767, NM(292), SITE(96086))); t140997->put(NM(1660), get(get(sky2_65767, NM(292), SITE(96087)), NM(353), SITE(96088))); t140997->put(NM(353), add(view10_65768, ({ const Value t140998[] = {Value((num(get(get(sky2_65767, NM(292), SITE(96089)), NM(353), SITE(96090))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t140998, uint32_t(1)); }))); Value{t140997}; })); t140996->put(NM(351), ({ Obj* t140999 = object(2); copyInto(t140999, get(sky2_65767, NM(351), SITE(96091))); t140999->put(NM(353), add(view10_65768, ({ const Value t141000[] = {Value((num(get(get(sky2_65767, NM(351), SITE(96092)), NM(353), SITE(96093))) - num(view10_65768)))}; call(G.squeeze_1946, undefined, t141000, uint32_t(1)); }))); Value{t140999}; })); t140996->put(NM(543), ({ Value t141002; t141002 = ({ const Value t141003 = get(sky2_65767, NM(543), SITE(96094)); if (t141003.none()) goto L141001; ({ const Value t141004[] = {Value(function(w10455, "", 1, {view10_65768}, 2))}; invoke(t141003, NM(16), SITE(96095), t141004, uint32_t(1)); }); }); L141001: t141002; })); Value{t140996}; });
}
// at15 58009
Value f10505(double i_66123, double d_66124, double n3_66120, double w_66121, Value s2_66117) { Globals& G = *now_; 
double u_66125 = (i_66123 / n3_66120); double y_66126 = (0.055 + (0.93 * Jpow(u_66125, 0.93)));
return listed({Value(((w_66121 * Jpow((1.0 - u_66125), 0.86)) * (0.78 + (0.44 * num(({ const Value t141796[] = {s2_66117, Value(i_66123), Value(d_66124)}; call(G.hash_260, undefined, t141796, uint32_t(3)); })))))), Value(y_66126)});
}
// branches 58107
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66199 = c[0]; Value wide4_66200 = c[1]; 
Value l_66201 = Value(array());
Box* n3_66202 = box(Value(0.0));

(void)f10518(0.0, 0.0, ((num(({ const Value t141874[] = {s2_66199, Value(1.0)}; call(G.hash_260, undefined, t141874, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_66201, wide4_66200, s2_66199, n3_66202);
double top3_66204 = num(({ const Value t141875 = global(NM(14), SITE(96686)); ({ Arr* t141876 = array(1); spread(t141876, ({ const Value t141877 = l_66201; ({ const Value t141878[] = {Value(function(w10519, "", 1, {}, 2))}; invoke(t141877, NM(16), SITE(96687), t141878, uint32_t(1)); }); })); const Value t141876r = invoke(t141875, NM(251), SITE(96688), t141876->a, uint32_t(t141876->n)); keep(t141876); t141876r; }); }));
return ({ const Value t141879 = l_66201; ({ const Value t141880[] = {Value(function(w10520, "", 1, {Value(top3_66204)}, 2))}; invoke(t141879, NM(16), SITE(96689), t141880, uint32_t(1)); }); });
}
// function 63806
Value w10630(const Call& c) { (void)c;   const Value K_66935 = c.fn->held_()[0]; const Value X_66938 = c.fn->held_()[1]; const Value i_66936 = c.fn->held_()[2]; const double dir_66937 = num(c.fn->held_()[3]);  const Value t143781 = listOf(c[0]); Value z_66941 = element(t143781, 0.0); Value h4_66942 = element(t143781, 1.0); 
return listed({z_66941, add(({ const Value t143782 = get(K_66935, NM(79), SITE(97837)); ({ const Value t143783[] = {f10629(z_66941, i_66936, dir_66937), z_66941}; invoke(t143782, NM(54), SITE(97838), t143783, uint32_t(2)); }); }), h4_66942)});
}
// summitcross 65158
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_67619 = c[0]; Value q2_67620 = c[1]; Value T5_67621 = c[2]; 
Value P15_67622 = f139(K_67619, T5_67621, undefined);
(void)({ const Value t145254 = P15_67622; ({ const Value t145255[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t145254, NM(275), SITE(98735), t145255, uint32_t(2)); }); });
(void)({ const Value t145256 = P15_67622; ({ const Value t145257[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145256, NM(113), SITE(98736), t145257, uint32_t(5)); }); });
(void)({ const Value t145258 = P15_67622; ({ const Value t145259[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145258, NM(113), SITE(98737), t145259, uint32_t(5)); }); });
(void)({ const Value t145260 = P15_67622; ({ const Value t145261[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t145260, NM(113), SITE(98738), t145261, uint32_t(5)); }); });
if (truthy(({ const Value t145262[] = {K_67619}; call(G.out4_2129, undefined, t145262, uint32_t(1)); }))) {
{
(void)({ const Value t145263[] = {K_67619, q2_67620, Value((-2.3)), made(SHAPE(1299), {TX(1197), TX(2055), Value(1.0), TX(81)})}; call(G.one3_2132, undefined, t145263, uint32_t(4)); });
(void)({ const Value t145264[] = {K_67619, q2_67620, Value(2.6), made(SHAPE(1669), {Value((-1.0)), TX(1291), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t145264, uint32_t(5)); });
}
}
return undefined;
}
// cold 65292
Value w10799(const Call& c) { (void)c;     Value e_67700 = c[0]; 
return Value(less(get(e_67700, NM(358), SITE(98877)), Value(0.5), 1));
}
// trailerRibs 65944
Value w10875(const Call& c) { (void)c;     Value a2_67985 = c[0]; Value b_67986 = c[1]; Value n3_67987 = c[2]; Value y02_67988 = c[3]; Value y12_67989 = c[4]; 
return ({ const Value t145978 = ({ const Value t145976 = global(NM(175), SITE(99136)); ({ const Value t145977[] = {made(SHAPE(12), {n3_67987}), Value(function(w10876, "", 2, {a2_67985, b_67986, n3_67987, y02_67988, y12_67989}, 2))}; invoke(t145976, NM(131), SITE(99137), t145977, uint32_t(2)); }); }); ({ const Value t145979[] = {TX(2)}; invoke(t145978, NM(17), SITE(99138), t145979, uint32_t(1)); }); });
}
// mailboxes 67100
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_68518 = c[0]; Value q2_68519 = c[1]; Value T5_68520 = c[2]; 
Value P15_68521 = ({ const Value t147792[] = {K_68518, q2_68519, T5_68520}; call(G.straight_2202, undefined, t147792, uint32_t(3)); }); double n3_68522 = (3.0 + double(i32((num(({ const Value t147793 = T5_68520; ({ const Value t147794[] = {Value(1.0)}; invoke(t147793, NM(158), SITE(100323), t147794, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t147795[] = {K_68518, P15_68521, Value(0.2), Value(0.95)}; call(G.post_2208, undefined, t147795, uint32_t(4)); });
(void)({ const Value t147796[] = {K_68518, P15_68521, Value(((n3_68522 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2208, undefined, t147796, uint32_t(4)); });
(void)({ const Value t147797 = P15_68521; ({ const Value t147798[] = {Value((-0.1)), Value(0.92), Value(((n3_68522 * 0.62) + 0.1)), Value(0.09), ({ const Value t147799 = T5_68520; ({ const Value t147800[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t147799, NM(182), SITE(100324), t147800, uint32_t(1)); }); })}; invoke(t147797, NM(113), SITE(100325), t147798, uint32_t(5)); }); });
{ double j_68523 = 0.0;
for (; (j_68523 < n3_68522); (j_68523 = (j_68523 + 1.0))) {
{
double a2_68524 = (j_68523 * 0.62);
(void)({ const Value t147802 = P15_68521; ({ const Value t147803[] = {listed({listed({Value(a2_68524), Value(1.02)}), listed({Value(a2_68524), Value(1.26)}), listed({Value((a2_68524 + 0.08)), Value(1.36)}), listed({Value((a2_68524 + 0.36)), Value(1.36)}), listed({Value((a2_68524 + 0.46)), Value(1.26)}), listed({Value((a2_68524 + 0.46)), Value(1.02)})}), ({ const Value t147804 = T5_68520; ({ const Value t147805[] = {({ Value t147808 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t147808, double(i32((num(({ const Value t147806 = T5_68520; ({ const Value t147807[] = {Value((5.0 + j_68523))}; invoke(t147806, NM(158), SITE(100326), t147807, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t147804, NM(182), SITE(100327), t147805, uint32_t(1)); }); })}; invoke(t147802, NM(275), SITE(100328), t147803, uint32_t(2)); }); });
if (less(({ const Value t147809 = T5_68520; ({ const Value t147810[] = {Value((20.0 + j_68523))}; invoke(t147809, NM(158), SITE(100329), t147810, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147811 = P15_68521; ({ const Value t147812[] = {listed({listed({listed({Value((a2_68524 + 0.4)), Value(1.2)}), listed({Value((a2_68524 + 0.4)), Value(1.5)}), listed({Value((a2_68524 + 0.28)), Value(1.5)})})}), ({ const Value t147813 = T5_68520; ({ const Value t147814[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t147813, NM(182), SITE(100330), t147814, uint32_t(1)); }); }), Value(1.6)}; invoke(t147811, NM(276), SITE(100331), t147812, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// duel 67253
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_68643 = c[0]; Value q2_68644 = c[1]; Value T5_68645 = c[2]; 
double t_68646 = Jmod(num(get(K_68643, NM(154), SITE(100557))), 24.0); bool down5_68647 = ((t_68646 > 15.0) && (t_68646 < 21.0)); bool shot2_68648 = ((t_68646 > 14.7) && (t_68646 < 15.0));
for (Walk t148153(listed({Value((-1.0)), Value(1.0)})); t148153.next();) { Value d_68649 = t148153.now();
{
Value X_68650 = ({ Value t148154 = get(q2_68644, NM(78), SITE(100558)); add(t148154, Value((num(d_68649) * 6.5))); }); bool fall3_68651 = (less(d_68649, Value(0.0), 1) && down5_68647);
if (!fall3_68651) {
(void)({ const Value t148155 = K_68643; ({ const Value t148156[] = {X_68650, get(q2_68644, NM(139), SITE(100559)), made(SHAPE(1691), {(less(d_68649, Value(0.0), 0) ? TX(7653) : TX(7654)), TX(7526), TX(7651), Value(2.0), (less(d_68649, Value(0.0), 0) ? TX(7655) : TX(7656)), (((t_68646 > 14.4) && (t_68646 < 21.0)) ? TX(107) : TX(70)), Value((-num(d_68649)))})}; invoke(t148155, NM(157), SITE(100560), t148156, uint32_t(3)); }); });
} else {
{
Value P15_68652 = ({ const Value t148157[] = {K_68643, ({ const Value t148158 = K_68643; ({ const Value t148159[] = {X_68650, get(q2_68644, NM(139), SITE(100561))}; invoke(t148158, NM(323), SITE(100562), t148159, uint32_t(2)); }); }), get(T5_68645, NM(8), SITE(100563)), get(T5_68645, NM(265), SITE(100564)), get(T5_68645, NM(269), SITE(100565))}; call(G.pen4_2165, undefined, t148157, uint32_t(5)); });
(void)({ const Value t148160 = P15_68652; ({ const Value t148161[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t148162 = T5_68645; ({ const Value t148163[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t148162, NM(182), SITE(100566), t148163, uint32_t(1)); }); })}; invoke(t148160, NM(275), SITE(100567), t148161, uint32_t(2)); }); });
(void)({ const Value t148164 = P15_68652; ({ const Value t148165[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t148166 = T5_68645; ({ const Value t148167[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t148166, NM(182), SITE(100568), t148167, uint32_t(1)); }); }), Value(true)}; invoke(t148164, NM(262), SITE(100569), t148165, uint32_t(5)); }); });
(void)({ const Value t148168 = P15_68652; ({ const Value t148169[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t148170 = T5_68645; ({ const Value t148171[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t148170, NM(182), SITE(100570), t148171, uint32_t(1)); }); })}; invoke(t148168, NM(275), SITE(100571), t148169, uint32_t(2)); }); });
}
}
if (shot2_68648) {
{
Value P15_68653 = ({ const Value t148172[] = {K_68643, ({ const Value t148173 = K_68643; ({ const Value t148174[] = {X_68650, get(q2_68644, NM(139), SITE(100572))}; invoke(t148173, NM(323), SITE(100573), t148174, uint32_t(2)); }); }), get(T5_68645, NM(8), SITE(100574)), get(T5_68645, NM(265), SITE(100575)), get(T5_68645, NM(269), SITE(100576)), Value((-num(d_68649)))}; call(G.pen4_2165, undefined, t148172, uint32_t(6)); });
(void)({ const Value t148175[] = {K_68643, ({ const Value t148176 = P15_68653; ({ const Value t148177[] = {Value(0.8)}; invoke(t148176, NM(114), SITE(100577), t148177, uint32_t(1)); }); }), ({ const Value t148178 = P15_68653; ({ const Value t148179[] = {Value(1.15)}; invoke(t148178, NM(271), SITE(100578), t148179, uint32_t(1)); }); }), Value((1.2 * num(get(T5_68645, NM(265), SITE(100579))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2166, undefined, t148175, uint32_t(6)); });
}
}
}
}
{ double j_68654 = 0.0;
for (; (j_68654 < 6.0); (j_68654 = (j_68654 + 1.0))) {
(void)({ const Value t148181 = K_68643; ({ const Value t148182[] = {Value(({ double t148183 = (num(get(q2_68644, NM(78), SITE(100580))) - 5.0); (t148183 + (j_68654 * 1.9)); })), add(get(q2_68644, NM(139), SITE(100581)), Value(2.4)), ({ Obj* t148184 = object(6); copyInto(t148184, ({ const Value t148185 = K_68643; ({ const Value t148186[] = {({ Value t148187 = get(q2_68644, NM(141), SITE(100582)); add(t148187, Value(j_68654)); })}; invoke(t148185, NM(379), SITE(100583), t148186, uint32_t(1)); }); })); t148184->put(NM(104), Value(double(i32(j_68654) & i32(1.0)))); t148184->put(NM(105), TX(7657)); t148184->put(NM(144), (truthy(({ const bool t148188 = down5_68647; !t148188 ? Value(t148188) : Value(Jmod(j_68654, 2.0)); })) ? TX(1291) : TX(70))); t148184->put(NM(58), ((j_68654 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); t148184->put(NM(145), Value(((j_68654 < 3.0) ? 1.0 : (-1.0)))); Value{t148184}; })}; invoke(t148181, NM(157), SITE(100584), t148182, uint32_t(3)); }); });
} }
return undefined;
}
// plot 67300
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68655 = c[0]; Value i_68656 = c[1]; 
double b_68657 = std::floor((num(i_68656) / 16.0)); Value l_68658 = f2587(sd_68655, b_68657); Value k_68659 = element(l_68658, (num(i_68656) - (b_68657 * 16.0))); double N8_68660 = (equal(k_68659, Value(0.0)) ? 9.0 : 4.0); Value all6_68661 = lengthOf(({ const Value t148189 = l_68658; ({ const Value t148190[] = {Value(function(w10981, "", 1, {k_68659}, 2))}; invoke(t148189, NM(53), SITE(100585), t148190, uint32_t(1)); }); }), SITE(100586)); Value o_68662 = lengthOf(({ const Value t148193 = ({ const Value t148191 = l_68658; ({ const Value t148192[] = {Value(0.0), Value((num(i_68656) - (b_68657 * 16.0)))}; invoke(t148191, NM(232), SITE(100587), t148192, uint32_t(2)); }); }); ({ const Value t148194[] = {Value(function(w10982, "", 1, {k_68659}, 2))}; invoke(t148193, NM(53), SITE(100588), t148194, uint32_t(1)); }); }), SITE(100589)); double at15_68663 = ((N8_68660 == 9.0) ? Jmod((Jmod(num(add(o_68662, Value((b_68657 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_68661, Value(1.0)) ? (1.0 + double(i32(b_68657) & i32(1.0))) : (equal(o_68662, Value((num(all6_68661) - 1.0))) ? 3.0 : Jmod(num(o_68662), 3.0))));
return made(SHAPE(1692), {element(element(G.KIND11_2212, k_68659), 0.0), element(element(G.KIND11_2212, k_68659), 1.0), Value((less(k_68659, Value(2.0), 0) ? 6.0 : ((equal(k_68659, Value(3.0)) || equal(k_68659, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_68663 + 0.5) / N8_68660))});
}
// day4 68423
Value w11069(const Call& c) { (void)c;     Value e_69018 = c[0]; 
return Value(less(get(e_69018, NM(224), SITE(100915)), Value(0.6), 0));
}
// function 69537
Value w11146(const Call& c) { (void)c;   const double x_69287 = num(c.fn->held_()[0]); const double d_69286 = num(c.fn->held_()[1]);  const Value t149255 = listOf(c[0]); Value a2_69293 = element(t149255, 0.0); Value b_69294 = element(t149255, 1.0); 
return listed({Value((x_69287 + (num(a2_69293) * d_69286))), Value((num(b_69294) - 0.4))});
}
// rockpile 69584
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_69318 = c[0]; Value i_69319 = c[1]; Value T5_69320 = c[2]; 
Value P15_69321 = ({ const Value t149314[] = {K_69318, T5_69320, made(SHAPE(850), {Value(Jmax(1.0, ((1.5 / num(get(T5_69320, NM(265), SITE(101197)))) * 0.7)))})}; call(G.kit3_2317, undefined, t149314, uint32_t(3)); }); Value s2_69322 = get(i_69319, NM(137), SITE(101198)); Value l_69323 = Value(array());
{ double e_69324 = 0.0;
for (; (e_69324 < 15.0); (e_69324 = (e_69324 + 1.0))) {
{
double u_69325 = ((num(({ const Value t149316[] = {s2_69322, Value(e_69324)}; call(G.hash_260, undefined, t149316, uint32_t(2)); })) * 2.0) - 1.0); double v_69326 = Jpow(num(({ const Value t149317[] = {s2_69322, Value(e_69324), Value(1.0)}; call(G.hash_260, undefined, t149317, uint32_t(3)); })), 1.3); double w_69327 = (4.0 + (6.0 * num(({ const Value t149318[] = {s2_69322, Value(e_69324), Value(2.0)}; call(G.hash_260, undefined, t149318, uint32_t(3)); }))));
(void)({ const Value t149319 = l_69323; ({ const Value t149320[] = {listed({Value(((u_69325 * 20.0) * (1.0 - (0.5 * v_69326)))), Value((((v_69326 * 12.0) * (1.0 - (0.5 * std::fabs(u_69325)))) - 1.4)), Value(w_69327), Value((w_69327 * (0.6 + (0.35 * num(({ const Value t149321[] = {s2_69322, Value(e_69324), Value(3.0)}; call(G.hash_260, undefined, t149321, uint32_t(3)); })))))), Value(e_69324)})}; invoke(t149319, NM(2), SITE(101199), t149320, uint32_t(1)); }); });
}
} }
(void)({ const Value t149322 = l_69323; ({ const Value t149323[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t149322, NM(2), SITE(101200), t149323, uint32_t(4)); }); });
(void)({ const Value t149324 = l_69323; ({ const Value t149325[] = {Value(function(w11151, "", 2, {}, 2))}; invoke(t149324, NM(68), SITE(101201), t149325, uint32_t(1)); }); });
(void)({ const Value t149326 = l_69323; ({ const Value t149327[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t149326, NM(2), SITE(101202), t149327, uint32_t(1)); }); });
{ double n3_69330 = 0.0;
for (; ({ double t149329 = n3_69330; less(Value(t149329), lengthOf(l_69323, SITE(101203)), 0); }); (n3_69330 = (n3_69330 + 1.0))) {
{
Value q2_69331 = element(l_69323, n3_69330);
double top3_69332 = (-1.4);
{ double k_69333 = 0.0;
for (; ({ double t149331 = k_69333; (t149331 < n3_69330); }); (k_69333 = (k_69333 + 1.0))) {
{
Value o_69334 = element(l_69323, k_69333);
if (({ double t149334 = std::fabs(({ Value t149332 = element(o_69334, 0.0); (num(t149332) - num(element(q2_69331, 0.0))); })); (t149334 < (num(({ Value t149333 = element(o_69334, 2.0); add(t149333, element(q2_69331, 2.0)); })) * 0.2)); })) {
(void)(top3_69332 = ({ double t149336 = top3_69332; Jmax(t149336, num(({ Value t149335 = element(o_69334, 1.0); add(t149335, Value((num(element(o_69334, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t149338 = ({ Value t149337 = element(q2_69331, 1.0); Jmin(num(t149337), top3_69332); }); put(q2_69331, Value(1.0), Value(t149338)); t149338; });
}
} }
(void)({ const Value t149339 = l_69323; ({ const Value t149340[] = {Value(function(w11152, "", 2, {}, 2))}; invoke(t149339, NM(68), SITE(101204), t149340, uint32_t(1)); }); });
for (Walk t149341(l_69323); t149341.next();) { const Value t149342 = listOf(t149341.now()); Value a2_69337 = element(t149342, 0.0); Value b_69338 = element(t149342, 1.0); Value w_69339 = element(t149342, 2.0); Value h4_69340 = element(t149342, 3.0); Value e_69341 = element(t149342, 4.0);
(void)({ const Value t149343[] = {K_69318, P15_69321, a2_69337, b_69338, w_69339, h4_69340, add(s2_69322, Value((num(e_69341) * 11.0))), ({ Value t149344 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t149344, Jmod(num(e_69341), 3.0)); })}; call(G.block3_2328, undefined, t149343, uint32_t(8)); });
}
return undefined;
}
// wob 70553
double f11238(double q2_69902, Value s2_69883, Box* e_69892) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t151026[] = {s2_69883, e_69892->v, Value(q2_69902)}; call(G.hash_260, undefined, t151026, uint32_t(3)); })) - 0.5));
}
// chair 70883
Value w11270(const Call& c) { (void)c;     Value K_70092 = c[0]; Value X_70093 = c[1]; Value z_70094 = c[2]; Value d_70095 = c[3]; Value t151607 = c[4]; if (t151607.undef()) t151607 = Value(0.0); Value i_70096 = t151607; 
const Value t151608 = K_70092; needObject(t151608); Value c2_70097 = get(t151608, NM(160), SITE(102564)); double m3_70098 = ({ Value t151609 = get(K_70092, NM(202), SITE(102565)); (num(t151609) / num(add(z_70094, get(K_70092, NM(314), SITE(102566))))); }); Value x_70099 = ({ const Value t151610 = K_70092; ({ const Value t151611[] = {X_70093, z_70094}; invoke(t151610, NM(323), SITE(102567), t151611, uint32_t(2)); }); }); Value y_70100 = (less(z_70094, Value(52.0), 0) ? ({ const Value t151612 = K_70092; ({ const Value t151613[] = {({ const Value t151614 = get(K_70092, NM(150), SITE(102568)); ({ const Value t151615[] = {X_70093}; invoke(t151614, NM(42), SITE(102569), t151615, uint32_t(1)); }); }), z_70094}; invoke(t151612, NM(324), SITE(102570), t151613, uint32_t(2)); }); }) : add(({ const Value t151616 = K_70092; ({ const Value t151617[] = {({ const Value t151618 = get(K_70092, NM(79), SITE(102571)); ({ const Value t151619[] = {X_70093, z_70094}; invoke(t151618, NM(54), SITE(102572), t151619, uint32_t(2)); }); }), z_70094}; invoke(t151616, NM(324), SITE(102573), t151617, uint32_t(2)); }); }), Value(1.0))); Value q2_70101 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_70096))) & i32(3.0)));
(void)({ const Value t151620 = c2_70097; invoke(t151620, NM(35), SITE(102574), nullptr, uint32_t(0)); });
(void)({ const Value t151621 = TX(91); set(c2_70097, NM(178), t151621, SITE(102575)); t151621; });
(void)({ Value t151622 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11271(t151622, Jmax(0.7, (0.035 * m3_70098)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092); });
(void)({ Value t151623 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11271(t151623, Jmax(0.7, (0.035 * m3_70098)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092); });
(void)f11271(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_70098)), q2_70101, c2_70097, x_70099, d_70095, m3_70098, y_70100, K_70092);
(void)({ const Value t151624 = c2_70097; invoke(t151624, NM(40), SITE(102576), nullptr, uint32_t(0)); });
return undefined;
}
// ropeteam 71114
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_70295 = c[0]; Value q2_70296 = c[1]; Value T5_70297 = c[2]; 
Value P15_70298 = f139(K_70295, T5_70297, undefined);
(void)({ const Value t152029 = P15_70298; ({ const Value t152030[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t152029, NM(275), SITE(102890), t152030, uint32_t(2)); }); });
(void)({ const Value t152031 = P15_70298; ({ const Value t152032[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t152031, NM(280), SITE(102891), t152032, uint32_t(2)); }); });
(void)({ const Value t152033 = P15_70298; ({ const Value t152034[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t152033, NM(276), SITE(102892), t152034, uint32_t(3)); }); });
double b_70299 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t152035 = (num(get(K_70295, NM(154), SITE(102893))) * 0.1); add(Value(t152035), get(q2_70296, NM(141), SITE(102894))); })))))));
(void)({ const Value t152036 = P15_70298; ({ const Value t152037[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_70299 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t152036, NM(276), SITE(102895), t152037, uint32_t(3)); }); });
(void)({ const Value t152038[] = {K_70295, get(q2_70296, NM(139), SITE(102896)), ({ const Value t152039 = P15_70298; ({ const Value t152040[] = {Value((-1.6))}; invoke(t152039, NM(114), SITE(102897), t152040, uint32_t(1)); }); }), ({ const Value t152041 = P15_70298; ({ const Value t152042[] = {Value((b_70299 - 0.85))}; invoke(t152041, NM(271), SITE(102898), t152042, uint32_t(1)); }); }), Value(((num(get(q2_70296, NM(141), SITE(102899))) * 3.0) + 9.0)), made(SHAPE(1721), {Value(1.0), TX(7938), TX(7939), Value(4.0), TX(7940), made(SHAPE(1451), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_70295, NM(154), SITE(102900))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2344, undefined, t152038, uint32_t(6)); });
(void)({ const Value t152043[] = {K_70295, q2_70296, Value((-3.8)), made(SHAPE(1349), {TX(951), Value(1.0), Value(4.0), TX(2206)})}; call(G.one4_2343, undefined, t152043, uint32_t(4)); });
(void)({ const Value t152044[] = {K_70295, q2_70296, Value(5.8), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152044, uint32_t(5)); });
return undefined;
}
// h4 72718
Value f11476(double q2_71318, Value i_71294, Box* e_71314, Value z_71300) { Globals& G = *now_; 
return ({ const Value t154692[] = {get(i_71294, NM(137), SITE(104499)), e_71314->v, add(add(Value(q2_71318), z_71300), Value(40.0))}; call(G.hash_260, undefined, t154692, uint32_t(3)); });
}
// function 72922
Value w11486(const Call& c) { (void)c;     Value R5_71362 = c[0]; 
return Value((truthy(({ const Value t154793 = get(R5_71362, NM(742), SITE(104586)); truthy(t154793) ? t154793 : get(R5_71362, NM(3093), SITE(104587)); })) ? 1.0 : 0.0));
}
// function 73446
Value w11507(const Call& c) { (void)c;   const Value f3_71409 = c.fn->held_()[0];  Value __71410 = c[0]; Value i_71411 = c[1]; 
return ({ const Value t154836[] = {add(i_71411, Value(1.0))}; call(f3_71409, undefined, t154836, uint32_t(1)); });
}
// reed 73602
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71595 = c[0]; 
Value L3_71596 = Value(array());
{ double i_71597 = 0.0;
for (; (i_71597 < 13.0); (i_71597 = (i_71597 + 1.0))) {
{
double x_71598 = ({ double t155057 = ((i_71597 - 6.0) * 0.1); (t155057 + (0.05 * num(({ const Value t155056[] = {s2_71595, Value(i_71597)}; call(G.hash_260, undefined, t155056, uint32_t(2)); })))); }); double t_71599 = (0.7 + (0.3 * num(({ const Value t155058[] = {s2_71595, Value(i_71597), Value(2.0)}; call(G.hash_260, undefined, t155058, uint32_t(3)); })))); double d_71600 = (0.16 * (num(({ const Value t155059[] = {s2_71595, Value(i_71597), Value(3.0)}; call(G.hash_260, undefined, t155059, uint32_t(3)); })) - 0.4));
(void)({ const Value t155060 = L3_71596; ({ const Value t155061[] = {({ const Value t155062[] = {Value(x_71598), Value(0.0), Value((x_71598 + d_71600)), Value(t_71599), Value(0.013), Value(0.005)}; call(G.stick2_2394, undefined, t155062, uint32_t(6)); })}; invoke(t155060, NM(2), SITE(104655), t155061, uint32_t(1)); }); });
if ((Jmod(i_71597, 3.0) == 0.0)) {
(void)({ const Value t155063 = L3_71596; ({ const Value t155064[] = {listed({listed({Value(((x_71598 + d_71600) - 0.02)), Value((t_71599 - 0.14))}), listed({Value(((x_71598 + d_71600) - 0.035)), Value(t_71599)}), listed({Value((x_71598 + d_71600)), Value((t_71599 + 0.06))}), listed({Value(((x_71598 + d_71600) + 0.035)), Value(t_71599)}), listed({Value(((x_71598 + d_71600) + 0.02)), Value((t_71599 - 0.14))})})}; invoke(t155063, NM(2), SITE(104656), t155064, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155065[] = {({ const Value t155066[] = {L3_71596}; call(G.many2_2393, undefined, t155066, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2397, undefined, t155065, uint32_t(2)); });
}
// smoke2 73784
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_71682 = c[0]; Value P15_71683 = c[1]; Value x_71684 = c[2]; Value y_71685 = c[3]; Value t155175 = c[4]; if (t155175.undef()) t155175 = Value(9.0); Value tall2_71686 = t155175; Value t155176 = c[5]; if (t155176.undef()) t155176 = Value(0.22); Value a0_71687 = t155176; 
const Value t155177 = K_71682; needObject(t155177); Value c2_71688 = get(t155177, NM(160), SITE(104691)); double w_71689 = ((-num(get(get(K_71682, NM(151), SITE(104692)), NM(302), SITE(104693)))) * 0.25);
{ double j_71690 = 0.0;
for (; (j_71690 < 9.0); (j_71690 = (j_71690 + 1.0))) {
{
Value u_71691 = ({ Value t155179 = get(K_71682, NM(154), SITE(104694)); f61(t155179, 0.09, j_71690, Value(9.0), undefined); });
(void)({ Value t155190 = ({ const Value t155180 = P15_71683; ({ const Value t155181[] = {({ Value t155183 = add(x_71684, Value((((w_71689 * num(u_71691)) * num(u_71691)) * 2.0))); add(t155183, Value((0.3 * num(({ const Value t155182[] = {Value(j_71690), Value(3.0), Value((num(get(K_71682, NM(154), SITE(104695))) * 0.4))}; call(G.noise_261, undefined, t155182, uint32_t(3)); }))))); })}; invoke(t155180, NM(114), SITE(104696), t155181, uint32_t(1)); }); }); Value t155191 = ({ const Value t155184 = P15_71683; ({ const Value t155185[] = {add(y_71685, Value((num(u_71691) * num(tall2_71686))))}; invoke(t155184, NM(271), SITE(104697), t155185, uint32_t(1)); }); }); double t155192 = ({ double t155186 = (0.2 + (num(u_71691) * 1.1)); (t155186 * num(get(P15_71683, NM(265), SITE(104698)))); }); Value t155193 = ({ const Value t155187 = K_71682; ({ const Value t155188[] = {get(get(K_71682, NM(192), SITE(104699)), NM(303), SITE(104700)), G.WHITE11_2424, Value(0.3)}; invoke(t155187, NM(264), SITE(104701), t155188, uint32_t(3)); }); }); double t155194 = ({ double t155189 = (num(a0_71687) * 1.5); (t155189 * (1.0 - num(u_71691))); }); f69(c2_71688, t155190, t155191, t155192, t155193, Value(t155194), Value(j_71690)); });
}
} }
return undefined;
}
// footballkids 74325
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_72082 = c[0]; Value q2_72083 = c[1]; Value T5_72084 = c[2]; 
double n3_72085 = 5.0; double u_72086 = ({ double t156056 = (num(get(K_72082, NM(154), SITE(105209))) * 0.32); (t156056 + (num(({ const Value t156054 = T5_72084; ({ const Value t156055[] = {Value(1.0)}; invoke(t156054, NM(158), SITE(105210), t156055, uint32_t(1)); }); })) * 9.0)); }); double bx3_72087 = (6.0 * num(({ const Value t156057[] = {get(q2_72083, NM(141), SITE(105211)), Value(4.0), Value(u_72086)}; call(G.noise_261, undefined, t156057, uint32_t(3)); }))); bool dirt2_72088 = less(get(get(K_72082, NM(151), SITE(105212)), NM(520), SITE(105213)), Value(0.2), 0);
{ double j_72091 = 0.0;
for (; (j_72091 < n3_72085); (j_72091 = (j_72091 + 1.0))) {
{
Value X_72092 = ({ Value t156063 = ({ Value t156060 = ({ Value t156059 = get(q2_72083, NM(78), SITE(105214)); add(t156059, Value((bx3_72087 * (0.5 + (0.1 * j_72091))))); }); add(t156060, Value(((j_72091 - 2.0) * 2.1))); }); add(t156063, Value((num(({ const Value t156061[] = {({ Value t156062 = get(q2_72083, NM(141), SITE(105215)); add(t156062, Value(j_72091)); }), Value(6.0), Value((u_72086 * 1.6))}; call(G.noise_261, undefined, t156061, uint32_t(3)); })) * 1.6))); }); double dir_72093 = (less(X_72092, add(get(q2_72083, NM(78), SITE(105216)), Value(bx3_72087)), 0) ? 1.0 : (-1.0));
(void)({ const Value t156064 = K_72082; ({ const Value t156065[] = {X_72092, ({ Value t156066 = get(q2_72083, NM(139), SITE(105217)); add(t156066, Value(((Jmod(j_72091, 3.0) - 1.0) * 0.9))); }), ({ Obj* t156067 = object(4); copyInto(t156067, ({ const Value t156068 = K_72082; ({ const Value t156069[] = {({ Value t156070 = get(q2_72083, NM(141), SITE(105218)); add(t156070, Value(j_72091)); })}; invoke(t156068, NM(379), SITE(105219), t156069, uint32_t(1)); }); })); t156067->put(NM(164), Value((0.7 + (0.1 * Jmod(j_72091, 2.0))))); t156067->put(NM(145), Value(dir_72093)); t156067->put(NM(142), Value(({ double t156071 = (num(get(K_72082, NM(154), SITE(105220))) * 8.0); (t156071 + (j_72091 * 2.0)); }))); Value{t156067}; })}; invoke(t156064, NM(157), SITE(105221), t156065, uint32_t(3)); }); });
}
} }
double h4_72089 = (std::fabs(num(({ const Value t156072[] = {get(q2_72083, NM(141), SITE(105222)), Value(8.0), Value((u_72086 * 4.0))}; call(G.noise_261, undefined, t156072, uint32_t(3)); }))) * 1.4); Value P15_72090 = ({ const Value t156073[] = {K_72082, add(get(q2_72083, NM(78), SITE(105223)), Value(bx3_72087)), get(q2_72083, NM(139), SITE(105224)), get(T5_72084, NM(269), SITE(105225))}; call(G.spot_2430, undefined, t156073, uint32_t(4)); });
(void)({ const Value t156074 = P15_72090; ({ const Value t156075[] = {Value(0.0), Value((0.12 + h4_72089)), Value(0.13), ({ const Value t156076 = T5_72084; ({ const Value t156077[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t156076, NM(182), SITE(105226), t156077, uint32_t(1)); }); }), Value(true)}; invoke(t156074, NM(262), SITE(105227), t156075, uint32_t(5)); }); });
if (dirt2_72088) {
(void)({ const Value t156078 = K_72082; ({ const Value t156079[] = {add(get(q2_72083, NM(78), SITE(105228)), Value(bx3_72087)), Value(function(w11662, "", 1, {K_72082, q2_72083}, 2)), get(q2_72083, NM(139), SITE(105229)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t156078, NM(821), SITE(105230), t156079, uint32_t(9)); }); });
}
(void)({ const Value t156080 = P15_72090; ({ const Value t156081[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t156082 = T5_72084; ({ const Value t156083[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t156082, NM(182), SITE(105231), t156083, uint32_t(1)); }); }), Value(1.4)}; invoke(t156080, NM(276), SITE(105232), t156081, uint32_t(3)); }); });
return undefined;
}
// tea 75057
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_72569 = c[0]; Value i_72570 = c[1]; Value T5_72571 = c[2]; 
const Value t157588 = K_72569; needObject(t157588); Value c2_72572 = get(t157588, NM(160), SITE(106284)); Value PX_72573 = get(t157588, NM(323), SITE(106285)); Value PY_72574 = get(t157588, NM(324), SITE(106286)); Value L3_72575 = get(t157588, NM(192), SITE(106287)); Value m3_72576 = get(T5_72571, NM(265), SITE(106288)); double W9_72577 = 70.0; Value y02_72578 = ({ const Value t157589 = get(K_72569, NM(79), SITE(106289)); ({ const Value t157590[] = {get(i_72570, NM(78), SITE(106290)), get(i_72570, NM(139), SITE(106291))}; invoke(t157589, NM(54), SITE(106292), t157590, uint32_t(2)); }); });
if (!truthy(({ const Value t157591[] = {K_72569, i_72570, Value((-90.0)), Value(90.0)}; call(G.wide2_2457, undefined, t157591, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157592 = c2_72572; invoke(t157592, NM(180), SITE(106293), nullptr, uint32_t(0)); });
{ double e_72579 = 0.0;
for (; (e_72579 <= 24.0); (e_72579 = (e_72579 + 1.0))) {
{
double a2_72580 = (((e_72579 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157594 = c2_72572; const Value t157595 = element(t157594, (truthy(e_72579) ? TX(116) : TX(117))); ({ const Value t157596[] = {({ Value t157597 = get(T5_72571, NM(114), SITE(106294)); add(t157597, Value(((a2_72580 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157601 = ({ const Value t157598[] = {({ const Value t157599 = get(K_72569, NM(79), SITE(106295)); ({ const Value t157600[] = {add(get(i_72570, NM(78), SITE(106296)), Value((a2_72580 * W9_72577))), get(i_72570, NM(139), SITE(106297))}; invoke(t157599, NM(54), SITE(106298), t157600, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106299))}; call(PY_72574, undefined, t157598, uint32_t(2)); }); (num(t157601) - ((13.0 * (1.0 - (a2_72580 * a2_72580))) * num(m3_72576))); }))}; call(t157595, t157594, t157596, uint32_t(2)); }); });
}
} }
{ double e_72581 = 24.0;
for (; (e_72581 >= 0.0); (e_72581 = (e_72581 - 1.0))) {
{
double a2_72582 = (((e_72581 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157603 = c2_72572; ({ const Value t157604[] = {({ Value t157605 = get(T5_72571, NM(114), SITE(106300)); add(t157605, Value(((a2_72582 * W9_72577) * num(m3_72576)))); }), ({ Value t157609 = ({ const Value t157606[] = {({ const Value t157607 = get(K_72569, NM(79), SITE(106301)); ({ const Value t157608[] = {add(get(i_72570, NM(78), SITE(106302)), Value((a2_72582 * W9_72577))), get(i_72570, NM(139), SITE(106303))}; invoke(t157607, NM(54), SITE(106304), t157608, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106305))}; call(PY_72574, undefined, t157606, uint32_t(2)); }); add(t157609, Value((3.0 * num(m3_72576)))); })}; invoke(t157603, NM(186), SITE(106306), t157604, uint32_t(2)); }); });
}
} }
(void)({ const Value t157610 = c2_72572; invoke(t157610, NM(185), SITE(106307), nullptr, uint32_t(0)); });
(void)({ const Value t157613 = ({ const Value t157611 = T5_72571; ({ const Value t157612[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t157611, NM(270), SITE(106308), t157612, uint32_t(1)); }); }); set(c2_72572, NM(27), t157613, SITE(106309)); t157613; });
(void)({ const Value t157614 = c2_72572; invoke(t157614, NM(182), SITE(106310), nullptr, uint32_t(0)); });
(void)({ const Value t157615 = c2_72572; invoke(t157615, NM(35), SITE(106311), nullptr, uint32_t(0)); });
(void)({ const Value t157616 = c2_72572; invoke(t157616, NM(317), SITE(106312), nullptr, uint32_t(0)); });
(void)({ const Value t157619 = ({ const Value t157617 = K_72569; ({ const Value t157618[] = {G.BLACK9_2426, Value(0.22)}; invoke(t157617, NM(263), SITE(106313), t157618, uint32_t(2)); }); }); set(c2_72572, NM(179), t157619, SITE(106314)); t157619; });
(void)({ const double t157620 = Jmax(0.7, (0.5 * num(m3_72576))); set(c2_72572, NM(183), Value(t157620), SITE(106315)); t157620; });
(void)({ const Value t157621 = c2_72572; invoke(t157621, NM(180), SITE(106316), nullptr, uint32_t(0)); });
{ double r_72583 = 0.0;
for (; (r_72583 < 9.0); (r_72583 = (r_72583 + 1.0))) {
{ double e_72584 = 0.0;
for (; (e_72584 <= 24.0); (e_72584 = (e_72584 + 1.0))) {
{
double a2_72585 = (((e_72584 / 24.0) * 2.0) - 1.0); double h4_72586 = (((13.0 * (1.0 - (a2_72585 * a2_72585))) * (1.0 - (r_72583 / 9.0))) - 1.0);
(void)({ const Value t157624 = c2_72572; const Value t157625 = element(t157624, (truthy(e_72584) ? TX(116) : TX(117))); ({ const Value t157626[] = {({ Value t157627 = get(T5_72571, NM(114), SITE(106317)); add(t157627, Value(((a2_72585 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157631 = ({ const Value t157628[] = {({ const Value t157629 = get(K_72569, NM(79), SITE(106318)); ({ const Value t157630[] = {add(get(i_72570, NM(78), SITE(106319)), Value((a2_72585 * W9_72577))), get(i_72570, NM(139), SITE(106320))}; invoke(t157629, NM(54), SITE(106321), t157630, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106322))}; call(PY_72574, undefined, t157628, uint32_t(2)); }); (num(t157631) - (h4_72586 * num(m3_72576))); }))}; call(t157625, t157624, t157626, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t157632 = c2_72572; invoke(t157632, NM(184), SITE(106323), nullptr, uint32_t(0)); });
(void)({ const Value t157633 = c2_72572; invoke(t157633, NM(40), SITE(106324), nullptr, uint32_t(0)); });
(void)({ listed({L3_72575, y02_72578}); undefined; });
(void)({ const Value t157634[] = {K_72569, ({ const Value t157635[] = {K_72569, get(i_72570, NM(137), SITE(106325)), Value(0.8)}; call(G.day10_2419, undefined, t157635, uint32_t(3)); }), Value(function(w11750, "", 0, {K_72569, T5_72571, Value(W9_72577), m3_72576, PY_72574, i_72570}, 2))}; call(G.show_2421, undefined, t157634, uint32_t(3)); });
return undefined;
}
// sandtown 75277
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value K_72701 = c[0]; Value i_72702 = c[1]; Value T5_72703 = c[2]; 
if (!truthy(({ const Value t158041[] = {K_72701, i_72702, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t158041, uint32_t(4)); }))) {
return undefined;
}
Value sandc_72704 = ({ const Value t158042 = K_72701; ({ const Value t158043[] = {({ const Value t158044 = K_72701; ({ const Value t158045[] = {get(i_72702, NM(139), SITE(106573)), ({ const Value t158046 = get(K_72701, NM(192), SITE(106574)); ({ const Value t158047[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t158046, NM(297), SITE(106575), t158047, uint32_t(1)); }); })}; invoke(t158044, NM(313), SITE(106576), t158045, uint32_t(2)); }); })}; invoke(t158042, NM(263), SITE(106577), t158043, uint32_t(1)); }); });
{ double e_72705 = 0.0;
for (; (e_72705 < 4.0); (e_72705 = (e_72705 + 1.0))) {
{
Value P15_72706 = ({ const Value t158049[] = {K_72701, i_72702, T5_72703, Value(((-30.0) + (e_72705 * 17.0)))}; call(G.at6_2456, undefined, t158049, uint32_t(4)); }); double up6_72707 = Jmod(e_72705, 2.0); double w_72708 = (9.0 + (3.0 * num(({ const Value t158050 = T5_72703; ({ const Value t158051[] = {Value(e_72705)}; invoke(t158050, NM(158), SITE(106578), t158051, uint32_t(1)); }); })))); double h4_72709 = (3.6 + (up6_72707 * 3.2)); Value wall5_72710 = ({ const Value t158052 = T5_72703; ({ const Value t158053[] = {({ Value t158054 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t158054, e_72705); })}; invoke(t158052, NM(270), SITE(106579), t158053, uint32_t(1)); }); });
(void)({ const Value t158055 = P15_72706; ({ const Value t158056[] = {Value(0.0), Value(0.0), Value(w_72708), Value(h4_72709), wall5_72710}; invoke(t158055, NM(113), SITE(106580), t158056, uint32_t(5)); }); });
(void)({ const Value t158057 = P15_72706; ({ const Value t158058[] = {listed({listed({Value((-0.4)), Value(h4_72709)}), listed({Value((w_72708 * 0.24)), Value((h4_72709 + 2.4))}), listed({Value((w_72708 * 0.5)), Value((h4_72709 + 2.2))}), listed({Value((w_72708 * 0.56)), Value((h4_72709 + 1.1))}), listed({Value((w_72708 * 0.7)), Value((h4_72709 + 2.3))}), listed({Value((w_72708 + 0.4)), Value(h4_72709)})}), ({ const Value t158059 = T5_72703; ({ const Value t158060[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t158059, NM(270), SITE(106581), t158060, uint32_t(1)); }); })}; invoke(t158057, NM(275), SITE(106582), t158058, uint32_t(2)); }); });
{ double q2_72712 = 0.0;
for (; (q2_72712 < 3.0); (q2_72712 = (q2_72712 + 1.0))) {
{ double u_72713 = 0.0;
for (; (u_72713 <= up6_72707); (u_72713 = (u_72713 + 1.0))) {
(void)({ const Value t158063 = P15_72706; ({ const Value t158064[] = {Value((w_72708 * (0.12 + (0.3 * q2_72712)))), Value((1.2 + (u_72713 * 3.2))), Value(1.1), Value(1.6), ({ const Value t158065 = T5_72703; ({ const Value t158066[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t158065, NM(270), SITE(106583), t158066, uint32_t(1)); }); })}; invoke(t158063, NM(113), SITE(106584), t158064, uint32_t(5)); }); });
} }
} }
Value l_72711 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_72714 = 0.0;
for (; (q2_72714 <= 10.0); (q2_72714 = (q2_72714 + 1.0))) {
(void)({ const Value t158068 = l_72711; ({ const Value t158069[] = {listed({Value(((-3.0) + ((q2_72714 * (w_72708 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t158074 = ({ double t158072 = (1.2 + (1.3 * num(({ const Value t158070 = T5_72703; ({ const Value t158071[] = {Value((e_72705 + 20.0))}; invoke(t158070, NM(158), SITE(106585), t158071, uint32_t(1)); }); })))); (t158072 * Jpow(std::sin(((q2_72714 / 10.0) * M_PI)), 0.8)); }); (t158074 * (0.7 + (0.5 * std::sin(({ double t158073 = (q2_72714 * 0.9); (t158073 + e_72705); }))))); })))})}; invoke(t158068, NM(2), SITE(106586), t158069, uint32_t(1)); }); });
} }
(void)({ const Value t158075 = l_72711; ({ const Value t158076[] = {listed({Value((w_72708 + 2.0)), Value((-0.2))})}; invoke(t158075, NM(2), SITE(106587), t158076, uint32_t(1)); }); });
(void)({ const Value t158077 = P15_72706; ({ const Value t158078[] = {l_72711, sandc_72704, Value(false)}; invoke(t158077, NM(275), SITE(106588), t158078, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 75689
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value K_72757 = c[0]; Value i_72758 = c[1]; Value B13_72759 = c[2]; Value T5_72760 = c[3]; 
Value P15_72761 = ({ const Value t158173[] = {K_72757, ({ const Value t158174 = B13_72759; ({ const Value t158175[] = {Value(0.0)}; invoke(t158174, NM(114), SITE(106656), t158175, uint32_t(1)); }); }), ({ const Value t158176 = B13_72759; ({ const Value t158177[] = {Value(0.0)}; invoke(t158176, NM(271), SITE(106657), t158177, uint32_t(1)); }); }), get(B13_72759, NM(265), SITE(106658)), get(T5_72760, NM(269), SITE(106659))}; call(G.pen4_2165, undefined, t158173, uint32_t(5)); }); Value mat5_72762 = Value(function(w11776, "mat5", 1, {K_72757, T5_72760}, 2)); Value acc_72763 = f11776(get(T5_72760, NM(1011), SITE(106660)), K_72757, T5_72760); Value k_72764 = ({ const Value t158178[] = {i_72758}; call(G.look2_2469, undefined, t158178, uint32_t(1)); }); const Value t158179 = K_72757; needObject(t158179); Value L3_72766 = get(t158179, NM(192), SITE(106661));
(void)({ const double t158180 = 1.0; set(get(K_72757, NM(160), SITE(106662)), NM(183), Value(t158180), SITE(106663)); t158180; });
(void)({ Value t158182 = get(K_72757, NM(160), SITE(106665)); ({ const Value t158181 = get(T5_72760, NM(269), SITE(106664)); set(t158182, NM(179), t158181, SITE(106666)); t158181; }); });
if (equal(k_72764, TX(144))) {
{
Value o_72769 = f11776(G.PLASTER_661, K_72757, T5_72760); Value w_72770 = f11776(listed({Value(250.0), Value(246.0), Value(232.0)}), K_72757, T5_72760); Value glass3_72771 = ({ const Value t158183 = K_72757; ({ const Value t158184[] = {({ const Value t158185 = K_72757; ({ const Value t158186[] = {({ const Value t158187 = T5_72760; ({ const Value t158188[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t158187, NM(794), SITE(106667), t158188, uint32_t(1)); }); }), G.WARM12_2425, Value((0.7 * num(get(L3_72766, NM(224), SITE(106668)))))}; invoke(t158185, NM(264), SITE(106669), t158186, uint32_t(3)); }); })}; invoke(t158183, NM(263), SITE(106670), t158184, uint32_t(1)); }); });
if (!truthy(get(T5_72760, NM(425), SITE(106671)))) {
{
(void)({ const Value t158189 = P15_72761; ({ const Value t158190[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_72769}; invoke(t158189, NM(275), SITE(106672), t158190, uint32_t(2)); }); });
(void)({ const Value t158191 = P15_72761; ({ const Value t158192[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t158193 = K_72757; ({ const Value t158194[] = {({ const Value t158195 = T5_72760; ({ const Value t158196[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t158195, NM(794), SITE(106673), t158196, uint32_t(1)); }); })}; invoke(t158193, NM(263), SITE(106674), t158194, uint32_t(1)); }); }), Value(1.2)}; invoke(t158191, NM(276), SITE(106675), t158192, uint32_t(3)); }); });
(void)({ const Value t158197 = P15_72761; ({ const Value t158198[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_72769}; invoke(t158197, NM(275), SITE(106676), t158198, uint32_t(2)); }); });
(void)({ const Value t158199 = P15_72761; ({ const Value t158200[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_72771}; invoke(t158199, NM(113), SITE(106677), t158200, uint32_t(5)); }); });
(void)({ const Value t158201 = P15_72761; ({ const Value t158202[] = {({ const Value t158203 = global(NM(175), SITE(106678)); ({ const Value t158204[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11778, "", 2, {}, 2))}; invoke(t158203, NM(131), SITE(106679), t158204, uint32_t(2)); }); }), w_72770, Value(1.2)}; invoke(t158201, NM(276), SITE(106680), t158202, uint32_t(3)); }); });
for (Walk t158205(listed({Value(5.75), Value(7.25)})); t158205.next();) { Value y_72774 = t158205.now();
(void)({ const Value t158206 = P15_72761; ({ const Value t158207[] = {Value((-3.6)), y_72774, Value(7.2), Value(0.1), w_72770, Value(false)}; invoke(t158206, NM(113), SITE(106681), t158207, uint32_t(6)); }); });
}
}
}
(void)({ const Value t158208 = P15_72761; ({ const Value t158209[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_72769}; invoke(t158208, NM(275), SITE(106682), t158209, uint32_t(2)); }); });
for (Walk t158210(listed({Value(3.05), Value(3.3), Value(3.55)})); t158210.next();) { Value y_72775 = t158210.now();
(void)({ const Value t158211 = P15_72761; ({ const Value t158212[] = {Value((-8.9)), y_72775, Value(18.8), Value(0.09), w_72770, Value(false)}; invoke(t158211, NM(113), SITE(106683), t158212, uint32_t(6)); }); });
}
if (!truthy(get(T5_72760, NM(425), SITE(106684)))) {
{
(void)({ const Value t158213 = P15_72761; ({ const Value t158214[] = {G.NDEGE_660, Value(0.0), Value(9.45), ({ const Value t158215[] = {G.NDEGE_660, Value(2.15), Value(0.66)}; call(G.fitOf_352, undefined, t158215, uint32_t(3)); }), ({ const Value t158216 = K_72757; ({ const Value t158217[] = {({ const Value t158218 = K_72757; ({ const Value t158219[] = {({ const Value t158220 = T5_72760; ({ const Value t158221[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t158220, NM(794), SITE(106685), t158221, uint32_t(1)); }); }), G.WARM12_2425, Value((0.8 * num(get(L3_72766, NM(224), SITE(106686)))))}; invoke(t158218, NM(264), SITE(106687), t158219, uint32_t(3)); }); }), Value(0.96)}; invoke(t158216, NM(263), SITE(106688), t158217, uint32_t(2)); }); })}; invoke(t158213, NM(39), SITE(106689), t158214, uint32_t(5)); }); });
}
}
(void)({ const Value t158222 = T5_72760; ({ const Value t158223[] = {B13_72759}; invoke(t158222, NM(446), SITE(106690), t158223, uint32_t(1)); }); });
(void)({ const Value t158224 = P15_72761; ({ const Value t158225[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11776(listed({Value(134.0), Value(104.0), Value(74.0)}), K_72757, T5_72760), Value(Jmax(1.4, (0.14 * num(get(B13_72759, NM(265), SITE(106691))))))}; invoke(t158224, NM(276), SITE(106692), t158225, uint32_t(3)); }); });
}
} else {
if (equal(k_72764, TX(143))) {
{
Value c2_72776 = ({ Value t158226 = G.STRONG_2427; element(t158226, double(i32((num(f11777(1.0, i_72758)) * 7.0)) | i32(0.0))); });
(void)({ const Value t158227 = P15_72761; ({ const Value t158228[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11776(c2_72776, K_72757, T5_72760)}; invoke(t158227, NM(113), SITE(106693), t158228, uint32_t(5)); }); });
(void)({ const Value t158229 = P15_72761; ({ const Value t158230[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_72763, Value(false)}; invoke(t158229, NM(113), SITE(106694), t158230, uint32_t(6)); }); });
(void)({ const Value t158231 = P15_72761; ({ const Value t158232[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11776(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72757, T5_72760)}; invoke(t158231, NM(275), SITE(106695), t158232, uint32_t(2)); }); });
Value name_72777 = ({ const Value t158233[] = {({ const Value t158235 = ({ const Value t158234[] = {get(K_72757, NM(150), SITE(106696)), get(i_72758, NM(78), SITE(106697)), TX(1467)}; call(G.wordAt_343, undefined, t158234, uint32_t(3)); }); truthy(t158235) ? t158235 : listed({TX(2058)}); }), get(i_72758, NM(137), SITE(106698))}; call(G.pickOf_345, undefined, t158233, uint32_t(2)); });
(void)({ const Value t158236 = T5_72760; ({ const Value t158237[] = {B13_72759}; invoke(t158236, NM(446), SITE(106699), t158237, uint32_t(1)); }); });
(void)({ const Value t158238 = P15_72761; ({ const Value t158239[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11776(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72757, T5_72760)}; invoke(t158238, NM(113), SITE(106700), t158239, uint32_t(5)); }); });
(void)({ const Value t158240 = P15_72761; ({ const Value t158241[] = {name_72777, Value(3.75), Value(3.12), ({ const Value t158242[] = {name_72777, Value(8.2), Value(0.54)}; call(G.fitOf_352, undefined, t158242, uint32_t(3)); }), ({ const Value t158243 = K_72757; ({ const Value t158244[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t158243, NM(263), SITE(106701), t158244, uint32_t(2)); }); })}; invoke(t158240, NM(39), SITE(106702), t158241, uint32_t(5)); }); });
{ double e_72778 = 0.0;
for (; (e_72778 < 4.0); (e_72778 = (e_72778 + 1.0))) {
(void)({ const Value t158246 = P15_72761; ({ const Value t158247[] = {listed({listed({Value(((-7.4) + (e_72778 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_72778 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_72778 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_72778 * 1.25))), Value(3.0)})}), f11776((truthy(double(i32(e_72778) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_72760, NM(1011), SITE(106703))), K_72757, T5_72760)}; invoke(t158246, NM(275), SITE(106704), t158247, uint32_t(2)); }); });
} }
(void)({ const Value t158248 = P15_72761; ({ const Value t158249[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11776(listed({Value(190.0), Value(60.0), Value(48.0)}), K_72757, T5_72760)}; invoke(t158248, NM(113), SITE(106705), t158249, uint32_t(5)); }); });
(void)({ const Value t158250 = P15_72761; ({ const Value t158251[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t158252 = K_72757; ({ const Value t158253[] = {G.WHITE11_2424, Value(0.9)}; invoke(t158252, NM(263), SITE(106706), t158253, uint32_t(2)); }); }), Value(false)}; invoke(t158250, NM(275), SITE(106707), t158251, uint32_t(3)); }); });
(void)f2751(K_72757, P15_72761, mat5_72762, 11.8, 2.0);
}
} else {
if (equal(k_72764, TX(978))) {
{
Value th2_72779 = f11776(listed({Value(170.0), Value(138.0), Value(90.0)}), K_72757, T5_72760); Value wood4_72780 = f11776(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72757, T5_72760);
(void)({ const Value t158254[] = {K_72757, P15_72761, mat5_72762, get(i_72758, NM(137), SITE(106708)), made(SHAPE(1823), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6781, undefined, t158254, uint32_t(5)); });
(void)({ const Value t158255 = P15_72761; ({ const Value t158256[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11776(listed({Value(206.0), Value(152.0), Value(106.0)}), K_72757, T5_72760)}; invoke(t158255, NM(113), SITE(106709), t158256, uint32_t(5)); }); });
(void)({ const Value t158257 = P15_72761; ({ const Value t158258[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11776(listed({Value(122.0), Value(80.0), Value(62.0)}), K_72757, T5_72760), Value(false)}; invoke(t158257, NM(113), SITE(106710), t158258, uint32_t(6)); }); });
(void)({ const Value t158259 = T5_72760; ({ const Value t158260[] = {B13_72759}; invoke(t158259, NM(446), SITE(106711), t158260, uint32_t(1)); }); });
(void)({ const Value t158261 = P15_72761; ({ const Value t158262[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_72779}; invoke(t158261, NM(275), SITE(106712), t158262, uint32_t(2)); }); });
(void)({ const Value t158263 = P15_72761; ({ const Value t158264[] = {({ const Value t158265 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t158266[] = {Value(function(w11779, "", 1, {}, 2))}; invoke(t158265, NM(16), SITE(106713), t158266, uint32_t(1)); }); }), ({ const Value t158267 = K_72757; ({ const Value t158268[] = {G.BLACK9_2426, Value(0.16)}; invoke(t158267, NM(263), SITE(106714), t158268, uint32_t(2)); }); }), Value(0.8)}; invoke(t158263, NM(276), SITE(106715), t158264, uint32_t(3)); }); });
(void)({ const Value t158269 = P15_72761; ({ const Value t158270[] = {({ const Value t158271 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t158272[] = {Value(function(w11780, "", 1, {}, 2))}; invoke(t158271, NM(16), SITE(106716), t158272, uint32_t(1)); }); }), wood4_72780, Value(Jmax(1.6, (0.2 * num(get(B13_72759, NM(265), SITE(106717))))))}; invoke(t158269, NM(276), SITE(106718), t158270, uint32_t(3)); }); });
(void)({ const Value t158273 = P15_72761; ({ const Value t158274[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11776(listed({Value(74.0), Value(58.0), Value(48.0)}), K_72757, T5_72760)}; invoke(t158273, NM(113), SITE(106719), t158274, uint32_t(5)); }); });
(void)({ const Value t158275 = P15_72761; ({ const Value t158276[] = {({ Value t158277 = (equal(get(i_72758, NM(404), SITE(106720)), TX(8164)) ? listed({TX(8158), TX(8159), TX(8160), TX(8161)}) : listed({TX(8162), TX(8159), TX(8163), TX(8161)})); element(t158277, Jmod(num(get(i_72758, NM(137), SITE(106721))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t158278 = K_72757; ({ const Value t158279[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t158278, NM(263), SITE(106722), t158279, uint32_t(2)); }); })}; invoke(t158275, NM(39), SITE(106723), t158276, uint32_t(5)); }); });
if (less(get(L3_72766, NM(224), SITE(106724)), Value(0.01), 1)) {
for (Walk t158280(listed({Value((-8.6)), Value(8.2)})); t158280.next();) { Value a2_72783 = t158280.now();
(void)({ const Value t158281[] = {K_72757, ({ const Value t158282 = P15_72761; ({ const Value t158283[] = {a2_72783}; invoke(t158282, NM(114), SITE(106725), t158283, uint32_t(1)); }); }), ({ const Value t158284 = P15_72761; ({ const Value t158285[] = {Value(2.4)}; invoke(t158284, NM(271), SITE(106726), t158285, uint32_t(1)); }); }), Value((3.0 * num(get(B13_72759, NM(265), SITE(106727))))), G.WARM12_2425, Value((0.5 * num(get(L3_72766, NM(224), SITE(106728)))))}; call(G.glow2_2166, undefined, t158281, uint32_t(6)); });
}
}
}
} else {
{
Value white2_72784 = f11776(listed({Value(232.0), Value(226.0), Value(210.0)}), K_72757, T5_72760);
(void)({ const Value t158286 = P15_72761; ({ const Value t158287[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_72784}; invoke(t158286, NM(113), SITE(106729), t158287, uint32_t(5)); }); });
(void)({ const Value t158288 = P15_72761; ({ const Value t158289[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11776(listed({Value(112.0), Value(124.0), Value(112.0)}), K_72757, T5_72760)}; invoke(t158288, NM(275), SITE(106730), t158289, uint32_t(2)); }); });
(void)({ const Value t158290 = P15_72761; ({ const Value t158291[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_72784}; invoke(t158290, NM(275), SITE(106731), t158291, uint32_t(2)); }); });
(void)({ const Value t158292 = P15_72761; ({ const Value t158293[] = {TX(8165), Value(0.5), Value(4.7), Value(0.6), ({ const Value t158294 = K_72757; ({ const Value t158295[] = {G.BLACK9_2426, Value(0.55)}; invoke(t158294, NM(263), SITE(106732), t158295, uint32_t(2)); }); })}; invoke(t158292, NM(39), SITE(106733), t158293, uint32_t(5)); }); });
(void)({ const Value t158296 = T5_72760; ({ const Value t158297[] = {B13_72759}; invoke(t158296, NM(446), SITE(106734), t158297, uint32_t(1)); }); });
(void)({ const Value t158298 = P15_72761; ({ const Value t158299[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11776(listed({Value(146.0), Value(80.0), Value(62.0)}), K_72757, T5_72760)}; invoke(t158298, NM(275), SITE(106735), t158299, uint32_t(2)); }); });
(void)({ const Value t158300 = P15_72761; ({ const Value t158301[] = {({ const Value t158302 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t158303[] = {Value(function(w11781, "", 1, {}, 2))}; invoke(t158302, NM(16), SITE(106736), t158303, uint32_t(1)); }); }), f11776(listed({Value(226.0), Value(220.0), Value(204.0)}), K_72757, T5_72760), Value(Jmax(1.5, (0.13 * num(get(B13_72759, NM(265), SITE(106737))))))}; invoke(t158300, NM(276), SITE(106738), t158301, uint32_t(3)); }); });
(void)({ const Value t158304 = P15_72761; ({ const Value t158305[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11776(listed({Value(74.0), Value(98.0), Value(78.0)}), K_72757, T5_72760)}; invoke(t158304, NM(113), SITE(106739), t158305, uint32_t(5)); }); });
Value name_72785 = ({ const Value t158306[] = {({ const Value t158308 = ({ const Value t158307[] = {get(K_72757, NM(150), SITE(106740)), get(i_72758, NM(78), SITE(106741)), TX(1467)}; call(G.wordAt_343, undefined, t158307, uint32_t(3)); }); truthy(t158308) ? t158308 : listed({TX(8166)}); }), get(i_72758, NM(137), SITE(106742))}; call(G.pickOf_345, undefined, t158306, uint32_t(2)); });
(void)({ const Value t158309 = P15_72761; ({ const Value t158310[] = {name_72785, Value((-4.2)), Value(3.25), ({ const Value t158311[] = {name_72785, Value(4.8), Value(0.6)}; call(G.fitOf_352, undefined, t158311, uint32_t(3)); }), ({ const Value t158312 = K_72757; ({ const Value t158313[] = {G.WHITE11_2424, Value(0.92)}; invoke(t158312, NM(263), SITE(106743), t158313, uint32_t(2)); }); })}; invoke(t158309, NM(39), SITE(106744), t158310, uint32_t(5)); }); });
Value w_72786 = f11776(listed({Value(140.0), Value(106.0), Value(78.0)}), K_72757, T5_72760);
(void)({ const Value t158314 = P15_72761; ({ const Value t158315[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_72786}; invoke(t158314, NM(113), SITE(106745), t158315, uint32_t(5)); }); });
(void)({ const Value t158316 = P15_72761; ({ const Value t158317[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_72786, Value(1.5)}; invoke(t158316, NM(276), SITE(106746), t158317, uint32_t(3)); }); });
{ double e_72788 = 0.0;
for (; (e_72788 < 7.0); (e_72788 = (e_72788 + 1.0))) {
(void)({ const Value t158319 = P15_72761; ({ const Value t158320[] = {Value((10.3 + (e_72788 * 0.5))), Value(0.94), Value(0.17), f11776(({ Value t158321 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t158321, Jmod(e_72788, 4.0)); }), K_72757, T5_72760), Value(true)}; invoke(t158319, NM(262), SITE(106747), t158320, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 75831
Value w11791(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_72842 = c.fn->held_()[0]; const Value w_72840 = c.fn->held_()[1]; const Value g_72839 = c.fn->held_()[2]; const Value always_72841 = c.fn->held_()[3];  Value K_72843 = c[0]; Value i_72844 = c[1]; Value T5_72845 = c[2]; 
Value f3_72846 = (truthy(({ const Value t158482 = heap5_72842; !truthy(t158482) ? t158482 : call(heap5_72842, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11792, "", 3, {w_72840, g_72839}, 2)) : g_72839);
if ((less(get(i_72844, NM(139), SITE(106849)), Value(92.0), 1) || (!truthy(always_72841) && !truthy(({ const Value t158483 = get(K_72843, NM(218), SITE(106850)); ({ const Value t158484[] = {Value(function(w11793, "", 1, {i_72844}, 2))}; invoke(t158483, NM(56), SITE(106851), t158484, uint32_t(1)); }); }))))) {
return ({ const Value t158485[] = {K_72843, i_72844, T5_72845}; call(f3_72846, undefined, t158485, uint32_t(3)); });
}
Value y_72848 = ({ const Value t158486 = K_72843; ({ const Value t158487[] = {({ const Value t158488 = get(K_72843, NM(150), SITE(106852)); ({ const Value t158489[] = {get(i_72844, NM(78), SITE(106853))}; invoke(t158488, NM(42), SITE(106854), t158489, uint32_t(1)); }); }), get(i_72844, NM(139), SITE(106855))}; invoke(t158486, NM(324), SITE(106856), t158487, uint32_t(2)); }); });
if (less(y_72848, Value(({ Value t158490 = get(T5_72845, NM(8), SITE(106857)); (num(t158490) - (0.1 * num(get(T5_72845, NM(265), SITE(106858))))); })), 1)) {
return ({ const Value t158491[] = {K_72843, i_72844, T5_72845}; call(f3_72846, undefined, t158491, uint32_t(3)); });
}
const Value t158492 = K_72843; needObject(t158492); Value c2_72849 = get(t158492, NM(160), SITE(106859)); Value Q6_72851 = ({ const Value t158493 = global(NM(51), SITE(106860)); ({ const Value t158494[] = {K_72843}; invoke(t158493, NM(1525), SITE(106861), t158494, uint32_t(1)); }); }); Value mat5_72852 = ({ const Value t158495[] = {K_72843}; call(G.near5_2163, undefined, t158495, uint32_t(1)); });
(void)({ const Value t158496 = Value(function(w11796, "", 3, {K_72843, c2_72849, i_72844}, 2)); set(Q6_72851, NM(157), t158496, SITE(106862)); t158496; });
(void)({ const Value t158497 = Value(function(w11798, "", 4, {K_72843, c2_72849, i_72844}, 2)); set(Q6_72851, NM(1087), t158497, SITE(106863)); t158497; });
(void)({ const Value t158498 = Value(function(w11800, "", 3, {K_72843, i_72844}, 2)); set(Q6_72851, NM(1513), t158498, SITE(106864)); t158498; });
(void)({ const Value t158500 = ({ const Value t158499[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_72852, undefined, t158499, uint32_t(1)); }); set(c2_72849, NM(27), t158500, SITE(106865)); t158500; });
(void)({ const Value t158501 = c2_72849; ({ const Value t158502[] = {Value(({ Value t158503 = get(T5_72845, NM(114), SITE(106866)); (num(t158503) - (num(w_72840) * num(get(T5_72845, NM(265), SITE(106867))))); })), y_72848, Value(({ double t158504 = (2.0 * num(w_72840)); (t158504 * num(get(T5_72845, NM(265), SITE(106868)))); })), Value(((num(get(T5_72845, NM(8), SITE(106869))) - num(y_72848)) + 2.0))}; invoke(t158501, NM(46), SITE(106870), t158502, uint32_t(4)); }); });
(void)({ const Value t158506 = ({ const Value t158505[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_72852, undefined, t158505, uint32_t(1)); }); set(c2_72849, NM(27), t158506, SITE(106871)); t158506; });
(void)({ const Value t158507 = c2_72849; ({ const Value t158508[] = {Value(({ Value t158509 = get(T5_72845, NM(114), SITE(106872)); (num(t158509) - (num(w_72840) * num(get(T5_72845, NM(265), SITE(106873))))); })), y_72848, Value(({ double t158510 = (2.0 * num(w_72840)); (t158510 * num(get(T5_72845, NM(265), SITE(106874)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_72845, NM(265), SITE(106875))))))}; invoke(t158507, NM(46), SITE(106876), t158508, uint32_t(4)); }); });
(void)({ const Value t158511[] = {Q6_72851, i_72844, ({ Obj* t158512 = object(2); copyInto(t158512, T5_72845); t158512->put(NM(8), y_72848); Value{t158512}; })}; call(g_72839, undefined, t158511, uint32_t(3)); });
return undefined;
}
// function 75845
Value w11797(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value X_72862 = c.fn->held_()[1]; const Value z_72863 = c.fn->held_()[2]; const Value o_72864 = c.fn->held_()[3];   
return ({ const Value t158530 = K_72843; ({ const Value t158531[] = {X_72862, z_72863, o_72864}; invoke(t158530, NM(157), SITE(106892), t158531, uint32_t(3)); }); });
}
// stool 78232
Value w12015(const Call& c) { (void)c;     Value P15_74024 = c[0]; Value a2_74025 = c[1]; Value q2_74026 = c[2]; 
(void)({ const Value t161659 = P15_74024; ({ const Value t161660[] = {listed({listed({Value((num(a2_74025) - 0.16)), Value(0.0)}), listed({Value((num(a2_74025) - 0.12)), Value(0.34)}), listed({add(a2_74025, Value(0.12)), Value(0.34)}), listed({add(a2_74025, Value(0.16)), Value(0.0)})}), q2_74026, Value(false)}; invoke(t161659, NM(275), SITE(108758), t161660, uint32_t(3)); }); });
(void)({ const Value t161661 = P15_74024; ({ const Value t161662[] = {Value((num(a2_74025) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_74026, Value(false)}; invoke(t161661, NM(113), SITE(108759), t161662, uint32_t(6)); }); });
return undefined;
}
// monkeys 78605
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74321 = c[0]; Value q2_74322 = c[1]; Value T5_74323 = c[2]; 
double n3_74324 = (3.0 + double(i32((num(({ const Value t162485 = T5_74323; ({ const Value t162486[] = {Value(1.0)}; invoke(t162485, NM(158), SITE(109353), t162486, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74325 = 0.0;
for (; (j_74325 < n3_74324); (j_74325 = (j_74325 + 1.0))) {
{
bool go4_74326 = less(({ const Value t162488 = T5_74323; ({ const Value t162489[] = {Value((3.0 + j_74325))}; invoke(t162488, NM(158), SITE(109354), t162489, uint32_t(1)); }); }), Value(0.35), 0); double u_74327 = ({ double t162490 = (num(get(K_74321, NM(154), SITE(109355))) * 0.3); (t162490 + (j_74325 * 2.0)); }); Value X_74328 = add(({ Value t162491 = get(q2_74322, NM(78), SITE(109356)); add(t162491, Value(((j_74325 - (n3_74324 / 2.0)) * 1.5))); }), Value((go4_74326 ? (std::sin(u_74327) * 3.0) : 0.0)));
(void)({ const Value t162492 = K_74321; ({ const Value t162493[] = {(go4_74326 ? TX(1369) : TX(907)), X_74328, get(q2_74322, NM(139), SITE(109357)), made(SHAPE(1845), {Value((go4_74326 ? ((std::cos(u_74327) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_74325) & i32(1.0))) ? (-1.0) : 1.0))), (go4_74326 ? Value(((((std::sin(u_74327) * 3.0) * ((std::cos(u_74327) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t162495 = (num(({ const Value t162494 = get(q2_74322, NM(141), SITE(109358)); truthy(t162494) ? t162494 : Value(1.0); })) * 7.0); (t162495 + j_74325); })), (go4_74326 ? Value(0.0) : ({ const Value t162496[] = {Value(std::sin(({ double t162497 = (num(get(K_74321, NM(154), SITE(109359))) * 0.17); (t162497 + (j_74325 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t162496, uint32_t(3)); })), ({ Value t162498 = listed({TX(8215), TX(8216), TX(8217)}); element(t162498, Jmod(j_74325, 3.0)); }), TX(8218), Value(({ double t162499 = (num(get(K_74321, NM(154), SITE(109360))) * 1.5); (t162499 + j_74325); }))})}; invoke(t162492, NM(1087), SITE(109361), t162493, uint32_t(4)); }); });
}
} }
(void)({ const Value t162501 = ({ const Value t162500[] = {K_74321, get(T5_74323, NM(7), SITE(109362)), get(T5_74323, NM(8), SITE(109363)), get(T5_74323, NM(265), SITE(109364)), get(T5_74323, NM(269), SITE(109365))}; call(G.pen5_2513, undefined, t162500, uint32_t(5)); }); ({ const Value t162502[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t162503 = T5_74323; ({ const Value t162504[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t162503, NM(182), SITE(109366), t162504, uint32_t(1)); }); })}; invoke(t162501, NM(275), SITE(109367), t162502, uint32_t(2)); }); });
return undefined;
}
// palmlorry 80768
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value K_75311 = c[0]; Value q2_75312 = c[1]; Value T5_75313 = c[2]; 
Value P15_75314 = ({ const Value t165384[] = {K_75311, get(T5_75313, NM(7), SITE(111138)), get(T5_75313, NM(8), SITE(111139)), get(T5_75313, NM(265), SITE(111140)), get(T5_75313, NM(269), SITE(111141))}; call(G.pen5_2513, undefined, t165384, uint32_t(5)); }); Value f3_75315 = get(T5_75313, NM(182), SITE(111142));
(void)({ const Value t165385 = K_75311; ({ const Value t165386[] = {made(SHAPE(1836), {TX(2078), get(q2_75312, NM(141), SITE(111143)), get(q2_75312, NM(78), SITE(111144)), Value(1.0), Value(0.0), Value(8.3), ({ Value t165387 = listed({TX(8180), TX(8191), TX(8193)}); element(t165387, Jmod(double(i32(num(get(q2_75312, NM(141), SITE(111145)))) & i32(255.0)), 3.0)); }), TX(8194), Value(0.0), Value(1.0), Value(true)}), get(q2_75312, NM(139), SITE(111146)), ({ const Value t165388[] = {K_75311, q2_75312}; call(G.verge3_2615, undefined, t165388, uint32_t(2)); })}; invoke(t165385, NM(1513), SITE(111147), t165386, uint32_t(3)); }); });

{ double j_75324 = 0.0;
for (; (j_75324 < 2.0); (j_75324 = (j_75324 + 1.0))) {
{ double e_75325 = 0.0;
for (; ({ double t165391 = e_75325; (t165391 < (15.0 - (j_75324 * 3.0))); }); (e_75325 = (e_75325 + 1.0))) {
(void)({ double t165395 = ({ double t165392 = ((-3.9) + (j_75324 * 0.6)); (t165392 + (e_75325 * 0.4)); }); double t165396 = ({ double t165393 = (2.98 + (j_75324 * 0.3)); (t165393 + (0.06 * double(i32(e_75325) & i32(1.0)))); }); f12178(t165395, t165396, ({ double t165394 = e_75325; (t165394 + (j_75324 * 5.0)); }), q2_75312, P15_75314, f3_75315, T5_75313); });
} }
} }
{ double j_75326 = 0.0;
for (; (j_75326 < 2.0); (j_75326 = (j_75326 + 1.0))) {
{ double e_75327 = 0.0;
for (; ({ double t165399 = e_75327; (t165399 < (7.0 - (j_75326 * 2.0))); }); (e_75327 = (e_75327 + 1.0))) {
(void)({ double t165402 = ({ double t165400 = ((-6.7) + (j_75326 * 0.4)); (t165400 + (e_75327 * 0.4)); }); double t165403 = (0.2 + (j_75326 * 0.32)); f12178(t165402, t165403, (({ double t165401 = e_75327; (t165401 + j_75326); }) + 3.0), q2_75312, P15_75314, f3_75315, T5_75313); });
} }
} }
(void)({ const Value t165404 = K_75311; ({ const Value t165405[] = {Value((num(get(q2_75312, NM(78), SITE(111148))) - 5.0)), Value((num(get(q2_75312, NM(139), SITE(111149))) - 0.3)), ({ Obj* t165406 = object(3); copyInto(t165406, ({ const Value t165407 = K_75311; ({ const Value t165408[] = {get(q2_75312, NM(141), SITE(111150))}; invoke(t165407, NM(379), SITE(111151), t165408, uint32_t(1)); }); })); t165406->put(NM(144), TX(1291)); t165406->put(NM(145), Value(1.0)); Value{t165406}; })}; invoke(t165404, NM(157), SITE(111152), t165405, uint32_t(3)); }); });
(void)({ const Value t165409 = K_75311; ({ const Value t165410[] = {Value((num(get(q2_75312, NM(78), SITE(111153))) - 7.4)), Value((num(get(q2_75312, NM(139), SITE(111154))) - 0.3)), ({ Obj* t165411 = object(4); copyInto(t165411, ({ const Value t165412 = K_75311; ({ const Value t165413[] = {add(get(q2_75312, NM(141), SITE(111155)), Value(1.0))}; invoke(t165412, NM(379), SITE(111156), t165413, uint32_t(1)); }); })); t165411->put(NM(144), TX(951)); t165411->put(NM(145), Value(1.0)); t165411->put(NM(58), TX(1266)); Value{t165411}; })}; invoke(t165409, NM(157), SITE(111157), t165410, uint32_t(3)); }); });
return undefined;
}
// pace2 82144
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_76042 = c[0]; Value T5_76043 = c[1]; Value v_76044 = c[2]; Value far7_76045 = c[3]; Value t167500 = c[4]; if (t167500.undef()) t167500 = Value(3.0); Value n3_76046 = t167500; 
double u_76047 = (({ double t167507 = ({ double t167506 = ({ double t167505 = ({ double t167504 = (num(get(K_76042, NM(154), SITE(112356))) * num(v_76044)); (t167504 + ({ double t167503 = (num(far7_76045) * 2.0); (t167503 * num(({ const Value t167501 = T5_76043; ({ const Value t167502[] = {n3_76046}; invoke(t167501, NM(158), SITE(112357), t167502, uint32_t(1)); }); }))); })); }); Jmod(t167505, (num(far7_76045) * 2.0)); }); (t167506 + (num(far7_76045) * 2.0)); }); Jmod(t167507, (num(far7_76045) * 2.0)); }) - num(far7_76045));
return listed({Value(u_76047), ({ const Value t167508[] = {Value(std::fabs(u_76047)), far7_76045, Value((num(far7_76045) * 0.85))}; call(G.ease_259, undefined, t167508, uint32_t(3)); })});
}
// plain4 82407
Value w12326(const Call& c) { (void)c;     Value t168031 = c[0]; if (t168031.undef()) t168031 = Value(object()); const Value t168032 = t168031; needObject(t168032); Value t168033 = get(t168032, NM(479), SITE(112731)); if (t168033.undef()) t168033 = Value(260.0); Value low9_76267 = t168033; Value t168034 = get(t168032, NM(3109), SITE(112732)); if (t168034.undef()) t168034 = Value(1.4); Value bumps_76268 = t168034; Value t168035 = get(t168032, NM(802), SITE(112733)); if (t168035.undef()) t168035 = Value(0.002); Value lift6_76269 = t168035; 
return Value(function(w12327, "", 5, {bumps_76268, lift6_76269, low9_76267}, 2));
}
// function 83796
Value w12397(const Call& c) { (void)c;   const Value P15_76458 = c.fn->held_()[0]; const Value mat5_76459 = c.fn->held_()[1]; const Value S37_76457 = c.fn->held_()[2]; const Value K_76460 = c.fn->held_()[3];   
{ double e_76461 = 0.0;
for (; (e_76461 < 4.0); (e_76461 = (e_76461 + 1.0))) {
{
double x_76462 = ((-1.5) + e_76461);
(void)({ const Value t168318 = P15_76458; ({ const Value t168319[] = {listed({listed({Value((x_76462 - 0.38)), Value(0.0)}), listed({Value((x_76462 - 0.46)), Value(0.26)}), listed({Value((x_76462 + 0.46)), Value(0.26)}), listed({Value((x_76462 + 0.38)), Value(0.0)})}), ({ const Value t168320[] = {({ Value t168322 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t168322, Jmod(num(({ double t168321 = e_76461; add(Value(t168321), get(S37_76457, NM(141), SITE(112836))); })), 3.0)); })}; call(mat5_76459, undefined, t168320, uint32_t(1)); })}; invoke(t168318, NM(275), SITE(112837), t168319, uint32_t(2)); }); });
(void)({ const Value t168323 = P15_76458; ({ const Value t168324[] = {Value((x_76462 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t168325 = K_76460; ({ const Value t168326[] = {({ const Value t168327 = K_76460; ({ const Value t168328[] = {get(get(K_76460, NM(192), SITE(112838)), NM(303), SITE(112839)), ({ const Value t168329 = get(K_76460, NM(192), SITE(112840)); ({ const Value t168330[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t168329, NM(297), SITE(112841), t168330, uint32_t(1)); }); }), Value(0.5)}; invoke(t168327, NM(264), SITE(112842), t168328, uint32_t(3)); }); })}; invoke(t168325, NM(263), SITE(112843), t168326, uint32_t(1)); }); }), Value(false)}; invoke(t168323, NM(113), SITE(112844), t168324, uint32_t(6)); }); });
{ double k_76463 = 0.0;
for (; (k_76463 < 3.0); (k_76463 = (k_76463 + 1.0))) {
{
double a2_76464 = ({ double t168334 = ((x_76462 - 0.22) + (k_76463 * 0.2)); (t168334 + (0.03 * std::sin(({ double t168333 = ({ double t168332 = (num(get(K_76460, NM(154), SITE(112845))) * 2.0); (t168332 + k_76463); }); (t168333 + e_76461); })))); }); double y_76465 = 0.27;
(void)({ const Value t168335 = P15_76458; ({ const Value t168336[] = {listed({listed({Value((a2_76464 - 0.1)), Value(y_76465)}), listed({Value(a2_76464), Value((y_76465 + 0.07))}), listed({Value((a2_76464 + 0.1)), Value((y_76465 + 0.01))}), listed({Value((a2_76464 + 0.15)), Value((y_76465 + 0.07))}), listed({Value((a2_76464 + 0.15)), Value((y_76465 - 0.02))})}), ({ const Value t168337[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_76459, undefined, t168337, uint32_t(1)); }), Value(false)}; invoke(t168335, NM(275), SITE(112846), t168336, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 85286
Value w12543(const Call& c) { (void)c;     Value x_76950 = c[0]; 
return glue({TX(260), Value((num(x_76950) - 0.18)), TX(8396), x_76950, TX(8397), add(x_76950, Value(0.18)), TX(8398), add(x_76950, Value(0.13)), TX(8399), add(x_76950, Value(0.13)), TX(8400)});
}
// watertank 86235
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_77402 = c[0]; Value i_77403 = c[1]; Value T5_77404 = c[2]; 
Value P15_77405 = ({ const Value t170872[] = {K_77402, i_77403, T5_77404}; call(G.begin_2758, undefined, t170872, uint32_t(3)); }); Value q2_77406 = ({ const Value t170873 = T5_77404; ({ const Value t170874[] = {(truthy(double(i32(num(get(i_77403, NM(137), SITE(114284)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t170873, NM(270), SITE(114285), t170874, uint32_t(1)); }); }); const Value t170875 = K_77402; needObject(t170875); Value c2_77407 = get(t170875, NM(160), SITE(114286));
(void)({ const Value t170876 = P15_77405; ({ const Value t170877[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t170878 = T5_77404; ({ const Value t170879[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t170878, NM(270), SITE(114287), t170879, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_77405, NM(265), SITE(114288))))))}; invoke(t170876, NM(276), SITE(114289), t170877, uint32_t(3)); }); });
(void)({ const Value t170880 = P15_77405; ({ const Value t170881[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_77406}; invoke(t170880, NM(513), SITE(114290), t170881, uint32_t(2)); }); });
(void)({ const Value t170882 = P15_77405; ({ const Value t170883[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_77405, NM(269), SITE(114291)), Value(1.1)}; invoke(t170882, NM(276), SITE(114292), t170883, uint32_t(3)); }); });
(void)({ const Value t170884 = P15_77405; ({ const Value t170885[] = {({ const Value t170888 = ({ const Value t170887 = get(i_77403, NM(65), SITE(114293)); truthy(t170887) ? t170887 : ({ Value t170886 = listed({TX(8432), TX(8433), TX(8434)}); element(t170886, Jmod(num(get(i_77403, NM(137), SITE(114294))), 3.0)); }); }); invoke(t170888, NM(1601), SITE(114295), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t170889 = K_77402; ({ const Value t170890[] = {({ const Value t170891 = K_77402; ({ const Value t170892[] = {({ const Value t170893 = get(K_77402, NM(192), SITE(114296)); ({ const Value t170894[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t170893, NM(297), SITE(114297), t170894, uint32_t(1)); }); }), get(get(K_77402, NM(192), SITE(114298)), NM(79), SITE(114299)), Value(0.1)}; invoke(t170891, NM(264), SITE(114300), t170892, uint32_t(3)); }); })}; invoke(t170889, NM(263), SITE(114301), t170890, uint32_t(1)); }); })}; invoke(t170884, NM(39), SITE(114302), t170885, uint32_t(5)); }); });
if ((Jmod(num(get(i_77403, NM(137), SITE(114303))), 5.0) < 2.0)) {
{
(void)({ const Value t170895 = P15_77405; ({ const Value t170896[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t170897 = T5_77404; ({ const Value t170898[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t170897, NM(270), SITE(114304), t170898, uint32_t(1)); }); })}; invoke(t170895, NM(262), SITE(114305), t170896, uint32_t(4)); }); });
}
}
(void)({ const Value t170899[] = {K_77402, P15_77405, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77402, NM(154), SITE(114306))) * 1.9)))))}; call(G.lampRow_2569, undefined, t170899, uint32_t(5)); });
(void)({ c2_77407; undefined; });
return undefined;
}
// cattle 86981
Value w12675(const Call& c) { (void)c;     Value K_77973 = c[0]; Value q2_77974 = c[1]; Value T5_77975 = c[2]; 
double n3_77976 = (3.0 + double(i32((num(({ const Value t172528 = T5_77975; ({ const Value t172529[] = {Value(1.0)}; invoke(t172528, NM(158), SITE(115357), t172529, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_77977 = 0.0;
for (; (j_77977 < n3_77976); (j_77977 = (j_77977 + 1.0))) {
{
Value X_77978 = ({ Value t172534 = ({ Value t172531 = get(q2_77974, NM(78), SITE(115358)); add(t172531, Value(((j_77977 - (n3_77976 / 2.0)) * 6.0))); }); add(t172534, Value((3.0 * num(({ const Value t172532 = T5_77975; ({ const Value t172533[] = {Value((30.0 + j_77977))}; invoke(t172532, NM(158), SITE(115359), t172533, uint32_t(1)); }); }))))); }); Value z_77979 = ({ Value t172537 = get(q2_77974, NM(139), SITE(115360)); add(t172537, Value((8.0 * num(({ const Value t172535 = T5_77975; ({ const Value t172536[] = {Value((20.0 + j_77977))}; invoke(t172535, NM(158), SITE(115361), t172536, uint32_t(1)); }); }))))); });
(void)({ const Value t172538 = K_77973; ({ const Value t172539[] = {TX(781), X_77978, z_77979, made(SHAPE(1885), {Value((less(({ const Value t172540 = T5_77975; ({ const Value t172541[] = {Value((4.0 + j_77977))}; invoke(t172540, NM(158), SITE(115362), t172541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172542 = (num(get(K_77973, NM(154), SITE(115363))) * 0.16); (t172542 + (j_77977 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t172544 = listed({TX(1285), TX(1365), TX(8506), TX(8507)}); element(t172544, double(i32(num(({ Value t172543 = get(q2_77974, NM(141), SITE(115364)); add(t172543, Value(j_77977)); }))) & i32(3.0))); }), ({ Value t172545 = get(K_77973, NM(154), SITE(115365)); add(t172545, Value(j_77977)); })})}; invoke(t172538, NM(1087), SITE(115366), t172539, uint32_t(4)); }); });
if (less(({ const Value t172546 = T5_77975; ({ const Value t172547[] = {Value((40.0 + j_77977))}; invoke(t172546, NM(158), SITE(115367), t172547, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t172548 = K_77973; ({ const Value t172549[] = {TX(8201), add(X_77978, Value(1.6)), Value((num(z_77979) - 0.5)), made(SHAPE(1688), {Value(1.0), TX(8504)})}; invoke(t172548, NM(1087), SITE(115368), t172549, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// posthouses 88506
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K_78528 = c[0]; Value i_78529 = c[1]; Value T5_78530 = c[2]; 
Value P15_78531 = ({ const Value t174117[] = {K_78528, T5_78530}; call(G.P04_2822, undefined, t174117, uint32_t(2)); }); Value mat5_78532 = get(T5_78530, NM(270), SITE(116269)); Value pale2_78533 = ({ const Value t174118[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_78532, undefined, t174118, uint32_t(1)); });
{ Box* e_78534 = box(Value(0.0));
for (bool t174119 = false;; t174119 = true) { if (t174119) { e_78534 = box(e_78534->v); (e_78534->v = Value((num(e_78534->v) + 1.0)));
 } if (!less(e_78534->v, Value(5.0), 0)) break;
{
double a2_78536 = ((-46.0) + (num(e_78534->v) * 19.0)); double w_78537 = (11.0 + (3.0 * num(f12767(1.0, T5_78530, e_78534)))); Value wall5_78538 = ({ const Value t174120[] = {({ Value t174122 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t174122, Jmod(num(({ Value t174121 = get(i_78529, NM(137), SITE(116270)); add(t174121, Value((num(e_78534->v) * 5.0))); })), 6.0)); })}; call(mat5_78532, undefined, t174120, uint32_t(1)); }); Value roof5_78539 = ({ const Value t174123[] = {({ Value t174124 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t174124, double(i32((num(f12767(2.0, T5_78530, e_78534)) * 2.6)) | i32(0.0))); })}; call(mat5_78532, undefined, t174123, uint32_t(1)); }); bool three_78540 = less(f12767(3.0, T5_78530, e_78534), Value(0.4), 0); double y02_78541 = 3.0;
(void)({ const Value t174125 = P15_78531; ({ const Value t174126[] = {({ const Value t174127[] = {P15_78531, Value((a2_78536 + 0.3)), Value(((a2_78536 + w_78537) - 0.3)), Value(4.0), Value(0.0), Value(y02_78541)}; call(G.rows__2862, undefined, t174127, uint32_t(6)); }), ({ const Value t174128[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_78532, undefined, t174128, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_78531, NM(265), SITE(116271))))))}; invoke(t174125, NM(276), SITE(116272), t174126, uint32_t(3)); }); });
if (less(f12767(4.0, T5_78530, e_78534), Value(0.7), 0)) {
(void)({ const Value t174129[] = {K_78528, made(SHAPE(462), {({ Value t174130 = listed({TX(2131), TX(239), TX(1614)}); element(t174130, double(i32((num(f12767(5.0, T5_78530, e_78534)) * 3.0)) | i32(0.0))); }), add(add(get(i_78529, NM(78), SITE(116273)), Value(a2_78536)), Value((w_78537 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t174131 = G.COATS4_2763; element(t174131, double(i32((num(f12767(6.0, T5_78530, e_78534)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_78529, NM(139), SITE(116274)), Value(function(w12768, "", 1, {K_78528, i_78529}, 2))}; call(G.park_2762, undefined, t174129, uint32_t(4)); });
}
double h4_78542 = (three_78540 ? 9.0 : 6.0);
(void)({ const Value t174132 = P15_78531; ({ const Value t174133[] = {Value(a2_78536), Value(y02_78541), Value(w_78537), Value(h4_78542), wall5_78538}; invoke(t174132, NM(113), SITE(116275), t174133, uint32_t(5)); }); });
(void)({ const Value t174134 = P15_78531; ({ const Value t174135[] = {listed({listed({Value((a2_78536 - 0.8)), Value(((y02_78541 + h4_78542) - 0.1))}), listed({Value((a2_78536 + (w_78537 * 0.28))), Value(((y02_78541 + h4_78542) + 2.6))}), listed({Value((a2_78536 + (w_78537 * 0.72))), Value(((y02_78541 + h4_78542) + 2.6))}), listed({Value(((a2_78536 + w_78537) + 0.8)), Value(((y02_78541 + h4_78542) - 0.1))})}), roof5_78539}; invoke(t174134, NM(275), SITE(116276), t174135, uint32_t(2)); }); });
if (less(f12767(7.0, T5_78530, e_78534), Value(0.6), 0)) {
{
(void)({ const Value t174136 = P15_78531; ({ const Value t174137[] = {Value((a2_78536 + (w_78537 * 0.34))), Value(((y02_78541 + h4_78542) + 1.8)), Value((w_78537 * 0.32)), Value(2.8), wall5_78538}; invoke(t174136, NM(113), SITE(116277), t174137, uint32_t(5)); }); });
(void)({ const Value t174138 = P15_78531; ({ const Value t174139[] = {Value((a2_78536 + (w_78537 * 0.37))), Value(((y02_78541 + h4_78542) + 2.4)), Value((w_78537 * 0.26)), Value(1.3), ({ const Value t174140[] = {K_78528, f12767(8.0, T5_78530, e_78534)}; call(G.pane3_2512, undefined, t174140, uint32_t(2)); })}; invoke(t174138, NM(113), SITE(116278), t174139, uint32_t(5)); }); });
(void)({ const Value t174141 = P15_78531; ({ const Value t174142[] = {listed({listed({Value((a2_78536 + (w_78537 * 0.28))), Value(((y02_78541 + h4_78542) + 4.5))}), listed({Value((a2_78536 + (w_78537 * 0.5))), Value(((y02_78541 + h4_78542) + 6.2))}), listed({Value((a2_78536 + (w_78537 * 0.72))), Value(((y02_78541 + h4_78542) + 4.5))})}), roof5_78539}; invoke(t174141, NM(275), SITE(116279), t174142, uint32_t(2)); }); });
}
}
{ double f3_78545 = 0.0;
for (; (f3_78545 < (h4_78542 / 3.0)); (f3_78545 = (f3_78545 + 1.0))) {
{
double y_78546 = (y02_78541 + (f3_78545 * 3.0));
for (Walk t174144(listed({Value(0.1), Value(0.4), Value(0.7)})); t174144.next();) { Value u_78547 = t174144.now();
(void)({ const Value t174145 = P15_78531; ({ const Value t174146[] = {Value((a2_78536 + (w_78537 * num(u_78547)))), Value((y_78546 + 0.4)), Value((w_78537 * 0.18)), Value(1.9), ({ const Value t174147[] = {K_78528, ({ const Value t174148[] = {get(i_78529, NM(137), SITE(116280)), Value(({ double t174149 = (num(e_78534->v) * 9.0); (t174149 + f3_78545); })), Value(double(i32((num(u_78547) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t174148, uint32_t(3)); })}; call(G.pane3_2512, undefined, t174147, uint32_t(2)); })}; invoke(t174145, NM(113), SITE(116281), t174146, uint32_t(5)); }); });
}
(void)({ const Value t174150 = P15_78531; ({ const Value t174151[] = {Value((a2_78536 - 0.9)), Value((y_78546 - 0.1)), Value((w_78537 + 1.8)), Value(0.24), pale2_78533}; invoke(t174150, NM(113), SITE(116282), t174151, uint32_t(5)); }); });
(void)({ const Value t174152 = P15_78531; ({ const Value t174153[] = {({ Arr* t174154 = array(3); t174154->push(listed({listed({Value((a2_78536 - 0.8)), Value((y_78546 + 1.0))}), listed({Value(((a2_78536 + w_78537) + 0.8)), Value((y_78546 + 1.0))})})); spread(t174154, ({ const Value t174155[] = {P15_78531, Value((a2_78536 - 0.8)), Value(((a2_78536 + w_78537) + 0.8)), Value(4.0), Value(y_78546), Value((y_78546 + 2.7))}; call(G.rows__2862, undefined, t174155, uint32_t(6)); })); spread(t174154, (less(get(P15_78531, NM(265), SITE(116283)), Value(2.4), 1) ? ({ const Value t174156[] = {P15_78531, Value((a2_78536 - 0.8)), Value(((a2_78536 + w_78537) + 0.8)), Value(20.0), Value(y_78546), Value((y_78546 + 1.0))}; call(G.rows__2862, undefined, t174156, uint32_t(6)); }) : Value(array()))); Value{t174154}; }), pale2_78533, Value(1.0)}; invoke(t174152, NM(276), SITE(116284), t174153, uint32_t(3)); }); });
}
} }
(void)({ const Value t174157 = P15_78531; ({ const Value t174158[] = {listed({listed({listed({Value(((a2_78536 + w_78537) + 0.8)), Value(y02_78541)}), listed({Value(((a2_78536 + w_78537) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_78536 + w_78537) + 0.8)), Value((y02_78541 + 1.0))}), listed({Value(((a2_78536 + w_78537) + 4.0)), Value(1.0)})})}), pale2_78533, Value(1.3)}; invoke(t174157, NM(276), SITE(116285), t174158, uint32_t(3)); }); });
if (less(f12767(9.0, T5_78530, e_78534), Value(0.7), 0)) {
(void)({ double t174161 = (6.0 + (3.0 * num(f12767(10.0, T5_78530, e_78534)))); Value t174162 = ({ Value t174159 = get(i_78529, NM(137), SITE(116286)); add(t174159, e_78534->v); }); f3061(K_78528, P15_78531, Value(((a2_78536 + w_78537) + 4.6)), Value(t174161), t174162, ({ const Value t174160[] = {G.LEAF2_2818}; call(mat5_78532, undefined, t174160, uint32_t(1)); }), TX(2134)); });
}
}
} }
return undefined;
}
// glassboats 88749
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_78701 = c[0]; Value i_78702 = c[1]; Value T5_78703 = c[2]; 
Value P15_78704 = ({ const Value t174657[] = {K_78701, ({ const Value t174658 = K_78701; ({ const Value t174659[] = {get(i_78702, NM(78), SITE(116556)), Value(90.0)}; invoke(t174658, NM(323), SITE(116557), t174659, uint32_t(2)); }); }), ({ const Value t174660 = K_78701; ({ const Value t174661[] = {({ const Value t174662 = get(K_78701, NM(79), SITE(116558)); ({ const Value t174663[] = {get(i_78702, NM(78), SITE(116559)), Value(90.0)}; invoke(t174662, NM(54), SITE(116560), t174663, uint32_t(2)); }); }), Value(90.0)}; invoke(t174660, NM(324), SITE(116561), t174661, uint32_t(2)); }); }), Value(({ Value t174664 = get(K_78701, NM(202), SITE(116562)); (num(t174664) / num(add(Value(90.0), get(K_78701, NM(314), SITE(116563))))); })), get(T5_78703, NM(49), SITE(116564))}; call(G.pen5_2513, undefined, t174657, uint32_t(5)); }); const Value t174665 = T5_78703; needObject(t174665); Value mat5_78705 = get(t174665, NM(270), SITE(116565)); Value r_78706 = get(t174665, NM(158), SITE(116566));
(void)({ const Value t174666[] = {K_78701, P15_78704, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t174667[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174667, uint32_t(1)); }), ({ const Value t174668[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_78705, undefined, t174668, uint32_t(1)); }), Value(double(i32(num(get(i_78702, NM(137), SITE(116567)))) & i32(1023.0)))}; call(G.cabin_2861, undefined, t174666, uint32_t(9)); });
(void)({ const Value t174669 = P15_78704; ({ const Value t174670[] = {TX(8540), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t174671[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_78705, undefined, t174671, uint32_t(1)); })}; invoke(t174669, NM(39), SITE(116568), t174670, uint32_t(5)); }); });
for (Walk t174672(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t174672.next();) { Value x_78707 = t174672.now();
(void)({ double t174675 = (13.0 + (5.0 * num(({ const Value t174673[] = {add(x_78707, Value(40.0))}; call(r_78706, undefined, t174673, uint32_t(1)); })))); double t174676 = double(i32(num(add(get(i_78702, NM(137), SITE(116569)), x_78707))) & i32(1023.0)); Value t174677 = ({ const Value t174674[] = {(truthy(double(i32(num(x_78707)) & i32(4.0))) ? G.OAK_2819 : G.LEAF2_2818)}; call(mat5_78705, undefined, t174674, uint32_t(1)); }); f3061(K_78701, P15_78704, x_78707, Value(t174675), Value(t174676), t174677, (truthy(double(i32(num(x_78707)) & i32(4.0))) ? TX(2125) : TX(2134))); });
}
{ double e_78708 = 0.0;
for (; (e_78708 < 2.0); (e_78708 = (e_78708 + 1.0))) {
{
double z_78709 = (70.0 - (e_78708 * 6.0)); const Value t174683 = listOf(({ const Value t174679[] = {({ Value t174682 = ({ Value t174681 = get(K_78701, NM(154), SITE(116570)); add(t174681, Value((num(({ const Value t174680[] = {Value(e_78708)}; call(r_78706, undefined, t174680, uint32_t(1)); })) * 80.0))); }); add(t174682, Value((e_78708 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2791, undefined, t174679, uint32_t(3)); })); Value u_78710 = element(t174683, 0.0); Value dir_78711 = element(t174683, 1.0); Value X_78712 = ({ Value t174684 = add(get(i_78702, NM(78), SITE(116571)), u_78710); add(t174684, Value((e_78708 * 6.0))); }); Value Q6_78713 = ({ const Value t174685[] = {K_78701, ({ const Value t174686 = K_78701; ({ const Value t174687[] = {X_78712, Value(z_78709)}; invoke(t174686, NM(323), SITE(116572), t174687, uint32_t(2)); }); }), ({ const Value t174688 = K_78701; ({ const Value t174689[] = {({ const Value t174690[] = {K_78701, X_78712}; call(G.levOf_2851, undefined, t174690, uint32_t(2)); }), Value(z_78709)}; invoke(t174688, NM(324), SITE(116573), t174689, uint32_t(2)); }); }), Value(({ Value t174691 = get(K_78701, NM(202), SITE(116574)); (num(t174691) / num(add(Value(z_78709), get(K_78701, NM(314), SITE(116575))))); })), get(T5_78703, NM(49), SITE(116576)), dir_78711}; call(G.pen5_2513, undefined, t174685, uint32_t(6)); }); Value q2_78714 = ({ const Value t174692[] = {({ Value t174693 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t174693, e_78708); })}; call(mat5_78705, undefined, t174692, uint32_t(1)); });
(void)({ const Value t174694 = Q6_78713; ({ const Value t174695[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t174696[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174696, uint32_t(1)); })}; invoke(t174694, NM(513), SITE(116577), t174695, uint32_t(2)); }); });
(void)({ const Value t174697 = Q6_78713; ({ const Value t174698[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_78714, Value(false)}; invoke(t174697, NM(113), SITE(116578), t174698, uint32_t(6)); }); });
{ double k_78715 = 0.0;
for (; (k_78715 < 7.0); (k_78715 = (k_78715 + 1.0))) {
(void)({ const Value t174700[] = {K_78701, Q6_78713, Value(((-5.6) + (k_78715 * 1.7))), Value(0.95), ({ const Value t174701[] = {({ Value t174703 = G.SHADE_2754; element(t174703, Jmod(num(({ double t174702 = k_78715; add(Value(t174702), get(i_78702, NM(137), SITE(116579))); })), 6.0)); })}; call(mat5_78705, undefined, t174701, uint32_t(1)); }), ({ const Value t174704[] = {({ Value t174705 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174705, Jmod(k_78715, 3.0)); })}; call(mat5_78705, undefined, t174704, uint32_t(1)); })}; call(G.body_2832, undefined, t174700, uint32_t(6)); });
} }
(void)({ const Value t174706 = Q6_78713; ({ const Value t174707[] = {({ const Value t174708[] = {Q6_78713, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2862, undefined, t174708, uint32_t(6)); }), ({ const Value t174709[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174709, uint32_t(1)); }), Value(1.4)}; invoke(t174706, NM(276), SITE(116580), t174707, uint32_t(3)); }); });
(void)({ const Value t174710 = Q6_78713; ({ const Value t174711[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_78714}; invoke(t174710, NM(275), SITE(116581), t174711, uint32_t(2)); }); });
(void)({ const Value t174712 = Q6_78713; ({ const Value t174713[] = {listed({({ const Value t174714 = global(NM(175), SITE(116582)); ({ const Value t174715[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12787, "", 2, {}, 2))}; invoke(t174714, NM(131), SITE(116583), t174715, uint32_t(2)); }); })}), ({ const Value t174716[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174716, uint32_t(1)); }), Value(1.0)}; invoke(t174712, NM(276), SITE(116584), t174713, uint32_t(3)); }); });
(void)({ const Value t174717[] = {K_78701, Q6_78713, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2815, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t174717, uint32_t(6)); });
}
} }
return undefined;
}
// function 89150
Value w12830(const Call& c) { Globals& G = *now_; (void)c;   const double H6_78996 = num(c.fn->held_()[0]); const double a0_78998 = num(c.fn->held_()[1]); const double R5_78995 = num(c.fn->held_()[2]);  Value __79004 = c[0]; Value e_79005 = c[1]; 
return listed({listed({Value(0.0), Value(H6_78996)}), f12829((a0_78998 + ({ double t175705 = (num(e_79005) / 24.0); (t175705 * G.TAU44_2813); })), MISSING, R5_78995, H6_78996)});
}
// on 91336
Value w13029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79749 = c[0]; Value t177363 = c[1]; if (t177363.undef()) t177363 = Value(1.0); Value a2_79750 = t177363; Value t177364 = c[2]; if (t177364.undef()) t177364 = Value(0.3); Value idle5_79751 = t177364; 
return ({ const Value t177365[] = {(truthy(get(self, NM(146), SITE(118138))) ? v_79749 : ({ const Value t177366[] = {G.GLASS6_2971, v_79749, idle5_79751}; call(G.mixc3_2961, undefined, t177366, uint32_t(3)); })), a2_79750}; call(G.css3_2960, undefined, t177365, uint32_t(2)); });
}
// r 91538
Value f13047(double i_79855, Value sd_79849) { Globals& G = *now_; 
return ({ const Value t177577[] = {sd_79849, Value(1.0), Value(i_79855)}; call(G.hash_260, undefined, t177577, uint32_t(3)); });
}
// easel 92154
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80275 = c[0]; 
(void)({ const Value t178467 = B13_80275; ({ const Value t178468[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3002, Value(0.05)}; invoke(t178467, NM(49), SITE(118611), t178468, uint32_t(3)); }); });
(void)({ const Value t178469 = B13_80275; ({ const Value t178470[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_2982, Value(0.4)}; invoke(t178469, NM(113), SITE(118612), t178470, uint32_t(6)); }); });
(void)({ const Value t178471 = B13_80275; ({ const Value t178472[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t178471, NM(113), SITE(118613), t178472, uint32_t(6)); }); });
(void)({ const Value t178473 = B13_80275; ({ const Value t178474[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t178473, NM(113), SITE(118614), t178474, uint32_t(6)); }); });
(void)({ const Value t178475 = B13_80275; ({ const Value t178476[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t178475, NM(262), SITE(118615), t178476, uint32_t(4)); }); });
return undefined;
}
// flight2 92200
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value t_80304 = c[0]; Value T5_80305 = c[1]; 
double u_80306 = Jmod((Jmod((num(t_80304) / num(T5_80305)), 1.0) + 1.0), 1.0);
return made(SHAPE(1901), {Value(u_80306), Value(std::floor((num(t_80304) / num(T5_80305)))), Value((((((G.G9_2981 / 2.0) * num(T5_80305)) * num(T5_80305)) * u_80306) * (1.0 - u_80306)))});
}
// span3 92635
Value w13176(const Call& c) { (void)c;     Value K_80483 = c[0]; Value z_80484 = c[1]; Value t178990 = c[2]; if (t178990.undef()) t178990 = Value(0.0); Value pad3_80485 = t178990; 
if (truthy(get(K_80483, NM(189), SITE(118974)))) {
return ({ const Value t178991 = K_80483; ({ const Value t178992[] = {z_80484, pad3_80485}; invoke(t178991, NM(189), SITE(118975), t178992, uint32_t(2)); }); });
}
double q2_80486 = ({ Value t178993 = add(z_80484, get(K_80483, NM(314), SITE(118976))); (num(t178993) / num(get(K_80483, NM(202), SITE(118977)))); }); Value c2_80487 = ({ const Value t178994 = K_80483; ({ const Value t178995[] = {get(K_80483, NM(78), SITE(118978)), z_80484}; invoke(t178994, NM(323), SITE(118979), t178995, uint32_t(2)); }); });
return listed({Value((({ Value t178996 = get(K_80483, NM(78), SITE(118980)); (num(t178996) - ((num(c2_80487) - num(get(get(K_80483, NM(113), SITE(118981)), NM(7), SITE(118982)))) * q2_80486)); }) - num(pad3_80485))), add(({ Value t178997 = get(K_80483, NM(78), SITE(118983)); add(t178997, Value(((num(get(K_80483, NM(327), SITE(118984))) - num(c2_80487)) * q2_80486))); }), pad3_80485)});
}
// remember 92659
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value w_80515 = c[0]; Value k_80516 = c[1]; Value make6_80517 = c[2]; 
Value m3_80518 = ({ const Value t179024 = G.places_3024; ({ const Value t179025[] = {w_80515}; invoke(t179024, NM(197), SITE(118993), t179025, uint32_t(1)); }); });
if (!truthy(m3_80518)) {
(void)({ const Value t179026 = G.places_3024; ({ const Value t179027[] = {w_80515, (m3_80518 = construct(global(NM(423), SITE(118994)), nullptr, uint32_t(0)))}; invoke(t179026, NM(200), SITE(118995), t179027, uint32_t(2)); }); });
}
Value q2_80519 = ({ const Value t179028 = m3_80518; ({ const Value t179029[] = {k_80516}; invoke(t179028, NM(197), SITE(118996), t179029, uint32_t(1)); }); });
if (!truthy(q2_80519)) {
{
if (less(get(m3_80518, NM(198), SITE(118997)), Value(24.0), 1)) {
(void)({ const Value t179030 = m3_80518; ({ const Value t179031[] = {get(({ const Value t179033 = ({ const Value t179032 = m3_80518; invoke(t179032, NM(469), SITE(118998), nullptr, uint32_t(0)); }); invoke(t179033, NM(526), SITE(118999), nullptr, uint32_t(0)); }), NM(527), SITE(119000))}; invoke(t179030, NM(528), SITE(119001), t179031, uint32_t(1)); }); });
}
(void)({ const Value t179034 = m3_80518; ({ const Value t179035[] = {k_80516, (q2_80519 = call(make6_80517, undefined, nullptr, uint32_t(0)))}; invoke(t179034, NM(200), SITE(119002), t179035, uint32_t(2)); }); });
}
}
return q2_80519;
}
// may 92675
Value w13196(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value X_80538 = c[0]; Value z_80539 = c[1]; 
return Value(({ double t179053 = (num(get(d_80532, NM(455), SITE(119027))) * 0.8); (t179053 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179052 = ({ double t179051 = Jpow((num(X_80538) - num(get(d_80532, NM(613), SITE(119028)))), 2.0); (t179051 + Jpow((num(z_80539) - num(get(d_80532, NM(1659), SITE(119029)))), 2.0)); }); (t179052 / Jpow(num(get(d_80532, NM(121), SITE(119030))), 2.0)); }))))); }));
}
// look 93350
Value w13213(const Call& c) { (void)c;     Value id_80596 = c[0]; 
return (truthy(Jmod(num(id_80596), 9.0)) ? f3216(id_80596) : ({ Obj* t179193 = object(6); copyInto(t179193, f3216(id_80596)); t179193->put(NM(164), Value(1.0)); t179193->put(NM(810), TX(1658)); t179193->put(NM(104), Value(4.0)); t179193->put(NM(105), TX(7953)); t179193->put(NM(167), Value(0.0)); Value{t179193}; }));
}
// function 93865
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80637 = c[0]; Value w_80638 = c[1]; Value h4_80639 = c[2]; Value sd_80640 = c[3]; 
Value c2_80641 = get(B13_80637, NM(160), SITE(119163));
(void)({ const Value t179241 = c2_80641; invoke(t179241, NM(35), SITE(119164), nullptr, uint32_t(0)); });
(void)({ const Value t179242 = c2_80641; ({ const Value t179243[] = {Value(1.0), Value((-1.0))}; invoke(t179242, NM(176), SITE(119165), t179243, uint32_t(2)); }); });
(void)({ const Value t179244 = G.TOWER2_2979; ({ const Value t179245[] = {B13_80637, w_80638, h4_80639, sd_80640}; invoke(t179244, NM(1658), SITE(119166), t179245, uint32_t(4)); }); });
(void)({ const Value t179246 = c2_80641; invoke(t179246, NM(40), SITE(119167), nullptr, uint32_t(0)); });
return undefined;
}
// pickOf2 95932
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value i_81112 = c[0]; Value l_81113 = c[1]; Value t180472 = c[2]; if (t180472.undef()) t180472 = Value(0.0); Value n3_81114 = t180472; 
return element(l_81113, std::floor(({ Value t180475 = ({ const Value t180473[] = {({ const Value t180474 = get(i_81112, NM(137), SITE(119886)); truthy(t180474) ? t180474 : Value(1.0); }), add(Value(8800.0), n3_81114)}; call(G.hash_260, undefined, t180473, uint32_t(2)); }); (num(t180475) * num(lengthOf(l_81113, SITE(119887)))); })));
}
// hx6 96418
Value w13376(const Call& c) { (void)c;     Value v_81355 = c[0]; 
return (equal(Value(kindOf(v_81355)), TX(112)) ? ({ const Value t181186 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t181187[] = {Value(function(w13377, "", 1, {v_81355}, 2))}; invoke(t181186, NM(16), SITE(120281), t181187, uint32_t(1)); }); }) : v_81355);
}
// oldrover 97136
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K_81658 = c[0]; Value q2_81659 = c[1]; 
(void)({ const Value t181969 = K_81658; ({ const Value t181970[] = {made(SHAPE(504), {TX(2274), get(q2_81659, NM(141), SITE(120743)), get(q2_81659, NM(78), SITE(120744)), Value((less(({ const Value t181971 = q2_81659; ({ const Value t181972[] = {Value(1.0)}; invoke(t181971, NM(158), SITE(120745), t181972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8713), Value(0.0), Value(1.0), Value(true)}), get(q2_81659, NM(139), SITE(120746)), Value(function(w13424, "", 1, {q2_81659, K_81658}, 2))}; invoke(t181969, NM(1513), SITE(120747), t181970, uint32_t(3)); }); });
if (less(({ const Value t181973 = q2_81659; ({ const Value t181974[] = {Value(2.0)}; invoke(t181973, NM(158), SITE(120748), t181974, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t181975[] = {K_81658, add(get(q2_81659, NM(78), SITE(120749)), Value(3.4)), get(q2_81659, NM(139), SITE(120750)), made(SHAPE(1346), {Value((-1.0)), TX(951)})}; call(G.who_3186, undefined, t181975, uint32_t(4)); });
}
return undefined;
}
// footprints 97140
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K_81661 = c[0]; Value q2_81662 = c[1]; Value T5_81663 = c[2]; 
const Value t181980 = K_81661; needObject(t181980); Value c2_81664 = get(t181980, NM(160), SITE(120757)); Value ink2_81665 = ({ const Value t181981 = K_81661; ({ const Value t181982[] = {G.BLACK19_3167, Value((0.34 + (0.2 * num(get(get(K_81661, NM(192), SITE(120758)), NM(293), SITE(120759))))))}; invoke(t181981, NM(263), SITE(120760), t181982, uint32_t(2)); }); }); Value rim4_81666 = ({ const Value t181983 = K_81661; ({ const Value t181984[] = {G.WHITE23_3166, Value((0.1 + (0.1 * num(get(get(K_81661, NM(192), SITE(120761)), NM(293), SITE(120762))))))}; invoke(t181983, NM(263), SITE(120763), t181984, uint32_t(2)); }); });
{ double e_81667 = 0.0;
for (; (e_81667 < 17.0); (e_81667 = (e_81667 + 1.0))) {
{
double X_81668 = ({ double t181987 = ({ double t181986 = (num(get(q2_81662, NM(78), SITE(120764))) - 8.0); (t181986 + (e_81667 * 1.12)); }); (t181987 + (truthy(double(i32(e_81667) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_81669 = ({ Value t181989 = ({ Value t181988 = get(q2_81662, NM(139), SITE(120765)); add(t181988, Value((truthy(double(i32(e_81667) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t181989, Value((0.12 * std::sin((e_81667 * 0.7))))); }); Value y_81670 = ({ const Value t181990 = K_81661; ({ const Value t181991[] = {({ const Value t181992 = get(K_81661, NM(150), SITE(120766)); ({ const Value t181993[] = {Value(X_81668)}; invoke(t181992, NM(42), SITE(120767), t181993, uint32_t(1)); }); }), z_81669}; invoke(t181990, NM(324), SITE(120768), t181991, uint32_t(2)); }); }); double m3_81671 = ({ Value t181994 = get(K_81661, NM(202), SITE(120769)); (num(t181994) / num(add(z_81669, get(K_81661, NM(314), SITE(120770))))); }); Value x_81672 = ({ const Value t181995 = K_81661; ({ const Value t181996[] = {Value(X_81668), z_81669}; invoke(t181995, NM(323), SITE(120771), t181996, uint32_t(2)); }); }); double L3_81673 = (0.36 * m3_81671); double h4_81674 = Jmax(1.0, ((0.15 * m3_81671) * 0.42));
(void)({ const Value t181997 = rim4_81666; set(c2_81664, NM(27), t181997, SITE(120772)); t181997; });
(void)({ const Value t181998 = c2_81664; invoke(t181998, NM(180), SITE(120773), nullptr, uint32_t(0)); });
(void)({ const Value t181999 = c2_81664; ({ const Value t182000[] = {x_81672, add(y_81670, Value((h4_81674 * 0.28))), Value((L3_81673 * 0.54)), Value((h4_81674 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181999, NM(181), SITE(120774), t182000, uint32_t(7)); }); });
(void)({ const Value t182001 = c2_81664; invoke(t182001, NM(182), SITE(120775), nullptr, uint32_t(0)); });
(void)({ const Value t182002 = ink2_81665; set(c2_81664, NM(27), t182002, SITE(120776)); t182002; });
(void)({ const Value t182003 = c2_81664; invoke(t182003, NM(180), SITE(120777), nullptr, uint32_t(0)); });
(void)({ const Value t182004 = c2_81664; ({ const Value t182005[] = {add(x_81672, Value((L3_81673 * 0.14))), y_81670, Value((L3_81673 * 0.36)), Value((h4_81674 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t182004, NM(181), SITE(120778), t182005, uint32_t(7)); }); });
(void)({ const Value t182006 = c2_81664; invoke(t182006, NM(182), SITE(120779), nullptr, uint32_t(0)); });
(void)({ const Value t182007 = c2_81664; invoke(t182007, NM(180), SITE(120780), nullptr, uint32_t(0)); });
(void)({ const Value t182008 = c2_81664; ({ const Value t182009[] = {Value((num(x_81672) - (L3_81673 * 0.32))), y_81670, Value((L3_81673 * 0.18)), Value((h4_81674 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t182008, NM(181), SITE(120781), t182009, uint32_t(7)); }); });
(void)({ const Value t182010 = c2_81664; invoke(t182010, NM(182), SITE(120782), nullptr, uint32_t(0)); });
if ((L3_81673 > 13.0)) {
{
(void)({ const Value t182011 = rim4_81666; set(c2_81664, NM(179), t182011, SITE(120783)); t182011; });
(void)({ const double t182012 = Jmax(0.6, (L3_81673 * 0.03)); set(c2_81664, NM(183), Value(t182012), SITE(120784)); t182012; });
(void)({ const Value t182013 = c2_81664; invoke(t182013, NM(180), SITE(120785), nullptr, uint32_t(0)); });
{ double r_81675 = (-1.0);
for (; (r_81675 < 4.0); (r_81675 = (r_81675 + 1.0))) {
{
Value u_81676 = add(x_81672, Value((L3_81673 * (0.02 + (r_81675 * 0.1)))));
(void)({ const Value t182015 = c2_81664; ({ const Value t182016[] = {u_81676, Value((num(y_81670) - (h4_81674 * 0.34)))}; invoke(t182015, NM(187), SITE(120786), t182016, uint32_t(2)); }); });
(void)({ const Value t182017 = c2_81664; ({ const Value t182018[] = {u_81676, add(y_81670, Value((h4_81674 * 0.34)))}; invoke(t182017, NM(186), SITE(120787), t182018, uint32_t(2)); }); });
}
} }
(void)({ const Value t182019 = c2_81664; invoke(t182019, NM(184), SITE(120788), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t182020 = q2_81662; ({ const Value t182021[] = {Value(1.0)}; invoke(t182020, NM(158), SITE(120789), t182021, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t182022[] = {K_81661, add(get(q2_81662, NM(78), SITE(120790)), Value(12.0)), get(q2_81662, NM(139), SITE(120791)), made(SHAPE(1346), {Value(1.0), (less(({ const Value t182023 = q2_81662; ({ const Value t182024[] = {Value(2.0)}; invoke(t182023, NM(158), SITE(120792), t182024, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1291) : ({ 0.0; undefined; }))})}; call(G.who_3186, undefined, t182022, uint32_t(4)); });
}
(void)({ T5_81663; undefined; });
return undefined;
}
// samples 97201
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81703 = c[0]; Value q2_81704 = c[1]; Value T5_81705 = c[2]; 
Value P15_81706 = ({ const Value t182096[] = {K_81703, T5_81705}; call(G.small8_3177, undefined, t182096, uint32_t(2)); }); Value f3_81707 = get(T5_81705, NM(182), SITE(120846));
(void)({ const Value t182097 = T5_81705; ({ const Value t182098[] = {get(T5_81705, NM(7), SITE(120847)), get(T5_81705, NM(8), SITE(120848)), Value(1.0)}; invoke(t182097, NM(341), SITE(120849), t182098, uint32_t(3)); }); });
(void)({ const Value t182099 = P15_81706; ({ const Value t182100[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t182101[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_81707, undefined, t182101, uint32_t(1)); })}; invoke(t182099, NM(113), SITE(120850), t182100, uint32_t(5)); }); });
(void)({ const Value t182102 = P15_81706; ({ const Value t182103[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t182102, NM(276), SITE(120851), t182103, uint32_t(1)); }); });
(void)({ const Value t182104 = P15_81706; ({ const Value t182105[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t182106[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_81707, undefined, t182106, uint32_t(1)); })}; invoke(t182104, NM(513), SITE(120852), t182105, uint32_t(2)); }); });
(void)({ const Value t182107[] = {K_81703, get(q2_81704, NM(78), SITE(120853)), get(q2_81704, NM(139), SITE(120854)), made(SHAPE(1958), {Value(1.0), TX(951), Value((-0.24)), ({ Value t182108 = G.HUE2_3185; element(t182108, double(i32(num(get(q2_81704, NM(141), SITE(120855)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t182107, uint32_t(4)); });
if (less(({ const Value t182109 = q2_81704; ({ const Value t182110[] = {Value(2.0)}; invoke(t182109, NM(158), SITE(120856), t182110, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t182111[] = {K_81703, add(get(q2_81704, NM(78), SITE(120857)), Value(5.0)), get(q2_81704, NM(139), SITE(120858)), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}; call(G.who_3186, undefined, t182111, uint32_t(4)); });
}
return undefined;
}
// neon 99203
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value K_82456 = c[0]; Value P15_82457 = c[1]; Value r_82458 = c[2]; Value i_82459 = c[3]; Value G17_82460 = c[4]; Value X_82461 = c[5]; 
Value u_82462 = ({ const Value t183384[] = {Value(1.0)}; call(r_82458, undefined, t183384, uint32_t(1)); }); double n3_82463 = (std::fabs(num(i_82459)) * 4.0);
if (less(u_82462, Value(0.1), 0)) {
{
(void)({ const Value t183385[] = {K_82456, P15_82457, r_82458, i_82459, G17_82460, X_82461}; call(G.cornershrineOr_3326, undefined, t183385, uint32_t(6)); });
return undefined;
}
}
if (less(u_82462, Value(0.24), 0)) {
{
(void)({ const Value t183386[] = {K_82456, P15_82457, Value(0.2), Value((num(G17_82460) - 0.4)), i_82459, X_82461, Value((5.0 + double(i32((num(({ const Value t183387[] = {Value(2.0)}; call(r_82458, undefined, t183387, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3322, undefined, t183386, uint32_t(7)); });
(void)f3626(K_82456, P15_82457, 2.0, 9.0, (num(G17_82460) - 4.0), 8.5, i_82459);
return undefined;
}
}

if (less(u_82462, Value(0.8), 0)) {
{
double w_82466 = (less(u_82462, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t183388[] = {K_82456, X_82461, G17_82460, Value(function(w13580, "", 0, {K_82456, P15_82457, G17_82460, Value(w_82466), Value(n3_82463), X_82461}, 2)), Value(function(w13581, "", 0, {K_82456, P15_82457, G17_82460, Value(w_82466), Value(n3_82463), X_82461}, 2))}; call(G.pair_3324, undefined, t183388, uint32_t(5)); });
}
} else {
(void)({ const Value t183389[] = {K_82456, P15_82457, Value(0.0), G17_82460, Value((n3_82463 + 1.0)), X_82461, made(SHAPE(1963), {Value((7.0 + double(i32((num(({ const Value t183390[] = {Value(3.0)}; call(r_82458, undefined, t183390, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3320, undefined, t183389, uint32_t(7)); });
}
return undefined;
}
// crowd 100069
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K_82619 = c[0]; Value X_82620 = c[1]; Value z_82621 = c[2]; Value n3_82622 = c[3]; Value seed2_82623 = c[4]; Value w_82624 = c[5]; Value t183632 = c[6]; if (t183632.undef()) t183632 = Value(object()); Value o_82625 = t183632; 
{ double j_82626 = 0.0;
for (; less(Value(j_82626), n3_82622, 0); (j_82626 = (j_82626 + 1.0))) {
(void)({ const Value t183634 = K_82619; ({ const Value t183635[] = {add(X_82620, Value(((num(({ const Value t183636[] = {seed2_82623, Value(j_82626)}; call(G.hash_260, undefined, t183636, uint32_t(2)); })) - 0.5) * num(w_82624)))), add(z_82621, Value((0.6 * (num(({ const Value t183637[] = {seed2_82623, Value(j_82626), Value(2.0)}; call(G.hash_260, undefined, t183637, uint32_t(3)); })) - 0.5)))), ({ Obj* t183638 = object(4); copyInto(t183638, ({ const Value t183639 = K_82619; ({ const Value t183640[] = {Value(({ double t183641 = (num(seed2_82623) * 7.0); (t183641 + j_82626); }))}; invoke(t183639, NM(379), SITE(121557), t183640, uint32_t(1)); }); })); t183638->put(NM(145), Value((less(({ const Value t183642[] = {seed2_82623, Value(j_82626), Value(3.0)}; call(G.hash_260, undefined, t183642, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t183638->put(NM(144), ({ Value t183645 = listed({TX(70), TX(68), TX(70), TX(1197)}); element(t183645, double(i32(({ Value t183644 = ({ const Value t183643[] = {seed2_82623, Value(j_82626), Value(4.0)}; call(G.hash_260, undefined, t183643, uint32_t(3)); }); (num(t183644) * (truthy(get(o_82625, NM(594), SITE(121558))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t183638, o_82625); Value{t183638}; })}; invoke(t183634, NM(157), SITE(121559), t183635, uint32_t(3)); }); });
} }
return undefined;
}
// function 100131
Value w13624(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82672 = c.fn->held_()[0]; const double w_82674 = num(c.fn->held_()[1]); const Value K_82668 = c.fn->held_()[2];  Value q2_82677 = c[0]; Value e_82678 = c[1]; 
return ({ const Value t183714 = P15_82672; ({ const Value t183715[] = {Value(((w_82674 / 2.0) + 3.1)), Value((7.0 - (num(e_82678) * 0.54))), Value(2.6), Value(0.55), ({ const Value t183716[] = {K_82668, q2_82677, Value((0.3 + (0.7 * num(({ const Value t183717[] = {K_82668}; call(G.eve3_3242, undefined, t183717, uint32_t(1)); })))))}; call(G.lit6_3244, undefined, t183716, uint32_t(3)); }), Value(false)}; invoke(t183714, NM(113), SITE(121596), t183715, uint32_t(6)); }); });
}
// localtrain 100849
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K_82776 = c[0]; Value i_82777 = c[1]; Value T5_82778 = c[2]; 
const Value t183966 = K_82776; needObject(t183966); Value c2_82779 = get(t183966, NM(160), SITE(121741)); Value L3_82780 = get(t183966, NM(192), SITE(121742)); Value z_82781 = get(i_82777, NM(139), SITE(121743)); double A3_82782 = 900.0; double m3_82783 = ({ Value t183967 = get(K_82776, NM(202), SITE(121744)); (num(t183967) / num(add(z_82781, get(K_82776, NM(314), SITE(121745))))); }); Value f3_82785 = get(T5_82778, NM(270), SITE(121746)); double xa_82786 = ({ double t183972 = (num(get(i_82777, NM(78), SITE(121747))) - A3_82782); Jmax(t183972, (({ Value t183971 = get(K_82776, NM(78), SITE(121748)); (num(t183971) - (({ Value t183970 = ({ const Value t183968 = K_82776; ({ const Value t183969[] = {get(K_82776, NM(78), SITE(121749)), z_82781}; invoke(t183968, NM(323), SITE(121750), t183969, uint32_t(2)); }); }); (num(t183970) - num(get(get(K_82776, NM(113), SITE(121751)), NM(7), SITE(121752)))); }) / m3_82783)); }) - 12.0)); }); double xb_82787 = ({ Value t183977 = add(get(i_82777, NM(78), SITE(121753)), Value(A3_82782)); Jmin(num(t183977), num(add(({ Value t183976 = get(K_82776, NM(78), SITE(121754)); add(t183976, Value((({ Value t183975 = get(K_82776, NM(327), SITE(121755)); (num(t183975) - num(({ const Value t183973 = K_82776; ({ const Value t183974[] = {get(K_82776, NM(78), SITE(121756)), z_82781}; invoke(t183973, NM(323), SITE(121757), t183974, uint32_t(2)); }); }))); }) / m3_82783))); }), Value(12.0)))); });
double n3_82788 = 14.0;
if ((xb_82787 > xa_82786)) {
{
(void)({ const Value t183978 = c2_82779; invoke(t183978, NM(180), SITE(121758), nullptr, uint32_t(0)); });
{ double e_82794 = 0.0;
for (; (e_82794 <= n3_82788); (e_82794 = (e_82794 + 1.0))) {
(void)({ const Value t183980 = c2_82779; ({ const Value t183981[] = {f13638(({ const Value t183982[] = {Value(xa_82786), Value(xb_82787), Value((e_82794 / n3_82788))}; call(G.mix3_257, undefined, t183982, uint32_t(3)); }), K_82776, z_82781), f13637(({ const Value t183983[] = {Value(xa_82786), Value(xb_82787), Value((e_82794 / n3_82788))}; call(G.mix3_257, undefined, t183983, uint32_t(3)); }), K_82776, z_82781)}; invoke(t183980, NM(186), SITE(121759), t183981, uint32_t(2)); }); });
} }
{ double e_82795 = n3_82788;
for (; (e_82795 >= 0.0); (e_82795 = (e_82795 - 1.0))) {
(void)({ const Value t183985 = c2_82779; ({ const Value t183986[] = {f13638(({ const Value t183987[] = {Value(xa_82786), Value(xb_82787), Value((e_82795 / n3_82788))}; call(G.mix3_257, undefined, t183987, uint32_t(3)); }), K_82776, z_82781), add(f13637(({ const Value t183988[] = {Value(xa_82786), Value(xb_82787), Value((e_82795 / n3_82788))}; call(G.mix3_257, undefined, t183988, uint32_t(3)); }), K_82776, z_82781), Value((2.4 * m3_82783)))}; invoke(t183985, NM(186), SITE(121760), t183986, uint32_t(2)); }); });
} }
(void)({ const Value t183989 = c2_82779; invoke(t183989, NM(185), SITE(121761), nullptr, uint32_t(0)); });
(void)({ const Value t183991 = ({ const Value t183990[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_82785, undefined, t183990, uint32_t(1)); }); set(c2_82779, NM(27), t183991, SITE(121762)); t183991; });
(void)({ const Value t183992 = c2_82779; invoke(t183992, NM(182), SITE(121763), nullptr, uint32_t(0)); });
(void)({ const Value t183993 = c2_82779; invoke(t183993, NM(180), SITE(121764), nullptr, uint32_t(0)); });
{ double e_82796 = 0.0;
for (; (e_82796 <= n3_82788); (e_82796 = (e_82796 + 1.0))) {
(void)({ const Value t183995 = c2_82779; ({ const Value t183996[] = {f13638(({ const Value t183997[] = {Value(xa_82786), Value(xb_82787), Value((e_82796 / n3_82788))}; call(G.mix3_257, undefined, t183997, uint32_t(3)); }), K_82776, z_82781), Value((num(f13637(({ const Value t183998[] = {Value(xa_82786), Value(xb_82787), Value((e_82796 / n3_82788))}; call(G.mix3_257, undefined, t183998, uint32_t(3)); }), K_82776, z_82781)) - 1.0))}; invoke(t183995, NM(186), SITE(121765), t183996, uint32_t(2)); }); });
} }
(void)({ const Value t184000 = ({ const Value t183999[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_82785, undefined, t183999, uint32_t(1)); }); set(c2_82779, NM(179), t184000, SITE(121766)); t184000; });
(void)({ const double t184001 = Jmax(1.2, (0.3 * m3_82783)); set(c2_82779, NM(183), Value(t184001), SITE(121767)); t184001; });
(void)({ const Value t184002 = c2_82779; invoke(t184002, NM(184), SITE(121768), nullptr, uint32_t(0)); });
Value t_82792 = f66(i_82777, get(K_82776, NM(154), SITE(121769))); Value col_82793 = ({ Value t184004 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t184004, ({ const Value t184003[] = {get(i_82777, NM(137), SITE(121770)), Value(4.0)}; call(G.mod2_3296, undefined, t184003, uint32_t(2)); })); });
if (truthy(t_82792)) {
{ double e_82797 = 0.0;
for (; ({ double t184006 = e_82797; less(Value(t184006), get(t_82792, NM(146), SITE(121771)), 0); }); (e_82797 = (e_82797 + 1.0))) {
{
double X_82798 = ({ Value t184009 = get(t_82792, NM(7), SITE(121772)); (num(t184009) - ({ Value t184008 = get(t_82792, NM(145), SITE(121773)); (num(t184008) * (10.0 + ({ double t184007 = e_82797; (t184007 * num(get(t_82792, NM(190), SITE(121774)))); }))); })); });
if (((((X_82798 < (num(get(i_82777, NM(78), SITE(121775))) - A3_82782)) || less(Value(X_82798), add(get(i_82777, NM(78), SITE(121776)), Value(A3_82782)), 1)) || (X_82798 < (xa_82786 - 10.0))) || (X_82798 > (xb_82787 + 10.0)))) {
continue;
}
(void)({ const Value t184010 = c2_82779; invoke(t184010, NM(35), SITE(121777), nullptr, uint32_t(0)); });
(void)({ const Value t184011 = c2_82779; ({ const Value t184012[] = {f13638(Value(X_82798), K_82776, z_82781), Value((num(f13637(Value(X_82798), K_82776, z_82781)) - 1.5))}; invoke(t184011, NM(201), SITE(121778), t184012, uint32_t(2)); }); });
(void)({ const Value t184013 = c2_82779; ({ const Value t184014[] = {Value((-std::atan((({ Value t184019 = ({ const Value t184015 = get(K_82776, NM(79), SITE(121779)); ({ const Value t184016[] = {Value((X_82798 + 6.0)), z_82781}; invoke(t184015, NM(54), SITE(121780), t184016, uint32_t(2)); }); }); (num(t184019) - num(({ const Value t184017 = get(K_82776, NM(79), SITE(121781)); ({ const Value t184018[] = {Value((X_82798 - 6.0)), z_82781}; invoke(t184017, NM(54), SITE(121782), t184018, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t184013, NM(650), SITE(121783), t184014, uint32_t(1)); }); });
Value P15_82799 = ({ const Value t184020[] = {K_82776, Value(0.0), Value(0.0), Value(m3_82783), get(T5_82778, NM(49), SITE(121784))}; call(G.pen6_3233, undefined, t184020, uint32_t(5)); });
(void)({ const Value t184021 = P15_82799; ({ const Value t184022[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t184023[] = {col_82793}; call(f3_82785, undefined, t184023, uint32_t(1)); })}; invoke(t184021, NM(113), SITE(121785), t184022, uint32_t(5)); }); });
(void)({ const Value t184024 = P15_82799; ({ const Value t184025[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t184026[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_82785, undefined, t184026, uint32_t(1)); }), Value(false)}; invoke(t184024, NM(113), SITE(121786), t184025, uint32_t(6)); }); });
(void)({ const Value t184027 = P15_82799; ({ const Value t184028[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t184029[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_82785, undefined, t184029, uint32_t(1)); })}; invoke(t184027, NM(113), SITE(121787), t184028, uint32_t(5)); }); });
{ double q2_82800 = 0.0;
for (; (q2_82800 < 7.0); (q2_82800 = (q2_82800 + 1.0))) {
(void)({ const Value t184031 = P15_82799; ({ const Value t184032[] = {Value(((-7.0) + (q2_82800 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t184033 = K_82776; ({ const Value t184034[] = {({ const Value t184035 = K_82776; ({ const Value t184036[] = {({ const Value t184037 = L3_82780; ({ const Value t184038[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t184037, NM(297), SITE(121788), t184038, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t184039[] = {K_82776}; call(G.eve3_3242, undefined, t184039, uint32_t(1)); })}; invoke(t184035, NM(264), SITE(121789), t184036, uint32_t(3)); }); })}; invoke(t184033, NM(263), SITE(121790), t184034, uint32_t(1)); }); }), Value(false)}; invoke(t184031, NM(113), SITE(121791), t184032, uint32_t(6)); }); });
} }
for (Walk t184040(listed({Value((-9.0)), Value(7.8)})); t184040.next();) { Value q2_82801 = t184040.now();
(void)({ const Value t184041 = P15_82799; ({ const Value t184042[] = {q2_82801, Value(1.1), Value(1.2), Value(2.2), ({ const Value t184043[] = {({ const Value t184044 = K_82776; ({ const Value t184045[] = {col_82793, G.WHITE24_3222, Value(0.25)}; invoke(t184044, NM(264), SITE(121792), t184045, uint32_t(3)); }); })}; call(f3_82785, undefined, t184043, uint32_t(1)); })}; invoke(t184041, NM(113), SITE(121793), t184042, uint32_t(5)); }); });
}
(void)({ const Value t184046 = P15_82799; ({ const Value t184047[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184048[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82785, undefined, t184048, uint32_t(1)); })}; invoke(t184046, NM(113), SITE(121794), t184047, uint32_t(5)); }); });
(void)({ const Value t184049 = P15_82799; ({ const Value t184050[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184051[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82785, undefined, t184051, uint32_t(1)); })}; invoke(t184049, NM(113), SITE(121795), t184050, uint32_t(5)); }); });
if ((e_82797 == 0.0)) {
(void)({ const Value t184052[] = {K_82776, ({ const Value t184053 = P15_82799; ({ const Value t184054[] = {Value((num(get(t_82792, NM(145), SITE(121796))) * 9.6))}; invoke(t184053, NM(114), SITE(121797), t184054, uint32_t(1)); }); }), ({ const Value t184055 = P15_82799; ({ const Value t184056[] = {Value(1.6)}; invoke(t184055, NM(271), SITE(121798), t184056, uint32_t(1)); }); }), Value((3.0 * m3_82783)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t184057[] = {K_82776}; call(G.eve3_3242, undefined, t184057, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t184052, uint32_t(6)); });
}
(void)({ const Value t184058 = c2_82779; invoke(t184058, NM(40), SITE(121799), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t184059(listed({Value((-1.0)), Value(1.0)})); t184059.next();) { Value e_82802 = t184059.now();
{
Value X_82803 = ({ Value t184060 = get(i_82777, NM(78), SITE(121800)); add(t184060, Value((num(e_82802) * A3_82782))); }); Value x_82804 = f13638(X_82803, K_82776, z_82781);
if ((less(x_82804, Value((num(get(get(K_82776, NM(113), SITE(121801)), NM(7), SITE(121802))) - (60.0 * m3_82783))), 0) || less(x_82804, add(get(K_82776, NM(327), SITE(121803)), Value((60.0 * m3_82783))), 1))) {
continue;
}
Value P15_82805 = ({ const Value t184061[] = {K_82776, x_82804, add(f13637(X_82803, K_82776, z_82781), Value((2.0 * m3_82783))), Value(m3_82783), get(T5_82778, NM(49), SITE(121804))}; call(G.pen6_3233, undefined, t184061, uint32_t(5)); });
{ double k_82806 = 0.0;
for (; (k_82806 < 14.0); (k_82806 = (k_82806 + 1.0))) {
(void)({ const Value t184063[] = {K_82776, P15_82805, Value(((-26.0) + (k_82806 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t184064 = T5_82778; ({ const Value t184065[] = {Value((70.0 + k_82806))}; invoke(t184064, NM(158), SITE(121805), t184065, uint32_t(1)); }); }))))), ({ Value t184066 = listed({TX(2401), TX(8728), TX(8729)}); element(t184066, Jmod(k_82806, 3.0)); }), ({ const Value t184067[] = {({ Value t184068 = get(i_82777, NM(137), SITE(121806)); add(t184068, Value(k_82806)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184067, uint32_t(2)); })}; call(G.grow2_3283, undefined, t184063, uint32_t(6)); });
} }
}
}
return undefined;
}
// rockpair 101266
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K_83093 = c[0]; Value i_83094 = c[1]; Value T5_83095 = c[2]; 
Value P15_83096 = ({ const Value t184934[] = {K_83093, get(T5_83095, NM(114), SITE(122225)), ({ const Value t184935 = K_83093; ({ const Value t184936[] = {Value(0.0), get(i_83094, NM(139), SITE(122226))}; invoke(t184935, NM(324), SITE(122227), t184936, uint32_t(2)); }); }), get(T5_83095, NM(265), SITE(122228)), get(T5_83095, NM(49), SITE(122229))}; call(G.pen6_3233, undefined, t184934, uint32_t(5)); }); Value q2_83097 = ({ const Value t184937 = T5_83095; ({ const Value t184938[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t184937, NM(270), SITE(122230), t184938, uint32_t(1)); }); }); Value g_83098 = ({ const Value t184939 = T5_83095; ({ const Value t184940[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t184939, NM(270), SITE(122231), t184940, uint32_t(1)); }); });
(void)({ const Value t184941 = P15_83096; ({ const Value t184942[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_83097}; invoke(t184941, NM(275), SITE(122232), t184942, uint32_t(2)); }); });
(void)({ const Value t184943 = P15_83096; ({ const Value t184944[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_83098, Value(false)}; invoke(t184943, NM(275), SITE(122233), t184944, uint32_t(3)); }); });
(void)({ const Value t184945 = P15_83096; ({ const Value t184946[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_83097}; invoke(t184945, NM(275), SITE(122234), t184946, uint32_t(2)); }); });
(void)({ const Value t184947 = P15_83096; ({ const Value t184948[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t184949 = T5_83095; ({ const Value t184950[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t184949, NM(270), SITE(122235), t184950, uint32_t(1)); }); }), Value(1.0)}; invoke(t184947, NM(276), SITE(122236), t184948, uint32_t(3)); }); });
(void)({ const Value t184951[] = {K_83093, P15_83096, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3254, undefined, t184951, uint32_t(7)); });
(void)({ const Value t184952[] = {K_83093, P15_83096, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184952, uint32_t(6)); });
(void)({ const Value t184953 = get(K_83093, NM(160), SITE(122237)); invoke(t184953, NM(35), SITE(122238), nullptr, uint32_t(0)); });
(void)({ const Value t184954 = get(K_83093, NM(160), SITE(122239)); ({ const Value t184955[] = {Value(0.0), Value(((-9.0) * num(get(P15_83096, NM(265), SITE(122240)))))}; invoke(t184954, NM(201), SITE(122241), t184955, uint32_t(2)); }); });
(void)({ const Value t184956 = get(K_83093, NM(160), SITE(122242)); invoke(t184956, NM(40), SITE(122243), nullptr, uint32_t(0)); });
(void)({ const Value t184957[] = {K_83093, P15_83096, Value((-10.0)), Value(11.0)}; call(G.surf_3373, undefined, t184957, uint32_t(4)); });
return undefined;
}
// function 101654
Value w13709(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83365 = c.fn->held_()[0]; const double w_83364 = num(c.fn->held_()[1]); const Value seed2_83360 = c.fn->held_()[2]; Box* e_83363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_83359 = c.fn->held_()[4]; const double h4_83366 = num(c.fn->held_()[5]);  const Value t185803 = listOf(c[0]); Value p_83367 = element(t185803, 0.0); Value q2_83368 = element(t185803, 1.0); Value j_83369 = c[1]; 
return listed({add(x_83365, Value(({ double t185805 = (num(p_83367) * w_83364); (t185805 * (0.9 + (0.2 * num(({ const Value t185804[] = {seed2_83360, e_83363->v, j_83369}; call(G.hash_260, undefined, t185804, uint32_t(3)); }))))); }))), add(y_83359, Value((num(q2_83368) * h4_83366)))});
}
// limitOf 101934
Value w13737(const Call& c) { (void)c;     Value K_83513 = c[0]; Value X_83514 = c[1]; 
Value w_83515 = get(K_83513, NM(150), SITE(122823)); Value t_83516 = ({ const Value t186075 = w_83515; ({ const Value t186076[] = {X_83514}; invoke(t186075, NM(118), SITE(122824), t186076, uint32_t(1)); }); }); Value R5_83517 = get(t_83516, NM(121), SITE(122825));
return ({ const Value t186080 = get(R5_83517, NM(497), SITE(122826)); truthy(t186080) ? t186080 : (truthy(get(R5_83517, NM(130), SITE(122837))) ? get(get(get(w_83515, NM(79), SITE(122827)), NM(497), SITE(122828)), NM(130), SITE(122829)) : (equal(({ Value t186078; t186078 = ({ const Value t186079 = get(R5_83517, NM(439), SITE(122836)); if (t186079.none()) goto L186077; element(t186079, 0.0); }); L186077: t186078; }), TX(206)) ? get(get(get(w_83515, NM(79), SITE(122830)), NM(497), SITE(122831)), NM(498), SITE(122832)) : get(get(get(w_83515, NM(79), SITE(122833)), NM(497), SITE(122834)), NM(500), SITE(122835)))); });
}
// egrets 102185
Value w13764(const Call& c) { (void)c;     Value K_83668 = c[0]; Value q2_83669 = c[1]; Value T5_83670 = c[2]; 
double n3_83671 = (2.0 + double(i32((num(({ const Value t186616 = T5_83670; ({ const Value t186617[] = {Value(1.0)}; invoke(t186616, NM(158), SITE(123141), t186617, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_83672 = 0.0;
for (; (j_83672 < n3_83671); (j_83672 = (j_83672 + 1.0))) {
(void)({ const Value t186619 = K_83668; ({ const Value t186620[] = {TX(8201), ({ Value t186623 = get(q2_83669, NM(78), SITE(123142)); add(t186623, Value(((num(({ const Value t186621 = T5_83670; ({ const Value t186622[] = {Value((3.0 + j_83672))}; invoke(t186621, NM(158), SITE(123143), t186622, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t186626 = get(q2_83669, NM(139), SITE(123144)); (num(t186626) - (2.0 * num(({ const Value t186624 = T5_83670; ({ const Value t186625[] = {Value((14.0 + j_83672))}; invoke(t186624, NM(158), SITE(123145), t186625, uint32_t(1)); }); })))); })), made(SHAPE(1312), {Value((less(({ const Value t186627 = T5_83670; ({ const Value t186628[] = {Value((20.0 + j_83672))}; invoke(t186627, NM(158), SITE(123146), t186628, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8823), ((std::sin(({ double t186629 = (num(get(K_83668, NM(154), SITE(123148))) * 0.23); (t186629 + (j_83672 * 2.1)); })) > 0.7) ? Value((num(get(K_83668, NM(154), SITE(123147))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t186619, NM(1087), SITE(123149), t186620, uint32_t(4)); }); });
} }
return undefined;
}
// function 102407
Value w13790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83856 = c.fn->held_()[0]; const Value q2_83857 = c.fn->held_()[1]; const Value T5_83858 = c.fn->held_()[2];  Value X_83859 = c[0]; Value d_83860 = c[1]; Value u_83861 = c[2]; 
(void)({ const Value t187103 = K_83856; ({ const Value t187104[] = {X_83859, get(q2_83857, NM(139), SITE(123428)), ({ Obj* t187105 = object(8); copyInto(t187105, ({ const Value t187106 = K_83856; ({ const Value t187107[] = {get(q2_83857, NM(141), SITE(123429))}; invoke(t187106, NM(379), SITE(123430), t187107, uint32_t(1)); }); })); t187105->put(NM(92), ({ Value t187108 = listed({TX(8837), TX(8838), TX(8839)}); element(t187108, double(i32(Jmod(num(get(q2_83857, NM(141), SITE(123431))), 3.0)) | i32(0.0))); })); t187105->put(NM(98), TX(2050)); t187105->put(NM(104), Value(1.0)); t187105->put(NM(105), ({ Value t187109 = listed({TX(8837), TX(8838), TX(8839)}); element(t187109, double(i32(Jmod(num(get(q2_83857, NM(141), SITE(123432))), 3.0)) | i32(0.0))); })); t187105->put(NM(144), TX(71)); t187105->put(NM(142), ({ const Value t187110[] = {u_83861}; call(G.step3_3393, undefined, t187110, uint32_t(1)); })); t187105->put(NM(145), d_83860); Value{t187105}; })}; invoke(t187103, NM(157), SITE(123433), t187104, uint32_t(3)); }); });
Value P15_83862 = ({ const Value t187111[] = {K_83856, ({ const Value t187112 = K_83856; ({ const Value t187113[] = {X_83859, get(q2_83857, NM(139), SITE(123434))}; invoke(t187112, NM(323), SITE(123435), t187113, uint32_t(2)); }); }), ({ const Value t187114 = K_83856; ({ const Value t187115[] = {({ const Value t187116 = get(K_83856, NM(150), SITE(123436)); ({ const Value t187117[] = {X_83859}; invoke(t187116, NM(42), SITE(123437), t187117, uint32_t(1)); }); }), get(q2_83857, NM(139), SITE(123438))}; invoke(t187114, NM(324), SITE(123439), t187115, uint32_t(2)); }); }), get(T5_83858, NM(265), SITE(123440)), get(T5_83858, NM(269), SITE(123441)), d_83860}; call(G.pen6_3233, undefined, t187111, uint32_t(6)); }); Value f3_83863 = ({ const Value t187118[] = {K_83856}; call(G.near6_2510, undefined, t187118, uint32_t(1)); });
(void)({ const Value t187119 = P15_83862; ({ const Value t187120[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t187121[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_83863, undefined, t187121, uint32_t(1)); }), Value(1.4)}; invoke(t187119, NM(276), SITE(123442), t187120, uint32_t(3)); }); });
{ double e_83864 = 0.0;
for (; (e_83864 < 3.0); (e_83864 = (e_83864 + 1.0))) {
(void)({ const Value t187123 = P15_83862; ({ const Value t187124[] = {Value(0.56), Value((0.2 + (e_83864 * 0.36))), Value((0.66 - (0.1 * double(i32(e_83864) & i32(1.0))))), Value(0.34), ({ const Value t187125[] = {({ const Value t187126[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t187127[] = {get(q2_83857, NM(141), SITE(123443)), Value(e_83864)}; call(G.hash_260, undefined, t187127, uint32_t(2)); })}; call(G.rgb7_3237, undefined, t187126, uint32_t(3)); })}; call(f3_83863, undefined, t187125, uint32_t(1)); })}; invoke(t187123, NM(113), SITE(123444), t187124, uint32_t(5)); }); });
} }
(void)({ const Value t187128 = P15_83862; ({ const Value t187129[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t187130[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83863, undefined, t187130, uint32_t(1)); }), Value(false)}; invoke(t187128, NM(262), SITE(123445), t187129, uint32_t(5)); }); });
(void)({ const Value t187131 = P15_83862; ({ const Value t187132[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t187133[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83863, undefined, t187133, uint32_t(1)); }), Value(false)}; invoke(t187131, NM(262), SITE(123446), t187132, uint32_t(5)); }); });
return undefined;
}
// teapickers 102811
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value K_84145 = c[0]; Value q2_84146 = c[1]; Value T5_84147 = c[2]; 
double n3_84148 = (3.0 + double(i32((num(({ const Value t188011 = T5_84147; ({ const Value t188012[] = {Value(1.0)}; invoke(t188011, NM(158), SITE(123939), t188012, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_84149 = ({ const Value t188013[] = {K_84145, T5_84147}; call(G.at8_3388, undefined, t188013, uint32_t(2)); }); Value f3_84150 = ({ const Value t188014[] = {K_84145}; call(G.near6_2510, undefined, t188014, uint32_t(1)); });
{ double j_84151 = 0.0;
for (; (j_84151 < n3_84148); (j_84151 = (j_84151 + 1.0))) {
{
double a2_84152 = ((j_84151 - (n3_84148 / 2.0)) * 1.8);
(void)({ const Value t188016 = K_84145; ({ const Value t188017[] = {add(get(q2_84146, NM(78), SITE(123940)), Value(a2_84152)), get(q2_84146, NM(139), SITE(123941)), ({ Obj* t188018 = object(8); copyInto(t188018, ({ const Value t188019 = K_84145; ({ const Value t188020[] = {({ Value t188021 = get(q2_84146, NM(141), SITE(123942)); add(t188021, Value(j_84151)); })}; invoke(t188019, NM(379), SITE(123943), t188020, uint32_t(1)); }); })); t188018->put(NM(92), TX(8820)); t188018->put(NM(98), TX(8820)); t188018->put(NM(104), Value(2.0)); t188018->put(NM(105), TX(7953)); t188018->put(NM(144), TX(951)); t188018->put(NM(154), Value(({ double t188022 = (num(get(K_84145, NM(154), SITE(123944))) * 0.5); (t188022 + j_84151); }))); t188018->put(NM(145), Value((truthy(double(i32(j_84151) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t188018}; })}; invoke(t188016, NM(157), SITE(123945), t188017, uint32_t(3)); }); });
(void)({ const Value t188023 = P15_84149; ({ const Value t188024[] = {listed({listed({listed({Value((a2_84152 - 0.16)), Value(1.3)}), listed({Value((a2_84152 + 0.16)), Value(1.0)})})}), ({ const Value t188025[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_84150, undefined, t188025, uint32_t(1)); }), Value(1.4)}; invoke(t188023, NM(276), SITE(123946), t188024, uint32_t(3)); }); });
(void)({ const Value t188026 = P15_84149; ({ const Value t188027[] = {listed({listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_84152 + (truthy(double(i32(j_84151) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t188028[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_84150, undefined, t188028, uint32_t(1)); })}; invoke(t188026, NM(275), SITE(123947), t188027, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104382
Value w13962(const Call& c) { (void)c;   Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_84706 = c.fn->held_()[1];   
return ({ const Value t189094[] = {K_84706}; call(draw4_84634->v, undefined, t189094, uint32_t(1)); });
}
// function 105276
Value w14019(const Call& c) { (void)c;   const Value X_84898 = c.fn->held_()[0];  Value b_84899 = c[0]; 
return Value((less(X_84898, get(b_84899, NM(78), SITE(124848)), 1) && less(X_84898, get(b_84899, NM(76), SITE(124849)), 0)));
}
// wheels 107909
Value w14198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85927 = c[0]; Value d_85928 = c[1]; Value r_85929 = c[2]; 
for (Walk t190795(l_85927); t190795.next();) { Value X_85930 = t190795.now();
{
(void)({ const Value t190796 = self; ({ const Value t190797[] = {X_85930, r_85929, r_85929, d_85928, get(G.C2_3670, NM(905), SITE(125680))}; invoke(t190796, NM(262), SITE(125681), t190797, uint32_t(5)); }); });
(void)({ const Value t190798 = self; ({ const Value t190799[] = {X_85930, r_85929, Value((num(r_85929) * 0.52)), Value((num(d_85928) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t190798, NM(262), SITE(125682), t190799, uint32_t(5)); }); });
}
}
return undefined;
}
// shrine 108257
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86211 = c[0]; Value d_86212 = c[1]; Value t191372 = c[2]; if (t191372.undef()) t191372 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_86213 = t191372; 
(void)({ const Value t191373 = self; ({ const Value t191374[] = {X_86211, d_86212}; invoke(t191373, NM(54), SITE(125955), t191374, uint32_t(2)); }); });
double w_86214 = 2.2; Value t_86215 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t191375 = self; ({ const Value t191376[] = {Value(((num(X_86211) - w_86214) - 0.5)), add(add(X_86211, Value(w_86214)), Value(0.5)), Value(((num(d_86212) - w_86214) - 0.5)), add(add(d_86212, Value(w_86214)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t191377[] = {get(G.C2_3670, NM(3181), SITE(125956)), Value(0.92)}; call(G.dim8_3669, undefined, t191377, uint32_t(2)); })}; invoke(t191375, NM(113), SITE(125957), t191376, uint32_t(7)); }); });
(void)({ const Value t191378 = self; ({ const Value t191379[] = {Value((num(X_86211) - w_86214)), add(X_86211, Value(w_86214)), Value((num(d_86212) - w_86214)), add(d_86212, Value(w_86214)), Value(0.5), Value(3.0), c2_86213}; invoke(t191378, NM(113), SITE(125958), t191379, uint32_t(7)); }); });
(void)({ const Value t191380 = self; ({ const Value t191381[] = {Value((num(X_86211) - 0.6)), add(X_86211, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_86212) - w_86214) - 0.02)), t_86215}; invoke(t191380, NM(367), SITE(125959), t191381, uint32_t(6)); }); });
(void)({ const Value t191382 = self; ({ const Value t191383[] = {Value((num(X_86211) - 0.45)), add(X_86211, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_86212) - w_86214) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t191382, NM(367), SITE(125960), t191383, uint32_t(6)); }); });
(void)({ const Value t191384 = self; ({ const Value t191385[] = {Value(((num(X_86211) - w_86214) - 0.02)), Value((num(d_86212) - 0.6)), add(d_86212, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t191386[] = {t_86215, Value(0.85)}; call(G.dim8_3669, undefined, t191386, uint32_t(2)); })}; invoke(t191384, NM(115), SITE(125961), t191385, uint32_t(6)); }); });
(void)({ const Value t191387 = self; ({ const Value t191388[] = {Value(((num(X_86211) - w_86214) - 0.25)), add(add(X_86211, Value(w_86214)), Value(0.25)), Value(((num(d_86212) - w_86214) - 0.25)), add(add(d_86212, Value(w_86214)), Value(0.25)), Value(3.0), Value(3.25), t_86215}; invoke(t191387, NM(113), SITE(125962), t191388, uint32_t(7)); }); });
{ double i_86216 = 0.0;
for (; (i_86216 < 7.0); (i_86216 = (i_86216 + 1.0))) {
{
double u_86217 = (i_86216 / 7.0); double q2_86218 = ((w_86214 * 0.82) * (1.0 - Jpow(u_86217, 1.7))); double y_86219 = (3.25 + (i_86216 * 0.62));
(void)({ const Value t191390 = self; ({ const Value t191391[] = {Value((num(X_86211) - q2_86218)), add(X_86211, Value(q2_86218)), Value((num(d_86212) - q2_86218)), add(d_86212, Value(q2_86218)), Value(y_86219), Value((y_86219 + 0.54)), ({ const Value t191392[] = {c2_86213, Value((truthy(double(i32(i_86216) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3669, undefined, t191392, uint32_t(2)); })}; invoke(t191390, NM(113), SITE(125963), t191391, uint32_t(7)); }); });
(void)({ const Value t191393 = self; ({ const Value t191394[] = {Value(((num(X_86211) - q2_86218) - 0.08)), add(add(X_86211, Value(q2_86218)), Value(0.08)), Value(((num(d_86212) - q2_86218) - 0.08)), add(add(d_86212, Value(q2_86218)), Value(0.08)), Value((y_86219 + 0.54)), Value((y_86219 + 0.62)), ({ const Value t191395[] = {t_86215, Value(0.96)}; call(G.dim8_3669, undefined, t191395, uint32_t(2)); })}; invoke(t191393, NM(113), SITE(125964), t191394, uint32_t(7)); }); });
}
} }
(void)({ const Value t191396 = self; ({ const Value t191397[] = {X_86211, Value(7.9), d_86212, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t191396, NM(864), SITE(125965), t191397, uint32_t(6)); }); });
(void)({ const Value t191398 = self; ({ const Value t191399[] = {X_86211, d_86212, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3670, NM(785), SITE(125966))}; invoke(t191398, NM(489), SITE(125967), t191399, uint32_t(6)); }); });
(void)({ const Value t191400 = self; ({ const Value t191401[] = {listed({listed({X_86211, Value(9.2), d_86212}), listed({add(X_86211, Value(1.1)), Value(9.5), d_86212}), listed({add(X_86211, Value(1.1)), Value(9.5), d_86212}), listed({X_86211, Value(9.95), d_86212})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191400, NM(801), SITE(125968), t191401, uint32_t(2)); }); });
for (Walk t191402(listed({Value((-1.0)), Value(1.0)})); t191402.next();) { Value e_86220 = t191402.now();
(void)({ const Value t191403 = self; ({ const Value t191404[] = {Value((num(add(X_86211, Value((num(e_86220) * 1.5)))) - 0.16)), add(add(X_86211, Value((num(e_86220) * 1.5))), Value(0.16)), Value(((num(d_86212) - w_86214) - 1.9)), Value(((num(d_86212) - w_86214) - 1.6)), Value(0.0), Value(2.4), ({ const Value t191405[] = {c2_86213, Value(0.95)}; call(G.dim8_3669, undefined, t191405, uint32_t(2)); })}; invoke(t191403, NM(113), SITE(125969), t191404, uint32_t(7)); }); });
}
(void)({ const Value t191406 = self; ({ const Value t191407[] = {Value((num(X_86211) - 1.8)), add(X_86211, Value(1.8)), Value(((num(d_86212) - w_86214) - 1.95)), Value(((num(d_86212) - w_86214) - 1.55)), Value(2.4), Value(2.7), t_86215}; invoke(t191406, NM(113), SITE(125970), t191407, uint32_t(7)); }); });
return undefined;
}
// odds 108609
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K_86453 = c[0]; Value a2_86454 = c[1]; Value b_86455 = c[2]; 
Box* MAKE_86464 = box();
Value g_86456 = get(get(K_86453, NM(1810), SITE(126209)), NM(330), SITE(126210)); Value lime_86457 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_86458 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_86459 = add(get(K_86453, NM(78), SITE(126211)), Value(2.0));

MAKE_86464->v = made(SHAPE(2012), {Value(function(w14271, "straw", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14273, "tyres", 2, {lime_86457, K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14275, "drums", 2, {lime_86457, K_86453, g_86456, a2_86454, b_86455, S37_86459}, 2)), Value(function(w14277, "bags", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14279, "bamboo", 2, {K_86453, bam_86458, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14281, "rope", 2, {K_86453, lime_86457, a2_86454, b_86455, g_86456, S37_86459, bam_86458}, 2)), Value(function(w14283, "bricks", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2)), Value(function(w14285, "cloth", 2, {K_86453, a2_86454, b_86455, g_86456, S37_86459, bam_86458}, 2)), Value(function(w14287, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_86464), 0), K_86453, a2_86454, b_86455, g_86456, S37_86459}, 2))});
for (Walk t191928(({ const Value t191930[] = {get(K_86453, NM(78), SITE(126212))}; call(G.runs3_3680, undefined, t191930, uint32_t(1)); })); t191928.next();) { const Value t191929 = listOf(t191928.now()); Value A3_86578 = element(t191929, 0.0); Value B13_86579 = element(t191929, 1.0); Value kind3_86580 = element(t191929, 2.0);
if ((less(B13_86579, a2_86454, 1) && less(A3_86578, b_86455, 0))) {
(void)({ const Value t191931 = MAKE_86464->v; const Value t191932 = element(t191931, kind3_86580); ({ const Value t191933[] = {A3_86578, B13_86579}; call(t191932, t191931, t191933, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t191935 = ({ const Value t191934 = g_86456; !truthy(t191934) ? t191934 : Value(less(element(g_86456, 0.0), a2_86454, 3)); }); !truthy(t191935) ? t191935 : Value(less(element(g_86456, 0.0), b_86455, 0)); }))) {
for (Walk t191936(listed({Value((num(element(g_86456, 0.0)) - 0.1)), add(element(g_86456, 1.0), Value(0.1))})); t191936.next();) { Value X_86581 = t191936.now();
{
(void)f14269(X_86581, 0.3, 2.3, MISSING, K_86453, bam_86458);
(void)({ const Value t191937 = K_86453; ({ const Value t191938[] = {listed({listed({X_86581, Value(1.9), Value(0.28)}), listed({add(X_86581, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_86581, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_86581, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191937, NM(801), SITE(126213), t191938, uint32_t(2)); }); });
}
}
}
return undefined;
}
// drums 108646
Value w14275(const Call& c) { (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value g_86456 = c.fn->held_()[2]; const Value a2_86454 = c.fn->held_()[3]; const Value b_86455 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86514 = c[0]; Value B13_86515 = c[1]; 
return f14266(A3_86514, B13_86515, 1.7, Value(function(w14276, "", 3, {lime_86457, K_86453, B13_86515, g_86456}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// function 109308
Value w14328(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86806 = c[0]; 
(void)({ const Value t193126 = K_86744; ({ const Value t193127[] = {add(a2_86806, Value(4.0)), Value(3.8), ({ const Value t193128 = K_86744; ({ const Value t193129[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193128, NM(1063), SITE(126784), t193129, uint32_t(1)); }); })}; invoke(t193126, NM(2750), SITE(126785), t193127, uint32_t(3)); }); });
(void)({ const Value t193130 = K_86744; ({ const Value t193131[] = {Value((num(a2_86806) - 0.1)), add(a2_86806, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3670, NM(785), SITE(126786))}; invoke(t193130, NM(113), SITE(126787), t193131, uint32_t(7)); }); });
(void)({ const Value t193132 = K_86744; ({ const Value t193133[] = {listed({add(a2_86806, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t193132, NM(1470), SITE(126788), t193133, uint32_t(3)); }); });
{ double i_86807 = 0.0;
for (; (i_86807 < 5.0); (i_86807 = (i_86807 + 1.0))) {
(void)({ const Value t193135 = K_86744; ({ const Value t193136[] = {({ Value t193137 = add(a2_86806, Value(0.3)); add(t193137, Value((i_86807 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t193135, NM(1692), SITE(126789), t193136, uint32_t(4)); }); });
} }
(void)({ const Value t193138 = K_86744; ({ const Value t193139[] = {add(a2_86806, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t193138, NM(1692), SITE(126790), t193139, uint32_t(4)); }); });
return undefined;
}
// japan 110705
Value w14383(const Call& c) { (void)c;     Value R5_87031 = c[0]; 
return (truthy(get(R5_87031, NM(1607), SITE(127087))) ? ({ Arr* t193592 = array(4); spread(t193592, (truthy(get(R5_87031, NM(130), SITE(127086))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t193592->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t193592->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t193592->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t193592}; }) : null);
}
// grass 110765
Value w14390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_87052 = c[0]; Value pick6_87053 = c[1]; 
return ({ const Value t193657 = self; ({ const Value t193658[] = {add(TX(993), kind3_87052), pick6_87053, Value(function(w14391, "", 2, {kind3_87052, self}, 2)), Value(1.7)}; invoke(t193657, NM(1639), SITE(127134), t193658, uint32_t(4)); }); });
}
// wallAt 113960
Value w14787(const Call& c) { (void)c;     Value c2_88875 = c[0]; Value u_88876 = c[1]; 
return Value(({ Value t196410 = ({ Value t196408 = get(c2_88875, NM(266), SITE(129124)); add(t196408, Value((0.28 * Jmin(1.0, (num(u_88876) / Jmax(0.02, num(get(c2_88875, NM(562), SITE(129125))))))))); }); Jmax(Jmax(num(t196410), (({ Value t196409 = get(c2_88875, NM(267), SITE(129126)); (num(t196409) - num(get(c2_88875, NM(202), SITE(129127)))); }) + 0.08)), 0.0); }));
}
// tail 113975
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88883 = c[0]; Value u_88884 = c[1]; Value kind3_88885 = c[2]; Value wb_88886 = c[3]; 
double up6_88887 = (num(get(c2_88883, NM(562), SITE(129145))) * 0.4); double fl_88888 = Jmax(0.12, (num(get(c2_88883, NM(79), SITE(129146))) - up6_88887)); double top3_88889 = ((equal(kind3_88885, TX(1615)) || equal(kind3_88885, TX(3049))) ? 0.4 : (equal(kind3_88885, TX(144)) ? 3.2 : 1.0)); double q2_88890 = (num(u_88884) - up6_88887);
return Value((((q2_88890 > 0.0) && less(u_88884, get(c2_88883, NM(79), SITE(129148)), 0)) ? std::atan2(((({ double t196421 = (num(({ const Value t196420[] = {Value(((num(get(c2_88883, NM(1344), SITE(129147))) * 1.6) - 0.25))}; call(G.clamp13_3851, undefined, t196420, uint32_t(1)); })) * top3_88889); (t196421 * (G.G12_3850 / 2.0)); }) * q2_88890) * (fl_88888 - q2_88890)), num(wb_88886)) : 0.0));
}
// ditch 115554
Value w14836(const Call& c) { (void)c;     Value w_89092 = c[0]; Value X_89093 = c[1]; 
return Value(((equal(get(get(w_89092, NM(79), SITE(129521)), NM(50), SITE(129522)), TX(34)) && !truthy(get(w_89092, NM(123), SITE(129523)))) && (less(({ const Value t197005 = w_89092; ({ const Value t197006[] = {X_89093, Value(function(w14837, "", 1, {}, 2))}; invoke(t197005, NM(329), SITE(129524), t197006, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t197007 = w_89092; ({ const Value t197008[] = {X_89093, Value(function(w14838, "", 1, {}, 2))}; invoke(t197007, NM(329), SITE(129525), t197008, uint32_t(2)); }); }), Value(0.6), 1))));
}
// stopAt 116375
Value f14945(Value s2_89707, Value stops2_89681) { 
return ({ const Value t198616 = stops2_89681; ({ const Value t198617[] = {Value(function(w14946, "", 1, {s2_89707}, 2))}; invoke(t198616, NM(381), SITE(130849), t198617, uint32_t(1)); }); });
}
// function 116531
Value w14972(const Call& c) { (void)c;   const Value col_89729 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1];  Value p_89836 = c[0]; Value i_89837 = c[1]; 
(void)({ Value t198802 = (less(side7_89727, Value(0.0), 0) ? TX(8989) : TX(8990)); ({ const Value t198801 = element(element(col_89729, i_89837), 0.0); put(p_89836, t198802, t198801); t198801; }); });
return undefined;
}
// Q6 117013
Value f15068(Value X_90258, double off3_90259, Value h4_90260, Value C6_90212, Value at15_90204, Value o_90245, Value side7_90224, Box* gb_90240, Value g_90238, Box* ga_90239, Value to2_90241) { 
Value p_90261 = ({ const Value t199509[] = {X_90258}; call(C6_90212, undefined, t199509, uint32_t(1)); }); Value u_90262 = f15065(X_90258, gb_90240, g_90238, ga_90239);
return ({ const Value t199510[] = {p_90261, ({ Value t199512 = ({ const Value t199511[] = {p_90261}; call(o_90245, undefined, t199511, uint32_t(1)); }); add(t199512, Value((num(side7_90224) * off3_90259))); }), Value(({ Value t199514 = ({ Value t199513 = get(p_90261, NM(221), SITE(131635)); add(t199513, Value((num(add(h4_90260, Value(f15067(X_90258, g_90238, to2_90241)))) * num(u_90262)))); }); (num(t199514) - (less(u_90262, Value(0.999), 0) ? (0.3 * (1.0 - num(u_90262))) : 0.0)); }))}; call(at15_90204, undefined, t199510, uint32_t(3)); });
}
// hang 117165
Value w15093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90453 = c[0]; Value S03_90454 = c[1]; Value S110_90455 = c[2]; Value tun_90456 = c[3]; Value all6_90457 = c[4]; 
Value w_90458 = get(self, NM(4), SITE(131852)); Value st4_90459 = get(self, NM(152), SITE(131853)); Value sd_90460 = get(w_90458, NM(137), SITE(131854));
for (Walk t199751(listed({Value((-1.0)), Value(1.0)})); t199751.next();) { Value side7_90461 = t199751.now();
(void)({ const Value t199752 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t199753[] = {Value(function(w15094, "", 2, {S03_90454, S110_90455, side7_90461, sd_90460, tun_90456, out10_90453, st4_90459, all6_90457, self}, 2))}; invoke(t199752, NM(21), SITE(131855), t199753, uint32_t(1)); }); });
}
return undefined;
}
// legs 117657
Value w15148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_90817 = c[0]; Value ax2_90818 = c[1]; Value az_90819 = c[2]; Value ua_90820 = c[3]; Value bx3_90821 = c[4]; Value bz_90822 = c[5]; Value ub_90823 = c[6]; Value y_90824 = c[7]; Value y02_90825 = c[8]; Value down5_90826 = c[9]; Value c2_90827 = c[10]; 
double h4_90828 = ({ Value t200691 = get(c2_90827, NM(258), SITE(133008)); (num(t200691) - num(get(c2_90827, NM(257), SITE(133009)))); }); double v_90829 = Jmin(0.995, (({ Value t200692 = get(c2_90827, NM(258), SITE(133010)); (num(t200692) - num((less(get(c2_90827, NM(257), SITE(133013)), Value(0.04), 1) ? add(get(c2_90827, NM(257), SITE(133011)), Value(0.16)) : Value((Jmax(num(get(c2_90827, NM(257), SITE(133012))), 0.0) + 0.06))))); }) / h4_90828)); double k_90830 = Jmax(num(y02_90825), num(y_90824)); Value g_90831 = add(y_90824, down5_90826);
(void)({ const Value t200693 = V5_90817; ({ const Value t200694[] = {ax2_90818, g_90831, az_90819, ua_90820, Value(v_90829), bx3_90821, g_90831, bz_90822, ub_90823, Value(v_90829), bx3_90821, Value(k_90830), bz_90822, ub_90823, Value((v_90829 - 0.002)), ax2_90818, g_90831, az_90819, ua_90820, Value(v_90829), bx3_90821, Value(k_90830), bz_90822, ub_90823, Value((v_90829 - 0.002)), ax2_90818, Value(k_90830), az_90819, ua_90820, Value((v_90829 - 0.002))}; invoke(t200693, NM(2), SITE(133014), t200694, uint32_t(30)); }); });
return undefined;
}
// function 120301
Value w15324(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91694 = c.fn->held_()[0]; const Value P15_91692 = c.fn->held_()[1];   
for (Walk t202696((equal(Value(kindOf(k_91694)), TX(112)) ? ({ const Value t202698 = element(G.LIV_4057, k_91694); truthy(t202698) ? t202698 : Value(array()); }) : k_91694)); t202696.next();) { const Value t202697 = listOf(t202696.now()); Value a2_91695 = element(t202697, 0.0); Value b_91696 = element(t202697, 1.0); Value col_91697 = element(t202697, 2.0);
(void)({ const Value t202699 = P15_91692; ({ const Value t202700[] = {({ const Value t202701[] = {Value((-110.0)), a2_91695, Value(110.0), b_91696}; call(G.bx2_4025, undefined, t202701, uint32_t(4)); }), col_91697}; invoke(t202699, NM(202), SITE(134612), t202700, uint32_t(2)); }); });
}
return undefined;
}
// first 120897
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91826 = c[0]; 
(void)({ const Value t203294 = P15_91826; ({ const Value t203295[] = {({ const Value t203296[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203296, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t203294, NM(202), SITE(134787), t203295, uint32_t(2)); }); });
(void)({ const Value t203297 = P15_91826; ({ const Value t203298[] = {({ const Value t203299[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203299, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203297, NM(266), SITE(134788), t203298, uint32_t(4)); }); });
(void)({ const Value t203300 = P15_91826; ({ const Value t203301[] = {({ const Value t203302[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4027, undefined, t203302, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t203300, NM(204), SITE(134789), t203301, uint32_t(4)); }); });
return undefined;
}
// nose 121031
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91846 = c[0]; 
Value f3_91847 = ({ const Value t203499[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_4024, undefined, t203499, uint32_t(6)); });
(void)({ const Value t203500 = P15_91846; ({ const Value t203501[] = {f3_91847}; invoke(t203500, NM(202), SITE(134846), t203501, uint32_t(1)); }); });
(void)({ const Value t203502 = P15_91846; ({ const Value t203503[] = {f3_91847, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.5), G.SH_4033, Value(0.06)}), listed({Value(0.94), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t203502, NM(266), SITE(134847), t203503, uint32_t(4)); }); });
(void)({ const Value t203504 = P15_91846; ({ const Value t203505[] = {f3_91847, Value(0.7), TX(2576), Value(0.7)}; invoke(t203504, NM(204), SITE(134848), t203505, uint32_t(4)); }); });
(void)({ const Value t203506 = P15_91846; ({ const Value t203507[] = {({ const Value t203508[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t203508, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t203506, NM(266), SITE(134849), t203507, uint32_t(4)); }); });
(void)({ const Value t203509 = P15_91846; ({ const Value t203510[] = {({ const Value t203511[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t203511, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t203509, NM(204), SITE(134850), t203510, uint32_t(4)); }); });
(void)f4930(P15_91846, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t203512 = P15_91846; ({ const Value t203513[] = {TX(9091), Value(1.4), TX(242), Value(0.9)}; invoke(t203512, NM(204), SITE(134851), t203513, uint32_t(4)); }); });
Value g_91848 = ({ const Value t203514[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t203514, uint32_t(5)); });
(void)({ const Value t203515[] = {P15_91846, g_91848, Value(72.0), Value(108.0)}; call(G.hole2_4050, undefined, t203515, uint32_t(4)); });
(void)({ const Value t203516[] = {P15_91846, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2603), Value(0.8), Value(1.5)}; call(G.slats_4049, undefined, t203516, uint32_t(9)); });
(void)({ const Value t203517 = P15_91846; ({ const Value t203518[] = {g_91848, Value(1.2), TX(2581), Value(0.9)}; invoke(t203517, NM(204), SITE(134852), t203518, uint32_t(4)); }); });
(void)f4911(P15_91846, TX(212), Value(57.0), 92.0, 9.4, TX(2581), undefined);
(void)({ const Value t203519[] = {P15_91846, Value(77.0), Value(4.0), listed({listed({TX(1937), Value(99.0)})})}; call(G.discs_4087, undefined, t203519, uint32_t(4)); });
(void)({ const Value t203520 = P15_91846; ({ const Value t203521[] = {TX(8999), ({ const Value t203522[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov2_4026, undefined, t203522, uint32_t(3)); })}; invoke(t203520, NM(287), SITE(134853), t203521, uint32_t(2)); }); });
(void)({ const Value t203523 = P15_91846; ({ const Value t203524[] = {({ const Value t203525[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4025, undefined, t203525, uint32_t(5)); }), TX(2581)}; invoke(t203523, NM(202), SITE(134854), t203524, uint32_t(2)); }); });
(void)({ const Value t203526 = P15_91846; ({ const Value t203527[] = {({ const Value t203528[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4025, undefined, t203528, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203526, NM(266), SITE(134855), t203527, uint32_t(4)); }); });
(void)({ const Value t203529 = P15_91846; ({ const Value t203530[] = {TX(9092), Value(3.2), TX(2581), Value(1.0)}; invoke(t203529, NM(204), SITE(134856), t203530, uint32_t(4)); }); });
(void)({ const Value t203531 = P15_91846; ({ const Value t203532[] = {({ const Value t203533[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx2_4025, undefined, t203533, uint32_t(5)); }), TX(2602), Value(0.7)}; invoke(t203531, NM(202), SITE(134857), t203532, uint32_t(3)); }); });
(void)({ const Value t203534 = P15_91846; ({ const Value t203535[] = {TX(9093), Value(3.0), TX(2603), Value(0.7)}; invoke(t203534, NM(204), SITE(134858), t203535, uint32_t(4)); }); });
(void)({ const Value t203536[] = {P15_91846, Value(75.0), TX(2597)}; call(G.plate5_7256, undefined, t203536, uint32_t(3)); });
(void)({ const Value t203537 = P15_91846; ({ const Value t203538[] = {({ const Value t203539[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx2_4025, undefined, t203539, uint32_t(5)); }), TX(2581)}; invoke(t203537, NM(202), SITE(134859), t203538, uint32_t(2)); }); });
(void)({ const Value t203540 = P15_91846; ({ const Value t203541[] = {({ const Value t203542[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx2_4025, undefined, t203542, uint32_t(5)); }), TX(2581)}; invoke(t203540, NM(202), SITE(134860), t203541, uint32_t(2)); }); });
(void)({ const Value t203543[] = {P15_91846, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2581)}; call(G.ears2_4041, undefined, t203543, uint32_t(6)); });
(void)({ const Value t203544 = P15_91846; ({ const Value t203545[] = {({ const Value t203546[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx2_4025, undefined, t203546, uint32_t(5)); }), TX(2581)}; invoke(t203544, NM(127), SITE(134861), t203545, uint32_t(2)); }); });
(void)({ const Value t203547 = P15_91846; ({ const Value t203548[] = {({ const Value t203549[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx2_4025, undefined, t203549, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t203547, NM(127), SITE(134862), t203548, uint32_t(3)); }); });
return undefined;
}
// back 121871
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91964 = c[0]; 
(void)({ const Value t204463[] = {P15_91964, TX(9143)}; call(G.line5_4048, undefined, t204463, uint32_t(2)); });
(void)({ const Value t204464 = P15_91964; ({ const Value t204465[] = {({ const Value t204466[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_4027, undefined, t204466, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t204464, NM(202), SITE(135116), t204465, uint32_t(3)); }); });
(void)({ const Value t204467[] = {P15_91964, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9144), Value(true), Value(2.6), TX(8997)}; call(G.lam_7252, undefined, t204467, uint32_t(6)); });
(void)({ const Value t204468 = P15_91964; ({ const Value t204469[] = {TX(362), ({ const Value t204470[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx2_4025, undefined, t204470, uint32_t(5)); })}; invoke(t204468, NM(287), SITE(135117), t204469, uint32_t(2)); }); });
(void)({ const Value t204471 = P15_91964; ({ const Value t204472[] = {({ const Value t204473[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx2_4025, undefined, t204473, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t204471, NM(202), SITE(135118), t204472, uint32_t(3)); }); });
(void)f4931(P15_91964);
(void)({ const Value t204474[] = {P15_91964, Value(76.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t204474, uint32_t(5)); });
return undefined;
}
// first 122032
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92006 = c[0]; 
(void)({ const Value t204579 = P15_92006; ({ const Value t204580[] = {TX(9147), Value(2.6), TX(2619), Value(1.0)}; invoke(t204579, NM(204), SITE(135143), t204580, uint32_t(4)); }); });
(void)({ const Value t204581 = P15_92006; ({ const Value t204582[] = {TX(9148), Value(1.6), TX(2619), Value(1.0)}; invoke(t204581, NM(204), SITE(135144), t204582, uint32_t(4)); }); });
(void)({ const Value t204583 = P15_92006; ({ const Value t204584[] = {({ const Value t204585[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx2_4025, undefined, t204585, uint32_t(4)); }), TX(2581)}; invoke(t204583, NM(127), SITE(135145), t204584, uint32_t(2)); }); });
return undefined;
}
// moonrig 124195
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92413 = c[0]; 
return f4924(({ Obj* t207007 = object(5); t207007->put(NM(164), Value(0.35)); t207007->put(NM(474), G.BOX5_4047); t207007->put(NM(115), TX(13)); copyInto(t207007, q2_92413); t207007->put(NM(1652), ({ Obj* t207008 = object(2); t207008->put(NM(585), listed({TX(8128), TX(9296)})); copyInto(t207008, ({ const Value t207009 = get(q2_92413, NM(1652), SITE(135991)); truthy(t207009) ? t207009 : Value(object()); })); Value{t207008}; })); Value{t207007}; }));
}
// dash 125245
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92649 = c[0]; 
(void)({ const Value t208611 = P15_92649; ({ const Value t208612[] = {({ const Value t208613[] = {TX(9581)}; call(G.s_4156, undefined, t208613, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208611, NM(202), SITE(136515), t208612, uint32_t(2)); }); });
(void)({ const Value t208614 = P15_92649; ({ const Value t208615[] = {({ const Value t208616[] = {TX(9582)}; call(G.s_4156, undefined, t208616, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t208614, NM(266), SITE(136516), t208615, uint32_t(4)); }); });
(void)({ const Value t208617 = P15_92649; ({ const Value t208618[] = {({ const Value t208619[] = {TX(9583)}; call(G.s_4156, undefined, t208619, uint32_t(1)); }), TX(242)}; invoke(t208617, NM(202), SITE(136517), t208618, uint32_t(2)); }); });
(void)({ const Value t208620 = P15_92649; ({ const Value t208621[] = {({ const Value t208622[] = {TX(9583)}; call(G.s_4156, undefined, t208622, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208620, NM(204), SITE(136518), t208621, uint32_t(4)); }); });
(void)({ const Value t208623 = P15_92649; ({ const Value t208624[] = {TX(9584), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t208623, NM(204), SITE(136519), t208624, uint32_t(4)); }); });
{ double y_92651 = (-29.4);
for (; (y_92651 > (-37.6)); (void)(y_92651 = (y_92651 - 1.9))) {
(void)({ const Value t208626 = P15_92649; ({ const Value t208627[] = {glue({TX(9585), Value(y_92651), TX(9586), Value((y_92651 - 0.1)), TX(9587)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t208626, NM(204), SITE(136520), t208627, uint32_t(4)); }); });
} }
(void)({ const Value t208628 = P15_92649; ({ const Value t208629[] = {({ const Value t208630[] = {TX(9588)}; call(G.s_4156, undefined, t208630, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208628, NM(202), SITE(136521), t208629, uint32_t(2)); }); });
(void)({ const Value t208631 = P15_92649; ({ const Value t208632[] = {({ const Value t208633[] = {TX(9589)}; call(G.s_4156, undefined, t208633, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208631, NM(202), SITE(136522), t208632, uint32_t(2)); }); });
(void)({ const Value t208634 = P15_92649; ({ const Value t208635[] = {({ const Value t208636[] = {TX(9590)}; call(G.s_4156, undefined, t208636, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t208634, NM(202), SITE(136523), t208635, uint32_t(3)); }); });
(void)({ const Value t208637 = P15_92649; ({ const Value t208638[] = {({ const Value t208639[] = {TX(9591)}; call(G.s_4156, undefined, t208639, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208637, NM(202), SITE(136524), t208638, uint32_t(2)); }); });
(void)({ const Value t208640 = P15_92649; ({ const Value t208641[] = {({ const Value t208642[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4160, undefined, t208642, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208640, NM(202), SITE(136525), t208641, uint32_t(2)); }); });
(void)({ const Value t208643 = P15_92649; ({ const Value t208644[] = {({ const Value t208645[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4160, undefined, t208645, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t208643, NM(202), SITE(136526), t208644, uint32_t(2)); }); });
(void)({ const Value t208646 = P15_92649; ({ const Value t208647[] = {({ const Value t208648[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4160, undefined, t208648, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t208646, NM(202), SITE(136527), t208647, uint32_t(2)); }); });
(void)({ const Value t208649 = P15_92649; ({ const Value t208650[] = {({ const Value t208651[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4159, undefined, t208651, uint32_t(3)); }), TX(242)}; invoke(t208649, NM(202), SITE(136528), t208650, uint32_t(2)); }); });
(void)({ const Value t208652 = P15_92649; ({ const Value t208653[] = {({ const Value t208654[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4159, undefined, t208654, uint32_t(3)); }), TX(242)}; invoke(t208652, NM(202), SITE(136529), t208653, uint32_t(2)); }); });
for (Walk t208655(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t208655.next();) { Value x_92652 = t208655.now();
{
(void)({ const Value t208656 = P15_92649; ({ const Value t208657[] = {({ const Value t208658[] = {x_92652, Value((-40.4)), Value(1.3)}; call(G.ring4_4159, undefined, t208658, uint32_t(3)); }), TX(242)}; invoke(t208656, NM(202), SITE(136530), t208657, uint32_t(2)); }); });
(void)({ const Value t208659 = P15_92649; ({ const Value t208660[] = {({ const Value t208661[] = {x_92652, Value((-40.4)), Value(1.3)}; call(G.ring4_4159, undefined, t208661, uint32_t(3)); }), Value(0.25), TX(2603), Value(0.7)}; invoke(t208659, NM(204), SITE(136531), t208660, uint32_t(4)); }); });
}
}
(void)({ const Value t208662 = P15_92649; ({ const Value t208663[] = {({ const Value t208664[] = {TX(9592)}; call(G.s_4156, undefined, t208664, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208662, NM(204), SITE(136532), t208663, uint32_t(4)); }); });
Value H6_92650 = ({ const Value t208665[] = {TX(9593)}; call(G.s_4156, undefined, t208665, uint32_t(1)); });
(void)({ const Value t208666 = P15_92649; ({ const Value t208667[] = {H6_92650, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t208666, NM(202), SITE(136533), t208667, uint32_t(2)); }); });
(void)({ const Value t208668 = P15_92649; ({ const Value t208669[] = {H6_92650, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t208668, NM(266), SITE(136534), t208669, uint32_t(4)); }); });
(void)({ const Value t208670 = P15_92649; ({ const Value t208671[] = {({ const Value t208672[] = {TX(9594)}; call(G.s_4156, undefined, t208672, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t208670, NM(202), SITE(136535), t208671, uint32_t(2)); }); });
(void)({ const Value t208673 = P15_92649; ({ const Value t208674[] = {({ const Value t208675[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4159, undefined, t208675, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t208673, NM(202), SITE(136536), t208674, uint32_t(2)); }); });
(void)({ const Value t208676 = P15_92649; ({ const Value t208677[] = {({ const Value t208678[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4159, undefined, t208678, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208676, NM(204), SITE(136537), t208677, uint32_t(4)); }); });
(void)({ const Value t208679 = P15_92649; ({ const Value t208680[] = {({ const Value t208681[] = {TX(9595)}; call(G.s_4156, undefined, t208681, uint32_t(1)); }), TX(242)}; invoke(t208679, NM(202), SITE(136538), t208680, uint32_t(2)); }); });
(void)({ const Value t208682 = P15_92649; ({ const Value t208683[] = {({ const Value t208684[] = {TX(9596)}; call(G.s_4156, undefined, t208684, uint32_t(1)); }), TX(242)}; invoke(t208682, NM(202), SITE(136539), t208683, uint32_t(2)); }); });
(void)({ const Value t208685 = P15_92649; ({ const Value t208686[] = {({ const Value t208687[] = {TX(9597)}; call(G.s_4156, undefined, t208687, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208685, NM(202), SITE(136540), t208686, uint32_t(2)); }); });
return undefined;
}
// draw 126145
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92871 = c[0]; 
(void)({ const Value t210525 = P15_92871; ({ const Value t210526[] = {({ const Value t210527[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4159, undefined, t210527, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t210525, NM(204), SITE(137176), t210526, uint32_t(4)); }); });
(void)({ const Value t210528 = P15_92871; ({ const Value t210529[] = {({ const Value t210530[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4159, undefined, t210530, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t210528, NM(204), SITE(137177), t210529, uint32_t(4)); }); });
(void)({ const Value t210531 = P15_92871; ({ const Value t210532[] = {({ const Value t210533[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4159, undefined, t210533, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210531, NM(204), SITE(137178), t210532, uint32_t(4)); }); });
for (Walk t210534(listed({Value(30.0), Value(150.0), Value(270.0)})); t210534.next();) { Value a2_92872 = t210534.now();
{
double v_92873 = ((num(a2_92872) * M_PI) / 180.0); double c2_92874 = std::cos(v_92873); double t_92875 = std::sin(v_92873);
Value d_92877 = ({ const Value t210535[] = {glue({f15714(4.0, 2.9, c2_92874, t_92875), TX(231), f15714(18.6, 2.0, c2_92874, t_92875), TX(231), f15714(18.6, (-2.0), c2_92874, t_92875), TX(231), f15714(4.0, (-2.9), c2_92874, t_92875), TX(9685)})}; call(G.s_4156, undefined, t210535, uint32_t(1)); });
(void)({ const Value t210536 = P15_92871; ({ const Value t210537[] = {d_92877, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210536, NM(202), SITE(137179), t210537, uint32_t(2)); }); });
(void)({ const Value t210538 = P15_92871; ({ const Value t210539[] = {d_92877, Value(0.3), TX(242), Value(0.6)}; invoke(t210538, NM(204), SITE(137180), t210539, uint32_t(4)); }); });
for (Walk t210540(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t210540.next();) { const Value t210541 = listOf(t210540.now()); Value r_92880 = element(t210541, 0.0); Value o_92881 = element(t210541, 1.0);
(void)({ const Value t210542 = P15_92871; ({ const Value t210543[] = {({ const Value t210544[] = {Value((c2_92874 * num(r_92880))), Value((t_92875 * num(r_92880))), o_92881}; call(G.ring4_4159, undefined, t210544, uint32_t(3)); }), TX(242)}; invoke(t210542, NM(202), SITE(137181), t210543, uint32_t(2)); }); });
}
}
}
(void)({ const Value t210545 = P15_92871; ({ const Value t210546[] = {({ const Value t210547[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t210547, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210545, NM(202), SITE(137182), t210546, uint32_t(2)); }); });
(void)({ const Value t210548 = P15_92871; ({ const Value t210549[] = {({ const Value t210550[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t210550, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t210548, NM(204), SITE(137183), t210549, uint32_t(4)); }); });
{ double i_92882 = 0.0;
for (; (i_92882 < 6.0); (i_92882 = (i_92882 + 1.0))) {
(void)({ const Value t210552 = P15_92871; ({ const Value t210553[] = {({ const Value t210554[] = {Value((std::cos((i_92882 * 1.047)) * 4.4)), Value((std::sin((i_92882 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4159, undefined, t210554, uint32_t(3)); }), TX(242)}; invoke(t210552, NM(202), SITE(137184), t210553, uint32_t(2)); }); });
} }
(void)({ const Value t210555 = P15_92871; ({ const Value t210556[] = {({ const Value t210557[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4159, undefined, t210557, uint32_t(3)); }), TX(242)}; invoke(t210555, NM(202), SITE(137185), t210556, uint32_t(2)); }); });
(void)({ const Value t210558 = P15_92871; ({ const Value t210559[] = {({ const Value t210560[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4159, undefined, t210560, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t210558, NM(204), SITE(137186), t210559, uint32_t(4)); }); });
return undefined;
}
// draw 126335
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92928 = c[0]; 
Value R5_92929 = ({ const Value t210896[] = {TX(10024)}; call(G.m_4157, undefined, t210896, uint32_t(1)); });
(void)({ const Value t210897 = P15_92928; ({ const Value t210898[] = {R5_92929, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t210897, NM(204), SITE(137311), t210898, uint32_t(4)); }); });
(void)({ const Value t210899 = P15_92928; ({ const Value t210900[] = {({ const Value t210901[] = {TX(10025)}; call(G.s_4156, undefined, t210901, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210899, NM(570), SITE(137312), t210900, uint32_t(4)); }); });
(void)({ const Value t210902 = P15_92928; ({ const Value t210903[] = {({ const Value t210904[] = {TX(10026)}; call(G.s_4156, undefined, t210904, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t210902, NM(570), SITE(137313), t210903, uint32_t(4)); }); });
(void)({ const Value t210905 = P15_92928; ({ const Value t210906[] = {TX(10027), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210905, NM(570), SITE(137314), t210906, uint32_t(4)); }); });
Value F7_92930 = ({ const Value t210907[] = {TX(10028)}; call(G.m_4157, undefined, t210907, uint32_t(1)); });
(void)({ const Value t210908 = P15_92928; ({ const Value t210909[] = {F7_92930, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210908, NM(202), SITE(137315), t210909, uint32_t(2)); }); });
(void)({ const Value t210910 = P15_92928; ({ const Value t210911[] = {F7_92930, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t210910, NM(266), SITE(137316), t210911, uint32_t(4)); }); });
(void)({ const Value t210912 = P15_92928; ({ const Value t210913[] = {F7_92930, Value(0.35), TX(242), Value(0.8)}; invoke(t210912, NM(204), SITE(137317), t210913, uint32_t(4)); }); });
for (Walk t210914(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t210914.next();) { const Value t210915 = listOf(t210914.now()); Value x_92933 = element(t210915, 0.0); Value w_92934 = element(t210915, 1.0);
{
(void)({ const Value t210916 = P15_92928; ({ const Value t210917[] = {({ const Value t210918[] = {x_92933, Value(11.7), w_92934, Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t210918, uint32_t(5)); }), TX(242)}; invoke(t210916, NM(202), SITE(137318), t210917, uint32_t(2)); }); });
(void)({ const Value t210919 = P15_92928; ({ const Value t210920[] = {({ const Value t210921[] = {x_92933, Value(11.7), w_92934, Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t210921, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t210919, NM(204), SITE(137319), t210920, uint32_t(4)); }); });
}
}
(void)({ const Value t210922 = P15_92928; ({ const Value t210923[] = {({ const Value t210924[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t210924, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t210922, NM(202), SITE(137320), t210923, uint32_t(2)); }); });
(void)({ const Value t210925 = P15_92928; ({ const Value t210926[] = {({ const Value t210927[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t210927, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210925, NM(204), SITE(137321), t210926, uint32_t(4)); }); });
(void)({ const Value t210928 = P15_92928; ({ const Value t210929[] = {({ const Value t210930[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4160, undefined, t210930, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t210928, NM(202), SITE(137322), t210929, uint32_t(2)); }); });
(void)({ const Value t210931 = P15_92928; ({ const Value t210932[] = {({ const Value t210933[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4160, undefined, t210933, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t210931, NM(204), SITE(137323), t210932, uint32_t(4)); }); });

(void)f15721((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_92928);
(void)f15721(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_92928);
(void)f15721((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_92928);
(void)f15721(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_92928);
(void)f15721((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_92928);
(void)f15721(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_92928);
(void)f15720((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92928);
(void)f15720((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_92928);
(void)f15720((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_92928);
(void)f15720(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_92928);
(void)f15720(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92928);
(void)f15720((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92928);
(void)f15720((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_92928);
(void)f15720(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_92928);
(void)f15720(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_92928);
(void)f15721((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_92928);
(void)f15721(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_92928);
(void)f15720(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_92928);
return undefined;
}
// once2 126907
Value w15734(const Call& c) { (void)c;     Value n3_93078 = c[0]; Value f3_93079 = c[1]; 
return Value(function(w15735, "", 1, {n3_93078, f3_93079}, 2));
}
// bonnet 128241
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93458 = c[0]; 
(void)({ const Value t214797[] = {P15_93458, get(get(P15_93458, NM(143), SITE(138618)), NM(611), SITE(138619)), Value(function(w15812, "", 0, {P15_93458}, 2))}; call(G.dress7_4191, undefined, t214797, uint32_t(3)); });
return undefined;
}
// rear 130020
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93838 = c[0]; 
Value D10_93839 = ({ const Value t217941[] = {G.B24_4250}; call(G.sym_4232, undefined, t217941, uint32_t(1)); });
(void)({ const Value t217942 = P15_93838; ({ const Value t217943[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t217942, NM(719), SITE(139747), t217943, uint32_t(3)); }); });
(void)({ const Value t217944[] = {P15_93838, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4238, undefined, t217944, uint32_t(4)); });
(void)({ const Value t217945 = P15_93838; ({ const Value t217946[] = {({ const Value t217947[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4235, undefined, t217947, uint32_t(5)); }), TX(242)}; invoke(t217945, NM(127), SITE(139748), t217946, uint32_t(2)); }); });
(void)({ const Value t217948 = P15_93838; ({ const Value t217949[] = {({ const Value t217950[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4234, undefined, t217950, uint32_t(3)); }), TX(363)}; invoke(t217948, NM(127), SITE(139749), t217949, uint32_t(2)); }); });
(void)({ const Value t217951 = P15_93838; ({ const Value t217952[] = {({ const Value t217953[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4234, undefined, t217953, uint32_t(3)); }), TX(242)}; invoke(t217951, NM(127), SITE(139750), t217952, uint32_t(2)); }); });
(void)({ const Value t217954 = P15_93838; ({ const Value t217955[] = {({ const Value t217956[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4234, undefined, t217956, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t217954, NM(570), SITE(139751), t217955, uint32_t(4)); }); });
(void)({ const Value t217957 = P15_93838; ({ const Value t217958[] = {D10_93839}; invoke(t217957, NM(202), SITE(139752), t217958, uint32_t(1)); }); });
(void)({ const Value t217959[] = {P15_93838, D10_93839, Value(90.0), Value(33.0), Value(131.4)}; call(G.round12_4236, undefined, t217959, uint32_t(5)); });
Value W9_93840 = TX(11365);
(void)({ const Value t217960[] = {P15_93838, W9_93840, TX(11366), Value(102.0), Value(126.0)}; call(G.pane7_4239, undefined, t217960, uint32_t(5)); });
(void)({ const Value t217961 = P15_93838; ({ const Value t217962[] = {W9_93840, Value(1.0), TX(2619), Value(0.95)}; invoke(t217961, NM(204), SITE(139753), t217962, uint32_t(4)); }); });
(void)({ const Value t217963 = P15_93838; ({ const Value t217964[] = {W9_93840, Value(0.3), TX(2576), Value(0.4)}; invoke(t217963, NM(204), SITE(139754), t217964, uint32_t(4)); }); });
(void)({ const Value t217965 = P15_93838; ({ const Value t217966[] = {TX(11367), Value(0.5), TX(356), Value(0.5)}; invoke(t217965, NM(570), SITE(139755), t217966, uint32_t(4)); }); });
(void)({ const Value t217967 = P15_93838; ({ const Value t217968[] = {TX(11368), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t217967, NM(1869), SITE(139756), t217968, uint32_t(4)); }); });
Value L3_93841 = TX(11369);
(void)({ const Value t217969 = P15_93838; ({ const Value t217970[] = {L3_93841, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.35), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t217969, NM(266), SITE(139757), t217970, uint32_t(4)); }); });
(void)({ const Value t217971 = P15_93838; ({ const Value t217972[] = {TX(11370), Value(0.5), TX(2576), Value(0.85)}; invoke(t217971, NM(570), SITE(139758), t217972, uint32_t(4)); }); });
(void)({ const Value t217973 = P15_93838; ({ const Value t217974[] = {TX(11371), Value(0.5), TX(356), Value(0.3)}; invoke(t217973, NM(570), SITE(139759), t217974, uint32_t(4)); }); });
Value T5_93842 = ({ const Value t217975[] = {TX(11372)}; call(G.sym_4232, undefined, t217975, uint32_t(1)); });
(void)({ const Value t217976 = P15_93838; ({ const Value t217977[] = {T5_93842, TX(356), Value(0.5)}; invoke(t217976, NM(202), SITE(139760), t217977, uint32_t(3)); }); });
(void)({ const Value t217978 = P15_93838; ({ const Value t217979[] = {T5_93842, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.3), TX(356), Value(0.1)}), listed({Value(0.42), TX(289), Value(0.3)}), listed({Value(0.47), TX(356), Value(0.5)}), listed({Value(0.75), TX(356), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t217978, NM(266), SITE(139761), t217979, uint32_t(4)); }); });
(void)({ const Value t217980 = P15_93838; ({ const Value t217981[] = {TX(11373), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t217980, NM(1869), SITE(139762), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = P15_93838; ({ const Value t217983[] = {TX(11374), Value(1.5), TX(363), Value(1.0)}; invoke(t217982, NM(570), SITE(139763), t217983, uint32_t(4)); }); });
(void)({ const Value t217984 = P15_93838; ({ const Value t217985[] = {TX(11375), Value(0.3), TX(2576), Value(0.5)}; invoke(t217984, NM(570), SITE(139764), t217985, uint32_t(4)); }); });
for (Walk t217986(listed({Value(53.2), Value(62.4), Value(71.6)})); t217986.next();) { Value x_93844 = t217986.now();
{

(void)({ const Value t217987 = P15_93838; ({ const Value t217988[] = {f15885(0.5, x_93844), TX(363)}; invoke(t217987, NM(127), SITE(139765), t217988, uint32_t(2)); }); });
(void)({ const Value t217989 = P15_93838; ({ const Value t217990[] = {f15885(0.6, x_93844), Value(0.3), TX(2576), Value(0.7)}; invoke(t217989, NM(570), SITE(139766), t217990, uint32_t(4)); }); });
(void)({ const Value t217991 = P15_93838; ({ const Value t217992[] = {f15885((-0.7), x_93844), TX(242)}; invoke(t217991, NM(127), SITE(139767), t217992, uint32_t(2)); }); });
(void)({ const Value t217993 = P15_93838; ({ const Value t217994[] = {TX(47), f15885((-1.0), x_93844), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t217993, NM(287), SITE(139768), t217994, uint32_t(3)); }); });
(void)({ const Value t217995 = P15_93838; ({ const Value t217996[] = {glue({TX(260), add(x_93844, Value(1.0)), TX(11376), add(x_93844, Value(6.2)), TX(11377)}), Value(0.3), TX(8997), Value(0.7)}; invoke(t217995, NM(570), SITE(139769), t217996, uint32_t(4)); }); });
}
}
(void)({ const Value t217997 = P15_93838; ({ const Value t217998[] = {({ const Value t217999[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4234, undefined, t217999, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t217997, NM(202), SITE(139770), t217998, uint32_t(3)); }); });
(void)({ const Value t218000 = P15_93838; ({ const Value t218001[] = {({ const Value t218002[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4234, undefined, t218002, uint32_t(3)); }), TX(2619)}; invoke(t218000, NM(202), SITE(139771), t218001, uint32_t(2)); }); });
(void)({ const Value t218003 = P15_93838; ({ const Value t218004[] = {({ const Value t218005[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4234, undefined, t218005, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t218003, NM(202), SITE(139772), t218004, uint32_t(3)); }); });
(void)({ const Value t218006 = P15_93838; ({ const Value t218007[] = {({ const Value t218008[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4234, undefined, t218008, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t218006, NM(202), SITE(139773), t218007, uint32_t(3)); }); });
(void)({ const Value t218009 = P15_93838; ({ const Value t218010[] = {({ const Value t218011[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4234, undefined, t218011, uint32_t(3)); }), TX(363)}; invoke(t218009, NM(202), SITE(139774), t218010, uint32_t(2)); }); });
(void)({ const Value t218012 = P15_93838; ({ const Value t218013[] = {({ const Value t218014[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4234, undefined, t218014, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218012, NM(204), SITE(139775), t218013, uint32_t(4)); }); });
(void)({ const Value t218015 = P15_93838; ({ const Value t218016[] = {({ const Value t218017[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4234, undefined, t218017, uint32_t(3)); }), TX(2603)}; invoke(t218015, NM(202), SITE(139776), t218016, uint32_t(2)); }); });
(void)({ const Value t218018 = P15_93838; ({ const Value t218019[] = {({ const Value t218020[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4234, undefined, t218020, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t218018, NM(204), SITE(139777), t218019, uint32_t(4)); }); });
(void)({ const Value t218021 = P15_93838; ({ const Value t218022[] = {({ const Value t218023[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4234, undefined, t218023, uint32_t(3)); }), TX(2581)}; invoke(t218021, NM(202), SITE(139778), t218022, uint32_t(2)); }); });
(void)({ const Value t218024 = P15_93838; ({ const Value t218025[] = {({ const Value t218026[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4234, undefined, t218026, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t218024, NM(204), SITE(139779), t218025, uint32_t(4)); }); });
(void)({ const Value t218027 = P15_93838; ({ const Value t218028[] = {({ const Value t218029[] = {TX(11378)}; call(G.sym_4232, undefined, t218029, uint32_t(1)); }), TX(356), Value(0.35)}; invoke(t218027, NM(202), SITE(139780), t218028, uint32_t(3)); }); });
(void)({ const Value t218030 = P15_93838; ({ const Value t218031[] = {({ const Value t218032[] = {TX(11378)}; call(G.sym_4232, undefined, t218032, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t218030, NM(266), SITE(139781), t218031, uint32_t(4)); }); });
(void)({ const Value t218033 = P15_93838; ({ const Value t218034[] = {TX(11379), TX(2581)}; invoke(t218033, NM(127), SITE(139782), t218034, uint32_t(2)); }); });
(void)({ const Value t218035 = P15_93838; ({ const Value t218036[] = {TX(11380), Value(0.5), TX(2603), Value(0.7)}; invoke(t218035, NM(570), SITE(139783), t218036, uint32_t(4)); }); });
(void)({ const Value t218037 = P15_93838; ({ const Value t218038[] = {({ const Value t218039[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4235, undefined, t218039, uint32_t(5)); }), TX(242)}; invoke(t218037, NM(202), SITE(139784), t218038, uint32_t(2)); }); });
(void)({ const Value t218040 = P15_93838; ({ const Value t218041[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t218040, NM(631), SITE(139785), t218041, uint32_t(4)); }); });
(void)({ const Value t218042 = P15_93838; ({ const Value t218043[] = {({ const Value t218044[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4234, undefined, t218044, uint32_t(3)); }), TX(363)}; invoke(t218042, NM(127), SITE(139786), t218043, uint32_t(2)); }); });
(void)({ const Value t218045 = P15_93838; ({ const Value t218046[] = {({ const Value t218047[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4234, undefined, t218047, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t218045, NM(570), SITE(139787), t218046, uint32_t(4)); }); });
(void)({ const Value t218048 = P15_93838; ({ const Value t218049[] = {TX(2595), ({ const Value t218050[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4234, undefined, t218050, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t218048, NM(287), SITE(139788), t218049, uint32_t(3)); }); });
Value M7_93843 = ({ const Value t218051[] = {TX(11381)}; call(G.sym_4232, undefined, t218051, uint32_t(1)); });
(void)({ const Value t218052 = P15_93838; ({ const Value t218053[] = {M7_93843, TX(363)}; invoke(t218052, NM(202), SITE(139789), t218053, uint32_t(2)); }); });
(void)({ const Value t218054 = P15_93838; ({ const Value t218055[] = {M7_93843, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2576), Value(0.75)}), listed({Value(0.16), TX(2603), Value(0.7)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.42), TX(2576), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218054, NM(266), SITE(139790), t218055, uint32_t(4)); }); });
(void)({ const Value t218056 = P15_93838; ({ const Value t218057[] = {M7_93843, Value(0.4), TX(2576), Value(0.8)}; invoke(t218056, NM(204), SITE(139791), t218057, uint32_t(4)); }); });
(void)({ const Value t218058 = P15_93838; ({ const Value t218059[] = {({ const Value t218060[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4234, undefined, t218060, uint32_t(3)); }), TX(2603)}; invoke(t218058, NM(127), SITE(139792), t218059, uint32_t(2)); }); });
return undefined;
}
// p 130176
Value f15891(Value r_93873, double t_93874, double c2_93869, double s2_93870) { 
return glue({({ const Value t218257 = Value(((num(r_93873) * c2_93869) - (t_93874 * s2_93870))); ({ const Value t218258[] = {Value(2.0)}; invoke(t218257, NM(195), SITE(139869), t218258, uint32_t(1)); }); }), TX(1), ({ const Value t218259 = Value(((num(r_93873) * s2_93870) + (t_93874 * c2_93869))); ({ const Value t218260[] = {Value(2.0)}; invoke(t218259, NM(195), SITE(139870), t218260, uint32_t(1)); }); })});
}
// bonnet 132828
Value w16017(const Call& c) { (void)c;     Value P15_94588 = c[0]; 
Value N8_94589 = TX(12323);
(void)({ const Value t222726 = P15_94588; ({ const Value t222727[] = {N8_94589, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222726, NM(266), SITE(141628), t222727, uint32_t(4)); }); });
(void)({ const Value t222728 = P15_94588; ({ const Value t222729[] = {TX(12324), Value(0.4), TX(2576), Value(0.6)}; invoke(t222728, NM(204), SITE(141629), t222729, uint32_t(4)); }); });
(void)({ const Value t222730 = P15_94588; ({ const Value t222731[] = {TX(12325), Value(0.9), TX(356), Value(0.3)}; invoke(t222730, NM(204), SITE(141630), t222731, uint32_t(4)); }); });
(void)({ const Value t222732 = P15_94588; ({ const Value t222733[] = {TX(12326), Value(0.4), TX(2576), Value(0.4)}; invoke(t222732, NM(204), SITE(141631), t222733, uint32_t(4)); }); });
for (Walk t222734(listed({Value(6.0), Value(46.0)})); t222734.next();) { Value x_94590 = t222734.now();
(void)({ const Value t222735 = P15_94588; ({ const Value t222736[] = {glue({TX(260), Value((num(x_94590) - 6.0)), TX(12327), add(x_94590, Value(6.0)), TX(12327), add(x_94590, Value(7.0)), TX(12328), Value((num(x_94590) - 7.0)), TX(12329)}), TX(242), Value(0.55)}; invoke(t222735, NM(202), SITE(141632), t222736, uint32_t(3)); }); });
}
(void)({ const Value t222737 = P15_94588; ({ const Value t222738[] = {TX(12330), Value(0.8), TX(2619), Value(0.9)}; invoke(t222737, NM(204), SITE(141633), t222738, uint32_t(4)); }); });
return undefined;
}
// rear 134986
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95114 = c[0]; 
(void)({ const Value t226667 = P15_95114; ({ const Value t226668[] = {({ const Value t226669[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4186, undefined, t226669, uint32_t(4)); }), TX(242)}; invoke(t226667, NM(202), SITE(143100), t226668, uint32_t(2)); }); });
(void)({ const Value t226670 = P15_95114; ({ const Value t226671[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t226670, NM(719), SITE(143101), t226671, uint32_t(3)); }); });
(void)({ const Value t226672[] = {P15_95114, ({ const Value t226673[] = {G.E51r_4333}; call(G.half2_4181, undefined, t226673, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4188, undefined, t226672, uint32_t(6)); });
Value T5_95115 = ({ const Value t226674[] = {TX(13101)}; call(G.half2_4181, undefined, t226674, uint32_t(1)); });
(void)({ const Value t226675 = P15_95114; ({ const Value t226676[] = {T5_95115, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t226675, NM(202), SITE(143102), t226676, uint32_t(2)); }); });
(void)({ const Value t226677 = P15_95114; ({ const Value t226678[] = {T5_95115, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t226677, NM(266), SITE(143103), t226678, uint32_t(4)); }); });
(void)({ const Value t226679 = P15_95114; ({ const Value t226680[] = {({ const Value t226681[] = {TX(13102)}; call(G.half2_4181, undefined, t226681, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t226679, NM(202), SITE(143104), t226680, uint32_t(3)); }); });
(void)({ const Value t226682 = P15_95114; ({ const Value t226683[] = {T5_95115, Value(0.7), TX(242), Value(0.75)}; invoke(t226682, NM(204), SITE(143105), t226683, uint32_t(4)); }); });
for (Walk t226684(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t226684.next();) { const Value t226685 = listOf(t226684.now()); Value y_95117 = element(t226685, 0.0); Value a2_95118 = element(t226685, 1.0); Value b_95119 = element(t226685, 2.0);
{
Value d_95120 = ({ const Value t226686[] = {glue({b_95119, TX(1), Value((num(y_95117) - 1.1)), TX(9386), a2_95118, TX(1), Value((num(y_95117) - 1.1)), TX(9386), Value((num(a2_95118) - 1.4)), TX(1), add(y_95117, Value(1.0)), TX(9386), b_95119, TX(1), add(y_95117, Value(1.0)), TX(332)})}; call(G.shut_4183, undefined, t226686, uint32_t(1)); });
(void)({ const Value t226687 = P15_95114; ({ const Value t226688[] = {d_95120, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t226687, NM(127), SITE(143106), t226688, uint32_t(2)); }); });
(void)({ const Value t226689 = P15_95114; ({ const Value t226690[] = {d_95120, Value(0.3), TX(263), Value(0.4)}; invoke(t226689, NM(570), SITE(143107), t226690, uint32_t(4)); }); });
}
}
(void)({ const Value t226691 = P15_95114; ({ const Value t226692[] = {({ const Value t226693[] = {TX(13103)}; call(G.half2_4181, undefined, t226693, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t226691, NM(266), SITE(143108), t226692, uint32_t(4)); }); });
for (Walk t226694(listed({Value(85.2), Value(86.1)})); t226694.next();) { Value y_95121 = t226694.now();
(void)({ const Value t226695 = P15_95114; ({ const Value t226696[] = {glue({TX(13021), y_95121, TX(13104)}), Value(0.45), TX(242), Value(0.75)}; invoke(t226695, NM(570), SITE(143109), t226696, uint32_t(4)); }); });
}
Value M7_95116 = ({ const Value t226697[] = {TX(13105)}; call(G.half2_4181, undefined, t226697, uint32_t(1)); });
(void)({ const Value t226698 = P15_95114; ({ const Value t226699[] = {M7_95116, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226698, NM(202), SITE(143110), t226699, uint32_t(2)); }); });
(void)({ const Value t226700 = P15_95114; ({ const Value t226701[] = {({ const Value t226702[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4186, undefined, t226702, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226700, NM(202), SITE(143111), t226701, uint32_t(3)); }); });
(void)({ const Value t226703 = P15_95114; ({ const Value t226704[] = {({ const Value t226705[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4186, undefined, t226705, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226703, NM(202), SITE(143112), t226704, uint32_t(3)); }); });
(void)({ const Value t226706 = P15_95114; ({ const Value t226707[] = {({ const Value t226708[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4186, undefined, t226708, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t226706, NM(202), SITE(143113), t226707, uint32_t(3)); }); });
{ double y_95122 = 54.0; double q2_95123 = 0.0;
for (; (y_95122 < 78.0); (void)(y_95122 = (y_95122 + 1.5)), (q2_95123 = (q2_95123 + 1.0))) {
{ double x_95124 = (1.0 + (Jmod(q2_95123, 2.0) * 1.1));
for (; (x_95124 < 86.0); (void)(x_95124 = (x_95124 + 2.2))) {
(void)({ const Value t226711 = P15_95114; ({ const Value t226712[] = {({ const Value t226713[] = {Value(x_95124), Value(y_95122), Value(0.55), Value(0.4)}; call(G.ov3_4185, undefined, t226713, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t226711, NM(127), SITE(143114), t226712, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226714 = P15_95114; ({ const Value t226715[] = {M7_95116, Value(0.7), TX(2576), Value(0.8)}; invoke(t226714, NM(204), SITE(143115), t226715, uint32_t(4)); }); });
for (Walk t226716(listed({Value(58.8), Value(77.2)})); t226716.next();) { Value x_95125 = t226716.now();
{
(void)({ const Value t226717 = P15_95114; ({ const Value t226718[] = {({ const Value t226719[] = {x_95125, Value(65.6), Value(9.3)}; call(G.ov3_4185, undefined, t226719, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226717, NM(127), SITE(143116), t226718, uint32_t(2)); }); });
(void)({ const Value t226720 = P15_95114; ({ const Value t226721[] = {({ const Value t226722[] = {x_95125, Value(65.6), Value(9.0)}; call(G.ov3_4185, undefined, t226722, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t226720, NM(570), SITE(143117), t226721, uint32_t(4)); }); });
}
}
(void)({ const Value t226723 = P15_95114; ({ const Value t226724[] = {TX(1937), ({ const Value t226725[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226725, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t226723, NM(287), SITE(143118), t226724, uint32_t(3)); }); });
(void)({ const Value t226726 = P15_95114; ({ const Value t226727[] = {({ const Value t226728[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov3_4185, undefined, t226728, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226726, NM(570), SITE(143119), t226727, uint32_t(4)); }); });
(void)({ const Value t226729 = P15_95114; ({ const Value t226730[] = {TX(2595), ({ const Value t226731[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov3_4185, undefined, t226731, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t226729, NM(287), SITE(143120), t226730, uint32_t(3)); }); });
(void)({ const Value t226732 = P15_95114; ({ const Value t226733[] = {TX(47), ({ const Value t226734[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226734, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t226732, NM(287), SITE(143121), t226733, uint32_t(3)); }); });
(void)({ const Value t226735 = P15_95114; ({ const Value t226736[] = {({ const Value t226737[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov3_4185, undefined, t226737, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226735, NM(570), SITE(143122), t226736, uint32_t(4)); }); });
(void)({ const Value t226738 = P15_95114; ({ const Value t226739[] = {({ const Value t226740[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov3_4185, undefined, t226740, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t226738, NM(127), SITE(143123), t226739, uint32_t(3)); }); });
for (Walk t226741(listed({Value(58.8), Value(77.2)})); t226741.next();) { Value x_95126 = t226741.now();
(void)({ const Value t226742 = P15_95114; ({ const Value t226743[] = {({ const Value t226744[] = {x_95126, Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226744, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t226742, NM(1869), SITE(143124), t226743, uint32_t(4)); }); });
}
(void)({ const Value t226745 = P15_95114; ({ const Value t226746[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t226745, NM(631), SITE(143125), t226746, uint32_t(4)); }); });
(void)({ const Value t226747 = P15_95114; ({ const Value t226748[] = {({ const Value t226749[] = {TX(13106)}; call(G.half2_4181, undefined, t226749, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226747, NM(266), SITE(143126), t226748, uint32_t(4)); }); });
(void)({ const Value t226750 = P15_95114; ({ const Value t226751[] = {({ const Value t226752[] = {TX(13107)}; call(G.half2_4181, undefined, t226752, uint32_t(1)); }), TX(242)}; invoke(t226750, NM(202), SITE(143127), t226751, uint32_t(2)); }); });
(void)({ const Value t226753 = P15_95114; ({ const Value t226754[] = {({ const Value t226755[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4186, undefined, t226755, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t226753, NM(127), SITE(143128), t226754, uint32_t(3)); }); });
(void)({ const Value t226756 = P15_95114; ({ const Value t226757[] = {({ const Value t226758[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov3_4185, undefined, t226758, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t226756, NM(127), SITE(143129), t226757, uint32_t(2)); }); });
(void)({ const Value t226759 = P15_95114; ({ const Value t226760[] = {({ const Value t226761[] = {TX(13108)}; call(G.half2_4181, undefined, t226761, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226759, NM(266), SITE(143130), t226760, uint32_t(4)); }); });
(void)({ const Value t226762 = P15_95114; ({ const Value t226763[] = {({ const Value t226764[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4186, undefined, t226764, uint32_t(5)); }), TX(242)}; invoke(t226762, NM(127), SITE(143131), t226763, uint32_t(2)); }); });
(void)({ const Value t226765 = P15_95114; ({ const Value t226766[] = {({ const Value t226767[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4186, undefined, t226767, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t226765, NM(127), SITE(143132), t226766, uint32_t(2)); }); });
(void)({ const Value t226768 = P15_95114; ({ const Value t226769[] = {({ const Value t226770[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4186, undefined, t226770, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t226768, NM(1869), SITE(143133), t226769, uint32_t(4)); }); });
(void)({ const Value t226771 = P15_95114; ({ const Value t226772[] = {({ const Value t226773[] = {TX(13109)}; call(G.half2_4181, undefined, t226773, uint32_t(1)); }), TX(242)}; invoke(t226771, NM(202), SITE(143134), t226772, uint32_t(2)); }); });
(void)({ const Value t226774 = P15_95114; ({ const Value t226775[] = {({ const Value t226776[] = {TX(13110)}; call(G.shut_4183, undefined, t226776, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t226774, NM(1869), SITE(143135), t226775, uint32_t(4)); }); });
(void)({ const Value t226777 = P15_95114; ({ const Value t226778[] = {({ const Value t226779[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4186, undefined, t226779, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226777, NM(202), SITE(143136), t226778, uint32_t(2)); }); });
(void)({ const Value t226780 = P15_95114; ({ const Value t226781[] = {({ const Value t226782[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4186, undefined, t226782, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226780, NM(204), SITE(143137), t226781, uint32_t(4)); }); });
(void)({ const Value t226783 = P15_95114; ({ const Value t226784[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t226783, NM(898), SITE(143138), t226784, uint32_t(4)); }); });
(void)({ const Value t226785 = P15_95114; ({ const Value t226786[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t226785, NM(898), SITE(143139), t226786, uint32_t(5)); }); });
return undefined;
}
// top2 135523
Value w16104(const Call& c) { (void)c;     Value P15_95237 = c[0]; 
return (truthy(get(get(P15_95237, NM(143), SITE(143461)), NM(611), SITE(143462))) ? TX(2632) : TX(387));
}
// Ride 137626
Value w16343(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4741;
}
// sc0 140173
Value w16532(const Call& c) { (void)c;     Value A3_97513 = c[0]; 
return ({ const Value t233847 = get(get(A3_97513, NM(1731), SITE(147494)), NM(326), SITE(147495)); invoke(t233847, NM(1333), SITE(147496), nullptr, uint32_t(0)); });
}
// sure 140347
Value w16559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_97515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_97640 = c[0]; Value f3_97641 = c[1]; 
{ try {
return call(f3_97641, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t234130) { (void)t234130; Value e_97642 = t234130.v;
Value T5_97643 = ({ const Value t234132 = _Ahead_97515->v; Value t234131 = get(t234132, NM(2409), SITE(147691)); if (!truthy(t234131)) { t234131 = construct(global(NM(423), SITE(147693)), nullptr, uint32_t(0)); set(t234132, NM(2409), t234131, SITE(147692)); } t234131; }); Value k_97644 = ({ Value t234133 = add(name_97640, TX(2837)); add(t234133, get(e_97642, NM(2667), SITE(147694))); }); Value n3_97645 = ({ const Value t234136 = ({ const Value t234134 = T5_97643; ({ const Value t234135[] = {k_97644}; invoke(t234134, NM(197), SITE(147695), t234135, uint32_t(1)); }); }); truthy(t234136) ? t234136 : Value(0.0); });
(void)({ const Value t234137 = T5_97643; ({ const Value t234138[] = {k_97644, add(n3_97645, Value(1.0))}; invoke(t234137, NM(200), SITE(147696), t234138, uint32_t(2)); }); });
if (!truthy(n3_97645)) {
(void)({ const Value t234139 = global(NM(2352), SITE(147697)); ({ const Value t234140[] = {TX(4932), k_97644, ({ const Value t234146 = ({ const Value t234144 = ({ const Value t234142 = ({ const Value t234141 = get(e_97642, NM(1529), SITE(147698)); truthy(t234141) ? t234141 : TX(2); }); ({ const Value t234143[] = {TX(1944)}; invoke(t234142, NM(20), SITE(147699), t234143, uint32_t(1)); }); }); ({ const Value t234145[] = {Value(1.0), Value(4.0)}; invoke(t234144, NM(232), SITE(147700), t234145, uint32_t(2)); }); }); ({ const Value t234147[] = {TX(231)}; invoke(t234146, NM(17), SITE(147701), t234147, uint32_t(1)); }); })}; invoke(t234139, NM(32), SITE(147702), t234140, uint32_t(3)); }); });
}
return null;
} }
}
// mix11 141223
Value w16642(const Call& c) { (void)c;     Value a2_98201 = c[0]; Value b_98202 = c[1]; Value t_98203 = c[2]; 
return add(a2_98201, Value(((num(b_98202) - num(a2_98201)) * num(t_98203))));
}
// door 141866
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98532 = c[0]; 
(void)({ const Value t236834 = D10_98532; ({ const Value t236835[] = {({ const Value t236836 = D10_98532; ({ const Value t236837[] = {Value(0.0), Value(60.0)}; invoke(t236836, NM(1205), SITE(149762), t236837, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236834, NM(266), SITE(149763), t236835, uint32_t(2)); }); });
Value I2_98533 = TX(13654);
(void)({ const Value t236838 = D10_98532; ({ const Value t236839[] = {I2_98533, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t236838, NM(202), SITE(149764), t236839, uint32_t(2)); }); });
(void)({ const Value t236840 = D10_98532; ({ const Value t236841[] = {I2_98533, Value(0.6), TX(242), Value(0.8)}; invoke(t236840, NM(48), SITE(149765), t236841, uint32_t(4)); }); });
(void)({ const Value t236842 = D10_98532; ({ const Value t236843[] = {TX(13655), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t236842, NM(204), SITE(149766), t236843, uint32_t(4)); }); });
(void)({ const Value t236844 = D10_98532; ({ const Value t236845[] = {TX(13656), Value(0.4), TX(242), Value(0.8)}; invoke(t236844, NM(204), SITE(149767), t236845, uint32_t(4)); }); });
(void)({ const Value t236846 = D10_98532; ({ const Value t236847[] = {TX(13657), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t236846, NM(204), SITE(149768), t236847, uint32_t(4)); }); });
(void)({ const Value t236848 = D10_98532; ({ const Value t236849[] = {({ const Value t236850 = D10_98532; ({ const Value t236851[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t236850, NM(113), SITE(149769), t236851, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(2.0)}; invoke(t236848, NM(202), SITE(149770), t236849, uint32_t(4)); }); });
(void)({ const Value t236852 = D10_98532; ({ const Value t236853[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(263), Value(0.5), Value(2.0)}; invoke(t236852, NM(204), SITE(149771), t236853, uint32_t(5)); }); });
(void)({ const Value t236854 = D10_98532; ({ const Value t236855[] = {({ const Value t236856 = D10_98532; ({ const Value t236857[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t236856, NM(15), SITE(149772), t236857, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(2.0)}; invoke(t236854, NM(202), SITE(149773), t236855, uint32_t(4)); }); });
(void)({ const Value t236858[] = {D10_98532, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4574, undefined, t236858, uint32_t(5)); });
(void)({ const Value t236859 = D10_98532; ({ const Value t236860[] = {TX(13658), Value(1.8), TX(242), Value(1.0), Value(5.0)}; invoke(t236859, NM(204), SITE(149774), t236860, uint32_t(5)); }); });
(void)({ const Value t236861 = D10_98532; ({ const Value t236862[] = {TX(13659), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t236861, NM(204), SITE(149775), t236862, uint32_t(5)); }); });
return undefined;
}
// door 142391
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98650 = c[0]; 
(void)({ const Value t237518 = D10_98650; ({ const Value t237519[] = {TX(13685), Value(0.45), TX(242), Value(0.75)}; invoke(t237518, NM(204), SITE(150086), t237519, uint32_t(4)); }); });
Value I2_98651 = TX(13746);
(void)({ const Value t237520 = D10_98650; ({ const Value t237521[] = {I2_98651, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t237520, NM(202), SITE(150087), t237521, uint32_t(2)); }); });
for (Walk t237522(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t237522.next();) { Value h4_98652 = t237522.now();
{
(void)({ const Value t237523 = D10_98650; ({ const Value t237524[] = {listed({listed({Value(4.0), h4_98652}), listed({Value(60.0), h4_98652})}), Value(0.4), TX(242), Value(0.65)}; invoke(t237523, NM(204), SITE(150088), t237524, uint32_t(4)); }); });
(void)({ const Value t237525 = D10_98650; ({ const Value t237526[] = {listed({listed({Value(4.0), add(h4_98652, Value(0.5))}), listed({Value(60.0), add(h4_98652, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t237525, NM(204), SITE(150089), t237526, uint32_t(4)); }); });
}
}
(void)({ const Value t237527 = D10_98650; ({ const Value t237528[] = {I2_98651, Value(0.4), TX(242), Value(0.7)}; invoke(t237527, NM(48), SITE(150090), t237528, uint32_t(4)); }); });
(void)({ const Value t237529 = D10_98650; ({ const Value t237530[] = {({ const Value t237531 = D10_98650; ({ const Value t237532[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t237531, NM(113), SITE(150091), t237532, uint32_t(5)); }); }), TX(242)}; invoke(t237529, NM(202), SITE(150092), t237530, uint32_t(2)); }); });
(void)({ const Value t237533 = D10_98650; ({ const Value t237534[] = {({ const Value t237535 = D10_98650; ({ const Value t237536[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t237535, NM(113), SITE(150093), t237536, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t237533, NM(202), SITE(150094), t237534, uint32_t(4)); }); });
(void)({ const Value t237537[] = {D10_98650, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4580}; call(G.crank3_4582, undefined, t237537, uint32_t(6)); });
(void)({ const Value t237538 = D10_98650; ({ const Value t237539[] = {TX(13747), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t237538, NM(202), SITE(150095), t237539, uint32_t(4)); }); });
(void)({ const Value t237540 = D10_98650; ({ const Value t237541[] = {TX(13748), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t237540, NM(204), SITE(150096), t237541, uint32_t(5)); }); });
(void)({ const Value t237542[] = {D10_98650, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4581, undefined, t237542, uint32_t(4)); });
return undefined;
}
// squat 143023
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// lay3 143268
Value f16821(Value a2_98931, Value b_98932, Value o_98933, Value X_98934, double Y_98935, Value w2_98936, Value h4_98937, Value f__98915, Value x_98884, Value all6_98916, bool two8_98913, Value under__98912) { 
if (less(f__98915, Value(1.0), 0)) {
{
(void)({ const Value t238782 = x_98884; ({ const Value t238783[] = {o_98933, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238782, NM(47), SITE(151036), t238783, uint32_t(5)); }); });
(void)({ const double t238784 = (num(all6_98916) * num(f__98915)); set(x_98884, NM(30), Value(t238784), SITE(151037)); t238784; });
}
}
if (less(f__98915, Value(0.0), 1)) {
(void)({ const Value t238785 = x_98884; ({ const Value t238786[] = {a2_98931, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238785, NM(47), SITE(151038), t238786, uint32_t(5)); }); });
}
if ((two8_98913 && less(f__98915, Value(0.0), 1))) {
{
(void)({ const double t238787 = ((num(all6_98916) * num(under__98912)) * num(f__98915)); set(x_98884, NM(30), Value(t238787), SITE(151039)); t238787; });
(void)({ const Value t238788 = x_98884; ({ const Value t238789[] = {b_98932, X_98934, Value(Y_98935), w2_98936, h4_98937}; invoke(t238788, NM(47), SITE(151040), t238789, uint32_t(5)); }); });
}
}
(void)({ const Value t238790 = all6_98916; set(x_98884, NM(30), t238790, SITE(151041)); t238790; });
return undefined;
}
// function 143950
Value w16873(const Call& c) { (void)c;     Value v_99192 = c[0]; 
return Value((num(v_99192) / 100.0));
}
// crossed 144084
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value o_99237 = c[0]; Value u_99238 = c[1]; 
(void)({ const Value t239279[] = {o_99237, Value(G.STAND2_4666), Value((-3.0)), Value(8.0), TX(1273), TX(1273)}; call(G.pose2_4682, undefined, t239279, uint32_t(6)); });
(void)({ const Value t239280 = o_99237; const Value t239281 = Value(2.0); const Value t239282 = element(t239280, t239281); const Value t239283 = add(t239282, Value(({ double t239284 = (std::sin((num(u_99238) * 3.0)) * 2.0); (t239284 * G.D6_4643); }))); put(t239280, t239281, t239283); t239283; });
return undefined;
}
// run5 144694
Value w16923(const Call& c) { (void)c;     Value x_99366 = c[0]; Value t239657 = c[1]; if (t239657.undef()) t239657 = Value(3.6); Value v_99367 = t239657; 
return made(SHAPE(2259), {TX(71), x_99366, Value(true), v_99367});
}
// flames 146559
Value w17050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100297 = c[0]; Value v_100298 = c[1]; 
(void)({ Value t242667 = ({ const Value t242660 = v_100298; ({ const Value t242661[] = {({ Value t242662 = get(self, NM(255), SITE(154144)); add(t242662, get(get(self, NM(160), SITE(154145)), NM(1996), SITE(154146))); })}; invoke(t242660, NM(114), SITE(154147), t242661, uint32_t(1)); }); }); double t242668 = ({ Value t242665 = get(v_100298, NM(8), SITE(154148)); (num(t242665) - ({ double t242664 = ({ double t242663 = (truthy(get(self, NM(2060), SITE(154151))) ? (0.55 - (0.3 * num(get(get(self, NM(2060), SITE(154149)), NM(2974), SITE(154150))))) : 0.62); (t242663 * num(get(get(self, NM(3236), SITE(154152)), NM(455), SITE(154153)))); }); (t242664 * num(get(v_100298, NM(164), SITE(154154)))); })); }); Value t242669 = get(v_100298, NM(164), SITE(154155)); Value t242670 = get(self, NM(1241), SITE(154156)); Value t242671 = get(self, NM(154), SITE(154157)); double t242672 = (num(get(self, NM(302), SITE(154158))) * 0.35); f4473(x_100297, t242667, t242668, t242669, t242670, t242671, t242672, 1.0, ({ const Value t242666 = get(self, NM(188), SITE(154159)); truthy(t242666) ? t242666 : Value(0.0); })); });
return undefined;
}
// function 147443
Value w17124(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100816 = c.fn->held_()[0]; const Value r_100817 = c.fn->held_()[1];  Value v_100818 = c[0]; const Value t243863 = listOf(c[1]); Value x_100819 = element(t243863, 0.0); Value y_100820 = element(t243863, 1.0); Value q2_100821 = element(t243863, 2.0); 
double d_100822 = std::fabs((num(({ const Value t243864[] = {x_100819, l_100816, r_100817}; call(G.clamp21_4735, undefined, t243864, uint32_t(3)); })) - num(x_100819)));
return (less(Value(d_100822), q2_100821, 0) ? Value(Jmin(num(v_100818), (num(y_100820) - std::sqrt(((num(q2_100821) * num(q2_100821)) - (d_100822 * d_100822)))))) : v_100818);
}
// beside6 148591
Value w17243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_101311 = c[0]; 
Value l_101312 = ({ const Value t245562[] = {({ const Value t245567 = ({ Value t245564; t245564 = ({ const Value t245565 = get(self, NM(3636), SITE(157015)); const Value t245566 = get(t245565, NM(75), SITE(157016)); if (t245566.none()) goto L245563; call(t245566, t245565, nullptr, uint32_t(0)); }); L245563: t245564; }); truthy(t245567) ? t245567 : get(get(self, NM(3636), SITE(157017)), NM(1431), SITE(157018)); }), ({ const Value t245568 = get(get(self, NM(3636), SITE(157019)), NM(1555), SITE(157020)); ({ const Value t245569[] = {TX(13971), TX(2781)}; invoke(t245568, NM(197), SITE(157021), t245569, uint32_t(2)); }); })}; call(G.row4_4767, undefined, t245562, uint32_t(2)); });
return element(l_101312, ({ Value t245573 = ({ Value t245572 = add(({ const Value t245570 = l_101312; ({ const Value t245571[] = {get(self, NM(141), SITE(157022))}; invoke(t245570, NM(383), SITE(157023), t245571, uint32_t(1)); }); }), d_101311); add(t245572, lengthOf(l_101312, SITE(157024))); }); Jmod(num(t245573), num(lengthOf(l_101312, SITE(157025)))); }));
}
// greet 149382
Value w17320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_101505 = get(self, NM(3704), SITE(157787));
if (!truthy(get(self, NM(3703), SITE(157788)))) {
return undefined;
}
(void)({ const bool t246349 = false; set(self, NM(3703), Value(t246349), SITE(157789)); t246349; });
(void)({ const Value t246350 = self; ({ const Value t246351[] = {Value((0.1 + (0.2 * num(L3_101505))))}; invoke(t246350, NM(3451), SITE(157790), t246351, uint32_t(1)); }); });
if (truthy(get(self, NM(3709), SITE(157791)))) {
(void)({ const Value t246352 = self; ({ const Value t246353[] = {Value(0.45), Value(0.0), listed({TX(1056), TX(1306), TX(1276)}), made(SHAPE(2344), {Value(0.2), Value(1.2)})}; invoke(t246352, NM(3706), SITE(157792), t246353, uint32_t(4)); }); });
} else {
if (less(L3_101505, Value(0.85), 1)) {
{
(void)({ const Value t246354 = self; ({ const Value t246355[] = {Value(0.6), Value(0.0), listed({TX(1113), TX(1306), TX(1550)}), made(SHAPE(2344), {Value(0.35), Value(1.0)})}; invoke(t246354, NM(3706), SITE(157793), t246355, uint32_t(4)); }); });
(void)({ const Value t246356 = self; ({ const Value t246357[] = {Value(0.5), Value(0.0), TX(14115), made(SHAPE(2341), {Value(2.5)})}; invoke(t246356, NM(3706), SITE(157794), t246357, uint32_t(4)); }); });
}
} else {
if (less(L3_101505, Value(0.5), 1)) {
(void)({ const Value t246358 = self; ({ const Value t246359[] = {Value(0.25), Value(0.0), listed({TX(1306), TX(1550), TX(14115)}), made(SHAPE(2344), {Value(0.1), Value(1.2)})}; invoke(t246358, NM(3706), SITE(157795), t246359, uint32_t(4)); }); });
}
}
}
return undefined;
}
// moods 149710
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101579 = c[0]; Value dt_101580 = c[1]; Value ph_101581 = c[2]; 

(void)({ const Value t246821 = ({ Value t246819 = get(self, NM(3692), SITE(158243)); double t246820 = (0.15 + (0.15 * num(get(self, NM(3704), SITE(158244))))); f17342(t246819, t246820, (equal(ph_101581, Value(G.RUN5_4808)) ? 14.0 : 7.0), dt_101580); }); set(self, NM(3692), t246821, SITE(158245)); t246821; });
if (truthy(({ const Value t246823 = ({ const Value t246822 = get(self, NM(3693), SITE(158246)); !truthy(t246822) ? t246822 : Value(!equal(ph_101581, Value(G.TREE3_4807))); }); !truthy(t246823) ? t246823 : Value(!equal(ph_101581, Value(G.READY2_4806))); }))) {
(void)({ const double t246824 = 0.0; set(self, NM(3693), Value(t246824), SITE(158247)); t246824; });
}
if (truthy(({ const Value t246828 = ({ const Value t246825 = get(self, NM(3693), SITE(158248)); !truthy(t246825) ? t246825 : Value(equal(ph_101581, Value(G.READY2_4806))); }); !truthy(t246828) ? t246828 : Value((({ Value t246827 = get(self, NM(153), SITE(158249)); (num(t246827) - num(({ const Value t246826 = get(self, NM(3705), SITE(158250)); truthy(t246826) ? t246826 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t246829 = 0.0; set(self, NM(3693), Value(t246829), SITE(158251)); t246829; });
}
if (truthy(get(self, NM(2216), SITE(158252)))) {
{
(void)({ const Value t246831 = add(({ const Value t246830 = get(self, NM(3694), SITE(158253)); truthy(t246830) ? t246830 : Value(0.0); }), dt_101580); set(self, NM(3694), t246831, SITE(158254)); t246831; });
(void)({ const Value t246832 = self; const Value t246834 = get(t246832, NM(1482), SITE(158255)); const double t246835 = (num(t246834) - num(dt_101580)); set(t246832, NM(1482), Value(t246835), SITE(158256)); t246835; });
if (less(get(self, NM(1482), SITE(158257)), Value(0.0), 2)) {
(void)({ const double t246837 = Jmax(0.0, ({ Value t246836 = get(self, NM(2216), SITE(158258)); (num(t246836) - (num(dt_101580) / 5.0)); })); set(self, NM(2216), Value(t246837), SITE(158259)); t246837; });
}
}
}
return undefined;
}
// function 149783
Value w17357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_101633 = num(c.fn->held_()[0]); const Value many4_101631 = c.fn->held_()[1]; const Value most2_101632 = c.fn->held_()[2]; const Value want_101630 = c.fn->held_()[3]; const Value S37_101634 = c.fn->held_()[4];  Value c3_101641 = c[0]; 
return Value(((((less(get(c3_101641, NM(595), SITE(158367)), Value(top3_101633), 2) && ({ double t247000 = ({ Value t246999 = get(self, NM(362), SITE(158368)); (num(t246999) - num(({ const Value t246998 = ({ Value t246997 = get(self, NM(2956), SITE(158369)); element(t246997, get(c3_101641, NM(50), SITE(158370))); }); !t246998.none() ? t246998 : Value((-99.0)); }))); }); (t247000 > G.AGAIN_4821); })) && (({ Value t247003 = get(self, NM(153), SITE(158371)); (num(t247003) - num(({ const Value t247002 = ({ Value t247001 = get(self, NM(3690), SITE(158372)); element(t247001, get(c3_101641, NM(50), SITE(158373))); }); !t247002.none() ? t247002 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t247007 = get(c3_101641, NM(1108), SITE(158374)); !truthy(t247007) ? t247007 : Value((({ Value t247006 = get(self, NM(153), SITE(158375)); (num(t247006) - num(({ const Value t247005 = ({ Value t247004 = get(self, NM(2117), SITE(158376)); element(t247004, get(c3_101641, NM(1108), SITE(158377))); }); !t247005.none() ? t247005 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_101631) || ((less(get(c3_101641, NM(198), SITE(158378)), most2_101632, 2) && less(get(c3_101641, NM(198), SITE(158379)), Value((Jmin(num(want_101630), num(S37_101634)) - 2.0)), 3)) && ({ Value t247008 = get(c3_101641, NM(198), SITE(158380)); less(t247008, Value((less(want_101630, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 150216
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value e_101862 = c[0]; 
return Value((({ double t248042 = ({ Value t248039 = ({ const Value t248037[] = {e_101862, TX(14152), TX(7860), TX(6938), TX(14150)}; call(G.at13_4830, undefined, t248037, uint32_t(5)); }); (num(t248039) * num(({ Value t248038 = get(e_101862, NM(352), SITE(159229)); add(t248038, Value((0.5 * num(get(e_101862, NM(3774), SITE(159230)))))); }))); }); (t248042 * num(({ const Value t248040 = e_101862; ({ const Value t248041[] = {Value(75.0), Value(262.0)}; invoke(t248040, NM(422), SITE(159231), t248041, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150301
Value w17543(const Call& c) { Globals& G = *now_; (void)c;     Value e_101941 = c[0]; 
return Value((({ Value t248573 = ({ Value t248571 = ({ const Value t248559[] = {e_101941, TX(14164)}; call(G.at13_4830, undefined, t248559, uint32_t(2)); }); add(t248571, ({ const Value t248570 = ({ const Value t248567 = ({ const Value t248564 = ({ const Value t248560 = e_101941; ({ const Value t248561[] = {TX(14175), Value(600.0)}; invoke(t248560, NM(2268), SITE(159472), t248561, uint32_t(2)); }); }); truthy(t248564) ? t248564 : ({ const Value t248562 = e_101941; ({ const Value t248563[] = {TX(14176), Value(600.0)}; invoke(t248562, NM(2268), SITE(159473), t248563, uint32_t(2)); }); }); }); truthy(t248567) ? t248567 : ({ const Value t248565 = e_101941; ({ const Value t248566[] = {TX(8297), Value(600.0)}; invoke(t248565, NM(2268), SITE(159474), t248566, uint32_t(2)); }); }); }); truthy(t248570) ? t248570 : ({ const Value t248568 = e_101941; ({ const Value t248569[] = {TX(8293), Value(500.0)}; invoke(t248568, NM(2268), SITE(159475), t248569, uint32_t(2)); }); }); })); }); (num(t248573) * num(({ const Value t248572[] = {e_101941, Value(1.0), Value(2.6)}; call(G.airy_4835, undefined, t248572, uint32_t(3)); }))); }) * 0.9));
}
// function 150400
Value w17629(const Call& c) { (void)c;     Value e_102030 = c[0]; 
return Value(1.0);
}
// function 150588
Value w17779(const Call& c) { (void)c;     Value e_102185 = c[0]; 
return Value((equal(get(e_102185, NM(446), SITE(160264)), TX(349)) ? 0.8 : (equal(get(e_102185, NM(446), SITE(160263)), TX(2182)) ? 0.6 : (equal(get(e_102185, NM(446), SITE(160262)), TX(188)) ? 0.5 : 0.0))));
}
// wave 150688
Value w17791(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value p_102223 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t250270[] = {({ const Value t250271[] = {Value(77.0), Value(3.0), Value((num(get(S37_102207, NM(153), SITE(160400))) / num(p_102223)))}; call(G.noise_261, undefined, t250271, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4850, undefined, t250270, uint32_t(3)); })))));
}
// function 150838
Value w17810(const Call& c) { (void)c;     Value k_102300 = c[0]; 
return ({ const Value t250592 = k_102300; ({ const Value t250593[] = {regex(TX(14193), ""), TX(2)}; invoke(t250592, NM(1573), SITE(160707), t250593, uint32_t(2)); }); });
}
// warm 151418
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102577 = c[0]; 
if (truthy(({ const Value t251586 = ({ const bool t251585 = less(get(self, NM(150), SITE(161655)), Value(0.004), 1); !t251585 ? Value(t251585) : ({ const Value t251584 = self; invoke(t251584, NM(3739), SITE(161656), nullptr, uint32_t(0)); }); }); !truthy(t251586) ? t251586 : Value(equal(get(get(get(self, NM(203), SITE(161657)), NM(2070), SITE(161658)), NM(550), SITE(161659)), TX(14137))); }))) {
for (Walk t251587(({ const Value t251588 = L3_102577; ({ const Value t251589[] = {Value(0.0), Value(6.0)}; invoke(t251588, NM(232), SITE(161660), t251589, uint32_t(2)); }); })); t251587.next();) { Value k_102578 = t251587.now();
(void)({ const Value t251590 = self; ({ const Value t251591[] = {k_102578}; invoke(t251590, NM(1244), SITE(161661), t251591, uint32_t(1)); }); });
}
}
return undefined;
}
// function 152701
Value w18019(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103120 = c.fn->held_()[0]; const Value H6_103121 = c.fn->held_()[1];  Value c3_103129 = c[0]; 
return Value(!({ double t253463 = (num(t_103120) - num(element(H6_103121, get(c3_103129, NM(50), SITE(163478))))); (t253463 < G.EVENING_4900); }));
}
// function 152704
Value w18021(const Call& c) { (void)c;   const Value H6_103121 = c.fn->held_()[0];  Value a2_103131 = c[0]; Value b_103132 = c[1]; 
return Value(({ Value t253465 = element(H6_103121, get(a2_103131, NM(50), SITE(163480))); (num(t253465) - num(element(H6_103121, get(b_103132, NM(50), SITE(163481))))); }));
}
// X 153083
Value w18115(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103378 = c[0]; 
return ({ Value t254154 = get(self, NM(613), SITE(163963)); add(t254154, Value((num(m3_103378) * num(get(get(self, NM(188), SITE(163964)), NM(164), SITE(163965)))))); });
}
// straps 153790
Value w18163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103676 = c[0]; 
const Value t255101 = get(self, NM(188), SITE(164789)); needObject(t255101); Value k_103677 = get(t255101, NM(164), SITE(164790)); Value X_103678 = get(t255101, NM(114), SITE(164791)); Value g_103679 = get(get(self, NM(188), SITE(164792)), NM(8), SITE(164793)); Value A3_103680 = ({ Value t255102 = G.ART_971; element(t255102, get(self, NM(141), SITE(164794))); }); Value kind3_103681 = get(get(self, NM(2067), SITE(164795)), NM(57), SITE(164796)); Value ax2_103682 = get(A3_103680, NM(588), SITE(164797)); Value first3_103683 = element(ax2_103682, 0.0); Value end_103684 = ({ const Value t255103 = ax2_103682; ({ const Value t255104[] = {Value((-1.0))}; invoke(t255103, NM(54), SITE(164798), t255104, uint32_t(1)); }); }); double hold4_103685 = Jmin(0.3, (num(get(first3_103683, NM(158), SITE(164799))) * 0.95)); Value o_103686 = get(get(self, NM(2067), SITE(164800)), NM(255), SITE(164801)); Value u_103687 = get(self, NM(54), SITE(164802));
Value one9_103688 = Value(function(w18164, "one9", 4, {u_103687, X_103678, o_103686, g_103679, k_103677, x_103676, self}, 2));
if (equal(kind3_103681, TX(144))) {
{
(void)({ const Value t255105[] = {add(get(A3_103680, NM(665), SITE(164803)), Value(0.75)), Value(0.5), Value((num(get(A3_103680, NM(665), SITE(164804))) - 0.3))}; call(one9_103688, undefined, t255105, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255106 = TX(320); set(x_103676, NM(178), t255106, SITE(164805)); t255106; });
if (equal(kind3_103681, TX(1555))) {
{
(void)({ const Value t255107[] = {Value((num(get(end_103684, NM(7), SITE(164806))) - 0.22)), Value((num(get(A3_103680, NM(42), SITE(164807))) * 0.74)), add(get(end_103684, NM(7), SITE(164808)), Value(0.62))}; call(one9_103688, undefined, t255107, uint32_t(3)); });
(void)({ const Value t255108[] = {Value((-0.12)), Value((num(get(A3_103680, NM(42), SITE(164809))) * 0.5)), Value((num(get(A3_103680, NM(665), SITE(164810))) - 0.45))}; call(one9_103688, undefined, t255108, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255109[] = {Value(0.05), Value(hold4_103685), Value((num(get(A3_103680, NM(665), SITE(164811))) - 0.72)), Value(true)}; call(one9_103688, undefined, t255109, uint32_t(4)); });
(void)({ const Value t255110[] = {Value((-0.1)), Value(hold4_103685), Value((num(get(A3_103680, NM(665), SITE(164812))) - 0.52))}; call(one9_103688, undefined, t255110, uint32_t(3)); });
(void)({ const Value t255111[] = {Value((num(get(end_103684, NM(7), SITE(164813))) - 0.05)), Value(hold4_103685), add(get(A3_103680, NM(716), SITE(164814)), Value(0.5)), Value(true)}; call(one9_103688, undefined, t255111, uint32_t(4)); });
(void)({ const Value t255112[] = {add(get(end_103684, NM(7), SITE(164815)), Value(0.1)), Value(hold4_103685), add(get(A3_103680, NM(716), SITE(164816)), Value(0.32))}; call(one9_103688, undefined, t255112, uint32_t(3)); });
return undefined;
}
// tar 154502
Value w18229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104011 = c[0]; Value as_104012 = c[1]; Value need3_104013 = c[2]; Value snow2_104014 = c[3]; Value soil_104015 = c[4]; 
Value h4_104016 = get(self, NM(151), SITE(165733)); Value own9_104017 = ({ Value t256189; t256189 = ({ const Value t256190 = get(K_104011, NM(1810), SITE(165734)); if (t256190.none()) goto L256188; get(t256190, NM(1471), SITE(165735)); }); L256188: t256189; }); double gy_104018 = ({ double t256192 = ({ double t256191 = (num(element(as_104012, 0.0)) * 0.3); (t256191 + (num(element(as_104012, 1.0)) * 0.59)); }); (t256192 + (num(element(as_104012, 2.0)) * 0.11)); }); bool race_104019 = !equal(get(self, NM(1205), SITE(165736)), Value(false));
if (race_104019) {
{
(void)(as_104012 = ({ const Value t256193 = self; ({ const Value t256194[] = {({ const Value t256195 = own9_104017; truthy(t256195) ? t256195 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256193, NM(3886), SITE(165737), t256194, uint32_t(1)); }); }));
(void)({ const Value t256200 = ({ const Value t256196[] = {get(K_104011, NM(36), SITE(165738)), ({ const Value t256197 = self; ({ const Value t256198[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t256197, NM(3886), SITE(165739), t256198, uint32_t(1)); }); }), ({ const Value t256199[] = {get(get(K_104011, NM(192), SITE(165740)), NM(224), SITE(165741)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256199, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t256196, uint32_t(3)); }); set(K_104011, NM(36), t256200, SITE(165742)); t256200; });
}
}
if (((race_104019 && less(get(h4_104016, NM(1307), SITE(165743)), Value(0.0), 1)) && less(get(get(K_104011, NM(192), SITE(165744)), NM(224), SITE(165745)), Value(0.15), 1))) {
{
Value w_104020 = ({ const Value t256201 = self; ({ const Value t256202[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t256201, NM(3886), SITE(165746), t256202, uint32_t(1)); }); });
(void)(snow2_104014 = ({ const Value t256203 = snow2_104014; ({ const Value t256204[] = {Value(function(w18230, "", 2, {w_104020}, 2))}; invoke(t256203, NM(16), SITE(165747), t256204, uint32_t(1)); }); }));
}
}
(void)({ const Value t256209 = ({ const Value t256205[] = {(race_104019 ? as_104012 : ({ const Value t256206[] = {({ const Value t256207[] = {as_104012, listed({Value(gy_104018), Value(gy_104018), Value((gy_104018 * 1.03))}), Value(0.6)}; call(G.mixc2_1897, undefined, t256207, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_104013)))}; call(G.mixc2_1897, undefined, t256206, uint32_t(3)); })), snow2_104014, Value((0.8 * num(({ const Value t256208[] = {get(h4_104016, NM(1307), SITE(165748)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t256208, uint32_t(3)); }))))}; call(G.mixc2_1897, undefined, t256205, uint32_t(3)); }); set(self, NM(1342), t256209, SITE(165749)); t256209; });
(void)({ const Value t256212 = ({ const Value t256210[] = {({ const Value t256211[] = {get(self, NM(1342), SITE(165750)), G.WHITE32_4920, Value((0.1 + (0.06 * num(get(get(K_104011, NM(192), SITE(165751)), NM(293), SITE(165752))))))}; call(G.mixc2_1897, undefined, t256211, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t256210, uint32_t(2)); }); set(self, NM(1096), t256212, SITE(165753)); t256212; });
(void)({ const Value t256215 = ({ const Value t256213[] = {({ const Value t256214[] = {soil_104015, G.WHITE32_4920, Value(0.08)}; call(G.mixc2_1897, undefined, t256214, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t256213, uint32_t(2)); }); set(self, NM(3887), t256215, SITE(165754)); t256215; });
return undefined;
}
// floor 154530
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104042 = c[0]; Value y12_104043 = c[1]; 
const Value t256245 = get(self, NM(1130), SITE(165778)); needObject(t256245); Value c2_104044 = get(t256245, NM(160), SITE(165779)); Value box10_104045 = get(t256245, NM(113), SITE(165780)); Value L3_104046 = get(t256245, NM(192), SITE(165781)); Value here3_104047 = get(t256245, NM(151), SITE(165782));
(void)({ Value t256247 = get(self, NM(1130), SITE(165783)); ({ const Value t256246 = listed({add(y02_104042, Value(3.0)), y12_104043}); set(t256247, NM(450), t256246, SITE(165784)); t256246; }); });
(void)({ const Value t256249 = ({ const Value t256248[] = {get(self, NM(1342), SITE(165785))}; call(G.css2_1896, undefined, t256248, uint32_t(1)); }); set(c2_104044, NM(27), t256249, SITE(165786)); t256249; });
(void)({ const Value t256250 = c2_104044; ({ const Value t256251[] = {get(box10_104045, NM(7), SITE(165787)), y02_104042, get(box10_104045, NM(4), SITE(165788)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256250, NM(46), SITE(165789), t256251, uint32_t(4)); }); });
(void)({ const Value t256252 = self; ({ const Value t256253[] = {y02_104042, y12_104043}; invoke(t256252, NM(90), SITE(165790), t256253, uint32_t(2)); }); });
if (less(get(here3_104047, NM(520), SITE(165791)), Value(0.04), 1)) {
{
Value g_104048 = ({ const Value t256254 = c2_104044; ({ const Value t256255[] = {Value(0.0), y02_104042, Value(0.0), y12_104043}; invoke(t256254, NM(295), SITE(165792), t256255, uint32_t(4)); }); }); Value s2_104049 = ({ const Value t256256[] = {get(L3_104046, NM(303), SITE(165793)), G.WHITE32_4920, Value((0.15 * num(get(L3_104046, NM(293), SITE(165794)))))}; call(G.mixc2_1897, undefined, t256256, uint32_t(3)); }); double a2_104050 = ({ Value t256257 = get(here3_104047, NM(520), SITE(165795)); (num(t256257) * (1.0 - num(get(here3_104047, NM(1307), SITE(165796))))); });
(void)({ const Value t256258 = g_104048; ({ const Value t256259[] = {Value(0.0), ({ const Value t256260[] = {s2_104049, Value((0.34 * a2_104050))}; call(G.css2_1896, undefined, t256260, uint32_t(2)); })}; invoke(t256258, NM(45), SITE(165797), t256259, uint32_t(2)); }); });
(void)({ const Value t256261 = g_104048; ({ const Value t256262[] = {Value(1.0), ({ const Value t256263[] = {({ const Value t256264[] = {get(L3_104046, NM(13), SITE(165798)), get(L3_104046, NM(79), SITE(165799)), Value(0.4)}; call(G.mixc2_1897, undefined, t256264, uint32_t(3)); }), Value((0.22 * a2_104050))}; call(G.css2_1896, undefined, t256263, uint32_t(2)); })}; invoke(t256261, NM(45), SITE(165800), t256262, uint32_t(2)); }); });
(void)({ const Value t256265 = g_104048; set(c2_104044, NM(27), t256265, SITE(165801)); t256265; });
(void)({ const Value t256266 = c2_104044; ({ const Value t256267[] = {get(box10_104045, NM(7), SITE(165802)), y02_104042, get(box10_104045, NM(4), SITE(165803)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256266, NM(46), SITE(165804), t256267, uint32_t(4)); }); });
}
}
if (less(get(here3_104047, NM(821), SITE(165805)), Value(0.03), 1)) {
{
(void)({ const Value t256271 = ({ const Value t256268[] = {({ const Value t256269 = L3_104046; ({ const Value t256270[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t256269, NM(297), SITE(165806), t256270, uint32_t(1)); }); }), Value((0.4 * num(get(here3_104047, NM(821), SITE(165807)))))}; call(G.css2_1896, undefined, t256268, uint32_t(2)); }); set(c2_104044, NM(27), t256271, SITE(165808)); t256271; });
(void)({ const Value t256272 = c2_104044; ({ const Value t256273[] = {get(box10_104045, NM(7), SITE(165809)), y02_104042, get(box10_104045, NM(4), SITE(165810)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256272, NM(46), SITE(165811), t256273, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156795
Value w18470(const Call& c) { (void)c;   Box* L3_105241 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_105249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_105250 = c[0]; Value i2_105251 = c[1]; 
if (({ Value t259907 = element(q3_105250, 2.0); less(t259907, element(({ Value t259906 = L3_105241->v; element(t259906, k_105249->v); }), 2.0), 3); })) {
(void)(k_105249->v = i2_105251);
}
return undefined;
}
// more 157149
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_105360 = get(self, NM(127), SITE(169918));
while (less(get(self, NM(146), SITE(169919)), Value(16.0), 2)) {
{
Value v_105361 = (({ Value t260108 = get(self, NM(254), SITE(169921)); less(t260108, lengthOf(b_105360, SITE(169922)), 0); }) ? element(b_105360, get(self, NM(254), SITE(169920))) : Value(0.0));
if (equal(v_105361, Value(255.0))) {
{
if (equal(element(b_105360, add(get(self, NM(254), SITE(169923)), Value(1.0))), Value(0.0))) {
(void)({ const Value t260109 = self; const Value t260111 = get(t260109, NM(254), SITE(169924)); const Value t260112 = add(t260111, Value(2.0)); set(t260109, NM(254), t260112, SITE(169925)); t260112; });
} else {
(void)(v_105361 = Value(0.0));
}
}
} else {
({ const Value t260113 = self; const Value t260115 = get(t260113, NM(254), SITE(169926)); const double t260116 = (num(t260115) + 1.0); set(t260113, NM(254), Value(t260116), SITE(169927)); t260116; });
}
(void)({ const double t260118 = double(i32(({ double t260117 = double(int32_t(u32(num(get(self, NM(3031), SITE(169928)))) << (u32(8.0) & 31))); double(i32(t260117) | i32(num(v_105361))); })) & i32(16777215.0)); set(self, NM(3031), Value(t260118), SITE(169929)); t260118; });
(void)({ const Value t260119 = self; const Value t260121 = get(t260119, NM(146), SITE(169930)); const Value t260122 = add(t260121, Value(8.0)); set(t260119, NM(146), t260122, SITE(169931)); t260122; });
}
}
return undefined;
}
// function 157414
Value w18537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_105509 = c[0]; Value i_105510 = c[1]; 
return ({ const Value t260439 = get(u_105509, NM(18), SITE(170179)); ({ const Value t260440[] = {TX(2490), Value(equal(i_105510, get(self, NM(1985), SITE(170180))))}; invoke(t260439, NM(19), SITE(170181), t260440, uint32_t(2)); }); });
}
// lines 159054
Value w18692(const Call& c) { (void)c;     Value x_105912 = c[0]; 
return ({ Arr* t261433 = array(9); t261433->push(listed({TX(2), glue({TX(14801), (truthy(get(get(x_105912, NM(202), SITE(171096)), NM(765), SITE(171097))) ? TX(14802) : TX(14803))})})); spread(t261433, (truthy(get(get(x_105912, NM(202), SITE(171098)), NM(765), SITE(171099))) ? listed({listed({TX(327), TX(292)}), listed({TX(2), TX(14804)}), listed({TX(2528), TX(14805), TX(212)}), listed({TX(2), TX(14806)}), listed({TX(2528), TX(14807), TX(212)}), listed({TX(2), TX(14808)}), listed({TX(327), TX(223)})}) : Value(array()))); t261433->push(listed({TX(3045), TX(14809), TX(14810)})); t261433->push(listed({TX(3045), (truthy(({ const Value t261434 = get(get(get(x_105912, NM(78), SITE(171100)), NM(2006), SITE(171101)), NM(2009), SITE(171102)); truthy(t261434) ? t261434 : get(get(get(x_105912, NM(78), SITE(171103)), NM(2006), SITE(171104)), NM(2011), SITE(171105)); })) ? TX(14811) : TX(14812)), TX(14813)})); t261433->push(listed({TX(2848), TX(14814), TX(14813)})); t261433->push(listed({TX(2), TX(14815), TX(14816)})); t261433->push(listed({TX(2848), TX(14817), TX(14813)})); t261433->push(listed({TX(327), TX(14818)})); t261433->push(listed({TX(2), TX(14819)})); Value{t261433}; });
}
// none 159234
Value w18747(const Call& c) { (void)c;      
return TX(15052);
}
// then 159289
Value w18768(const Call& c) { (void)c;     Value x_105977 = c[0]; Value k_105978 = c[1]; 
return (equal(k_105978, TX(15088)) ? listed({listed({TX(327), TX(15092)}), listed({TX(2), TX(15093)}), listed({TX(2), TX(15094)}), listed({TX(2528), TX(15095), TX(14757)}), listed({TX(327), TX(15096)}), listed({TX(2), TX(15097)}), listed({TX(2528), TX(14939), TX(14757)})}) : listed({listed({TX(2528), TX(14821), TX(194)}), listed({TX(327), TX(15098)}), listed({TX(2), TX(15099)})}));
}
// tease 159424
Value w18805(const Call& c) { (void)c;      
return TX(15252);
}
// function 160733
Value w19056(const Call& c) { (void)c;     Value q2_106404 = c[0]; 
return Value((!equal(get(q2_106404, NM(164), SITE(171737)), TX(1555)) && !equal(get(q2_106404, NM(164), SITE(171738)), TX(3097))));
}
// shift 161047
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106520 = c[0]; 
(void)({ const Value t262293[] = {s2_106520}; call(G.free2_5247, undefined, t262293, uint32_t(1)); });
(void)({ const Value t262294[] = {Value(less(get(s2_106520, NM(2102), SITE(171908)), Value(3.0), 0)), TX(15647)}; call(G.need2_5246, undefined, t262294, uint32_t(2)); });
(void)({ const Value t262295[] = {s2_106520}; call(G.evening_5248, undefined, t262295, uint32_t(1)); });
({ const Value t262296 = s2_106520; const Value t262298 = get(t262296, NM(2102), SITE(171909)); const double t262299 = (num(t262298) + 1.0); set(t262296, NM(2102), Value(t262299), SITE(171910)); t262299; });
(void)f5338(s2_106520, ({ const Value t262300[] = {s2_106520}; call(G.shiftPay_5172, undefined, t262300, uint32_t(1)); }), TX(3673));
return undefined;
}
// function 162849
Value w19326(const Call& c) { (void)c;     Value t_106913 = c[0]; const Value t263702 = listOf(c[1]); Value a2_106914 = element(t263702, 0.0); Value b_106915 = element(t263702, 1.0); 
return ({ const Value t263703 = t_106913; ({ const Value t263704[] = {a2_106914, b_106915}; invoke(t263703, NM(1573), SITE(172990), t263704, uint32_t(2)); }); });
}
// refsOf 162911
Value w19339(const Call& c) { (void)c;     Value s2_106941 = c[0]; 
return ({ Arr* t263755 = array(3); spread(t263755, (truthy(get(s2_106941, NM(2105), SITE(173056))) ? listed({TX(3361)}) : Value(array()))); spread(t263755, ({ const Value t263756 = get(s2_106941, NM(1431), SITE(173057)); ({ const Value t263757[] = {Value(function(w19340, "", 1, {}, 2))}; invoke(t263756, NM(16), SITE(173058), t263757, uint32_t(1)); }); })); spread(t263755, ({ const Value t263758 = get(s2_106941, NM(2111), SITE(173059)); ({ const Value t263759[] = {Value(function(w19341, "", 2, {}, 2))}; invoke(t263758, NM(16), SITE(173060), t263759, uint32_t(1)); }); })); Value{t263755}; });
}
// guard 162970
Value w19348(const Call& c) { (void)c;     Value s2_106957 = c[0]; Value c2_106958 = c[1]; 
if ((((!truthy(get(c2_106958, NM(706), SITE(173087))) && less(get(c2_106958, NM(508), SITE(173088)), Value(0.0), 1)) && !truthy(get(c2_106958, NM(2175), SITE(173089)))) && ({ Value t263776 = get(s2_106957, NM(1966), SITE(173090)); less(t263776, get(c2_106958, NM(508), SITE(173091)), 0); }))) {
(void)({ const Value t263777 = TX(3272); set(c2_106958, NM(706), t263777, SITE(173092)); t263777; });
}
if (((!truthy(get(c2_106958, NM(706), SITE(173093))) && less(get(c2_106958, NM(2036), SITE(173094)), Value(0.0), 1)) && ({ Value t263780 = get(s2_106957, NM(2036), SITE(173095)); less(t263780, Value(({ Value t263779 = get(c2_106958, NM(2036), SITE(173096)); Jmin(num(t263779), num(({ const Value t263778 = get(c2_106958, NM(486), SITE(173097)); truthy(t263778) ? t263778 : get(c2_106958, NM(2036), SITE(173098)); }))); })), 0); }))) {
(void)({ const Value t263781 = TX(2997); set(c2_106958, NM(706), t263781, SITE(173099)); t263781; });
}
return c2_106958;
}
// function 163000
Value w19361(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value refs_106972 = c.fn->held_()[1];  Value x_106986 = c[0]; 
return ({ const Value t263924[] = {get(get(x_106986, NM(726), SITE(173260)), NM(65), SITE(173261)), listed({TX(3691), get(x_106986, NM(164), SITE(173262))}), made(SHAPE(2574), {({ const Value t263926 = glue({get(get(x_106986, NM(726), SITE(173263)), NM(39), SITE(173264)), TX(231), ({ const Value t263925[] = {get(x_106986, NM(726), SITE(173265)), s2_106968}; call(G.paid_5321, undefined, t263925, uint32_t(2)); })}); invoke(t263926, NM(611), SITE(173266), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t263927 = global(NM(14), SITE(173267)); ({ Arr* t263928 = array(1); spread(t263928, ({ Arr* t263929 = array(2); spread(t263929, ({ const Value t263934 = ({ const Value t263932 = ({ const Value t263930 = refs_106972; ({ const Value t263931[] = {Value(function(w19362, "", 1, {s2_106968, x_106986}, 2))}; invoke(t263930, NM(16), SITE(173268), t263931, uint32_t(1)); }); }); ({ const Value t263933[] = {Value(function(w19363, "", 1, {}, 2))}; invoke(t263932, NM(53), SITE(173269), t263933, uint32_t(1)); }); }); ({ const Value t263935[] = {Value(function(w19364, "", 1, {}, 2))}; invoke(t263934, NM(16), SITE(173270), t263935, uint32_t(1)); }); })); t263929->push(Value((truthy(get(get(x_106986, NM(726), SITE(173271)), NM(1054), SITE(173272))) ? 0.0 : 1000000000.0))); Value{t263929}; })); const Value t263928r = invoke(t263927, NM(252), SITE(173273), t263928->a, uint32_t(t263928->n)); keep(t263928); t263928r; }); })), 1000000000.0))})}; call(G.go_5317, undefined, t263924, uint32_t(3)); });
}
// function 163116
Value w19438(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value gone2_107105 = c.fn->held_()[1];  Value f3_107142 = c[0]; 
return ({ const Value t264808 = listed({TX(2952), TX(2958)}); ({ const Value t264809[] = {Value(function(w19439, "", 1, {c2_107101, f3_107142, gone2_107105}, 2))}; invoke(t264808, NM(16), SITE(174135), t264809, uint32_t(1)); }); });
}
// paint 163148
Value w19454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107166 = c[0]; Value id_107167 = c[1]; 
Value c2_107168 = ({ const Value t264879[] = {s2_107166, id_107167}; call(G.own8_5174, undefined, t264879, uint32_t(2)); });
if (!truthy(c2_107168)) {
return ({ const Value t264880 = G.V4_5324; ({ const Value t264881[] = {s2_107166}; invoke(t264880, NM(2172), SITE(174209), t264881, uint32_t(1)); }); });
}
Value now4_107169 = ({ const Value t264882[] = {c2_107168}; call(G.coatOf_5149, undefined, t264882, uint32_t(1)); });
return made(SHAPE(2620), {TX(143), TX(16256), glue({({ const Value t264883[] = {get(c2_107168, NM(141), SITE(174210))}; call(G.The_5081, undefined, t264883, uint32_t(1)); }), TX(15671), ({ const Value t264885 = get(({ const Value t264884[] = {get(c2_107168, NM(141), SITE(174211)), now4_107169}; call(G.paintOf_919, undefined, t264884, uint32_t(2)); }), NM(146), SITE(174212)); invoke(t264885, NM(2058), SITE(174213), nullptr, uint32_t(0)); }), TX(16257)}), get(c2_107168, NM(141), SITE(174214)), now4_107169, listed({TX(223), get(c2_107168, NM(50), SITE(174215))}), listed({made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174216)), TX(16258), ({ const Value t264887 = ({ Value t264886 = G.PAINTS_912; element(t264886, get(c2_107168, NM(141), SITE(174217))); }); ({ const Value t264888[] = {Value(function(w19456, "", 2, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264887, NM(16), SITE(174218), t264888, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174219)), TX(16259), ({ const Value t264891 = ({ const Value t264889 = global(NM(51), SITE(174220)); ({ const Value t264890[] = {G.WILD_915}; invoke(t264889, NM(52), SITE(174221), t264890, uint32_t(1)); }); }); ({ const Value t264892[] = {Value(function(w19457, "", 1, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264891, NM(16), SITE(174222), t264892, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107168, NM(141), SITE(174223)), TX(16260), ({ const Value t264893 = G.PLAIN2_917; ({ const Value t264894[] = {Value(function(w19458, "", 1, {c2_107168, now4_107169, s2_107166}, 2))}; invoke(t264893, NM(16), SITE(174224), t264894, uint32_t(1)); }); })})})});
}
// function 163163
Value w19470(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value f3_107200 = c[0]; 
return get(({ const Value t265031[] = {f3_107200, get(c2_107190, NM(141), SITE(174389))}; call(G.faultOf_5102, undefined, t265031, uint32_t(2)); }), NM(160), SITE(174390));
}
// function 164287
Value w19630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_107538 = c.fn->held_()[0]; const Value i_107531 = c.fn->held_()[1]; const Value s2_107527 = c.fn->held_()[2]; const Value n3_107537 = c.fn->held_()[3];  Value p2_107539 = c[0]; 
return ({ const Value t266007[] = {p2_107539, ({ Obj* t266008 = object(6); t266008->put(NM(158), Value((num(get(w_107538, NM(227), SITE(175573))) * 0.72))); t266008->put(NM(571), Value((num(get(w_107538, NM(158), SITE(175574))) * 0.98))); t266008->put(NM(666), get(({ const Value t266009[] = {i_107531, get(self, NM(1160), SITE(175575))}; call(G.paintOf_919, undefined, t266009, uint32_t(2)); }), NM(666), SITE(175576))); t266008->put(NM(703), Value(0.0)); t266008->put(NM(629), Value(equal(get(get(self, NM(266), SITE(175577)), NM(57), SITE(175578)), TX(1555)))); copyInto(t266008, ({ const Value t266013 = ({ Value t266011; t266011 = ({ const Value t266012 = get(s2_107527, NM(2316), SITE(175579)); if (t266012.none()) goto L266010; element(t266012, n3_107537); }); L266010: t266011; }); truthy(t266013) ? t266013 : Value(0.0); })); Value{t266008}; })}; call(G.hub_1776, undefined, t266007, uint32_t(2)); });
}
// function 164627
Value w19657(const Call& c) { (void)c;   const Value c2_107667 = c.fn->held_()[0];  Value p_107668 = c[0]; 
(void)({ const Value t266328 = p_107668; ({ const Value t266329[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_107667, NM(78), SITE(175837)), NM(2401), SITE(175838)), Value(false)) ? TX(16454) : TX(16455)), Value(0.0)}; invoke(t266328, NM(158), SITE(175839), t266329, uint32_t(6)); }); });
(void)({ const Value t266330 = p_107668; ({ const Value t266331[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107667, NM(153), SITE(175840))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107667, NM(153), SITE(175841))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3979), Value(0.006)}; invoke(t266330, NM(204), SITE(175842), t266331, uint32_t(3)); }); });
if (!equal(get(get(c2_107667, NM(78), SITE(175843)), NM(2401), SITE(175844)), Value(false))) {
{
double f3_107669 = Jmod((num(get(c2_107667, NM(153), SITE(175845))) * 0.7), 1.0);
(void)({ const Value t266332 = p_107668; ({ const Value t266333[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_107669 * 0.1))), Value(0.5), Value(1.3), glue({TX(16456), Value((0.5 * (1.0 - f3_107669))), TX(22)}), Value(0.008)}; invoke(t266332, NM(196), SITE(175846), t266333, uint32_t(7)); }); });
}
}
return undefined;
}
// end 164784
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_107745 = c[0]; 
(void)({ const Value t266489 = get(self, NM(164), SITE(176014)); ({ const Value t266490[] = {listed({get(self, NM(153), SITE(176015)), get(self, NM(7), SITE(176016)), TX(70), made(SHAPE(2655), {get(self, NM(145), SITE(176017)), gone2_107745})})}; invoke(t266489, NM(2), SITE(176018), t266490, uint32_t(1)); }); });
return self;
}
// weeks 164832
Value w19728(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5450;
}
// hand7 165575
Value f19790(double u_107944, double l_107945, double w_107946, Value p_107939) { Globals& G = *now_; 
return ({ const Value t267031 = p_107939; ({ const Value t267032[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_107944 * num(G.TAU71_5400))) * l_107945))), Value((0.51 + (std::cos((u_107944 * num(G.TAU71_5400))) * l_107945)))})}), G.INK11_5404, Value(w_107946)}; invoke(t267031, NM(204), SITE(176333), t267032, uint32_t(3)); }); });
}
// function 166600
Value w19987(const Call& c) { (void)c;   const Value k_108327 = c.fn->held_()[0];  Value q2_108328 = c[0]; 
return Value(equal(element(q2_108328, 1.0), k_108327));
}
// at 167390
Value w20063(const Call& c) { (void)c;   const Value a2_108519 = c.fn->held_()[0];  Value t_108523 = c[0]; 
Value q2_108524 = ({ const Value t268588 = a2_108519; ({ const Value t268589[] = {t_108523}; invoke(t268588, NM(54), SITE(177553), t268589, uint32_t(1)); }); });
for (Walk t268590(({ const Value t268591 = get(q2_108524, NM(2265), SITE(177554)); truthy(t268591) ? t268591 : Value(array()); })); t268590.next();) { Value m3_108525 = t268590.now();
{
if ((equal(get(m3_108525, NM(696), SITE(177555)), TX(3386)) || equal(get(m3_108525, NM(696), SITE(177556)), TX(1276)))) {
(void)({ const Value t268592 = TX(4406); set(m3_108525, NM(696), t268592, SITE(177557)); t268592; });
}
}
}
return q2_108524;
}
// function 169593
Value w20286(const Call& c) { (void)c;     Value q2_109116 = c[0]; 
return get(q2_109116, NM(153), SITE(178412));
}
// function 169711
Value w20325(const Call& c) { (void)c;     Value c2_109216 = c[0]; 
return get(get(c2_109216, NM(452), SITE(178597)), NM(1072), SITE(178598));
}
// at 169729
Value w20333(const Call& c) { (void)c;   const Value h4_109235 = c.fn->held_()[0]; const Value a2_109234 = c.fn->held_()[1]; const Value P15_109233 = c.fn->held_()[2];  Value t_109238 = c[0]; 
return made(SHAPE(2670), {({ const Value t270292 = h4_109235; ({ const Value t270293[] = {t_109238}; invoke(t270292, NM(54), SITE(178653), t270293, uint32_t(1)); }); }), listed({Value(function(w20334, "", 1, {t_109238, a2_109234, P15_109233}, 2))})});
}
// lim8 170286
Value w20444(const Call& c) { (void)c;     Value v_109527 = c[0]; Value t271088 = c[1]; if (t271088.undef()) t271088 = Value(0.0); Value a2_109528 = t271088; Value t271089 = c[2]; if (t271089.undef()) t271089 = Value(1.0); Value b_109529 = t271089; 
return (less(v_109527, a2_109528, 0) ? a2_109528 : (less(v_109527, b_109529, 1) ? b_109529 : v_109527));
}
// function 170751
Value w20495(const Call& c) { (void)c;     Value id_109679 = c[0]; Value n3_109680 = c[1]; 
return made(SHAPE(2738), {id_109679, Value((truthy(n3_109680) ? 38.0 : 8.5))});
}
// hold 171346
Value w20604(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value q2_110006 = restArgs(c, 0); 
return ({ const Value t272838 = snd_110002; ({ Arr* t272839 = array(1); spread(t272839, q2_110006); const Value t272839r = invoke(t272838, NM(530), SITE(181045), t272839->a, uint32_t(t272839->n)); keep(t272839); t272839r; }); });
}
// carton 171599
Value w20653(const Call& c) { (void)c;     Value p_110126 = c[0]; Value x_110127 = c[1]; Value y_110128 = c[2]; Value w_110129 = c[3]; Value h4_110130 = c[4]; Value s2_110131 = c[5]; 
return ({ const Value t273198 = p_110126; ({ const Value t273199[] = {x_110127, y_110128, Value(function(w20654, "", 1, {w_110129, h4_110130, s2_110131}, 2))}; invoke(t273198, NM(458), SITE(181408), t273199, uint32_t(3)); }); });
}
// function 171652
Value w20669(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p2_110163 = c[0]; 
(void)({ const Value t273267 = p2_110163; ({ const Value t273268[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5304), Value(0.0)}; invoke(t273267, NM(158), SITE(181459), t273268, uint32_t(6)); }); });
double j_110164 = (less(t_110159, kick_110160, 1) ? ({ double t273269 = (0.012 * std::sin((num(t_110159) * 40.0))); (t273269 * Jmax(0.0, (1.0 - (num(t_110159) - num(kick_110160))))); }) : 0.0);
Value R5_110165 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17004)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4199)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4198)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3922)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4210)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17004)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4138)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17015)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1717)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17004)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3940)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16618)})});
for (Walk t273270(R5_110165); t273270.next();) { const Value t273271 = listOf(t273270.now()); Value a2_110166 = element(t273271, 0.0); Value b_110167 = element(t273271, 1.0); Value w_110168 = element(t273271, 2.0); Value h4_110169 = element(t273271, 3.0); Value f3_110170 = element(t273271, 4.0);
(void)({ const Value t273272 = p2_110163; ({ const Value t273273[] = {add(a2_110166, Value((j_110164 * num(b_110167)))), b_110167, w_110168, h4_110169, f3_110170, G.INK15_5686, Value(0.02)}; invoke(t273272, NM(158), SITE(181460), t273273, uint32_t(7)); }); });
}
(void)({ const Value t273274 = p2_110163; ({ const Value t273275[] = {Value(1.2), Value(1.74), Value(function(w20670, "", 1, {}, 2))}; invoke(t273274, NM(458), SITE(181461), t273275, uint32_t(3)); }); });
(void)({ const Value t273276 = p2_110163; ({ const Value t273277[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4210), G.INK15_5686, Value(0.01)}; invoke(t273276, NM(158), SITE(181462), t273277, uint32_t(7)); }); });
return undefined;
}
// flash3 171867
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value x_110246 = c[0]; Value V5_110247 = c[1]; Value t_110248 = c[2]; Value at15_110249 = c[3]; 
for (Walk t273380(at15_110249); t273380.next();) { Value a2_110250 = t273380.now();
if (truthy(({ const Value t273381[] = {t_110248, a2_110250, add(a2_110250, Value(0.16))}; call(G.on11_5714, undefined, t273381, uint32_t(3)); }))) {
{
(void)({ const Value t273382 = glue({TX(468), Value((0.75 * (1.0 - ((num(t_110248) - num(a2_110250)) / 0.16)))), TX(22)}); set(x_110246, NM(27), t273382, SITE(181544)); t273382; });
(void)({ const Value t273383 = x_110246; ({ const Value t273384[] = {Value(0.0), Value(0.0), get(V5_110247, NM(4), SITE(181545)), get(V5_110247, NM(203), SITE(181546))}; invoke(t273383, NM(46), SITE(181547), t273384, uint32_t(4)); }); });
}
}
}
return undefined;
}
// at 172009
Value w20716(const Call& c) { (void)c;   const Value was_110289 = c.fn->held_()[0]; const Value own9_110288 = c.fn->held_()[1];  Value t_110290 = c[0]; 
Value r_110291 = ({ const Value t273474[] = {t_110290}; call(was_110289, undefined, t273474, uint32_t(1)); });
(void)({ const Value t273478 = ({ const Value t273476 = ({ const Value t273475 = get(r_110291, NM(2265), SITE(181598)); truthy(t273475) ? t273475 : Value(array()); }); ({ const Value t273477[] = {Value(function(w20717, "", 1, {own9_110288}, 2))}; invoke(t273476, NM(16), SITE(181599), t273477, uint32_t(1)); }); }); set(r_110291, NM(2265), t273478, SITE(181600)); t273478; });
return r_110291;
}
// box 172335
Value w20777(const Call& c) { (void)c;     Value v_110451 = c[0]; 
return listed({Value((((-num(v_110451)) / 2.0) - 0.4)), Value(((num(v_110451) / 2.0) + 0.4))});
}
// function 172982
Value w20860(const Call& c) { (void)c;     Value q2_110830 = c[0]; 
return element(q2_110830, 1.0);
}
// curve5 173016
Value w20863(const Call& c) { (void)c;     Value f3_110847 = c[0]; 
return ({ const Value t274900 = global(NM(175), SITE(182476)); ({ const Value t274901[] = {made(SHAPE(12), {Value(70.0)}), Value(function(w20864, "", 2, {f3_110847}, 2))}; invoke(t274900, NM(131), SITE(182477), t274901, uint32_t(2)); }); });
}
// function 173267
Value w20894(const Call& c) { (void)c;   const Value t_110910 = c.fn->held_()[0];  const Value t275259 = listOf(c[0]); Value a2_110911 = element(t275259, 0.0); Value d_110912 = element(t275259, 1.0); 
return Value((less(t_110910, a2_110911, 3) && less(t_110910, add(a2_110911, d_110912), 0)));
}
// photo 174230
Value w21014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111485 = c[0]; 
Value q2_111486 = get(get(self, NM(248), SITE(183983)), NM(1072), SITE(183984));
(void)({ const Value t276643 = p_111485; ({ const Value t276644[] = {Value(0.112), Value(0.0), Value(function(w21015, "", 1, {q2_111486}, 2))}; invoke(t276643, NM(458), SITE(183985), t276644, uint32_t(3)); }); });
return undefined;
}
// pack 174298
Value w21025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111522 = c[0]; Value a2_111523 = c[1]; Value b_111524 = c[2]; Value n3_111525 = c[3]; Value held6_111526 = c[4]; 
(void)({ const Value t276763 = p_111522; ({ const Value t276764[] = {Value((num(a2_111523) - 0.078)), b_111524, Value(0.156), Value(0.021), ({ const Value t276765 = p_111522; ({ const Value t276766[] = {Value(0.0), b_111524, Value(0.0), add(b_111524, Value(0.021)), listed({Value(0.0), TX(17424)}), listed({Value(1.0), TX(17425)})}; invoke(t276765, NM(266), SITE(184078), t276766, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t276763, NM(158), SITE(184079), t276764, uint32_t(8)); }); });
{ double i_111527 = 1.0;
for (; (i_111527 < 5.0); (i_111527 = (i_111527 + 1.0))) {
(void)({ const Value t276768 = p_111522; ({ const Value t276769[] = {listed({listed({Value((num(a2_111523) - 0.075)), add(b_111524, Value((i_111527 * 0.0042)))}), listed({add(a2_111523, Value(0.075)), add(b_111524, Value((i_111527 * 0.0042)))})}), TX(17426), Value(0.0008)}; invoke(t276768, NM(204), SITE(184080), t276769, uint32_t(3)); }); });
} }
(void)({ const Value t276770 = p_111522; ({ const Value t276771[] = {Value(({ double t276773 = (num(a2_111523) - 0.012); (t276773 + (truthy(held6_111526) ? 0.0 : ((num(({ const Value t276772[] = {Value(9.0), n3_111525}; call(G.hash_260, undefined, t276772, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_111524) - 0.001)), Value(0.02), Value(0.023), TX(17427), TX(17428), Value(0.002), Value(0.001)}; invoke(t276770, NM(158), SITE(184081), t276771, uint32_t(8)); }); });
return undefined;
}
// box 175616
Value w21217(const Call& c) { (void)c;     Value q2_112236 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4483), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(798), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4007), Value((-10.0)), Value(0.2)})}), Value(function(w21218, "back", 3, {}, 2)), Value(function(w21222, "live", 2, {}, 2))});
}
// film 175711
Value w21236(const Call& c) { (void)c;     Value q2_112272 = c[0]; 
return made(SHAPE(2838), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4475), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1463), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1463), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4466), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w21237, "back", 3, {}, 2)), Value(function(w21239, "live", 2, {}, 2))});
}
// function 175963
Value w21277(const Call& c) { (void)c;     Value p3_112392 = c[0]; 
(void)({ const Value t279008 = p3_112392; ({ const Value t279009[] = {TX(17698), TX(4427)}; invoke(t279008, NM(248), SITE(185110), t279009, uint32_t(2)); }); });
(void)({ const Value t279010 = p3_112392; ({ const Value t279011[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4428), Value(0.026)}; invoke(t279010, NM(204), SITE(185111), t279011, uint32_t(3)); }); });
return undefined;
}
// function 175999
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112401 = c[0]; 
(void)({ const Value t279040 = p3_112401; ({ const Value t279041[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3922), Value(0.01)}; invoke(t279040, NM(143), SITE(185123), t279041, uint32_t(6)); }); });
(void)({ const Value t279042 = p3_112401; ({ const Value t279043[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1747), G.INK21_5868, Value(0.0), Value(0.005)}; invoke(t279042, NM(158), SITE(185124), t279043, uint32_t(8)); }); });
(void)({ const Value t279044 = p3_112401; ({ const Value t279045[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4547), G.INK21_5868, Value(0.015), Value(0.005)}; invoke(t279044, NM(158), SITE(185125), t279045, uint32_t(8)); }); });
(void)({ const Value t279046 = p3_112401; ({ const Value t279047[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4143), G.INK21_5868, Value(0.008), Value(0.005)}; invoke(t279046, NM(158), SITE(185126), t279047, uint32_t(8)); }); });
return undefined;
}
// function 176153
Value w21313(const Call& c) { (void)c;   const Value E2_112480 = c.fn->held_()[0]; const Value t_112482 = c.fn->held_()[1];  Value p2_112486 = c[0]; 
return ({ const Value t279255 = E2_112480; ({ const Value t279256[] = {p2_112486, t_112482}; invoke(t279255, NM(942), SITE(185307), t279256, uint32_t(2)); }); });
}
// chair2 176585
Value w21350(const Call& c) { (void)c;     Value p_112667 = c[0]; Value a2_112668 = c[1]; Value t279535 = c[2]; if (t279535.undef()) t279535 = Value(1.0); Value dir_112669 = t279535; Value t279536 = c[3]; if (t279536.undef()) t279536 = TX(17515); Value c2_112670 = t279536; 
(void)({ const Value t279537 = p_112667; ({ const Value t279538[] = {Value((num(a2_112668) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_112670}; invoke(t279537, NM(158), SITE(185427), t279538, uint32_t(5)); }); });
for (Walk t279539(listed({Value((-0.18)), Value(0.2)})); t279539.next();) { Value x_112671 = t279539.now();
(void)({ const Value t279540 = p_112667; ({ const Value t279541[] = {Value((num(add(a2_112668, x_112671)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_112670}; invoke(t279540, NM(158), SITE(185428), t279541, uint32_t(5)); }); });
}
(void)({ const Value t279542 = p_112667; ({ const Value t279543[] = {Value(((num(a2_112668) - (num(dir_112669) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_112670}; invoke(t279542, NM(158), SITE(185429), t279543, uint32_t(5)); }); });
return undefined;
}
// tape 176942
Value w21412(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280064[] = {Value(1.7), Value(0.1), Value(function(w21413, "", 4, {}, 2)), made(SHAPE(2860), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5966, undefined, t280064, uint32_t(4)); });
}
// bus 177136
Value w21450(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4470), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4470), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4660), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21451, "back", 3, {}, 2)), Value(function(w21455, "live", 3, {}, 2)), Value(function(w21456, "over", 1, {}, 2))});
}
// hughnear 177980
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113330 = c[0]; 
return ({ const Value t281500[] = {Value(1.8), Value(0.0), Value(function(w21594, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4471), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21595, "live", 3, {}, 2)), Value(function(w21599, "over", 1, {}, 2))})}; call(G.FLAT3_5966, undefined, t281500, uint32_t(4)); });
}
// live 178081
Value w21614(const Call& c) { Globals& G = *now_; (void)c;     Value p_113396 = c[0]; Value t_113397 = c[1]; Value q3_113398 = c[2]; 
bool off3_113399 = equal(get(q3_113398, NM(1063), SITE(186407)), TX(3029)); double b_113400 = (num(({ const Value t281686[] = {q3_113398, Value(1.3)}; call(G.pit2_5970, undefined, t281686, uint32_t(2)); })) - (off3_113399 ? 0.0 : 0.09));
(void)f6342(p_113396, TX(3032), 0.66, Value(b_113400), 1.3, made(SHAPE(2919), {t_113397, (off3_113399 ? TX(1252) : TX(2186)), listed({Value(0.16), Value((-0.36))}), (off3_113399 ? Value(function(w21615, "", 2, {t_113397}, 2)) : Value(0.0)), Value(1.0), ({ const Value t281687 = q3_113398; ({ const Value t281688[] = {TX(3032), t_113397}; invoke(t281687, NM(2357), SITE(186408), t281688, uint32_t(2)); }); }), (off3_113399 ? TX(2) : TX(2797)), Value((off3_113399 ? 1.0 : (-0.5))), TX(4719)}));
if (!off3_113399) {
(void)({ const Value t281689[] = {p_113396, Value(0.69), Value((b_113400 + 0.245)), Value(1.32), t_113397, Value(1.0)}; call(G.helmet2_5981, undefined, t281689, uint32_t(6)); });
}
(void)({ const Value t281690[] = {p_113396, t_113397, Value(1.7), get(q3_113398, NM(221), SITE(186409)), Value(40.0)}; call(G.drops_5945, undefined, t281690, uint32_t(5)); });
return undefined;
}
// function 178428
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p_113632 = c[0]; Value w_113633 = c[1]; Value h4_113634 = c[2]; 
(void)({ const Value t282225[] = {p_113632, w_113633, h4_113634, TX(18246)}; call(G.boards10_5978, undefined, t282225, uint32_t(4)); });
return undefined;
}
// function 179191
Value w21819(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113928 = c[0]; 
return Value(equal(get(l_113928, NM(50), SITE(187660)), Value(id_113924)));
}
// draw 179367
Value w21841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_113965 = c[0]; 
Value y_113966 = (truthy(stay_113965) ? ({ Value t283528; t283528 = ({ const Value t283531 = ({ const Value t283529 = get(self, NM(350), SITE(187911)); ({ const Value t283530[] = {TX(18342)}; invoke(t283529, NM(2437), SITE(187912), t283530, uint32_t(1)); }); }); if (t283531.none()) goto L283527; get(t283531, NM(2438), SITE(187913)); }); L283527: t283528; }) : Value(0.0));
(void)({ const Value t283532 = Value(array()); set(self, NM(75), t283532, SITE(187914)); t283532; });
Value s2_113967 = get(self, NM(78), SITE(187915));
Value p_113968 = undefined;
if (!truthy(s2_113967)) {
{
(void)({ const Value t283533 = null; set(self, NM(1552), t283533, SITE(187916)); t283533; });
(void)({ const Value t283534 = get(self, NM(388), SITE(187917)); invoke(t283534, NM(1075), SITE(187918), nullptr, uint32_t(0)); });
(void)({ const Value t283535 = get(get(self, NM(350), SITE(187919)), NM(18), SITE(187920)); ({ const Value t283536[] = {TX(1467)}; invoke(t283535, NM(2444), SITE(187921), t283536, uint32_t(1)); }); });
(void)({ const Value t283537 = get(get(self, NM(350), SITE(187922)), NM(18), SITE(187923)); ({ const Value t283538[] = {TX(18343)}; invoke(t283537, NM(241), SITE(187924), t283538, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4150), SITE(187925)), NM(113), SITE(187926)), NM(1933), SITE(187927)))) {
(void)({ const Value t283539 = get(self, NM(350), SITE(187928)); ({ const Value t283540[] = {get(get(self, NM(4150), SITE(187929)), NM(113), SITE(187930))}; invoke(t283539, NM(4160), SITE(187931), t283540, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(539), SITE(187932)), NM(132), SITE(187933)))) {
(void)({ const Value t283541 = get(self, NM(350), SITE(187934)); ({ const Value t283542[] = {get(get(self, NM(539), SITE(187935)), NM(113), SITE(187936))}; invoke(t283541, NM(2415), SITE(187937), t283542, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t283543 = get(get(self, NM(350), SITE(187938)), NM(18), SITE(187939)); ({ const Value t283544[] = {TX(18343)}; invoke(t283543, NM(2444), SITE(187940), t283544, uint32_t(1)); }); });
{
Value v_113970 = ({ const Value t283546 = ({ Arr* t283545 = array(2); t283545->push(s2_113967); spread(t283545, get(self, NM(54), SITE(187941))); const Value t283545r = call(G.view9_7417, undefined, t283545->a, uint32_t(t283545->n)); keep(t283545); t283545r; }); set(self, NM(188), t283546, SITE(187942)); t283546; });
if (!equal(get(v_113970, NM(2033), SITE(187943)), TX(3387))) {
(void)({ const Value t283547 = null; set(self, NM(2132), t283547, SITE(187944)); t283547; });
}
(void)(p_113968 = ({ const Value t283550 = ({ const Value t283549 = element(self, ({ Value t283548 = made(SHAPE(2953), {TX(3406), TX(3691), TX(3387), TX(840), TX(2820), TX(14347), TX(3690), TX(985)}); element(t283548, get(v_113970, NM(2033), SITE(187945))); })); truthy(t283549) ? t283549 : get(self, NM(138), SITE(187946)); }); ({ const Value t283551[] = {self, v_113970}; invoke(t283550, NM(237), SITE(187947), t283551, uint32_t(2)); }); }));
}
Value word4_113969 = (truthy(get(self, NM(1552), SITE(187949))) ? glue({TX(18344), ({ const Value t283552[] = {get(self, NM(1552), SITE(187948))}; call(G.h3_5999, undefined, t283552, uint32_t(1)); }), TX(2722)}) : TX(2));
(void)({ const Value t283553 = null; set(self, NM(1552), t283553, SITE(187950)); t283553; });
(void)({ Value t283561 = get(self, NM(350), SITE(187965)); ({ const Value t283560 = glue({TX(18345), (truthy(get(p_113968, NM(653), SITE(187951))) ? TX(2) : TX(3406)), TX(4865), (truthy(get(p_113968, NM(653), SITE(187955))) ? glue({TX(18346), ({ const Value t283554 = global(NM(2668), SITE(187952)); ({ const Value t283555[] = {get(p_113968, NM(653), SITE(187953))}; invoke(t283554, NM(2669), SITE(187954), t283555, uint32_t(1)); }); }), TX(18347)}) : TX(2)), TX(4844), (truthy(get(p_113968, NM(1375), SITE(187958))) ? glue({TX(18348), ({ const Value t283556[] = {get(p_113968, NM(82), SITE(187956))}; call(G.h3_5999, undefined, t283556, uint32_t(1)); }), TX(18349)}) : ({ const Value t283557[] = {get(p_113968, NM(82), SITE(187957))}; call(G.h3_5999, undefined, t283557, uint32_t(1)); })), (truthy(get(p_113968, NM(1553), SITE(187960))) ? glue({TX(18304), ({ const Value t283558[] = {get(p_113968, NM(1553), SITE(187959))}; call(G.h3_5999, undefined, t283558, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(2720), (truthy(s2_113967) ? ({ const Value t283559 = self; invoke(t283559, NM(2097), SITE(187961), nullptr, uint32_t(0)); }) : TX(2)), TX(18350), word4_113969, get(p_113968, NM(6), SITE(187962)), TX(18351), (truthy(get(p_113968, NM(209), SITE(187964))) ? glue({TX(18352), get(p_113968, NM(209), SITE(187963)), TX(2767)}) : TX(2))}); set(t283561, NM(83), t283560, SITE(187966)); t283560; }); });
{
Value t_113971 = ({ const Value t283562 = get(self, NM(350), SITE(187967)); ({ const Value t283563[] = {TX(18353)}; invoke(t283562, NM(2437), SITE(187968), t283563, uint32_t(1)); }); });
if (truthy(t_113971)) {
{
(void)({ const Value t283564 = t_113971; ({ const Value t283565[] = {get(get(self, NM(1806), SITE(187969)), NM(113), SITE(187970))}; invoke(t283564, NM(2531), SITE(187971), t283565, uint32_t(1)); }); });
(void)({ const Value t283566 = get(self, NM(1806), SITE(187972)); ({ const Value t283567[] = {Value(true)}; invoke(t283566, NM(1888), SITE(187973), t283567, uint32_t(1)); }); });
}
}
}
{
Value t_113972 = ({ const Value t283568 = get(self, NM(350), SITE(187974)); ({ const Value t283569[] = {TX(18354)}; invoke(t283568, NM(2437), SITE(187975), t283569, uint32_t(1)); }); });
if (truthy(t_113972)) {
(void)({ const Value t283570 = t_113972; ({ const Value t283571[] = {get(get(self, NM(76), SITE(187976)), NM(113), SITE(187977))}; invoke(t283570, NM(2531), SITE(187978), t283571, uint32_t(1)); }); });
}
}
{
Value t_113973 = ({ const Value t283572 = get(self, NM(350), SITE(187979)); ({ const Value t283573[] = {TX(18355)}; invoke(t283572, NM(2437), SITE(187980), t283573, uint32_t(1)); }); });
if (truthy(t_113973)) {
(void)({ const Value t283574 = t_113973; ({ const Value t283575[] = {get(get(self, NM(577), SITE(187981)), NM(113), SITE(187982))}; invoke(t283574, NM(2531), SITE(187983), t283575, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t283576 = equal(element(get(self, NM(54), SITE(187984)), 0.0), TX(2964)); !t283576 ? Value(t283576) : get(s2_113967, NM(2062), SITE(187985)); }))) {
{
Value g_113974 = ({ const Value t283577 = G.tale_5327; ({ const Value t283578[] = {s2_113967}; invoke(t283577, NM(2066), SITE(187986), t283578, uint32_t(1)); }); });
if (truthy(g_113974)) {
(void)({ const Value t283579 = get(self, NM(2409), SITE(187987)); ({ const Value t283580[] = {made(SHAPE(526), {g_113974})}; invoke(t283579, NM(2286), SITE(187988), t283580, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2409), SITE(187989)), NM(132), SITE(187990)))) {
(void)({ const Value t283581 = get(self, NM(350), SITE(187991)); ({ const Value t283582[] = {get(get(self, NM(2409), SITE(187992)), NM(113), SITE(187993))}; invoke(t283581, NM(2415), SITE(187994), t283582, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(539), SITE(187995)), NM(132), SITE(187996)))) {
(void)({ const Value t283583 = get(self, NM(350), SITE(187997)); ({ const Value t283584[] = {get(get(self, NM(539), SITE(187998)), NM(113), SITE(187999))}; invoke(t283583, NM(2415), SITE(188000), t283584, uint32_t(1)); }); });
}
if (truthy(get(p_113968, NM(388), SITE(188001)))) {
(void)({ const Value t283587 = ({ const Value t283585 = get(self, NM(350), SITE(188002)); ({ const Value t283586[] = {TX(18356)}; invoke(t283585, NM(2437), SITE(188003), t283586, uint32_t(1)); }); }); ({ const Value t283588[] = {get(get(self, NM(388), SITE(188004)), NM(113), SITE(188005))}; invoke(t283587, NM(1365), SITE(188006), t283588, uint32_t(1)); }); });
} else {
(void)({ const Value t283589 = get(self, NM(388), SITE(188007)); invoke(t283589, NM(1075), SITE(188008), nullptr, uint32_t(0)); });
}
(void)({ const Value t283590 = get(get(self, NM(350), SITE(188009)), NM(18), SITE(188010)); ({ const Value t283591[] = {TX(1467), Value(!!truthy(get(p_113968, NM(388), SITE(188011))))}; invoke(t283590, NM(19), SITE(188012), t283591, uint32_t(2)); }); });
(void)({ Value t283596 = ({ const Value t283593 = get(self, NM(350), SITE(188013)); ({ const Value t283594[] = {TX(18342)}; invoke(t283593, NM(2437), SITE(188014), t283594, uint32_t(1)); }); }); ({ const Value t283595 = ({ const Value t283592 = y_113966; truthy(t283592) ? t283592 : Value(0.0); }); set(t283596, NM(2438), t283595, SITE(188015)); t283595; }); });
(void)({ const Value t283597 = self; invoke(t283597, NM(3959), SITE(188016), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(526), SITE(188017)))) {
(void)({ const Value t283598 = self; invoke(t283598, NM(1037), SITE(188018), nullptr, uint32_t(0)); });
}
return undefined;
}
// facts 179498
Value w21873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114047 = c[0]; 
return glue({TX(18404), ({ const Value t283811 = ({ const Value t283809 = l_114047; ({ const Value t283810[] = {Value(function(w21874, "", 1, {}, 2))}; invoke(t283809, NM(16), SITE(188249), t283810, uint32_t(1)); }); }); ({ const Value t283812[] = {TX(2)}; invoke(t283811, NM(17), SITE(188250), t283812, uint32_t(1)); }); }), TX(2767)});
}
// home 179510
Value w21882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114063 = c[0]; 
Value s2_114064 = get(self, NM(78), SITE(188277)); Value now4_114065 = f5534(s2_114064); Value car3_114066 = get(now4_114065, NM(1072), SITE(188278)); Value q2_114067 = get(self, NM(4155), SITE(188279)); Value out10_114068 = listed({(truthy(({ const Value t283848 = q2_114067; !truthy(t283848) ? t283848 : Value(({ Value t283847 = get(q2_114067, NM(1981), SITE(188283)); equal(t283847, get(s2_114064, NM(1981), SITE(188284))); })); })) ? ({ const Value t283845 = self; ({ const Value t283846[] = {get(q2_114067, NM(214), SITE(188280)), get(q2_114067, NM(2125), SITE(188281)), listed({TX(3095)})}; invoke(t283845, NM(1012), SITE(188282), t283846, uint32_t(3)); }); }) : TX(2)), ({ const Value t283849 = self; invoke(t283849, NM(2151), SITE(188285), nullptr, uint32_t(0)); })});
Value fresh4_114069 = ({ const Value t283850 = get(now4_114065, NM(2235), SITE(188286)); !truthy(t283850) ? t283850 : Value(!truthy(get(get(now4_114065, NM(2235), SITE(188287)), NM(2025), SITE(188288)))); });
for (Walk t283851(get(now4_114065, NM(2236), SITE(188289))); t283851.next();) { Value g_114072 = t283851.now();
if ((equal(get(g_114072, NM(57), SITE(188290)), TX(1197)) && !truthy(fresh4_114069))) {
(void)({ const Value t283852 = out10_114068; ({ const Value t283853[] = {Value((less(lengthOf(get(g_114072, NM(39), SITE(188291)), SITE(188292)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18406), ({ const Value t283854 = self; ({ const Value t283855[] = {g_114072}; invoke(t283854, NM(4164), SITE(188293), t283855, uint32_t(1)); }); }), TX(18383), ({ const Value t283856[] = {get(g_114072, NM(82), SITE(188294))}; call(G.h3_5999, undefined, t283856, uint32_t(1)); }), TX(18407), ({ const Value t283857[] = {get(g_114072, NM(39), SITE(188295))}; call(G.h3_5999, undefined, t283857, uint32_t(1)); }), TX(18408), ({ const Value t283860 = ({ const Value t283858 = get(g_114072, NM(2031), SITE(188296)); ({ const Value t283859[] = {Value(function(w21883, "", 1, {self}, 2))}; invoke(t283858, NM(16), SITE(188297), t283859, uint32_t(1)); }); }); ({ const Value t283861[] = {TX(2)}; invoke(t283860, NM(17), SITE(188298), t283861, uint32_t(1)); }); }), TX(18351)})}; invoke(t283852, NM(344), SITE(188299), t283853, uint32_t(3)); }); });
}
}
if (truthy(get(now4_114065, NM(2235), SITE(188300)))) {
if (truthy(fresh4_114069)) { (void)({ const Value t283862 = out10_114068; ({ Arr* t283863 = array(4); t283863->push(Value(1.0)); t283863->push(Value(0.0)); t283863->push(({ const Value t283864 = get(self, NM(2409), SITE(188301)); ({ const Value t283865[] = {get(now4_114065, NM(2235), SITE(188302))}; invoke(t283864, NM(1730), SITE(188303), t283865, uint32_t(1)); }); })); spread(t283863, ({ const Value t283868 = ({ const Value t283866 = get(now4_114065, NM(2236), SITE(188304)); ({ const Value t283867[] = {Value(function(w21884, "", 1, {}, 2))}; invoke(t283866, NM(53), SITE(188305), t283867, uint32_t(1)); }); }); ({ const Value t283869[] = {Value(function(w21885, "", 1, {now4_114065}, 2))}; invoke(t283868, NM(16), SITE(188306), t283869, uint32_t(1)); }); })); const Value t283863r = invoke(t283862, NM(344), SITE(188307), t283863->a, uint32_t(t283863->n)); keep(t283863); t283863r; }); });
 } else { (void)({ const Value t283870 = out10_114068; ({ const Value t283871[] = {({ const Value t283872 = get(self, NM(2409), SITE(188308)); ({ const Value t283873[] = {get(now4_114065, NM(2235), SITE(188309))}; invoke(t283872, NM(1730), SITE(188310), t283873, uint32_t(1)); }); })}; invoke(t283870, NM(2), SITE(188311), t283871, uint32_t(1)); }); });
 }
}
if (truthy(car3_114066)) {
(void)({ const Value t283874 = out10_114068; ({ const Value t283875[] = {glue({TX(18409), (truthy(get(car3_114066, NM(2030), SITE(188313))) ? TX(18410) : glue({TX(18411), get(car3_114066, NM(50), SITE(188312)), TX(18412)})), TX(18413), ({ const Value t283876[] = {(truthy(get(car3_114066, NM(2030), SITE(188316))) ? ({ const Value t283877[] = {get(car3_114066, NM(141), SITE(188314))}; call(G.carName_5076, undefined, t283877, uint32_t(1)); }) : ({ const Value t283878[] = {get(car3_114066, NM(141), SITE(188315))}; call(G.ours2_5079, undefined, t283878, uint32_t(1)); }))}; call(G.h3_5999, undefined, t283876, uint32_t(1)); }), TX(6555), ({ const Value t283879[] = {made(SHAPE(1087), {get(car3_114066, NM(141), SITE(188317)), ({ const Value t283880[] = {car3_114066}; call(G.coatOf_5149, undefined, t283880, uint32_t(1)); })})}; call(G.pic3_5992, undefined, t283879, uint32_t(1)); }), TX(17255), ({ const Value t283881[] = {get(now4_114065, NM(550), SITE(188318))}; call(G.h3_5999, undefined, t283881, uint32_t(1)); }), (truthy(({ const Value t283887 = ({ const Value t283885 = get(car3_114066, NM(2030), SITE(188320)); truthy(t283885) ? t283885 : Value(looseEqual(get(car3_114066, NM(2051), SITE(188321)), null)); }); truthy(t283887) ? t283887 : Value(!truthy(({ const Value t283886[] = {get(car3_114066, NM(141), SITE(188322))}; call(G.roadable_5146, undefined, t283886, uint32_t(1)); }))); })) ? TX(2) : glue({TX(231), ({ const Value t283882[] = {get(({ Value t283884 = G.FEEL_5190; element(t283884, ({ const Value t283883[] = {car3_114066}; call(G.feelAt_5191, undefined, t283883, uint32_t(1)); })); }), NM(65), SITE(188319))}; call(G.h3_5999, undefined, t283882, uint32_t(1)); }), TX(2873)})), TX(53), ({ const Value t283888[] = {({ const Value t283889[] = {s2_114064, car3_114066}; call(G.asLeft_5322, undefined, t283889, uint32_t(2)); })}; call(G.bars6_6005, undefined, t283888, uint32_t(1)); }), TX(4908)})}; invoke(t283874, NM(2), SITE(188323), t283875, uint32_t(1)); }); });
} else {
(void)({ const Value t283890 = out10_114068; ({ const Value t283891[] = {glue({TX(18414), (truthy(lengthOf(get(s2_114064, NM(1431), SITE(188324)), SITE(188325))) ? TX(18415) : TX(18416)), TX(18417)})}; invoke(t283890, NM(2), SITE(188326), t283891, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_114064, NM(1431), SITE(188327)), SITE(188328)), Value(1.0), 1)) {
(void)({ const Value t283892 = out10_114068; ({ const Value t283893[] = {glue({TX(18418), ({ const Value t283898 = ({ const Value t283896 = ({ const Value t283894 = get(s2_114064, NM(1431), SITE(188329)); ({ const Value t283895[] = {Value(function(w21886, "", 1, {car3_114066}, 2))}; invoke(t283894, NM(53), SITE(188330), t283895, uint32_t(1)); }); }); ({ const Value t283897[] = {Value(function(w21887, "", 1, {}, 2))}; invoke(t283896, NM(16), SITE(188331), t283897, uint32_t(1)); }); }); ({ const Value t283899[] = {TX(2)}; invoke(t283898, NM(17), SITE(188332), t283899, uint32_t(1)); }); }), TX(2767)})}; invoke(t283892, NM(2), SITE(188333), t283893, uint32_t(1)); }); });
}
for (Walk t283900(get(now4_114065, NM(2236), SITE(188334))); t283900.next();) { Value g_114078 = t283900.now();
if (!equal(get(g_114078, NM(57), SITE(188335)), TX(1197))) {
(void)({ const Value t283901 = out10_114068; ({ const Value t283902[] = {({ const Value t283903 = self; ({ const Value t283904[] = {TX(4004), get(g_114078, NM(82), SITE(188336)), TX(2), TX(15935), Value(function(w21888, "", 0, {g_114078, self}, 2))}; invoke(t283903, NM(4165), SITE(188337), t283904, uint32_t(5)); }); })}; invoke(t283901, NM(2), SITE(188338), t283902, uint32_t(1)); }); });
}
}
for (Walk t283905(get(now4_114065, NM(2237), SITE(188339))); t283905.next();) { Value d_114080 = t283905.now();
{
Value x_114081 = get(d_114080, NM(2085), SITE(188340));
if (truthy(get(d_114080, NM(1004), SITE(188341)))) {
continue;
}
Value rows4_114082 = (truthy(x_114081) ? listed({({ Obj* t283906 = object(2); copyInto(t283906, x_114081); t283906->put(NM(2032), glue({get(d_114080, NM(65), SITE(188342)), TX(2837), get(x_114081, NM(2032), SITE(188343))})); Value{t283906}; })}) : Value(array()));
(void)({ const Value t283907 = out10_114068; ({ const Value t283908[] = {glue({TX(18396), ({ const Value t283911 = ({ const Value t283909 = rows4_114082; ({ const Value t283910[] = {Value(function(w21890, "", 1, {self}, 2))}; invoke(t283909, NM(16), SITE(188344), t283910, uint32_t(1)); }); }); ({ const Value t283912[] = {TX(2)}; invoke(t283911, NM(17), SITE(188345), t283912, uint32_t(1)); }); }), (truthy(lengthOf(get(d_114080, NM(1652), SITE(188363)), SITE(188364))) ? ({ Value t283920 = (truthy(({ Value t283917 = get(self, NM(1906), SITE(188349)); element(t283917, get(d_114080, NM(65), SITE(188350))); })) ? ({ const Value t283915 = ({ const Value t283913 = get(d_114080, NM(1652), SITE(188346)); ({ const Value t283914[] = {Value(function(w21891, "", 1, {self}, 2))}; invoke(t283913, NM(16), SITE(188347), t283914, uint32_t(1)); }); }); ({ const Value t283916[] = {TX(2)}; invoke(t283915, NM(17), SITE(188348), t283916, uint32_t(1)); }); }) : TX(2)); add(t283920, glue({TX(18397), get(d_114080, NM(65), SITE(188351)), TX(18419), (truthy(x_114081) ? (truthy(({ Value t283918 = get(self, NM(1906), SITE(188355)); element(t283918, get(d_114080, NM(65), SITE(188356))); })) ? TX(18420) : glue({lengthOf(get(d_114080, NM(1652), SITE(188352)), SITE(188353)), TX(18421), get(d_114080, NM(65), SITE(188354))})) : glue({get(d_114080, NM(65), SITE(188357)), TX(2837), get(d_114080, NM(2133), SITE(188358))})), TX(18422), (truthy(({ Value t283919 = get(self, NM(1906), SITE(188359)); element(t283919, get(d_114080, NM(65), SITE(188360))); })) ? TX(4863) : TX(4862)), TX(18423)})); }) : (truthy(x_114081) ? TX(2) : glue({TX(18424), get(d_114080, NM(65), SITE(188361)), TX(2837), ({ const Value t283921[] = {get(d_114080, NM(2133), SITE(188362))}; call(G.h3_5999, undefined, t283921, uint32_t(1)); }), TX(2722)}))), TX(2767)})}; invoke(t283907, NM(2), SITE(188365), t283908, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_114065, NM(1225), SITE(188366)), SITE(188367)))) {
(void)({ const Value t283922 = out10_114068; ({ const Value t283923[] = {glue({TX(18396), ({ const Value t283926 = ({ const Value t283924 = get(now4_114065, NM(1225), SITE(188368)); ({ const Value t283925[] = {Value(function(w21892, "", 1, {self}, 2))}; invoke(t283924, NM(16), SITE(188369), t283925, uint32_t(1)); }); }); ({ const Value t283927[] = {TX(2)}; invoke(t283926, NM(17), SITE(188370), t283927, uint32_t(1)); }); }), TX(2767)})}; invoke(t283922, NM(2), SITE(188371), t283923, uint32_t(1)); }); });
}
for (Walk t283928(get(now4_114065, NM(2238), SITE(188372))); t283928.next();) { Value p_114086 = t283928.now();
(void)({ const Value t283929 = out10_114068; ({ const Value t283930[] = {glue({TX(18425), ({ const Value t283931[] = {get(p_114086, NM(1543), SITE(188373))}; call(G.h3_5999, undefined, t283931, uint32_t(1)); }), TX(18370), ({ const Value t283932[] = {get(p_114086, NM(39), SITE(188374))}; call(G.h3_5999, undefined, t283932, uint32_t(1)); }), TX(2834), get(p_114086, NM(577), SITE(188375)), TX(2816), get(p_114086, NM(1243), SITE(188376)), TX(15950), get(p_114086, NM(1013), SITE(188377)), TX(16399)})}; invoke(t283929, NM(2), SITE(188378), t283930, uint32_t(1)); }); });
}
if (truthy(get(now4_114065, NM(2167), SITE(188379)))) {
(void)({ const Value t283933 = out10_114068; ({ const Value t283934[] = {glue({TX(18426), ({ const Value t283935[] = {get(now4_114065, NM(2167), SITE(188380))}; call(G.h3_5999, undefined, t283935, uint32_t(1)); }), TX(2722)})}; invoke(t283933, NM(2), SITE(188381), t283934, uint32_t(1)); }); });
}
Value wide4_114070 = ({ const Value t283938 = ({ const Value t283936 = get(get(self, NM(350), SITE(188382)), NM(18), SITE(188383)); ({ const Value t283937[] = {TX(4598)}; invoke(t283936, NM(2414), SITE(188384), t283937, uint32_t(1)); }); }); !truthy(t283938) ? t283938 : Value(less(global(NM(10), SITE(188385)), Value(520.0), 2)); }); Value tiles3_114071 = glue({TX(18427), ({ const Value t283941 = ({ const Value t283939 = get(now4_114065, NM(2240), SITE(188386)); ({ const Value t283940[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t283939, NM(16), SITE(188387), t283940, uint32_t(1)); }); }); ({ const Value t283942[] = {TX(2)}; invoke(t283941, NM(17), SITE(188388), t283942, uint32_t(1)); }); }), TX(2767)});
if (!truthy(wide4_114070)) {
(void)({ const Value t283943 = out10_114068; ({ const Value t283944[] = {tiles3_114071}; invoke(t283943, NM(2), SITE(188389), t283944, uint32_t(1)); }); });
}
if (truthy(get(now4_114065, NM(1976), SITE(188390)))) {
(void)({ const Value t283945 = out10_114068; ({ const Value t283946[] = {({ const Value t283947 = get(self, NM(2409), SITE(188391)); ({ const Value t283948[] = {get(now4_114065, NM(1976), SITE(188392))}; invoke(t283947, NM(1976), SITE(188393), t283948, uint32_t(1)); }); })}; invoke(t283945, NM(2), SITE(188394), t283946, uint32_t(1)); }); });
}
if (truthy(({ const bool t283950 = !truthy(({ const Value t283949[] = {s2_114064, TX(2964)}; call(G.hint_7416, undefined, t283949, uint32_t(2)); })); !t283950 ? Value(t283950) : lengthOf(get(s2_114064, NM(2114), SITE(188395)), SITE(188396)); }))) {
(void)({ const Value t283951 = out10_114068; ({ const Value t283952[] = {glue({TX(18426), ({ const Value t283953[] = {get(({ const Value t283954 = get(s2_114064, NM(2114), SITE(188397)); ({ const Value t283955[] = {Value((-1.0))}; invoke(t283954, NM(54), SITE(188398), t283955, uint32_t(1)); }); }), NM(153), SITE(188399))}; call(G.h3_5999, undefined, t283953, uint32_t(1)); }), TX(2722)})}; invoke(t283951, NM(2), SITE(188400), t283952, uint32_t(1)); }); });
}
return made(SHAPE(2962), {glue({TX(18428), get(s2_114064, NM(1981), SITE(188401)), TX(2816), Value(G.WEEKS_5053)}), glue({TX(3669), get(s2_114064, NM(422), SITE(188402))}), ({ const Value t283956 = out10_114068; ({ const Value t283957[] = {TX(2)}; invoke(t283956, NM(17), SITE(188403), t283957, uint32_t(1)); }); }), ({ Value t283970 = ({ Value t283960 = (truthy(wide4_114070) ? tiles3_114071 : TX(2)); add(t283960, ({ const Value t283958 = self; ({ const Value t283959[] = {get(now4_114065, NM(2040), SITE(188404)), get(get(now4_114065, NM(2040), SITE(188405)), NM(93), SITE(188406))}; invoke(t283958, NM(2040), SITE(188407), t283959, uint32_t(2)); }); })); }); add(t283970, (truthy(get(now4_114065, NM(2239), SITE(188420))) ? glue({TX(18429), Value((num(({ const Value t283961 = get(self, NM(75), SITE(188408)); ({ const Value t283962[] = {get(now4_114065, NM(2239), SITE(188409))}; invoke(t283961, NM(2), SITE(188410), t283962, uint32_t(1)); }); })) - 1.0)), TX(4865), ({ const Value t283963[] = {get(get(now4_114065, NM(2239), SITE(188411)), NM(2032), SITE(188412))}; call(G.h3_5999, undefined, t283963, uint32_t(1)); }), (truthy(get(get(now4_114065, NM(2239), SITE(188418)), NM(93), SITE(188419))) ? glue({TX(18304), ({ const Value t283968 = ({ const Value t283966 = ({ const Value t283964 = get(get(now4_114065, NM(2239), SITE(188413)), NM(93), SITE(188414)); ({ const Value t283965[] = {TX(1944)}; invoke(t283964, NM(20), SITE(188415), t283965, uint32_t(1)); }); }); ({ const Value t283967[] = {Value(function(w21894, "", 1, {}, 2))}; invoke(t283966, NM(16), SITE(188416), t283967, uint32_t(1)); }); }); ({ const Value t283969[] = {TX(2)}; invoke(t283968, NM(17), SITE(188417), t283969, uint32_t(1)); }); }), TX(18291)}) : TX(2)), TX(4908)}) : TX(2))); })});
}
// function 179517
Value w21886(const Call& c) { (void)c;   const Value car3_114066 = c.fn->held_()[0];  Value c2_114076 = c[0]; 
return Value(!equal(c2_114076, car3_114066));
}
// function 179689
Value w21977(const Call& c) { (void)c;     Value f3_114275 = c[0]; 
return Value(!equal(element(f3_114275, 0.0), TX(3723)));
}
// set 179733
Value w21986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114287 = c[0]; 
(void)({ const Value t284656 = get(self, NM(188), SITE(189090)); ({ const Value t284657[] = {o_114287}; invoke(t284656, NM(200), SITE(189091), t284657, uint32_t(1)); }); });
return undefined;
}
// tankful 180066
Value w22030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114357 = c[0]; 
Value l_114358 = (((({ Value t284872 = G.filled2_6059; equal(t284872, get(G.S36_6039, NM(141), SITE(189311))); }) && ({ Value t284873 = get(G.S36_6039, NM(2390), SITE(189312)); equal(t284873, get(G.S36_6039, NM(141), SITE(189313))); })) && less(get(get(G.host3_6020, NM(577), SITE(189314)), NM(2447), SITE(189315)), Value(0.0), 1)) ? get(get(G.host3_6020, NM(577), SITE(189305)), NM(2447), SITE(189306)) : (less(({ Value t284871 = G.tanks_6060; element(t284871, get(G.S36_6039, NM(141), SITE(189310))); }), Value(0.0), 1) ? ({ Value t284869 = G.tanks_6060; element(t284869, get(G.S36_6039, NM(141), SITE(189307))); }) : Value(({ double t284870 = ((70.0 + (10.0 * chance())) / 100.0); (t284870 * (less(get(c2_114357, NM(2510), SITE(189309)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_114357, NM(551), SITE(189308))))))); }))));
(void)(G.filled2_6059 = get(G.S36_6039, NM(141), SITE(189316)));
return Value(Jmin(num(get(get(c2_114357, NM(548), SITE(189317)), NM(251), SITE(189318))), num(l_114358)));
}
// function 180468
Value w22055(const Call& c) { (void)c;      
return f6395(true);
}
// function 181910
Value w22362(const Call& c) { (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114773 = c[0]; 
return ({ const Value t286789 = second4_114769; ({ const Value t286790[] = {get(e_114773, NM(2425), SITE(191032))}; invoke(t286789, NM(528), SITE(191033), t286790, uint32_t(1)); }); });
}
// site 182410
Value w22414(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(1810), SITE(191296));
}
// shift 182411
Value w22417(const Call& c) { Globals& G = *now_; (void)c;     Value v_114823 = c[0]; 
(void)({ const Value t287108 = v_114823; set(G.S36_6039, NM(2434), t287108, SITE(191324)); t287108; });
(void)({ const Value t287109 = G.store4_4778; ({ const Value t287110[] = {TX(4897), v_114823}; invoke(t287109, NM(200), SITE(191325), t287110, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
return undefined;
}
// hold3 182532
Value w22452(const Call& c) { (void)c;     Value down5_114858 = c[0]; Value up6_114859 = c[1]; 
return made(SHAPE(2992), {down5_114858, up6_114859});
}
// function 183526
Value w22534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287576 = G.tour_6330; invoke(t287576, NM(538), SITE(191735), nullptr, uint32_t(0)); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w130, "mould.js:37 ellipse"},
{(const void*)w157, "germanykit.js:24 panes"},
{(const void*)w190, "waterface.js:22 function"},
{(const void*)f231, "germanydom.js:13 tower"},
{(const void*)f298, "germanyland.js:85 gab"},
{(const void*)w364, "road.js:142 function"},
{(const void*)f451, "road.js:196 of3"}, {(const void*)w451, "road.js:196 of3"},
{(const void*)w474, "road.js:220 lanesEach"},
{(const void*)f526, "carforms.js:389 cast"},
{(const void*)f649, "carart.js:1390 sitter"},
{(const void*)f676, "carart.js:1444 metal_"},
{(const void*)w685, "carart.js:1479 function"},
{(const void*)w689, "carart.js:1499 coat3"},
{(const void*)f698, "roadfine.js:63 rider"},
{(const void*)f713, "roadcars.js:91 drawVehicle"},
{(const void*)w727, "roadcars.js:151 function"},
{(const void*)f765, "figure.js:147 foot8"},
{(const void*)w915, "fauna.js:192 function"},
{(const void*)w923, "fauna.js:196 function"},
{(const void*)w924, "fauna.js:199 function"},
{(const void*)w1114, "restplace.js:41 function"},
{(const void*)w1236, "stationlocal.js:98 function"},
{(const void*)g1257, "stationlocal.js:114 function"}, {(const void*)w1257, "stationlocal.js:114 function"},
{(const void*)w1305, "stationlocal.js:139 function"},
{(const void*)w1474, "stationwild.js:60 function"},
{(const void*)g1510, "stationrest.js:45 function"}, {(const void*)w1510, "stationrest.js:45 function"},
{(const void*)g1534, "stationrest.js:58 function"}, {(const void*)w1534, "stationrest.js:58 function"},
{(const void*)g1606, "stationmoonrest.js:34 function"}, {(const void*)w1606, "stationmoonrest.js:34 function"},
{(const void*)w1615, "stationmoonrest.js:38 function"},
{(const void*)g1634, "stationplays.js:25 poo"}, {(const void*)w1634, "stationplays.js:25 poo"},
{(const void*)g1687, "stationmoon.js:26 function"}, {(const void*)w1687, "stationmoon.js:26 function"},
{(const void*)f1745, "stationlife.js:234 shadow"},
{(const void*)f1863, "shopthings.js:70 engine"}, {(const void*)w1863, "shopthings.js:70 engine"},
{(const void*)w1901, "roadcut.js:30 function"},
{(const void*)f1904, "roadcut.js:35 at15"},
{(const void*)f1919, "groundwork.js:14 fill"},
{(const void*)w1923, "groundwork.js:19 function"},
{(const void*)f2021, "roadpaint.js:88 grass3"}, {(const void*)w2021, "roadpaint.js:88 grass3"},
{(const void*)f2084, "roadview.js:246 deg"}, {(const void*)w2084, "roadview.js:246 deg"},
{(const void*)w2109, "roadview.js:367 function"},
{(const void*)w2166, "roadview.js:444 function"},
{(const void*)f2399, "roadview.js:217 go4"},
{(const void*)f2442, "roadview.js:328 part_"},
{(const void*)f2551, "nevadaview.js:77 tint4"},
{(const void*)w2566, "nevadaview.js:113 function"},
{(const void*)f2623, "nevadaland.js:62 granite"},
{(const void*)w2644, "nevadaland.js:108 function"},
{(const void*)f2678, "nevadaland.js:169 r"},
{(const void*)f2833, "africamarket.js:63 dark5"},
{(const void*)f3139, "floridacity.js:27 park2"},
{(const void*)f3484, "dreamview.js:47 tar3"}, {(const void*)w3484, "dreamview.js:47 tar3"},
{(const void*)w3554, "japankit.js:170 function"},
{(const void*)w3675, "japantokyo.js:222 function"},
{(const void*)w3764, "japanplaces.js:11 function"},
{(const void*)w3814, "coarse.js:47 function"},
{(const void*)f3916, "bridges.js:54 away3"},
{(const void*)f3936, "earth.js:64 patch3"},
{(const void*)w3947, "earth.js:74 function"},
{(const void*)f4062, "portal.js:34 Q6"},
{(const void*)f4073, "portal.js:54 f3"},
{(const void*)w4095, "borewall.js:37 function"},
{(const void*)w4142, "sites.js:313 function"},
{(const void*)w4145, "sites.js:315 function"},
{(const void*)f4184, "mend.js:15 put7"},
{(const void*)w4204, "mend.js:26 function"},
{(const void*)w4260, "form3.js:21 function"},
{(const void*)w4262, "form3.js:24 function"},
{(const void*)f4313, "form3.js:144 uv"}, {(const void*)w4313, "form3.js:144 uv"},
{(const void*)w4322, "form3.js:152 function"},
{(const void*)w4446, "houses.js:43 sheet"},
{(const void*)w4500, "cast.js:51 function"},
{(const void*)w4514, "meet.js:10 list"},
{(const void*)f4519, "meet.js:39 under14"},
{(const void*)w4524, "meet.js:42 function"},
{(const void*)f4530, "meet.js:67 handmade"},
{(const void*)f4543, "meet.js:35 h4"},
{(const void*)f4591, "lines.js:17 up6"},
{(const void*)f4683, "skin.js:21 fill"},
{(const void*)w4721, "solid.js:12 function"},
{(const void*)f4764, "solid.js:53 thin2"},
{(const void*)f4924, "traffic.js:149 big"},
{(const void*)w4925, "traffic.js:150 function"},
{(const void*)f4934, "traffic.js:346 wallfront"},
{(const void*)w4979, "fleet.js:11 function"},
{(const void*)w5034, "rear.js:61 function"},
{(const void*)f5064, "scene.js:200 limb5"},
{(const void*)w5168, "builder.js:28 function"},
{(const void*)f5178, "builder.js:64 amends"},
{(const void*)w5203, "builder.js:119 function"},
{(const void*)w5312, "story.js:535 run9"},
{(const void*)w5330, "career.js:73 function"},
{(const void*)f5346, "career.js:256 on13"},
{(const void*)f5354, "career.js:288 standings"},
{(const void*)f5490, "career.js:806 verdict"},
{(const void*)f5587, "shopyard.js:6 yard2"},
{(const void*)w5624, "shoprudy.js:36 function"},
{(const void*)w5634, "shoprudy.js:39 function"},
{(const void*)w5649, "shoprudy.js:50 function"},
{(const void*)w5733, "shopollie.js:65 function"},
{(const void*)w5816, "shopdrive.js:40 function"},
{(const void*)w6001, "shopshed.js:219 function"},
{(const void*)w6042, "shopshed.js:263 function"},
{(const void*)f6093, "shoppaint.js:10 passes"},
{(const void*)w6107, "shoppaint.js:44 view"},
{(const void*)w6135, "shopacts.js:39 function"},
{(const void*)f6214, "shopacts.js:175 make5"},
{(const void*)f6265, "shopdeal.js:95 sold"},
{(const void*)w6301, "shopbig.js:34 function"},
{(const void*)w6311, "shopbig.js:43 function"},
{(const void*)w6361, "storyart.js:152 over"},
{(const void*)f6432, "main.js:520 sitIn"},
{(const void*)w6461, "main.js:716 moved"},
{(const void*)w6500, "flat.js:2 watch"},
{(const void*)w6545, "draw.js:128 function"},
{(const void*)w6594, "draw.js:233 flanks"},
{(const void*)w6706, "dials2.js:53 back"},
{(const void*)f6725, "dials2.js:100 Q6"},
{(const void*)w6783, "dials2.js:264 live"},
{(const void*)w6876, "dials.js:26 oil"},
{(const void*)w6914, "dials.js:89 screw"},
{(const void*)w6940, "dials.js:136 text"},
{(const void*)w6984, "dials.js:204 max"},
{(const void*)w7070, "dials.js:398 back"},
{(const void*)w7193, "clocks.js:18 v"},
{(const void*)w7363, "beat.js:6 at"},
{(const void*)w7479, "peoples.js:48 own2"},
{(const void*)w7529, "many.js:27 function"},
{(const void*)w7554, "form.js:22 row"},
{(const void*)w7565, "form.js:42 closePath"},
{(const void*)w7632, "germanyview.js:81 river"},
{(const void*)w7682, "germanchurches.js:36 draw"},
{(const void*)w7743, "germanydom.js:93 oldmarket"},
{(const void*)w7773, "pumproofs.js:33 bandsOf"},
{(const void*)w7780, "pumproofs.js:39 function"},
{(const void*)f7895, "alpsview.js:63 row7"},
{(const void*)w7987, "germanysights.js:11 afloat"},
{(const void*)w8023, "germanysights.js:97 function"},
{(const void*)w8060, "germanysights.js:169 function"},
{(const void*)w8076, "germanyland.js:17 sandstone"},
{(const void*)w8094, "germanyland.js:45 stacks"},
{(const void*)w8301, "loads.js:12 again2"},
{(const void*)w8361, "paint.js:77 draw"},
{(const void*)w8661, "roadroom.js:21 lag"},
{(const void*)w8815, "traffic.js:212 lanes"},
{(const void*)w8979, "fauna.js:114 function"},
{(const void*)w9011, "roadbeasts.js:31 function"},
{(const void*)w9024, "roadside.js:13 paved"},
{(const void*)w9032, "roadside.js:31 wet"},
{(const void*)w9092, "roadyard.js:66 function"},
{(const void*)w9103, "stationroom.js:7 hash2"},
{(const void*)w9177, "stationkinds.js:152 reedy"},
{(const void*)w9290, "stationlocal.js:38 function"},
{(const void*)g9352, "stationplays.js:96 function"}, {(const void*)w9352, "stationplays.js:96 function"},
{(const void*)g9376, "stationplays.js:109 function"}, {(const void*)w9376, "stationplays.js:109 function"},
{(const void*)w9627, "stationlife.js:263 hat"},
{(const void*)w9806, "roadage.js:53 function"},
{(const void*)f9821, "roadage.js:72 put7"},
{(const void*)w9825, "roadage.js:76 function"},
{(const void*)w9870, "roadage.js:130 h4"},
{(const void*)w9916, "cloudpaint.js:19 fb"},
{(const void*)w10229, "shopthings.js:31 arc"},
{(const void*)w10310, "shopthings.js:136 pan"},
{(const void*)w10404, "roaddust.js:57 function"},
{(const void*)w10449, "light.js:160 step"},
{(const void*)w10454, "light.js:194 swing"},
{(const void*)f10505, "roadview.js:135 at15"},
{(const void*)w10517, "roadview.js:149 branches"},
{(const void*)w10630, "alpsvillage.js:18 function"},
{(const void*)w10784, "alpslittles.js:62 summitcross"},
{(const void*)w10799, "alps.js:4 cold"},
{(const void*)w10875, "nevadaview.js:60 trailerRibs"},
{(const void*)w10962, "nevadaview.js:281 mailboxes"},
{(const void*)w10979, "nevadaview.js:299 duel"},
{(const void*)w10980, "nevadaview.js:312 plot"},
{(const void*)w11069, "nevadaregions.js:6 day4"},
{(const void*)w11146, "nevadasights.js:29 function"},
{(const void*)w11150, "nevadasights.js:36 rockpile"},
{(const void*)f11238, "nevadasights.js:133 wob"},
{(const void*)w11270, "nevadalittles.js:9 chair"},
{(const void*)w11307, "nevadalittles.js:50 ropeteam"},
{(const void*)f11476, "nevadacity.js:110 h4"},
{(const void*)w11486, "nevadacity.js:146 function"},
{(const void*)w11507, "africaplants.js:3 function"},
{(const void*)w11533, "africaplants.js:25 reed"},
{(const void*)w11574, "africahouses.js:34 smoke2"},
{(const void*)w11661, "africalittles.js:76 footballkids"},
{(const void*)w11749, "africaview.js:62 tea"},
{(const void*)w11766, "africaview.js:77 sandtown"},
{(const void*)w11775, "africaview.js:151 shop"},
{(const void*)w11791, "stalls.js:14 function"},
{(const void*)w11797, "stalls.js:18 function"},
{(const void*)w12015, "asiaview.js:305 stool"},
{(const void*)w12047, "asiaview.js:355 monkeys"},
{(const void*)w12177, "asiaplaces.js:243 palmlorry"},
{(const void*)w12285, "africaplaces.js:200 pace2"},
{(const void*)w12326, "africa.js:14 plain4"},
{(const void*)w12397, "asiabazaar.js:19 function"},
{(const void*)w12543, "floridaview.js:57 function"},
{(const void*)w12599, "floridaview.js:197 watertank"},
{(const void*)w12675, "floridaview.js:282 cattle"},
{(const void*)w12766, "floridaplaces.js:179 posthouses"},
{(const void*)w12786, "floridaplaces.js:202 glassboats"},
{(const void*)w12830, "floridaplaces.js:238 function"},
{(const void*)w13029, "moonstamp.js:12 on"},
{(const void*)f13047, "moonstamp.js:54 r"},
{(const void*)w13122, "moontown.js:64 easel"},
{(const void*)w13129, "moontown.js:72 flight2"},
{(const void*)w13176, "mooncity.js:6 span3"},
{(const void*)w13181, "mooncity.js:14 remember"},
{(const void*)w13196, "mooncity.js:16 may"},
{(const void*)w13213, "mooncity.js:123 look"},
{(const void*)w13230, "mooncity.js:183 function"},
{(const void*)w13336, "moonstation.js:6 pickOf2"},
{(const void*)w13376, "dreamview.js:15 hx6"},
{(const void*)w13423, "dreamview.js:146 oldrover"},
{(const void*)w13425, "dreamview.js:147 footprints"},
{(const void*)w13429, "dreamview.js:157 samples"},
{(const void*)w13578, "japantokyo.js:153 neon"},
{(const void*)w13616, "japansights.js:8 crowd"},
{(const void*)w13624, "japansights.js:23 function"},
{(const void*)w13636, "japanplaces.js:25 localtrain"},
{(const void*)w13674, "japanplaces.js:60 rockpair"},
{(const void*)w13709, "japanplaces.js:98 function"},
{(const void*)w13737, "japanlittles.js:33 limitOf"},
{(const void*)w13764, "japanlittles.js:68 egrets"},
{(const void*)w13790, "japanlittles.js:91 function"},
{(const void*)w13834, "japanlittles.js:138 teapickers"},
{(const void*)w13962, "stamps.js:24 function"},
{(const void*)w14019, "bridges.js:8 function"},
{(const void*)w14198, "sites.js:40 wheels"},
{(const void*)w14234, "sites.js:90 shrine"},
{(const void*)w14265, "sites.js:137 odds"},
{(const void*)w14275, "sites.js:142 drums"},
{(const void*)w14328, "sites.js:232 function"},
{(const void*)w14383, "backs.js:12 japan"},
{(const void*)w14390, "close.js:14 grass"},
{(const void*)w14787, "loose.js:27 wallAt"},
{(const void*)w14789, "loose.js:29 tail"},
{(const void*)w14836, "wetland.js:6 ditch"},
{(const void*)f14945, "scene.js:180 stopAt"},
{(const void*)w14972, "scene.js:198 function"},
{(const void*)f15068, "scene.js:284 Q6"},
{(const void*)w15093, "scene.js:319 hang"},
{(const void*)w15148, "scene.js:393 legs"},
{(const void*)w15324, "traffic.js:112 function"},
{(const void*)w15369, "traffic.js:214 first"},
{(const void*)w15378, "traffic.js:227 nose"},
{(const void*)w15441, "traffic.js:323 back"},
{(const void*)w15455, "traffic.js:359 first"},
{(const void*)w15605, "traffic.js:627 moonrig"},
{(const void*)w15686, "eight.js:202 dash"},
{(const void*)w15713, "eight.js:507 draw"},
{(const void*)w15719, "eight.js:572 draw"},
{(const void*)w15734, "young.js:5 once2"},
{(const void*)w15811, "young.js:474 bonnet"},
{(const void*)w15884, "street.js:266 rear"},
{(const void*)f15891, "street.js:318 p"},
{(const void*)w16017, "cars3.js:82 bonnet"},
{(const void*)w16089, "cars2.js:270 rear"},
{(const void*)w16104, "groupc.js:3 top2"},
{(const void*)w16343, "ride.js:1 Ride"},
{(const void*)w16532, "view.js:5 sc0"},
{(const void*)w16559, "view.js:36 sure"},
{(const void*)w16642, "room.js:9 mix11"},
{(const void*)w16715, "street.js:41 door"},
{(const void*)w16753, "icons.js:48 door"},
{(const void*)w16794, "cab.js:26 squat"},
{(const void*)f16821, "cab.js:70 lay3"},
{(const void*)w16873, "scene.js:87 function"},
{(const void*)w16889, "scene.js:133 crossed"},
{(const void*)w16923, "scene.js:250 run5"},
{(const void*)w17050, "scene.js:685 flames"},
{(const void*)w17124, "ride.js:51 function"},
{(const void*)w17243, "garage.js:32 beside6"},
{(const void*)w17320, "crowd.js:100 greet"},
{(const void*)w17341, "crowd.js:202 moods"},
{(const void*)w17357, "crowd.js:230 function"},
{(const void*)w17464, "surroundlife.js:64 function"},
{(const void*)w17543, "surroundlife.js:147 function"},
{(const void*)w17629, "surroundlife.js:211 function"},
{(const void*)w17779, "surround.js:166 function"},
{(const void*)w17791, "surround.js:186 wave"},
{(const void*)w17810, "surround.js:222 function"},
{(const void*)w17881, "station.js:68 warm"},
{(const void*)w18019, "announcer.js:47 function"},
{(const void*)w18021, "announcer.js:48 function"},
{(const void*)w18115, "stage.js:22 X"},
{(const void*)w18163, "stage.js:131 straps"},
{(const void*)w18229, "venue.js:92 tar"},
{(const void*)w18232, "venue.js:99 floor"},
{(const void*)w18470, "tour.js:241 function"},
{(const void*)w18500, "jpg.js:28 more"},
{(const void*)w18537, "hello.js:41 function"},
{(const void*)w18692, "story.js:141 lines"},
{(const void*)w18747, "story.js:249 none"},
{(const void*)w18768, "story.js:278 then"},
{(const void*)w18805, "story.js:339 tease"},
{(const void*)w19056, "career.js:406 function"},
{(const void*)w19176, "career.js:548 shift"},
{(const void*)w19326, "career.js:895 function"},
{(const void*)w19339, "career.js:920 refsOf"},
{(const void*)w19348, "career.js:951 guard"},
{(const void*)w19361, "career.js:966 function"},
{(const void*)w19438, "career.js:1020 function"},
{(const void*)w19454, "career.js:1034 paint"},
{(const void*)w19470, "career.js:1044 function"},
{(const void*)w19630, "shopcar.js:13 function"},
{(const void*)w19657, "shopmarta.js:36 function"},
{(const void*)w19692, "shopway.js:25 end"},
{(const void*)w19728, "shopollie.js:1 weeks"},
{(const void*)f19790, "shopollie.js:102 hand7"},
{(const void*)w19987, "shophome.js:12 function"},
{(const void*)w20063, "shophome.js:122 at"},
{(const void*)w20286, "shoplife.js:16 function"},
{(const void*)w20325, "shoplife.js:28 function"},
{(const void*)w20333, "shoplife.js:31 at"},
{(const void*)w20444, "shopsound.js:5 lim8"},
{(const void*)w20495, "shop.js:22 function"},
{(const void*)w20604, "shopview.js:18 hold"},
{(const void*)w20653, "shopdeal.js:39 carton"},
{(const void*)w20669, "shopdeal.js:54 function"},
{(const void*)w20704, "shopbig.js:21 flash3"},
{(const void*)w20716, "shopbig.js:60 at"},
{(const void*)w20777, "firstplaces.js:29 box"},
{(const void*)w20860, "firstevening.js:26 function"},
{(const void*)w20863, "firstevening.js:29 curve5"},
{(const void*)w20894, "firstevening.js:77 function"},
{(const void*)w21014, "tin.js:85 photo"},
{(const void*)w21025, "tin.js:102 pack"},
{(const void*)w21217, "weekcard.js:145 box"},
{(const void*)w21236, "weekcard.js:155 film"},
{(const void*)w21277, "weekcard.js:182 function"},
{(const void*)w21283, "weekcard.js:186 function"},
{(const void*)w21313, "weekcard.js:214 function"},
{(const void*)w21350, "storyart.js:41 chair2"},
{(const void*)w21412, "storyart.js:94 tape"},
{(const void*)w21450, "storyart.js:112 bus"},
{(const void*)w21593, "storyart.js:188 hughnear"},
{(const void*)w21614, "storyart.js:194 live"},
{(const void*)w21690, "storyart.js:219 function"},
{(const void*)w21819, "careerview.js:92 function"},
{(const void*)w21841, "careerview.js:128 draw"},
{(const void*)w21873, "careerview.js:165 facts"},
{(const void*)w21882, "careerview.js:173 home"},
{(const void*)w21886, "careerview.js:180 function"},
{(const void*)w21977, "careerview.js:264 function"},
{(const void*)w21986, "storyvoice.js:16 set"},
{(const void*)w22030, "main.js:88 tankful"},
{(const void*)w22055, "main.js:172 function"},
{(const void*)w22362, "main.js:461 function"},
{(const void*)w22414, "main.js:528 site"},
{(const void*)w22417, "main.js:529 shift"},
{(const void*)w22452, "main.js:548 hold3"},
{(const void*)w22534, "main.js:726 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
