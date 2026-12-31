#include "game.hpp"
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
// function 12900
Value w223(const Call& c) { (void)c;   const Value d_9317 = c.fn->held_()[0];  Value v_9341 = c[0]; 
return Value((num(v_9341) * (truthy(d_9317) ? 0.8 : 0.98)));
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
// P15 14065
Value f245(Value c2_9490, Value K_9484) { 
return ({ const Value t3067 = K_9484; ({ const Value t3068[] = {({ const Value t3069 = get(K_9484, NM(192), SITE(2009)); ({ const Value t3070[] = {c2_9490}; invoke(t3069, NM(297), SITE(2010), t3070, uint32_t(1)); }); }), get(get(K_9484, NM(192), SITE(2011)), NM(79), SITE(2012)), Value(0.1)}; invoke(t3067, NM(264), SITE(2013), t3068, uint32_t(3)); }); });
}
// r 16379
Value f276(double n3_9794, double k_9795, Value seed2_9779) { Globals& G = *now_; if (missing(k_9795)) k_9795 = 0.0; 
return ({ const Value t3930[] = {seed2_9779, Value(n3_9794), Value(k_9795)}; call(G.hash_260, undefined, t3930, uint32_t(3)); });
}
// function 16468
Value w284(const Call& c) { Globals& G = *now_; (void)c;     Value v_9859 = c[0]; Value i_9860 = c[1]; 
return ({ const Value t4023[] = {v_9859, element(G.GLASS2_698, i_9860), Value(0.56)}; call(G.mix3_257, undefined, t4023, uint32_t(3)); });
}
// put7 20584
Value f342(Value kind4_10352, Value x2_10353, Value o_10354, Value c2_10174, Value items_10216) { if (missing(o_10354)) o_10354 = Value(object()); 
Value it_10355 = ({ Obj* t5125 = object(4); t5125->put(NM(57), kind4_10352); t5125->put(NM(78), add(get(c2_10174, NM(129), SITE(3236)), x2_10353)); t5125->put(NM(7), x2_10353); copyInto(t5125, o_10354); Value{t5125}; });
(void)({ const Value t5126 = items_10216; ({ const Value t5127[] = {it_10355}; invoke(t5126, NM(2), SITE(3237), t5127, uint32_t(1)); }); });
return it_10355;
}
Value w342(const Call& c) { (void)c; const Value c2_10174 = c.fn->held_()[0]; const Value items_10216 = c.fn->held_()[1]; return Value(f342(c[0], c[1], c[2], c2_10174, items_10216)); }
// function 20602
Value w350(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; Box* a2_10375 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10377 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10375->v, u_10377), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// function 20761
Value w386(const Call& c) { (void)c;   const Value x_10483 = c.fn->held_()[0]; const Value what_10472 = c.fn->held_()[1]; const double r_10484 = num(c.fn->held_()[2]);  Value i_10486 = c[0]; 
return Value((equal(get(i_10486, NM(57), SITE(3339)), TX(204)) ? ({ double t5258 = std::fabs((num(get(i_10486, NM(7), SITE(3332))) - num(x_10483))); (t5258 < (equal(get(i_10486, NM(116), SITE(3334)), what_10472) ? 8000.0 : (less(get(i_10486, NM(139), SITE(3333)), Value(180.0), 1) ? 0.0 : r_10484))); }) : (equal(get(i_10486, NM(57), SITE(3338)), TX(228)) ? false : (less(x_10483, Value((num(get(i_10486, NM(7), SITE(3335))) - 200.0)), 1) && less(x_10483, add(({ Value t5260 = get(i_10486, NM(7), SITE(3336)); add(t5260, ({ const Value t5259 = get(i_10486, NM(59), SITE(3337)); truthy(t5259) ? t5259 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// function 20347
Value w396(const Call& c) { (void)c;     Value __10533 = c[0]; Value i_10534 = c[1]; 
return i_10534;
}
// function 20409
Value w432(const Call& c) { (void)c;   const Value j_10616 = c.fn->held_()[0]; const Value key7_10617 = c.fn->held_()[1]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5453 = ({ Value t5450; t5450 = ({ const Value t5452 = f428(j_10616, key7_10617, listed({f427(Value((num(j_10616) - 1.0)), key7_10617, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109), ({ double t5451 = (num(j_10616) - 1.0); f428(Value(t5451), key7_10617, listed({f427(Value((num(j_10616) - 2.0)), key7_10617, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)}), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); })}), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); if (t5452.none()) goto L5449; get(t5452, NM(141), SITE(3494)); }); L5449: t5450; }); !t5453.none() ? t5453 : Value((-1.0)); });
}
// function 20901
Value w458(const Call& c) { (void)c;     Value R5_10717 = c[0]; 
return ({ const Value t5601 = get(R5_10717, NM(538), SITE(3632)); !t5601.none() ? t5601 : Value((truthy(get(R5_10717, NM(509), SITE(3633))) ? 9.0 : 0.0)); });
}
// trip 21225
Value f488(Value o_10896, double m3_10897, Value acc_10898, double top3_10899) { 
Value k_10900 = get(o_10896, NM(566), SITE(3807));
if (truthy(({ const Value t5822 = ({ const Value t5821 = ({ const Value t5820 = ({ const Value t5819 = ({ const Value t5817 = ({ const Value t5815 = k_10900; !truthy(t5815) ? t5815 : Value(({ Value t5814 = get(k_10900, NM(7), SITE(3808)); equal(t5814, get(o_10896, NM(54), SITE(3809))); })); }); !truthy(t5817) ? t5817 : Value(({ Value t5816 = get(k_10900, NM(561), SITE(3810)); equal(t5816, get(o_10896, NM(557), SITE(3811))); })); }); !truthy(t5819) ? t5819 : Value(({ Value t5818 = get(k_10900, NM(202), SITE(3812)); equal(t5818, get(o_10896, NM(558), SITE(3813))); })); }); !truthy(t5820) ? t5820 : Value(equal(get(k_10900, NM(265), SITE(3814)), Value(m3_10897))); }); !truthy(t5821) ? t5821 : Value(equal(get(k_10900, NM(126), SITE(3815)), acc_10898)); }); !truthy(t5822) ? t5822 : Value(equal(get(k_10900, NM(13), SITE(3816)), Value(top3_10899))); }))) {
return get(k_10900, NM(567), SITE(3817));
}
Value C6_10901 = f485((({ Value t5823 = get(o_10896, NM(558), SITE(3820)); equal(t5823, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10896, NM(164), SITE(3818)), get(o_10896, NM(557), SITE(3819)), Value(0.0), Value(0.0)}) : o_10896), m3_10897, acc_10898, top3_10899, Value(2.0));
(void)({ const Value t5824 = made(SHAPE(79), {get(o_10896, NM(54), SITE(3821)), get(o_10896, NM(557), SITE(3822)), get(o_10896, NM(558), SITE(3823)), Value(m3_10897), acc_10898, Value(top3_10899), C6_10901}); set(o_10896, NM(566), t5824, SITE(3824)); t5824; });
return C6_10901;
}
// follow 21249
Value f490(Value g_10911, double want_10912, Value dt_10913, double most2_10914) { Globals& G = *now_; if (missing(most2_10914)) most2_10914 = (72.0 * G.D_839); 
double A3_10915 = (most2_10914 * 7.0);
(void)({ const Value t5834 = g_10911; Value t5833 = get(t5834, NM(559), SITE(3827)); if (!truthy(t5833)) { t5833 = Value(0.0); set(t5834, NM(559), t5833, SITE(3828)); } t5833; });
{ double left_10916 = Jmin(num(dt_10913), 0.1);
for (; (left_10916 > 1e-9); ) {
{
double h4_10917 = Jmin(left_10916, (1.0 / 120.0));
(void)(left_10916 = (left_10916 - h4_10917));
double e_10918 = (want_10912 - num(get(g_10911, NM(565), SITE(3829)))); double u_10919 = (num(({ const Value t5836[] = {Value((8.0 * e_10918)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5836, uint32_t(3)); })) * Jmin(Jmin(most2_10914, std::sqrt((A3_10915 * std::fabs(e_10918)))), (((9.0 * std::fabs(e_10918)) / Jmax(std::fabs((8.0 * e_10918)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10918))))));
(void)({ const Value t5837 = g_10911; const Value t5839 = get(t5837, NM(559), SITE(3830)); const Value t5840 = add(t5839, ({ const Value t5841[] = {Value((u_10919 - num(get(g_10911, NM(559), SITE(3831))))), Value(((-A3_10915) * h4_10917)), Value((A3_10915 * h4_10917))}; call(G.clamp4_256, undefined, t5841, uint32_t(3)); })); set(t5837, NM(559), t5840, SITE(3832)); t5840; });
(void)({ const Value t5842 = g_10911; const Value t5844 = get(t5842, NM(565), SITE(3833)); const Value t5845 = add(t5844, Value((num(get(g_10911, NM(559), SITE(3834))) * h4_10917))); set(t5842, NM(565), t5845, SITE(3835)); t5845; });
}
} }
return undefined;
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
// pipesOf 23286
Value f548(Value i_11498, Value d_11499) { Globals& G = *now_; 
Value out10_11500 = Value(object()); Value tips_11501 = Value(array()); Value tubes2_11502 = Value(array()); Value P15_11503 = element(G.PIPES_936, i_11498);
for (Walk t6777(({ const Value t6783 = ({ Value t6779; t6779 = ({ const Value t6781 = ({ const Value t6780 = P15_11503; if (t6780.none()) goto L6778; get(t6780, NM(596), SITE(4255)); }); if (t6781.none()) goto L6778; ({ const Value t6782[] = {TX(231)}; invoke(t6781, NM(20), SITE(4256), t6782, uint32_t(1)); }); }); L6778: t6779; }); truthy(t6783) ? t6783 : Value(array()); })); t6777.next();) { Value ref_11504 = t6777.now();
{
const Value t6786 = listOf(({ const Value t6784 = ref_11504; ({ const Value t6785[] = {TX(129)}; invoke(t6784, NM(20), SITE(4257), t6785, uint32_t(1)); }); })); Value k_11505 = element(t6786, 0.0); Value r_11506 = element(t6786, 1.0); const Value t6791 = listOf(({ const Value t6789 = ({ const Value t6787 = r_11506; ({ const Value t6788[] = {TX(306)}; invoke(t6787, NM(20), SITE(4258), t6788, uint32_t(1)); }); }); ({ const Value t6790[] = {global(NM(597), SITE(4259))}; invoke(t6789, NM(16), SITE(4260), t6790, uint32_t(1)); }); })); Value a2_11507 = element(t6791, 0.0); Value t6792 = element(t6791, 1.0); if (t6792.undef()) t6792 = a2_11507; Value b_11508 = t6792;
(void)({ const Value t6793 = construct(global(NM(483), SITE(4261)), nullptr, uint32_t(0)); put(out10_11500, k_11505, t6793); t6793; });
{ Value n3_11509 = a2_11507;
for (; less(n3_11509, b_11508, 2); (n3_11509 = Value((num(n3_11509) + 1.0)))) {
(void)({ const Value t6795 = element(out10_11500, k_11505); ({ const Value t6796[] = {n3_11509}; invoke(t6795, NM(241), SITE(4262), t6796, uint32_t(1)); }); });
} }
}
}
for (Walk t6797(({ const Value t6801 = ({ Value t6799; t6799 = ({ const Value t6800 = P15_11503; if (t6800.none()) goto L6798; get(t6800, NM(253), SITE(4263)); }); L6798: t6799; }); truthy(t6801) ? t6801 : Value(array()); })); t6797.next();) { Value t_11510 = t6797.now();
{
Value m3_11511 = ({ const Value t6802 = t_11510; ({ const Value t6803[] = {regex(TX(307), "")}; invoke(t6802, NM(598), SITE(4264), t6803, uint32_t(1)); }); });
(void)({ const Value t6804 = tubes2_11502; ({ const Value t6805[] = {made(SHAPE(87), {Value(num(element(m3_11511, 1.0))), element(m3_11511, 2.0), ({ const Value t6806[] = {element(m3_11511, 3.0)}; call(G.nums_938, undefined, t6806, uint32_t(1)); })})}; invoke(t6804, NM(2), SITE(4265), t6805, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_11499, NM(242), SITE(4266))) && !truthy(get(d_11499, NM(599), SITE(4267)))) && !truthy(get(d_11499, NM(600), SITE(4268))))) {
(void)({ const Value t6808 = ({ const Value t6807[] = {get(d_11499, NM(601), SITE(4269))}; call(G.split2_937, undefined, t6807, uint32_t(1)); }); ({ const Value t6809[] = {Value(function(w549, "", 2, {out10_11500, d_11499, tubes2_11502, tips_11501}, 2))}; invoke(t6808, NM(21), SITE(4270), t6809, uint32_t(1)); }); });
}
return made(SHAPE(88), {out10_11500, tips_11501, tubes2_11502});
}
// function 26267
Value w621(const Call& c) { (void)c;     Value f3_11995 = c[0]; 
return get(f3_11995, NM(274), SITE(4868));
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
// ball 33993
Value w842(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t11934[] = {add(x_13335, Value(0.06)), add(y_13336, Value(0.02)), Value(0.11), ({ const Value t11935[] = {({ const Value t11936 = get(o_13333, NM(171), SITE(8073)); truthy(t11936) ? t11936 : TX(715); })}; call(tint4_13327, undefined, t11935, uint32_t(1)); })}; call(disc_13331, undefined, t11934, uint32_t(4)); });
}
// bar 34113
Value w872(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t12086 = listed({listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.12))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.1))})}); f796(t12086, 0.024, ({ const Value t12085[] = {TX(726)}; call(tint4_13327, undefined, t12085, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// baby 34145
Value w883(const Call& c) { (void)c;   const Value bone2_13329 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value disc_13331 = c.fn->held_()[5];   
(void)({ const Value t12133[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.08))})}), Value(0.13), ({ const Value t12134[] = {({ const Value t12135 = get(o_13333, NM(171), SITE(8092)); truthy(t12135) ? t12135 : TX(56); })}; call(tint4_13327, undefined, t12134, uint32_t(1)); })}; call(bone2_13329, undefined, t12133, uint32_t(3)); });
(void)({ const Value t12136[] = {add(x_13335, Value(0.2)), add(y_13336, Value(0.13)), Value(0.075), ({ const Value t12137[] = {({ const Value t12138 = get(o_13333, NM(90), SITE(8093)); truthy(t12138) ? t12138 : TX(762); })}; call(tint4_13327, undefined, t12137, uint32_t(1)); })}; call(disc_13331, undefined, t12136, uint32_t(4)); });
return undefined;
}
// function 35153
Value w928(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_13436 = c.fn->held_()[1]; const bool fine_13431 = truthy(c.fn->held_()[2]);   
double Y_13726 = 0.98;
(void)({ const Value t13255 = c2_13416->v; invoke(t13255, NM(180), SITE(8762), nullptr, uint32_t(0)); });
(void)({ const Value t13256 = c2_13416->v; ({ const Value t13257[] = {Value((-0.28)), Value((Y_13726 + 0.02))}; invoke(t13256, NM(187), SITE(8763), t13257, uint32_t(2)); }); });
(void)({ const Value t13258 = c2_13416->v; ({ const Value t13259[] = {Value(0.12), Value((Y_13726 + 0.03))}; invoke(t13258, NM(186), SITE(8764), t13259, uint32_t(2)); }); });
(void)({ Value t13261 = c2_13416->v; ({ const Value t13260 = get(suit2_13436, NM(169), SITE(8765)); set(t13261, NM(179), t13260, SITE(8766)); t13260; }); });
(void)({ const double t13262 = 0.1; set(c2_13416->v, NM(183), Value(t13262), SITE(8767)); t13262; });
(void)({ const Value t13263 = c2_13416->v; invoke(t13263, NM(184), SITE(8768), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13264 = get(suit2_13436, NM(632), SITE(8769)); !truthy(t13264) ? t13264 : Value(fine_13431); }))) {
{
(void)({ const Value t13265 = c2_13416->v; invoke(t13265, NM(180), SITE(8770), nullptr, uint32_t(0)); });
(void)({ const Value t13266 = c2_13416->v; ({ const Value t13267[] = {Value((-0.55)), Value(0.74)}; invoke(t13266, NM(187), SITE(8771), t13267, uint32_t(2)); }); });
(void)({ const Value t13268 = c2_13416->v; ({ const Value t13269[] = {Value(0.4), Value(0.72)}; invoke(t13268, NM(186), SITE(8772), t13269, uint32_t(2)); }); });
(void)({ Value t13271 = c2_13416->v; ({ const Value t13270 = get(suit2_13436, NM(632), SITE(8773)); set(t13271, NM(179), t13270, SITE(8774)); t13270; }); });
(void)({ const double t13272 = 0.035; set(c2_13416->v, NM(183), Value(t13272), SITE(8775)); t13272; });
(void)({ const Value t13273 = c2_13416->v; invoke(t13273, NM(184), SITE(8776), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36120
Value w946(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_13963 = c.fn->held_()[0];  Value h4_13972 = c[0]; 
return ({ const Value t14523[] = {base10_13963, h4_13972, Value(0.75)}; call(G.blend3_1228, undefined, t14523, uint32_t(3)); });
}
// function 40788
Value w1252(const Call& c) { (void)c;     Value a2_15528 = c[0]; 
return ({ const Value t19388 = a2_15528; ({ const Value t19389[] = {Value(1.0)}; invoke(t19388, NM(581), SITE(12571), t19389, uint32_t(1)); }); });
}
// function 41110
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15645 = c[0]; 
Value c2_15646 = listed({({ const Value t20088 = S37_15645; ({ const Value t20089[] = {TX(1261), Value((num(get(S37_15645, NM(7), SITE(13074))) - 0.4)), get(S37_15645, NM(139), SITE(13075))}; invoke(t20088, NM(684), SITE(13076), t20089, uint32_t(3)); }); }), ({ const Value t20090 = S37_15645; ({ const Value t20091[] = {TX(1261), add(get(S37_15645, NM(7), SITE(13077)), Value(0.5)), get(S37_15645, NM(139), SITE(13078)), made(SHAPE(238), {TX(737)})}; invoke(t20090, NM(684), SITE(13079), t20091, uint32_t(4)); }); }), ({ const Value t20092 = S37_15645; ({ const Value t20093[] = {TX(1377), get(S37_15645, NM(7), SITE(13080)), add(get(S37_15645, NM(139), SITE(13081)), Value(0.1)), made(SHAPE(238), {({ const Value t20094 = S37_15645; ({ const Value t20095[] = {TX(1161), TX(1159), TX(1160)}; invoke(t20094, NM(1063), SITE(13082), t20095, uint32_t(3)); }); })})}; invoke(t20092, NM(684), SITE(13083), t20093, uint32_t(4)); }); })}); Value a2_15647 = ({ const Value t20096 = S37_15645; ({ const Value t20097[] = {TX(1219), TX(13)}; invoke(t20096, NM(1064), SITE(13084), t20097, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20098 = a2_15647; ({ const Value t20099[] = {Value((num(get(S37_15645, NM(7), SITE(13085))) - 1.0)), get(S37_15645, NM(139), SITE(13086))}; invoke(t20098, NM(1062), SITE(13087), t20099, uint32_t(2)); }); })});
(void)({ const double t20100 = 1.0; set(a2_15647, NM(145), Value(t20100), SITE(13088)); t20100; });
(void)({ const Value t20101 = TX(1197); set(a2_15647, NM(487), t20101, SITE(13089)); t20101; });
Value st4_15648 = ({ const Value t20102 = S37_15645; ({ const Value t20103[] = {TX(1375), Value((num(get(S37_15645, NM(7), SITE(13090))) - 1.0)), add(get(S37_15645, NM(139), SITE(13091)), Value(0.02)), made(SHAPE(238), {TX(57)})}; invoke(t20102, NM(684), SITE(13092), t20103, uint32_t(4)); }); });
{ double i_15649 = 0.0;
for (; (i_15649 < 3.0); (i_15649 = (i_15649 + 1.0))) {
{
Value b_15650 = ({ const Value t20105 = S37_15645; ({ const Value t20106[] = {TX(1008), TX(9)}; invoke(t20105, NM(1064), SITE(13093), t20106, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20107 = S37_15645; ({ const Value t20108[] = {({ const Value t20109 = b_15650; ({ const Value t20110[] = {add(get(S37_15645, NM(7), SITE(13094)), Value(1.2)), get(S37_15645, NM(139), SITE(13095))}; invoke(t20109, NM(1062), SITE(13096), t20110, uint32_t(2)); }); }), ({ const Value t20111 = a2_15647; ({ const Value t20112[] = {({ const Value t20113 = S37_15645; ({ const Value t20114[] = {TX(1197), TX(1342), TX(1343)}; invoke(t20113, NM(1063), SITE(13097), t20114, uint32_t(3)); }); }), Value(7.0)}; invoke(t20111, NM(1066), SITE(13098), t20112, uint32_t(2)); }); })}; invoke(t20107, NM(300), SITE(13099), t20108, uint32_t(2)); }); })});
(void)({ const double t20115 = (-1.0); set(b_15650, NM(145), Value(t20115), SITE(13100)); t20115; });
(void)(co_await Each{({ const Value t20116 = b_15650; ({ const Value t20117[] = {TX(800), Value(1.5)}; invoke(t20116, NM(1066), SITE(13101), t20117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20118 = b_15650; ({ const Value t20119[] = {TX(212), Value(1.5)}; invoke(t20118, NM(1066), SITE(13102), t20119, uint32_t(2)); }); })});
(void)({ const Value t20120 = S37_15645; ({ const Value t20121[] = {TX(1283), Value((-24.0)), b_15650}; invoke(t20120, NM(1048), SITE(13103), t20121, uint32_t(3)); }); });
(void)({ const Value t20122 = TX(1163); set(b_15650, NM(58), t20122, SITE(13104)); t20122; });
(void)({ const Value t20123 = TX(1378); set(b_15650, NM(171), t20123, SITE(13105)); t20123; });
(void)(co_await Each{({ const Value t20124 = b_15650; ({ const Value t20125[] = {TX(999), ({ const Value t20126 = S37_15645; ({ const Value t20127[] = {Value(4.0), Value(8.0)}; invoke(t20126, NM(146), SITE(13106), t20127, uint32_t(2)); }); })}; invoke(t20124, NM(1066), SITE(13107), t20125, uint32_t(2)); }); })});
(void)({ const Value t20128 = S37_15645; ({ const Value t20129[] = {({ const Value t20130 = b_15650; ({ const Value t20131[] = {Value(1.0)}; invoke(t20130, NM(581), SITE(13108), t20131, uint32_t(1)); }); })}; invoke(t20128, NM(343), SITE(13109), t20129, uint32_t(1)); }); });
}
} }
(void)({ const double t20132 = 0.0; set(a2_15647, NM(487), Value(t20132), SITE(13110)); t20132; });
(void)(co_await Each{({ const Value t20133 = a2_15647; ({ const Value t20134[] = {TX(1055), Value(3.0)}; invoke(t20133, NM(1066), SITE(13111), t20134, uint32_t(2)); }); })});
(void)({ const Value t20135 = c2_15646; ({ const Value t20136[] = {Value(function(w1310, "", 1, {}, 2))}; invoke(t20135, NM(21), SITE(13112), t20136, uint32_t(1)); }); });
(void)({ const bool t20137 = true; set(st4_15648, NM(1070), Value(t20137), SITE(13113)); t20137; });
(void)(co_await Each{({ const Value t20138 = a2_15647; ({ const Value t20139[] = {Value((-1.0))}; invoke(t20138, NM(581), SITE(13114), t20139, uint32_t(1)); }); })});
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41459
Value w1364(const Call& c) { (void)c;     Value a2_15765 = c[0]; 
return ({ const Value t20912 = a2_15765; ({ const Value t20913[] = {TX(1306), Value(3.0)}; invoke(t20912, NM(1066), SITE(13583), t20913, uint32_t(2)); }); });
}
// toilet 42731
static Sleeper g1504(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16084 = c[0]; Value a2_16085 = c[1]; Value t23432 = c[2]; if (t23432.undef()) t23432 = ({ const Value t23433 = S37_16084; ({ const Value t23434[] = {Value(15.0), Value(40.0)}; invoke(t23433, NM(146), SITE(15361), t23434, uint32_t(2)); }); }); Value secs2_16086 = t23432; 
(void)(co_await Each{({ const Value t23435 = a2_16085; ({ const Value t23436[] = {get(G.WC_1448, NM(1005), SITE(15362)), get(G.Z_1493, NM(367), SITE(15363))}; invoke(t23435, NM(1062), SITE(15364), t23436, uint32_t(2)); }); })});
(void)({ const Value t23437 = S37_16084; ({ const Value t23438[] = {TX(1458), Value((-26.0)), a2_16085}; invoke(t23437, NM(1048), SITE(15365), t23438, uint32_t(3)); }); });
(void)({ const bool t23439 = true; set(a2_16085, NM(1093), Value(t23439), SITE(15366)); t23439; });
(void)({ const Value t23440 = S37_16084; ({ const Value t23441[] = {TX(1495), Value((-28.0)), ({ const Value t23442[] = {S37_16084}; call(G.wc_1484, undefined, t23442, uint32_t(1)); }), Value((num(secs2_16086) * 0.8))}; invoke(t23440, NM(1048), SITE(15367), t23441, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23443 = S37_16084; ({ const Value t23444[] = {secs2_16086}; invoke(t23443, NM(1001), SITE(15368), t23444, uint32_t(1)); }); })});
(void)({ const bool t23445 = false; set(a2_16085, NM(1093), Value(t23445), SITE(15369)); t23445; });
(void)({ const Value t23446 = S37_16084; ({ const Value t23447[] = {TX(1496), Value((-24.0)), a2_16085}; invoke(t23446, NM(1048), SITE(15370), t23447, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23448 = a2_16085; ({ const Value t23449[] = {TX(1010), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t23448, NM(1066), SITE(15371), t23449, uint32_t(3)); }); })});
co_return undefined;
}
Value w1504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// B13 45184
Value f1652(Value id_16576, double r_16577, Value o_16578, Value f3_16579, Value P15_16563, Value MO_16564) { 
return ({ const Value t26461[] = {id_16576, Value(r_16577), ({ Obj* t26462 = object(4); t26462->put(NM(1046), MO_16564); t26462->put(NM(351), Value(1.0)); t26462->put(NM(520), Value(true)); copyInto(t26462, o_16578); Value{t26462}; }), f3_16579}; call(P15_16563, undefined, t26461, uint32_t(4)); });
}
// function 45250
Value w1664(const Call& c) { (void)c;   const Value S37_16603 = c.fn->held_()[0];  Value a2_16610 = c[0]; Value i_16611 = c[1]; 
return listed({a2_16610, ({ Value t26682 = ({ Value t26681 = add(get(S37_16603, NM(7), SITE(17410)), Value(0.4)); add(t26681, ({ const Value t26679 = S37_16603; ({ const Value t26680[] = {Value(0.0), Value(2.4)}; invoke(t26679, NM(146), SITE(17411), t26680, uint32_t(2)); }); })); }); add(t26682, Value((num(i_16611) * 0.1))); })});
}
// function 45367
Value w1683(const Call& c) { (void)c;     Value a2_16646 = c[0]; 
return Value(({ const double t26942 = 1.0; set(a2_16646, NM(145), Value(t26942), SITE(17588)); t26942; }));
}
// function 45559
Value w1721(const Call& c) { (void)c;     Value a2_16734 = c[0]; 
return ({ const Value t27414 = a2_16734; ({ const Value t27415[] = {Value(0.0)}; invoke(t27414, NM(581), SITE(17904), t27415, uint32_t(1)); }); });
}
// bodies2 45686
Value f1734(Value L3_16798) { 
if (truthy(({ const bool t27508 = ({ Value t27507 = get(L3_16798, NM(1117), SITE(17966)); equal(t27507, get(L3_16798, NM(153), SITE(17967))); }); !t27508 ? Value(t27508) : get(L3_16798, NM(1118), SITE(17968)); }))) {
return get(L3_16798, NM(1118), SITE(17969));
}
(void)({ const Value t27509 = get(L3_16798, NM(153), SITE(17970)); set(L3_16798, NM(1117), t27509, SITE(17971)); t27509; });
Value l_16799 = Value(array());
for (Walk t27510(({ const Value t27511 = L3_16798; invoke(t27511, NM(300), SITE(17972), nullptr, uint32_t(0)); })); t27510.next();) { Value a2_16800 = t27510.now();
{
if (truthy(({ const Value t27515 = ({ const Value t27514 = ({ const Value t27513 = ({ const Value t27512 = get(a2_16800, NM(1070), SITE(17973)); truthy(t27512) ? t27512 : get(a2_16800, NM(1093), SITE(17974)); }); truthy(t27513) ? t27513 : get(a2_16800, NM(458), SITE(17975)); }); truthy(t27514) ? t27514 : Value(less(get(a2_16800, NM(664), SITE(17976)), Value(0.3), 1)); }); truthy(t27515) ? t27515 : get(a2_16800, NM(1119), SITE(17977)); }))) {
continue;
}
Value f3_16801 = f1722(a2_16800);
if (truthy(f3_16801)) {
(void)({ const Value t27516 = l_16799; ({ const Value t27517[] = {made(SHAPE(324), {a2_16800, element(f3_16801, 0.0), element(f3_16801, 1.0)})}; invoke(t27516, NM(2), SITE(17978), t27517, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t27521 = get(L3_16798, NM(994), SITE(17979)); !truthy(t27521) ? t27521 : Value(equal(({ Value t27519; t27519 = ({ const Value t27520 = get(L3_16798, NM(1071), SITE(17980)); if (t27520.none()) goto L27518; get(t27520, NM(57), SITE(17981)); }); L27518: t27519; }), TX(41))); }))) {
(void)({ const Value t27522 = l_16799; ({ const Value t27523[] = {made(SHAPE(324), {made(SHAPE(325), {Value((({ Value t27524 = get(get(L3_16798, NM(994), SITE(17982)), NM(7), SITE(17983)); (num(t27524) - (num(get(get(L3_16798, NM(994), SITE(17984)), NM(59), SITE(17985))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t27522, NM(2), SITE(17986), t27523, uint32_t(1)); }); });
}
return ({ const Value t27525 = l_16799; set(L3_16798, NM(1118), t27525, SITE(17987)); t27525; });
}
// touch 45704
Value w1735(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16802 = c[0]; Value a2_16803 = c[1]; Value x_16804 = c[2]; Value z_16805 = c[3]; Value t27526 = c[4]; if (t27526.undef()) t27526 = Value(object()); const Value t27527 = t27526; needObject(t27527); Value t27528 = get(t27527, NM(553), SITE(17988)); if (t27528.undef()) t27528 = Value(false); Value still12_16806 = t27528; Value t27529 = get(t27527, NM(1120), SITE(17989)); if (t27529.undef()) t27529 = Value(true); Value solid3_16807 = t27529; Value t27530 = get(t27527, NM(1121), SITE(17990)); if (t27530.undef()) t27530 = Value(true); Value others_16808 = t27530; 
const Value t27532 = listOf(({ const Value t27531 = f1722(a2_16803); truthy(t27531) ? t27531 : listed({Value(0.2), Value(0.15)}); })); Value w_16809 = element(t27532, 0.0); Value d_16810 = element(t27532, 1.0);
if (truthy(solid3_16807)) {
{
for (Walk t27533(({ const Value t27534 = L3_16802; invoke(t27534, NM(1122), SITE(17991), nullptr, uint32_t(0)); })); t27533.next();) { Value s2_16811 = t27533.now();
if ((({ Value t27537 = ({ const Value t27535[] = {Value((num(x_16804) - num(get(s2_16811, NM(7), SITE(17992)))))}; call(G.abs6_1512, undefined, t27535, uint32_t(1)); }); less(t27537, ({ Value t27536 = get(s2_16811, NM(4), SITE(17993)); add(t27536, Value((num(w_16809) * 0.8))); }), 0); }) && ({ Value t27540 = ({ const Value t27538[] = {Value((num(z_16805) - num(get(s2_16811, NM(139), SITE(17994)))))}; call(G.abs6_1512, undefined, t27538, uint32_t(1)); }); less(t27540, ({ Value t27539 = get(s2_16811, NM(248), SITE(17995)); add(t27539, Value((num(d_16810) * 0.8))); }), 0); }))) {
return s2_16811;
}
}
}
}
if (!truthy(others_16808)) {
return null;
}
for (Walk t27541(f1734(L3_16802)); t27541.next();) { Value b_16812 = t27541.now();
if ((((((!equal(get(b_16812, NM(126), SITE(17996)), a2_16803) && !truthy(({ const Value t27543 = still12_16806; !truthy(t27543) ? t27543 : Value(({ Value t27542 = get(get(b_16812, NM(126), SITE(17997)), NM(142), SITE(17998)); !equal(t27542, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_16812, NM(126), SITE(17999)), NM(1098), SITE(18000)), a2_16803)) && ({ Value t27544 = get(a2_16803, NM(1098), SITE(18001)); !equal(t27544, get(b_16812, NM(126), SITE(18002))); })) && !truthy(({ const Value t27545[] = {a2_16803, get(b_16812, NM(126), SITE(18003))}; call(G.own4_1524, undefined, t27545, uint32_t(2)); }))) && less(({ const Value t27546[] = {x_16804, z_16805, b_16812, get(get(b_16812, NM(126), SITE(18004)), NM(7), SITE(18005)), get(get(b_16812, NM(126), SITE(18006)), NM(139), SITE(18007)), ({ Value t27547 = add(w_16809, get(b_16812, NM(4), SITE(18008))); add(t27547, Value(G.AIR4_1523)); }), ({ Value t27548 = add(d_16810, get(b_16812, NM(248), SITE(18009))); add(t27548, Value(G.AIR4_1523)); })}; call(G.deep_1525, undefined, t27546, uint32_t(7)); }), Value(1.0), 0))) {
return b_16812;
}
}
return null;
}
// X 47495
Value f1755(double i_16952, Value g_16935, Value q2_16945) { Globals& G = *now_; 
return ({ Value t27962 = get(g_16935, NM(114), SITE(18396)); add(t27962, Value((truthy(get(q2_16945, NM(485), SITE(18399))) ? (({ double t27961 = (num(({ const Value t27960[] = {get(g_16935, NM(50), SITE(18397)), Value(i_16952)}; call(G.hash_260, undefined, t27960, uint32_t(2)); })) - 0.5); (t27961 * num(get(q2_16945, NM(485), SITE(18398)))); }) * 2.0) : 0.0))); });
}
// function 48214
Value w1761(const Call& c) { (void)c;   const Value c2_16974 = c.fn->held_()[0]; const Value q2_16980 = c.fn->held_()[1]; const double turn6_16999 = num(c.fn->held_()[2]); const Value f3_17031 = c.fn->held_()[3];   
(void)({ const Value t28084 = c2_16974; ({ Arr* t28085 = array(1); spread(t28085, get(q2_16980, NM(254), SITE(18495))); const Value t28085r = invoke(t28084, NM(201), SITE(18496), t28085->a, uint32_t(t28085->n)); keep(t28085); t28085r; }); });
(void)({ const Value t28086 = c2_16974; ({ const Value t28087[] = {Value(turn6_16999)}; invoke(t28086, NM(650), SITE(18497), t28087, uint32_t(1)); }); });
(void)call(f3_17031, undefined, nullptr, uint32_t(0));
return undefined;
}
// chevron 48875
Value f1783(Value K_17169, Value x_17170, double y_17171, double m3_17172, Value paint4_17173, Value shines_17174, double smear_17175) { 
const Value t28521 = K_17169; needObject(t28521); Value c2_17176 = get(t28521, NM(160), SITE(18969)); Value css12_17177 = get(t28521, NM(263), SITE(18970)); double w_17178 = (0.76 * m3_17172); double y02_17179 = (y_17171 - (1.51 * m3_17172)); double h4_17180 = (0.76 * m3_17172); double soft9_17181 = ((smear_17175 * m3_17172) * 0.2); double l_17182 = (num(x_17170) - (w_17178 / 2.0)); double thin2_17183 = Jpow((w_17178 / (w_17178 + soft9_17181)), 0.7);
(void)({ const Value t28524 = ({ const Value t28522[] = {({ const Value t28523[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_17173, undefined, t28523, uint32_t(1)); }), Value((0.9 * thin2_17183))}; call(css12_17177, undefined, t28522, uint32_t(2)); }); set(c2_17176, NM(179), t28524, SITE(18971)); t28524; });
(void)({ const double t28525 = Jmax(1.2, (0.06 * m3_17172)); set(c2_17176, NM(183), Value(t28525), SITE(18972)); t28525; });
(void)({ const Value t28526 = c2_17176; invoke(t28526, NM(180), SITE(18973), nullptr, uint32_t(0)); });
for (Walk t28527(listed({Value((-0.22)), Value(0.22)})); t28527.next();) { Value e_17184 = t28527.now();
{
(void)({ const Value t28528 = c2_17176; ({ const Value t28529[] = {add(x_17170, Value((num(e_17184) * m3_17172))), Value(y_17171)}; invoke(t28528, NM(187), SITE(18974), t28529, uint32_t(2)); }); });
(void)({ const Value t28530 = c2_17176; ({ const Value t28531[] = {add(x_17170, Value((num(e_17184) * m3_17172))), Value((y02_17179 + h4_17180))}; invoke(t28530, NM(186), SITE(18975), t28531, uint32_t(2)); }); });
}
}
(void)({ const Value t28532 = c2_17176; invoke(t28532, NM(184), SITE(18976), nullptr, uint32_t(0)); });
(void)({ const Value t28535 = ({ const Value t28533[] = {({ const Value t28534[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_17174, undefined, t28534, uint32_t(1)); }), Value((0.96 * thin2_17183))}; call(css12_17177, undefined, t28533, uint32_t(2)); }); set(c2_17176, NM(27), t28535, SITE(18977)); t28535; });
(void)({ const Value t28536 = c2_17176; ({ const Value t28537[] = {Value((l_17182 - (soft9_17181 / 2.0))), Value(y02_17179), Value((w_17178 + soft9_17181)), Value(h4_17180)}; invoke(t28536, NM(46), SITE(18978), t28537, uint32_t(4)); }); });
if ((soft9_17181 < w_17178)) {
{
(void)({ const Value t28538 = c2_17176; invoke(t28538, NM(35), SITE(18979), nullptr, uint32_t(0)); });
(void)({ const Value t28539 = c2_17176; invoke(t28539, NM(180), SITE(18980), nullptr, uint32_t(0)); });
(void)({ const Value t28540 = c2_17176; ({ const Value t28541[] = {Value(l_17182), Value(y02_17179), Value(w_17178), Value(h4_17180)}; invoke(t28540, NM(245), SITE(18981), t28541, uint32_t(4)); }); });
(void)({ const Value t28542 = c2_17176; invoke(t28542, NM(317), SITE(18982), nullptr, uint32_t(0)); });
(void)({ const Value t28545 = ({ const Value t28543[] = {({ const Value t28544[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_17174, undefined, t28544, uint32_t(1)); }), Value((0.95 * thin2_17183))}; call(css12_17177, undefined, t28543, uint32_t(2)); }); set(c2_17176, NM(27), t28545, SITE(18983)); t28545; });
(void)({ const Value t28546 = c2_17176; invoke(t28546, NM(180), SITE(18984), nullptr, uint32_t(0)); });
for (Walk t28547(listed({Value(0.05), Value(0.52)})); t28547.next();) { Value e_17185 = t28547.now();
{
double a2_17186 = (l_17182 + (num(e_17185) * w_17178)); double t_17187 = (0.22 * w_17178); double p_17188 = (0.26 * w_17178);
(void)({ const Value t28548 = c2_17176; ({ const Value t28549[] = {Value(a2_17186), Value(y02_17179)}; invoke(t28548, NM(187), SITE(18985), t28549, uint32_t(2)); }); });
(void)({ const Value t28550 = c2_17176; ({ const Value t28551[] = {Value((a2_17186 + t_17187)), Value(y02_17179)}; invoke(t28550, NM(186), SITE(18986), t28551, uint32_t(2)); }); });
(void)({ const Value t28552 = c2_17176; ({ const Value t28553[] = {Value(((a2_17186 + t_17187) + p_17188)), Value((y02_17179 + (h4_17180 / 2.0)))}; invoke(t28552, NM(186), SITE(18987), t28553, uint32_t(2)); }); });
(void)({ const Value t28554 = c2_17176; ({ const Value t28555[] = {Value((a2_17186 + t_17187)), Value((y02_17179 + h4_17180))}; invoke(t28554, NM(186), SITE(18988), t28555, uint32_t(2)); }); });
(void)({ const Value t28556 = c2_17176; ({ const Value t28557[] = {Value(a2_17186), Value((y02_17179 + h4_17180))}; invoke(t28556, NM(186), SITE(18989), t28557, uint32_t(2)); }); });
(void)({ const Value t28558 = c2_17176; ({ const Value t28559[] = {Value((a2_17186 + p_17188)), Value((y02_17179 + (h4_17180 / 2.0)))}; invoke(t28558, NM(186), SITE(18990), t28559, uint32_t(2)); }); });
(void)({ const Value t28560 = c2_17176; invoke(t28560, NM(185), SITE(18991), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28561 = c2_17176; invoke(t28561, NM(182), SITE(18992), nullptr, uint32_t(0)); });
(void)({ const Value t28562 = c2_17176; invoke(t28562, NM(40), SITE(18993), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fetchLive 52089
static Sleeper g1839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_18164 = c[0]; Value t30173 = c[1]; if (t30173.undef()) t30173 = get(global(NM(693), SITE(19786)), NM(1244), SITE(19787)); Value get_18165 = t30173; 
{ bool t30176 = false; Value t30175; try {
Value u_18166 = glue({TX(1693), get(place9_18164, NM(421), SITE(19788)), TX(1694), get(place9_18164, NM(1245), SITE(19789)), TX(1695)}); Value stop2_18167 = construct(global(NM(1246), SITE(19790)), nullptr, uint32_t(0)); Value k_18168 = ({ const Value t30177[] = {Value(function(w1840, "", 0, {stop2_18167}, 2)), Value(8000.0)}; call(global(NM(579), SITE(19791)), undefined, t30177, uint32_t(2)); }); Value r_18169 = (co_await Wait{({ const Value t30178[] = {u_18166, made(SHAPE(349), {get(stop2_18167, NM(1247), SITE(19792)), TX(1696), TX(1697)})}; call(get_18165, undefined, t30178, uint32_t(2)); })});
(void)({ const Value t30179[] = {k_18168}; call(global(NM(1250), SITE(19793)), undefined, t30179, uint32_t(1)); });
if (!truthy(get(r_18169, NM(1251), SITE(19794)))) {
co_return null;
}
Value d_18170 = (co_await Wait{({ const Value t30180 = r_18169; invoke(t30180, NM(1252), SITE(19795), nullptr, uint32_t(0)); })});
co_return f1842(d_18170);
}
 catch (Thrown& t30174) { t30176 = true; t30175 = t30174.v; } if (t30176) { 
co_return null;
} }
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sunAt 52127
Value f1846(Value world_18196, double day17_18197, double el2_18198) { 

return listed({f1848(0.3, 12.5, world_18196, day17_18197, el2_18198), f1848(12.5, 23.9, world_18196, day17_18197, el2_18198)});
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
// function 55657
Value w1914(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  const Value t31241 = listOf(c[0]); Value x_18633 = element(t31241, 0.0); Value y_18634 = element(t31241, 1.0); Value t_18635 = element(t31241, 2.0); Value i_18636 = c[1]; 
return ({ const Value t31242 = c2_18420; const Value t31243 = element(t31242, (truthy(i_18636) ? TX(116) : TX(117))); ({ const Value t31244[] = {x_18633, Value((num(y_18634) - num(t_18635)))}; call(t31243, t31242, t31244, uint32_t(2)); }); });
}
// mid5 56423
double f2000(Value q2_19161) { Globals& G = *now_; 
return ({ double t32104 = ({ double t32103 = G.OURS_265; (t32103 + ({ double t32102 = G.LANE_264; (t32102 * (num(get(q2_19161, NM(146), SITE(20919))) - 0.5)); })); }); (t32104 + (num(get(q2_19161, NM(1345), SITE(20920))) / 2.0)); });
}
Value w2000(const Call& c) { (void)c;  return Value(f2000(c[0])); }
// ln 59692
Value f2158(Value v2_20797, Box* land2_19918, Value b_20757) { 
return ({ const Value t36099 = land2_19918->v; ({ const Value t36100[] = {b_20757, (less(v2_20797, Value(50.0), 0) ? Value(30.0) : v2_20797), Value(0.0)}; invoke(t36099, NM(617), SITE(23194), t36100, uint32_t(3)); }); });
}
// top3 60250
Value f2210(double i_21155, Value world_19902, double gap3_21144, Box* PX_19936, double z_21139, Box* RG_19914, Value st4_19903, Box* land2_19918, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, bool pole2_21140, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_21156 = ((i_21155 + (0.15 * num(({ const Value t36970[] = {get(world_19902, NM(137), SITE(23720)), Value(640.0), Value(i_21155)}; call(G.hash_260, undefined, t36970, uint32_t(3)); })))) * gap3_21144); Value x_21157 = f2364(Value(X_21156), Value(z_21139), carX_19931, s2_19923, f3_19921, dz_19913); Value G17_21158 = ({ const Value t36973 = element(RG_19914->v, get(({ const Value t36971 = world_19902; ({ const Value t36972[] = {Value(X_21156), get(st4_19903, NM(153), SITE(23721))}; invoke(t36971, NM(54), SITE(23722), t36972, uint32_t(2)); }); }), NM(404), SITE(23723))); truthy(t36973) ? t36973 : Value(object()); }); Value H6_21159 = ({ const Value t36974 = land2_19918->v; ({ const Value t36975[] = {Value(X_21156), Value(z_21139)}; invoke(t36974, NM(54), SITE(23724), t36975, uint32_t(2)); }); }); Value dry7_21160 = ({ const Value t36983 = ({ const Value t36978 = f2209(X_21156, world_19902, pole2_21140, st4_19903); !truthy(t36978) ? t36978 : Value(!truthy(({ const Value t36976 = get(land2_19918->v, NM(360), SITE(23725)); ({ const Value t36977[] = {Value(X_21156), Value(z_21139)}; invoke(t36976, NM(520), SITE(23726), t36977, uint32_t(2)); }); }))); }); !truthy(t36983) ? t36983 : Value(less(H6_21159, (truthy(get(G17_21158, NM(488), SITE(23732))) ? Value((Jmax(0.0, num(({ const Value t36982 = ({ Value t36980; t36980 = ({ const Value t36981 = get(G17_21158, NM(448), SITE(23727)); if (t36981.none()) goto L36979; get(t36981, NM(449), SITE(23728)); }); L36979: t36980; }); truthy(t36982) ? t36982 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_21158, NM(448), SITE(23731))) ? add(get(get(G17_21158, NM(448), SITE(23729)), NM(449), SITE(23730)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_21157, Value((f2365(H6_21159, Value(z_21139), yh_19933, H0_19930, f3_19921, dz_19913) + 1.0)), Value(X_21156), dry7_21160});
}
// turn6 58309
Value f2363(Value key7_22326, Value rate_22327, Box* gone__19916) { 
return ({ const Value t40284 = gone__19916->v; ({ const Value t40285[] = {key7_22326, rate_22327}; invoke(t40284, NM(391), SITE(25669), t40285, uint32_t(2)); }); });
}
Value w2363(const Call& c) { (void)c; Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2363(c[0], c[1], gone__19916)); }
// seaRaw 58382
bool f2402(Value X_22406, Value world_19902, Box* RG_19914) { 
const Value t40388 = listOf(({ const Value t40386 = world_19902; ({ const Value t40387[] = {X_22406}; invoke(t40386, NM(427), SITE(25718), t40387, uint32_t(1)); }); })); Value a2_22407 = element(t40388, 0.0); Value b_22408 = element(t40388, 1.0); Value t_22409 = element(t40388, 2.0);
return !!truthy(({ const Value t40391 = ({ const Value t40389 = get(element(RG_19914->v, a2_22407), NM(488), SITE(25719)); !truthy(t40389) ? t40389 : Value(less(t_22409, Value(0.985), 0)); }); truthy(t40391) ? t40391 : ({ const Value t40390 = get(element(RG_19914->v, b_22408), NM(488), SITE(25720)); !truthy(t40390) ? t40390 : Value(less(t_22409, Value(0.015), 1)); }); }));
}
// function 58823
Value w2411(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22493 = c[0]; 
return Value(((equal(get(i_22493, NM(57), SITE(25813)), TX(65)) && less(get(i_22493, NM(78), SITE(25814)), X12_20036->v, 0)) && less(get(i_22493, NM(76), SITE(25815)), X02_20035->v, 1)));
}
// outline5 65982
Value f2554(Value c2_23184, Value Q6_23197, Value o_23183, Value y_23180) { 
(void)({ const Value t41792 = c2_23184; invoke(t41792, NM(180), SITE(26746), nullptr, uint32_t(0)); });
(void)({ const Value t41793 = Q6_23197; ({ const Value t41794[] = {Value(function(w2555, "", 2, {c2_23184}, 2))}; invoke(t41793, NM(21), SITE(26747), t41794, uint32_t(1)); }); });
(void)({ const Value t41795 = c2_23184; ({ const Value t41796[] = {({ Value t41800 = element(({ const Value t41797 = Q6_23197; ({ const Value t41798[] = {Value((-1.0))}; invoke(t41797, NM(54), SITE(26748), t41798, uint32_t(1)); }); }), 0.0); add(t41800, ({ const Value t41799 = get(o_23183, NM(700), SITE(26749)); truthy(t41799) ? t41799 : Value(0.0); })); }), ({ Value t41802 = add(y_23180, Value(5.0)); add(t41802, ({ const Value t41801 = get(o_23183, NM(700), SITE(26750)); truthy(t41801) ? t41801 : Value(0.0); })); })}; invoke(t41795, NM(186), SITE(26751), t41796, uint32_t(2)); }); });
(void)({ const Value t41803 = c2_23184; ({ const Value t41804[] = {Value(({ Value t41806 = element(element(Q6_23197, 0.0), 0.0); (num(t41806) - num(({ const Value t41805 = get(o_23183, NM(700), SITE(26752)); truthy(t41805) ? t41805 : Value(0.0); }))); })), ({ Value t41808 = add(y_23180, Value(5.0)); add(t41808, ({ const Value t41807 = get(o_23183, NM(700), SITE(26753)); truthy(t41807) ? t41807 : Value(0.0); })); })}; invoke(t41803, NM(186), SITE(26754), t41804, uint32_t(2)); }); });
(void)({ const Value t41809 = c2_23184; invoke(t41809, NM(185), SITE(26755), nullptr, uint32_t(0)); });
return undefined;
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
// function 68213
Value w2666(const Call& c) { (void)c;     Value q2_24041 = c[0]; 
return Value(equal(get(q2_24041, NM(57), SITE(27692)), TX(61)));
}
// g 73005
double f2738(Value X_24505, Value K_24481) { 
return ({ Value t44503 = ({ const Value t44499 = get(K_24481, NM(150), SITE(28395)); ({ const Value t44500[] = {X_24505}; invoke(t44499, NM(42), SITE(28396), t44500, uint32_t(1)); }); }); (num(t44503) - num(({ const Value t44501 = get(K_24481, NM(150), SITE(28397)); ({ const Value t44502[] = {get(K_24481, NM(78), SITE(28398))}; invoke(t44501, NM(42), SITE(28399), t44502, uint32_t(1)); }); }))); });
}
// name 75328
Value f2777(double y_24771, double h4_24772, Value on13_24773, Value P15_24754, Value word4_24763, double W9_24766, Value K_24753, Value lit7_24760) { Globals& G = *now_; 
return ({ const Value t45122 = P15_24754; ({ const Value t45123[] = {word4_24763, Value((W9_24766 / 2.0)), Value(y_24771), ({ const Value t45124[] = {word4_24763, Value((W9_24766 * 0.86)), Value(h4_24772)}; call(G.fitOf_352, undefined, t45124, uint32_t(3)); }), ({ const Value t45125 = K_24753; ({ const Value t45126[] = {(f2776(on13_24773) ? ({ const Value t45127 = K_24753; ({ const Value t45128[] = {G.WHITE11_2424, G.WARM12_2425, Value((0.2 * num(lit7_24760)))}; invoke(t45127, NM(264), SITE(28728), t45128, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t45129 = get(get(K_24753, NM(192), SITE(28729)), NM(293), SITE(28730)); Jmax(num(t45129), (0.6 * num(lit7_24760))); }))))}; invoke(t45125, NM(263), SITE(28731), t45126, uint32_t(2)); }); })}; invoke(t45122, NM(39), SITE(28732), t45123, uint32_t(5)); }); });
}
// function 77047
Value w2866(const Call& c) { (void)c;   const Value c2_25383 = c.fn->held_()[0];  Value p_25418 = c[0]; Value i_25419 = c[1]; 
return ({ const Value t46397 = c2_25383; const Value t46398 = element(t46397, (truthy(i_25419) ? TX(116) : TX(117))); ({ const Value t46399[] = {element(p_25418, 0.0), element(p_25418, 1.0)}; call(t46398, t46397, t46399, uint32_t(2)); }); });
}
// street3 81389
Value f3020(Value K_26823, double G17_26824, Value draw4_26825, double free4_26826, Value rooms2_26827) { Globals& G = *now_; 
const Value t49445 = K_26823; needObject(t49445); Value world_26828 = get(t49445, NM(150), SITE(31193)); Value right_26829 = get(t49445, NM(327), SITE(31194)); Value box10_26830 = get(t49445, NM(113), SITE(31195)); Value PX_26831 = get(t49445, NM(323), SITE(31196)); Value PY_26832 = get(t49445, NM(324), SITE(31197)); Value f3_26833 = get(t49445, NM(202), SITE(31198)); Value dz_26834 = get(t49445, NM(314), SITE(31199)); Value s2_26835 = get(t49445, NM(78), SITE(31200)); Value around2_26836 = get(t49445, NM(218), SITE(31201)); Value clearOf_26837 = get(t49445, NM(332), SITE(31202)); Value c2_26838 = get(t49445, NM(160), SITE(31203)); double z_26839 = 60.0; double m3_26840 = (num(f3_26833) / num(add(Value(z_26839), dz_26834))); double a2_26841 = (std::floor(((num(s2_26835) - ((({ Value t49447 = ({ const Value t49446[] = {s2_26835, Value(z_26839)}; call(PX_26831, undefined, t49446, uint32_t(2)); }); (num(t49447) - num(get(box10_26830, NM(7), SITE(31204)))); }) + 60.0) / m3_26840)) / G17_26824)) - 1.0); double b_26842 = std::ceil((num(add(s2_26835, Value((((num(right_26829) - num(({ const Value t49448[] = {s2_26835, Value(z_26839)}; call(PX_26831, undefined, t49448, uint32_t(2)); }))) + 40.0) / m3_26840)))) / G17_26824)); Value mat5_26843 = ({ const Value t49449[] = {K_26823}; call(G.near6_2510, undefined, t49449, uint32_t(1)); }); Value ink2_26844 = ({ const Value t49450 = K_26823; ({ const Value t49451[] = {get(K_26823, NM(49), SITE(31205)), Value(0.7)}; invoke(t49450, NM(263), SITE(31206), t49451, uint32_t(2)); }); });
(void)({ const double t49452 = 0.9; set(c2_26838, NM(183), Value(t49452), SITE(31207)); t49452; });
(void)({ const Value t49453 = ink2_26844; set(c2_26838, NM(179), t49453, SITE(31208)); t49453; });
{ Box* i_26845 = box(Value(a2_26841));
for (bool t49454 = false;; t49454 = true) { if (t49454) { i_26845 = box(i_26845->v); (i_26845->v = Value((num(i_26845->v) + 1.0)));
 } if (!less(i_26845->v, Value(b_26842), 2)) break;
{
double X_26846 = (num(i_26845->v) * G17_26824); Value r_26847 = Value(function(w3021, "r", 1, {world_26828, Value(reinterpret_cast<uint64_t>(i_26845), 0)}, 2)); Value t_26848 = ({ const Value t49455[] = {K_26823, Value(X_26846), Value((X_26846 + G17_26824))}; call(G.homeAt_374, undefined, t49455, uint32_t(3)); });
if (truthy(({ const bool t49459 = ((!truthy(t_26848) || less(f3021(Value(0.0), world_26828, i_26845), Value(free4_26826), 1)) || !truthy(({ const Value t49456[] = {Value((X_26846 + (G17_26824 / 2.0))), Value(((G17_26824 / 2.0) + 18.0))}; call(clearOf_26837, undefined, t49456, uint32_t(2)); }))); t49459 ? Value(t49459) : ({ const Value t49457 = around2_26836; ({ const Value t49458[] = {Value(function(w3022, "", 1, {Value(X_26846), Value(G17_26824), rooms2_26827}, 2))}; invoke(t49457, NM(56), SITE(31209), t49458, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26849 = ({ const Value t49460[] = {Value(X_26846), Value(z_26839)}; call(PX_26831, undefined, t49460, uint32_t(2)); }); Value y_26850 = add(({ const Value t49461[] = {({ const Value t49462 = world_26828; ({ const Value t49463[] = {Value((X_26846 + (G17_26824 / 2.0)))}; invoke(t49462, NM(42), SITE(31210), t49463, uint32_t(1)); }); }), Value(z_26839)}; call(PY_26832, undefined, t49461, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49464[] = {K_26823, ({ Value t49465 = get(draw4_26825, NM(65), SITE(31211)); add(t49465, i_26845->v); }), x_26849, y_26850, Value(m3_26840), listed({Value((-6.0)), Value(130.0), Value((G17_26824 + 8.0)), Value(2.0)}), Value(function(w3023, "", 2, {ink2_26844, draw4_26825, r_26847, Value(reinterpret_cast<uint64_t>(i_26845), 0), Value(G17_26824), Value(X_26846)}, 2)), Value(function(w3024, "", 1, {x_26849, y_26850, Value(m3_26840), ink2_26844}, 2))}; call(G.kept4_1952, undefined, t49464, uint32_t(8)); });
}
} }
return undefined;
}
// r 87640
Value f3098(double e_27549, Value world_27529, Value n3_27520, Box* i_27543) { Globals& G = *now_; 
return ({ const Value t50880[] = {get(world_27529, NM(137), SITE(32067)), Value(((1750.0 + e_27549) + (num(n3_27520) * 7.0))), i_27543->v}; call(G.hash_260, undefined, t50880, uint32_t(3)); });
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
// function 93060
Value w3231(const Call& c) { (void)c;     Value v_28676 = c[0]; 
return Value((num(v_28676) * 0.35));
}
// seen2 93131
bool f3234(Value X_28696, Value z_28697, Value pad3_28698, Value K_28678, Value Q6_28679) { if (missing(pad3_28698)) pad3_28698 = Value(9.0); 
Value x_28699 = ({ const Value t53639 = K_28678; ({ const Value t53640[] = {X_28696, z_28697}; invoke(t53639, NM(323), SITE(33754), t53640, uint32_t(2)); }); });
return (((less(x_28699, Value(({ Value t53642 = get(get(K_28678, NM(113), SITE(33755)), NM(7), SITE(33756)); (num(t53642) - ({ double t53641 = (num(pad3_28698) * num(get(K_28678, NM(202), SITE(33757)))); (t53641 / num(add(z_28697, get(K_28678, NM(314), SITE(33758))))); })); })), 1) && less(x_28699, ({ Value t53644 = get(K_28678, NM(327), SITE(33759)); add(t53644, Value(({ double t53643 = (num(pad3_28698) * num(get(K_28678, NM(202), SITE(33760)))); (t53643 / num(add(z_28697, get(K_28678, NM(314), SITE(33761))))); }))); }), 0)) && less(X_28696, add(({ const Value t53645 = Q6_28679; ({ const Value t53646[] = {z_28697}; invoke(t53645, NM(126), SITE(33762), t53646, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28696, Value((num(({ const Value t53647 = Q6_28679; ({ const Value t53648[] = {z_28697}; invoke(t53647, NM(127), SITE(33763), t53648, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3234(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; return Value(f3234(c[0], c[1], c[2], K_28678, Q6_28679)); }
// function 93246
Value w3250(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const double sd_28769 = num(c.fn->held_()[3]); const Value seen2_28688 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6];   
return f3237(TX(2202), Value(X_28766), Value(z_28768), Value(4.0), Value(1.0), Value(double(i32(sd_28769) & i32(7.0))), G.PLANTER_3044, seen2_28688, K_28678, Q6_28679);
}
// X 94151
Value f3351(Value p_29391, Value K_29361) { 
return ({ const Value t55507 = K_29361; ({ const Value t55508[] = {element(p_29391, 0.0), element(p_29391, 1.0)}; invoke(t55507, NM(323), SITE(34830), t55508, uint32_t(2)); }); });
}
// want 94161
bool f3355(Value p_29402, Value pass2_29363, Value K_29361, double Zc_29372, Value G17_29371) { 
return (equal(pass2_29363, TX(348)) ? (!f3350(p_29402, K_29361, Zc_29372, G17_29371) && less(element(p_29402, 1.0), Value(36.0), 1)) : (equal(pass2_29363, TX(986)) ? (f3350(p_29402, K_29361, Zc_29372, G17_29371) && less(element(p_29402, 1.0), Value(36.0), 1)) : less(element(p_29402, 1.0), Value(36.0), 2)));
}
// bent 94333
Value f3384(double v_29541, double d_29542, double g_29543) { Globals& G = *now_; if (missing(g_29543)) g_29543 = 0.0; 
Value sun_29544 = ({ const Value t55667[] = {Value((-5.2)), ({ const Value t55668[] = {Value(2.4), Value(17.0), Value(g_29543)}; call(G.mix3_257, undefined, t55668, uint32_t(3)); }), Value(d_29542)}; call(G.mix3_257, undefined, t55667, uint32_t(3)); });
return made(SHAPE(524), {Value(function(w3385, "before", 1, {sun_29544, Value(v_29541)}, 2)), Value(function(w3386, "after", 2, {Value(v_29541), Value(d_29542)}, 0))});
}
// function 95273
Value w3432(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value w_30006 = c.fn->held_()[1];   
return f3444(K_29997, w_30006);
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
// function 98735
Value w3579(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31119 = c.fn->held_()[0]; const Value mixc17_31120 = c.fn->held_()[1]; const Value tone3_31121 = c.fn->held_()[2]; const Value z_31109 = c.fn->held_()[3]; const Value L3_31118 = c.fn->held_()[4]; const double dim15_31127 = num(c.fn->held_()[5]); const Value shone_31130 = c.fn->held_()[6]; const double sun_31129 = num(c.fn->held_()[7]);  Value d_31141 = c[0]; 
return ({ const Value t59035 = G.BODY2_3312; ({ const Value t59036[] = {Value(function(w3580, "", 2, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), shone_31130, d_31141, Value(sun_31129)}, 2))}; invoke(t59035, NM(16), SITE(37046), t59036, uint32_t(1)); }); });
}
// function 98908
Value w3591(const Call& c) { (void)c;     Value __31268 = c[0]; Value i_31269 = c[1]; 
return Value(Jmod(num(i_31269), 2.0));
}
// r 99085
Value f3609(double n4_31408, Value s2_31394) { Globals& G = *now_; 
return ({ const Value t59718[] = {s2_31394, Value(n4_31408), Value(33.0)}; call(G.hash_260, undefined, t59718, uint32_t(3)); });
}
// function 99105
Value w3615(const Call& c) { (void)c;     Value v_31419 = c[0]; 
return Value((num(v_31419) * 0.8));
}
// function 99709
Value w3684(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31861 = c.fn->held_()[0];  Value X_31870 = c[0]; 
return ({ const Value t60869[] = {K_31861, X_31870}; call(G.deckAt_3332, undefined, t60869, uint32_t(2)); });
}
// most2 104678
Value f3796(double x_32792, Value s2_32793, double h0_32794, double h1_32795, double k_32763, Value m3_32765, double k2_32764, double foot8_32770, double W9_32761, Value d_32768) { 
if ((h1_32795 <= h0_32794)) {
return null;
}
Value n4_32796 = construct(global(NM(423), SITE(39154)), nullptr, uint32_t(0)); double dx_32797 = Jmax(1.0, double(i32(((k_32763 * num(m3_32765)) * 0.22)) | i32(0.0))); double dy_32798 = Jmax(1.0, double(i32(((k2_32764 * num(m3_32765)) * 0.16)) | i32(0.0)));
Value best2_32799 = null;
{ double y_32800 = Jmax(0.0, (foot8_32770 - Jround(((h1_32795 * k2_32764) * num(m3_32765)))));
for (; ({ double t63487 = y_32800; (t63487 < (foot8_32770 - ((h0_32794 * k2_32764) * num(m3_32765)))); }); (void)(y_32800 = (y_32800 + dy_32798))) {
{ double e_32801 = 0.0;
for (; ({ double t63489 = e_32801; (t63489 < ((5.0 * k_32763) * num(m3_32765))); }); (void)(e_32801 = (e_32801 + dx_32797))) {
{
double X_32802 = (x_32792 + (num(s2_32793) * e_32801));
if (((X_32802 < 0.0) || (X_32802 >= W9_32761))) {
break;
}
double q2_32803 = (((y_32800 * W9_32761) + X_32802) * 4.0);
if ((less(element(d_32768, (q2_32803 + 3.0)), Value(200.0), 0) || (({ Value t63490 = element(d_32768, (q2_32803 + 2.0)); less(t63490, Value((num(element(d_32768, q2_32803)) - 8.0)), 1); }) && less(({ Value t63492 = ({ Value t63491 = element(d_32768, q2_32803); add(t63491, element(d_32768, (q2_32803 + 1.0))); }); add(t63492, element(d_32768, (q2_32803 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32804 = ({ double t63494 = ({ double t63493 = double(int32_t(u32(double(i32(num(element(d_32768, q2_32803))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63493) | i32(double(int32_t(u32(double(i32(num(element(d_32768, (q2_32803 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63494) | i32(double(i32(num(element(d_32768, (q2_32803 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32805 = ({ const Value t63495 = n4_32796; ({ const Value t63496[] = {Value(id_32804)}; invoke(t63495, NM(197), SITE(39155), t63496, uint32_t(1)); }); });
if (!truthy(v_32805)) {
(void)({ const Value t63497 = n4_32796; ({ const Value t63498[] = {Value(id_32804), (v_32805 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63497, NM(200), SITE(39156), t63498, uint32_t(2)); }); });
}
(void)({ const Value t63499 = v_32805; const Value t63500 = Value(0.0); const Value t63501 = element(t63499, t63500); const Value t63502 = add(t63501, element(d_32768, q2_32803)); put(t63499, t63500, t63502); t63502; });
(void)({ const Value t63503 = v_32805; const Value t63504 = Value(1.0); const Value t63505 = element(t63503, t63504); const Value t63506 = add(t63505, element(d_32768, (q2_32803 + 1.0))); put(t63503, t63504, t63506); t63506; });
(void)({ const Value t63507 = v_32805; const Value t63508 = Value(2.0); const Value t63509 = element(t63507, t63508); const Value t63510 = add(t63509, element(d_32768, (q2_32803 + 2.0))); put(t63507, t63508, t63510); t63510; });
({ const Value t63511 = v_32805; const Value t63512 = Value(3.0); const Value t63513 = element(t63511, t63512); const double t63514 = (num(t63513) + 1.0); put(t63511, t63512, Value(t63514)); t63514; });
if ((!truthy(best2_32799) || ({ Value t63515 = element(v_32805, 3.0); less(t63515, element(best2_32799, 3.0), 1); }))) {
(void)(best2_32799 = v_32805);
}
}
} }
} }
return ({ const Value t63519 = best2_32799; !truthy(t63519) ? t63519 : listed({Value(({ Value t63516 = element(best2_32799, 0.0); (num(t63516) / num(element(best2_32799, 3.0))); })), Value(({ Value t63517 = element(best2_32799, 1.0); (num(t63517) / num(element(best2_32799, 3.0))); })), Value(({ Value t63518 = element(best2_32799, 2.0); (num(t63518) / num(element(best2_32799, 3.0))); }))}); });
}
// function 105652
Value w3939(const Call& c) { (void)c;   const Value o_33962 = c.fn->held_()[0];   
return get(o_33962, NM(488), SITE(40293));
}
// function 110147
Value w4205(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35757 = c.fn->held_()[0];   
return ({ const Value t68100[] = {element(get(m3_35757, NM(202), SITE(41843)), 0.0)}; call(G.seamOn_3703, undefined, t68100, uint32_t(1)); });
}
// nose 110206
double f4207(Value sd_35771, Value X_35772) { Globals& G = *now_; 
double i_35773 = std::floor((num(X_35772) / G.WIDE9_3723));

if (less(Value(f4208(i_35773, sd_35771)), X_35772, 1)) {
(i_35773 = (i_35773 - 1.0));
}
double l_35775 = f4208(i_35773, sd_35771); double u_35776 = ({ double t68108 = (num(X_35772) - l_35775); (t68108 / (f4208((i_35773 + 1.0), sd_35771) - l_35775)); });
return ((0.45 + (0.55 * num(({ const Value t68109[] = {sd_35771, Value(2007.0), Value(i_35773)}; call(G.hash_260, undefined, t68109, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_35776)), 0.7));
}
// of3 113366
Value f4413(Value s2_37107) { 
Value u_37108 = s2_37107;
while (truthy(get(u_37108, NM(1019), SITE(43822)))) {
(void)(u_37108 = get(u_37108, NM(1019), SITE(43823)));
}
return get(u_37108, NM(1793), SITE(43824));
}
// tone3 115532
Value f4634(double i2_38518, double j_38519, double ledge_38520, Value l_38468, Value sd_38455, double z_38464, Value N8_38502, double i0_38497, Value ga_38506, Value gb_38507, Value c2_38500) { Globals& G = *now_; 
Value s2_38521 = get(element(l_38468, i2_38518), NM(78), SITE(45517)); Value p_38522 = ({ const Value t72973 = element(l_38468, (i2_38518 - 1.0)); truthy(t72973) ? t72973 : element(l_38468, i2_38518); }); Value q2_38523 = ({ const Value t72974 = element(l_38468, (i2_38518 + 1.0)); truthy(t72974) ? t72974 : element(l_38468, i2_38518); }); double turn6_38524 = ({ double t72977 = ({ Value t72975 = element(get(q2_38523, NM(143), SITE(45518)), j_38519); (num(t72975) - num(element(get(p_38522, NM(143), SITE(45519)), j_38519))); }); (t72977 / Jmax(6.0, ({ Value t72976 = get(q2_38523, NM(78), SITE(45520)); (num(t72976) - num(get(p_38522, NM(78), SITE(45521)))); }))); }); double k_38525 = (num(({ double t72983 = ({ double t72981 = ({ double t72980 = (0.95 + (0.13 * num(({ const Value t72978[] = {sd_38455, Value(1619.0), Value(((num(s2_38521) / 41.0) + (j_38519 * 0.8))), Value((z_38464 + (j_38519 * 0.9)))}; call(G.noise2_262, undefined, t72978, uint32_t(4)); })))); (t72980 + (0.05 * num(({ const Value t72979[] = {sd_38455, Value(1623.0), Value(((num(s2_38521) / 12.0) + (j_38519 * 3.0)))}; call(G.noise_261, undefined, t72979, uint32_t(3)); })))); }); (t72981 + ((0.06 * j_38519) / num(N8_38502))); }); add(Value(t72983), ({ const Value t72982[] = {Value((turn6_38524 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_256, undefined, t72982, uint32_t(3)); })); })) * (truthy(ledge_38520) ? 1.1 : 1.0)); Value u_38526 = (truthy(ledge_38520) ? ({ const Value t72984[] = {Value((0.24 + (0.5 * num(({ const Value t72985[] = {sd_38455, Value(1622.0), Value((num(s2_38521) / 26.0)), Value(j_38519)}; call(G.noise2_262, undefined, t72985, uint32_t(4)); })))))}; call(G.clamp4_256, undefined, t72984, uint32_t(1)); }) : Value(0.0)); Value g_38527 = ((i2_38518 == i0_38497) ? ga_38506 : gb_38507);
return listed({Value((num(({ Value t72987 = element(c2_38500, 0.0); add(t72987, Value((({ Value t72986 = element(g_38527, 0.0); (num(t72986) - num(element(c2_38500, 0.0))); }) * num(u_38526)))); })) * k_38525)), Value((num(({ Value t72989 = element(c2_38500, 1.0); add(t72989, Value((({ Value t72988 = element(g_38527, 1.0); (num(t72988) - num(element(c2_38500, 1.0))); }) * num(u_38526)))); })) * k_38525)), Value((num(({ Value t72991 = element(c2_38500, 2.0); add(t72991, Value((({ Value t72990 = element(g_38527, 2.0); (num(t72990) - num(element(c2_38500, 2.0))); }) * num(u_38526)))); })) * k_38525))});
}
// quad2 115536
Value f4636(Value P42_38530, Value C42_38531, double k_38532, Value W42_38533, Value side7_38462, Value L3_38450) { 
for (Walk t72992((less(side7_38462, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t72992.next();) { Value v_38534 = t72992.now();
(void)({ const Value t72993 = L3_38450; ({ const Value t72994[] = {element(P42_38530, v_38534), element(C42_38531, v_38534), Value(k_38532), element(element(W42_38533, v_38534), 0.0), element(element(W42_38533, v_38534), 1.0)}; invoke(t72993, NM(477), SITE(45522), t72994, uint32_t(5)); }); });
}
return undefined;
}
// px3 118614
double f4677(Value x_38776, double y_38777, Value high4_38745, Value S37_38744) { Globals& G = *now_; 
return (num(({ double t73415 = (num(({ const Value t73413[] = {Value(Jround(y_38777)), Value(0.0), Value((num(high4_38745) - 1.0))}; call(G.clamp4_256, undefined, t73413, uint32_t(3)); })) * num(S37_38744)); add(Value(t73415), ({ const Value t73414[] = {Value(Jround(num(x_38776))), Value(0.0), Value((num(S37_38744) - 1.0))}; call(G.clamp4_256, undefined, t73414, uint32_t(3)); })); })) * 4.0);
}
// add10 118698
Value f4694(double i_38859, Value w_38860, Value d_38861, Value n3_38862, Value p_38863, Value more8_38864, double least_38865, Value one9_38774, Value D10_38762) { if (missing(more8_38864)) more8_38864 = one9_38774; if (missing(least_38865)) least_38865 = 0.16; 
if ((less(w_38860, Value(0.01), 0) || less(element(D10_38762, (i_38859 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38866 = (f4682(Value(i_38859), p_38863, Value(least_38865), D10_38762) * num(w_38860));
if ((k_38866 < 0.01)) {
return undefined;
}
double x_38867 = (num(element(element(d_38861, 0.0), n3_38862)) * k_38866); double y_38868 = (num(element(element(d_38861, 1.0), n3_38862)) * k_38866); double z_38869 = (num(element(element(d_38861, 2.0), n3_38862)) * k_38866);
{ double e_38870 = 0.0;
for (; ({ double t73467 = e_38870; less(Value(t73467), lengthOf(more8_38864, SITE(45754)), 0); }); (e_38870 = (e_38870 + 1.0))) {
{
Value o_38871 = add(Value(i_38859), element(more8_38864, e_38870));
(void)({ const Value t73468 = D10_38762; const Value t73469 = o_38871; const Value t73470 = element(t73468, t73469); const Value t73471 = add(t73470, Value(x_38867)); put(t73468, t73469, t73471); t73471; });
(void)({ const Value t73472 = D10_38762; const Value t73473 = add(o_38871, Value(1.0)); const Value t73474 = element(t73472, t73473); const Value t73475 = add(t73474, Value(y_38868)); put(t73472, t73473, t73475); t73475; });
(void)({ const Value t73476 = D10_38762; const Value t73477 = add(o_38871, Value(2.0)); const Value t73478 = element(t73476, t73477); const Value t73479 = add(t73478, Value(z_38869)); put(t73476, t73477, t73479); t73479; });
}
} }
return undefined;
}
// function 118816
Value w4708(const Call& c) { (void)c;   const Value A3_38979 = c.fn->held_()[0];  Value a2_38980 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73515 = get(a2_38980, NM(7), SITE(45815)); (num(t73515) - num(get(A3_38979, NM(665), SITE(45816)))); }) * 100.0)), Value((num(get(a2_38980, NM(158), SITE(45817))) * 100.0))});
}
// draw 118824
Value w4713(const Call& c) { (void)c;   const double tail3_38988 = num(c.fn->held_()[0]); const Value all6_38989 = c.fn->held_()[1];  Value c2_38991 = c[0]; Value k_38992 = c[1]; 
(void)({ const Value t73526 = c2_38991; invoke(t73526, NM(35), SITE(45832), nullptr, uint32_t(0)); });
(void)({ const Value t73527 = c2_38991; ({ const Value t73528[] = {Value((((-tail3_38988) * 100.0) * num(k_38992))), Value(0.0)}; invoke(t73527, NM(201), SITE(45833), t73528, uint32_t(2)); }); });
(void)({ const Value t73529 = all6_38989; ({ const Value t73530[] = {c2_38991, k_38992}; invoke(t73529, NM(334), SITE(45834), t73530, uint32_t(2)); }); });
(void)({ const Value t73531 = c2_38991; invoke(t73531, NM(40), SITE(45835), nullptr, uint32_t(0)); });
return undefined;
}
// function 118898
Value w4735(const Call& c) { (void)c;     Value p_39063 = c[0]; 
return ({ const Value t73625 = ({ const Value t73623 = p_39063; ({ const Value t73624[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73623, NM(16), SITE(45883), t73624, uint32_t(1)); }); }); ({ const Value t73626[] = {TX(1)}; invoke(t73625, NM(17), SITE(45884), t73626, uint32_t(1)); }); });
}
// f3 119259
Value w4797(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// d 124743
double f4966(Value a2_40369, Value b_40370) { 
return ({ const double t76266 = ({ double t76265 = ({ Value t76263 = get(b_40370, NM(7), SITE(47165)); (num(t76263) - num(get(a2_40369, NM(7), SITE(47166)))); }); Jhypot(t76265, ({ Value t76264 = get(b_40370, NM(8), SITE(47167)); (num(t76264) - num(get(a2_40369, NM(8), SITE(47168)))); })); }); truthy(t76266) ? t76266 : 0.000001; });
}
// Y 139993
Value f5033(Value d_40898, Value G17_40890, double F7_40891, Value R5_40883, double h4_40892) { Globals& G = *now_; 
return ({ Value t77381 = get(G17_40890, NM(8), SITE(47976)); add(t77381, Value(((F7_40891 * (num(({ const Value t77380[] = {R5_40883, get(R5_40883, NM(8), SITE(47977)), d_40898}; call(G.lay2_4543, undefined, t77380, uint32_t(3)); })) - h4_40892)) / num(d_40898)))); });
}
Value w5033(const Call& c) { (void)c; const Value G17_40890 = c.fn->held_()[0]; const double F7_40891 = num(c.fn->held_()[1]); const Value R5_40883 = c.fn->held_()[2]; const double h4_40892 = num(c.fn->held_()[3]); return Value(f5033(c[0], G17_40890, F7_40891, R5_40883, h4_40892)); }
// function 148353
Value w5104(const Call& c) { (void)c;   const Value k_41462 = c.fn->held_()[0];  Value a2_41463 = c[0]; Value b_41464 = c[1]; 
return Value(({ const double t78435 = ({ Value t78433 = element(a2_41463, k_41462); (num(t78433) - num(element(b_41464, k_41462))); }); truthy(t78435) ? t78435 : ({ Value t78434 = get(a2_41463, NM(1919), SITE(48619)); (num(t78434) - num(get(b_41464, NM(1919), SITE(48620)))); }); }));
}
// speed 149051
double f5136(double k_41627, Value pos_41616) { Globals& G = *now_; 
return (({ double t78750 = ({ Value t78749 = ({ const Value t78747[] = {pos_41616, Value(((k_41627 / 2.0) + 1.2))}; call(G.at12_4802, undefined, t78747, uint32_t(2)); }); (num(t78749) - num(({ const Value t78748[] = {pos_41616, Value(((k_41627 / 2.0) - 1.2))}; call(G.at12_4802, undefined, t78748, uint32_t(2)); }))); }); (t78750 / (Jmin(((k_41627 / 2.0) + 1.2), (num(lengthOf(pos_41616, SITE(48797))) - 1.0)) - Jmax(((k_41627 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 158470
Value w5243(const Call& c) { (void)c;   const Value d_42087 = c.fn->held_()[0];  Value g_42091 = c[0]; 
return Value(({ Value t79678 = get(g_42091, NM(1072), SITE(49733)); !equal(t79678, get(d_42087, NM(50), SITE(49734))); }));
}
// situation 160933
Value f5420(Value s2_42673) { Globals& G = *now_; 
Value seen2_42674 = ({ const Value t81358 = get(s2_42673, NM(2006), SITE(51217)); Value t81357 = get(t81358, NM(1157), SITE(51215)); if (!truthy(t81357)) { t81357 = Value(array()); set(t81358, NM(1157), t81357, SITE(51216)); } t81357; }); Value free__42675 = ({ const Value t81361 = ({ const Value t81359 = global(NM(51), SITE(51218)); ({ const Value t81360[] = {G.SITS2_5239}; invoke(t81359, NM(469), SITE(51219), t81360, uint32_t(1)); }); }); ({ const Value t81362[] = {Value(function(w5421, "", 1, {seen2_42674, s2_42673}, 2))}; invoke(t81361, NM(53), SITE(51220), t81362, uint32_t(1)); }); });
if (less(lengthOf(seen2_42674, SITE(51221)), Value(13.0), 1)) {
(void)({ const Value t81363 = seen2_42674; ({ const Value t81364[] = {Value(0.0), Value(8.0)}; invoke(t81363, NM(344), SITE(51222), t81364, uint32_t(2)); }); });
}
Value k_42676 = ({ const Value t81365[] = {s2_42673, free__42675}; call(G.pick4_5064, undefined, t81365, uint32_t(2)); });
if (!truthy(k_42676)) {
return null;
}
(void)({ const Value t81366 = seen2_42674; ({ const Value t81367[] = {k_42676}; invoke(t81366, NM(2), SITE(51223), t81367, uint32_t(1)); }); });
Value q2_42677 = element(G.SITS2_5239, k_42676); Value id_42678 = ({ const Value t81373 = get(q2_42677, NM(50), SITE(51224)); truthy(t81373) ? t81373 : (truthy(get(q2_42677, NM(696), SITE(51228))) ? ({ const Value t81368[] = {s2_42673, ({ const Value t81371 = ({ const Value t81369 = global(NM(51), SITE(51225)); ({ const Value t81370[] = {G.RIVALS_5123}; invoke(t81369, NM(469), SITE(51226), t81370, uint32_t(1)); }); }); ({ const Value t81372[] = {Value(function(w5422, "", 1, {s2_42673}, 2))}; invoke(t81371, NM(53), SITE(51227), t81372, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81368, uint32_t(2)); }) : null); }); Value r_42679 = ({ const Value t81374 = element(G.RIVALS_5123, id_42678); truthy(t81374) ? t81374 : s2_42673; });
return made(SHAPE(826), {k_42676, id_42678, ({ const Value t81375 = q2_42677; ({ const Value t81376[] = {r_42679}; invoke(t81375, NM(82), SITE(51229), t81376, uint32_t(1)); }); }), ({ const Value t81377 = q2_42677; ({ const Value t81378[] = {r_42679}; invoke(t81377, NM(39), SITE(51230), t81378, uint32_t(1)); }); }), get(q2_42677, NM(126), SITE(51231)), (equal(Value(kindOf(get(q2_42677, NM(127), SITE(51234)))), TX(125)) ? ({ const Value t81379 = q2_42677; ({ const Value t81380[] = {r_42679}; invoke(t81379, NM(127), SITE(51232), t81380, uint32_t(1)); }); }) : get(q2_42677, NM(127), SITE(51233)))});
}
// function 160939
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42673 = c.fn->held_()[0];  Value id2_42681 = c[0]; 
return Value(({ Value t81387 = get(element(get(s2_42673, NM(2029), SITE(51238)), id2_42681), NM(581), SITE(51239)); less(t81387, ({ const Value t81386[] = {s2_42673}; call(G.stamp2_5173, undefined, t81386, uint32_t(1)); }), 2); }));
}
// usual2 162142
Value f5466(Value s2_42829, Value e_42830) { Globals& G = *now_; 

if (truthy(get(e_42830, NM(2186), SITE(51782)))) {
return Value((f5467(get(e_42830, NM(2186), SITE(51783)), e_42830, s2_42829) * 1.01));
}
Value f3_42832 = ({ const Value t81957[] = {e_42830, get(e_42830, NM(2178), SITE(51784))}; call(G.fieldOf_5284, undefined, t81957, uint32_t(2)); }); Value p_42833 = ({ const Value t81958[] = {s2_42829, get(e_42830, NM(2178), SITE(51785))}; call(G.person5_5178, undefined, t81958, uint32_t(2)); });
return (truthy(f3_42832) ? Value(({ double t81959 = f5467(get(f3_42832, NM(141), SITE(51786)), e_42830, s2_42829); (t81959 * num(get(f3_42832, NM(164), SITE(51787)))); })) : ({ double t81965 = ({ double t81960 = f5467(get(p_42833, NM(141), SITE(51788)), e_42830, s2_42829); (t81960 * num(get(p_42833, NM(706), SITE(51789)))); }); add(Value(t81965), ({ const Value t81964 = ({ Value t81962; t81962 = ({ const Value t81963 = get(e_42830, NM(266), SITE(51790)); if (t81963.none()) goto L81961; get(t81963, NM(409), SITE(51791)); }); L81961: t81962; }); truthy(t81964) ? t81964 : Value(0.0); })); }));
}
// without4 162851
Value f5525(Value s2_43080) { Globals& G = *now_; 
Value swap3_43081 = Value(function(w5526, "swap3", 1, {}, 2)); Value e_43082 = get(s2_43080, NM(2113), SITE(53090));
(void)({ const Value t83160 = get(s2_43080, NM(1431), SITE(53091)); ({ const Value t83161[] = {swap3_43081}; invoke(t83160, NM(21), SITE(53092), t83161, uint32_t(1)); }); });
(void)f5526(get(s2_43080, NM(2105), SITE(53093)));
(void)({ const Value t83164 = ({ const Value t83162 = get(s2_43080, NM(1793), SITE(53094)); ({ const Value t83163[] = {Value(function(w5527, "", 1, {}, 2))}; invoke(t83162, NM(53), SITE(53095), t83163, uint32_t(1)); }); }); set(s2_43080, NM(1793), t83164, SITE(53096)); t83164; });
(void)({ const Value t83168 = ({ const Value t83166 = ({ const Value t83165 = get(s2_43080, NM(2110), SITE(53097)); truthy(t83165) ? t83165 : Value(array()); }); ({ const Value t83167[] = {Value(function(w5528, "", 1, {}, 2))}; invoke(t83166, NM(53), SITE(53098), t83167, uint32_t(1)); }); }); set(s2_43080, NM(2110), t83168, SITE(53099)); t83168; });
(void)({ const Value t83172 = ({ const Value t83170 = ({ const Value t83169 = get(s2_43080, NM(439), SITE(53100)); truthy(t83169) ? t83169 : Value(array()); }); ({ const Value t83171[] = {Value(function(w5529, "", 1, {}, 2))}; invoke(t83170, NM(53), SITE(53101), t83171, uint32_t(1)); }); }); set(s2_43080, NM(439), t83172, SITE(53102)); t83172; });
if (!truthy(get(get(s2_43080, NM(2006), SITE(53103)), NM(414), SITE(53104)))) {
{
(void)({ const double t83173 = 1.0; set(get(s2_43080, NM(2006), SITE(53105)), NM(414), Value(t83173), SITE(53106)); t83173; });
for (Walk t83174(listed({TX(3690), TX(3691), TX(2820), TX(3692), TX(3250), TX(1197)})); t83174.next();) { Value k_43088 = t83174.now();
if (truthy(element(s2_43080, k_43088))) {
(void)({ const Value t83176 = ({ const Value t83175[] = {element(s2_43080, k_43088)}; call(G.renamed_5301, undefined, t83175, uint32_t(1)); }); put(s2_43080, k_43088, t83176); t83176; });
}
}
}
}
if (truthy(({ const Value t83183 = ({ const Value t83177 = e_43082; !truthy(t83177) ? t83177 : Value(equal(get(e_43082, NM(57), SITE(53107)), TX(3243))); }); !truthy(t83183) ? t83183 : ({ const Value t83182 = ({ const Value t83178 = G.GONE_4759; ({ const Value t83179[] = {get(e_43082, NM(1054), SITE(53108))}; invoke(t83178, NM(58), SITE(53109), t83179, uint32_t(1)); }); }); truthy(t83182) ? t83182 : ({ const Value t83180 = G.GONE_4759; ({ const Value t83181[] = {get(e_43082, NM(2186), SITE(53110))}; invoke(t83180, NM(58), SITE(53111), t83181, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t83184 = 5.0; set(e_43082, NM(1054), Value(t83184), SITE(53112)); t83184; });
(void)({ const double t83185 = 23.0; set(e_43082, NM(2186), Value(t83185), SITE(53113)); t83185; });
(void)({ const Value t83188 = ({ const Value t83186 = get(e_43082, NM(2179), SITE(53114)); ({ const Value t83187[] = {Value(function(w5530, "", 1, {}, 2))}; invoke(t83186, NM(16), SITE(53115), t83187, uint32_t(1)); }); }); set(e_43082, NM(2179), t83188, SITE(53116)); t83188; });
}
}
(void)({ const Value t83189 = G.TALE_5326; ({ const Value t83190[] = {s2_43080}; invoke(t83189, NM(1224), SITE(53117), t83190, uint32_t(1)); }); });
return s2_43080;
}
// function 164093
Value w5653(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43468 = c[0]; 
return ({ const Value t84221[] = {p3_43468, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1715), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3925), TX(2)})})}; call(G.tins_1811, undefined, t84221, uint32_t(2)); });
}
// function 164554
Value w5668(const Call& c) { (void)c;   const Value P15_43547 = c.fn->held_()[0];  Value p2_43560 = c[0]; 
const Value t84393 = listOf(listed({get(get(get(P15_43547, NM(54), SITE(53989)), NM(2259), SITE(53990)), NM(4), SITE(53991)), get(get(get(P15_43547, NM(54), SITE(53992)), NM(2259), SITE(53993)), NM(203), SITE(53994))})); Value w_43561 = element(t84393, 0.0); Value h4_43562 = element(t84393, 1.0);
(void)({ const Value t84394 = p2_43560; ({ const Value t84395[] = {Value((-0.04)), Value((-0.04)), add(w_43561, Value(0.08)), add(h4_43562, Value(0.08)), TX(1716)}; invoke(t84394, NM(158), SITE(53995), t84395, uint32_t(5)); }); });
return undefined;
}
// function 165400
Value w5750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43847 = c[0]; 
return ({ const Value t85049[] = {p2_43847, made(SHAPE(906), {TX(4120), TX(4121)})}; call(G.under10_5431, undefined, t85049, uint32_t(2)); });
}
// function 166223
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value R5_44029 = c.fn->held_()[1]; const Value dim15_44032 = c.fn->held_()[2]; const Value D10_44030 = c.fn->held_()[3];  Value p2_44091 = c[0]; 
{ double a2_44092 = (-0.6);
for (; (a2_44092 < (W9_44044 + 0.4)); (void)(a2_44092 = (a2_44092 + 0.21))) {
{
double u_44093 = (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t85660 = p2_44091; ({ const Value t85661[] = {Value(a2_44092), Value(0.0), Value(0.21), Value(4.9), ({ const Value t85662[] = {({ const Value t85663[] = {({ const Value t85664[] = {get(D10_44030, NM(367), SITE(54691))}; call(G.hex12_5480, undefined, t85664, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_44093)}; call(G.mixc16_5478, undefined, t85663, uint32_t(3)); })}; call(dim15_44032, undefined, t85662, uint32_t(1)); })}; invoke(t85660, NM(158), SITE(54692), t85661, uint32_t(5)); }); });
}
} }
(void)({ const Value t85665 = p2_44091; ({ const Value t85666[] = {Value((-0.6)), Value(0.0), Value((W9_44044 + 1.0)), Value(0.3), ({ const Value t85667[] = {TX(4189)}; call(dim15_44032, undefined, t85667, uint32_t(1)); })}; invoke(t85665, NM(158), SITE(54693), t85666, uint32_t(5)); }); });
return undefined;
}
// function 168176
Value w5953(const Call& c) { (void)c;   const Value t_44459 = c.fn->held_()[0]; const Value X_44455 = c.fn->held_()[1]; const Value u_44460 = c.fn->held_()[2];  Value p_44464 = c[0]; 
if (less(t_44459, Value(12.2), 1)) {
(void)({ const Value t86998 = p_44464; ({ const Value t86999[] = {add(X_44455, Value(1.5)), Value(0.0), Value(function(w5954, "", 1, {}, 2))}; invoke(t86998, NM(458), SITE(55338), t86999, uint32_t(3)); }); });
} else {
(void)({ const Value t87000 = p_44464; ({ const Value t87001[] = {X_44455, Value(0.19), Value(function(w5955, "", 1, {u_44460, t_44459}, 2))}; invoke(t87000, NM(458), SITE(55339), t87001, uint32_t(3)); }); });
}
return undefined;
}
// cooks 168397
Value f5994(Value c2_44605, Value d_44606) { Globals& G = *now_; 
const Value t87218 = c2_44605; needObject(t87218); Value P15_44607 = get(t87218, NM(794), SITE(55522)); Value G17_44608 = get(t87218, NM(452), SITE(55523)); Value X_44609 = add(get(G17_44608, NM(716), SITE(55524)), Value(0.95)); double dies_44610 = 6.6; double len2_44611 = 15.6; double mid5_44612 = ((num(add(add(get(G17_44608, NM(665), SITE(55525)), X_44609), Value(1.0))) / 2.0) + 0.15); Value pitch_44614 = get(({ const Value t87219[] = {d_44606}; call(G.low7_5565, undefined, t87219, uint32_t(1)); }), NM(190), SITE(55526));
return made(SHAPE(938), {Value(len2_44611), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_44610), Value(function(w5996, "view", 1, {G17_44608, Value(mid5_44612)}, 2)), listed({listed({Value(1.5), TX(2867), TX(4464)}), listed({Value(7.4), TX(2867), TX(4465)})}), listed({listed({Value(dies_44610), TX(344), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4475), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4475), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4466), Value(0.0), Value(0.5), Value(len2_44611)})}), Value(function(w5997, "at", 1, {Value(dies_44610), X_44609, G17_44608, d_44606, pitch_44614, Value(len2_44611)}, 0))});
}
Value w5994(const Call& c) { (void)c;  return Value(f5994(c[0], c[1])); }
// function 168454
Value w6023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0];  Value p2_44696 = c[0]; 
return ({ const Value t87334[] = {p2_44696, made(SHAPE(957), {Value(1.0), t_44690, Value(1.0)})}; call(G.hung_1840, undefined, t87334, uint32_t(2)); });
}
// function 168636
Value w6082(const Call& c) { (void)c;   const Value d_44851 = c.fn->held_()[0]; const Value G17_44853 = c.fn->held_()[1]; const Value v_44854 = c.fn->held_()[2]; const Value m3_44856 = c.fn->held_()[3]; const Value t_44864 = c.fn->held_()[4]; const Value run9_44865 = c.fn->held_()[5]; const double c22_44859 = num(c.fn->held_()[6]); const Value X_44857 = c.fn->held_()[7];  Value p_44868 = c[0]; 
if (equal(get(d_44851, NM(164), SITE(55830)), TX(2655))) {
(void)({ const Value t87663 = p_44868; ({ const Value t87664[] = {Value((num(get(G17_44853, NM(665), SITE(55831))) - 0.32)), Value(0.0), Value(function(w6083, "", 1, {}, 2))}; invoke(t87663, NM(458), SITE(55832), t87664, uint32_t(3)); }); });
}
if (truthy(v_44854)) {
{
(void)({ const Value t87665 = p_44868; ({ const Value t87666[] = {element(m3_44856, 0.0), element(m3_44856, 1.0), Value(function(w6084, "", 1, {}, 2)), Value(({ double t87667 = (0.05 * std::sin((num(t_44864) * 1.7))); (t87667 + (truthy(run9_44865) ? (0.04 * std::sin((num(t_44864) * 41.0))) : 0.0)); }))}; invoke(t87665, NM(458), SITE(55833), t87666, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44851, NM(164), SITE(55834)), TX(4461))) {
(void)({ const Value t87668 = p_44868; ({ const Value t87669[] = {Value((num(get(G17_44853, NM(160), SITE(55835))) - 0.02)), Value(0.92), Value(function(w6085, "", 1, {}, 2))}; invoke(t87668, NM(458), SITE(55836), t87669, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87670 = p_44868; ({ const Value t87671[] = {Value((num(get(G17_44853, NM(160), SITE(55837))) - 0.02)), Value(0.9), Value(function(w6086, "", 1, {}, 2))}; invoke(t87670, NM(458), SITE(55838), t87671, uint32_t(3)); }); });
if (less(t_44864, Value(c22_44859), 1)) {
(void)({ const Value t87672 = p_44868; ({ const Value t87673[] = {Value((num(add(X_44857, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6087, "", 1, {}, 2))}; invoke(t87672, NM(458), SITE(55839), t87673, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87674 = p_44868; ({ const Value t87675[] = {listed({listed({Value((num(get(G17_44853, NM(716), SITE(55840))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44853, NM(716), SITE(55841))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44853, NM(716), SITE(55842))) - 0.16)), Value(0.56)})}), TX(4518), Value(0.0)}; invoke(t87674, NM(254), SITE(55843), t87675, uint32_t(3)); }); });
return undefined;
}
// function 169096
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45261 = c[0]; 
return ({ const Value t88386[] = {p2_45261}; call(G.silencer_1788, undefined, t88386, uint32_t(1)); });
}
// function 170025
Value w6230(const Call& c) { (void)c;   const Value R5_45461 = c.fn->held_()[0];  Value v_45486 = c[0]; Value i_45487 = c[1]; 
return Value((num(v_45486) - num(element(get(R5_45461, NM(948), SITE(56486)), i_45487))));
}
// buy 171746
Value f6260(Value c2_45644, Value d_45645) { Globals& G = *now_; 
const Value t89066 = c2_45644; needObject(t89066); Value P15_45646 = get(t89066, NM(794), SITE(56733)); Value G17_45647 = get(t89066, NM(452), SITE(56734)); Value q2_45648 = ({ Value t89067 = G.SELLERS_5695; element(t89067, get(d_45645, NM(131), SITE(56735))); }); Value a2_45649 = ({ const Value t89068[] = {P15_45646}; call(G.spot4_5697, undefined, t89068, uint32_t(1)); }); double bank7_45650 = (truthy(get(d_45645, NM(366), SITE(56736))) ? 1.0 : 0.0); double t1_45651 = (1.0 + (bank7_45650 * 3.0)); double t2_45652 = (t1_45651 + 3.8); double walk6_45653 = (t2_45652 + 3.1); Value w_45654 = ({ const Value t89069[] = {TX(2952), add(a2_45649, Value(0.1)), made(SHAPE(295), {Value(walk6_45653)})}; construct(G.Way2_5384, t89069, uint32_t(3)); });
(void)({ const Value t89075 = ({ const Value t89073 = ({ const Value t89070 = w_45654; ({ const Value t89071[] = {(truthy(({ const Value t89072[] = {G17_45647}; call(G.pushed2_5702, undefined, t89072, uint32_t(1)); })) ? Value((num(get(get(G17_45647, NM(387), SITE(56737)), NM(7), SITE(56738))) - 0.25)) : get(G17_45647, NM(160), SITE(56739))), Value(1.7)}; invoke(t89070, NM(1062), SITE(56740), t89071, uint32_t(2)); }); }); ({ const Value t89074[] = {Value((-1.0))}; invoke(t89073, NM(801), SITE(56741), t89074, uint32_t(1)); }); }); ({ const Value t89076[] = {Value(1.0)}; invoke(t89075, NM(76), SITE(56742), t89076, uint32_t(1)); }); });
Value go4_45655 = add(get(w_45654, NM(153), SITE(56743)), Value(0.5)); Value len2_45656 = add(go4_45655, Value(3.6)); Value foot8_45657 = ({ const Value t89077[] = {G17_45647}; call(G.pushed2_5702, undefined, t89077, uint32_t(1)); });

return made(SHAPE(1052), {len2_45656, ({ const Value t89078[] = {P15_45646, G17_45647}; call(G.look5_5698, undefined, t89078, uint32_t(2)); }), (truthy(foot8_45657) ? null : listed({add(go4_45655, Value(0.1))})), Value((truthy(foot8_45657) ? 0.0 : (num(len2_45656) - 0.1))), ({ Arr* t89079 = array(2); spread(t89079, (truthy(bank7_45650) ? listed({listed({Value(0.6), TX(4637), TX(4638)})}) : Value(array()))); t89079->push(listed({Value((t2_45652 + 0.5)), get(q2_45648, NM(696), SITE(56744)), (truthy(({ const double t89082 = Jmod(num(get(d_45645, NM(50), SITE(56745))), 2.0); truthy(t89082) ? Value(t89082) : ({ const Value t89080 = listed({TX(1555), TX(3097)}); ({ const Value t89081[] = {get(G17_45647, NM(57), SITE(56746))}; invoke(t89080, NM(306), SITE(56747), t89081, uint32_t(1)); }); }); })) ? TX(4639) : TX(4640))})); Value{t89079}; }), ({ Arr* t89083 = array(3); t89083->push(listed({Value(t1_45651), TX(1016), Value(2.0), Value(0.7)})); t89083->push(listed({Value(t2_45652), TX(1283), Value(0.0), Value(0.7)})); spread(t89083, (truthy(foot8_45657) ? Value(array()) : listed({listed({get(w_45654, NM(153), SITE(56748)), TX(1397), Value(0.0), Value(0.4)})}))); Value{t89083}; }), Value(function(w6262, "at", 1, {Value(walk6_45653), a2_45649, w_45654, q2_45648, c2_45644, G17_45647, d_45645, Value(t1_45651), Value(t2_45652), go4_45655, Value(bank7_45650), P15_45646, foot8_45657}, 0))});
}
// function 171970
Value w6320(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45844 = c.fn->held_()[0]; const double B13_45840 = num(c.fn->held_()[1]); const Value d_45833 = c.fn->held_()[2];  Value p3_45865 = c[0]; 
return ({ const Value t89404[] = {p3_45865, Value(0.46), made(SHAPE(1067), {Value(less(t_45844, Value(B13_45840), 1)), Value(toStr(get(d_45833, NM(146), SITE(56984))))})}; call(G.trophy_5717, undefined, t89404, uint32_t(3)); });
}
// placeOn 182357
Value f6430() { Globals& G = *now_; 
if (truthy(({ const bool t90937 = equal(get(G.S36_6039, NM(348), SITE(58499)), TX(2859)); !t90937 ? Value(t90937) : get(G.tour_6330, NM(581), SITE(58500)); }))) {
{
(void)({ const Value t90938 = get(G.tour_6330, NM(1015), SITE(58501)); invoke(t90938, NM(476), SITE(58502), nullptr, uint32_t(0)); });
return ({ const Value t90939[] = {Value(10.0)}; call(G.buzz_6077, undefined, t90939, uint32_t(1)); });
}
}
if (truthy(({ const bool t90940 = equal(get(G.S36_6039, NM(348), SITE(58503)), TX(2859)); !t90940 ? Value(t90940) : get(G.tour_6330, NM(2449), SITE(58504)); }))) {
{
(void)({ const Value t90941[] = {G.holdOut_6333}; call(global(NM(1250), SITE(58505)), undefined, t90941, uint32_t(1)); });
(void)(G.holdOut_6333 = ({ const Value t90942[] = {Value(function(w6431, "", 0, {}, 2)), Value(450.0)}; call(global(NM(579), SITE(58506)), undefined, t90942, uint32_t(2)); }));
return undefined;
}
}
(void)f6427();
return undefined;
}
// fuel 84
Value w6494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_46436 = c[0]; 
Value v_46437 = get(get(self, NM(726), SITE(59704)), NM(2399), SITE(59705)); double g_46438 = (equal(v_46437, get(G.VOL_11, NM(2509), SITE(59708))) ? 235.215 : ((equal(v_46437, get(G.VOL_11, NM(2501), SITE(59706))) || less(get(self, NM(164), SITE(59707)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_46436, Value(0.0), 3) ? TX(2) : (truthy(g_46438) ? (less(l_46436, Value((g_46438 / 99.0)), 0) ? TX(5108) : glue({({ const Value t91986 = Value((g_46438 / num(l_46436))); ({ const Value t91987[] = {Value((((g_46438 / num(l_46436)) < 10.0) ? 1.0 : 0.0))}; invoke(t91986, NM(195), SITE(59709), t91987, uint32_t(1)); }); }), TX(5109)})) : glue({({ const Value t91988 = l_46436; ({ const Value t91989[] = {Value((less(l_46436, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t91988, NM(195), SITE(59710), t91989, uint32_t(1)); }); }), TX(5110)})));
}
// function 960
Value w6617(const Call& c) { (void)c;     Value q2_46867 = c[0]; 
return ({ Value t93106 = element(q2_46867, 0.0); add(t93106, Value(std::ceil(num(element(q2_46867, 1.0))))); });
}
// live 1643
Value w6704(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value DIN3_47205 = c.fn->held_()[2]; const Value num22_47201 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8];  Value p_47366 = c[0]; Value S37_47367 = c[1]; Value D10_47368 = c[2]; Value v_47369 = c[3]; 
Value t_47370 = get(v_47369, NM(153), SITE(61524)); Value R5_47371 = TX(5322);
(void)({ const Value t94033 = p_47366; ({ const Value t94034[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94035[] = {t_47370, D10_47368}; call(fuel2_47198, undefined, t94035, uint32_t(2)); }), R5_47371}; invoke(t94033, NM(2588), SITE(61525), t94034, uint32_t(7)); }); });
(void)({ const Value t94036 = p_47366; ({ const Value t94037[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94038[] = {t_47370}; call(water5_47197, undefined, t94038, uint32_t(1)); }), R5_47371}; invoke(t94036, NM(2588), SITE(61526), t94037, uint32_t(7)); }); });
(void)({ const Value t94039 = p_47366; ({ const Value t94040[] = {get(v_47369, NM(38), SITE(61527)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t94041 = v_47369; ({ const Value t94042[] = {TX(5323), TX(5324)}; invoke(t94041, NM(269), SITE(61528), t94042, uint32_t(2)); }); }), ({ Obj* t94043 = object(2); copyInto(t94043, DIN3_47205); t94043->put(NM(2433), Value(20.0)); Value{t94043}; })}; invoke(t94039, NM(2582), SITE(61529), t94040, uint32_t(6)); }); });
(void)({ const Value t94044[] = {p_47366, get(v_47369, NM(1045), SITE(61530)), Value((-90.0)), Value(28.0), Value(19.0), TX(5323), Value(44.0)}; call(num22_47201, undefined, t94044, uint32_t(7)); });
(void)({ const Value t94045 = p_47366; ({ const Value t94046[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5325), ({ const Value t94047 = get(v_47369, NM(132), SITE(61531)); !truthy(t94047) ? t94047 : Value(!truthy(get(t_47370, NM(2391), SITE(61532)))); }), TX(5326)}; invoke(t94045, NM(287), SITE(61533), t94046, uint32_t(6)); }); });
if (truthy(get(v_47369, NM(132), SITE(61534)))) {
(void)({ const Value t94048 = p_47366; ({ const Value t94049[] = {glue({Value(Jround(num(({ const Value t94050 = U2_47203; ({ const Value t94051[] = {TX(5037), ({ const Value t94052 = get(t_47370, NM(2392), SITE(61535)); !t94052.none() ? t94052 : Value(20.0); })}; invoke(t94050, NM(329), SITE(61536), t94051, uint32_t(2)); }); })))), TX(5327)}), Value(77.0), Value(79.0), Value(9.0), TX(5323), made(SHAPE(1168), {Value(1.0), Value(100.0)})}; invoke(t94048, NM(39), SITE(61537), t94049, uint32_t(6)); }); });
}
for (Walk t94053(listed({listed({Value((-90.0)), ({ const Value t94055[] = {Value(((-126.0) + (252.0 * num(f6685(v_47369, f6681(D10_47368, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94055, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t94056 = p_47366; ({ const Value t94057[] = {S37_47367, get(v_47369, NM(0), SITE(61538))}; invoke(t94056, NM(1425), SITE(61539), t94057, uint32_t(2)); }); })})})); t94053.next();) { const Value t94054 = listOf(t94053.now()); Value x_47372 = element(t94054, 0.0); Value w_47373 = element(t94054, 1.0);
{
(void)({ const Value t94058 = p_47366; ({ const Value t94059[] = {x_47372, Value((-14.0)), w_47373, TX(1266), Value(57.0), Value(3.0), R5_47371, Value(0.0)}; invoke(t94058, NM(681), SITE(61540), t94059, uint32_t(8)); }); });
(void)({ const Value t94060 = p_47366; ({ const Value t94061[] = {x_47372, Value((-14.0)), Value(10.5), TX(5328)}; invoke(t94060, NM(262), SITE(61541), t94061, uint32_t(4)); }); });
(void)({ const Value t94062 = p_47366; ({ const Value t94063[] = {x_47372, Value((-14.0)), Value(10.5), Value(1.0), TX(5329)}; invoke(t94062, NM(48), SITE(61542), t94063, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2935
Value w6802(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  Value p_48073 = c[0]; Value S37_48074 = c[1]; Value D10_48075 = c[2]; Value v_48076 = c[3]; 
Value t_48077 = get(v_48076, NM(153), SITE(62643)); Value I2_48078 = TX(5739); Value off3_48079 = TX(5740); Value on13_48080 = listed({({ const Value t95958 = get(v_48076, NM(132), SITE(62644)); !truthy(t95958) ? t95958 : Value((less(({ const Value t95956 = get(t_48077, NM(2540), SITE(62645)); !t95956.none() ? t95956 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t95957 = get(t_48077, NM(2541), SITE(62646)); truthy(t95957) ? t95957 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_48077, NM(2542), SITE(62647))))});
(void)({ const Value t95959 = listed({listed({Value(43.0), Value((-86.0)), TX(5741)}), listed({Value(149.0), Value((-86.0)), TX(5235)})}); ({ const Value t95960[] = {Value(function(w6803, "", 2, {p_48073, v_48076, on13_48080}, 2))}; invoke(t95959, NM(21), SITE(62648), t95960, uint32_t(1)); }); });
(void)({ const Value t95961 = p_48073; ({ const Value t95962[] = {get(v_48076, NM(1045), SITE(62649)), Value(74.0), Value(56.0), Value(22.0), I2_48078, off3_48079, made(SHAPE(1198), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t95961, NM(2589), SITE(62650), t95962, uint32_t(7)); }); });
(void)({ const Value t95963 = p_48073; ({ const Value t95964[] = {get(v_48076, NM(38), SITE(62651)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t95965 = v_48076; ({ const Value t95966[] = {I2_48078, TX(5742)}; invoke(t95965, NM(269), SITE(62652), t95966, uint32_t(2)); }); }), off3_48079, made(SHAPE(1199), {Value(20.0), Value(0.08)})}; invoke(t95963, NM(2589), SITE(62653), t95964, uint32_t(7)); }); });
(void)({ const Value t95967 = p_48073; ({ const Value t95968[] = {Value(98.0), Value((-22.0)), ({ const Value t95969[] = {Value(((-120.0) + (240.0 * num(({ const Value t95970[] = {Value((num((truthy(get(v_48076, NM(132), SITE(62655))) ? ({ const Value t95971 = get(t_48077, NM(1994), SITE(62654)); truthy(t95971) ? t95971 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_47194, undefined, t95970, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95969, uint32_t(1)); }), TX(5273), Value(43.0), Value(4.0), TX(5743), Value(10.0)}; invoke(t95967, NM(681), SITE(62656), t95968, uint32_t(8)); }); });
(void)({ const Value t95972 = p_48073; ({ const Value t95973[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t95974 = p_48073; ({ const Value t95975[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5744), TX(4594)}; invoke(t95974, NM(618), SITE(62657), t95975, uint32_t(6)); }); })}; invoke(t95972, NM(262), SITE(62658), t95973, uint32_t(4)); }); });
(void)({ const Value t95976 = p_48073; ({ const Value t95977[] = {Value((-66.0)), Value((-2.0)), ({ const Value t95978 = p_48073; ({ const Value t95979[] = {S37_48074, get(v_48076, NM(0), SITE(62659))}; invoke(t95978, NM(1425), SITE(62660), t95979, uint32_t(2)); }); }), TX(5273), Value(76.0), Value(5.4), TX(5743), Value(17.0)}; invoke(t95976, NM(681), SITE(62661), t95977, uint32_t(8)); }); });
(void)({ const Value t95980 = p_48073; ({ const Value t95981[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t95982 = p_48073; ({ const Value t95983[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5745), TX(4594)}; invoke(t95982, NM(618), SITE(62662), t95983, uint32_t(6)); }); })}; invoke(t95980, NM(262), SITE(62663), t95981, uint32_t(4)); }); });
(void)({ const Value t95984 = p_48073; ({ const Value t95985[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5671)}; invoke(t95984, NM(48), SITE(62664), t95985, uint32_t(5)); }); });
return undefined;
}
// hear 4269
Value w6883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48579 = c[0]; Value px3_48580 = c[1]; Value py2_48581 = c[2]; 
Value q2_48582 = get(self, NM(547), SITE(63264));
if (truthy(({ const Value t97043 = ({ const Value t97040 = q2_48582; !truthy(t97040) ? t97040 : Value(!equal(s2_48579, TX(2))); }); !truthy(t97043) ? t97043 : Value(({ double t97042 = ({ double t97041 = (num(px3_48580) - num(get(q2_48582, NM(7), SITE(63265)))); Jhypot(t97041, (num(py2_48581) - num(get(q2_48582, NM(8), SITE(63266))))); }); less(Value(t97042), get(q2_48582, NM(158), SITE(63267)), 0); })); }))) {
{
if (({ Value t97044 = Value(toStr(s2_48579)); equal(t97044, get(q2_48582, NM(1045), SITE(63268))); })) {
(void)({ const double t97045 = 1.0; set(q2_48582, NM(2599), Value(t97045), SITE(63269)); t97045; });
}
if (({ Value t97046 = Value(toStr(s2_48579)); equal(t97046, get(q2_48582, NM(38), SITE(63270))); })) {
(void)({ const double t97047 = 1.0; set(q2_48582, NM(2600), Value(t97047), SITE(63271)); t97047; });
}
}
}
return undefined;
}
// X 4340
double f6889(double i_48643, double L3_48637, Value q2_48639, double cw_48636, Value jit_48622, Value px3_48608, Box* h4_48610) { 
return ({ double t97170 = (L3_48637 + (num(element(q2_48639, (i_48643 * 2.0))) * cw_48636)); (t97170 + (truthy(jit_48622) ? ({ double t97169 = (std::sin(num(add(Value(((i_48643 * 7.3) + (cw_48636 * 31.0))), px3_48608))) * num(jit_48622)); (t97169 * num(h4_48610->v)); }) : 0.0)); });
}
// rnd5 4579
double f6916(Box* s2_48818) { 
return (num((s2_48818->v = Value(Jmod((num(s2_48818->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// band 5483
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49283 = c[0]; Value f0_49284 = c[1]; Value f1_49285 = c[2]; Value c2_49286 = c[3]; 
Value x_49287 = get(p_49283, NM(7), SITE(64432));
if (less(f1_49285, f0_49284, 2)) {
return undefined;
}
(void)({ const Value t98823 = x_49287; invoke(t98823, NM(180), SITE(64433), nullptr, uint32_t(0)); });
double n3_49288 = Jmax(2.0, std::ceil(((num(f1_49285) - num(f0_49284)) * 34.0)));
{ double i_49289 = 0.0;
for (; (i_49289 <= n3_49288); (i_49289 = (i_49289 + 1.0))) {
{
Value f3_49290 = ({ const Value t98825[] = {f0_49284, f1_49285, Value((i_49289 / n3_49288))}; call(G.mix_130, undefined, t98825, uint32_t(3)); });
(void)({ const Value t98826 = x_49287; ({ const Value t98827[] = {({ const Value t98828 = self; ({ const Value t98829[] = {f3_49290}; invoke(t98828, NM(114), SITE(64434), t98829, uint32_t(1)); }); }), ({ const Value t98830 = self; ({ const Value t98831[] = {f3_49290}; invoke(t98830, NM(13), SITE(64435), t98831, uint32_t(1)); }); })}; invoke(t98826, NM(186), SITE(64436), t98827, uint32_t(2)); }); });
}
} }
{ double i_49291 = n3_49288;
for (; (i_49291 >= 0.0); (i_49291 = (i_49291 - 1.0))) {
{
Value f3_49292 = ({ const Value t98833[] = {f0_49284, f1_49285, Value((i_49291 / n3_49288))}; call(G.mix_130, undefined, t98833, uint32_t(3)); });
(void)({ const Value t98834 = x_49287; ({ const Value t98835[] = {Value((num(({ const Value t98836 = self; ({ const Value t98837[] = {f3_49292}; invoke(t98836, NM(114), SITE(64437), t98837, uint32_t(1)); }); })) - 3.0)), ({ Value t98841 = add(({ const Value t98838 = self; ({ const Value t98839[] = {f3_49292}; invoke(t98838, NM(13), SITE(64438), t98839, uint32_t(1)); }); }), Value(11.0)); add(t98841, Value((9.0 * num(({ const Value t98840[] = {Value((num(f3_49292) * 3.0))}; call(G.clamp2_128, undefined, t98840, uint32_t(1)); }))))); })}; invoke(t98834, NM(186), SITE(64439), t98835, uint32_t(2)); }); });
}
} }
(void)({ const Value t98842 = x_49287; invoke(t98842, NM(185), SITE(64440), nullptr, uint32_t(0)); });
(void)({ const Value t98843 = c2_49286; set(x_49287, NM(27), t98843, SITE(64441)); t98843; });
(void)({ const Value t98844 = x_49287; invoke(t98844, NM(182), SITE(64442), nullptr, uint32_t(0)); });
return undefined;
}
// function 6109
Value w7062(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_49579 = num(c.fn->held_()[0]); const Value p_49575 = c.fn->held_()[1];  Value i_49582 = c[0]; Value f3_49583 = c[1]; 
if (less(f3_49583, Value(k_49579), 2)) {
(void)({ const Value t99740 = self; ({ const Value t99741[] = {p_49575, f3_49583, TX(6250)}; invoke(t99740, NM(479), SITE(65024), t99741, uint32_t(3)); }); });
}
return undefined;
}
// function 7873
Value w7259(const Call& c) { (void)c;     Value c3_50460 = c[0]; 
return Value(equal(get(c3_50460, NM(164), SITE(66890)), TX(41)));
}
// run 11378
Value w7544(const Call& c) { (void)c;     Value K_51773 = c[0]; Value way3_51774 = c[1]; Value v_51775 = c[2]; Value ph_51776 = c[3]; Value dir_51777 = c[4]; 
return Value((num(dir_51777) * ({ double t104649 = Jmod(num(add(Value(Jmod(({ double t104648 = (num(get(K_51773, NM(154), SITE(69252))) * num(v_51775)); (t104648 + (num(ph_51776) * num(way3_51774))); }), num(way3_51774))), way3_51774)), num(way3_51774)); (t104649 - (num(way3_51774) / 2.0)); })));
}
// solid 11598
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51816 = c[0]; 
Value r_51817 = undefined; Value g_51818 = undefined;
if (equal(lengthOf(s2_51816, SITE(69286)), Value(7.0))) {
{
(void)(r_51817 = ({ const Value t104700[] = {({ const Value t104701 = s2_51816; ({ const Value t104702[] = {Value(1.0), Value(3.0)}; invoke(t104701, NM(232), SITE(69288), t104702, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69287)), undefined, t104700, uint32_t(2)); }));
(void)(g_51818 = ({ const Value t104703[] = {({ const Value t104704 = s2_51816; ({ const Value t104705[] = {Value(3.0), Value(5.0)}; invoke(t104704, NM(232), SITE(69290), t104705, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69289)), undefined, t104703, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_51816, 0.0), TX(325)) || (num(({ const Value t104706 = s2_51816; ({ const Value t104707[] = {add(({ const Value t104708 = s2_51816; ({ const Value t104709[] = {TX(1)}; invoke(t104708, NM(582), SITE(69291), t104709, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104706, NM(232), SITE(69292), t104707, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_51819 = ({ const Value t104712 = ({ const Value t104710 = s2_51816; ({ const Value t104711[] = {Value(5.0)}; invoke(t104710, NM(232), SITE(69293), t104711, uint32_t(1)); }); }); ({ const Value t104713[] = {TX(1)}; invoke(t104712, NM(20), SITE(69294), t104713, uint32_t(1)); }); });
(void)(r_51817 = Value(num(element(q2_51819, 0.0))));
(void)(g_51818 = Value(num(element(q2_51819, 1.0))));
}
}
return Value(({ double t104715 = ({ Value t104714 = r_51817; Jmax(num(t104714), num(g_51818)); }); less(Value(t104715), get(G.S4_479, NM(240), SITE(69295)), 2); }));
}
// function 12757
Value w7656(const Call& c) { (void)c;   const Value c2_52288 = c.fn->held_()[0];  const Value t105954 = listOf(c[0]); Value x_52371 = element(t105954, 0.0); Value y_52372 = element(t105954, 1.0); Value e_52373 = c[1]; 
return ({ const Value t105955 = c2_52288; const Value t105956 = element(t105955, (truthy(e_52373) ? TX(116) : TX(117))); ({ const Value t105957[] = {x_52371, y_52372}; call(t105956, t105955, t105957, uint32_t(2)); }); });
}
// mat5 13348
Value f7702(Value q2_52610, Value a2_52611, Value base10_52607, Value made4_52608, Value mixc17_52605, Value K_52600, Value T5_52601, Value L3_52603, Value css12_52604, Value v_52606, Value c2_52602) { Globals& G = *now_; 
if (!truthy(get(q2_52610, NM(1038), SITE(70554)))) {
return ({ const Value t106590[] = {q2_52610, a2_52611}; call(base10_52607, undefined, t106590, uint32_t(2)); });
}
Value key7_52612 = ({ const Value t106591 = q2_52610; invoke(t106591, NM(17), SITE(70555), nullptr, uint32_t(0)); });
Box* g_52613 = box(({ const Value t106592 = made4_52608; ({ const Value t106593[] = {key7_52612}; invoke(t106592, NM(197), SITE(70556), t106593, uint32_t(1)); }); }));
if (!truthy(g_52613->v)) {
{
double k_52614 = ({ Value t106594 = element(q2_52610, 0.0); (num(t106594) / num(element(G.STONE_577, 0.0))); }); Value b_52615 = ({ const Value t106595[] = {({ const Value t106596 = K_52600; ({ const Value t106597[] = {get(T5_52601, NM(139), SITE(70557)), ({ const Value t106598 = L3_52603; ({ const Value t106599[] = {q2_52610}; invoke(t106598, NM(297), SITE(70558), t106599, uint32_t(1)); }); })}; invoke(t106596, NM(313), SITE(70559), t106597, uint32_t(2)); }); }), get(L3_52603, NM(79), SITE(70560)), Value((0.5 * (1.0 - num(get(L3_52603, NM(293), SITE(70561))))))}; call(mixc17_52605, undefined, t106595, uint32_t(3)); });
(void)(g_52613->v = ({ const Value t106600 = c2_52602; ({ const Value t106601[] = {Value(0.0), get(T5_52601, NM(8), SITE(70562)), Value(0.0), Value(({ Value t106602 = get(T5_52601, NM(8), SITE(70563)); (num(t106602) - (160.0 * num(get(T5_52601, NM(265), SITE(70564))))); }))}; invoke(t106600, NM(295), SITE(70565), t106601, uint32_t(4)); }); }));
(void)f7703(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)({ const Value t106603 = made4_52608; ({ const Value t106604[] = {key7_52612, g_52613->v}; invoke(t106603, NM(200), SITE(70566), t106604, uint32_t(2)); }); });
}
}
return g_52613->v;
}
Value w7702(const Call& c) { (void)c; const Value base10_52607 = c.fn->held_()[0]; const Value made4_52608 = c.fn->held_()[1]; const Value mixc17_52605 = c.fn->held_()[2]; const Value K_52600 = c.fn->held_()[3]; const Value T5_52601 = c.fn->held_()[4]; const Value L3_52603 = c.fn->held_()[5]; const Value css12_52604 = c.fn->held_()[6]; const Value v_52606 = c.fn->held_()[7]; const Value c2_52602 = c.fn->held_()[8]; return Value(f7702(c[0], c[1], base10_52607, made4_52608, mixc17_52605, K_52600, T5_52601, L3_52603, css12_52604, v_52606, c2_52602)); }
// promenade 13493
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value K_52649 = c[0]; Value l_52650 = c[1]; Value T5_52651 = c[2]; 
Value P15_52652 = f139(K_52649, made(SHAPE(38), {get(element(l_52650, 0.0), NM(7), SITE(70612)), get(element(l_52650, 0.0), NM(8), SITE(70613)), get(T5_52651, NM(265), SITE(70614)), ({ const Value t106670[] = {K_52649, get(T5_52651, NM(139), SITE(70615))}; call(G.matAt_579, undefined, t106670, uint32_t(2)); }), get(T5_52651, NM(269), SITE(70616)), get(T5_52651, NM(158), SITE(70617))}), undefined); double w_52653 = ({ double t106674 = ({ Value t106673 = get(({ const Value t106671 = l_52650; ({ const Value t106672[] = {Value((-1.0))}; invoke(t106671, NM(54), SITE(70618), t106672, uint32_t(1)); }); }), NM(7), SITE(70619)); (num(t106673) - num(get(element(l_52650, 0.0), NM(7), SITE(70620)))); }); (t106674 / num(get(T5_52651, NM(265), SITE(70621)))); });
(void)({ const Value t106675 = P15_52652; ({ const Value t106676[] = {({ Arr* t106677 = array(3); t106677->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_52653), Value(1.05)})})); t106677->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_52653), Value(0.6)})})); spread(t106677, ({ const Value t106678 = l_52650; ({ const Value t106679[] = {Value(function(w7713, "", 1, {l_52650, T5_52651}, 2))}; invoke(t106678, NM(16), SITE(70622), t106679, uint32_t(1)); }); })); Value{t106677}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t106675, NM(276), SITE(70623), t106676, uint32_t(3)); }); });
for (Walk t106680(l_52650); t106680.next();) { Value p_52657 = t106680.now();
{
if ((Jmod(num(get(p_52657, NM(141), SITE(70624))), 7.0) == 3.0)) {
{
double u_52658 = f7712(p_52657, l_52650, T5_52651);
(void)({ const Value t106681 = P15_52652; ({ const Value t106682[] = {listed({listed({listed({Value(u_52658), Value(0.0)}), listed({Value(u_52658), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106681, NM(276), SITE(70625), t106682, uint32_t(3)); }); });
(void)({ const Value t106683 = P15_52652; ({ const Value t106684[] = {Value((u_52658 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106683, NM(113), SITE(70626), t106684, uint32_t(5)); }); });
(void)({ const Value t106685 = P15_52652; ({ const Value t106686[] = {Value(u_52658), Value(4.8), Value(3.0), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t106685, NM(287), SITE(70627), t106686, uint32_t(6)); }); });
(void)({ const Value t106687 = P15_52652; ({ const Value t106688[] = {Value(u_52658), Value(4.7), Value(3.6), G.WARM4_460, Value(0.2), Value(0.4)}; invoke(t106687, NM(289), SITE(70628), t106688, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t106689 = (Jmod(num(get(p_52657, NM(141), SITE(70629))), 7.0) == 6.0); !t106689 ? Value(t106689) : Value(double(i32(num(get(T5_52651, NM(266), SITE(70630)))) & i32(1.0))); }))) {
(void)({ const Value t106690 = P15_52652; ({ const Value t106691[] = {Value(f7712(p_52657, l_52650, T5_52651)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_52657, NM(203), SITE(70631)))))), TX(91), Value(double(i32(num(({ Value t106692 = get(p_52657, NM(141), SITE(70632)); add(t106692, get(T5_52651, NM(266), SITE(70633))); }))) & i32(7.0)))}; invoke(t106690, NM(291), SITE(70634), t106691, uint32_t(5)); }); });
}
}
}
return undefined;
}
// dom 13573
Value w7731(const Call& c) { (void)c;     Value K_52718 = c[0]; Value i_52719 = c[1]; Value T5_52720 = c[2]; 
(void)({ Value t106826 = ({ Obj* t106824 = object(2); copyInto(t106824, T5_52720); t106824->put(NM(114), Value(({ Value t106825 = get(T5_52720, NM(114), SITE(70731)); (num(t106825) - (60.0 * num(get(T5_52720, NM(265), SITE(70732))))); }))); Value{t106824}; }); f233(K_52718, t106826, get(i_52719, NM(137), SITE(70733))); });
Value P15_52721 = f139(K_52718, T5_52720, undefined);
(void)({ const Value t106827 = P15_52721; ({ const Value t106828[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t106827, NM(113), SITE(70734), t106828, uint32_t(5)); }); });
{ double e_52722 = 0.0;
for (; (e_52722 < 14.0); (e_52722 = (e_52722 + 1.0))) {
{
double u_52723 = ({ double t106830 = (num(get(K_52718, NM(154), SITE(70735))) * 0.06); (t106830 + (e_52722 * 1.9)); }); bool w_52724 = (Jmod(e_52722, 3.0) == 0.0);
(void)({ const Value t106831 = K_52718; ({ const Value t106832[] = {Value((({ double t106833 = (num(get(i_52719, NM(78), SITE(70736))) - 40.0); (t106833 + (e_52722 * 6.4)); }) + (w_52724 ? (3.0 * std::sin(u_52723)) : 0.0))), Value((num(get(i_52719, NM(139), SITE(70737))) - 3.0)), ({ Obj* t106834 = object(4); copyInto(t106834, ({ const Value t106835 = K_52718; ({ const Value t106836[] = {Value(double(i32(num(({ Value t106837 = get(i_52719, NM(137), SITE(70738)); add(t106837, Value(e_52722)); }))) & i32(4095.0)))}; invoke(t106835, NM(379), SITE(70739), t106836, uint32_t(1)); }); })); t106834->put(NM(145), Value(((std::cos(u_52723) > 0.0) ? 1.0 : (-1.0)))); t106834->put(NM(142), (w_52724 ? Value(((3.0 * std::sin(u_52723)) / 0.23)) : ({ 0.0; undefined; }))); t106834->put(NM(58), ((Jmod(e_52722, 4.0) == 1.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t106834}; })}; invoke(t106831, NM(157), SITE(70740), t106832, uint32_t(3)); }); });
}
} }
return undefined;
}
// oldmarket 13791
Value w7743(const Call& c) { Globals& G = *now_; (void)c;     Value K_52892 = c[0]; Value i_52893 = c[1]; Value T5_52894 = c[2]; 
Value P15_52895 = f139(K_52892, T5_52894, undefined); Value doy_52896 = ({ const Value t107269[] = {K_52892}; call(G.doyOf_468, undefined, t107269, uint32_t(1)); });
double a2_52897 = (-31.0);
{ double e_52901 = 0.0;
for (; (e_52901 < 8.0); (e_52901 = (e_52901 + 1.0))) {
{
double w_52902 = (6.6 + (2.0 * num(({ const Value t107271[] = {get(i_52893, NM(137), SITE(70990)), Value(e_52901), Value(1.0)}; call(G.hash_260, undefined, t107271, uint32_t(3)); }))));
(void)({ double t107276 = a2_52897; double t107277 = (14.0 + (4.5 * num(({ const Value t107272[] = {get(i_52893, NM(137), SITE(70991)), Value(e_52901), Value(2.0)}; call(G.hash_260, undefined, t107272, uint32_t(3)); })))); Value t107278 = ({ Value t107274 = G.TINTS_587; element(t107274, Jmod(num(({ double t107273 = (e_52901 * 4.0); add(Value(t107273), get(i_52893, NM(137), SITE(70992))); })), 9.0)); }); double t107279 = double(i32(num(({ Value t107275 = get(i_52893, NM(137), SITE(70993)); add(t107275, Value((e_52901 * 5.0))); }))) & i32(4095.0)); f237(P15_52895, t107276, w_52902, t107277, t107278, t107279, get(P15_52895, NM(265), SITE(70994))); });
(void)({ const Value t107280 = P15_52895; ({ const Value t107281[] = {Value((a2_52897 + 0.5)), Value(0.1), Value((w_52902 - 1.0)), Value(2.7), ({ const Value t107282 = K_52892; ({ const Value t107283[] = {({ const Value t107284 = K_52892; ({ const Value t107285[] = {({ const Value t107286 = get(K_52892, NM(192), SITE(70995)); ({ const Value t107287[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t107286, NM(297), SITE(70996), t107287, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t107288 = get(K_52892, NM(192), SITE(70997)); ({ const Value t107289[] = {Value((0.3 + (0.05 * e_52901))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t107288, NM(132), SITE(70998), t107289, uint32_t(4)); }); }))))}; invoke(t107284, NM(264), SITE(70999), t107285, uint32_t(3)); }); })}; invoke(t107282, NM(263), SITE(71000), t107283, uint32_t(1)); }); })}; invoke(t107280, NM(113), SITE(71001), t107281, uint32_t(5)); }); });
(void)({ const Value t107290 = P15_52895; ({ const Value t107291[] = {Value((a2_52897 + 0.2)), Value(2.7), Value((w_52902 - 0.4)), Value(1.15), ({ Value t107292 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t107292, Jmod(e_52901, 4.0)); })}; invoke(t107290, NM(113), SITE(71002), t107291, uint32_t(5)); }); });
(void)({ const Value t107293 = P15_52895; ({ const Value t107294[] = {({ Value t107296 = listed({TX(6586), TX(6587), TX(6588), TX(6589), TX(179), TX(6590), TX(6591), TX(6592)}); element(t107296, Jmod(num(({ double t107295 = e_52901; add(Value(t107295), get(i_52893, NM(137), SITE(71003))); })), 8.0)); }), Value((a2_52897 + (w_52902 / 2.0))), Value(2.88), Value(1.06)}; invoke(t107293, NM(39), SITE(71004), t107294, uint32_t(4)); }); });
(void)(a2_52897 = (a2_52897 + w_52902));
}
} }
double fz_52898 = (num(get(i_52893, NM(139), SITE(71005))) - 4.0); Value F7_52899 = f139(K_52892, ({ Obj* t107297 = object(4); copyInto(t107297, T5_52894); t107297->put(NM(114), ({ const Value t107298 = K_52892; ({ const Value t107299[] = {add(get(i_52893, NM(78), SITE(71006)), Value(2.0)), Value(fz_52898)}; invoke(t107298, NM(323), SITE(71007), t107299, uint32_t(2)); }); })); t107297->put(NM(8), add(({ const Value t107300 = K_52892; ({ const Value t107301[] = {({ const Value t107302 = get(K_52892, NM(150), SITE(71008)); ({ const Value t107303[] = {get(i_52893, NM(78), SITE(71009))}; invoke(t107302, NM(42), SITE(71010), t107303, uint32_t(1)); }); }), Value(fz_52898)}; invoke(t107300, NM(324), SITE(71011), t107301, uint32_t(2)); }); }), Value(1.0))); t107297->put(NM(265), Value(({ Value t107304 = get(K_52892, NM(202), SITE(71012)); (num(t107304) / num(add(Value(fz_52898), get(K_52892, NM(314), SITE(71013))))); }))); Value{t107297}; }), undefined);
(void)({ const Value t107305 = F7_52899; ({ const Value t107306[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t107305, NM(113), SITE(71014), t107306, uint32_t(5)); }); });
(void)({ const Value t107307 = F7_52899; ({ const Value t107308[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t107307, NM(285), SITE(71015), t107308, uint32_t(5)); }); });
(void)({ const Value t107309 = F7_52899; ({ const Value t107310[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t107309, NM(262), SITE(71016), t107310, uint32_t(4)); }); });
if (less(get(get(K_52892, NM(151), SITE(71017)), NM(135), SITE(71018)), Value(2.0), 1)) {
for (Walk t107311(listed({Value((-1.0)), Value(1.0)})); t107311.next();) { Value d_52903 = t107311.now();
{
(void)({ const Value t107312 = get(F7_52899, NM(160), SITE(71019)); invoke(t107312, NM(180), SITE(71020), nullptr, uint32_t(0)); });
(void)({ const Value t107313 = get(F7_52899, NM(160), SITE(71021)); ({ const Value t107314[] = {({ const Value t107315 = F7_52899; ({ const Value t107316[] = {Value((num(d_52903) * 0.4))}; invoke(t107315, NM(114), SITE(71022), t107316, uint32_t(1)); }); }), ({ const Value t107317 = F7_52899; ({ const Value t107318[] = {Value(3.4)}; invoke(t107317, NM(271), SITE(71023), t107318, uint32_t(1)); }); })}; invoke(t107313, NM(187), SITE(71024), t107314, uint32_t(2)); }); });
(void)({ const Value t107319 = get(F7_52899, NM(160), SITE(71025)); ({ const Value t107320[] = {({ const Value t107321 = F7_52899; ({ const Value t107322[] = {Value((num(d_52903) * 1.6))}; invoke(t107321, NM(114), SITE(71026), t107322, uint32_t(1)); }); }), ({ const Value t107323 = F7_52899; ({ const Value t107324[] = {Value(3.8)}; invoke(t107323, NM(271), SITE(71027), t107324, uint32_t(1)); }); }), ({ const Value t107325 = F7_52899; ({ const Value t107326[] = {Value((num(d_52903) * 1.9))}; invoke(t107325, NM(114), SITE(71028), t107326, uint32_t(1)); }); }), ({ const Value t107327 = F7_52899; ({ const Value t107328[] = {Value(0.9)}; invoke(t107327, NM(271), SITE(71029), t107328, uint32_t(1)); }); })}; invoke(t107319, NM(243), SITE(71030), t107320, uint32_t(4)); }); });
(void)({ Value t107334 = get(F7_52899, NM(160), SITE(71035)); ({ const Value t107333 = ({ const Value t107329 = K_52892; ({ const Value t107330[] = {({ const Value t107331 = K_52892; ({ const Value t107332[] = {get(get(K_52892, NM(192), SITE(71031)), NM(303), SITE(71032)), G.WHITE2_459, Value(0.5)}; invoke(t107331, NM(264), SITE(71033), t107332, uint32_t(3)); }); }), Value(0.7)}; invoke(t107329, NM(263), SITE(71034), t107330, uint32_t(2)); }); }); set(t107334, NM(179), t107333, SITE(71036)); t107333; }); });
(void)({ const double t107335 = 1.1; set(get(F7_52899, NM(160), SITE(71037)), NM(183), Value(t107335), SITE(71038)); t107335; });
(void)({ const Value t107336 = get(F7_52899, NM(160), SITE(71039)); invoke(t107336, NM(184), SITE(71040), nullptr, uint32_t(0)); });
}
}
}
bool mad_52900 = (less(doy_52896, Value(38.0), 1) && less(doy_52896, Value(62.0), 0));
if (mad_52900) {
{ double e_52904 = 0.0;
for (; (e_52904 < 18.0); (e_52904 = (e_52904 + 1.0))) {
{
double u_52905 = ({ double t107338 = (num(get(K_52892, NM(154), SITE(71041))) * 0.8); (t107338 + e_52904); });
(void)({ const Value t107339 = K_52892; ({ const Value t107340[] = {Value(({ double t107341 = (num(get(i_52893, NM(78), SITE(71042))) - 24.0); (t107341 + (e_52904 * 2.8)); })), Value((fz_52898 - (0.6 * Jmod(e_52904, 2.0)))), made(SHAPE(1298), {({ Value t107342 = listed({TX(6593), TX(6594), TX(6595), TX(6596), TX(6597), TX(6598)}); element(t107342, Jmod(e_52904, 6.0)); }), ({ Value t107343 = listed({TX(6595), TX(6593), TX(6594)}); element(t107343, Jmod(e_52904, 3.0)); }), TX(6599), Value((((Jmod(e_52904, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_52904, 3.0) + 1.0))), ({ Value t107344 = listed({TX(6594), TX(6595), TX(6593)}); element(t107344, Jmod((e_52904 + 1.0), 3.0)); }), ((std::sin(u_52905) > 0.0) ? TX(1291) : TX(70)), Value((truthy(double(i32(e_52904) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t107339, NM(157), SITE(71043), t107340, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_52892, NM(151), SITE(71044)), NM(135), SITE(71045)), Value(9.0), 1) && less(get(get(K_52892, NM(151), SITE(71046)), NM(134), SITE(71047)), Value(0.2), 0)) && less(get(get(K_52892, NM(192), SITE(71048)), NM(378), SITE(71049)), Value((-14.0)), 1))) {
{ double e_52906 = 0.0;
for (; (e_52906 < 5.0); (e_52906 = (e_52906 + 1.0))) {
{
Value x_52907 = ({ Value t107346 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t107346, e_52906); }); Value U2_52908 = F7_52899;
(void)({ const Value t107347 = U2_52908; ({ const Value t107348[] = {listed({listed({listed({Value((num(x_52907) - 2.0)), Value(0.0)}), listed({Value((num(x_52907) - 2.0)), Value(2.5)})})}), get(P15_52895, NM(269), SITE(71050)), Value(1.1)}; invoke(t107347, NM(276), SITE(71051), t107348, uint32_t(3)); }); });
(void)({ const Value t107349 = U2_52908; ({ const Value t107350[] = {listed({listed({Value((num(x_52907) - 3.6)), Value(2.2)}), listed({Value((num(x_52907) - 2.0)), Value(3.0)}), listed({Value((num(x_52907) - 0.4)), Value(2.2)})}), ({ Value t107351 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t107351, Jmod(e_52906, 3.0)); })}; invoke(t107349, NM(275), SITE(71052), t107350, uint32_t(2)); }); });
(void)({ const Value t107352 = U2_52908; ({ const Value t107353[] = {Value((num(x_52907) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107352, NM(113), SITE(71053), t107353, uint32_t(5)); }); });
(void)({ const Value t107354[] = {K_52892, ({ Obj* t107355 = object(2); copyInto(t107355, i_52893); t107355->put(NM(78), add(add(get(i_52893, NM(78), SITE(71054)), Value(2.0)), x_52907)); Value{t107355}; }), Value((fz_52898 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1299), {TX(1197), TX(1375), Value(1.0), TX(949)})}), listed({Value((-1.0)), made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))}), Value(7.0)})})}; call(G.people_593, undefined, t107354, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t107356[] = {K_52892, i_52893, Value(fz_52898), listed({listed({Value((-12.0)), made(SHAPE(1297), {Value(1.0), Value((num(get(K_52892, NM(154), SITE(71055))) * 5.0))})}), listed({Value(8.0), made(SHAPE(578), {TX(70)})}), listed({Value(14.0), made(SHAPE(578), {TX(68)})})})}; call(G.people_593, undefined, t107356, uint32_t(4)); });
}
}
(void)({ const Value t107357 = P15_52895; ({ const Value t107358[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_460, Value(0.28)}; invoke(t107357, NM(289), SITE(71056), t107358, uint32_t(5)); }); });
(void)({ const Value t107359 = P15_52895; ({ const Value t107360[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_460, Value(0.28)}; invoke(t107359, NM(289), SITE(71057), t107360, uint32_t(5)); }); });
return undefined;
}
// slabTop 13950
Value w7752(const Call& c) { (void)c;     Value S37_52916 = c[0]; Value o_52917 = c[1]; 
double m3_52918 = (num(({ Value t107362 = get(S37_52916, NM(1017), SITE(71060)); add(t107362, get(S37_52916, NM(1018), SITE(71061))); })) / 2.0);
return ({ Value t107368 = ({ Value t107365 = ({ const Value t107363 = S37_52916; ({ const Value t107364[] = {o_52917}; invoke(t107363, NM(203), SITE(71062), t107364, uint32_t(1)); }); }); add(t107365, get(S37_52916, NM(153), SITE(71063))); }); add(t107368, Value((truthy(get(S37_52916, NM(408), SITE(71066))) ? ({ Value t107367 = get(S37_52916, NM(408), SITE(71064)); (num(t107367) * Jmax(0.0, (1.0 - ({ double t107366 = std::fabs((num(o_52917) - m3_52918)); (t107366 / (m3_52918 - num(get(S37_52916, NM(1017), SITE(71065))))); })))); }) : 0.0))); });
}
// ownColour 13977
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value k_52928 = c[0]; Value i_52929 = c[1]; 
return (equal(k_52928, TX(149)) ? ({ Value t107393 = G.STRIPES_624; element(t107393, Jmod(num(({ const Value t107392 = get(i_52929, NM(137), SITE(71109)); truthy(t107392) ? t107392 : Value(0.0); })), 3.0)); }) : (equal(k_52928, TX(139)) ? G.BARN_622 : (equal(k_52928, TX(148)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_52928, TX(98)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_52928, TX(2484)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_52928, TX(6624)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_52928, TX(141)) ? (truthy(double(i32(num(get(i_52929, NM(137), SITE(71110)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// japan 14000
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value i_52943 = c[0]; 
return (equal(get(i_52943, NM(122), SITE(71136)), TX(140)) ? TX(2) : (equal(get(i_52943, NM(404), SITE(71135)), TX(1166)) ? (truthy(Jmod(num(({ const Value t107422 = get(i_52943, NM(506), SITE(71134)); !t107422.none() ? t107422 : Value(0.0); })), 2.0)) ? TX(40) : TX(2066)) : ({ const Value t107424 = ({ const Value t107423[] = {i_52943, listed({listed({TX(2066), G.RICE_637}), listed({TX(40), G.TILES_638})})}; call(G.second2_639, undefined, t107423, uint32_t(2)); }); truthy(t107424) ? t107424 : TX(2); })));
}
// roof 14322
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_53194 = c[0]; Value i_53195 = c[1]; Value B13_53196 = c[2]; Value T5_53197 = c[3]; Value box10_53198 = c[4]; 
Value W9_53199 = G.FAMILY_628; Value P15_53200 = get(T5_53197, NM(794), SITE(71533)); Value N8_53201 = ({ const Value t108116[] = {add(get(W9_53199, NM(1017), SITE(71534)), Value(6.4))}; call(box10_53198, undefined, t108116, uint32_t(1)); }); Value F7_53202 = ({ const Value t108117[] = {add(get(W9_53199, NM(1018), SITE(71535)), Value(6.4))}; call(box10_53198, undefined, t108117, uint32_t(1)); }); Value y_53203 = ({ const Value t108118 = W9_53199; ({ const Value t108119[] = {get(W9_53199, NM(1017), SITE(71536))}; invoke(t108118, NM(203), SITE(71537), t108119, uint32_t(1)); }); }); Value v_53204 = ({ const Value t108120 = W9_53199; ({ const Value t108121[] = {get(W9_53199, NM(1018), SITE(71538))}; invoke(t108120, NM(203), SITE(71539), t108121, uint32_t(1)); }); }); const Value t108122 = K_53194; needObject(t108122); Value c2_53205 = get(t108122, NM(160), SITE(71540));
(void)f7835(y_53203, v_53204, ({ const Value t108123[] = {K_53194, P15_53200, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below_670, undefined, t108123, uint32_t(3)); }), c2_53205, N8_53201, W9_53199, F7_53202);
if (({ Value t108128 = ({ const Value t108124 = N8_53201; ({ const Value t108125[] = {add(y_53203, get(W9_53199, NM(153), SITE(71541)))}; invoke(t108124, NM(271), SITE(71542), t108125, uint32_t(1)); }); }); less(t108128, ({ const Value t108126 = F7_53202; ({ const Value t108127[] = {add(v_53204, get(W9_53199, NM(153), SITE(71543)))}; invoke(t108126, NM(271), SITE(71544), t108127, uint32_t(1)); }); }), 1); })) {
(void)({ Value t108132 = add(y_53203, get(W9_53199, NM(153), SITE(71545))); Value t108133 = add(v_53204, get(W9_53199, NM(153), SITE(71546))); f7835(t108132, t108133, ({ const Value t108129 = K_53194; ({ const Value t108130[] = {({ const Value t108131[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_53200, undefined, t108131, uint32_t(1)); })}; invoke(t108129, NM(263), SITE(71547), t108130, uint32_t(1)); }); }), c2_53205, N8_53201, W9_53199, F7_53202); });
}
(void)({ const Value t108134 = N8_53201; ({ const Value t108135[] = {get(W9_53199, NM(126), SITE(71548)), y_53203, Value(({ Value t108136 = get(W9_53199, NM(127), SITE(71549)); (num(t108136) - num(get(W9_53199, NM(126), SITE(71550)))); })), get(W9_53199, NM(153), SITE(71551)), ({ const Value t108137[] = {get(T5_53197, NM(1011), SITE(71552))}; call(P15_53200, undefined, t108137, uint32_t(1)); })}; invoke(t108134, NM(245), SITE(71553), t108135, uint32_t(5)); }); });
(void)({ const Value t108138[] = {K_53194, N8_53201, T5_53197, add(get(W9_53199, NM(126), SITE(71554)), Value(0.3)), Value((num(y_53203) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_669, undefined, t108138, uint32_t(7)); });
(void)({ const Value t108139 = N8_53201; ({ const Value t108140[] = {TX(138), add(get(W9_53199, NM(126), SITE(71555)), Value(2.15)), add(y_53203, Value(0.01)), ({ const Value t108141[] = {TX(138), Value(3.4), Value(0.34)}; call(G.fitOf_352, undefined, t108141, uint32_t(3)); }), ({ const Value t108142 = K_53194; ({ const Value t108143[] = {(less(get(get(K_53194, NM(192), SITE(71558)), NM(224), SITE(71559)), Value(0.3), 1) ? get(T5_53197, NM(1011), SITE(71556)) : ({ const Value t108144[] = {get(T5_53197, NM(1011), SITE(71557))}; call(P15_53200, undefined, t108144, uint32_t(1)); }))}; invoke(t108142, NM(263), SITE(71560), t108143, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108139, NM(39), SITE(71561), t108140, uint32_t(7)); }); });
return undefined;
}
// lit7 14342
Value f7837(Value n3_53222, Value K_53210, Value P15_53214, Value L3_53215) { Globals& G = *now_; 
return ({ const Value t108218 = K_53210; ({ const Value t108219[] = {({ const Value t108220 = K_53210; ({ const Value t108221[] = {({ const Value t108222[] = {G.GLASS_664}; call(P15_53214, undefined, t108222, uint32_t(1)); }), G.WARM6_665, Value((0.85 * num(({ const Value t108223 = L3_53215; ({ const Value t108224[] = {Value((0.2 + (0.25 * num(n3_53222)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108223, NM(132), SITE(71604), t108224, uint32_t(4)); }); }))))}; invoke(t108220, NM(264), SITE(71605), t108221, uint32_t(3)); }); })}; invoke(t108218, NM(263), SITE(71606), t108219, uint32_t(1)); }); });
}
// rise 14994
double f7893(Value a3_53519, double peak3_53490, double W9_53489, double h4_53488, Value i_53485, Value K_53484, Value P15_53487) { 
return ({ double t108992 = f7889(a3_53519, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); (t108992 - f7888(a3_53519, K_53484, i_53485, P15_53487)); });
}
// function 17614
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value K_54775 = c[0]; Value i_54776 = c[1]; Value T5_54777 = c[2]; 
Value g_54778 = ({ const Value t112923 = K_54775; ({ const Value t112924[] = {Value(0.5), get(T5_54777, NM(265), SITE(74792))}; invoke(t112923, NM(34), SITE(74793), t112924, uint32_t(2)); }); }); double m3_54779 = (num(get(T5_54777, NM(265), SITE(74794))) * num(g_54778)); double n3_54780 = (9.0 + double(i32((num(({ const Value t112925 = T5_54777; ({ const Value t112926[] = {Value(1.0)}; invoke(t112925, NM(158), SITE(74795), t112926, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_54781 = ({ const Value t112927[] = {K_54775, i_54776}; call(G.regionAt_720, undefined, t112927, uint32_t(2)); }); Value l_54782 = Value(array());
{ double e_54786 = 0.0;
for (; (e_54786 < n3_54780); (e_54786 = (e_54786 + 1.0))) {
{
double back5_54787 = double(i32(e_54786) & i32(1.0)); double a2_54788 = ({ double t112931 = ((e_54786 - (n3_54780 / 2.0)) * 10.5); (t112931 + (4.0 * (num(({ const Value t112929 = T5_54777; ({ const Value t112930[] = {Value(2.0), Value(e_54786)}; invoke(t112929, NM(158), SITE(74796), t112930, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_54787) && (a2_54788 > (-14.0))) && (a2_54788 < 24.0))) {
continue;
}
(void)({ const Value t112932 = l_54782; ({ const Value t112933[] = {listed({Value(a2_54788), Value((truthy(back5_54787) ? 3.4 : 0.0)), Value(e_54786)})}; invoke(t112932, NM(2), SITE(74797), t112933, uint32_t(1)); }); });
}
} }
(void)({ const Value t112934 = l_54782; ({ const Value t112935[] = {Value(function(w8053, "", 2, {}, 2))}; invoke(t112934, NM(68), SITE(74798), t112935, uint32_t(1)); }); });
Value P15_54783 = f139(K_54775, T5_54777, made(SHAPE(850), {g_54778})); Value P1_54784 = f139(K_54775, T5_54777, made(SHAPE(1325), {g_54778, Value(1.6)})); Value house7_54785 = Value(function(w8054, "house7", 1, {K_54775, T5_54777, Value(m3_54779), i_54776}, 2));
(void)({ const Value t112936 = P15_54783; ({ const Value t112937[] = {listed({listed({Value((((-n3_54780) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_54780) * 5.6)), Value(3.6)}), listed({Value((n3_54780 * 5.6)), Value(3.6)}), listed({Value(((n3_54780 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_54777, NM(1327), SITE(74799)), Value(false)}; invoke(t112936, NM(275), SITE(74800), t112937, uint32_t(3)); }); });
(void)({ const Value t112938 = P15_54783; ({ const Value t112939[] = {Value((((-n3_54780) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54776, NM(137), SITE(74801))), 5.0))}; invoke(t112938, NM(291), SITE(74802), t112939, uint32_t(5)); }); });
for (Walk t112940(l_54782); t112940.next();) { Value q2_54794 = t112940.now();
if (truthy(element(q2_54794, 1.0))) {
(void)({ const Value t112941[] = {q2_54794}; call(house7_54785, undefined, t112941, uint32_t(1)); });
}
}
{ double e_54795 = 0.0;
for (; (e_54795 < 3.0); (e_54795 = (e_54795 + 1.0))) {
(void)({ const Value t112943 = P15_54783; ({ const Value t112944[] = {Value(({ double t112947 = (((-n3_54780) * 4.0) + ((e_54795 * n3_54780) * 3.7)); (t112947 + (6.0 * num(({ const Value t112945 = T5_54777; ({ const Value t112946[] = {Value(7.0), Value(e_54795)}; invoke(t112945, NM(158), SITE(74803), t112946, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t112948 = T5_54777; ({ const Value t112949[] = {Value(8.0), Value(e_54795)}; invoke(t112948, NM(158), SITE(74804), t112949, uint32_t(2)); }); }))))), TX(91), Value(({ double t112950 = e_54795; (t112950 + Jmod(num(get(i_54776, NM(137), SITE(74805))), 4.0)); }))}; invoke(t112943, NM(291), SITE(74806), t112944, uint32_t(5)); }); });
} }
(void)({ const Value t112951 = P1_54784; ({ const Value t112952[] = {Value((-6.0)), Value(function(w8055, "", 0, {P1_54784, i_54776, type_54781}, 2))}; invoke(t112951, NM(272), SITE(74807), t112952, uint32_t(2)); }); });
for (Walk t112953(l_54782); t112953.next();) { Value q2_54796 = t112953.now();
if (!truthy(element(q2_54796, 1.0))) {
(void)({ const Value t112954[] = {q2_54796}; call(house7_54785, undefined, t112954, uint32_t(1)); });
}
}
(void)({ const Value t112955 = P15_54783; ({ const Value t112956[] = {Value(((n3_54780 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(91), Value(3.0)}; invoke(t112955, NM(291), SITE(74808), t112956, uint32_t(5)); }); });
return undefined;
}
// function 17697
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value K_54831 = c[0]; Value i_54832 = c[1]; Value T5_54833 = c[2]; 
Value P15_54834 = f139(K_54831, T5_54833, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t113130 = T5_54833; ({ const Value t113131[] = {Value(1.0)}; invoke(t113130, NM(158), SITE(74914), t113131, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54835 = (less(({ const Value t113132 = T5_54833; ({ const Value t113133[] = {Value(2.0)}; invoke(t113132, NM(158), SITE(74915), t113133, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_462 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t113134(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t113136 = T5_54833; ({ const Value t113137[] = {Value(3.0)}; invoke(t113136, NM(158), SITE(74916), t113137, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t113138 = T5_54833; ({ const Value t113139[] = {Value(4.0)}; invoke(t113138, NM(158), SITE(74917), t113139, uint32_t(1)); }); }))))), Value(5.6)})})); t113134.next();) { const Value t113135 = listOf(t113134.now()); Value a2_54836 = element(t113135, 0.0); Value h4_54837 = element(t113135, 1.0); Value w_54838 = element(t113135, 2.0);
{
(void)({ const Value t113140 = P15_54834; ({ const Value t113141[] = {Value((num(a2_54836) - (num(w_54838) / 2.0))), Value(0.0), w_54838, h4_54837, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_54838) * 0.62))}; invoke(t113140, NM(285), SITE(74918), t113141, uint32_t(6)); }); });
(void)({ const Value t113142 = P15_54834; ({ const Value t113143[] = {Value((num(a2_54836) - (num(w_54838) * 0.33))), Value((num(h4_54837) - 3.0)), Value((num(w_54838) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t113142, NM(113), SITE(74919), t113143, uint32_t(6)); }); });
(void)({ const Value t113144 = P15_54834; ({ const Value t113145[] = {a2_54836, add(h4_54837, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t113144, NM(287), SITE(74920), t113145, uint32_t(6)); }); });
}
}
(void)({ const Value t113146 = P15_54834; ({ const Value t113147[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t113148 = T5_54833; ({ const Value t113149[] = {Value(4.0)}; invoke(t113148, NM(158), SITE(74921), t113149, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t113146, NM(290), SITE(74922), t113147, uint32_t(7)); }); });
for (Walk t113150(listed({Value(30.0), Value(38.0)})); t113150.next();) { Value a2_54839 = t113150.now();
{
(void)({ const Value t113151 = P15_54834; ({ const Value t113152[] = {a2_54839, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t113151, NM(285), SITE(74923), t113152, uint32_t(5)); }); });
(void)({ const Value t113153 = P15_54834; ({ const Value t113154[] = {add(a2_54839, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t113153, NM(278), SITE(74924), t113154, uint32_t(5)); }); });
}
}
{ double e_54840 = 0.0;
for (; (e_54840 < 6.0); (e_54840 = (e_54840 + 1.0))) {
{
double a2_54841 = ((-62.0) + (e_54840 * 11.4));
(void)({ const Value t113156 = P15_54834; ({ const Value t113157[] = {listed({listed({Value(a2_54841), Value(9.6)}), listed({Value(a2_54841), Value(15.0)}), listed({Value((a2_54841 + 11.4)), Value(9.6)})}), ({ const Value t113158 = P15_54834; ({ const Value t113159[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t113158, NM(279), SITE(74925), t113159, uint32_t(1)); }); })}; invoke(t113156, NM(275), SITE(74926), t113157, uint32_t(2)); }); });
(void)({ const Value t113160 = P15_54834; ({ const Value t113161[] = {Value((a2_54841 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t113160, NM(113), SITE(74927), t113161, uint32_t(6)); }); });
}
} }
(void)({ const Value t113162 = P15_54834; ({ const Value t113163[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_54835}; invoke(t113162, NM(113), SITE(74928), t113163, uint32_t(5)); }); });
(void)({ const Value t113164 = P15_54834; ({ const Value t113165[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_54832, NM(137), SITE(74929)), made(SHAPE(1293), {Value(0.95)})}; invoke(t113164, NM(284), SITE(74930), t113165, uint32_t(10)); }); });
(void)({ const Value t113166 = P15_54834; ({ const Value t113167[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t113166, NM(113), SITE(74931), t113167, uint32_t(5)); }); });
(void)({ const Value t113168 = P15_54834; ({ const Value t113169[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_54835}; invoke(t113168, NM(113), SITE(74932), t113169, uint32_t(5)); }); });
(void)({ const Value t113170 = P15_54834; ({ const Value t113171[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t113170, NM(113), SITE(74933), t113171, uint32_t(5)); }); });
(void)({ const Value t113172 = P15_54834; ({ const Value t113173[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_54832, NM(137), SITE(74934)), Value(2.0))}; invoke(t113172, NM(284), SITE(74935), t113173, uint32_t(9)); }); });
(void)({ const Value t113174 = P15_54834; ({ const Value t113175[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_54833, NM(265), SITE(74936))))))}; invoke(t113174, NM(276), SITE(74937), t113175, uint32_t(3)); }); });
(void)({ const Value t113176 = P15_54834; ({ const Value t113177[] = {({ const Value t113178 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t113179[] = {Value(function(w8061, "", 1, {}, 2))}; invoke(t113178, NM(16), SITE(74938), t113179, uint32_t(1)); }); }), get(P15_54834, NM(269), SITE(74939)), Value(0.6)}; invoke(t113176, NM(276), SITE(74940), t113177, uint32_t(3)); }); });
for (Walk t113180(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t113180.next();) { Value a2_54843 = t113180.now();
(void)({ const Value t113181 = P15_54834; ({ const Value t113182[] = {a2_54843, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t113181, NM(287), SITE(74941), t113182, uint32_t(5)); }); });
}
return undefined;
}
// sandstone 17770
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54877 = c[0]; Value X_54878 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t113294[] = {sd_54877, Value(1424.0), Value((num(X_54878) / 1800.0))}; call(G.noise_261, undefined, t113294, uint32_t(3)); })))));
}
// lanterns 19804
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value K_55794 = c[0]; Value q2_55795 = c[1]; Value T5_55796 = c[2]; 
Value doy_55797 = ({ const Value t115390[] = {K_55794}; call(G.doyOf_468, undefined, t115390, uint32_t(1)); }); bool nov_55798 = (less(doy_55797, Value(304.0), 1) && less(doy_55797, Value(322.0), 0)); Value g_55799 = ({ const Value t115391[] = {K_55794, Value(60.0), Value(0.8), Value((num(({ const Value t115392 = T5_55796; ({ const Value t115393[] = {Value(1.0)}; invoke(t115392, NM(158), SITE(76327), t115393, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115391, uint32_t(4)); });
if ((!nov_55798 && !truthy(({ const Value t115394[] = {K_55794}; call(G.out_781, undefined, t115394, uint32_t(1)); })))) {
return undefined;
}
if ((nov_55798 && less(get(get(K_55794, NM(192), SITE(76328)), NM(378), SITE(76329)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_55800 = f139(K_55794, ({ Obj* t115395 = object(3); copyInto(t115395, T5_55796); t115395->put(NM(7), element(({ const Value t115396 = T5_55796; ({ const Value t115397[] = {({ Value t115398 = get(q2_55795, NM(78), SITE(76330)); add(t115398, get(g_55799, NM(7), SITE(76331))); })}; invoke(t115396, NM(54), SITE(76332), t115397, uint32_t(1)); }); }), 0.0)); t115395->put(NM(8), element(({ const Value t115399 = T5_55796; ({ const Value t115400[] = {({ Value t115401 = get(q2_55795, NM(78), SITE(76333)); add(t115401, get(g_55799, NM(7), SITE(76334))); })}; invoke(t115399, NM(54), SITE(76335), t115400, uint32_t(1)); }); }), 1.0)); Value{t115395}; }), undefined);
{ double e_55801 = 0.0;
for (; (e_55801 < 8.0); (e_55801 = (e_55801 + 1.0))) {
{
double a2_55802 = (({ double t115403 = (-num(get(g_55799, NM(145), SITE(76336)))); (t115403 * e_55801); }) * 1.05);
(void)({ const Value t115404 = K_55794; ({ const Value t115405[] = {add(({ Value t115406 = get(q2_55795, NM(78), SITE(76337)); add(t115406, get(g_55799, NM(7), SITE(76338))); }), Value(a2_55802)), get(q2_55795, NM(139), SITE(76339)), ((Jmod(e_55801, 4.0) == 0.0) ? ({ Obj* t115407 = object(3); copyInto(t115407, ({ const Value t115408 = K_55794; ({ const Value t115409[] = {({ Value t115410 = get(q2_55795, NM(141), SITE(76340)); add(t115410, Value(e_55801)); })}; invoke(t115408, NM(379), SITE(76341), t115409, uint32_t(1)); }); })); t115407->put(NM(142), Value(({ double t115411 = (num(get(g_55799, NM(111), SITE(76342))) * 4.4); (t115411 + e_55801); }))); t115407->put(NM(145), get(g_55799, NM(145), SITE(76343))); Value{t115407}; }) : ({ const Value t115412[] = {K_55794, ({ Value t115413 = get(q2_55795, NM(141), SITE(76344)); add(t115413, Value(e_55801)); }), made(SHAPE(1363), {Value(({ double t115414 = (num(get(g_55799, NM(111), SITE(76345))) * 6.0); (t115414 + e_55801); })), get(g_55799, NM(145), SITE(76346)), (nov_55798 ? ({ 0.0; undefined; }) : TX(81)), ({ Value t115415 = listed({TX(6660), TX(1293), TX(6717)}); element(t115415, Jmod(e_55801, 3.0)); }), Value((nov_55798 ? 3.0 : 1.0)), ({ Value t115416 = listed({TX(6746), TX(559), TX(6747)}); element(t115416, Jmod(e_55801, 3.0)); })})}; call(G.kids_469, undefined, t115412, uint32_t(3)); }))}; invoke(t115404, NM(157), SITE(76347), t115405, uint32_t(3)); }); });
if (truthy(({ const bool t115417 = nov_55798; !t115417 ? Value(t115417) : Value(Jmod(e_55801, 4.0)); }))) {
{
double lx2_55803 = (a2_55802 + (num(get(g_55799, NM(145), SITE(76348))) * 0.5));
(void)({ const Value t115418 = P15_55800; ({ const Value t115419[] = {listed({listed({listed({Value((lx2_55803 - (num(get(g_55799, NM(145), SITE(76349))) * 0.2))), Value(0.9)}), listed({Value(lx2_55803), Value(1.25)}), listed({Value(lx2_55803), Value(1.0)})})}), get(P15_55800, NM(269), SITE(76350)), Value(0.7)}; invoke(t115418, NM(276), SITE(76351), t115419, uint32_t(3)); }); });
{
Value q1_55804 = ({ Value t115420 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t115420, Jmod(e_55801, 3.0)); }); Value on13_55805 = ({ const Value t115421 = get(K_55794, NM(192), SITE(76352)); ({ const Value t115422[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t115421, NM(132), SITE(76353), t115422, uint32_t(4)); }); });
(void)({ const Value t115423 = P15_55800; ({ const Value t115424[] = {Value(lx2_55803), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t115423, NM(289), SITE(76354), t115424, uint32_t(6)); }); });
(void)({ const Value t115425 = P15_55800; ({ const Value t115426[] = {Value(lx2_55803), Value(0.85), Value(0.17), (less(on13_55805, Value(0.02), 1) ? ({ const Value t115427 = K_55794; ({ const Value t115428[] = {({ const Value t115429 = K_55794; ({ const Value t115430[] = {({ const Value t115431 = get(K_55794, NM(192), SITE(76355)); ({ const Value t115432[] = {q1_55804}; invoke(t115431, NM(297), SITE(76356), t115432, uint32_t(1)); }); }), ({ const Value t115433 = K_55794; ({ const Value t115434[] = {q1_55804, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t115433, NM(264), SITE(76357), t115434, uint32_t(3)); }); }), on13_55805}; invoke(t115429, NM(264), SITE(76358), t115430, uint32_t(3)); }); })}; invoke(t115427, NM(263), SITE(76359), t115428, uint32_t(1)); }); }) : q1_55804), Value(false)}; invoke(t115425, NM(262), SITE(76360), t115426, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 26285
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value d_56510 = c[0]; Value i_56511 = c[1]; 
return made(SHAPE(1376), {i_56511, Value((num(get(d_56510, NM(59), SITE(76883))) / 100.0)), Value((num(get(d_56510, NM(455), SITE(76884))) / 100.0)), Value((num(get(d_56510, NM(701), SITE(76885))) / 100.0)), Value((num(element(get(d_56510, NM(533), SITE(76886)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(533), SITE(76887)), 1.0)) / 100.0)), ({ const Value t116656 = get(d_56510, NM(588), SITE(76888)); ({ const Value t116657[] = {Value(function(w8420, "", 1, {}, 2))}; invoke(t116656, NM(16), SITE(76889), t116657, uint32_t(1)); }); }), ({ const Value t116658 = get(d_56510, NM(603), SITE(76890)); ({ const Value t116659[] = {Value(function(w8421, "", 1, {}, 2))}; invoke(t116658, NM(16), SITE(76891), t116659, uint32_t(1)); }); }), made(SHAPE(93), {Value((num(element(get(d_56510, NM(287), SITE(76892)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(287), SITE(76893)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56510, NM(727), SITE(76894)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(727), SITE(76895)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56510, NM(1837), SITE(76896)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(1837), SITE(76897)), 1.0)) / 100.0))}), (truthy(get(d_56510, NM(684), SITE(76902))) ? made(SHAPE(1377), {Value((num(element(get(d_56510, NM(684), SITE(76898)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(684), SITE(76899)), 1.0)) / 100.0)), Value((num(element(get(d_56510, NM(684), SITE(76900)), 2.0)) / 100.0)), element(get(d_56510, NM(684), SITE(76901)), 3.0)}) : null), ({ const Value t116660 = get(d_56510, NM(594), SITE(76903)); truthy(t116660) ? t116660 : Value(0.0); }), Value((truthy(get(d_56510, NM(594), SITE(76910))) ? (({ double t116664 = ({ Value t116661 = element(get(d_56510, NM(533), SITE(76904)), 1.0); (num(t116661) * std::cos(num(get(d_56510, NM(594), SITE(76905))))); }); (t116664 - ({ double t116663 = ({ Value t116662 = element(get(d_56510, NM(684), SITE(76906)), 1.0); (num(t116662) - num(element(element(get(d_56510, NM(588), SITE(76907)), 0.0), 1.0))); }); (t116663 * std::sin(num(get(d_56510, NM(594), SITE(76908))))); })); }) / 100.0) : (num(element(get(d_56510, NM(533), SITE(76909)), 1.0)) / 100.0))), Value((num(({ const Value t116665 = global(NM(14), SITE(76911)); ({ Arr* t116666 = array(2); t116666->push(element(get(d_56510, NM(533), SITE(76912)), 0.0)); spread(t116666, (truthy(get(d_56510, NM(594), SITE(76916))) ? ({ const Value t116670 = ({ Arr* t116667 = array(1); spread(t116667, ({ const Value t116668 = get(d_56510, NM(581), SITE(76913)); ({ const Value t116669[] = {regex(TX(4623), "g")}; invoke(t116668, NM(2342), SITE(76914), t116669, uint32_t(1)); }); })); Value{t116667}; }); ({ const Value t116671[] = {Value(function(w8422, "", 1, {d_56510}, 2))}; invoke(t116670, NM(16), SITE(76915), t116671, uint32_t(1)); }); }) : Value(array()))); const Value t116666r = invoke(t116665, NM(252), SITE(76917), t116666->a, uint32_t(t116666->n)); keep(t116666); t116666r; }); })) / 100.0)), Value(!!truthy(get(d_56510, NM(599), SITE(76918)))), (truthy(get(d_56510, NM(599), SITE(76920))) ? ({ const Value t116672 = get(d_56510, NM(104), SITE(76919)); truthy(t116672) ? t116672 : G.HELM_964; }) : null), Value(!!truthy(get(d_56510, NM(600), SITE(76921)))), Value(!!truthy(({ Value t116674; t116674 = ({ const Value t116675 = get(d_56510, NM(599), SITE(76922)); if (t116675.none()) goto L116673; element(t116675, 3.0); }); L116673: t116674; }))), Value(!!truthy(get(d_56510, NM(657), SITE(76923)))), (truthy(get(d_56510, NM(657), SITE(76924))) ? listed({Value(((num(element(element(G.SEAT_950, i_56511), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT_950, i_56511), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t116676 = get(d_56510, NM(455), SITE(76925)); Jmax(num(t116676), num((truthy(get(d_56510, NM(599), SITE(76927))) ? add(element(get(d_56510, NM(599), SITE(76926)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_56510, NM(599), SITE(76930))) ? listed({Value((num(element(get(d_56510, NM(599), SITE(76928)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(599), SITE(76929)), 1.0)) / 100.0))}) : null), get(d_56510, NM(296), SITE(76931)), made(SHAPE(93), {Value((num(element(element(G.SEAT_950, i_56511), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_950, i_56511), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_950, i_56511), 2.0), null) ? null : made(SHAPE(1378), {Value((num(element(element(G.SEAT_950, i_56511), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_950, i_56511), 3.0)) / 100.0))}))});
}
// on13 26368
Value f8459(double u_56603, Value L3_56591) { 
double j_56604 = ((u_56603 < 0.5) ? 0.0 : 1.0); double v_56605 = ((u_56603 * 2.0) - j_56604);
return listed({({ Value t116904 = element(element(L3_56591, j_56604), 0.0); add(t116904, Value((({ Value t116903 = element(element(L3_56591, (j_56604 + 1.0)), 0.0); (num(t116903) - num(element(element(L3_56591, j_56604), 0.0))); }) * v_56605))); }), ({ Value t116906 = element(element(L3_56591, j_56604), 1.0); add(t116906, Value((({ Value t116905 = element(element(L3_56591, (j_56604 + 1.0)), 1.0); (num(t116905) - num(element(element(L3_56591, j_56604), 1.0))); }) * v_56605))); })});
}
// function 28045
Value w8479(const Call& c) { (void)c;   const Value n3_56654 = c.fn->held_()[0];  Value i_56655 = c[0]; 
return Value(equal(Value(Jmod(num(i_56655), 3.0)), n3_56654));
}
// rnd 28775
Value w8511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117157 = get(self, NM(562), SITE(77180)); invoke(t117157, NM(1305), SITE(77181), nullptr, uint32_t(0)); });
}
// yard 28806
Value w8516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56749 = c[0]; Value z_56750 = c[1]; 
(void)({ const Value t117199 = g_56749; Value t117198 = get(t117199, NM(50), SITE(77226)); if (t117198.none()) { t117198 = get(g_56749, NM(137), SITE(77228)); set(t117199, NM(50), t117198, SITE(77227)); } t117198; });
return ({ const Value t117200 = self; ({ const Value t117201[] = {made(SHAPE(1388), {get(g_56749, NM(164), SITE(77229)), get(g_56749, NM(59), SITE(77230)), get(g_56749, NM(50), SITE(77231)), get(g_56749, NM(78), SITE(77232)), Value(0.0), Value(1.0), z_56750}), ({ const Value t117202 = self; ({ const Value t117203[] = {({ const Value t117204[] = {get(get(self, NM(1191), SITE(77233)), NM(2757), SITE(77234)), ({ const Value t117205 = self; invoke(t117205, NM(1305), SITE(77235), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117204, uint32_t(2)); })}; invoke(t117202, NM(1361), SITE(77236), t117203, uint32_t(1)); }); }), TX(2920)}; invoke(t117200, NM(2753), SITE(77237), t117201, uint32_t(3)); }); });
}
// aisle 30039
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57255 = c[0]; Value v_57256 = c[1]; Value N8_57257 = c[2]; 
Value T5_57258 = get(self, NM(562), SITE(78718));
if (truthy(get(T5_57258, NM(2818), SITE(78719)))) {
return null;
}
bool need3_57259 = false;
double reach8_57260 = ((num(v_57256) * 5.5) + 30.0);
for (Walk t118592(get(T5_57258, NM(204), SITE(78720))); t118592.next();) { Value o_57261 = t118592.now();
{
if (truthy(({ const Value t118593 = get(o_57261, NM(553), SITE(78721)); truthy(t118593) ? t118593 : Value(less(get(o_57261, NM(145), SITE(78722)), Value(0.0), 0)); }))) {
continue;
}
double d_57262 = (num(get(o_57261, NM(78), SITE(78723))) - num(s2_57255));
if (((d_57262 < (((-num(({ Value t118594 = get(o_57261, NM(59), SITE(78724)); add(t118594, get(T5_57258, NM(59), SITE(78725))); }))) / 2.0) - 1.0)) || (d_57262 > reach8_57260))) {
continue;
}
double slow5_57263 = (num(v_57256) - num(get(o_57261, NM(188), SITE(78726))));
if (((slow5_57263 < 2.5) || !truthy(({ const Value t118602 = ({ const Value t118598 = ({ const bool t118595 = less(get(o_57261, NM(188), SITE(78727)), Value(2.5), 0); t118595 ? Value(t118595) : get(o_57261, NM(1485), SITE(78728)); }); truthy(t118598) ? t118598 : ({ const bool t118597 = ({ Value t118596 = get(o_57261, NM(2072), SITE(78729)); !equal(t118596, ({ 0.0; undefined; })); }); !t118597 ? Value(t118597) : get(o_57261, NM(20), SITE(78730)); }); }); truthy(t118602) ? t118602 : ({ const bool t118601 = less(get(o_57261, NM(188), SITE(78731)), Value(9.0), 0); !t118601 ? Value(t118601) : ({ const Value t118599 = get(T5_57258, NM(204), SITE(78732)); ({ const Value t118600[] = {Value(function(w8626, "", 1, {o_57261}, 2))}; invoke(t118599, NM(56), SITE(78733), t118600, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_57264 = ((d_57262 - (num(({ Value t118603 = get(o_57261, NM(59), SITE(78734)); add(t118603, get(T5_57258, NM(59), SITE(78735))); })) / 2.0)) / slow5_57263);
if ((t_57264 > 5.5)) {
continue;
}
if (((less(N8_57257, Value(1.0), 1) && !truthy(({ const Value t118604 = get(T5_57258, NM(204), SITE(78736)); ({ const Value t118605[] = {Value(function(w8627, "", 1, {o_57261, v_57256}, 2))}; invoke(t118604, NM(56), SITE(78737), t118605, uint32_t(1)); }); }))) && less(get(o_57261, NM(54), SITE(78738)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t118606 = true; set(o_57261, NM(20), Value(t118606), SITE(78739)); t118606; });
(void)({ const Value t118608 = (truthy(({ const bool t118607 = less(get(o_57261, NM(54), SITE(78741)), Value(0.55), 1); t118607 ? Value(t118607) : get(o_57261, NM(549), SITE(78742)); })) ? add(get(o_57261, NM(549), SITE(78740)), Value(0.3)) : Value((less(N8_57257, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_57261, NM(2072), t118608, SITE(78743)); t118608; });
(void)({ const double t118609 = 1.2; set(o_57261, NM(2802), Value(t118609), SITE(78744)); t118609; });
if ((t_57264 < 3.0)) {
(void)(need3_57259 = true);
}
}
}
if (!need3_57259) {
return null;
}
({ const Value t118610 = get(self, NM(1888), SITE(78745)); const Value t118612 = get(t118610, NM(1097), SITE(78746)); const double t118613 = (num(t118612) + 1.0); set(t118610, NM(1097), Value(t118613), SITE(78747)); t118613; });
for (Walk t118614(get(T5_57258, NM(204), SITE(78748))); t118614.next();) { Value o_57267 = t118614.now();
if (((((less(get(o_57267, NM(145), SITE(78749)), Value(0.0), 0) && !truthy(get(o_57267, NM(553), SITE(78750)))) && ({ Value t118615 = get(o_57267, NM(78), SITE(78751)); less(t118615, Value((num(s2_57255) - 4.0)), 1); })) && ((num(get(o_57267, NM(78), SITE(78752))) - num(s2_57255)) < reach8_57260)) && equal(N8_57257, Value(1.0)))) {
{
(void)({ const double t118617 = Jmin(num(({ const Value t118616 = get(o_57267, NM(2072), SITE(78753)); !t118616.none() ? t118616 : Value(9.0); })), (-0.35)); set(o_57267, NM(2072), Value(t118617), SITE(78754)); t118617; });
(void)({ const double t118618 = 0.8; set(o_57267, NM(2802), Value(t118618), SITE(78755)); t118618; });
}
}
}
return Value((less(N8_57257, Value(1.0), 1) ? 0.5 : 0.47));
}
// function 30049
Value w8626(const Call& c) { (void)c;   const Value o_57261 = c.fn->held_()[0];  Value q2_57265 = c[0]; 
return ({ const Value t118623 = ({ const Value t118621 = ({ const Value t118619 = get(q2_57265, NM(20), SITE(78756)); !truthy(t118619) ? t118619 : Value(less(get(q2_57265, NM(145), SITE(78757)), Value(0.0), 1)); }); !truthy(t118621) ? t118621 : Value(({ Value t118620 = get(q2_57265, NM(78), SITE(78758)); less(t118620, get(o_57261, NM(78), SITE(78759)), 1); })); }); !truthy(t118623) ? t118623 : Value((({ Value t118622 = get(q2_57265, NM(78), SITE(78760)); (num(t118622) - num(get(o_57261, NM(78), SITE(78761)))); }) < 30.0)); });
}
// lean 30611
Value w8678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57556 = c[0]; Value t_57557 = c[1]; Value me_57558 = c[2]; Value W9_57559 = c[3]; Value wild3_57560 = c[4]; 
Value T5_57561 = get(self, NM(562), SITE(79346)); Value near13_57562 = ({ const Value t119231 = ({ const Value t119229 = get(T5_57561, NM(204), SITE(79347)); ({ const Value t119230[] = {Value(function(w8679, "", 1, {o_57556}, 2))}; invoke(t119229, NM(53), SITE(79348), t119230, uint32_t(1)); }); }); ({ const Value t119232[] = {Value(function(w8680, "", 2, {o_57556}, 2))}; invoke(t119231, NM(68), SITE(79349), t119232, uint32_t(1)); }); });
for (Walk t119233(near13_57562); t119233.next();) { Value q2_57566 = t119233.now();
{
Value E2_57567 = ({ const Value t119234 = self; ({ const Value t119235[] = {q2_57566, Value(2.0)}; invoke(t119234, NM(1342), SITE(79350), t119235, uint32_t(2)); }); }); Value h4_57568 = ({ const Value t119236[] = {q2_57566}; call(G.halfOf_1136, undefined, t119236, uint32_t(1)); }); Value z0_57569 = ({ const Value t119237 = self; ({ const Value t119238[] = {q2_57566}; invoke(t119237, NM(139), SITE(79351), t119238, uint32_t(1)); }); }); double side7_57570 = (less(z0_57569, ({ const Value t119239 = self; ({ const Value t119240[] = {o_57556}; invoke(t119239, NM(139), SITE(79352), t119240, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_57571 = equal(Value(side7_57570), get(o_57556, NM(145), SITE(79353)));
if (truthy(({ const Value t119241 = wild3_57560; !truthy(t119241) ? t119241 : Value(!out10_57571); }))) {
continue;
}
for (Walk t119242((truthy(wild3_57560) ? listed({({ const Value t119243 = self; ({ const Value t119244[] = {q2_57566, Value(side7_57570)}; invoke(t119243, NM(208), SITE(79354), t119244, uint32_t(2)); }); })}) : (out10_57571 ? listed({((side7_57570 > 0.0) ? add(add(get(E2_57567, NM(608), SITE(79355)), h4_57568), Value(0.05)) : Value(((num(get(E2_57567, NM(609), SITE(79356))) - num(h4_57568)) - 0.05)))}) : (truthy(get(E2_57567, NM(535), SITE(79360))) ? listed({({ Value t119245 = get(E2_57567, NM(620), SITE(79357)); add(t119245, Value((side7_57570 * num(h4_57568)))); })}) : listed({({ Value t119246 = get(E2_57567, NM(620), SITE(79358)); add(t119246, Value((side7_57570 * num(h4_57568)))); }), Value(({ Value t119247 = get(E2_57567, NM(620), SITE(79359)); (num(t119247) - (side7_57570 * num(add(h4_57568, Value(0.2))))); }))}))))); t119242.next();) { Value to2_57572 = t119242.now();
{
if (((side7_57570 > 0.0) ? ((num(z0_57569) - num(to2_57572)) < 0.3) : ((num(to2_57572) - num(z0_57569)) < 0.3))) {
continue;
}
if (truthy(({ const Value t119250 = ({ const Value t119248 = self; ({ const Value t119249[] = {q2_57566, Value(2.4), o_57556}; invoke(t119248, NM(1121), SITE(79361), t119249, uint32_t(3)); }); }); ({ const Value t119251[] = {Value(function(w8681, "", 1, {z0_57569, to2_57572, h4_57568}, 2))}; invoke(t119250, NM(56), SITE(79362), t119251, uint32_t(1)); }); }))) {
continue;
}
Value u_57573 = ({ Value t119253; t119253 = ({ const Value t119254 = self; const Value t119255 = get(t119254, NM(2509), SITE(79363)); if (t119255.none()) goto L119252; ({ const Value t119256[] = {q2_57566}; call(t119255, t119254, t119256, uint32_t(1)); }); }); L119252: t119253; });
if (truthy(({ const Value t119260 = ({ const Value t119258 = u_57573; !truthy(t119258) ? t119258 : Value(({ Value t119257 = get(u_57573, NM(127), SITE(79364)); less(t119257, Value((Jmin(num(z0_57569), num(to2_57572)) - num(h4_57568))), 1); })); }); !truthy(t119260) ? t119260 : Value(({ Value t119259 = get(u_57573, NM(126), SITE(79365)); less(t119259, add(Value(Jmax(num(z0_57569), num(to2_57572))), h4_57568), 0); })); }))) {
continue;
}
(void)({ const Value t119261 = to2_57572; set(q2_57566, NM(272), t119261, SITE(79366)); t119261; });
Value r_57574 = ({ const Value t119262 = self; ({ const Value t119263[] = {o_57556, t_57557, me_57558, W9_57559}; invoke(t119262, NM(381), SITE(79367), t119263, uint32_t(4)); }); });
(void)({ const Value t119264 = ({ 0.0; undefined; }); set(q2_57566, NM(272), t119264, SITE(79368)); t119264; });
if (truthy(({ const Value t119265 = r_57574; !truthy(t119265) ? t119265 : Value(!less(get(r_57574, NM(1001), SITE(79369)), Value(0.0), 1)); }))) {
return ({ Obj* t119266 = object(3); copyInto(t119266, r_57574); t119266->put(NM(343), q2_57566); t119266->put(NM(534), to2_57572); Value{t119266}; });
}
}
}
}
}
return null;
}
// function 30639
Value w8684(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_57580 = c.fn->held_()[0]; const Value E2_57585 = c.fn->held_()[1];  Value e_57587 = c[0]; 
return Value((((({ Value t119305 = get(e_57587, NM(726), SITE(79401)); !equal(t119305, get(self, NM(562), SITE(79402))); }) && ({ Value t119306 = get(get(e_57587, NM(726), SITE(79403)), NM(145), SITE(79404)); !equal(t119306, get(o_57580, NM(145), SITE(79405))); })) && ({ Value t119307 = get(get(e_57587, NM(726), SITE(79406)), NM(2804), SITE(79407)); !equal(t119307, ({ 0.0; undefined; })); })) && (less(get(o_57580, NM(145), SITE(79414)), Value(0.0), 1) ? ({ double t119309 = (num(({ Value t119308 = get(e_57587, NM(126), SITE(79408)); add(t119308, get(e_57587, NM(127), SITE(79409))); })) / 2.0); less(Value(t119309), get(E2_57585, NM(620), SITE(79410)), 0); }) : ({ double t119311 = (num(({ Value t119310 = get(e_57587, NM(126), SITE(79411)); add(t119310, get(e_57587, NM(127), SITE(79412))); })) / 2.0); less(Value(t119311), get(E2_57585, NM(620), SITE(79413)), 1); }))));
}
// between 30991
Value w8720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57761 = c[0]; Value rel_57762 = c[1]; Value g_57763 = c[2]; 
Value T5_57764 = get(self, NM(562), SITE(79857)); double at15_57765 = Jmax((-0.82), num(({ const Value t119745 = T5_57764; ({ const Value t119746[] = {o_57761}; invoke(t119745, NM(446), SITE(79858), t119746, uint32_t(1)); }); }))); Value E2_57766 = ({ const Value t119747 = get(self, NM(766), SITE(79859)); ({ const Value t119748[] = {o_57761, Value(1.0)}; invoke(t119747, NM(1342), SITE(79860), t119748, uint32_t(2)); }); }); double z_57767 = ({ double t119749 = G.OURS_265; (t119749 + (G.LANE_264 * at15_57765)); }); double far7_57768 = Jmin((num(add(get(E2_57766, NM(609), SITE(79861)), Value(0.2))) - 0.95), (z_57767 + 6.0)); Value gap3_57769 = made(SHAPE(1424), {o_57761, get(self, NM(549), SITE(79862)), ({ Value t119754 = get(self, NM(549), SITE(79863)); add(t119754, ({ const Value t119750[] = {Value(({ double t119753 = ({ double t119752 = ({ double t119751 = (less(get(get(T5_57764, NM(496), SITE(79864)), NM(146), SITE(79865)), Value(1.5), 0) ? ((z_57767 + far7_57768) / 2.0) : (z_57767 + 2.4)); (t119751 - G.OURS_265); }); (t119752 / G.LANE_264); }); (t119753 - num(get(self, NM(549), SITE(79866)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t119750, uint32_t(3)); })); }), add(({ Value t119756 = get(T5_57764, NM(154), SITE(79867)); add(t119756, Value((num(add(({ Value t119755 = add(g_57763, get(o_57761, NM(59), SITE(79868))); add(t119755, get(T5_57764, NM(59), SITE(79869))); }), Value(4.0))) / Jmax(3.0, num(rel_57762))))); }), Value(0.3))});
(void)({ const Value t119757 = gap3_57769; set(self, NM(330), t119757, SITE(79870)); t119757; });
(void)({ const double t119758 = at15_57765; set(o_57761, NM(2804), Value(t119758), SITE(79871)); t119758; });
(void)({ const Value t119759 = get(T5_57764, NM(981), SITE(79872)); ({ const Value t119760[] = {o_57761, Value(at15_57765), Value(({ Value t119761 = get(gap3_57769, NM(1013), SITE(79873)); (num(t119761) - num(get(T5_57764, NM(154), SITE(79874)))); })), Value(true)}; invoke(t119759, NM(2072), SITE(79875), t119760, uint32_t(4)); }); });
(void)({ const double t119762 = 0.0; set(o_57761, NM(2000), Value(t119762), SITE(79876)); t119762; });
({ const Value t119763 = get(self, NM(1888), SITE(79877)); const Value t119765 = get(t119763, NM(330), SITE(79878)); const double t119766 = (num(t119765) + 1.0); set(t119763, NM(330), Value(t119766), SITE(79879)); t119766; });
(void)({ const double t119767 = 1.0; set(self, NM(2291), Value(t119767), SITE(79880)); t119767; });
(void)({ const Value t119768 = TX(373); set(self, NM(1311), t119768, SITE(79881)); t119768; });
(void)({ const Value t119769 = self; ({ const Value t119770[] = {o_57761, Value(G.LONG2_1061), TX(6900), Value(0.05)}; invoke(t119769, NM(2190), SITE(79882), t119770, uint32_t(4)); }); });
if (less(get(get(T5_57764, NM(496), SITE(79883)), NM(146), SITE(79884)), Value(1.5), 0)) {
{
for (Walk t119771(get(T5_57764, NM(204), SITE(79885))); t119771.next();) { Value e_57770 = t119771.now();
if ((((less(get(e_57770, NM(145), SITE(79886)), Value(0.0), 0) && !truthy(get(e_57770, NM(553), SITE(79887)))) && ({ Value t119772 = get(e_57770, NM(78), SITE(79888)); less(t119772, Value((num(get(T5_57764, NM(78), SITE(79889))) - 10.0)), 1); })) && ({ double t119777 = ({ Value t119773 = get(e_57770, NM(78), SITE(79890)); (num(t119773) - num(get(T5_57764, NM(78), SITE(79891)))); }); (t119777 < ({ Value t119776 = ({ Value t119774 = get(T5_57764, NM(188), SITE(79892)); add(t119774, get(e_57770, NM(188), SITE(79893))); }); (num(t119776) * (({ Value t119775 = get(gap3_57769, NM(1013), SITE(79894)); (num(t119775) - num(get(T5_57764, NM(154), SITE(79895)))); }) + 0.5)); })); }))) {
(void)({ const Value t119778 = get(T5_57764, NM(981), SITE(79896)); ({ const Value t119779[] = {e_57770, Value((-0.32)), Value((({ Value t119780 = get(gap3_57769, NM(1013), SITE(79897)); (num(t119780) - num(get(T5_57764, NM(154), SITE(79898)))); }) + 0.3)), Value(true)}; invoke(t119778, NM(2072), SITE(79899), t119779, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lanes 32527
Value w8815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58442 = c[0]; Value dt_58443 = c[1]; Value s2_58444 = c[2]; Value v_58445 = c[3]; const Value t122175 = c[4]; needObject(t122175); Value want_58446 = get(t122175, NM(2384), SITE(82654)); Value lead_58447 = get(t122175, NM(1069), SITE(82655)); Value lv_58448 = get(t122175, NM(698), SITE(82656)); Value odd3_58449 = get(t122175, NM(2758), SITE(82657)); Value gap3_58450 = get(t122175, NM(330), SITE(82658)); Value idler_58451 = get(t122175, NM(2759), SITE(82659)); Value inLane2_58452 = get(t122175, NM(2888), SITE(82660)); Value hold4_58453 = get(t122175, NM(530), SITE(82661)); Value m3_58454 = get(t122175, NM(265), SITE(82662)); Value me_58455 = get(t122175, NM(994), SITE(82663)); Value q2_58456 = get(t122175, NM(726), SITE(82664)); Value N8_58457 = get(t122175, NM(193), SITE(82665)); 
if (truthy(get(o_58442, NM(2811), SITE(82666)))) {
{
if (({ Value t122176 = get(o_58442, NM(2072), SITE(82667)); !equal(t122176, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_58460 = ({ const Value t122177 = self; ({ const Value t122178[] = {o_58442, Value((-num(get(q2_58456, NM(265), SITE(82668))))), G.F2_1175}; invoke(t122177, NM(122), SITE(82669), t122178, uint32_t(3)); }); });
if ((less(get(S37_58460, NM(387), SITE(82670)), Value(45.0), 1) && less(get(S37_58460, NM(653), SITE(82671)), Value(4.0), 1))) {
{
(void)({ const double t122179 = 0.0; set(o_58442, NM(2811), Value(t122179), SITE(82672)); t122179; });
(void)({ const double t122180 = 0.0; set(o_58442, NM(549), Value(t122180), SITE(82673)); t122180; });
(void)({ const Value t122181 = ({ 0.0; undefined; }); set(o_58442, NM(2810), t122181, SITE(82674)); t122181; });
}
}
return undefined;
}
}
if ((less(get(o_58442, NM(145), SITE(82675)), Value(0.0), 0) && !truthy(m3_58454))) {
{
(void)({ const double t122182 = 0.0; set(o_58442, NM(549), Value(t122182), SITE(82676)); t122182; });
return undefined;
}
}
if (!equal(get(o_58442, NM(2822), SITE(82677)), N8_58457)) {
{
(void)({ const Value t122183 = N8_58457; set(o_58442, NM(2822), t122183, SITE(82678)); t122183; });
if (({ Value t122184 = get(o_58442, NM(549), SITE(82679)); less(t122184, Value((num(N8_58457) - 1.0)), 1); })) {
{
(void)({ const double t122185 = Jmax(0.0, (num(N8_58457) - 1.0)); set(o_58442, NM(549), Value(t122185), SITE(82680)); t122185; });
(void)({ const double t122186 = 0.0; set(o_58442, NM(2373), Value(t122186), SITE(82681)); t122186; });
}
}
}
}
if (truthy(get(o_58442, NM(533), SITE(82682)))) {
{
if (((({ Value t122187 = get(o_58442, NM(549), SITE(82683)); less(t122187, get(o_58442, NM(1311), SITE(82684)), 1); }) && ({ Value t122193 = get(({ const Value t122188 = self; ({ const Value t122189[] = {o_58442, ({ const Value t122190 = self; ({ const Value t122191[] = {o_58442, Value((num(get(o_58442, NM(549), SITE(82685))) - 1.0)), q2_58456}; invoke(t122190, NM(476), SITE(82686), t122191, uint32_t(3)); }); }), G.F2_1175}; invoke(t122188, NM(122), SITE(82687), t122189, uint32_t(3)); }); }), NM(387), SITE(82688)); less(t122193, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t122192 = get(o_58442, NM(188), SITE(82689)); (num(t122192) - num(get(G.F2_1175, NM(2869), SITE(82690)))); })), 2.0) / 5.0))), 1); })) && ({ Value t122195 = get(G.F2_1175, NM(653), SITE(82691)); less(t122195, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t122194 = get(G.F2_1175, NM(2868), SITE(82692)); (num(t122194) - num(get(o_58442, NM(188), SITE(82693)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t122196 = o_58442; const Value t122198 = get(t122196, NM(549), SITE(82694)); const double t122199 = (num(t122198) - 1.0); set(t122196, NM(549), Value(t122199), SITE(82695)); t122199; });
(void)({ const double t122200 = 0.0; set(o_58442, NM(2373), Value(t122200), SITE(82696)); t122200; });
}
}
if (({ Value t122201 = get(o_58442, NM(549), SITE(82697)); less(t122201, get(o_58442, NM(1311), SITE(82698)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t122203 = ({ Value t122202 = get(o_58442, NM(2804), SITE(82699)); !equal(t122202, ({ 0.0; undefined; })); }); t122203 ? Value(t122203) : get(o_58442, NM(15), SITE(82700)); }))) {
return undefined;
}
double dv3_58458 = (num(get(o_58442, NM(188), SITE(82701))) - num(lv_58448)); bool ours3_58459 = less(get(o_58442, NM(145), SITE(82702)), Value(0.0), 1);
if (truthy(({ const Value t122211 = ({ const Value t122209 = ({ const Value t122208 = ({ const bool t122204 = !ours3_58459; !t122204 ? Value(t122204) : m3_58454; }); !truthy(t122208) ? t122208 : Value(({ Value t122207 = ({ const Value t122205 = self; ({ const Value t122206[] = {get(self, NM(581), SITE(82703))}; invoke(t122205, NM(511), SITE(82704), t122206, uint32_t(1)); }); }); less(t122207, Value((num(get(q2_58456, NM(146), SITE(82705))) - 0.6)), 1); })); }); !truthy(t122209) ? t122209 : Value(less(get(o_58442, NM(78), SITE(82706)), s2_58444, 1)); }); !truthy(t122211) ? t122211 : Value(({ double t122210 = (num(get(o_58442, NM(78), SITE(82707))) - num(s2_58444)); (t122210 < (60.0 + (num(add(get(o_58442, NM(188), SITE(82708)), Value(Jmax(0.0, num(v_58445))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t122222 = ({ const Value t122221 = ({ const Value t122220 = ({ const Value t122219 = ({ const Value t122218 = ({ const Value t122216 = ({ const Value t122215 = ({ const Value t122214 = ({ const Value t122213 = ({ const bool t122212 = ((ours3_58459 && !truthy(m3_58454)) && equal(get(o_58442, NM(549), SITE(82709)), Value(0.0))); !t122212 ? Value(t122212) : inLane2_58452; }); !truthy(t122213) ? t122213 : Value(!truthy(odd3_58449)); }); !truthy(t122214) ? t122214 : Value(less(v_58445, Value(2.0), 1)); }); !truthy(t122215) ? t122215 : Value(less(v_58445, Value(23.0), 0)); }); !truthy(t122216) ? t122216 : Value(less(gap3_58450, Value(0.0), 1)); }); !truthy(t122218) ? t122218 : Value((less(({ const Value t122217[] = {o_58442}; call(G.halfOf_1136, undefined, t122217, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_58450, Value((14.0 + (num(get(o_58442, NM(188), SITE(82710))) * 3.5))), 0) : (less(gap3_58450, Value((9.0 + (num(get(o_58442, NM(188), SITE(82711))) * 1.8))), 0) && less(lead_58447, Value((num(gap3_58450) - 1.0)), 1)))); }); !truthy(t122219) ? t122219 : Value((std::fabs(num(get(self, NM(581), SITE(82712)))) < 0.3)); }); !truthy(t122220) ? t122220 : Value(less(get(self, NM(564), SITE(82713)), Value(0.3), 0)); }); !truthy(t122221) ? t122221 : Value(less(want_58446, add(v_58445, Value(1.6)), 1)); }); !truthy(t122222) ? t122222 : Value(!equal(get(o_58442, NM(164), SITE(82714)), TX(2048))); }))) {
{
(void)({ const Value t122224 = add(({ const Value t122223 = get(o_58442, NM(1422), SITE(82715)); truthy(t122223) ? t122223 : Value(0.0); }), dt_58443); set(o_58442, NM(1422), t122224, SITE(82716)); t122224; });
if (((({ Value t122228 = get(o_58442, NM(1422), SITE(82717)); less(t122228, ({ const Value t122226 = o_58442; Value t122225 = get(t122226, NM(2889), SITE(82718)); if (t122225.none()) { t122225 = Value((1.6 + (3.5 * num(({ const Value t122227 = self; invoke(t122227, NM(1305), SITE(82720), nullptr, uint32_t(0)); }))))); set(t122226, NM(2889), t122225, SITE(82719)); } t122225; }), 1); }) && !truthy(get(get(self, NM(681), SITE(82721)), NM(2834), SITE(82722)))) && !truthy(({ const Value t122229 = get(self, NM(204), SITE(82723)); ({ const Value t122230[] = {Value(function(w8816, "", 1, {o_58442, s2_58444}, 2))}; invoke(t122229, NM(56), SITE(82724), t122230, uint32_t(1)); }); })))) {
{
double up6_58462 = Jmax(3.4, (({ Value t122231 = get(o_58442, NM(109), SITE(82725)); Jmin(num(t122231), Jmax(num(want_58446), num(add(v_58445, Value(4.5))))); }) - num(v_58445))); Value D10_58463 = add(({ Value t122232 = add(gap3_58450, get(o_58442, NM(59), SITE(82726))); add(t122232, get(self, NM(59), SITE(82727))); }), Value(7.0)); const Value t122235 = listOf(({ const Value t122233 = self; ({ const Value t122234[] = {o_58442, D10_58463, Value(up6_58462), Value((num(get(o_58442, NM(188), SITE(82728))) - num(v_58445)))}; invoke(t122233, NM(2890), SITE(82729), t122234, uint32_t(4)); }); })); Value T5_58464 = element(t122235, 0.0); Value side7_58465 = element(t122235, 1.0); double lim9_58466 = ((num(({ const Value t122238 = get(({ const Value t122236 = get(self, NM(111), SITE(82730)); ({ const Value t122237[] = {add(s2_58444, Value(150.0))}; invoke(t122236, NM(54), SITE(82731), t122237, uint32_t(1)); }); }), NM(497), SITE(82732)); truthy(t122238) ? t122238 : Value(90.0); })) / 3.6) * 1.05); Value end_58467 = add(add(s2_58444, Value((num(v_58445) * num(add(T5_58464, Value((num(side7_58465) * 0.5))))))), Value(8.0)); Value c2_58468 = ({ const Value t122239 = get(self, NM(111), SITE(82733)); ({ const Value t122240[] = {add(s2_58444, Value(40.0))}; invoke(t122239, NM(54), SITE(82734), t122240, uint32_t(1)); }); }); Value e_58469 = ({ const Value t122241 = get(self, NM(111), SITE(82735)); ({ const Value t122242[] = {add(end_58467, Value(30.0))}; invoke(t122241, NM(54), SITE(82736), t122242, uint32_t(1)); }); });
bool ok2_58470 = ((({ double t122243 = (num(add(Value((num(add(T5_58464, side7_58465)) * lim9_58466)), end_58467)) - num(s2_58444)); (t122243 < (num(get(self, NM(363), SITE(82737))) - 10.0)); }) && !truthy(({ const Value t122248 = ({ const Value t122247 = ({ const Value t122246 = ({ const Value t122245 = ({ const bool t122244 = less(get(c2_58468, NM(513), SITE(82738)), Value((1.0 / 170.0)), 1); t122244 ? Value(t122244) : get(c2_58468, NM(430), SITE(82739)); }); truthy(t122245) ? t122245 : get(c2_58468, NM(482), SITE(82740)); }); truthy(t122246) ? t122246 : Value(less(get(c2_58468, NM(1934), SITE(82741)), Value(1.0), 1)); }); truthy(t122247) ? t122247 : get(e_58469, NM(482), SITE(82742)); }); truthy(t122248) ? t122248 : Value(less(get(e_58469, NM(513), SITE(82743)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_58453));
Value S_3_58471 = ({ const bool t122251 = ok2_58470; !t122251 ? Value(t122251) : ({ const Value t122249 = self; ({ const Value t122250[] = {o_58442, Value(1.0), G.F2_1175}; invoke(t122249, NM(122), SITE(82744), t122250, uint32_t(3)); }); }); });
if ((ok2_58470 && (less(get(S_3_58471, NM(653), SITE(82745)), Value(12.0), 0) || less(get(S_3_58471, NM(387), SITE(82746)), Value(60.0), 0)))) {
(void)(ok2_58470 = false);
}
Value slim4_58472 = ({ const Value t122252[] = {o_58442}; call(G.slimmer_1168, undefined, t122252, uint32_t(1)); });
if (ok2_58470) {
{
for (Walk t122253(get(self, NM(204), SITE(82747))); t122253.next();) { Value q3_58473 = t122253.now();
if (truthy(({ const bool t122271 = !truthy(get(q3_58473, NM(553), SITE(82748))); !t122271 ? Value(t122271) : ({ const Value t122270 = ({ const Value t122267 = ({ const Value t122261 = ({ const bool t122259 = less(get(q3_58473, NM(145), SITE(82749)), Value(0.0), 0); !t122259 ? Value(t122259) : ({ const Value t122258 = ({ const Value t122256 = ({ const bool t122254 = !truthy(slim4_58472); t122254 ? Value(t122254) : get(q3_58473, NM(755), SITE(82750)); }); truthy(t122256) ? t122256 : Value(({ Value t122255 = get(q3_58473, NM(2804), SITE(82751)); !equal(t122255, ({ 0.0; undefined; })); })); }); truthy(t122258) ? t122258 : Value(less(({ Value t122257 = get(q3_58473, NM(54), SITE(82752)); add(t122257, get(get(q3_58473, NM(726), SITE(82753)), NM(265), SITE(82754))); }), Value(0.15), 1)); }); }); !truthy(t122261) ? t122261 : Value(({ Value t122260 = get(q3_58473, NM(78), SITE(82755)); less(t122260, Value((num(get(o_58442, NM(78), SITE(82756))) - 8.0)), 1); })); }); !truthy(t122267) ? t122267 : Value(({ double t122266 = ({ Value t122265 = get(q3_58473, NM(78), SITE(82757)); (num(t122265) - ({ double t122264 = ({ Value t122263 = get(q3_58473, NM(188), SITE(82758)); Jmax(num(t122263), Jmin(num(({ const Value t122262 = get(q3_58473, NM(2384), SITE(82759)); truthy(t122262) ? t122262 : Value(0.0); })), lim9_58466)); }); (t122264 * num(add(T5_58464, side7_58465))); })); }); less(Value(t122266), add(end_58467, Value(12.0)), 0); })); }); truthy(t122270) ? t122270 : Value((((((less(get(q3_58473, NM(145), SITE(82760)), Value(0.0), 1) && !equal(q3_58473, o_58442)) && less(get(q3_58473, NM(54), SITE(82761)), Value(0.6), 0)) && less(get(q3_58473, NM(78), SITE(82762)), s2_58444, 1)) && ({ double t122268 = (num(get(q3_58473, NM(78), SITE(82763))) - num(s2_58444)); (t122268 < (((num(v_58445) * num(T5_58464)) * 0.4) + 24.0)); })) && ({ Value t122269 = get(q3_58473, NM(188), SITE(82764)); less(t122269, add(v_58445, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_58470 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t122274 = ok2_58470; !t122274 ? Value(t122274) : ({ const Value t122272 = get(self, NM(2803), SITE(82765)); ({ const Value t122273[] = {Value(function(w8817, "", 1, {o_58442, end_58467}, 2))}; invoke(t122272, NM(56), SITE(82766), t122273, uint32_t(1)); }); }); }))) {
(void)(ok2_58470 = false);
}
if (ok2_58470) {
{
if (truthy(slim4_58472)) {
(void)({ const bool t122275 = true; set(o_58442, NM(926), Value(t122275), SITE(82767)); t122275; });
} else {
(void)({ const double t122276 = 1.0; set(o_58442, NM(549), Value(t122276), SITE(82768)); t122276; });
}
(void)({ const double t122277 = 0.0; set(o_58442, NM(2373), Value(t122277), SITE(82769)); t122277; });
(void)({ const double t122278 = 0.0; set(o_58442, NM(1422), Value(t122278), SITE(82770)); t122278; });
(void)({ const Value t122279 = add(T5_58464, Value(3.0)); set(o_58442, NM(2883), t122279, SITE(82771)); t122279; });
(void)({ const double t122280 = 0.0; set(o_58442, NM(2771), Value(t122280), SITE(82772)); t122280; });
(void)({ const Value t122282 = add(({ const Value t122281 = get(self, NM(2891), SITE(82773)); truthy(t122281) ? t122281 : Value(0.0); }), Value(1.0)); set(self, NM(2891), t122282, SITE(82774)); t122282; });
return undefined;
}
}
(void)({ const Value t122283 = add(get(o_58442, NM(1422), SITE(82775)), Value(0.4)); set(o_58442, NM(2889), t122283, SITE(82776)); t122283; });
}
}
return undefined;
}
} else {
if (less(get(o_58442, NM(1422), SITE(82777)), Value(0.0), 1)) {
(void)({ const double t122284 = Jmax(0.0, (num(get(o_58442, NM(1422), SITE(82778))) - num(dt_58443))); set(o_58442, NM(1422), Value(t122284), SITE(82779)); t122284; });
}
}
if (((({ Value t122285 = get(o_58442, NM(549), SITE(82780)); less(t122285, Value((num(N8_58457) - 1.0)), 0); }) && (equal(get(o_58442, NM(549), SITE(82781)), Value(0.0)) || (((equal(get(o_58442, NM(549), SITE(82782)), Value(1.0)) && !truthy(get(o_58442, NM(755), SITE(82783)))) && less(get(o_58442, NM(2373), SITE(82784)), Value(2.0), 1)) && (std::fabs(({ Value t122288 = get(o_58442, NM(54), SITE(82785)); (num(t122288) - num(({ const Value t122286 = self; ({ const Value t122287[] = {o_58442, Value(1.0), q2_58456}; invoke(t122286, NM(476), SITE(82786), t122287, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_58454) && equal(get(o_58442, NM(549), SITE(82787)), Value(0.0))))) {
{
Value L3_58475 = add(get(o_58442, NM(549), SITE(82788)), Value(1.0));
if (truthy(({ const Value t122291 = lengthOf(get(self, NM(2803), SITE(82789)), SITE(82790)); !truthy(t122291) ? t122291 : ({ const Value t122289 = get(self, NM(2803), SITE(82791)); ({ const Value t122290[] = {Value(function(w8818, "", 1, {m3_58454, o_58442}, 2))}; invoke(t122289, NM(56), SITE(82792), t122290, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t122298 = ({ const Value t122297 = ({ const bool t122296 = (!truthy(({ const bool t122292 = less(want_58446, add(lv_58448, Value(1.5)), 1); t122292 ? Value(t122292) : odd3_58449; })) || less(lead_58447, Value(((24.0 + (({ Value t122293 = get(o_58442, NM(188), SITE(82793)); (num(t122293) * num(get(o_58442, NM(330), SITE(82794)))); }) * 1.35)) + (Jmax(0.0, dv3_58458) * 7.0))), 1)); t122296 ? Value(t122296) : ({ const Value t122295 = ({ const Value t122294 = hold4_58453; !truthy(t122294) ? t122294 : Value(!truthy(odd3_58449)); }); !truthy(t122295) ? t122295 : Value(!truthy(get(o_58442, NM(2794), SITE(82795)))); }); }); truthy(t122297) ? t122297 : Value(less(get(o_58442, NM(2373), SITE(82796)), Value(1.5), 0)); }); truthy(t122298) ? t122298 : Value((less(get(o_58442, NM(2770), SITE(82797)), Value(0.0), 1) && !truthy(odd3_58449))); }))) {
{
if (less(L3_58475, Value(1.0), 1)) {
(void)({ const Value t122299 = self; ({ const Value t122300[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122299, NM(919), SITE(82798), t122300, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_58476 = ({ const Value t122301 = self; ({ const Value t122302[] = {o_58442, (truthy(m3_58454) ? ({ const Value t122303 = self; ({ const Value t122304[] = {o_58442, L3_58475, q2_58456}; invoke(t122303, NM(476), SITE(82799), t122304, uint32_t(3)); }); }) : Value(1.0)), G.F2_1175}; invoke(t122301, NM(122), SITE(82800), t122302, uint32_t(3)); }); }); double dl_58477 = Jmax(1.5, (num(want_58446) - num(lv_58448))); double td_58478 = ((num(add(add(Value(Jmin(num(lead_58447), 60.0)), get(o_58442, NM(59), SITE(82801))), Value(25.0))) / dl_58477) + 3.0);
if (truthy(({ const Value t122306 = ({ const bool t122305 = ours3_58459; !t122305 ? Value(t122305) : inLane2_58452; }); !truthy(t122306) ? t122306 : Value(!truthy(odd3_58449)); }))) {
{
double ds_58480 = ({ double t122307 = ((num(get(o_58442, NM(78), SITE(82802))) - num(s2_58444)) - num(me_58455)); (t122307 - (num(get(o_58442, NM(59), SITE(82803))) / 2.0)); });
if ((((ds_58480 > (-2.0)) && less(v_58445, add(get(o_58442, NM(188), SITE(82804)), Value(0.5)), 1)) && ((ds_58480 / (num(v_58445) - num(get(o_58442, NM(188), SITE(82805))))) < (td_58478 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_58454)) {
{
if (truthy(({ const bool t122312 = ((!ours3_58459 && less(get(q2_58456, NM(146), SITE(82806)), Value(2.0), 0)) && less(({ const Value t122308 = self; ({ const Value t122309[] = {o_58442, L3_58475, q2_58456}; invoke(t122308, NM(476), SITE(82807), t122309, uint32_t(3)); }); }), Value((-1.5)), 1)); !t122312 ? Value(t122312) : ({ const Value t122310 = get(self, NM(204), SITE(82808)); ({ const Value t122311[] = {Value(function(w8819, "", 1, {o_58442}, 2))}; invoke(t122310, NM(56), SITE(82809), t122311, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t122315 = get(B13_58476, NM(387), SITE(82810)); less(t122315, Value(({ double t122314 = (6.0 + (0.3 * num(get(o_58442, NM(188), SITE(82811))))); (t122314 + (Jmax(0.0, ({ Value t122313 = get(o_58442, NM(188), SITE(82812)); (num(t122313) - num(get(B13_58476, NM(2869), SITE(82813)))); })) * 5.0)); })), 0); }) || (({ Value t122316 = get(B13_58476, NM(2869), SITE(82814)); less(t122316, add(lv_58448, Value(0.8)), 0); }) && ({ Value t122317 = get(B13_58476, NM(387), SITE(82815)); less(t122317, add(lead_58447, Value(60.0)), 0); }))) || ({ Value t122323 = get(B13_58476, NM(653), SITE(82816)); less(t122323, Value(({ double t122322 = (5.0 + (0.25 * num(get(o_58442, NM(188), SITE(82817))))); (t122322 + (({ Value t122321 = get(B13_58476, NM(2868), SITE(82822)); less(t122321, get(o_58442, NM(188), SITE(82823)), 1); }) ? ({ double t122320 = (({ Value t122318 = get(B13_58476, NM(2868), SITE(82818)); (num(t122318) - num(get(o_58442, NM(188), SITE(82819)))); }) * 1.4); (t122320 + (Jpow(({ Value t122319 = get(B13_58476, NM(2868), SITE(82820)); (num(t122319) - num(get(o_58442, NM(188), SITE(82821)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_58475, Value(1.0), 1)) {
(void)({ const Value t122324 = self; ({ const Value t122325[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122324, NM(919), SITE(82824), t122325, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t122327 = (!ours3_58459 || less(get(self, NM(581), SITE(82825)), Value(0.3), 1)); t122327 ? Value(t122327) : ({ const Value t122326 = get(get(self, NM(765), SITE(82826)), NM(2791), SITE(82827)); !truthy(t122326) ? t122326 : Value(!truthy(get(o_58442, NM(2794), SITE(82828)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t122331 = ({ const Value t122328 = odd3_58449; !truthy(t122328) ? t122328 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122331) ? t122331 : ({ const Value t122329 = get(self, NM(204), SITE(82829)); ({ const Value t122330[] = {Value(function(w8820, "", 1, {o_58442, s2_58444, me_58455}, 2))}; invoke(t122329, NM(56), SITE(82830), t122330, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_58482 = (truthy(odd3_58449) ? (({ double t122334 = ({ double t122332 = Jmax(0.0, (num(gap3_58450) - 40.0)); (t122332 / Jmax(3.0, (num(get(o_58442, NM(188), SITE(82831))) - num(v_58445)))); }); (t122334 + (num(add(({ Value t122333 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_58450)))), get(self, NM(59), SITE(82832))); add(t122333, get(o_58442, NM(59), SITE(82833))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_58445))))); }) + 1.0) : 0.0); Value need3_58483 = (truthy(odd3_58449) ? ({ Value t122335 = add(Value((30.0 + Jmax(0.0, num(gap3_58450)))), get(self, NM(59), SITE(82834))); add(t122335, get(o_58442, NM(59), SITE(82835))); }) : Value(({ double t122336 = (num(add(add(get(o_58442, NM(188), SITE(82836)), Value(dl_58477)), Value(25.0))) * Jmin(12.0, td_58478)); (t122336 + (truthy(get(o_58442, NM(2794), SITE(82837))) ? 0.0 : 40.0)); })));
const Value t122340 = listOf(({ const Value t122337 = self; ({ const Value t122338[] = {o_58442, add(({ Value t122339 = add(Value(Jmin(num(lead_58447), 60.0)), get(o_58442, NM(59), SITE(82838))); add(t122339, get(self, NM(59), SITE(82839))); }), Value(12.0)), Value(dl_58477), Value(dv3_58458)}; invoke(t122337, NM(2890), SITE(82840), t122338, uint32_t(4)); }); })); Value T_2_58484 = element(t122340, 0.0); Value S_3_58485 = element(t122340, 1.0); double L__58486 = ((num(({ const Value t122343 = get(({ const Value t122341 = get(self, NM(111), SITE(82841)); ({ const Value t122342[] = {add(get(o_58442, NM(78), SITE(82842)), Value(150.0))}; invoke(t122341, NM(54), SITE(82843), t122342, uint32_t(1)); }); }), NM(497), SITE(82844)); truthy(t122343) ? t122343 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_58449) && !truthy(get(o_58442, NM(2794), SITE(82845)))) && ({ double t122346 = ({ Value t122344 = add(T_2_58484, S_3_58485); (num(t122344) * num(add(add(Value(L__58486), lv_58448), Value(dl_58477)))); }); (t122346 > (({ Value t122345 = get(self, NM(363), SITE(82846)); (num(t122345) - (num(get(o_58442, NM(78), SITE(82847))) - num(s2_58444))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t122350 = ({ const Value t122347 = odd3_58449; !truthy(t122347) ? t122347 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122350) ? t122350 : Value(({ Value t122349 = add(Value((past_58482 * L__58486)), need3_58483); less(t122349, Value(({ Value t122348 = get(self, NM(363), SITE(82848)); (num(t122348) - (num(get(o_58442, NM(78), SITE(82849))) - num(s2_58444))); })), 1); })); }))) {
return undefined;
}
for (Walk t122351(get(self, NM(204), SITE(82850))); t122351.next();) { Value q3_58489 = t122351.now();
if (((!equal(q3_58489, o_58442) && !truthy(get(q3_58489, NM(553), SITE(82851)))) && (less(get(q3_58489, NM(145), SITE(82864)), Value(0.0), 0) ? (({ Value t122352 = get(q3_58489, NM(78), SITE(82852)); less(t122352, Value((num(get(o_58442, NM(78), SITE(82853))) - 8.0)), 1); }) && ({ double t122361 = ({ Value t122353 = get(q3_58489, NM(78), SITE(82854)); (num(t122353) - num(get(o_58442, NM(78), SITE(82855)))); }); less(Value(t122361), add(need3_58483, Value(({ double t122360 = Jmax(past_58482, num((truthy(({ const Value t122359 = ({ const Value t122358 = odd3_58449; !truthy(t122358) ? t122358 : Value(less(v_58445, Value((-0.3)), 1)); }); !truthy(t122359) ? t122359 : Value(less(gap3_58450, Value(25.0), 0)); })) ? ({ const Value t122354 = self; ({ const Value t122355[] = {o_58442, Value(Jmax(0.0, num(gap3_58450))), ({ const Value t122356 = self; ({ const Value t122357[] = {o_58442}; invoke(t122356, NM(2307), SITE(82856), t122357, uint32_t(1)); }); })}; invoke(t122354, NM(2872), SITE(82857), t122355, uint32_t(3)); }); }) : Value(0.0)))); (t122360 * Jmax(8.0, num(get(q3_58489, NM(188), SITE(82858))))); }))), 0); })) : ((less(get(q3_58489, NM(54), SITE(82859)), Value(0.3), 1) && (std::fabs(({ Value t122362 = get(q3_58489, NM(78), SITE(82860)); (num(t122362) - num(get(o_58442, NM(78), SITE(82861)))); })) < 40.0)) && !truthy(({ const Value t122363 = get(o_58442, NM(2794), SITE(82862)); !truthy(t122363) ? t122363 : get(q3_58489, NM(2794), SITE(82863)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_58449) && less(get(o_58442, NM(78), SITE(82865)), s2_58444, 0)) && ((num(s2_58444) - num(get(o_58442, NM(78), SITE(82866)))) > (60.0 + (dv3_58458 * 9.0))))) {
return undefined;
}
Value c2_58487 = ({ const Value t122364 = get(self, NM(111), SITE(82867)); ({ const Value t122365[] = {add(get(o_58442, NM(78), SITE(82868)), Value(120.0))}; invoke(t122364, NM(54), SITE(82869), t122365, uint32_t(1)); }); });
if (truthy(({ const bool t122370 = (!truthy(odd3_58449) && !truthy(get(o_58442, NM(2794), SITE(82870)))); !t122370 ? Value(t122370) : ({ const Value t122369 = ({ const Value t122368 = ({ const Value t122367 = ({ const bool t122366 = less(get(c2_58487, NM(513), SITE(82871)), Value((1.0 / 350.0)), 1); t122366 ? Value(t122366) : get(c2_58487, NM(430), SITE(82872)); }); truthy(t122367) ? t122367 : get(c2_58487, NM(482), SITE(82873)); }); truthy(t122368) ? t122368 : get(c2_58487, NM(130), SITE(82874)); }); truthy(t122369) ? t122369 : Value(less(get(c2_58487, NM(1934), SITE(82875)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t122371 = L3_58475; set(o_58442, NM(549), t122371, SITE(82876)); t122371; });
(void)({ const double t122372 = 0.0; set(o_58442, NM(2373), Value(t122372), SITE(82877)); t122372; });
(void)({ const double t122378 = (truthy(({ const Value t122377 = ({ const Value t122375 = ({ const Value t122374 = m3_58454; !truthy(t122374) ? t122374 : Value(!truthy(get(o_58442, NM(755), SITE(82879)))); }); !truthy(t122375) ? t122375 : Value(!truthy(get(o_58442, NM(765), SITE(82880)))); }); !truthy(t122377) ? t122377 : Value(less(({ const Value t122376 = self; invoke(t122376, NM(1305), SITE(82881), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t122373 = self; invoke(t122373, NM(1305), SITE(82878), nullptr, uint32_t(0)); })))) : 0.0); set(o_58442, NM(2771), Value(t122378), SITE(82882)); t122378; });
}
} else {
if (truthy(get(o_58442, NM(549), SITE(82883)))) {
(void)({ const Value t122379 = self; ({ const Value t122380[] = {o_58442, dt_58443, s2_58444, v_58445, made(SHAPE(1437), {want_58446, odd3_58449, idler_58451, inLane2_58452, m3_58454, me_58455, q2_58456})}; invoke(t122379, NM(919), SITE(82884), t122380, uint32_t(5)); }); });
}
}
return undefined;
}
// call 33067
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value t_58573 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t122569[] = {Value(0.0), ({ const Value t122570[] = {Value((num(t_58573) * 1.3))}; call(G.sin2_1192, undefined, t122570, uint32_t(1)); })}; call(G.max2_1195, undefined, t122569, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t122571[] = {Value((num(t_58573) * 0.6))}; call(G.sin2_1192, undefined, t122571, uint32_t(1)); })))), Value(0.03)});
}
// bend 33111
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value t_58600 = c[0]; 
return made(SHAPE(1449), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t122620[] = {Value((num(t_58600) * 2.0))}; call(G.sin2_1192, undefined, t122620, uint32_t(1)); })))))});
}
// gunup 33264
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value t_58706 = c[0]; 
return made(SHAPE(1482), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t122804[] = {Value((num(t_58706) * 70.0))}; call(G.sin2_1192, undefined, t122804, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// up 37418
Value w9047(const Call& c) { Globals& G = *now_; (void)c;   const Value l_59118 = c.fn->held_()[0]; const Value A3_59116 = c.fn->held_()[1]; const Value r_59119 = c.fn->held_()[2]; const Value B13_59117 = c.fn->held_()[3];  Value X_59120 = c[0]; 
return ({ const Value t123475[] = {({ const Value t123476[] = {Value((({ double t123477 = (truthy(l_59118) ? (num(X_59120) - num(A3_59116)) : 99.0); Jmin(t123477, (truthy(r_59119) ? (num(B13_59117) - num(X_59120)) : 99.0)); }) / 9.0))}; call(G.clamp4_256, undefined, t123476, uint32_t(1)); })}; call(G.S2_258, undefined, t123475, uint32_t(1)); });
}
// palm 38823
Value w9175(const Call& c) { (void)c;     Value B13_59666 = c[0]; Value T5_59667 = c[1]; Value x_59668 = c[2]; Value h4_59669 = c[3]; Value t_59670 = c[4]; 
(void)({ const Value t125157 = B13_59666; ({ const Value t125158[] = {listed({listed({Value((num(x_59668) - 0.17)), Value(0.0)}), listed({Value((num(x_59668) - 0.02)), Value((num(h4_59669) * 0.5))}), listed({add(x_59668, Value(0.2)), h4_59669}), listed({add(x_59668, Value(0.36)), h4_59669}), listed({add(x_59668, Value(0.16)), Value((num(h4_59669) * 0.5))}), listed({add(x_59668, Value(0.15)), Value(0.0)})}), ({ const Value t125159 = T5_59667; ({ const Value t125160[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t125159, NM(794), SITE(84541), t125160, uint32_t(1)); }); })}; invoke(t125157, NM(307), SITE(84542), t125158, uint32_t(2)); }); });
{ double e_59671 = 0.0;
for (; (e_59671 < 11.0); (e_59671 = (e_59671 + 1.0))) {
{
double s2_59672 = (truthy(double(i32(e_59671) & i32(1.0))) ? (-1.0) : 1.0); double f3_59673 = (std::floor((e_59671 / 2.0)) / 5.0); double l_59674 = (2.7 - (0.9 * std::fabs((f3_59673 - 0.4)))); double up6_59675 = (1.7 - (2.3 * f3_59673)); double d_59676 = ((1.15 + (0.5 * f3_59673)) + (0.05 * std::sin(({ double t125162 = (num(t_59670) * 1.3); (t125162 + e_59671); })))); Value p_59678 = Value(array());
{ double g_59681 = 0.0;
for (; (g_59681 < 6.0); (g_59681 = (g_59681 + 1.0))) {
(void)({ const Value t125164 = p_59678; ({ const Value t125165[] = {f9176((g_59681 / 5.0), 0.0, x_59668, s2_59672, l_59674, f3_59673, h4_59669, up6_59675, d_59676)}; invoke(t125164, NM(2), SITE(84543), t125165, uint32_t(1)); }); });
} }
{ double g_59682 = 4.0;
for (; (g_59682 > 0.0); (g_59682 = (g_59682 - 1.0))) {
(void)({ const Value t125167 = p_59678; ({ const Value t125168[] = {({ double t125169 = (g_59682 / 5.0); f9176(t125169, ((0.42 * std::sin(((g_59682 / 5.0) * M_PI))) + 0.08), x_59668, s2_59672, l_59674, f3_59673, h4_59669, up6_59675, d_59676); })}; invoke(t125167, NM(2), SITE(84544), t125168, uint32_t(1)); }); });
} }
(void)({ const Value t125170 = B13_59666; ({ const Value t125171[] = {p_59678, ({ const Value t125172 = T5_59667; ({ const Value t125173[] = {(truthy(Jmod(e_59671, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t125172, NM(794), SITE(84545), t125173, uint32_t(1)); }); }), Value(false)}; invoke(t125170, NM(307), SITE(84546), t125171, uint32_t(3)); }); });
}
} }
(void)({ const Value t125174 = B13_59666; ({ const Value t125175[] = {add(x_59668, Value(0.28)), Value((num(h4_59669) - 0.1)), Value(0.2), ({ const Value t125176 = T5_59667; ({ const Value t125177[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t125176, NM(794), SITE(84547), t125177, uint32_t(1)); }); })}; invoke(t125174, NM(262), SITE(84548), t125175, uint32_t(4)); }); });
return undefined;
}
// roof 39232
Value w9198(const Call& c) { (void)c;     Value K_59762 = c[0]; Value i_59763 = c[1]; Value B13_59764 = c[2]; Value T5_59765 = c[3]; 
(void)({ const Value t125437 = B13_59764; ({ const Value t125438[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t125439 = T5_59765; ({ const Value t125440[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t125439, NM(794), SITE(84685), t125440, uint32_t(1)); }); })}; invoke(t125437, NM(307), SITE(84686), t125438, uint32_t(2)); }); });
return undefined;
}
// room8 39339
Value f9215(Value x_59823, Value l_59814, Value len2_59808, Value lane3_59807, bool rest5_59812) { 
return ({ const Value t125659 = l_59814; ({ const Value t125660[] = {Value(function(w9216, "", 1, {x_59823, len2_59808, lane3_59807, Value(rest5_59812)}, 2))}; invoke(t125659, NM(331), SITE(84910), t125660, uint32_t(1)); }); });
}
// paintOf2 39659
Value w9250(const Call& c) { (void)c;     Value K_59970 = c[0]; 
return Value(function(w9251, "", 1, {K_59970}, 2));
}
// function 40014
Value w9263(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value v_60025 = c.fn->held_()[1];  Value c2_60035 = c[0]; 
return ({ const Value t126379 = Value(function(w9264, "", 0, {S37_60019, c2_60035, v_60025}, 0)); call(t126379, undefined, nullptr, uint32_t(0)); });
}
// function 44188
static Sleeper g9326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60191 = c[0]; 
Value a2_60192 = ({ const Value t127124 = S37_60191; ({ const Value t127125[] = {TX(1240), TX(250)}; invoke(t127124, NM(1064), SITE(86190), t127125, uint32_t(2)); }); });
(void)({ const Value t127126 = TX(952); set(a2_60192, NM(58), t127126, SITE(86191)); t127126; });
{ double i_60193 = 0.0;
for (; (i_60193 < 7.0); (i_60193 = (i_60193 + 1.0))) {
{
(void)(co_await Each{({ const Value t127128 = a2_60192; ({ const Value t127129[] = {({ Value t127132 = get(S37_60191, NM(7), SITE(86192)); add(t127132, ({ const Value t127130 = S37_60191; ({ const Value t127131[] = {Value((-3.0)), Value(3.0)}; invoke(t127130, NM(146), SITE(86193), t127131, uint32_t(2)); }); })); }), get(S37_60191, NM(139), SITE(86194)), made(SHAPE(229), {Value(0.7)})}; invoke(t127128, NM(1062), SITE(86195), t127129, uint32_t(3)); }); })});
if (truthy(({ const Value t127133 = S37_60191; ({ const Value t127134[] = {Value(0.5)}; invoke(t127133, NM(254), SITE(86196), t127134, uint32_t(1)); }); }))) {
(void)({ const Value t127135 = S37_60191; ({ const Value t127136[] = {TX(953), Value((-26.0)), a2_60192}; invoke(t127135, NM(1048), SITE(86197), t127136, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127137 = a2_60192; ({ const Value t127138[] = {TX(953), ({ const Value t127139 = S37_60191; ({ const Value t127140[] = {Value(3.0), Value(7.0)}; invoke(t127139, NM(146), SITE(86198), t127140, uint32_t(2)); }); })}; invoke(t127137, NM(1066), SITE(86199), t127138, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t127141 = a2_60192; ({ const Value t127142[] = {TX(1006), Value(3.0)}; invoke(t127141, NM(1066), SITE(86200), t127142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127143 = a2_60192; invoke(t127143, NM(476), SITE(86201), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44564
static Sleeper g9352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60283 = c[0]; 
Value m3_60284 = ({ const Value t127854 = S37_60283; ({ const Value t127855[] = {({ const Value t127856 = S37_60283; ({ const Value t127857[] = {TX(1219), TX(996), TX(40), TX(995)}; invoke(t127856, NM(1063), SITE(86719), t127857, uint32_t(4)); }); }), TX(250)}; invoke(t127854, NM(1064), SITE(86720), t127855, uint32_t(2)); }); }); Value a2_60285 = ({ const Value t127858 = S37_60283; ({ const Value t127859[] = {({ const Value t127860 = S37_60283; ({ const Value t127861[] = {TX(1276), TX(1045)}; invoke(t127860, NM(1063), SITE(86721), t127861, uint32_t(2)); }); }), TX(250)}; invoke(t127858, NM(1064), SITE(86722), t127859, uint32_t(2)); }); });
(void)({ const Value t127862 = TX(873); set(a2_60285, NM(58), t127862, SITE(86723)); t127862; });
(void)({ const Value t127865 = ({ const Value t127863 = S37_60283; ({ const Value t127864[] = {TX(683), TX(1284), TX(1285), TX(1286)}; invoke(t127863, NM(1063), SITE(86724), t127864, uint32_t(4)); }); }); set(a2_60285, NM(171), t127865, SITE(86725)); t127865; });
(void)(co_await Each{({ const Value t127866 = S37_60283; ({ const Value t127867[] = {({ const Value t127868 = m3_60284; ({ const Value t127869[] = {add(get(S37_60283, NM(7), SITE(86726)), Value(0.8)), get(S37_60283, NM(139), SITE(86727))}; invoke(t127868, NM(1062), SITE(86728), t127869, uint32_t(2)); }); }), ({ const Value t127870 = a2_60285; ({ const Value t127871[] = {get(S37_60283, NM(7), SITE(86729)), get(S37_60283, NM(139), SITE(86730))}; invoke(t127870, NM(1062), SITE(86731), t127871, uint32_t(2)); }); })}; invoke(t127866, NM(300), SITE(86732), t127867, uint32_t(2)); }); })});
(void)({ const Value t127872 = TX(68); set(m3_60284, NM(144), t127872, SITE(86733)); t127872; });
(void)({ const Value t127873 = TX(68); set(m3_60284, NM(58), t127873, SITE(86734)); t127873; });
(void)(co_await Each{({ const Value t127874 = a2_60285; ({ const Value t127875[] = {TX(1287), ({ const Value t127876 = S37_60283; ({ const Value t127877[] = {Value(8.0), Value(16.0)}; invoke(t127876, NM(146), SITE(86735), t127877, uint32_t(2)); }); })}; invoke(t127874, NM(1066), SITE(86736), t127875, uint32_t(2)); }); })});
if (truthy(({ const Value t127878 = S37_60283; ({ const Value t127879[] = {Value(0.4)}; invoke(t127878, NM(254), SITE(86737), t127879, uint32_t(1)); }); }))) {
{
(void)({ const Value t127880 = ({ 0.0; undefined; }); set(a2_60285, NM(58), t127880, SITE(86738)); t127880; });
Value b_60286 = ({ const Value t127881 = S37_60283; ({ const Value t127882[] = {TX(1327), add(get(a2_60285, NM(7), SITE(86739)), Value(0.3)), get(S37_60283, NM(139), SITE(86740)), Value(100.0), made(SHAPE(245), {Value(0.12)})}; invoke(t127881, NM(1075), SITE(86741), t127882, uint32_t(5)); }); });
(void)({ b_60286; undefined; });
(void)({ const Value t127883 = S37_60283; ({ const Value t127884[] = {TX(1552), Value((-18.0)), a2_60285}; invoke(t127883, NM(1048), SITE(86742), t127884, uint32_t(3)); }); });
(void)({ const Value t127885 = TX(1448); set(a2_60285, NM(144), t127885, SITE(86743)); t127885; });
(void)({ const Value t127886 = TX(70); set(m3_60284, NM(144), t127886, SITE(86744)); t127886; });
(void)({ const Value t127887 = ({ 0.0; undefined; }); set(m3_60284, NM(58), t127887, SITE(86745)); t127887; });
(void)({ const Value t127888 = m3_60284; ({ const Value t127889[] = {a2_60285}; invoke(t127888, NM(122), SITE(86746), t127889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127890 = m3_60284; ({ const Value t127891[] = {TX(1114), Value(3.0)}; invoke(t127890, NM(1066), SITE(86747), t127891, uint32_t(2)); }); })});
Value d_60287 = ({ const Value t127897 = ({ const Value t127892 = S37_60283; ({ const Value t127893[] = {Value(0.4)}; invoke(t127892, NM(254), SITE(86748), t127893, uint32_t(1)); }); }); !truthy(t127897) ? t127897 : ({ const Value t127894 = S37_60283; ({ const Value t127895[] = {({ const Value t127896[] = {S37_60283}; call(G.breed_1496, undefined, t127896, uint32_t(1)); }), null, made(SHAPE(246), {Value((num(element(get(S37_60283, NM(348), SITE(86749)), 0.0)) - 1.0)), get(S37_60283, NM(139), SITE(86750))})}; invoke(t127894, NM(1065), SITE(86751), t127895, uint32_t(3)); }); }); });
if (truthy(d_60287)) {
{
(void)(co_await Each{({ const Value t127898 = d_60287; ({ const Value t127899[] = {add(get(S37_60283, NM(7), SITE(86752)), Value(0.1)), get(S37_60283, NM(139), SITE(86753)), made(SHAPE(229), {Value(2.0)})}; invoke(t127898, NM(1062), SITE(86754), t127899, uint32_t(3)); }); })});
(void)({ const double t127900 = 1.0; set(d_60287, NM(916), Value(t127900), SITE(86755)); t127900; });
(void)(co_await Each{({ const Value t127901 = S37_60283; ({ const Value t127902[] = {Value(3.0)}; invoke(t127901, NM(1001), SITE(86756), t127902, uint32_t(1)); }); })});
(void)({ const double t127903 = 0.0; set(d_60287, NM(916), Value(t127903), SITE(86757)); t127903; });
(void)({ const Value t127904 = S37_60283; ({ const Value t127905[] = {({ const Value t127906 = Value(function(w9353, "", 0, {d_60287, S37_60283}, 0)); call(t127906, undefined, nullptr, uint32_t(0)); })}; invoke(t127904, NM(343), SITE(86758), t127905, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127907 = m3_60284; ({ const Value t127908[] = {TX(1447), Value(2.5)}; invoke(t127907, NM(1066), SITE(86759), t127908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127909 = m3_60284; ({ const Value t127910[] = {Value(9.0)}; invoke(t127909, NM(388), SITE(86760), t127910, uint32_t(1)); }); })});
(void)({ const Value t127911 = TX(1113); set(a2_60285, NM(144), t127911, SITE(86761)); t127911; });
(void)({ const Value t127912 = TX(873); set(m3_60284, NM(58), t127912, SITE(86762)); t127912; });
(void)(co_await Each{({ const Value t127913 = m3_60284; ({ const Value t127914[] = {add(get(a2_60285, NM(7), SITE(86763)), Value(0.8)), get(S37_60283, NM(139), SITE(86764))}; invoke(t127913, NM(1062), SITE(86765), t127914, uint32_t(2)); }); })});
(void)({ const Value t127915 = ({ 0.0; undefined; }); set(m3_60284, NM(58), t127915, SITE(86766)); t127915; });
(void)({ const Value t127916 = TX(873); set(a2_60285, NM(58), t127916, SITE(86767)); t127916; });
(void)(co_await Each{({ const Value t127917 = a2_60285; ({ const Value t127918[] = {TX(1287), Value(6.0)}; invoke(t127917, NM(1066), SITE(86768), t127918, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t127919 = S37_60283; ({ const Value t127920[] = {({ const Value t127921 = m3_60284; invoke(t127921, NM(581), SITE(86769), nullptr, uint32_t(0)); }), ({ const Value t127922 = a2_60285; invoke(t127922, NM(581), SITE(86770), nullptr, uint32_t(0)); })}; invoke(t127919, NM(300), SITE(86771), t127920, uint32_t(2)); }); })});
co_return undefined;
}
Value w9352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44956
static Sleeper g9395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60398 = c[0]; 
Value a2_60399 = ({ const Value t128666 = S37_60398; ({ const Value t128667[] = {TX(1008)}; invoke(t128666, NM(1064), SITE(87279), t128667, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128668 = a2_60399; ({ const Value t128669[] = {get(S37_60398, NM(7), SITE(87280)), get(S37_60398, NM(139), SITE(87281))}; invoke(t128668, NM(1062), SITE(87282), t128669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128670 = a2_60399; ({ const Value t128671[] = {TX(1006), Value(6.0)}; invoke(t128670, NM(1066), SITE(87283), t128671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128672 = a2_60399; ({ const Value t128673[] = {TX(1119), ({ const Value t128674 = S37_60398; ({ const Value t128675[] = {Value(6.0), Value(12.0)}; invoke(t128674, NM(146), SITE(87284), t128675, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t128678 = S37_60398; ({ const Value t128679[] = {Value(0.4)}; invoke(t128678, NM(254), SITE(87286), t128679, uint32_t(1)); }); })) ? TX(1344) : (truthy(({ const Value t128676 = S37_60398; ({ const Value t128677[] = {Value(0.5)}; invoke(t128676, NM(254), SITE(87285), t128677, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; })))})}; invoke(t128672, NM(1066), SITE(87287), t128673, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128680 = a2_60399; ({ const Value t128681[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1136)})}; invoke(t128680, NM(1066), SITE(87288), t128681, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128682 = a2_60399; invoke(t128682, NM(581), SITE(87289), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45944
Value w9432(const Call& c) { (void)c;   const Value R5_60529 = c.fn->held_()[0];   
return Value(less(get(R5_60529, NM(399), SITE(87745)), Value(0.9), 1));
}
// side 46296
Value w9477(const Call& c) { Globals& G = *now_; (void)c;   const Value g_60669 = c.fn->held_()[0]; const bool near13_60672 = truthy(c.fn->held_()[1]);   
double w_60673 = ((num(({ const Value t129726[] = {g_60669}; call(G.width_1359, undefined, t129726, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t129729 = f9474(g_60669); add(Value(t129729), (near13_60672 ? Value((-num(({ const Value t129727[] = {Value(1.35), Value(w_60673)}; call(G.max8_1531, undefined, t129727, uint32_t(2)); })))) : ({ const Value t129728[] = {Value(1.45), Value(w_60673)}; call(G.max8_1531, undefined, t129728, uint32_t(2)); }))); });
}
// function 46684
Value w9533(const Call& c) { (void)c;   const Value p_60843 = c.fn->held_()[0];  Value S37_60844 = c[0]; 
return ({ const bool t130414 = ({ Value t130411 = get(get(S37_60844, NM(1037), SITE(88792)), NM(50), SITE(88793)); equal(t130411, get(p_60843, NM(50), SITE(88794))); }); t130414 ? Value(t130414) : ({ const Value t130413 = get(p_60843, NM(1051), SITE(88795)); !truthy(t130413) ? t130413 : Value(({ Value t130412 = get(get(S37_60844, NM(1037), SITE(88796)), NM(1051), SITE(88797)); equal(t130412, get(p_60843, NM(1051), SITE(88798))); })); }); });
}
// clothes 46890
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value K_61027 = c[0]; Value a2_61028 = c[1]; 
return (!truthy(({ const Value t130815[] = {K_61027, a2_61028}; call(G.outside_1551, undefined, t130815, uint32_t(2)); })) ? null : (truthy(get(a2_61028, NM(1087), SITE(89163))) ? ({ const Value t130813 = ({ const Value t130810[] = {({ Value t130811 = G.BEASTS_1298; element(t130811, get(a2_61028, NM(1087), SITE(89161))); })}; call(G.DRESS_1383, undefined, t130810, uint32_t(1)); }); !truthy(t130813) ? t130813 : ({ const Value t130812[] = {get(a2_61028, NM(50), SITE(89162))}; call(G.coat_1384, undefined, t130812, uint32_t(1)); }); }) : ({ const Value t130814[] = {K_61027, a2_61028}; call(G.outfit_1386, undefined, t130814, uint32_t(2)); })));
}
// dark 46929
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61029 = c[0]; 
return add(TX(533), ({ const Value t130819 = ({ const Value t130817 = ({ const Value t130816[] = {q2_61029}; call(G.hx4_1537, undefined, t130816, uint32_t(1)); }); ({ const Value t130818[] = {Value(function(w9589, "", 1, {}, 2))}; invoke(t130817, NM(16), SITE(89164), t130818, uint32_t(1)); }); }); ({ const Value t130820[] = {TX(2)}; invoke(t130819, NM(17), SITE(89165), t130820, uint32_t(1)); }); }));
}
// pen 48956
Value w9727(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1844;
}
// hoistHook 48999
Value w9765(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1789;
}
// sanded 49111
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61900 = c[0]; 
return ({ const Value t132573[] = {({ const Value t132574[] = {Value((Jmod(num(s2_61900), G.LOOP_1612) * 0.04)), Value(7.0)}; call(G.worn2_1613, undefined, t132574, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1615, undefined, t132573, uint32_t(3)); });
}
// function 49522
Value w9888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_62352 = c.fn->held_()[0]; const Value on13_62359 = c.fn->held_()[1]; const Value near13_62357 = c.fn->held_()[2]; const Value far7_62358 = c.fn->held_()[3]; const Value j_62351 = c.fn->held_()[4]; const Value area5_62355 = c.fn->held_()[5]; const Value k_62353 = c.fn->held_()[6];  Value h4_62371 = c[0]; 
Value X_62372 = add(S03_62352, Value(({ Value t133444 = ({ const Value t133443[] = {Value(0.0)}; call(h4_62371, undefined, t133443, uint32_t(1)); }); (num(t133444) * G.CELL7_1594); }))); double l_62373 = (7.0 + (24.0 * Jpow(num(({ const Value t133445[] = {Value(1.0)}; call(h4_62371, undefined, t133445, uint32_t(1)); })), 1.4))); double side7_62374 = (less(({ const Value t133446[] = {Value(2.0)}; call(h4_62371, undefined, t133446, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133447[] = {X_62372, add(X_62372, Value(l_62373))}; call(on13_62359, undefined, t133447, uint32_t(2)); }))) {
(void)({ const Value t133448 = self; ({ const Value t133449[] = {X_62372, Value(l_62373), Value((0.3 + (0.8 * num(({ const Value t133450[] = {Value(3.0)}; call(h4_62371, undefined, t133450, uint32_t(1)); }))))), Value(side7_62374), near13_62357, far7_62358, j_62351, ({ const Value t133451[] = {Value(4.0)}; call(h4_62371, undefined, t133451, uint32_t(1)); }), Value(function(w9889, "", 1, {area5_62355, k_62353}, 2))}; invoke(t133448, NM(2944), SITE(90769), t133449, uint32_t(9)); }); });
}
return undefined;
}
// function 50051
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_62736 = c.fn->held_()[0]; const Value ph_62731 = c.fn->held_()[1]; const Value l_62733 = c.fn->held_()[2];  Value x_62738 = c[0]; Value y_62739 = c[1]; 
Value m3_62740 = ({ const Value t133991[] = {add(Value((num(x_62738) * 0.1)), q0_62736), Value(({ double t133992 = (num(y_62739) * 0.1); (t133992 + (num(ph_62731) * 0.008)); }))}; call(G.fb_1632, undefined, t133991, uint32_t(2)); }); Value m22_62741 = ({ const Value t133993[] = {Value((num(x_62738) * 0.5)), add(Value((num(y_62739) * 0.5)), q0_62736)}; call(G.fb_1632, undefined, t133993, uint32_t(2)); });
double a2_62742 = 0.0;
for (Walk t133994(l_62733); t133994.next();) { const Value t133995 = listOf(t133994.now()); Value cx_62743 = element(t133995, 0.0); Value cy_62744 = element(t133995, 1.0); Value L3_62745 = element(t133995, 2.0); Value w_62746 = element(t133995, 3.0); Value an2_62747 = element(t133995, 4.0); Value bow4_62748 = element(t133995, 5.0); Value k_62749 = element(t133995, 6.0); Value s2_62750 = element(t133995, 7.0); Value fan3_62751 = element(t133995, 8.0);
{
double dx_62752 = (num(x_62738) - num(cx_62743)); double dy_62753 = (num(y_62739) - num(cy_62744)); double c2_62754 = std::cos(num(an2_62747)); double q2_62755 = std::sin(num(an2_62747)); double u_62756 = (((dx_62752 * c2_62754) + (dy_62753 * q2_62755)) / num(L3_62745));
if (((u_62756 < (-1.2)) || (u_62756 > 1.2))) {
continue;
}
double v_62757 = ({ double t133997 = ({ double t133996 = ((((-dx_62752) * q2_62755) + (dy_62753 * c2_62754)) - (((num(bow4_62748) * num(w_62746)) * 1.6) * ((u_62756 * u_62756) - 0.3))); (t133996 + (0.05 * num(m3_62740))); }); (t133997 / (num(w_62746) * (1.0 + (num(fan3_62751) * u_62756)))); });
if (((v_62757 < (-2.4)) || (v_62757 > 2.4))) {
continue;
}
Value th2_62758 = ({ const Value t133998[] = {add(Value((u_62756 * 0.055)), s2_62750), Value(((v_62757 * 0.16) + (num(s2_62750) * 0.7)))}; call(G.fb_1632, undefined, t133998, uint32_t(2)); }); Value t2_62759 = ({ const Value t133999[] = {Value(((u_62756 * 0.08) - num(s2_62750))), Value(((v_62757 * 0.46) + (0.012 * num(m22_62741))))}; call(G.fb_1632, undefined, t133999, uint32_t(2)); }); Value t3_62760 = ({ const Value t134000[] = {add(Value((u_62756 * 0.13)), s2_62750), Value(((v_62757 * 1.05) + (0.02 * num(m22_62741))))}; call(G.fb_1632, undefined, t134000, uint32_t(2)); }); double e_62761 = (std::exp((((-v_62757) * v_62757) * 1.3)) * (1.0 - num(({ const Value t134001[] = {Value(({ double t134002 = (std::fabs(u_62756) + (0.5 * num(th2_62758))); (t134002 + (0.35 * num(m22_62741))); })), Value(0.3), Value(1.0)}; call(G.ease_259, undefined, t134001, uint32_t(3)); }))));
(void)(a2_62742 = ({ double t134008 = a2_62742; (t134008 + ({ double t134007 = (e_62761 * num(k_62749)); (t134007 * num(({ const Value t134003[] = {Value(({ double t134006 = ({ double t134005 = ({ double t134004 = (0.3 + (1.15 * num(th2_62758))); (t134004 + (0.85 * num(t2_62759))); }); (t134005 + (0.5 * num(t3_62760))); }); (t134006 + (0.35 * num(m22_62741))); }))}; call(G.clamp4_256, undefined, t134003, uint32_t(1)); }))); })); }));
}
}
(void)(a2_62742 = (1.0 - std::exp(((-1.7) * a2_62742))));
(void)(G.A_1634 = Value(a2_62742));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.22 * (1.0 - a2_62742))));
return undefined;
}
// day_ 50645
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value h4_63053 = c[0]; 
return Value(({ Value t134351 = ({ const Value t134349[] = {h4_63053, Value(8.4), Value(12.2)}; call(G.ease_259, undefined, t134349, uint32_t(3)); }); (num(t134351) * (1.0 - num(({ const Value t134350[] = {h4_63053, Value(17.6), Value(20.4)}; call(G.ease_259, undefined, t134350, uint32_t(3)); })))); }));
}
// side2 50776
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value v_63075 = c[0]; Value most2_63076 = c[1]; 
(void)(v_63075 = Value(Jmin(num(v_63075), num(most2_63076))));
for (Walk t134358(G.SIDES_1685); t134358.next();) { Value q2_63077 = t134358.now();
if (less(q2_63077, v_63075, 3)) {
return q2_63077;
}
}
return Value(640.0);
}
// due 51543
Value w10012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(305), SITE(91549))) && less(get(self, NM(2953), SITE(91550)), Value(0.0), 1)) && less(get(self, NM(569), SITE(91551)), Value(1.0), 0)) && less(get(self, NM(189), SITE(91552)), Value(30.0), 0)));
}
// follow 51599
Value w10020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_63255 = ({ const Value t134970 = global(NM(51), SITE(91587)); ({ const Value t134971[] = {get(({ const Value t134973 = ({ Value t134972 = G.COURSE_1711; element(t134972, get(self, NM(577), SITE(91588))); }); truthy(t134973) ? t134973 : get(G.COURSE_1711, NM(2979), SITE(91589)); }), NM(1255), SITE(91590))}; invoke(t134970, NM(52), SITE(91591), t134971, uint32_t(1)); }); }); Value n3_63257 = get(self, NM(577), SITE(91592));
if ((equal(n3_63257, TX(3292)) || equal(n3_63257, TX(7085)))) {
{
(void)f10021(TX(7087), 6.0, l_63255);
(void)f10021(TX(7088), 5.0, l_63255);
(void)f10021(TX(3296), 5.0, l_63255);
}
}
if (equal(n3_63257, TX(3296))) {
(void)f10021(TX(7089), 6.0, l_63255);
}
if (((equal(n3_63257, TX(7085)) || equal(n3_63257, TX(3293))) || equal(n3_63257, TX(7097)))) {
(void)f10021(TX(7089), 1.2, l_63255);
}
if (equal(n3_63257, TX(7089))) {
{
(void)f10021(TX(7090), 2.0, l_63255);
(void)f10021(TX(7091), 0.8, l_63255);
}
}
if (equal(n3_63257, TX(7096))) {
{
(void)f10021(TX(7092), 0.8, l_63255);
(void)f10021(TX(7093), 2.0, l_63255);
}
}
if (equal(n3_63257, TX(3295))) {
(void)f10021(TX(7094), 4.0, l_63255);
}
Value f3_63258 = ({ const Value t134976 = ({ const Value t134974 = l_63255; ({ const Value t134975[] = {Value(function(w10022, "", 1, {self}, 2))}; invoke(t134974, NM(16), SITE(91593), t134975, uint32_t(1)); }); }); ({ const Value t134977[] = {Value(function(w10023, "", 1, {}, 2))}; invoke(t134976, NM(53), SITE(91594), t134977, uint32_t(1)); }); });
return ({ const Value t134978 = self; ({ const Value t134979[] = {(truthy(lengthOf(f3_63258, SITE(91595))) ? f3_63258 : listed({listed({TX(7085), Value(1.0)})}))}; invoke(t134978, NM(1063), SITE(91596), t134979, uint32_t(1)); }); });
}
// LANDSCAPE 52238
Value w10070(const Call& c) { (void)c;     Value l_63497 = c[0]; 
return ({ const Value t135891 = ({ Value t135890 = made(SHAPE(1615), {TX(36), TX(36), TX(1676), TX(1676), TX(1676)}); element(t135890, get(l_63497, NM(50), SITE(92384))); }); truthy(t135891) ? t135891 : TX(2566); });
}
// at 53891
Value w10204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_64500 = c.fn->held_()[0]; const Value dz_64501 = c.fn->held_()[1]; const Value o_64512 = c.fn->held_()[2]; const Value PX_64502 = c.fn->held_()[3]; const Value box10_64499 = c.fn->held_()[4]; const Value PY_64503 = c.fn->held_()[5]; const Value here3_64504 = c.fn->held_()[6]; const Value g_64507 = c.fn->held_()[7]; const Value own9_64506 = c.fn->held_()[8]; const double E2_64505 = num(c.fn->held_()[9]); const Value K_64498 = c.fn->held_()[10]; const Value c0_64508 = c.fn->held_()[11];  Value z_64521 = c[0]; Value a2_64522 = c[1]; Value id_64523 = c[2]; Value k_64524 = c[3]; Value sx_64525 = c[4]; Value sy_64526 = c[5]; 
double m3_64527 = ({ const double t138450 = (num(f3_64500) / num(add(z_64521, dz_64501))); set(o_64512, NM(265), Value(t138450), SITE(94540)); t138450; }); double W9_64528 = f10199(z_64521, box10_64499, E2_64505, f3_64500); double HH2_64529 = f10200(z_64521, box10_64499, E2_64505, f3_64500); double x02_64530 = f10202(z_64521, K_64498, box10_64499, c0_64508, dz_64501, f3_64500); double g0_64531 = ((num(add(Value(({ double t138451 = (num(a2_64522) * W9_64528); (t138451 - num(get(self, NM(1228), SITE(94541)))); })), sx_64525)) - x02_64530) / W9_64528); double j_64532 = std::floor(g0_64531); double X_64533 = (x02_64530 + ((g0_64531 - j_64532) * W9_64528)); Value b_64534 = ({ const Value t138452[] = {id_64523, Value(31.0), Value(j_64532)}; call(G.hash_260, undefined, t138452, uint32_t(3)); });
(void)({ const Value t138454 = ({ const Value t138453[] = {Value(X_64533), z_64521}; call(PX_64502, undefined, t138453, uint32_t(2)); }); set(o_64512, NM(7), t138454, SITE(94542)); t138454; });
if (({ Value t138456 = get(o_64512, NM(7), SITE(94543)); less(t138456, add(({ Value t138455 = get(box10_64499, NM(7), SITE(94544)); add(t138455, get(box10_64499, NM(4), SITE(94545))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_64535 = ({ const Value t138457[] = {Value(0.0), z_64521}; call(PY_64503, undefined, t138457, uint32_t(2)); }); double Y_64536 = ({ double t138460 = (({ double t138458 = (num(b_64534) * HH2_64529); (t138458 - (num(get(self, NM(1721), SITE(94546))) * num(k_64524))); }) - num(sy_64526)); f10201(t138460, ((({ double t138459 = (num(y02_64535) - num(get(box10_64499, NM(8), SITE(94547)))); (t138459 - num(get(box10_64499, NM(203), SITE(94548)))); }) / m3_64527) - 1.0), HH2_64529); });
if (less(Value(Y_64536), ({ Value t138461 = get(here3_64504, NM(42), SITE(94549)); add(t138461, Value((num(g_64507) * (X_64533 - num(own9_64506))))); }), 0)) {
return null;
}
(void)({ const Value t138463 = ({ const Value t138462[] = {Value(Y_64536), z_64521}; call(PY_64503, undefined, t138462, uint32_t(2)); }); set(o_64512, NM(8), t138463, SITE(94550)); t138463; });
return (({ Value t138464 = get(o_64512, NM(8), SITE(94551)); less(t138464, Value((num(get(box10_64499, NM(8), SITE(94552))) - 20.0)), 0); }) ? null : o_64512);
}
// lamp3 54983
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value p_65199 = c[0]; 
(void)({ const Value t139935 = p_65199; ({ const Value t139936[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4142)}; invoke(t139935, NM(158), SITE(95458), t139936, uint32_t(5)); }); });
(void)({ const Value t139937 = p_65199; ({ const Value t139938[] = {TX(7289), TX(7290), TX(1723), Value(0.01)}; invoke(t139937, NM(248), SITE(95459), t139938, uint32_t(4)); }); });
(void)({ const Value t139939 = p_65199; ({ const Value t139940[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1756), G.STEEL3_1765, Value(0.008)}; invoke(t139939, NM(196), SITE(95460), t139940, uint32_t(7)); }); });
return undefined;
}
// rest 54996
Value w10318(const Call& c) { (void)c;      
return Value(0.0);
}
// lift 54996
Value w10319(const Call& c) { (void)c;      
return undefined;
}
// function 55163
Value w10331(const Call& c) { (void)c;   const Value s2_65225 = c.fn->held_()[0];  Value p2_65227 = c[0]; 
return f1880(p2_65227, s2_65225);
}
// turn6 55167
Value f10333(Value f3_65237, Value p_65228, Value hx7_65233, Value hy2_65234, Value G17_65229, double a2_65235) { 
return ({ const Value t139999 = p_65228; ({ const Value t140000[] = {hx7_65233, Value((num(hy2_65234) - num(get(G17_65229, NM(158), SITE(95486))))), Value(function(w10334, "", 1, {hx7_65233, G17_65229, hy2_65234, f3_65237}, 2)), Value(a2_65235)}; invoke(t139999, NM(458), SITE(95487), t140000, uint32_t(4)); }); });
}
// function 55982
Value w10397(const Call& c) { (void)c;     Value v_65499 = c[0]; Value i_65500 = c[1]; 
return Value(Jmin(255.0, (num(v_65499) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_65500)))));
}
// hex4 63899
Value w10640(const Call& c) { (void)c;     Value s2_67001 = c[0]; 
return ({ const Value t143977 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143978[] = {Value(function(w10641, "", 1, {s2_67001}, 2))}; invoke(t143977, NM(16), SITE(97950), t143978, uint32_t(1)); }); });
}
// cheesefire 65033
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_67544 = c[0]; Value q2_67545 = c[1]; Value T5_67546 = c[2]; 
Value P15_67547 = f139(K_67544, T5_67546, undefined);
(void)({ const Value t145103 = P15_67547; ({ const Value t145104[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t145103, NM(276), SITE(98649), t145104, uint32_t(3)); }); });
(void)({ const Value t145105 = P15_67547; ({ const Value t145106[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t145105, NM(275), SITE(98650), t145106, uint32_t(2)); }); });
(void)({ const Value t145107 = P15_67547; ({ const Value t145108[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t145107, NM(113), SITE(98651), t145108, uint32_t(5)); }); });
(void)({ const Value t145109 = P15_67547; ({ const Value t145110[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t145109, NM(289), SITE(98652), t145110, uint32_t(6)); }); });
for (Walk t145111(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t145111.next();) { const Value t145112 = listOf(t145111.now()); Value w_67548 = element(t145112, 0.0); Value h4_67549 = element(t145112, 1.0); Value q3_67550 = element(t145112, 2.0);
{
double f3_67551 = (0.08 * std::sin(({ double t145113 = (num(get(K_67544, NM(154), SITE(98653))) * 9.0); (t145113 + (num(w_67548) * 20.0)); })));
(void)({ const Value t145114 = P15_67547; ({ const Value t145115[] = {listed({listed({Value((-num(w_67548))), Value(0.06)}), listed({Value(((-num(w_67548)) * 0.8)), Value((num(h4_67549) * 0.55))}), listed({Value(((-num(w_67548)) * 0.35)), Value((num(h4_67549) * 0.4))}), listed({Value(f3_67551), h4_67549}), listed({Value((num(w_67548) * 0.4)), Value((num(h4_67549) * 0.45))}), listed({Value((num(w_67548) * 0.85)), Value(((num(h4_67549) * 0.7) + f3_67551))}), listed({w_67548, Value(0.06)})}), ({ const Value t145116 = K_67544; ({ const Value t145117[] = {q3_67550, Value(0.9)}; invoke(t145116, NM(263), SITE(98654), t145117, uint32_t(2)); }); }), Value(false)}; invoke(t145114, NM(275), SITE(98655), t145115, uint32_t(3)); }); });
}
}
(void)({ const Value t145118 = P15_67547; ({ const Value t145119[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t145118, NM(290), SITE(98656), t145119, uint32_t(7)); }); });
(void)({ const Value t145120 = P15_67547; ({ const Value t145121[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t145120, NM(113), SITE(98657), t145121, uint32_t(5)); }); });
(void)({ const Value t145122 = P15_67547; ({ const Value t145123[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_67547, NM(269), SITE(98658)), Value(1.0)}; invoke(t145122, NM(276), SITE(98659), t145123, uint32_t(3)); }); });
{ double e_67552 = 0.0;
for (; (e_67552 < 3.0); (e_67552 = (e_67552 + 1.0))) {
{ double u_67553 = 0.0;
for (; (u_67553 < 2.0); (u_67553 = (u_67553 + 1.0))) {
(void)({ const Value t145126 = P15_67547; ({ const Value t145127[] = {Value((2.1 + (e_67552 * 0.82))), Value((0.84 + (u_67553 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t145126, NM(113), SITE(98660), t145127, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t145128[] = {K_67544}; call(G.out4_2129, undefined, t145128, uint32_t(1)); }))) {
{
(void)({ const Value t145129[] = {K_67544, q2_67545, Value(1.3), made(SHAPE(1663), {TX(951), Value((-1.0)), TX(1266)})}; call(G.one3_2132, undefined, t145129, uint32_t(4)); });
(void)({ const Value t145130[] = {K_67544, q2_67545, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t145130, uint32_t(5)); });
(void)({ const Value t145131 = K_67544; ({ const Value t145132[] = {add(get(q2_67545, NM(78), SITE(98661)), Value(6.3)), get(q2_67545, NM(139), SITE(98662)), ({ const Value t145133[] = {K_67544, get(q2_67545, NM(141), SITE(98663))}; call(G.kids_469, undefined, t145133, uint32_t(2)); })}; invoke(t145131, NM(157), SITE(98664), t145132, uint32_t(3)); }); });
}
}
return undefined;
}
// function 67486
Value w10992(const Call& c) { (void)c;     Value a2_68698 = c[0]; 
return listed({listed({a2_68698, Value(0.0)}), listed({a2_68698, Value(2.7)})});
}
// over8 67908
Value w11034(const Call& c) { (void)c;     Value first3_68877 = c[0]; Value water5_68878 = c[1]; 
return Value(function(w11035, "", 9, {first3_68877, water5_68878}, 2));
}
// dusk3 68425
Value w11071(const Call& c) { (void)c;     Value e_69020 = c[0]; 
return Value(less(get(e_69020, NM(224), SITE(100918)), Value(0.45), 1));
}
// edge3 68948
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69066 = c[0]; Value X_69067 = c[1]; 
Value q2_69068 = ({ Value t148856 = ({ const Value t148854[] = {sd_69066, Value(1961.0), Value((num(X_69067) / 760.0))}; call(G.noise_261, undefined, t148854, uint32_t(3)); }); add(t148856, Value((0.35 * num(({ const Value t148855[] = {sd_69066, Value(1962.0), Value((num(X_69067) / 190.0))}; call(G.noise_261, undefined, t148855, uint32_t(3)); }))))); });
return Value((less(q2_69068, Value((-0.34)), 1) ? 56.0 : ({ double t148859 = (56.0 + (290.0 * num(({ const Value t148857[] = {Value(((-0.34) - num(q2_69068))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t148857, uint32_t(3)); })))); (t148859 + (14.0 * num(({ const Value t148858[] = {sd_69066, Value(1963.0), Value((num(X_69067) / 60.0))}; call(G.noise_261, undefined, t148858, uint32_t(3)); })))); })));
}
// function 70053
Value w11195(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69607 = c.fn->held_()[0];  Value __69612 = c[0]; Value e_69613 = c[1]; 
return listed({Value(((-30.0) + (num(e_69613) * 12.0))), ({ Value t150175 = listed({TX(2131), TX(2038), TX(2133)}); element(t150175, Jmod(num(e_69613), 3.0)); }), ({ Value t150176 = G.PAINT_2327; element(t150176, Jmod(num(add(e_69613, get(i_69607, NM(137), SITE(101712)))), 7.0)); }), Value((truthy(double(i32(num(e_69613)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// logcabins 70202
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_69687 = c[0]; Value i_69688 = c[1]; Value T5_69689 = c[2]; 
Value P15_69690 = ({ const Value t150401[] = {K_69687, T5_69689, made(SHAPE(231), {Value((less(({ const Value t150402 = T5_69689; ({ const Value t150403[] = {Value(1.0)}; invoke(t150402, NM(158), SITE(101861), t150403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150401, uint32_t(3)); }); Value log_69691 = ({ Value t150404 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t150404, double(i32(num(get(i_69688, NM(137), SITE(101862)))) & i32(1.0))); });
for (Walk t150405(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t150405.next();) { const Value t150406 = listOf(t150405.now()); Value a2_69692 = element(t150406, 0.0); Value b_69693 = element(t150406, 1.0); Value w_69694 = element(t150406, 2.0);
{
(void)({ const Value t150407 = P15_69690; ({ const Value t150408[] = {a2_69692, b_69693, w_69694, Value(3.0), Value((num(w_69694) * 0.42)), log_69691, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t150407, NM(283), SITE(101863), t150408, uint32_t(8)); }); });
if (less(get(P15_69690, NM(265), SITE(101864)), Value(1.8), 1)) {
(void)({ const Value t150409 = P15_69690; ({ const Value t150410[] = {({ const Value t150411 = global(NM(175), SITE(101865)); ({ const Value t150412[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11206, "", 2, {a2_69692, b_69693, w_69694}, 2))}; invoke(t150411, NM(131), SITE(101866), t150412, uint32_t(2)); }); }), ({ const Value t150413 = log_69691; ({ const Value t150414[] = {Value(function(w11207, "", 1, {}, 2))}; invoke(t150413, NM(16), SITE(101867), t150414, uint32_t(1)); }); }), Value(0.8)}; invoke(t150409, NM(276), SITE(101868), t150410, uint32_t(3)); }); });
}
(void)({ const Value t150415 = P15_69690; ({ const Value t150416[] = {add(a2_69692, Value(1.2)), add(b_69693, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_69694) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_69688, NM(137), SITE(101869)), a2_69692), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t150415, NM(284), SITE(101870), t150416, uint32_t(10)); }); });
(void)({ const Value t150417 = P15_69690; ({ const Value t150418[] = {Value((num(add(a2_69692, Value((num(w_69694) / 2.0)))) - 0.6)), b_69693, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t150417, NM(113), SITE(101871), t150418, uint32_t(5)); }); });
(void)({ const Value t150419 = P15_69690; ({ const Value t150420[] = {add(a2_69692, Value((num(w_69694) * 0.74))), ({ Value t150421 = add(b_69693, Value(3.0)); add(t150421, Value((num(w_69694) * 0.14))); }), Value(1.1), Value((num(w_69694) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t150419, NM(113), SITE(101872), t150420, uint32_t(5)); }); });
if (less(get(get(K_69687, NM(151), SITE(101873)), NM(135), SITE(101874)), Value(10.0), 0)) {
(void)({ const Value t150422 = P15_69690; ({ const Value t150423[] = {add(add(a2_69692, Value((num(w_69694) * 0.74))), Value(0.5)), ({ Value t150424 = add(b_69693, Value(3.4)); add(t150424, Value((num(w_69694) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t150422, NM(290), SITE(101875), t150423, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150425 = P15_69690; ({ const Value t150426[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t150425, NM(113), SITE(101876), t150426, uint32_t(5)); }); });
for (Walk t150427(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t150427.next();) { const Value t150428 = listOf(t150427.now()); Value a2_69698 = element(t150428, 0.0); Value h4_69699 = element(t150428, 1.0);
(void)({ const Value t150429 = P15_69690; ({ const Value t150430[] = {a2_69698, Value(0.0), h4_69699, TX(119), Value(double(i32(num(a2_69698)) & i32(7.0)))}; invoke(t150429, NM(291), SITE(101877), t150430, uint32_t(5)); }); });
}
(void)({ const Value t150431[] = {K_69687, i_69688, Value((num(get(i_69688, NM(139), SITE(101878))) - 1.0)), listed({listed({Value((-9.0)), TX(1614), ({ Value t150432 = G.PAINT_2327; element(t150432, Jmod(num(get(i_69688, NM(137), SITE(101879))), 7.0)); })})})}; call(G.cars2_2324, undefined, t150431, uint32_t(4)); });
(void)({ const Value t150433[] = {K_69687, i_69688, Value((num(get(i_69688, NM(139), SITE(101880))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(951), Value(1.0)})})})}; call(G.people3_2323, undefined, t150433, uint32_t(4)); });
return undefined;
}
// roadcrew 72105
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70908 = c[0]; Value q2_70909 = c[1]; Value T5_70910 = c[2]; 
Value P15_70911 = f139(K_70908, T5_70910, undefined); bool stop2_70912 = (std::sin(num(({ double t153563 = (num(get(K_70908, NM(154), SITE(103829))) * 0.12); add(Value(t153563), get(q2_70909, NM(141), SITE(103830))); }))) > 0.0);
(void)({ const Value t153564[] = {K_70908, q2_70909, Value((-7.0)), TX(8028), Value(7.6), TX(8029)}; call(G.lying2_2348, undefined, t153564, uint32_t(6)); });
{ double e_70913 = 0.0;
for (; (e_70913 < 4.0); (e_70913 = (e_70913 + 1.0))) {
(void)({ const Value t153566 = P15_70911; ({ const Value t153567[] = {listed({listed({Value(((-2.0) + (e_70913 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_70913 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_70913 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t153566, NM(275), SITE(103831), t153567, uint32_t(2)); }); });
} }
(void)({ const Value t153568[] = {K_70908, q2_70909, Value(5.0), made(SHAPE(1755), {Value(1.0), Value(4.0), TX(7988), TX(8030)})}; call(G.one4_2343, undefined, t153568, uint32_t(4)); });
(void)({ const Value t153569 = P15_70911; ({ const Value t153570[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_70911, NM(269), SITE(103832)), Value(1.1)}; invoke(t153569, NM(276), SITE(103833), t153570, uint32_t(3)); }); });
(void)({ const Value t153571 = P15_70911; ({ const Value t153572[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_70912 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t153571, NM(262), SITE(103834), t153572, uint32_t(4)); }); });
(void)({ const Value t153573[] = {K_70908, q2_70909, Value(0.4), made(SHAPE(1769), {TX(951), TX(952), Value((-1.0)), Value(4.0), TX(7988), TX(8030)}), Value(1.0)}; call(G.one4_2343, undefined, t153573, uint32_t(5)); });
(void)({ const Value t153574[] = {K_70908, q2_70909, Value(2.0), made(SHAPE(1754), {Value((-1.0)), TX(949), Value(4.0), TX(7988), TX(8030)}), Value(2.0)}; call(G.one4_2343, undefined, t153574, uint32_t(5)); });
return undefined;
}
// function 73441
Value w11504(const Call& c) { (void)c;      
return Value(0.0);
}
// far3 73470
Value w11512(const Call& c) { (void)c;     Value g_71445 = c[0]; Value l_71446 = c[1]; 
(void)({ const Value t154871 = l_71446; set(g_71445, NM(363), t154871, SITE(104618)); t154871; });
return g_71445;
}
// papyrus 73659
Value w11562(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155135[] = {({ const Value t155136[] = {Value(5.0), G.reed_2411}; call(G.set6_2392, undefined, t155136, uint32_t(2)); })}; call(G.bare2_2416, undefined, t155135, uint32_t(1)); });
}
// oryxes 74118
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K_71917 = c[0]; Value q2_71918 = c[1]; Value T5_71919 = c[2]; 
if (less(({ const Value t155536 = T5_71919; ({ const Value t155537[] = {Value(2.0)}; invoke(t155536, NM(158), SITE(104895), t155537, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2760(K_71917, q2_71918, T5_71919, TX(8099), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t155539 = ({ const Value t155538[] = {T5_71919, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2437, undefined, t155538, uint32_t(4)); }); f2758(K_71917, q2_71918, T5_71919, TX(8099), t155539, 22.0, made(SHAPE(1796), {Value(0.1)})); });
}
return undefined;
}
// function 74731
Value w11711(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];  const Value t156857 = listOf(c[0]); Value k_72365 = element(t156857, 0.0); Value x_72366 = element(t156857, 1.0); Value d_72367 = element(t156857, 2.0); Value j_72368 = c[1]; 
if (less(({ const Value t156858 = T5_72359; ({ const Value t156859[] = {add(Value(20.0), j_72368)}; invoke(t156858, NM(158), SITE(105742), t156859, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t156860 = K_72357; ({ const Value t156861[] = {k_72365, add(get(i_72358, NM(78), SITE(105743)), x_72366), ({ Value t156862 = get(i_72358, NM(139), SITE(105744)); add(t156862, Value((equal(k_72365, TX(1671)) ? 5.0 : (Jmod(num(j_72368), 3.0) * 1.4)))); }), made(SHAPE(1811), {d_72367, Value(((std::sin(({ double t156863 = (num(get(K_72357, NM(154), SITE(105745))) * 0.16); (t156863 + (num(j_72368) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_72357, NM(154), SITE(105746)), j_72368), Value((equal(k_72365, TX(1671)) ? 1.0 : 0.4))})}; invoke(t156860, NM(1087), SITE(105747), t156861, uint32_t(4)); }); });
}
return undefined;
}
// function 74784
Value w11720(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72395 = c.fn->held_()[0]; Box* e_72398 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72401 = c[0]; 
return ({ const Value t156996[] = {({ Value t156997 = get(i_72395, NM(137), SITE(105836)); add(t156997, Value((num(e_72398->v) * 11.0))); }), n3_72401}; call(G.hash_260, undefined, t156996, uint32_t(2)); });
}
// tea 75057
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_72569 = c[0]; Value i_72570 = c[1]; Value T5_72571 = c[2]; 
const Value t157590 = K_72569; needObject(t157590); Value c2_72572 = get(t157590, NM(160), SITE(106285)); Value PX_72573 = get(t157590, NM(323), SITE(106286)); Value PY_72574 = get(t157590, NM(324), SITE(106287)); Value L3_72575 = get(t157590, NM(192), SITE(106288)); Value m3_72576 = get(T5_72571, NM(265), SITE(106289)); double W9_72577 = 70.0; Value y02_72578 = ({ const Value t157591 = get(K_72569, NM(79), SITE(106290)); ({ const Value t157592[] = {get(i_72570, NM(78), SITE(106291)), get(i_72570, NM(139), SITE(106292))}; invoke(t157591, NM(54), SITE(106293), t157592, uint32_t(2)); }); });
if (!truthy(({ const Value t157593[] = {K_72569, i_72570, Value((-90.0)), Value(90.0)}; call(G.wide2_2457, undefined, t157593, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157594 = c2_72572; invoke(t157594, NM(180), SITE(106294), nullptr, uint32_t(0)); });
{ double e_72579 = 0.0;
for (; (e_72579 <= 24.0); (e_72579 = (e_72579 + 1.0))) {
{
double a2_72580 = (((e_72579 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157596 = c2_72572; const Value t157597 = element(t157596, (truthy(e_72579) ? TX(116) : TX(117))); ({ const Value t157598[] = {({ Value t157599 = get(T5_72571, NM(114), SITE(106295)); add(t157599, Value(((a2_72580 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157603 = ({ const Value t157600[] = {({ const Value t157601 = get(K_72569, NM(79), SITE(106296)); ({ const Value t157602[] = {add(get(i_72570, NM(78), SITE(106297)), Value((a2_72580 * W9_72577))), get(i_72570, NM(139), SITE(106298))}; invoke(t157601, NM(54), SITE(106299), t157602, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106300))}; call(PY_72574, undefined, t157600, uint32_t(2)); }); (num(t157603) - ((13.0 * (1.0 - (a2_72580 * a2_72580))) * num(m3_72576))); }))}; call(t157597, t157596, t157598, uint32_t(2)); }); });
}
} }
{ double e_72581 = 24.0;
for (; (e_72581 >= 0.0); (e_72581 = (e_72581 - 1.0))) {
{
double a2_72582 = (((e_72581 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157605 = c2_72572; ({ const Value t157606[] = {({ Value t157607 = get(T5_72571, NM(114), SITE(106301)); add(t157607, Value(((a2_72582 * W9_72577) * num(m3_72576)))); }), ({ Value t157611 = ({ const Value t157608[] = {({ const Value t157609 = get(K_72569, NM(79), SITE(106302)); ({ const Value t157610[] = {add(get(i_72570, NM(78), SITE(106303)), Value((a2_72582 * W9_72577))), get(i_72570, NM(139), SITE(106304))}; invoke(t157609, NM(54), SITE(106305), t157610, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106306))}; call(PY_72574, undefined, t157608, uint32_t(2)); }); add(t157611, Value((3.0 * num(m3_72576)))); })}; invoke(t157605, NM(186), SITE(106307), t157606, uint32_t(2)); }); });
}
} }
(void)({ const Value t157612 = c2_72572; invoke(t157612, NM(185), SITE(106308), nullptr, uint32_t(0)); });
(void)({ const Value t157615 = ({ const Value t157613 = T5_72571; ({ const Value t157614[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t157613, NM(270), SITE(106309), t157614, uint32_t(1)); }); }); set(c2_72572, NM(27), t157615, SITE(106310)); t157615; });
(void)({ const Value t157616 = c2_72572; invoke(t157616, NM(182), SITE(106311), nullptr, uint32_t(0)); });
(void)({ const Value t157617 = c2_72572; invoke(t157617, NM(35), SITE(106312), nullptr, uint32_t(0)); });
(void)({ const Value t157618 = c2_72572; invoke(t157618, NM(317), SITE(106313), nullptr, uint32_t(0)); });
(void)({ const Value t157621 = ({ const Value t157619 = K_72569; ({ const Value t157620[] = {G.BLACK9_2426, Value(0.22)}; invoke(t157619, NM(263), SITE(106314), t157620, uint32_t(2)); }); }); set(c2_72572, NM(179), t157621, SITE(106315)); t157621; });
(void)({ const double t157622 = Jmax(0.7, (0.5 * num(m3_72576))); set(c2_72572, NM(183), Value(t157622), SITE(106316)); t157622; });
(void)({ const Value t157623 = c2_72572; invoke(t157623, NM(180), SITE(106317), nullptr, uint32_t(0)); });
{ double r_72583 = 0.0;
for (; (r_72583 < 9.0); (r_72583 = (r_72583 + 1.0))) {
{ double e_72584 = 0.0;
for (; (e_72584 <= 24.0); (e_72584 = (e_72584 + 1.0))) {
{
double a2_72585 = (((e_72584 / 24.0) * 2.0) - 1.0); double h4_72586 = (((13.0 * (1.0 - (a2_72585 * a2_72585))) * (1.0 - (r_72583 / 9.0))) - 1.0);
(void)({ const Value t157626 = c2_72572; const Value t157627 = element(t157626, (truthy(e_72584) ? TX(116) : TX(117))); ({ const Value t157628[] = {({ Value t157629 = get(T5_72571, NM(114), SITE(106318)); add(t157629, Value(((a2_72585 * W9_72577) * num(m3_72576)))); }), Value(({ Value t157633 = ({ const Value t157630[] = {({ const Value t157631 = get(K_72569, NM(79), SITE(106319)); ({ const Value t157632[] = {add(get(i_72570, NM(78), SITE(106320)), Value((a2_72585 * W9_72577))), get(i_72570, NM(139), SITE(106321))}; invoke(t157631, NM(54), SITE(106322), t157632, uint32_t(2)); }); }), get(i_72570, NM(139), SITE(106323))}; call(PY_72574, undefined, t157630, uint32_t(2)); }); (num(t157633) - (h4_72586 * num(m3_72576))); }))}; call(t157627, t157626, t157628, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t157634 = c2_72572; invoke(t157634, NM(184), SITE(106324), nullptr, uint32_t(0)); });
(void)({ const Value t157635 = c2_72572; invoke(t157635, NM(40), SITE(106325), nullptr, uint32_t(0)); });
(void)({ listed({L3_72575, y02_72578}); undefined; });
(void)({ const Value t157636[] = {K_72569, ({ const Value t157637[] = {K_72569, get(i_72570, NM(137), SITE(106326)), Value(0.8)}; call(G.day10_2419, undefined, t157637, uint32_t(3)); }), Value(function(w11750, "", 0, {K_72569, T5_72571, Value(W9_72577), m3_72576, PY_72574, i_72570}, 2))}; call(G.show_2421, undefined, t157636, uint32_t(3)); });
return undefined;
}
// pinnacles 75199
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_72645 = c[0]; Value i_72646 = c[1]; Value T5_72647 = c[2]; 
if (!truthy(({ const Value t157860[] = {K_72645, i_72646, Value((-200.0)), Value(200.0)}; call(G.wide2_2457, undefined, t157860, uint32_t(4)); }))) {
return undefined;
}
Value P15_72648 = ({ const Value t157861[] = {K_72645, i_72646, T5_72647}; call(G.at6_2456, undefined, t157861, uint32_t(3)); }); Value rock3_72649 = ({ const Value t157862 = T5_72647; ({ const Value t157863[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t157862, NM(270), SITE(106468), t157863, uint32_t(1)); }); }); Value veg_72650 = ({ const Value t157864 = T5_72647; ({ const Value t157865[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t157864, NM(270), SITE(106469), t157865, uint32_t(1)); }); });
{ double e_72651 = 0.0;
for (; (e_72651 < 5.0); (e_72651 = (e_72651 + 1.0))) {
{
double x_72652 = ({ double t157869 = ((e_72651 - 2.0) * 62.0); (t157869 + (20.0 * num(({ const Value t157867 = T5_72647; ({ const Value t157868[] = {Value(e_72651)}; invoke(t157867, NM(158), SITE(106470), t157868, uint32_t(1)); }); })))); }); double h4_72653 = (80.0 + (110.0 * num(({ const Value t157870 = T5_72647; ({ const Value t157871[] = {Value((e_72651 + 5.0))}; invoke(t157870, NM(158), SITE(106471), t157871, uint32_t(1)); }); })))); double w_72654 = (22.0 + (14.0 * num(({ const Value t157872 = T5_72647; ({ const Value t157873[] = {Value((e_72651 + 10.0))}; invoke(t157872, NM(158), SITE(106472), t157873, uint32_t(1)); }); }))));
(void)({ const Value t157874 = P15_72648; ({ const Value t157875[] = {listed({listed({Value((x_72652 - (w_72654 * 1.9))), Value((-8.0))}), listed({Value((x_72652 - w_72654)), Value((h4_72653 * 0.34))}), listed({Value((x_72652 - (w_72654 * 0.8))), Value((h4_72653 * 0.7))}), listed({Value((x_72652 - (w_72654 * 0.46))), Value((h4_72653 * 0.93))}), listed({Value((x_72652 + (w_72654 * 0.1))), Value(h4_72653)}), listed({Value((x_72652 + (w_72654 * 0.56))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 + (w_72654 * 0.8))), Value((h4_72653 * 0.62))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 2.0))), Value((-8.0))})}), rock3_72649}; invoke(t157874, NM(275), SITE(106473), t157875, uint32_t(2)); }); });
(void)({ const Value t157876 = P15_72648; ({ const Value t157877[] = {listed({listed({Value((x_72652 + (w_72654 * 0.1))), Value(h4_72653)}), listed({Value((x_72652 + (w_72654 * 0.56))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 + (w_72654 * 0.8))), Value((h4_72653 * 0.62))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 0.5))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 0.3))), Value((h4_72653 * 0.66))})}), ({ const Value t157878[] = {K_72645}; call(G.SKIRT_2453, undefined, t157878, uint32_t(1)); }), Value(false)}; invoke(t157876, NM(275), SITE(106474), t157877, uint32_t(3)); }); });
(void)({ const Value t157879 = P15_72648; ({ const Value t157880[] = {({ const Value t157881 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t157882[] = {Value(function(w11758, "", 1, {Value(x_72652), Value(w_72654), Value(h4_72653)}, 2))}; invoke(t157881, NM(16), SITE(106475), t157882, uint32_t(1)); }); }), ({ const Value t157883[] = {K_72645}; call(G.SKIRT_2453, undefined, t157883, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_72648, NM(265), SITE(106476))))))}; invoke(t157879, NM(276), SITE(106477), t157880, uint32_t(3)); }); });
(void)({ const Value t157884 = P15_72648; ({ const Value t157885[] = {listed({listed({Value((x_72652 - (w_72654 * 1.9))), Value((-8.0))}), listed({Value((x_72652 - (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 - (w_72654 * 0.3))), Value((h4_72653 * 0.2))}), listed({Value((x_72652 + (w_72654 * 0.4))), Value((h4_72653 * 0.32))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.26))}), listed({Value((x_72652 + (w_72654 * 2.0))), Value((-8.0))})}), veg_72650, Value(false)}; invoke(t157884, NM(275), SITE(106478), t157885, uint32_t(3)); }); });
(void)({ const Value t157886 = P15_72648; ({ const Value t157887[] = {listed({listed({Value((x_72652 - (w_72654 * 0.5))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 - (w_72654 * 0.1))), Value((h4_72653 * 1.03))}), listed({Value((x_72652 + (w_72654 * 0.4))), Value((h4_72653 * 0.98))}), listed({Value((x_72652 + (w_72654 * 0.5))), Value((h4_72653 * 0.9))})}), veg_72650, Value(false)}; invoke(t157886, NM(275), SITE(106479), t157887, uint32_t(3)); }); });
}
} }
return undefined;
}
// seals 75315
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value K_72733 = c[0]; Value i_72734 = c[1]; Value T03_72735 = c[2]; 
if (!truthy(({ const Value t158132[] = {K_72733, i_72734, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t158132, uint32_t(4)); }))) {
return undefined;
}
Value T5_72736 = ({ const Value t158133[] = {K_72733, i_72734, T03_72735, Value((-4.0))}; call(G.shoreline_2468, undefined, t158133, uint32_t(4)); }); Value y_72737 = ({ const Value t158134 = K_72733; ({ const Value t158135[] = {Value(1.3), get(T5_72736, NM(139), SITE(106627))}; invoke(t158134, NM(324), SITE(106628), t158135, uint32_t(2)); }); }); Value P15_72738 = ({ const Value t158136[] = {K_72733, get(T5_72736, NM(114), SITE(106629)), y_72737, get(T5_72736, NM(265), SITE(106630)), get(T5_72736, NM(49), SITE(106631))}; call(G.pen4_2165, undefined, t158136, uint32_t(5)); });
(void)({ const Value t158137 = P15_72738; ({ const Value t158138[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t158139 = T5_72736; ({ const Value t158140[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t158139, NM(270), SITE(106632), t158140, uint32_t(1)); }); })}; invoke(t158137, NM(275), SITE(106633), t158138, uint32_t(2)); }); });
{ double j_72739 = 0.0;
for (; (j_72739 < 34.0); (j_72739 = (j_72739 + 1.0))) {
{
double x_72740 = ((-31.0) + (63.0 * num(({ const Value t158142 = T5_72736; ({ const Value t158143[] = {Value((j_72739 + 100.0))}; invoke(t158142, NM(158), SITE(106634), t158143, uint32_t(1)); }); })))); double b_72741 = (0.9 - (1.4 * num(({ const Value t158144 = T5_72736; ({ const Value t158145[] = {Value((j_72739 + 140.0))}; invoke(t158144, NM(158), SITE(106635), t158145, uint32_t(1)); }); })))); double d_72742 = (less(({ const Value t158146 = T5_72736; ({ const Value t158147[] = {Value((j_72739 + 180.0))}; invoke(t158146, NM(158), SITE(106636), t158147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_72743 = (less(({ const Value t158149 = T5_72736; ({ const Value t158150[] = {Value((j_72739 + 220.0))}; invoke(t158149, NM(158), SITE(106638), t158150, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t158148 = (num(get(K_72733, NM(154), SITE(106637))) * 1.4); (t158148 + j_72739); })))) : 0.16); double k_72744 = (less(({ const Value t158151 = T5_72736; ({ const Value t158152[] = {Value((j_72739 + 260.0))}; invoke(t158151, NM(158), SITE(106639), t158152, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t158153 = P15_72738; ({ const Value t158154[] = {listed({f11770((-1.0), 0.0, x_72740, d_72742, k_72744, b_72741), f11770((-0.8), 0.3, x_72740, d_72742, k_72744, b_72741), f11770((-0.1), 0.5, x_72740, d_72742, k_72744, b_72741), f11770(0.3, (0.42 + (up6_72743 * 0.6)), x_72740, d_72742, k_72744, b_72741), f11770(0.42, (0.55 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.62, (0.56 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.8, (0.42 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.62, (0.3 + (up6_72743 * 0.4)), x_72740, d_72742, k_72744, b_72741), f11770(0.7, 0.0, x_72740, d_72742, k_72744, b_72741)}), ({ const Value t158155 = T5_72736; ({ const Value t158156[] = {({ Value t158157 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t158157, Jmod(j_72739, 3.0)); })}; invoke(t158155, NM(270), SITE(106640), t158156, uint32_t(1)); }); }), Value(less(get(T5_72736, NM(265), SITE(106641)), Value(2.4), 1))}; invoke(t158153, NM(275), SITE(106642), t158154, uint32_t(3)); }); });
}
} }
return undefined;
}
// green 75326
Value w11771(const Call& c) { (void)c;     Value K_72748 = c[0]; 
return ({ const Value t158165 = ({ Value t158159; t158159 = ({ const Value t158160 = get(get(K_72748, NM(150), SITE(106643)), NM(79), SITE(106644)); const Value t158161 = get(t158160, NM(3102), SITE(106645)); if (t158161.none()) goto L158158; ({ const Value t158162[] = {Value(Jmod(num(({ Value t158164 = ({ const Value t158163 = get(get(K_72748, NM(150), SITE(106646)), NM(377), SITE(106647)); !t158163.none() ? t158163 : Value(0.0); }); add(t158164, Value((num(get(get(K_72748, NM(152), SITE(106648)), NM(153), SITE(106649))) / 24.0))); })), 365.0))}; call(t158161, t158160, t158162, uint32_t(1)); }); }); L158158: t158159; }); !t158165.none() ? t158165 : Value(0.5); });
}
// shop 75689
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value K_72757 = c[0]; Value i_72758 = c[1]; Value B13_72759 = c[2]; Value T5_72760 = c[3]; 
Value P15_72761 = ({ const Value t158175[] = {K_72757, ({ const Value t158176 = B13_72759; ({ const Value t158177[] = {Value(0.0)}; invoke(t158176, NM(114), SITE(106657), t158177, uint32_t(1)); }); }), ({ const Value t158178 = B13_72759; ({ const Value t158179[] = {Value(0.0)}; invoke(t158178, NM(271), SITE(106658), t158179, uint32_t(1)); }); }), get(B13_72759, NM(265), SITE(106659)), get(T5_72760, NM(269), SITE(106660))}; call(G.pen4_2165, undefined, t158175, uint32_t(5)); }); Value mat5_72762 = Value(function(w11776, "mat5", 1, {K_72757, T5_72760}, 2)); Value acc_72763 = f11776(get(T5_72760, NM(1011), SITE(106661)), K_72757, T5_72760); Value k_72764 = ({ const Value t158180[] = {i_72758}; call(G.look2_2469, undefined, t158180, uint32_t(1)); }); const Value t158181 = K_72757; needObject(t158181); Value L3_72766 = get(t158181, NM(192), SITE(106662));
(void)({ const double t158182 = 1.0; set(get(K_72757, NM(160), SITE(106663)), NM(183), Value(t158182), SITE(106664)); t158182; });
(void)({ Value t158184 = get(K_72757, NM(160), SITE(106666)); ({ const Value t158183 = get(T5_72760, NM(269), SITE(106665)); set(t158184, NM(179), t158183, SITE(106667)); t158183; }); });
if (equal(k_72764, TX(144))) {
{
Value o_72769 = f11776(G.PLASTER_661, K_72757, T5_72760); Value w_72770 = f11776(listed({Value(250.0), Value(246.0), Value(232.0)}), K_72757, T5_72760); Value glass3_72771 = ({ const Value t158185 = K_72757; ({ const Value t158186[] = {({ const Value t158187 = K_72757; ({ const Value t158188[] = {({ const Value t158189 = T5_72760; ({ const Value t158190[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t158189, NM(794), SITE(106668), t158190, uint32_t(1)); }); }), G.WARM12_2425, Value((0.7 * num(get(L3_72766, NM(224), SITE(106669)))))}; invoke(t158187, NM(264), SITE(106670), t158188, uint32_t(3)); }); })}; invoke(t158185, NM(263), SITE(106671), t158186, uint32_t(1)); }); });
if (!truthy(get(T5_72760, NM(425), SITE(106672)))) {
{
(void)({ const Value t158191 = P15_72761; ({ const Value t158192[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_72769}; invoke(t158191, NM(275), SITE(106673), t158192, uint32_t(2)); }); });
(void)({ const Value t158193 = P15_72761; ({ const Value t158194[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t158195 = K_72757; ({ const Value t158196[] = {({ const Value t158197 = T5_72760; ({ const Value t158198[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t158197, NM(794), SITE(106674), t158198, uint32_t(1)); }); })}; invoke(t158195, NM(263), SITE(106675), t158196, uint32_t(1)); }); }), Value(1.2)}; invoke(t158193, NM(276), SITE(106676), t158194, uint32_t(3)); }); });
(void)({ const Value t158199 = P15_72761; ({ const Value t158200[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_72769}; invoke(t158199, NM(275), SITE(106677), t158200, uint32_t(2)); }); });
(void)({ const Value t158201 = P15_72761; ({ const Value t158202[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_72771}; invoke(t158201, NM(113), SITE(106678), t158202, uint32_t(5)); }); });
(void)({ const Value t158203 = P15_72761; ({ const Value t158204[] = {({ const Value t158205 = global(NM(175), SITE(106679)); ({ const Value t158206[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11778, "", 2, {}, 2))}; invoke(t158205, NM(131), SITE(106680), t158206, uint32_t(2)); }); }), w_72770, Value(1.2)}; invoke(t158203, NM(276), SITE(106681), t158204, uint32_t(3)); }); });
for (Walk t158207(listed({Value(5.75), Value(7.25)})); t158207.next();) { Value y_72774 = t158207.now();
(void)({ const Value t158208 = P15_72761; ({ const Value t158209[] = {Value((-3.6)), y_72774, Value(7.2), Value(0.1), w_72770, Value(false)}; invoke(t158208, NM(113), SITE(106682), t158209, uint32_t(6)); }); });
}
}
}
(void)({ const Value t158210 = P15_72761; ({ const Value t158211[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_72769}; invoke(t158210, NM(275), SITE(106683), t158211, uint32_t(2)); }); });
for (Walk t158212(listed({Value(3.05), Value(3.3), Value(3.55)})); t158212.next();) { Value y_72775 = t158212.now();
(void)({ const Value t158213 = P15_72761; ({ const Value t158214[] = {Value((-8.9)), y_72775, Value(18.8), Value(0.09), w_72770, Value(false)}; invoke(t158213, NM(113), SITE(106684), t158214, uint32_t(6)); }); });
}
if (!truthy(get(T5_72760, NM(425), SITE(106685)))) {
{
(void)({ const Value t158215 = P15_72761; ({ const Value t158216[] = {G.NDEGE_660, Value(0.0), Value(9.45), ({ const Value t158217[] = {G.NDEGE_660, Value(2.15), Value(0.66)}; call(G.fitOf_352, undefined, t158217, uint32_t(3)); }), ({ const Value t158218 = K_72757; ({ const Value t158219[] = {({ const Value t158220 = K_72757; ({ const Value t158221[] = {({ const Value t158222 = T5_72760; ({ const Value t158223[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t158222, NM(794), SITE(106686), t158223, uint32_t(1)); }); }), G.WARM12_2425, Value((0.8 * num(get(L3_72766, NM(224), SITE(106687)))))}; invoke(t158220, NM(264), SITE(106688), t158221, uint32_t(3)); }); }), Value(0.96)}; invoke(t158218, NM(263), SITE(106689), t158219, uint32_t(2)); }); })}; invoke(t158215, NM(39), SITE(106690), t158216, uint32_t(5)); }); });
}
}
(void)({ const Value t158224 = T5_72760; ({ const Value t158225[] = {B13_72759}; invoke(t158224, NM(446), SITE(106691), t158225, uint32_t(1)); }); });
(void)({ const Value t158226 = P15_72761; ({ const Value t158227[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11776(listed({Value(134.0), Value(104.0), Value(74.0)}), K_72757, T5_72760), Value(Jmax(1.4, (0.14 * num(get(B13_72759, NM(265), SITE(106692))))))}; invoke(t158226, NM(276), SITE(106693), t158227, uint32_t(3)); }); });
}
} else {
if (equal(k_72764, TX(143))) {
{
Value c2_72776 = ({ Value t158228 = G.STRONG_2427; element(t158228, double(i32((num(f11777(1.0, i_72758)) * 7.0)) | i32(0.0))); });
(void)({ const Value t158229 = P15_72761; ({ const Value t158230[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11776(c2_72776, K_72757, T5_72760)}; invoke(t158229, NM(113), SITE(106694), t158230, uint32_t(5)); }); });
(void)({ const Value t158231 = P15_72761; ({ const Value t158232[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_72763, Value(false)}; invoke(t158231, NM(113), SITE(106695), t158232, uint32_t(6)); }); });
(void)({ const Value t158233 = P15_72761; ({ const Value t158234[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11776(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72757, T5_72760)}; invoke(t158233, NM(275), SITE(106696), t158234, uint32_t(2)); }); });
Value name_72777 = ({ const Value t158235[] = {({ const Value t158237 = ({ const Value t158236[] = {get(K_72757, NM(150), SITE(106697)), get(i_72758, NM(78), SITE(106698)), TX(1467)}; call(G.wordAt_343, undefined, t158236, uint32_t(3)); }); truthy(t158237) ? t158237 : listed({TX(2058)}); }), get(i_72758, NM(137), SITE(106699))}; call(G.pickOf_345, undefined, t158235, uint32_t(2)); });
(void)({ const Value t158238 = T5_72760; ({ const Value t158239[] = {B13_72759}; invoke(t158238, NM(446), SITE(106700), t158239, uint32_t(1)); }); });
(void)({ const Value t158240 = P15_72761; ({ const Value t158241[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11776(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72757, T5_72760)}; invoke(t158240, NM(113), SITE(106701), t158241, uint32_t(5)); }); });
(void)({ const Value t158242 = P15_72761; ({ const Value t158243[] = {name_72777, Value(3.75), Value(3.12), ({ const Value t158244[] = {name_72777, Value(8.2), Value(0.54)}; call(G.fitOf_352, undefined, t158244, uint32_t(3)); }), ({ const Value t158245 = K_72757; ({ const Value t158246[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t158245, NM(263), SITE(106702), t158246, uint32_t(2)); }); })}; invoke(t158242, NM(39), SITE(106703), t158243, uint32_t(5)); }); });
{ double e_72778 = 0.0;
for (; (e_72778 < 4.0); (e_72778 = (e_72778 + 1.0))) {
(void)({ const Value t158248 = P15_72761; ({ const Value t158249[] = {listed({listed({Value(((-7.4) + (e_72778 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_72778 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_72778 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_72778 * 1.25))), Value(3.0)})}), f11776((truthy(double(i32(e_72778) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_72760, NM(1011), SITE(106704))), K_72757, T5_72760)}; invoke(t158248, NM(275), SITE(106705), t158249, uint32_t(2)); }); });
} }
(void)({ const Value t158250 = P15_72761; ({ const Value t158251[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11776(listed({Value(190.0), Value(60.0), Value(48.0)}), K_72757, T5_72760)}; invoke(t158250, NM(113), SITE(106706), t158251, uint32_t(5)); }); });
(void)({ const Value t158252 = P15_72761; ({ const Value t158253[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t158254 = K_72757; ({ const Value t158255[] = {G.WHITE11_2424, Value(0.9)}; invoke(t158254, NM(263), SITE(106707), t158255, uint32_t(2)); }); }), Value(false)}; invoke(t158252, NM(275), SITE(106708), t158253, uint32_t(3)); }); });
(void)f2751(K_72757, P15_72761, mat5_72762, 11.8, 2.0);
}
} else {
if (equal(k_72764, TX(978))) {
{
Value th2_72779 = f11776(listed({Value(170.0), Value(138.0), Value(90.0)}), K_72757, T5_72760); Value wood4_72780 = f11776(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72757, T5_72760);
(void)({ const Value t158256[] = {K_72757, P15_72761, mat5_72762, get(i_72758, NM(137), SITE(106709)), made(SHAPE(1823), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6781, undefined, t158256, uint32_t(5)); });
(void)({ const Value t158257 = P15_72761; ({ const Value t158258[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11776(listed({Value(206.0), Value(152.0), Value(106.0)}), K_72757, T5_72760)}; invoke(t158257, NM(113), SITE(106710), t158258, uint32_t(5)); }); });
(void)({ const Value t158259 = P15_72761; ({ const Value t158260[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11776(listed({Value(122.0), Value(80.0), Value(62.0)}), K_72757, T5_72760), Value(false)}; invoke(t158259, NM(113), SITE(106711), t158260, uint32_t(6)); }); });
(void)({ const Value t158261 = T5_72760; ({ const Value t158262[] = {B13_72759}; invoke(t158261, NM(446), SITE(106712), t158262, uint32_t(1)); }); });
(void)({ const Value t158263 = P15_72761; ({ const Value t158264[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_72779}; invoke(t158263, NM(275), SITE(106713), t158264, uint32_t(2)); }); });
(void)({ const Value t158265 = P15_72761; ({ const Value t158266[] = {({ const Value t158267 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t158268[] = {Value(function(w11779, "", 1, {}, 2))}; invoke(t158267, NM(16), SITE(106714), t158268, uint32_t(1)); }); }), ({ const Value t158269 = K_72757; ({ const Value t158270[] = {G.BLACK9_2426, Value(0.16)}; invoke(t158269, NM(263), SITE(106715), t158270, uint32_t(2)); }); }), Value(0.8)}; invoke(t158265, NM(276), SITE(106716), t158266, uint32_t(3)); }); });
(void)({ const Value t158271 = P15_72761; ({ const Value t158272[] = {({ const Value t158273 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t158274[] = {Value(function(w11780, "", 1, {}, 2))}; invoke(t158273, NM(16), SITE(106717), t158274, uint32_t(1)); }); }), wood4_72780, Value(Jmax(1.6, (0.2 * num(get(B13_72759, NM(265), SITE(106718))))))}; invoke(t158271, NM(276), SITE(106719), t158272, uint32_t(3)); }); });
(void)({ const Value t158275 = P15_72761; ({ const Value t158276[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11776(listed({Value(74.0), Value(58.0), Value(48.0)}), K_72757, T5_72760)}; invoke(t158275, NM(113), SITE(106720), t158276, uint32_t(5)); }); });
(void)({ const Value t158277 = P15_72761; ({ const Value t158278[] = {({ Value t158279 = (equal(get(i_72758, NM(404), SITE(106721)), TX(8164)) ? listed({TX(8158), TX(8159), TX(8160), TX(8161)}) : listed({TX(8162), TX(8159), TX(8163), TX(8161)})); element(t158279, Jmod(num(get(i_72758, NM(137), SITE(106722))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t158280 = K_72757; ({ const Value t158281[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t158280, NM(263), SITE(106723), t158281, uint32_t(2)); }); })}; invoke(t158277, NM(39), SITE(106724), t158278, uint32_t(5)); }); });
if (less(get(L3_72766, NM(224), SITE(106725)), Value(0.01), 1)) {
for (Walk t158282(listed({Value((-8.6)), Value(8.2)})); t158282.next();) { Value a2_72783 = t158282.now();
(void)({ const Value t158283[] = {K_72757, ({ const Value t158284 = P15_72761; ({ const Value t158285[] = {a2_72783}; invoke(t158284, NM(114), SITE(106726), t158285, uint32_t(1)); }); }), ({ const Value t158286 = P15_72761; ({ const Value t158287[] = {Value(2.4)}; invoke(t158286, NM(271), SITE(106727), t158287, uint32_t(1)); }); }), Value((3.0 * num(get(B13_72759, NM(265), SITE(106728))))), G.WARM12_2425, Value((0.5 * num(get(L3_72766, NM(224), SITE(106729)))))}; call(G.glow2_2166, undefined, t158283, uint32_t(6)); });
}
}
}
} else {
{
Value white2_72784 = f11776(listed({Value(232.0), Value(226.0), Value(210.0)}), K_72757, T5_72760);
(void)({ const Value t158288 = P15_72761; ({ const Value t158289[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_72784}; invoke(t158288, NM(113), SITE(106730), t158289, uint32_t(5)); }); });
(void)({ const Value t158290 = P15_72761; ({ const Value t158291[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11776(listed({Value(112.0), Value(124.0), Value(112.0)}), K_72757, T5_72760)}; invoke(t158290, NM(275), SITE(106731), t158291, uint32_t(2)); }); });
(void)({ const Value t158292 = P15_72761; ({ const Value t158293[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_72784}; invoke(t158292, NM(275), SITE(106732), t158293, uint32_t(2)); }); });
(void)({ const Value t158294 = P15_72761; ({ const Value t158295[] = {TX(8165), Value(0.5), Value(4.7), Value(0.6), ({ const Value t158296 = K_72757; ({ const Value t158297[] = {G.BLACK9_2426, Value(0.55)}; invoke(t158296, NM(263), SITE(106733), t158297, uint32_t(2)); }); })}; invoke(t158294, NM(39), SITE(106734), t158295, uint32_t(5)); }); });
(void)({ const Value t158298 = T5_72760; ({ const Value t158299[] = {B13_72759}; invoke(t158298, NM(446), SITE(106735), t158299, uint32_t(1)); }); });
(void)({ const Value t158300 = P15_72761; ({ const Value t158301[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11776(listed({Value(146.0), Value(80.0), Value(62.0)}), K_72757, T5_72760)}; invoke(t158300, NM(275), SITE(106736), t158301, uint32_t(2)); }); });
(void)({ const Value t158302 = P15_72761; ({ const Value t158303[] = {({ const Value t158304 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t158305[] = {Value(function(w11781, "", 1, {}, 2))}; invoke(t158304, NM(16), SITE(106737), t158305, uint32_t(1)); }); }), f11776(listed({Value(226.0), Value(220.0), Value(204.0)}), K_72757, T5_72760), Value(Jmax(1.5, (0.13 * num(get(B13_72759, NM(265), SITE(106738))))))}; invoke(t158302, NM(276), SITE(106739), t158303, uint32_t(3)); }); });
(void)({ const Value t158306 = P15_72761; ({ const Value t158307[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11776(listed({Value(74.0), Value(98.0), Value(78.0)}), K_72757, T5_72760)}; invoke(t158306, NM(113), SITE(106740), t158307, uint32_t(5)); }); });
Value name_72785 = ({ const Value t158308[] = {({ const Value t158310 = ({ const Value t158309[] = {get(K_72757, NM(150), SITE(106741)), get(i_72758, NM(78), SITE(106742)), TX(1467)}; call(G.wordAt_343, undefined, t158309, uint32_t(3)); }); truthy(t158310) ? t158310 : listed({TX(8166)}); }), get(i_72758, NM(137), SITE(106743))}; call(G.pickOf_345, undefined, t158308, uint32_t(2)); });
(void)({ const Value t158311 = P15_72761; ({ const Value t158312[] = {name_72785, Value((-4.2)), Value(3.25), ({ const Value t158313[] = {name_72785, Value(4.8), Value(0.6)}; call(G.fitOf_352, undefined, t158313, uint32_t(3)); }), ({ const Value t158314 = K_72757; ({ const Value t158315[] = {G.WHITE11_2424, Value(0.92)}; invoke(t158314, NM(263), SITE(106744), t158315, uint32_t(2)); }); })}; invoke(t158311, NM(39), SITE(106745), t158312, uint32_t(5)); }); });
Value w_72786 = f11776(listed({Value(140.0), Value(106.0), Value(78.0)}), K_72757, T5_72760);
(void)({ const Value t158316 = P15_72761; ({ const Value t158317[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_72786}; invoke(t158316, NM(113), SITE(106746), t158317, uint32_t(5)); }); });
(void)({ const Value t158318 = P15_72761; ({ const Value t158319[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_72786, Value(1.5)}; invoke(t158318, NM(276), SITE(106747), t158319, uint32_t(3)); }); });
{ double e_72788 = 0.0;
for (; (e_72788 < 7.0); (e_72788 = (e_72788 + 1.0))) {
(void)({ const Value t158321 = P15_72761; ({ const Value t158322[] = {Value((10.3 + (e_72788 * 0.5))), Value(0.94), Value(0.17), f11776(({ Value t158323 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t158323, Jmod(e_72788, 4.0)); }), K_72757, T5_72760), Value(true)}; invoke(t158321, NM(262), SITE(106748), t158322, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// louvre 79500
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74612 = c[0]; Value P15_74613 = c[1]; Value a2_74614 = c[2]; Value b_74615 = c[3]; Value w_74616 = c[4]; Value h4_74617 = c[5]; Value col_74618 = c[6]; Value k_74619 = c[7]; Value big3_74620 = c[8]; 
(void)({ const Value t163191 = P15_74613; ({ const Value t163192[] = {a2_74614, b_74615, w_74616, h4_74617, (less(k_74619, Value(0.5), 0) ? ({ const Value t163193[] = {K_74612, Value((num(k_74619) * 2.0))}; call(G.pane3_2512, undefined, t163193, uint32_t(2)); }) : col_74618)}; invoke(t163191, NM(113), SITE(109821), t163192, uint32_t(5)); }); });
if (less(k_74619, Value(0.5), 0)) {
{
(void)({ const Value t163194 = P15_74613; ({ const Value t163195[] = {Value((num(a2_74614) - (num(w_74616) * 0.42))), b_74615, Value((num(w_74616) * 0.42)), h4_74617, col_74618}; invoke(t163194, NM(113), SITE(109822), t163195, uint32_t(5)); }); });
(void)({ const Value t163196 = P15_74613; ({ const Value t163197[] = {add(a2_74614, w_74616), b_74615, Value((num(w_74616) * 0.42)), h4_74617, col_74618}; invoke(t163196, NM(113), SITE(109823), t163197, uint32_t(5)); }); });
}
}
if (truthy(big3_74620)) {
{
Value l_74621 = Value(array());
{ double e_74622 = 1.0;
for (; (e_74622 < 6.0); (e_74622 = (e_74622 + 1.0))) {
(void)({ const Value t163199 = l_74621; ({ const Value t163200[] = {listed({listed({add(a2_74614, Value((less(k_74619, Value(0.5), 0) ? ((-num(w_74616)) * 0.42) : 0.0))), add(b_74615, Value(((num(h4_74617) * e_74622) / 6.0)))}), listed({add(a2_74614, (less(k_74619, Value(0.5), 0) ? Value(0.0) : w_74616)), add(b_74615, Value(((num(h4_74617) * e_74622) / 6.0)))})})}; invoke(t163199, NM(2), SITE(109824), t163200, uint32_t(1)); }); });
} }
if (less(k_74619, Value(0.5), 0)) {
{ double e_74623 = 1.0;
for (; (e_74623 < 6.0); (e_74623 = (e_74623 + 1.0))) {
(void)({ const Value t163202 = l_74621; ({ const Value t163203[] = {listed({listed({add(a2_74614, w_74616), add(b_74615, Value(((num(h4_74617) * e_74623) / 6.0)))}), listed({add(a2_74614, Value((num(w_74616) * 1.42))), add(b_74615, Value(((num(h4_74617) * e_74623) / 6.0)))})})}; invoke(t163202, NM(2), SITE(109825), t163203, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t163204 = l_74621; ({ const Value t163205[] = {listed({listed({add(a2_74614, Value((num(w_74616) / 2.0))), b_74615}), listed({add(a2_74614, Value((num(w_74616) / 2.0))), add(b_74615, h4_74617)})})}; invoke(t163204, NM(2), SITE(109826), t163205, uint32_t(1)); }); });
}
(void)({ const Value t163206 = P15_74613; ({ const Value t163207[] = {l_74621, ({ const Value t163208[] = {K_74612, Value(0.26)}; call(G.shade5_2590, undefined, t163208, uint32_t(2)); }), Value(0.6)}; invoke(t163206, NM(276), SITE(109827), t163207, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80173
Value w12127(const Call& c) { (void)c;     Value e_74876 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_74876) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_74876) * 3.0))), Value(3.5)})});
}
// function 80955
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75434 = c[0]; 
return ({ const Value t165689[] = {add(s2_75434, Value(40.0))}; call(G.palm4_2529, undefined, t165689, uint32_t(1)); });
}
// scarp 82444
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value X_76325 = c[0]; Value z_76326 = c[1]; Value base10_76327 = c[2]; Value k_76328 = c[3]; Value sd_76329 = c[4]; 
Value n3_76330 = ({ const Value t168105[] = {sd_76329, k_76328, X_76325, z_76326}; call(G.roll2_2670, undefined, t168105, uint32_t(4)); }); Value side7_76331 = ({ const Value t168106[] = {Value((num(({ const Value t168107[] = {sd_76329, Value(610.0), Value((num(X_76325) / 2300.0))}; call(G.noise_261, undefined, t168107, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168106, uint32_t(3)); }); double off3_76332 = Jmax(0.0, (num(z_76326) - 45.0)); Value near13_76333 = ({ Value t168108 = add(base10_76327, Value((Jmin(off3_76332, 620.0) * (less(side7_76331, Value(0.0), 1) ? (0.3 * num(side7_76331)) : (0.42 * num(side7_76331)))))); add(t168108, Value(((off3_76332 * 0.06) * num(n3_76330)))); });
if (less(z_76326, Value(700.0), 0)) {
return near13_76333;
}
double r_76334 = (1.0 - std::fabs(num(({ const Value t168109[] = {sd_76329, k_76328, Value((num(X_76325) / ((num(z_76326) * 0.3) + 1500.0)))}; call(G.noise_261, undefined, t168109, uint32_t(3)); })))); double r22_76335 = (1.0 - std::fabs(num(({ const Value t168110[] = {sd_76329, add(k_76328, Value(40.0)), Value((num(X_76325) / ((num(z_76326) * 0.1) + 420.0)))}; call(G.noise_261, undefined, t168110, uint32_t(3)); })))); Value wall5_76336 = ({ const Value t168111[] = {sd_76329, add(k_76328, Value(300.0)), Value((num(X_76325) / ((num(z_76326) * 0.2) + 700.0)))}; call(G.noise_261, undefined, t168111, uint32_t(3)); }); Value top3_76337 = ({ const Value t168112[] = {Value(((760.0 + ((260.0 * r_76334) * r_76334)) + (90.0 * num(n3_76330)))), Value((((1500.0 + ((560.0 * r_76334) * r_76334)) + ((190.0 * r22_76335) * r22_76335)) + (210.0 * num(({ const Value t168113[] = {wall5_76336, Value(0.05), Value(0.13)}; call(G.ease_259, undefined, t168113, uint32_t(3)); }))))), ({ const Value t168114[] = {({ const Value t168115[] = {Value((num(({ const Value t168116[] = {sd_76329, Value(610.0), Value((num(X_76325) / (1900.0 + (num(z_76326) * 0.6))))}; call(G.noise_261, undefined, t168116, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168115, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_259, undefined, t168114, uint32_t(3)); })}; call(G.mix3_257, undefined, t168112, uint32_t(3)); });
return ({ const Value t168117[] = {near13_76333, top3_76337, ({ const Value t168118[] = {Value(std::log(num(z_76326))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_259, undefined, t168118, uint32_t(3)); })}; call(G.mix3_257, undefined, t168117, uint32_t(3)); });
}
// species 83259
Value w12367(const Call& c) { (void)c;     Value r_76393 = c[0]; Value d_76394 = c[1]; 
return (less(r_76393, Value(0.34), 0) ? listed({TX(8272), Value(9.0), Value(17.0)}) : (less(r_76393, Value(0.56), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_76393, Value(0.72), 0) ? listed({TX(2112), Value(2.4), Value(5.0)}) : (less(r_76393, Value((0.92 - (num(d_76394) * 0.02))), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8132), Value(1.6), Value(3.4)})))));
}
// species 83556
Value w12376(const Call& c) { (void)c;     Value r_76404 = c[0]; 
return (less(r_76404, Value(0.8), 0) ? listed({TX(2123), Value(8.0), Value(14.0)}) : listed({TX(2060), Value(6.0), Value(9.0)}));
}
// function 83767
Value w12393(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76445 = c.fn->held_()[0]; const Value r_76448 = c.fn->held_()[1];   
{ double e_76449 = 0.0;
for (; (e_76449 < 4.0); (e_76449 = (e_76449 + 1.0))) {
(void)({ double t168286 = ((-1.3) + (e_76449 * 0.86)); double t168287 = (0.36 + (0.14 * num(({ const Value t168283[] = {Value((20.0 + e_76449))}; call(r_76448, undefined, t168283, uint32_t(1)); })))); Value t168288 = ({ Value t168285 = G.FRUITS_2692; element(t168285, Jmod(double(i32(num(({ double t168284 = (e_76449 * 3.0); add(Value(t168284), get(S37_76445, NM(141), SITE(112819))); }))) & i32(63.0)), 7.0)); }); f2822(S37_76445, t168286, 0.51, 0.8, t168287, t168288, 4.0, (e_76449 * 7.0)); });
} }
{ double e_76450 = 0.0;
for (; (e_76450 < 3.0); (e_76450 = (e_76450 + 1.0))) {
{
(void)f2824(S37_76445, ((-1.3) + (e_76450 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t168292 = ((-1.3) + (e_76450 * 0.86)); Value t168293 = ({ Value t168291 = G.FRUITS_2692; element(t168291, Jmod(double(i32(num(({ double t168290 = ((e_76450 * 2.0) + 1.0); add(Value(t168290), get(S37_76445, NM(141), SITE(112820))); }))) & i32(63.0)), 7.0)); }); f2822(S37_76445, t168292, 0.22, 0.58, 0.2, t168293, 4.0, ((e_76450 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// species 84975
Value w12500(const Call& c) { (void)c;     Value r_76779 = c[0]; 
return (less(r_76779, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : listed({TX(8377), Value(7.0), Value(12.0)}));
}
// function 85727
Value w12558(const Call& c) { (void)c;     Value y_77043 = c[0]; 
return listed({listed({Value((-138.0)), y_77043}), listed({Value((88.0 - ((num(y_77043) - 18.0) * 0.6))), y_77043})});
}
// wave 85825
double f12564(double q2_77127, Value time_77109) { 
return (0.35 * std::sin(((q2_77127 * 0.5) + (num(time_77109) * 5.0))));
}
// roadboards 86287
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K_77436 = c[0]; Value i_77437 = c[1]; Value T5_77438 = c[2]; 
const Value t171008 = T5_77438; needObject(t171008); Value r_77439 = get(t171008, NM(158), SITE(114377)); Value P15_77440 = ({ const Value t171009[] = {K_77436, i_77437, T5_77438}; call(G.begin_2758, undefined, t171009, uint32_t(3)); }); Value mat5_77441 = ({ const Value t171010[] = {K_77436}; call(G.near6_2510, undefined, t171010, uint32_t(1)); }); const Value t171011 = K_77436; needObject(t171011); Value c2_77442 = get(t171011, NM(160), SITE(114378)); Value L3_77443 = get(t171011, NM(192), SITE(114379));
{ double j_77444 = 0.0;
for (; (j_77444 < 3.0); (j_77444 = (j_77444 + 1.0))) {
{
double a2_77445 = ((-22.0) + (j_77444 * 17.0)); double h4_77446 = (5.0 + (2.0 * num(({ const Value t171013[] = {Value(j_77444)}; call(r_77439, undefined, t171013, uint32_t(1)); })))); double k_77447 = Jmod(num(({ Value t171014 = get(i_77437, NM(137), SITE(114380)); add(t171014, Value((j_77444 * 3.0))); })), 9.0); Value back5_77448 = ({ const Value t171015[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_77447)}; call(mat5_77441, undefined, t171015, uint32_t(1)); });
(void)({ const Value t171016 = P15_77440; ({ const Value t171017[] = {listed({listed({listed({Value((a2_77445 + 2.5)), Value(0.0)}), listed({Value((a2_77445 + 2.5)), Value(h4_77446)})}), listed({listed({Value((a2_77445 + 10.5)), Value(0.0)}), listed({Value((a2_77445 + 10.5)), Value(h4_77446)})})}), ({ const Value t171018[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_77441, undefined, t171018, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_77440, NM(265), SITE(114381))))))}; invoke(t171016, NM(276), SITE(114382), t171017, uint32_t(3)); }); });
(void)({ const Value t171019 = P15_77440; ({ const Value t171020[] = {Value(a2_77445), Value(h4_77446), Value(13.0), Value(4.6), back5_77448}; invoke(t171019, NM(113), SITE(114383), t171020, uint32_t(5)); }); });
Value t_77449 = element(listed({listed({TX(8436), TX(8437)}), listed({TX(8438), TX(8439)}), listed({TX(8440), TX(8441)}), listed({TX(8425), TX(8442)}), listed({TX(8443), TX(8444)}), listed({TX(8445), TX(8446)}), listed({TX(8447), TX(8448)}), listed({TX(8449), TX(8450)}), listed({TX(8451), TX(8452)})}), k_77447); Value dark5_77450 = (truthy(({ const Value t171021 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t171022[] = {Value(k_77447)}; invoke(t171021, NM(306), SITE(114384), t171022, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t171023 = P15_77440; ({ const Value t171024[] = {element(t_77449, 0.0), Value((a2_77445 + 6.5)), Value((h4_77446 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_77449, 0.0), SITE(114385)))))), ({ const Value t171025 = K_77436; ({ const Value t171026[] = {dark5_77450, Value(0.97)}; invoke(t171025, NM(263), SITE(114386), t171026, uint32_t(2)); }); })}; invoke(t171023, NM(39), SITE(114387), t171024, uint32_t(5)); }); });
(void)({ const Value t171027 = P15_77440; ({ const Value t171028[] = {element(t_77449, 1.0), Value((a2_77445 + 6.5)), Value((h4_77446 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_77449, 1.0), SITE(114388)))))), ({ const Value t171029 = K_77436; ({ const Value t171030[] = {dark5_77450, Value(0.9)}; invoke(t171029, NM(263), SITE(114389), t171030, uint32_t(2)); }); })}; invoke(t171027, NM(39), SITE(114390), t171028, uint32_t(5)); }); });
if (less(get(L3_77443, NM(224), SITE(114391)), Value(0.02), 1)) {
{
(void)({ const Value t171033 = ({ const Value t171031 = K_77436; ({ const Value t171032[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_77443, NM(224), SITE(114392)))))}; invoke(t171031, NM(263), SITE(114393), t171032, uint32_t(2)); }); }); set(c2_77442, NM(27), t171033, SITE(114394)); t171033; });
(void)({ const Value t171034 = c2_77442; ({ const Value t171035[] = {({ const Value t171036 = P15_77440; ({ const Value t171037[] = {Value(a2_77445)}; invoke(t171036, NM(114), SITE(114395), t171037, uint32_t(1)); }); }), ({ const Value t171038 = P15_77440; ({ const Value t171039[] = {Value((h4_77446 + 4.6))}; invoke(t171038, NM(271), SITE(114396), t171039, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77440, NM(265), SITE(114397))))), Value((4.6 * num(get(P15_77440, NM(265), SITE(114398)))))}; invoke(t171034, NM(46), SITE(114399), t171035, uint32_t(4)); }); });
}
}
(void)({ const Value t171040[] = {K_77436, P15_77440, listed({listed({Value((a2_77445 + 2.0)), Value((h4_77446 - 0.3))}), listed({Value((a2_77445 + 6.5)), Value((h4_77446 - 0.3))}), listed({Value((a2_77445 + 11.0)), Value((h4_77446 - 0.3))})}), G.WARM17_2748, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t171040, uint32_t(6)); });
}
} }
return undefined;
}
// posthouses 88506
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K_78528 = c[0]; Value i_78529 = c[1]; Value T5_78530 = c[2]; 
Value P15_78531 = ({ const Value t174119[] = {K_78528, T5_78530}; call(G.P04_2822, undefined, t174119, uint32_t(2)); }); Value mat5_78532 = get(T5_78530, NM(270), SITE(116270)); Value pale2_78533 = ({ const Value t174120[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_78532, undefined, t174120, uint32_t(1)); });
{ Box* e_78534 = box(Value(0.0));
for (bool t174121 = false;; t174121 = true) { if (t174121) { e_78534 = box(e_78534->v); (e_78534->v = Value((num(e_78534->v) + 1.0)));
 } if (!less(e_78534->v, Value(5.0), 0)) break;
{
double a2_78536 = ((-46.0) + (num(e_78534->v) * 19.0)); double w_78537 = (11.0 + (3.0 * num(f12767(1.0, T5_78530, e_78534)))); Value wall5_78538 = ({ const Value t174122[] = {({ Value t174124 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t174124, Jmod(num(({ Value t174123 = get(i_78529, NM(137), SITE(116271)); add(t174123, Value((num(e_78534->v) * 5.0))); })), 6.0)); })}; call(mat5_78532, undefined, t174122, uint32_t(1)); }); Value roof5_78539 = ({ const Value t174125[] = {({ Value t174126 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t174126, double(i32((num(f12767(2.0, T5_78530, e_78534)) * 2.6)) | i32(0.0))); })}; call(mat5_78532, undefined, t174125, uint32_t(1)); }); bool three_78540 = less(f12767(3.0, T5_78530, e_78534), Value(0.4), 0); double y02_78541 = 3.0;
(void)({ const Value t174127 = P15_78531; ({ const Value t174128[] = {({ const Value t174129[] = {P15_78531, Value((a2_78536 + 0.3)), Value(((a2_78536 + w_78537) - 0.3)), Value(4.0), Value(0.0), Value(y02_78541)}; call(G.rows__2862, undefined, t174129, uint32_t(6)); }), ({ const Value t174130[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_78532, undefined, t174130, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_78531, NM(265), SITE(116272))))))}; invoke(t174127, NM(276), SITE(116273), t174128, uint32_t(3)); }); });
if (less(f12767(4.0, T5_78530, e_78534), Value(0.7), 0)) {
(void)({ const Value t174131[] = {K_78528, made(SHAPE(462), {({ Value t174132 = listed({TX(2131), TX(239), TX(1614)}); element(t174132, double(i32((num(f12767(5.0, T5_78530, e_78534)) * 3.0)) | i32(0.0))); }), add(add(get(i_78529, NM(78), SITE(116274)), Value(a2_78536)), Value((w_78537 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t174133 = G.COATS4_2763; element(t174133, double(i32((num(f12767(6.0, T5_78530, e_78534)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_78529, NM(139), SITE(116275)), Value(function(w12768, "", 1, {K_78528, i_78529}, 2))}; call(G.park_2762, undefined, t174131, uint32_t(4)); });
}
double h4_78542 = (three_78540 ? 9.0 : 6.0);
(void)({ const Value t174134 = P15_78531; ({ const Value t174135[] = {Value(a2_78536), Value(y02_78541), Value(w_78537), Value(h4_78542), wall5_78538}; invoke(t174134, NM(113), SITE(116276), t174135, uint32_t(5)); }); });
(void)({ const Value t174136 = P15_78531; ({ const Value t174137[] = {listed({listed({Value((a2_78536 - 0.8)), Value(((y02_78541 + h4_78542) - 0.1))}), listed({Value((a2_78536 + (w_78537 * 0.28))), Value(((y02_78541 + h4_78542) + 2.6))}), listed({Value((a2_78536 + (w_78537 * 0.72))), Value(((y02_78541 + h4_78542) + 2.6))}), listed({Value(((a2_78536 + w_78537) + 0.8)), Value(((y02_78541 + h4_78542) - 0.1))})}), roof5_78539}; invoke(t174136, NM(275), SITE(116277), t174137, uint32_t(2)); }); });
if (less(f12767(7.0, T5_78530, e_78534), Value(0.6), 0)) {
{
(void)({ const Value t174138 = P15_78531; ({ const Value t174139[] = {Value((a2_78536 + (w_78537 * 0.34))), Value(((y02_78541 + h4_78542) + 1.8)), Value((w_78537 * 0.32)), Value(2.8), wall5_78538}; invoke(t174138, NM(113), SITE(116278), t174139, uint32_t(5)); }); });
(void)({ const Value t174140 = P15_78531; ({ const Value t174141[] = {Value((a2_78536 + (w_78537 * 0.37))), Value(((y02_78541 + h4_78542) + 2.4)), Value((w_78537 * 0.26)), Value(1.3), ({ const Value t174142[] = {K_78528, f12767(8.0, T5_78530, e_78534)}; call(G.pane3_2512, undefined, t174142, uint32_t(2)); })}; invoke(t174140, NM(113), SITE(116279), t174141, uint32_t(5)); }); });
(void)({ const Value t174143 = P15_78531; ({ const Value t174144[] = {listed({listed({Value((a2_78536 + (w_78537 * 0.28))), Value(((y02_78541 + h4_78542) + 4.5))}), listed({Value((a2_78536 + (w_78537 * 0.5))), Value(((y02_78541 + h4_78542) + 6.2))}), listed({Value((a2_78536 + (w_78537 * 0.72))), Value(((y02_78541 + h4_78542) + 4.5))})}), roof5_78539}; invoke(t174143, NM(275), SITE(116280), t174144, uint32_t(2)); }); });
}
}
{ double f3_78545 = 0.0;
for (; (f3_78545 < (h4_78542 / 3.0)); (f3_78545 = (f3_78545 + 1.0))) {
{
double y_78546 = (y02_78541 + (f3_78545 * 3.0));
for (Walk t174146(listed({Value(0.1), Value(0.4), Value(0.7)})); t174146.next();) { Value u_78547 = t174146.now();
(void)({ const Value t174147 = P15_78531; ({ const Value t174148[] = {Value((a2_78536 + (w_78537 * num(u_78547)))), Value((y_78546 + 0.4)), Value((w_78537 * 0.18)), Value(1.9), ({ const Value t174149[] = {K_78528, ({ const Value t174150[] = {get(i_78529, NM(137), SITE(116281)), Value(({ double t174151 = (num(e_78534->v) * 9.0); (t174151 + f3_78545); })), Value(double(i32((num(u_78547) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t174150, uint32_t(3)); })}; call(G.pane3_2512, undefined, t174149, uint32_t(2)); })}; invoke(t174147, NM(113), SITE(116282), t174148, uint32_t(5)); }); });
}
(void)({ const Value t174152 = P15_78531; ({ const Value t174153[] = {Value((a2_78536 - 0.9)), Value((y_78546 - 0.1)), Value((w_78537 + 1.8)), Value(0.24), pale2_78533}; invoke(t174152, NM(113), SITE(116283), t174153, uint32_t(5)); }); });
(void)({ const Value t174154 = P15_78531; ({ const Value t174155[] = {({ Arr* t174156 = array(3); t174156->push(listed({listed({Value((a2_78536 - 0.8)), Value((y_78546 + 1.0))}), listed({Value(((a2_78536 + w_78537) + 0.8)), Value((y_78546 + 1.0))})})); spread(t174156, ({ const Value t174157[] = {P15_78531, Value((a2_78536 - 0.8)), Value(((a2_78536 + w_78537) + 0.8)), Value(4.0), Value(y_78546), Value((y_78546 + 2.7))}; call(G.rows__2862, undefined, t174157, uint32_t(6)); })); spread(t174156, (less(get(P15_78531, NM(265), SITE(116284)), Value(2.4), 1) ? ({ const Value t174158[] = {P15_78531, Value((a2_78536 - 0.8)), Value(((a2_78536 + w_78537) + 0.8)), Value(20.0), Value(y_78546), Value((y_78546 + 1.0))}; call(G.rows__2862, undefined, t174158, uint32_t(6)); }) : Value(array()))); Value{t174156}; }), pale2_78533, Value(1.0)}; invoke(t174154, NM(276), SITE(116285), t174155, uint32_t(3)); }); });
}
} }
(void)({ const Value t174159 = P15_78531; ({ const Value t174160[] = {listed({listed({listed({Value(((a2_78536 + w_78537) + 0.8)), Value(y02_78541)}), listed({Value(((a2_78536 + w_78537) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_78536 + w_78537) + 0.8)), Value((y02_78541 + 1.0))}), listed({Value(((a2_78536 + w_78537) + 4.0)), Value(1.0)})})}), pale2_78533, Value(1.3)}; invoke(t174159, NM(276), SITE(116286), t174160, uint32_t(3)); }); });
if (less(f12767(9.0, T5_78530, e_78534), Value(0.7), 0)) {
(void)({ double t174163 = (6.0 + (3.0 * num(f12767(10.0, T5_78530, e_78534)))); Value t174164 = ({ Value t174161 = get(i_78529, NM(137), SITE(116287)); add(t174161, e_78534->v); }); f3061(K_78528, P15_78531, Value(((a2_78536 + w_78537) + 4.6)), Value(t174163), t174164, ({ const Value t174162[] = {G.LEAF2_2818}; call(mat5_78532, undefined, t174162, uint32_t(1)); }), TX(2134)); });
}
}
} }
return undefined;
}
// glassboats 88749
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_78701 = c[0]; Value i_78702 = c[1]; Value T5_78703 = c[2]; 
Value P15_78704 = ({ const Value t174659[] = {K_78701, ({ const Value t174660 = K_78701; ({ const Value t174661[] = {get(i_78702, NM(78), SITE(116557)), Value(90.0)}; invoke(t174660, NM(323), SITE(116558), t174661, uint32_t(2)); }); }), ({ const Value t174662 = K_78701; ({ const Value t174663[] = {({ const Value t174664 = get(K_78701, NM(79), SITE(116559)); ({ const Value t174665[] = {get(i_78702, NM(78), SITE(116560)), Value(90.0)}; invoke(t174664, NM(54), SITE(116561), t174665, uint32_t(2)); }); }), Value(90.0)}; invoke(t174662, NM(324), SITE(116562), t174663, uint32_t(2)); }); }), Value(({ Value t174666 = get(K_78701, NM(202), SITE(116563)); (num(t174666) / num(add(Value(90.0), get(K_78701, NM(314), SITE(116564))))); })), get(T5_78703, NM(49), SITE(116565))}; call(G.pen5_2513, undefined, t174659, uint32_t(5)); }); const Value t174667 = T5_78703; needObject(t174667); Value mat5_78705 = get(t174667, NM(270), SITE(116566)); Value r_78706 = get(t174667, NM(158), SITE(116567));
(void)({ const Value t174668[] = {K_78701, P15_78704, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t174669[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174669, uint32_t(1)); }), ({ const Value t174670[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_78705, undefined, t174670, uint32_t(1)); }), Value(double(i32(num(get(i_78702, NM(137), SITE(116568)))) & i32(1023.0)))}; call(G.cabin_2861, undefined, t174668, uint32_t(9)); });
(void)({ const Value t174671 = P15_78704; ({ const Value t174672[] = {TX(8540), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t174673[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_78705, undefined, t174673, uint32_t(1)); })}; invoke(t174671, NM(39), SITE(116569), t174672, uint32_t(5)); }); });
for (Walk t174674(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t174674.next();) { Value x_78707 = t174674.now();
(void)({ double t174677 = (13.0 + (5.0 * num(({ const Value t174675[] = {add(x_78707, Value(40.0))}; call(r_78706, undefined, t174675, uint32_t(1)); })))); double t174678 = double(i32(num(add(get(i_78702, NM(137), SITE(116570)), x_78707))) & i32(1023.0)); Value t174679 = ({ const Value t174676[] = {(truthy(double(i32(num(x_78707)) & i32(4.0))) ? G.OAK_2819 : G.LEAF2_2818)}; call(mat5_78705, undefined, t174676, uint32_t(1)); }); f3061(K_78701, P15_78704, x_78707, Value(t174677), Value(t174678), t174679, (truthy(double(i32(num(x_78707)) & i32(4.0))) ? TX(2125) : TX(2134))); });
}
{ double e_78708 = 0.0;
for (; (e_78708 < 2.0); (e_78708 = (e_78708 + 1.0))) {
{
double z_78709 = (70.0 - (e_78708 * 6.0)); const Value t174685 = listOf(({ const Value t174681[] = {({ Value t174684 = ({ Value t174683 = get(K_78701, NM(154), SITE(116571)); add(t174683, Value((num(({ const Value t174682[] = {Value(e_78708)}; call(r_78706, undefined, t174682, uint32_t(1)); })) * 80.0))); }); add(t174684, Value((e_78708 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2791, undefined, t174681, uint32_t(3)); })); Value u_78710 = element(t174685, 0.0); Value dir_78711 = element(t174685, 1.0); Value X_78712 = ({ Value t174686 = add(get(i_78702, NM(78), SITE(116572)), u_78710); add(t174686, Value((e_78708 * 6.0))); }); Value Q6_78713 = ({ const Value t174687[] = {K_78701, ({ const Value t174688 = K_78701; ({ const Value t174689[] = {X_78712, Value(z_78709)}; invoke(t174688, NM(323), SITE(116573), t174689, uint32_t(2)); }); }), ({ const Value t174690 = K_78701; ({ const Value t174691[] = {({ const Value t174692[] = {K_78701, X_78712}; call(G.levOf_2851, undefined, t174692, uint32_t(2)); }), Value(z_78709)}; invoke(t174690, NM(324), SITE(116574), t174691, uint32_t(2)); }); }), Value(({ Value t174693 = get(K_78701, NM(202), SITE(116575)); (num(t174693) / num(add(Value(z_78709), get(K_78701, NM(314), SITE(116576))))); })), get(T5_78703, NM(49), SITE(116577)), dir_78711}; call(G.pen5_2513, undefined, t174687, uint32_t(6)); }); Value q2_78714 = ({ const Value t174694[] = {({ Value t174695 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t174695, e_78708); })}; call(mat5_78705, undefined, t174694, uint32_t(1)); });
(void)({ const Value t174696 = Q6_78713; ({ const Value t174697[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t174698[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174698, uint32_t(1)); })}; invoke(t174696, NM(513), SITE(116578), t174697, uint32_t(2)); }); });
(void)({ const Value t174699 = Q6_78713; ({ const Value t174700[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_78714, Value(false)}; invoke(t174699, NM(113), SITE(116579), t174700, uint32_t(6)); }); });
{ double k_78715 = 0.0;
for (; (k_78715 < 7.0); (k_78715 = (k_78715 + 1.0))) {
(void)({ const Value t174702[] = {K_78701, Q6_78713, Value(((-5.6) + (k_78715 * 1.7))), Value(0.95), ({ const Value t174703[] = {({ Value t174705 = G.SHADE_2754; element(t174705, Jmod(num(({ double t174704 = k_78715; add(Value(t174704), get(i_78702, NM(137), SITE(116580))); })), 6.0)); })}; call(mat5_78705, undefined, t174703, uint32_t(1)); }), ({ const Value t174706[] = {({ Value t174707 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174707, Jmod(k_78715, 3.0)); })}; call(mat5_78705, undefined, t174706, uint32_t(1)); })}; call(G.body_2832, undefined, t174702, uint32_t(6)); });
} }
(void)({ const Value t174708 = Q6_78713; ({ const Value t174709[] = {({ const Value t174710[] = {Q6_78713, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2862, undefined, t174710, uint32_t(6)); }), ({ const Value t174711[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174711, uint32_t(1)); }), Value(1.4)}; invoke(t174708, NM(276), SITE(116581), t174709, uint32_t(3)); }); });
(void)({ const Value t174712 = Q6_78713; ({ const Value t174713[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_78714}; invoke(t174712, NM(275), SITE(116582), t174713, uint32_t(2)); }); });
(void)({ const Value t174714 = Q6_78713; ({ const Value t174715[] = {listed({({ const Value t174716 = global(NM(175), SITE(116583)); ({ const Value t174717[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12787, "", 2, {}, 2))}; invoke(t174716, NM(131), SITE(116584), t174717, uint32_t(2)); }); })}), ({ const Value t174718[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_78705, undefined, t174718, uint32_t(1)); }), Value(1.0)}; invoke(t174714, NM(276), SITE(116585), t174715, uint32_t(3)); }); });
(void)({ const Value t174719[] = {K_78701, Q6_78713, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2815, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t174719, uint32_t(6)); });
}
} }
return undefined;
}
// species 90382
Value w12950(const Call& c) { (void)c;     Value r_79533 = c[0]; 
return (less(r_79533, Value(0.5), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : (less(r_79533, Value(0.8), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(10.0)})));
}
// clear2 90835
Value f12976(Value K_79561, Value q2_79562, Value memo2_79559) { 
Value key7_79563 = ({ double t177083 = (num(get(q2_79562, NM(78), SITE(117905))) * 1000.0); add(Value(t177083), get(q2_79562, NM(139), SITE(117906))); });
Value v_79564 = ({ const Value t177084 = memo2_79559; ({ const Value t177085[] = {key7_79563}; invoke(t177084, NM(197), SITE(117907), t177085, uint32_t(1)); }); });
if (({ Value t177086 = v_79564; equal(t177086, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_79559, NM(198), SITE(117908)), Value(400.0), 1)) {
(void)({ const Value t177087 = memo2_79559; invoke(t177087, NM(199), SITE(117909), nullptr, uint32_t(0)); });
}
Value eye4_79565 = add(({ const Value t177088 = get(K_79561, NM(150), SITE(117910)); ({ const Value t177089[] = {get(q2_79562, NM(78), SITE(117911))}; invoke(t177088, NM(42), SITE(117912), t177089, uint32_t(1)); }); }), Value(4.6)); double foot8_79567 = ({ double t177091 = f12977(get(q2_79562, NM(139), SITE(117913)), K_79561, q2_79562, eye4_79565); (t177091 + (0.35 / num(({ Value t177090 = get(q2_79562, NM(139), SITE(117914)); add(t177090, get(K_79561, NM(314), SITE(117915))); })))); });
(void)(v_79564 = Value(true));
{ double z_79569 = 54.0;
for (; truthy(({ const bool t177094 = ({ double t177093 = z_79569; (t177093 < (num(get(q2_79562, NM(139), SITE(117916))) - 1.0)); }); !t177094 ? Value(t177094) : v_79564; })); (void)(z_79569 = (z_79569 + 3.0))) {
if ((f12977(Value(z_79569), K_79561, q2_79562, eye4_79565) > foot8_79567)) {
(void)(v_79564 = Value(false));
}
} }
(void)({ const Value t177095 = memo2_79559; ({ const Value t177096[] = {key7_79563, v_79564}; invoke(t177095, NM(200), SITE(117917), t177096, uint32_t(2)); }); });
}
}
return v_79564;
}
// lockAt 90933
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value w_79601 = c[0]; Value s2_79602 = c[1]; 
for (Walk t177142(({ const Value t177144 = ({ const Value t177143[] = {w_79601, s2_79602}; call(G.spot2_2926, undefined, t177143, uint32_t(2)); }); truthy(t177144) ? t177144 : Value(array()); })); t177142.next();) { Value q2_79603 = t177142.now();
if ((less(s2_79602, get(q2_79603, NM(126), SITE(117959)), 3) && less(s2_79602, get(q2_79603, NM(127), SITE(117960)), 2))) {
return q2_79603;
}
}
return null;
}
// hallAt 91250
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value w_79685 = c[0]; Value s2_79686 = c[1]; 
return ({ const Value t177281 = ({ Value t177276; t177276 = ({ const Value t177279 = ({ const Value t177278 = ({ const Value t177277[] = {w_79685, s2_79686}; call(G.underAt_2944, undefined, t177277, uint32_t(2)); }); if (t177278.none()) goto L177275; get(t177278, NM(77), SITE(118079)); }); ({ const Value t177280[] = {Value(function(w13013, "", 1, {s2_79686}, 2))}; invoke(t177279, NM(381), SITE(118080), t177280, uint32_t(1)); }); }); L177275: t177276; }); truthy(t177281) ? t177281 : null; });
}
// drum 91564
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79875 = c[0]; Value w_79876 = c[1]; Value h4_79877 = c[2]; Value sd_79878 = c[3]; 
Value st4_79880 = ({ Value t177592 = G.METAL2_2970; element(t177592, Jmod(num(sd_79878), 3.0)); });
(void)({ const Value t177593 = B13_79875; ({ const Value t177594[] = {listed({listed({Value(((-num(w_79876)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79876)) / 2.0)), Value((num(h4_79877) - 6.0))}), listed({Value(((-num(w_79876)) * 0.4)), h4_79877, Value(0.0), h4_79877}), listed({Value((num(w_79876) * 0.4)), h4_79877, Value((num(w_79876) / 2.0)), Value((num(h4_79877) - 6.0))}), listed({Value((num(w_79876) / 2.0)), Value(0.0)})}), st4_79880}; invoke(t177593, NM(275), SITE(118266), t177594, uint32_t(2)); }); });
(void)({ const Value t177595 = B13_79875; ({ const Value t177596[] = {Value((((-num(w_79876)) / 2.0) + 0.8)), Value(((num(w_79876) / 2.0) - 0.8)), Value(6.0), Value((num(h4_79877) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_79878, Value(0.66), (less(f13053(4.0, sd_79878), Value(0.3), 0) ? G.TEAL_2965 : G.WARM20_2962)}; invoke(t177595, NM(1643), SITE(118267), t177596, uint32_t(11)); }); });
(void)({ const Value t177597 = B13_79875; ({ const Value t177598[] = {Value(((-num(w_79876)) / 2.0)), Value(0.0), w_79876, Value((num(h4_79877) - 3.0)), Value(0.42)}; invoke(t177597, NM(15), SITE(118268), t177598, uint32_t(5)); }); });
{ double y_79882 = (18.0 + (14.0 * num(f13053(1.0, sd_79878))));
for (; ({ double t177601 = y_79882; (t177601 < (num(h4_79877) - 10.0)); }); (void)(y_79882 = ({ double t177599 = y_79882; (t177599 + (22.0 + (22.0 * num(f13053(double(i32(y_79882) | i32(0.0)), sd_79878))))); }))) {
{
double W9_79883 = (num(w_79876) * (1.24 + (0.3 * num(f13053(double(i32((y_79882 + 3.0)) | i32(0.0)), sd_79878)))));
(void)({ const Value t177602 = B13_79875; ({ const Value t177603[] = {listed({listed({Value(((-W9_79883) / 2.0)), Value(y_79882)}), listed({Value(((-W9_79883) * 0.4)), Value((y_79882 + 3.2))}), listed({Value((W9_79883 * 0.4)), Value((y_79882 + 3.2))}), listed({Value((W9_79883 / 2.0)), Value(y_79882)}), listed({Value((W9_79883 * 0.44)), Value((y_79882 - 1.6))}), listed({Value(((-W9_79883) * 0.44)), Value((y_79882 - 1.6))})}), element(G.STONE3_2969, 2.0)}; invoke(t177602, NM(275), SITE(118269), t177603, uint32_t(2)); }); });
(void)({ const Value t177604 = B13_79875; ({ const Value t177605[] = {Value(((-W9_79883) * 0.42)), Value((y_79882 + 0.7)), Value((W9_79883 * 0.84)), Value(1.3), ({ const Value t177606 = B13_79875; ({ const Value t177607[] = {G.WARM20_2962, Value(0.95), Value(0.3)}; invoke(t177606, NM(132), SITE(118270), t177607, uint32_t(3)); }); }), Value(0.0)}; invoke(t177604, NM(113), SITE(118271), t177605, uint32_t(6)); }); });
if (less(f13053(double(i32(y_79882) | i32(0.0)), sd_79878), Value(0.6), 0)) {
(void)({ const Value t177608 = B13_79875; ({ const Value t177609[] = {Value(((-W9_79883) * 0.4)), Value((y_79882 + 3.1)), Value((W9_79883 * 0.8)), Value(1.7), add(sd_79878, Value(double(i32(y_79882) | i32(0.0))))}; invoke(t177608, NM(72), SITE(118272), t177609, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177610 = B13_79875; ({ const Value t177611[] = {listed({listed({Value(0.0), h4_79877}), listed({Value(0.0), add(h4_79877, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t177610, NM(49), SITE(118273), t177611, uint32_t(3)); }); });
return undefined;
}
// column 91625
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79924 = c[0]; Value w_79925 = c[1]; Value h4_79926 = c[2]; Value sd_79927 = c[3]; 
Value l_79929 = Value(array()); double n3_79930 = 26.0;
{ double i_79933 = 0.0;
for (; (i_79933 <= n3_79930); (i_79933 = (i_79933 + 1.0))) {
(void)({ const Value t177688 = l_79929; ({ const Value t177689[] = {listed({Value((-f13062((i_79933 / n3_79930), w_79925))), Value(((num(h4_79926) * i_79933) / n3_79930))})}; invoke(t177688, NM(2), SITE(118303), t177689, uint32_t(1)); }); });
} }
{ double i_79934 = n3_79930;
for (; (i_79934 >= 0.0); (i_79934 = (i_79934 - 1.0))) {
(void)({ const Value t177691 = l_79929; ({ const Value t177692[] = {listed({Value(f13062((i_79934 / n3_79930), w_79925)), Value(((num(h4_79926) * i_79934) / n3_79930))})}; invoke(t177691, NM(2), SITE(118304), t177692, uint32_t(1)); }); });
} }
(void)({ const Value t177693 = B13_79924; ({ const Value t177694[] = {l_79929, ({ Value t177695 = G.STONE3_2969; element(t177695, Jmod(num(sd_79927), 5.0)); })}; invoke(t177693, NM(275), SITE(118305), t177694, uint32_t(2)); }); });
Value c2_79931 = get(B13_79924, NM(160), SITE(118306));
(void)({ const Value t177696 = c2_79931; invoke(t177696, NM(35), SITE(118307), nullptr, uint32_t(0)); });
(void)({ const Value t177697 = B13_79924; ({ const Value t177698[] = {l_79929}; invoke(t177697, NM(274), SITE(118308), t177698, uint32_t(1)); }); });
(void)({ const Value t177699 = c2_79931; invoke(t177699, NM(185), SITE(118309), nullptr, uint32_t(0)); });
(void)({ const Value t177700 = c2_79931; invoke(t177700, NM(317), SITE(118310), nullptr, uint32_t(0)); });
(void)({ const Value t177701 = B13_79924; ({ const Value t177702[] = {Value((-num(w_79925))), w_79925, Value(6.0), Value((num(h4_79926) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_79927, Value(0.62)}; invoke(t177701, NM(1643), SITE(118311), t177702, uint32_t(10)); }); });
{ double y_79935 = 30.0;
for (; less(Value(y_79935), h4_79926, 0); (void)(y_79935 = (y_79935 + 34.0))) {
{
(void)({ const Value t177704 = B13_79924; ({ const Value t177705[] = {Value((-num(w_79925))), Value(y_79935), Value((2.0 * num(w_79925))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t177704, NM(113), SITE(118312), t177705, uint32_t(6)); }); });
(void)({ const Value t177706 = B13_79924; ({ const Value t177707[] = {Value((-num(w_79925))), Value((y_79935 + 0.3)), Value((2.0 * num(w_79925))), Value(3.0), add(sd_79927, Value(y_79935))}; invoke(t177706, NM(72), SITE(118313), t177707, uint32_t(5)); }); });
if (truthy(get(B13_79924, NM(146), SITE(118314)))) {
(void)({ const Value t177708 = B13_79924; ({ const Value t177709[] = {Value(0.0), Value((y_79935 + 3.0)), Value((num(w_79925) * 0.8)), G.WARM20_2962, Value(0.3)}; invoke(t177708, NM(240), SITE(118315), t177709, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177710 = B13_79924; ({ const Value t177711[] = {Value(((-num(w_79925)) * 0.7)), Value(0.0), Value((num(w_79925) * 1.4)), h4_79926, Value(0.5)}; invoke(t177710, NM(15), SITE(118316), t177711, uint32_t(5)); }); });
(void)({ const Value t177712 = c2_79931; invoke(t177712, NM(40), SITE(118317), nullptr, uint32_t(0)); });
(void)({ const Value t177713 = B13_79924; ({ const Value t177714[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_79926, ({ const Value t177715 = B13_79924; ({ const Value t177716[] = {G.COOL2_2963, Value(0.5), Value(0.16)}; invoke(t177715, NM(132), SITE(118318), t177716, uint32_t(3)); }); }), Value(0.0)}; invoke(t177713, NM(113), SITE(118319), t177714, uint32_t(6)); }); });
return undefined;
}
// ramp 92127
Value w13118(const Call& c) { (void)c;     Value B13_80265 = c[0]; 
(void)({ const Value t178427 = B13_80265; ({ const Value t178428[] = {({ const Value t178429 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t178430[] = {Value(function(w13119, "", 2, {}, 2))}; invoke(t178429, NM(16), SITE(118594), t178430, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t178427, NM(275), SITE(118595), t178428, uint32_t(2)); }); });
(void)({ const Value t178431 = B13_80265; ({ const Value t178432[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178431, NM(49), SITE(118596), t178432, uint32_t(3)); }); });
(void)({ const Value t178433 = B13_80265; ({ const Value t178434[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178433, NM(49), SITE(118597), t178434, uint32_t(3)); }); });
return undefined;
}
// yoga 92435
Value w13158(const Call& c) { (void)c;     Value E2_80439 = c[0]; 
if (less(get(E2_80439, NM(1067), SITE(118893)), Value(0.3), 0)) {
return undefined;
}
Value p_80440 = ({ Value t178871 = listed({TX(1367), TX(572), TX(7943), TX(8672)}); element(t178871, std::floor(double(i32(num(({ double t178870 = (num(get(E2_80439, NM(153), SITE(118894))) / 9.0); add(Value(t178870), get(E2_80439, NM(141), SITE(118895))); }))) & i32(3.0)))); });
{ double k_80441 = 0.0;
for (; (k_80441 < 5.0); (k_80441 = (k_80441 + 1.0))) {
{
(void)({ const Value t178873 = get(E2_80439, NM(794), SITE(118896)); ({ const Value t178874[] = {Value(((-3.6) + (k_80441 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t178875 = E2_80439; ({ const Value t178876[] = {({ Value t178877 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t178877, Jmod(k_80441, 3.0)); })}; invoke(t178875, NM(194), SITE(118897), t178876, uint32_t(1)); }); }), Value(false)}; invoke(t178873, NM(113), SITE(118898), t178874, uint32_t(6)); }); });
(void)({ const Value t178878 = E2_80439; ({ const Value t178879[] = {Value((1.0 + k_80441)), Value(((-3.0) + (k_80441 * 1.8))), made(SHAPE(1923), {p_80440, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178878, NM(696), SITE(118899), t178879, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 92671
Value w13189(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];  Value X_80529 = c[0]; Value z_80530 = c[1]; 
return Value((f3172(h4_80521, X_80529, z_80530, get(w_80520, NM(137), SITE(119016))) - 10.0));
}
// half6 94300
double f13240(Value z_80662, Value q2_80646) { 
return std::sqrt(Jmax(0.0, ({ double t179275 = ({ Value t179273 = get(q2_80646, NM(121), SITE(119200)); (num(t179273) * num(get(q2_80646, NM(121), SITE(119201)))); }); (t179275 - Jpow(({ double t179274 = (60.0 - num(z_80662)); (t179274 - num(get(q2_80646, NM(1659), SITE(119202)))); }), 2.0)); })));
}
// FAKE 95431
Value w13289(const Call& c) { (void)c;     Value c2_80851 = c[0]; Value w_80852 = c[1]; Value t179724 = c[2]; if (t179724.undef()) t179724 = Value(3.0); Value time_80853 = t179724; Value t179725 = c[3]; if (t179725.undef()) t179725 = Value(20.0); Value S37_80854 = t179725; Value t179726 = c[4]; if (t179726.undef()) t179726 = Value(0.0); Value X_80855 = t179726; Value t179727 = c[5]; if (t179727.undef()) t179727 = Value(1.0); Value z_80856 = t179727; 
return made(SHAPE(1939), {c2_80851, Value((num(S37_80854) * num(z_80856))), Value(0.0), Value(0.0), time_80853, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13290, "PX", 1, {X_80855, S37_80854}, 2)), Value(function(w13291, "PY", 1, {S37_80854}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13292, "F", 1, {}, 2)), Value(function(w13293, "css", 1, {}, 2)), Value(function(w13294, "mixc", 3, {}, 2)), ({ const Value t179728 = w_80852; truthy(t179728) ? t179728 : made(SHAPE(1933), {Value(function(w13295, "height", 0, {}, 2))}); }), made(SHAPE(1934), {Value(function(w13296, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// room 96195
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value i_81273 = c[0]; 
return ({ Obj* t181058 = object(1); copyInto(t181058, ({ Value t181060 = G.ROOM10_3145; element(t181060, ({ const Value t181059[] = {i_81273}; call(G.kindOf6_3141, undefined, t181059, uint32_t(1)); })); })); Value{t181058}; });
}
// add6 96626
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value name_81378 = c[0]; Value q2_81379 = c[1]; Value can5_81380 = c[2]; 
for (Walk t181214(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t181214.next();) { Value k_81381 = t181214.now();
if (equal(Value(kindOf(element(q2_81379, k_81381))), TX(112))) {
(void)({ const Value t181216 = ({ const Value t181215[] = {element(q2_81379, k_81381)}; call(G.P23_2152, undefined, t181215, uint32_t(1)); }); put(q2_81379, k_81381, t181216); t181216; });
}
}
(void)({ const Value t181218 = G.CARS_1035; const Value t181219 = name_81378; Value t181217 = element(t181218, t181219); if (!truthy(t181217)) { t181217 = q2_81379; put(t181218, t181219, t181217); } t181217; });
(void)({ const Value t181221 = G.CAN_1067; const Value t181222 = name_81378; Value t181220 = element(t181221, t181222); if (!truthy(t181220)) { t181220 = can5_81380; put(t181221, t181222, t181220); } t181220; });
return undefined;
}
// sakura 97673
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value d_81845 = c[0]; 
return ({ const Value t182360[] = {d_81845, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3234, undefined, t182360, uint32_t(5)); });
}
// sugi 97898
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82076 = c[0]; 
Value m3_82077 = listed({({ const Value t182780[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2524, undefined, t182780, uint32_t(6)); })}); double n3_82078 = 9.0;
{ double i_82080 = 0.0;
for (; (i_82080 < n3_82078); (i_82080 = (i_82080 + 1.0))) {
{
double u_82081 = (i_82080 / (n3_82078 - 1.0)); double w_82082 = ((0.15 * Jpow((1.0 - u_82081), 0.72)) + 0.018);
for (Walk t182782(listed({Value((-1.0)), Value(1.0)})); t182782.next();) { Value d_82083 = t182782.now();
(void)({ const Value t182783 = m3_82077; ({ const Value t182784[] = {({ const Value t182785[] = {add(Value(({ double t182786 = (num(s2_82076) * 7.0); (t182786 + (i_82080 * 3.0)); })), d_82083), Value(({ double t182788 = (num(d_82083) * w_82082); (t182788 * (0.42 + (0.3 * num(({ const Value t182787[] = {s2_82076, Value(i_82080), add(d_82083, Value(2.0))}; call(G.hash_260, undefined, t182787, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_82081))), Value((w_82082 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2527, undefined, t182785, uint32_t(7)); })}; invoke(t182783, NM(2), SITE(121195), t182784, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182789 = m3_82077; ({ const Value t182790[] = {({ const Value t182791[] = {s2_82076, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t182791, uint32_t(7)); })}; invoke(t182789, NM(2), SITE(121196), t182790, uint32_t(1)); }); });
Value g_82079 = ({ const Value t182792[] = {m3_82077}; call(G.many3_2523, undefined, t182792, uint32_t(1)); });
(void)({ const Value t182793 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_82079, NM(230), t182793, SITE(121197)); t182793; });
(void)({ const double t182794 = 24.0; set(g_82079, NM(1459), Value(t182794), SITE(121198)); t182794; });
(void)({ const Value t182795 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_82079, NM(363), t182795, SITE(121199)); t182795; });
return g_82079;
}
// at15 98077
Value w13537(const Call& c) { (void)c;   const Value P15_82222 = c.fn->held_()[0]; const Value a2_82223 = c.fn->held_()[1]; const Value h4_82224 = c.fn->held_()[2]; const Value w_82229 = c.fn->held_()[3]; const Value y02_82228 = c.fn->held_()[4];  const Value t183046 = listOf(c[0]); Value x_82236 = element(t183046, 0.0); Value y_82237 = element(t183046, 1.0); 
return listed({({ const Value t183047 = P15_82222; ({ const Value t183048[] = {add(a2_82223, Value(((num(x_82236) * num(h4_82224)) * num(w_82229))))}; invoke(t183047, NM(114), SITE(121271), t183048, uint32_t(1)); }); }), ({ const Value t183049 = P15_82222; ({ const Value t183050[] = {add(y02_82228, Value((num(y_82237) * num(h4_82224))))}; invoke(t183049, NM(271), SITE(121272), t183050, uint32_t(1)); }); })});
}
// low9 100839
double f13635(Value x_82773, Box* l_82765) { Globals& G = *now_; 
Value e_82774 = ({ const Value t183964[] = {Value(((num(x_82773) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_256, undefined, t183964, uint32_t(3)); }); double n3_82775 = std::floor(num(e_82774));
return (({ double t183967 = ({ Value t183966 = ({ const Value t183965[] = {element(get(l_82765->v, NM(266), SITE(121738)), n3_82775), element(get(l_82765->v, NM(266), SITE(121739)), (n3_82775 + 1.0)), Value((num(e_82774) - n3_82775))}; call(G.mix3_257, undefined, t183965, uint32_t(3)); }); (num(t183966) - (num(get(l_82765->v, NM(164), SITE(121740))) * num(x_82773))); }); (t183967 - num(get(l_82765->v, NM(664), SITE(121741)))); }) - 1.0);
}
Value w13635(const Call& c) { (void)c; Box* l_82765 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13635(c[0], l_82765)); }
// localtrain 100849
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K_82776 = c[0]; Value i_82777 = c[1]; Value T5_82778 = c[2]; 
const Value t183968 = K_82776; needObject(t183968); Value c2_82779 = get(t183968, NM(160), SITE(121742)); Value L3_82780 = get(t183968, NM(192), SITE(121743)); Value z_82781 = get(i_82777, NM(139), SITE(121744)); double A3_82782 = 900.0; double m3_82783 = ({ Value t183969 = get(K_82776, NM(202), SITE(121745)); (num(t183969) / num(add(z_82781, get(K_82776, NM(314), SITE(121746))))); }); Value f3_82785 = get(T5_82778, NM(270), SITE(121747)); double xa_82786 = ({ double t183974 = (num(get(i_82777, NM(78), SITE(121748))) - A3_82782); Jmax(t183974, (({ Value t183973 = get(K_82776, NM(78), SITE(121749)); (num(t183973) - (({ Value t183972 = ({ const Value t183970 = K_82776; ({ const Value t183971[] = {get(K_82776, NM(78), SITE(121750)), z_82781}; invoke(t183970, NM(323), SITE(121751), t183971, uint32_t(2)); }); }); (num(t183972) - num(get(get(K_82776, NM(113), SITE(121752)), NM(7), SITE(121753)))); }) / m3_82783)); }) - 12.0)); }); double xb_82787 = ({ Value t183979 = add(get(i_82777, NM(78), SITE(121754)), Value(A3_82782)); Jmin(num(t183979), num(add(({ Value t183978 = get(K_82776, NM(78), SITE(121755)); add(t183978, Value((({ Value t183977 = get(K_82776, NM(327), SITE(121756)); (num(t183977) - num(({ const Value t183975 = K_82776; ({ const Value t183976[] = {get(K_82776, NM(78), SITE(121757)), z_82781}; invoke(t183975, NM(323), SITE(121758), t183976, uint32_t(2)); }); }))); }) / m3_82783))); }), Value(12.0)))); });
double n3_82788 = 14.0;
if ((xb_82787 > xa_82786)) {
{
(void)({ const Value t183980 = c2_82779; invoke(t183980, NM(180), SITE(121759), nullptr, uint32_t(0)); });
{ double e_82794 = 0.0;
for (; (e_82794 <= n3_82788); (e_82794 = (e_82794 + 1.0))) {
(void)({ const Value t183982 = c2_82779; ({ const Value t183983[] = {f13638(({ const Value t183984[] = {Value(xa_82786), Value(xb_82787), Value((e_82794 / n3_82788))}; call(G.mix3_257, undefined, t183984, uint32_t(3)); }), K_82776, z_82781), f13637(({ const Value t183985[] = {Value(xa_82786), Value(xb_82787), Value((e_82794 / n3_82788))}; call(G.mix3_257, undefined, t183985, uint32_t(3)); }), K_82776, z_82781)}; invoke(t183982, NM(186), SITE(121760), t183983, uint32_t(2)); }); });
} }
{ double e_82795 = n3_82788;
for (; (e_82795 >= 0.0); (e_82795 = (e_82795 - 1.0))) {
(void)({ const Value t183987 = c2_82779; ({ const Value t183988[] = {f13638(({ const Value t183989[] = {Value(xa_82786), Value(xb_82787), Value((e_82795 / n3_82788))}; call(G.mix3_257, undefined, t183989, uint32_t(3)); }), K_82776, z_82781), add(f13637(({ const Value t183990[] = {Value(xa_82786), Value(xb_82787), Value((e_82795 / n3_82788))}; call(G.mix3_257, undefined, t183990, uint32_t(3)); }), K_82776, z_82781), Value((2.4 * m3_82783)))}; invoke(t183987, NM(186), SITE(121761), t183988, uint32_t(2)); }); });
} }
(void)({ const Value t183991 = c2_82779; invoke(t183991, NM(185), SITE(121762), nullptr, uint32_t(0)); });
(void)({ const Value t183993 = ({ const Value t183992[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_82785, undefined, t183992, uint32_t(1)); }); set(c2_82779, NM(27), t183993, SITE(121763)); t183993; });
(void)({ const Value t183994 = c2_82779; invoke(t183994, NM(182), SITE(121764), nullptr, uint32_t(0)); });
(void)({ const Value t183995 = c2_82779; invoke(t183995, NM(180), SITE(121765), nullptr, uint32_t(0)); });
{ double e_82796 = 0.0;
for (; (e_82796 <= n3_82788); (e_82796 = (e_82796 + 1.0))) {
(void)({ const Value t183997 = c2_82779; ({ const Value t183998[] = {f13638(({ const Value t183999[] = {Value(xa_82786), Value(xb_82787), Value((e_82796 / n3_82788))}; call(G.mix3_257, undefined, t183999, uint32_t(3)); }), K_82776, z_82781), Value((num(f13637(({ const Value t184000[] = {Value(xa_82786), Value(xb_82787), Value((e_82796 / n3_82788))}; call(G.mix3_257, undefined, t184000, uint32_t(3)); }), K_82776, z_82781)) - 1.0))}; invoke(t183997, NM(186), SITE(121766), t183998, uint32_t(2)); }); });
} }
(void)({ const Value t184002 = ({ const Value t184001[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_82785, undefined, t184001, uint32_t(1)); }); set(c2_82779, NM(179), t184002, SITE(121767)); t184002; });
(void)({ const double t184003 = Jmax(1.2, (0.3 * m3_82783)); set(c2_82779, NM(183), Value(t184003), SITE(121768)); t184003; });
(void)({ const Value t184004 = c2_82779; invoke(t184004, NM(184), SITE(121769), nullptr, uint32_t(0)); });
Value t_82792 = f66(i_82777, get(K_82776, NM(154), SITE(121770))); Value col_82793 = ({ Value t184006 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t184006, ({ const Value t184005[] = {get(i_82777, NM(137), SITE(121771)), Value(4.0)}; call(G.mod2_3296, undefined, t184005, uint32_t(2)); })); });
if (truthy(t_82792)) {
{ double e_82797 = 0.0;
for (; ({ double t184008 = e_82797; less(Value(t184008), get(t_82792, NM(146), SITE(121772)), 0); }); (e_82797 = (e_82797 + 1.0))) {
{
double X_82798 = ({ Value t184011 = get(t_82792, NM(7), SITE(121773)); (num(t184011) - ({ Value t184010 = get(t_82792, NM(145), SITE(121774)); (num(t184010) * (10.0 + ({ double t184009 = e_82797; (t184009 * num(get(t_82792, NM(190), SITE(121775)))); }))); })); });
if (((((X_82798 < (num(get(i_82777, NM(78), SITE(121776))) - A3_82782)) || less(Value(X_82798), add(get(i_82777, NM(78), SITE(121777)), Value(A3_82782)), 1)) || (X_82798 < (xa_82786 - 10.0))) || (X_82798 > (xb_82787 + 10.0)))) {
continue;
}
(void)({ const Value t184012 = c2_82779; invoke(t184012, NM(35), SITE(121778), nullptr, uint32_t(0)); });
(void)({ const Value t184013 = c2_82779; ({ const Value t184014[] = {f13638(Value(X_82798), K_82776, z_82781), Value((num(f13637(Value(X_82798), K_82776, z_82781)) - 1.5))}; invoke(t184013, NM(201), SITE(121779), t184014, uint32_t(2)); }); });
(void)({ const Value t184015 = c2_82779; ({ const Value t184016[] = {Value((-std::atan((({ Value t184021 = ({ const Value t184017 = get(K_82776, NM(79), SITE(121780)); ({ const Value t184018[] = {Value((X_82798 + 6.0)), z_82781}; invoke(t184017, NM(54), SITE(121781), t184018, uint32_t(2)); }); }); (num(t184021) - num(({ const Value t184019 = get(K_82776, NM(79), SITE(121782)); ({ const Value t184020[] = {Value((X_82798 - 6.0)), z_82781}; invoke(t184019, NM(54), SITE(121783), t184020, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t184015, NM(650), SITE(121784), t184016, uint32_t(1)); }); });
Value P15_82799 = ({ const Value t184022[] = {K_82776, Value(0.0), Value(0.0), Value(m3_82783), get(T5_82778, NM(49), SITE(121785))}; call(G.pen6_3233, undefined, t184022, uint32_t(5)); });
(void)({ const Value t184023 = P15_82799; ({ const Value t184024[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t184025[] = {col_82793}; call(f3_82785, undefined, t184025, uint32_t(1)); })}; invoke(t184023, NM(113), SITE(121786), t184024, uint32_t(5)); }); });
(void)({ const Value t184026 = P15_82799; ({ const Value t184027[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t184028[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_82785, undefined, t184028, uint32_t(1)); }), Value(false)}; invoke(t184026, NM(113), SITE(121787), t184027, uint32_t(6)); }); });
(void)({ const Value t184029 = P15_82799; ({ const Value t184030[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t184031[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_82785, undefined, t184031, uint32_t(1)); })}; invoke(t184029, NM(113), SITE(121788), t184030, uint32_t(5)); }); });
{ double q2_82800 = 0.0;
for (; (q2_82800 < 7.0); (q2_82800 = (q2_82800 + 1.0))) {
(void)({ const Value t184033 = P15_82799; ({ const Value t184034[] = {Value(((-7.0) + (q2_82800 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t184035 = K_82776; ({ const Value t184036[] = {({ const Value t184037 = K_82776; ({ const Value t184038[] = {({ const Value t184039 = L3_82780; ({ const Value t184040[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t184039, NM(297), SITE(121789), t184040, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t184041[] = {K_82776}; call(G.eve3_3242, undefined, t184041, uint32_t(1)); })}; invoke(t184037, NM(264), SITE(121790), t184038, uint32_t(3)); }); })}; invoke(t184035, NM(263), SITE(121791), t184036, uint32_t(1)); }); }), Value(false)}; invoke(t184033, NM(113), SITE(121792), t184034, uint32_t(6)); }); });
} }
for (Walk t184042(listed({Value((-9.0)), Value(7.8)})); t184042.next();) { Value q2_82801 = t184042.now();
(void)({ const Value t184043 = P15_82799; ({ const Value t184044[] = {q2_82801, Value(1.1), Value(1.2), Value(2.2), ({ const Value t184045[] = {({ const Value t184046 = K_82776; ({ const Value t184047[] = {col_82793, G.WHITE24_3222, Value(0.25)}; invoke(t184046, NM(264), SITE(121793), t184047, uint32_t(3)); }); })}; call(f3_82785, undefined, t184045, uint32_t(1)); })}; invoke(t184043, NM(113), SITE(121794), t184044, uint32_t(5)); }); });
}
(void)({ const Value t184048 = P15_82799; ({ const Value t184049[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184050[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82785, undefined, t184050, uint32_t(1)); })}; invoke(t184048, NM(113), SITE(121795), t184049, uint32_t(5)); }); });
(void)({ const Value t184051 = P15_82799; ({ const Value t184052[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t184053[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_82785, undefined, t184053, uint32_t(1)); })}; invoke(t184051, NM(113), SITE(121796), t184052, uint32_t(5)); }); });
if ((e_82797 == 0.0)) {
(void)({ const Value t184054[] = {K_82776, ({ const Value t184055 = P15_82799; ({ const Value t184056[] = {Value((num(get(t_82792, NM(145), SITE(121797))) * 9.6))}; invoke(t184055, NM(114), SITE(121798), t184056, uint32_t(1)); }); }), ({ const Value t184057 = P15_82799; ({ const Value t184058[] = {Value(1.6)}; invoke(t184057, NM(271), SITE(121799), t184058, uint32_t(1)); }); }), Value((3.0 * m3_82783)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t184059[] = {K_82776}; call(G.eve3_3242, undefined, t184059, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t184054, uint32_t(6)); });
}
(void)({ const Value t184060 = c2_82779; invoke(t184060, NM(40), SITE(121800), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t184061(listed({Value((-1.0)), Value(1.0)})); t184061.next();) { Value e_82802 = t184061.now();
{
Value X_82803 = ({ Value t184062 = get(i_82777, NM(78), SITE(121801)); add(t184062, Value((num(e_82802) * A3_82782))); }); Value x_82804 = f13638(X_82803, K_82776, z_82781);
if ((less(x_82804, Value((num(get(get(K_82776, NM(113), SITE(121802)), NM(7), SITE(121803))) - (60.0 * m3_82783))), 0) || less(x_82804, add(get(K_82776, NM(327), SITE(121804)), Value((60.0 * m3_82783))), 1))) {
continue;
}
Value P15_82805 = ({ const Value t184063[] = {K_82776, x_82804, add(f13637(X_82803, K_82776, z_82781), Value((2.0 * m3_82783))), Value(m3_82783), get(T5_82778, NM(49), SITE(121805))}; call(G.pen6_3233, undefined, t184063, uint32_t(5)); });
{ double k_82806 = 0.0;
for (; (k_82806 < 14.0); (k_82806 = (k_82806 + 1.0))) {
(void)({ const Value t184065[] = {K_82776, P15_82805, Value(((-26.0) + (k_82806 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t184066 = T5_82778; ({ const Value t184067[] = {Value((70.0 + k_82806))}; invoke(t184066, NM(158), SITE(121806), t184067, uint32_t(1)); }); }))))), ({ Value t184068 = listed({TX(2401), TX(8728), TX(8729)}); element(t184068, Jmod(k_82806, 3.0)); }), ({ const Value t184069[] = {({ Value t184070 = get(i_82777, NM(137), SITE(121807)); add(t184070, Value(k_82806)); }), Value(6.0)}; call(G.mod2_3296, undefined, t184069, uint32_t(2)); })}; call(G.grow2_3283, undefined, t184065, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 100942
Value w13643(const Call& c) { (void)c;     Value a2_82848 = c[0]; 
return listed({listed({a2_82848, Value(2.0)}), listed({a2_82848, Value(17.0)})});
}
// function 101430
Value w13689(const Call& c) { (void)c;   const double w_83203 = num(c.fn->held_()[0]);  Value __83208 = c[0]; Value e_83209 = c[1]; 
return listed({listed({Value((((-w_83203) / 2.0) + ((num(e_83209) * w_83203) / 5.0))), Value(4.1)}), listed({Value((((-w_83203) / 2.0) + ((num(e_83209) * w_83203) / 5.0))), Value(7.1)})});
}
// walkers3 101896
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K_83460 = c[0]; Value q2_83461 = c[1]; Value T5_83462 = c[2]; Value n3_83463 = c[3]; Value reach8_83464 = c[4]; Value v_83465 = c[5]; Value f3_83466 = c[6]; 
double dir_83467 = (less(({ const Value t185981 = T5_83462; ({ const Value t185982[] = {Value(1.0)}; invoke(t185981, NM(158), SITE(122791), t185982, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185986 = listOf(({ const Value t185983[] = {get(K_83460, NM(154), SITE(122792)), v_83465, reach8_83464, Value((num(({ const Value t185984 = T5_83462; ({ const Value t185985[] = {Value(2.0)}; invoke(t185984, NM(158), SITE(122793), t185985, uint32_t(1)); }); })) * num(reach8_83464))), Value(4.0)}; call(G.way_3293, undefined, t185983, uint32_t(5)); })); Value u_83468 = element(t185986, 0.0); Value a2_83469 = element(t185986, 1.0); Value c2_83470 = get(K_83460, NM(160), SITE(122794)); Value g_83471 = get(c2_83470, NM(30), SITE(122795));
if (less(a2_83469, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t185987 = (num(g_83471) * num(a2_83469)); set(c2_83470, NM(30), Value(t185987), SITE(122796)); t185987; });
{ double j_83472 = (num(n3_83463) - 1.0);
for (; (j_83472 >= 0.0); (j_83472 = (j_83472 - 1.0))) {
(void)({ const Value t185989[] = {({ Value t185990 = get(q2_83461, NM(78), SITE(122797)); add(t185990, Value((dir_83467 * (num(u_83468) - (j_83472 * 1.15))))); }), Value(j_83472), Value(dir_83467), Value((num(u_83468) - (j_83472 * 1.15)))}; call(f3_83466, undefined, t185989, uint32_t(4)); });
} }
(void)({ const Value t185991 = g_83471; set(c2_83470, NM(30), t185991, SITE(122798)); t185991; });
return undefined;
}
// diamond 101926
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K_83500 = c[0]; Value P15_83501 = c[1]; Value a2_83502 = c[2]; Value b_83503 = c[3]; Value r_83504 = c[4]; Value draw4_83505 = c[5]; 
(void)({ const Value t186052 = P15_83501; ({ const Value t186053[] = {listed({listed({Value((num(a2_83502) - num(r_83504))), b_83503}), listed({a2_83502, add(b_83503, r_83504)}), listed({add(a2_83502, r_83504), b_83503}), listed({a2_83502, Value((num(b_83503) - num(r_83504)))})}), ({ const Value t186055 = ({ const Value t186054[] = {K_83500}; call(G.near6_2510, undefined, t186054, uint32_t(1)); }); ({ const Value t186056[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t186055, undefined, t186056, uint32_t(1)); }); })}; invoke(t186052, NM(275), SITE(122816), t186053, uint32_t(2)); }); });
(void)({ Value t186058; t186058 = ({ const Value t186059 = draw4_83505; if (t186059.none()) goto L186057; call(t186059, undefined, nullptr, uint32_t(0)); }); L186057: t186058; });
return undefined;
}
// function 102084
Value w13755(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83599 = c.fn->held_()[0]; const Value q2_83600 = c.fn->held_()[1]; const Value T5_83601 = c.fn->held_()[2];  Value X_83602 = c[0]; Value d_83603 = c[1]; Value u_83604 = c[2]; 
(void)({ const Value t186359 = K_83599; ({ const Value t186360[] = {X_83602, get(q2_83600, NM(139), SITE(122978)), ({ Obj* t186361 = object(3); copyInto(t186361, ({ const Value t186362 = K_83599; ({ const Value t186363[] = {get(q2_83600, NM(141), SITE(122979))}; invoke(t186362, NM(379), SITE(122980), t186363, uint32_t(1)); }); })); t186361->put(NM(145), d_83603); t186361->put(NM(142), ({ const Value t186364[] = {u_83604}; call(G.step3_3393, undefined, t186364, uint32_t(1)); })); Value{t186361}; })}; invoke(t186359, NM(157), SITE(122981), t186360, uint32_t(3)); }); });
(void)({ const Value t186365 = K_83599; ({ const Value t186366[] = {TX(8807), add(X_83602, Value((num(d_83603) * 1.3))), get(q2_83600, NM(139), SITE(122982)), made(SHAPE(1671), {d_83603, Value((num(u_83604) * 7.0)), (less(({ const Value t186367 = T5_83601; ({ const Value t186368[] = {Value(4.0)}; invoke(t186367, NM(158), SITE(122983), t186368, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8808) : TX(1901))})}; invoke(t186365, NM(1087), SITE(122984), t186366, uint32_t(4)); }); });
const Value t186375 = listOf(listed({({ const Value t186369 = K_83599; ({ const Value t186370[] = {X_83602, get(q2_83600, NM(139), SITE(122985))}; invoke(t186369, NM(323), SITE(122986), t186370, uint32_t(2)); }); }), ({ const Value t186371 = K_83599; ({ const Value t186372[] = {({ const Value t186373 = get(K_83599, NM(150), SITE(122987)); ({ const Value t186374[] = {X_83602}; invoke(t186373, NM(42), SITE(122988), t186374, uint32_t(1)); }); }), get(q2_83600, NM(139), SITE(122989))}; invoke(t186371, NM(324), SITE(122990), t186372, uint32_t(2)); }); }), get(T5_83601, NM(265), SITE(122991))})); Value x_83605 = element(t186375, 0.0); Value y_83606 = element(t186375, 1.0); Value m3_83607 = element(t186375, 2.0);
(void)({ const Value t186376 = get(K_83599, NM(160), SITE(122992)); invoke(t186376, NM(180), SITE(122993), nullptr, uint32_t(0)); });
(void)({ const Value t186377 = get(K_83599, NM(160), SITE(122994)); ({ const Value t186378[] = {add(x_83605, Value(((num(d_83603) * 0.3) * num(m3_83607)))), Value((num(y_83606) - (0.85 * num(m3_83607))))}; invoke(t186377, NM(187), SITE(122995), t186378, uint32_t(2)); }); });
(void)({ const Value t186379 = get(K_83599, NM(160), SITE(122996)); ({ const Value t186380[] = {add(x_83605, Value(((num(d_83603) * 0.8) * num(m3_83607)))), Value((num(y_83606) - (0.4 * num(m3_83607)))), add(x_83605, Value(((num(d_83603) * 1.5) * num(m3_83607)))), Value((num(y_83606) - (0.5 * num(m3_83607))))}; invoke(t186379, NM(243), SITE(122997), t186380, uint32_t(4)); }); });
(void)({ Value t186385 = get(K_83599, NM(160), SITE(122998)); ({ const Value t186384 = ({ const Value t186382 = ({ const Value t186381[] = {K_83599}; call(G.near6_2510, undefined, t186381, uint32_t(1)); }); ({ const Value t186383[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t186382, undefined, t186383, uint32_t(1)); }); }); set(t186385, NM(179), t186384, SITE(122999)); t186384; }); });
(void)({ const double t186386 = 0.9; set(get(K_83599, NM(160), SITE(123000)), NM(183), Value(t186386), SITE(123001)); t186386; });
(void)({ const Value t186387 = get(K_83599, NM(160), SITE(123002)); invoke(t186387, NM(184), SITE(123003), nullptr, uint32_t(0)); });
return undefined;
}
// rickshaw 102554
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value K_83957 = c[0]; Value q2_83958 = c[1]; Value T5_83959 = c[2]; 
Value one9_83960 = Value(function(w13807, "one9", 3, {K_83957, q2_83958, T5_83959}, 2));
(void)({ const Value t187468[] = {K_83957, get(q2_83958, NM(78), SITE(123643)), get(q2_83958, NM(139), SITE(123644)), get(q2_83958, NM(141), SITE(123645)), Value(60.0), Value(1.9), Value(object()), one9_83960}; call(G.goes_3353, undefined, t187468, uint32_t(8)); });
return undefined;
}
// foxshrine 102791
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value K_84134 = c[0]; Value q2_84135 = c[1]; Value T5_84136 = c[2]; 
Value P15_84137 = ({ const Value t187979[] = {K_84134, T5_84136}; call(G.at8_3388, undefined, t187979, uint32_t(2)); });
(void)({ const Value t187980 = T5_84136; ({ const Value t187981[] = {get(T5_84136, NM(7), SITE(123929)), get(T5_84136, NM(8), SITE(123930)), Value(1.6)}; invoke(t187980, NM(341), SITE(123931), t187981, uint32_t(3)); }); });
{ double e_84139 = 3.0;
for (; (e_84139 >= 0.0); (e_84139 = (e_84139 - 1.0))) {
(void)({ const Value t187983[] = {K_84134, P15_84137, Value(((-0.9) + (e_84139 * 0.62))), Value((2.5 - (e_84139 * 0.14))), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t187983, uint32_t(6)); });
} }
(void)({ const Value t187984[] = {K_84134, P15_84137, Value(2.6), Value(1.0)}; call(G.foxes_3375, undefined, t187984, uint32_t(4)); });
Value f3_84138 = ({ const Value t187985[] = {K_84134}; call(G.near6_2510, undefined, t187985, uint32_t(1)); });
(void)({ const Value t187986 = P15_84137; ({ const Value t187987[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t187988[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_84138, undefined, t187988, uint32_t(1)); })}; invoke(t187986, NM(113), SITE(123932), t187987, uint32_t(5)); }); });
(void)({ const Value t187989 = P15_84137; ({ const Value t187990[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t187991[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_84138, undefined, t187991, uint32_t(1)); })}; invoke(t187989, NM(113), SITE(123933), t187990, uint32_t(5)); }); });
(void)({ const Value t187992 = P15_84137; ({ const Value t187993[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t187994[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_84138, undefined, t187994, uint32_t(1)); })}; invoke(t187992, NM(275), SITE(123934), t187993, uint32_t(2)); }); });
return undefined;
}
// dryOf 104751
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value w_84851 = c[0]; Value doy_84852 = c[1]; 
return Value((truthy(({ const Value t189351 = get(get(w_84851, NM(79), SITE(124816)), NM(1381), SITE(124817)); truthy(t189351) ? t189351 : get(get(w_84851, NM(79), SITE(124818)), NM(996), SITE(124819)); })) ? 0.0 : ({ Value t189350 = ({ const Value t189348[] = {doy_84852, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t189348, uint32_t(3)); }); Jmax(num(t189350), (1.0 - num(({ const Value t189349[] = {doy_84852, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t189349, uint32_t(3)); })))); })));
}
// winds 105361
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value b_84900 = c[0]; 
double turn6_84901 = (less(({ const Value t189394[] = {Value(double(i32(num(get(b_84900, NM(78), SITE(124851)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t189394, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w14021, "", 1, {Value(turn6_84901)}, 2));
}
// across2 105495
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value l_84929 = c[0]; Value d_84930 = c[1]; 
double j_84931 = 1.0;
while ((({ double t189438 = j_84931; (t189438 < (num(lengthOf(l_84929, SITE(124882))) - 1.0)); }) && less(get(element(l_84929, j_84931), NM(248), SITE(124883)), d_84930, 0))) {
(j_84931 = (j_84931 + 1.0));
}
Value a2_84932 = element(l_84929, (j_84931 - 1.0)); Value b_84933 = element(l_84929, j_84931);
return ({ const Value t189439[] = {get(a2_84932, NM(203), SITE(124884)), get(b_84933, NM(203), SITE(124885)), ({ const Value t189440[] = {Value(({ double t189442 = (num(d_84930) - num(get(a2_84932, NM(248), SITE(124886)))); (t189442 / Jmax(0.01, ({ Value t189441 = get(b_84933, NM(248), SITE(124887)); (num(t189441) - num(get(a2_84932, NM(248), SITE(124888)))); }))); }))}; call(G.clamp4_256, undefined, t189440, uint32_t(1)); })}; call(G.mix3_257, undefined, t189439, uint32_t(3)); });
}
// line9 108624
Value f14270(Value X_86484, Value Y_86485, double d_86486, double y02_86487, double y12_86488, double sag_86489, double w_86490, Value c2_86491, Value K_86453) { 
double m3_86492 = (num(add(X_86484, Y_86485)) / 2.0); double y_86493 = (((y02_86487 + y12_86488) / 2.0) - sag_86489);
(void)({ const Value t191961 = K_86453; ({ const Value t191962[] = {X_86484, Value(y02_86487), Value(d_86486), Value(m3_86492), Value(y_86493), Value(d_86486), Value(w_86490), c2_86491}; invoke(t191961, NM(741), SITE(126220), t191962, uint32_t(8)); }); });
(void)({ const Value t191963 = K_86453; ({ const Value t191964[] = {Value(m3_86492), Value(y_86493), Value(d_86486), Y_86485, Value(y12_86488), Value(d_86486), Value(w_86490), c2_86491}; invoke(t191963, NM(741), SITE(126221), t191964, uint32_t(8)); }); });
return undefined;
}
// nevada 110699
Value w14377(const Call& c) { (void)c;     Value R5_87025 = c[0]; 
return (truthy(get(R5_87025, NM(742), SITE(127073))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R5_87025, NM(1576), SITE(127072)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// leave 111119
Value w14443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_87326 = c[0]; 
for (Walk t194174(({ const Value t194175 = get(out10_87326, NM(2646), SITE(127544)); truthy(t194175) ? t194175 : Value(array()); })); t194174.next();) { Value A3_87327 = t194174.now();
if (!truthy(({ const Value t194176 = A3_87327; const Value t194178 = get(t194176, NM(3214), SITE(127545)); const double t194179 = (num(t194178) - 1.0); set(t194176, NM(3214), Value(t194179), SITE(127546)); t194179; }))) {
{
(void)({ const Value t194180 = A3_87327; invoke(t194180, NM(1057), SITE(127547), nullptr, uint32_t(0)); });
(void)({ const Value t194181 = get(self, NM(2646), SITE(127548)); ({ const Value t194182[] = {get(A3_87327, NM(50), SITE(127549))}; invoke(t194181, NM(528), SITE(127550), t194182, uint32_t(1)); }); });
}
}
}
(void)({ const Value t194183 = null; set(out10_87326, NM(2646), t194183, SITE(127551)); t194183; });
return undefined;
}
// function 111708
Value w14606(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88156 = c[0]; 
return ({ Value t195355 = ({ const Value t195354[] = {f3_88156}; call(o_88144, undefined, t195354, uint32_t(1)); }); add(t195355, Value((num(e_88152) * 0.84))); });
}
// go 114411
Value w14802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_88984 = c[0]; 
Value A3_88985 = get(self, NM(1822), SITE(129284)); Value h4_88986 = ({ const Value t196748 = get(self, NM(133), SITE(129285)); !t196748.none() ? t196748 : Value(0.0); }); Value l_88987 = ({ const Value t196753 = ({ const Value t196749 = A3_88985; ({ const Value t196750[] = {Value(function(w14803, "", 1, {which_88984}, 2))}; invoke(t196749, NM(381), SITE(129286), t196750, uint32_t(1)); }); }); truthy(t196753) ? t196753 : ((equal(get(self, NM(1071), SITE(129291)), TX(214)) && (less(h4_88986, Value(16.3), 1) && less(h4_88986, Value(17.2), 0))) ? element(A3_88985, 0.0) : element(A3_88985, (equal(get(self, NM(146), SITE(129290)), Value(0.0)) ? 0.0 : double(i32(({ Value t196752 = ({ const Value t196751[] = {get(self, NM(137), SITE(129287)), Value(71.0), get(self, NM(146), SITE(129288))}; call(G.hash_260, undefined, t196751, uint32_t(3)); }); (num(t196752) * num(lengthOf(A3_88985, SITE(129289)))); })) | i32(0.0))))); });
({ const Value t196754 = self; const Value t196756 = get(t196754, NM(146), SITE(129292)); const double t196757 = (num(t196756) + 1.0); set(t196754, NM(146), Value(t196757), SITE(129293)); t196757; });
(void)({ const Value t196761 = ({ Obj* t196758 = object(5); copyInto(t196758, l_88987); t196758->put(NM(153), Value(0.0)); t196758->put(NM(131), ({ const Value t196760 = ({ Value t196759 = get(self, NM(2627), SITE(129294)); element(t196759, get(l_88987, NM(65), SITE(129295))); }); truthy(t196760) ? t196760 : Value(1.0); })); t196758->put(NM(706), Value(false)); t196758->put(NM(1161), Value(0.0)); Value{t196758}; }); set(self, NM(2055), t196761, SITE(129296)); t196761; });
(void)({ const Value t196762 = get(self, NM(1254), SITE(129297)); ({ const Value t196763[] = {TX(5089)}; invoke(t196762, NM(2), SITE(129298), t196763, uint32_t(1)); }); });
return l_88987;
}
// put 115693
Value w14850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89118 = c[0]; Value col_89119 = c[1]; Value k_89120 = c[2]; Value t197066 = c[3]; if (t197066.undef()) t197066 = Value(0.0); Value w0_89121 = t197066; Value t197067 = c[4]; if (t197067.undef()) t197067 = Value(0.0); Value w1_89122 = t197067; Value t197068 = c[5]; if (t197068.undef()) t197068 = null; Value c2_89123 = t197068; Value t197069 = c[6]; if (t197069.undef()) t197069 = Value(0.0); Value s2_89124 = t197069; 
if (({ double t197070 = (num(add(get(self, NM(146), SITE(129563)), Value(1.0))) * 28.0); less(Value(t197070), get(get(self, NM(127), SITE(129564)), NM(3205), SITE(129565)), 1); })) {
{
Value b_89127 = ({ const Value t197071[] = {Value((num(get(get(self, NM(127), SITE(129566)), NM(3205), SITE(129567))) * 2.0))}; construct(global(NM(1813), SITE(129568)), t197071, uint32_t(1)); });
(void)({ const Value t197073 = ({ const Value t197072[] = {b_89127}; construct(global(NM(1174), SITE(129569)), t197072, uint32_t(1)); }); ({ const Value t197074[] = {get(self, NM(569), SITE(129570))}; invoke(t197073, NM(200), SITE(129571), t197074, uint32_t(1)); }); });
(void)({ const Value t197075 = b_89127; set(self, NM(127), t197075, SITE(129572)); t197075; });
(void)({ const Value t197077 = ({ const Value t197076[] = {b_89127}; construct(global(NM(540), SITE(129573)), t197076, uint32_t(1)); }); set(self, NM(202), t197077, SITE(129574)); t197077; });
(void)({ const Value t197079 = ({ const Value t197078[] = {b_89127}; construct(global(NM(1174), SITE(129575)), t197078, uint32_t(1)); }); set(self, NM(569), t197079, SITE(129576)); t197079; });
}
}
double i_89125 = (num(get(self, NM(146), SITE(129577))) * 7.0); double j_89126 = ((num(get(self, NM(146), SITE(129578))) * 28.0) + 12.0);
(void)({ Value t197081 = get(self, NM(202), SITE(129579)); ({ const Value t197080 = element(p_89118, 0.0); put(t197081, Value(i_89125), t197080); t197080; }); });
(void)({ Value t197083 = get(self, NM(202), SITE(129580)); ({ const Value t197082 = element(p_89118, 1.0); put(t197083, Value((i_89125 + 1.0)), t197082); t197082; }); });
(void)({ Value t197085 = get(self, NM(202), SITE(129581)); ({ const Value t197084 = element(p_89118, 2.0); put(t197085, Value((i_89125 + 2.0)), t197084); t197084; }); });
(void)({ Value t197088 = get(self, NM(569), SITE(129582)); ({ const Value t197087 = ({ const Value t197086[] = {element(col_89119, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197086, uint32_t(3)); }); put(t197088, Value(j_89126), t197087); t197087; }); });
(void)({ Value t197091 = get(self, NM(569), SITE(129583)); ({ const Value t197090 = ({ const Value t197089[] = {element(col_89119, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197089, uint32_t(3)); }); put(t197091, Value((j_89126 + 1.0)), t197090); t197090; }); });
(void)({ Value t197094 = get(self, NM(569), SITE(129584)); ({ const Value t197093 = ({ const Value t197092[] = {element(col_89119, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197092, uint32_t(3)); }); put(t197094, Value((j_89126 + 2.0)), t197093); t197093; }); });
(void)({ const Value t197095 = k_89120; put(get(self, NM(569), SITE(129585)), Value((j_89126 + 3.0)), t197095); t197095; });
(void)({ const Value t197096 = w0_89121; put(get(self, NM(202), SITE(129586)), Value((i_89125 + 4.0)), t197096); t197096; });
(void)({ const Value t197097 = w1_89122; put(get(self, NM(202), SITE(129587)), Value((i_89125 + 5.0)), t197097); t197097; });
if (truthy(c2_89123)) {
{
(void)({ Value t197100 = get(self, NM(569), SITE(129588)); ({ const Value t197099 = ({ const Value t197098[] = {element(c2_89123, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197098, uint32_t(3)); }); put(t197100, Value((j_89126 + 12.0)), t197099); t197099; }); });
(void)({ Value t197103 = get(self, NM(569), SITE(129589)); ({ const Value t197102 = ({ const Value t197101[] = {element(c2_89123, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197101, uint32_t(3)); }); put(t197103, Value((j_89126 + 13.0)), t197102); t197102; }); });
(void)({ Value t197106 = get(self, NM(569), SITE(129590)); ({ const Value t197105 = ({ const Value t197104[] = {element(c2_89123, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197104, uint32_t(3)); }); put(t197106, Value((j_89126 + 14.0)), t197105); t197105; }); });
(void)({ Value t197109 = get(self, NM(569), SITE(129591)); ({ const double t197108 = ((num(({ const Value t197107[] = {s2_89124, Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197107, uint32_t(3)); })) * 255.0) + 0.5); put(t197109, Value((j_89126 + 15.0)), Value(t197108)); t197108; }); });
}
} else {
{
(void)({ Value t197116 = get(self, NM(569), SITE(129595)); ({ const double t197115 = ({ Value t197114 = get(self, NM(569), SITE(129594)); ({ const double t197113 = ({ Value t197112 = get(self, NM(569), SITE(129593)); ({ const double t197111 = ({ const double t197110 = 0.0; put(get(self, NM(569), SITE(129592)), Value((j_89126 + 15.0)), Value(t197110)); t197110; }); put(t197112, Value((j_89126 + 14.0)), Value(t197111)); t197111; }); }); put(t197114, Value((j_89126 + 13.0)), Value(t197113)); t197113; }); }); put(t197116, Value((j_89126 + 12.0)), Value(t197115)); t197115; }); });
}
}
({ const Value t197117 = self; const Value t197119 = get(t197117, NM(146), SITE(129596)); const double t197120 = (num(t197119) + 1.0); set(t197117, NM(146), Value(t197120), SITE(129597)); t197120; });
return undefined;
}
// strip5 116875
Value f15036(Value oa_90100, Value ob_90101, double h0_90102, double h1_90103, Value col_90104, double k_90105, Value L3_90080, Value R02_90092, Value a2_90097, Value b_90098) { if (missing(k_90105)) k_90105 = 3.0; 
(void)({ const Value t199292 = L3_90080; ({ const Value t199293[] = {({ const Value t199294[] = {a2_90097, oa_90100, Value(h0_90102)}; call(R02_90092, undefined, t199294, uint32_t(3)); }), ({ const Value t199295[] = {b_90098, ob_90101, Value(h0_90102)}; call(R02_90092, undefined, t199295, uint32_t(3)); }), ({ const Value t199296[] = {b_90098, ob_90101, Value(h1_90103)}; call(R02_90092, undefined, t199296, uint32_t(3)); }), ({ const Value t199297[] = {a2_90097, oa_90100, Value(h1_90103)}; call(R02_90092, undefined, t199297, uint32_t(3)); }), col_90104, Value(k_90105)}; invoke(t199292, NM(1663), SITE(131447), t199293, uint32_t(6)); }); });
return undefined;
}
// function 116910
Value w15040(const Call& c) { (void)c;   const Value L3_90080 = c.fn->held_()[0]; const Value R02_90092 = c.fn->held_()[1]; const Value p_90115 = c.fn->held_()[2]; const Value col_90118 = c.fn->held_()[3];  Value A3_90148 = c[0]; Value B13_90149 = c[1]; Value C6_90150 = c[2]; Value D10_90151 = c[3]; 
return ({ const Value t199310 = L3_90080; ({ const Value t199311[] = {({ Arr* t199312 = array(2); t199312->push(p_90115); spread(t199312, A3_90148); const Value t199312r = call(R02_90092, undefined, t199312->a, uint32_t(t199312->n)); keep(t199312); t199312r; }), ({ Arr* t199313 = array(2); t199313->push(p_90115); spread(t199313, B13_90149); const Value t199313r = call(R02_90092, undefined, t199313->a, uint32_t(t199313->n)); keep(t199313); t199313r; }), ({ Arr* t199314 = array(2); t199314->push(p_90115); spread(t199314, C6_90150); const Value t199314r = call(R02_90092, undefined, t199314->a, uint32_t(t199314->n)); keep(t199314); t199314r; }), ({ Arr* t199315 = array(2); t199315->push(p_90115); spread(t199315, D10_90151); const Value t199315r = call(R02_90092, undefined, t199315->a, uint32_t(t199315->n)); keep(t199315); t199315r; }), col_90118, Value(3.0)}; invoke(t199310, NM(1663), SITE(131455), t199311, uint32_t(6)); }); });
}
// line5 119972
Value w15299(const Call& c) { (void)c;     Value P15_91641 = c[0]; Value l_91642 = restArgs(c, 1); 
for (Walk t202416(l_91642); t202416.next();) { Value d_91643 = t202416.now();
(void)({ const Value t202417 = P15_91641; ({ const Value t202418[] = {d_91643, Value(0.5), TX(2576), Value(0.75)}; invoke(t202417, NM(570), SITE(134532), t202418, uint32_t(4)); }); });
}
return undefined;
}
// nose 121031
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91846 = c[0]; 
Value f3_91847 = ({ const Value t203501[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_4024, undefined, t203501, uint32_t(6)); });
(void)({ const Value t203502 = P15_91846; ({ const Value t203503[] = {f3_91847}; invoke(t203502, NM(202), SITE(134847), t203503, uint32_t(1)); }); });
(void)({ const Value t203504 = P15_91846; ({ const Value t203505[] = {f3_91847, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.5), G.SH_4033, Value(0.06)}), listed({Value(0.94), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t203504, NM(266), SITE(134848), t203505, uint32_t(4)); }); });
(void)({ const Value t203506 = P15_91846; ({ const Value t203507[] = {f3_91847, Value(0.7), TX(2576), Value(0.7)}; invoke(t203506, NM(204), SITE(134849), t203507, uint32_t(4)); }); });
(void)({ const Value t203508 = P15_91846; ({ const Value t203509[] = {({ const Value t203510[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t203510, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t203508, NM(266), SITE(134850), t203509, uint32_t(4)); }); });
(void)({ const Value t203511 = P15_91846; ({ const Value t203512[] = {({ const Value t203513[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t203513, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t203511, NM(204), SITE(134851), t203512, uint32_t(4)); }); });
(void)f4930(P15_91846, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t203514 = P15_91846; ({ const Value t203515[] = {TX(9091), Value(1.4), TX(242), Value(0.9)}; invoke(t203514, NM(204), SITE(134852), t203515, uint32_t(4)); }); });
Value g_91848 = ({ const Value t203516[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t203516, uint32_t(5)); });
(void)({ const Value t203517[] = {P15_91846, g_91848, Value(72.0), Value(108.0)}; call(G.hole2_4050, undefined, t203517, uint32_t(4)); });
(void)({ const Value t203518[] = {P15_91846, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2603), Value(0.8), Value(1.5)}; call(G.slats_4049, undefined, t203518, uint32_t(9)); });
(void)({ const Value t203519 = P15_91846; ({ const Value t203520[] = {g_91848, Value(1.2), TX(2581), Value(0.9)}; invoke(t203519, NM(204), SITE(134853), t203520, uint32_t(4)); }); });
(void)f4911(P15_91846, TX(212), Value(57.0), 92.0, 9.4, TX(2581), undefined);
(void)({ const Value t203521[] = {P15_91846, Value(77.0), Value(4.0), listed({listed({TX(1937), Value(99.0)})})}; call(G.discs_4087, undefined, t203521, uint32_t(4)); });
(void)({ const Value t203522 = P15_91846; ({ const Value t203523[] = {TX(8999), ({ const Value t203524[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov2_4026, undefined, t203524, uint32_t(3)); })}; invoke(t203522, NM(287), SITE(134854), t203523, uint32_t(2)); }); });
(void)({ const Value t203525 = P15_91846; ({ const Value t203526[] = {({ const Value t203527[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4025, undefined, t203527, uint32_t(5)); }), TX(2581)}; invoke(t203525, NM(202), SITE(134855), t203526, uint32_t(2)); }); });
(void)({ const Value t203528 = P15_91846; ({ const Value t203529[] = {({ const Value t203530[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4025, undefined, t203530, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203528, NM(266), SITE(134856), t203529, uint32_t(4)); }); });
(void)({ const Value t203531 = P15_91846; ({ const Value t203532[] = {TX(9092), Value(3.2), TX(2581), Value(1.0)}; invoke(t203531, NM(204), SITE(134857), t203532, uint32_t(4)); }); });
(void)({ const Value t203533 = P15_91846; ({ const Value t203534[] = {({ const Value t203535[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx2_4025, undefined, t203535, uint32_t(5)); }), TX(2602), Value(0.7)}; invoke(t203533, NM(202), SITE(134858), t203534, uint32_t(3)); }); });
(void)({ const Value t203536 = P15_91846; ({ const Value t203537[] = {TX(9093), Value(3.0), TX(2603), Value(0.7)}; invoke(t203536, NM(204), SITE(134859), t203537, uint32_t(4)); }); });
(void)({ const Value t203538[] = {P15_91846, Value(75.0), TX(2597)}; call(G.plate5_7256, undefined, t203538, uint32_t(3)); });
(void)({ const Value t203539 = P15_91846; ({ const Value t203540[] = {({ const Value t203541[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx2_4025, undefined, t203541, uint32_t(5)); }), TX(2581)}; invoke(t203539, NM(202), SITE(134860), t203540, uint32_t(2)); }); });
(void)({ const Value t203542 = P15_91846; ({ const Value t203543[] = {({ const Value t203544[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx2_4025, undefined, t203544, uint32_t(5)); }), TX(2581)}; invoke(t203542, NM(202), SITE(134861), t203543, uint32_t(2)); }); });
(void)({ const Value t203545[] = {P15_91846, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2581)}; call(G.ears2_4041, undefined, t203545, uint32_t(6)); });
(void)({ const Value t203546 = P15_91846; ({ const Value t203547[] = {({ const Value t203548[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx2_4025, undefined, t203548, uint32_t(5)); }), TX(2581)}; invoke(t203546, NM(127), SITE(134862), t203547, uint32_t(2)); }); });
(void)({ const Value t203549 = P15_91846; ({ const Value t203550[] = {({ const Value t203551[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx2_4025, undefined, t203551, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t203549, NM(127), SITE(134863), t203550, uint32_t(3)); }); });
return undefined;
}
// nose 121329
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91879 = c[0]; 
Value d_91880 = ({ const Value t203821[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx2_4025, undefined, t203821, uint32_t(5)); });
(void)({ const Value t203822[] = {P15_91879, d_91880, Value(74.0), Value(92.0)}; call(G.hole2_4050, undefined, t203822, uint32_t(4)); });
(void)({ const Value t203823[] = {P15_91879, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2603), Value(0.8), Value(1.2)}; call(G.slats_4049, undefined, t203823, uint32_t(9)); });
(void)({ const Value t203824 = P15_91879; ({ const Value t203825[] = {d_91880, Value(1.0), TX(2619), Value(0.7)}; invoke(t203824, NM(204), SITE(134935), t203825, uint32_t(4)); }); });
(void)({ const Value t203826 = P15_91879; ({ const Value t203827[] = {TX(212), ({ const Value t203828[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4025, undefined, t203828, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t203826, NM(287), SITE(134936), t203827, uint32_t(3)); }); });
(void)({ const Value t203829 = P15_91879; ({ const Value t203830[] = {({ const Value t203831[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4025, undefined, t203831, uint32_t(5)); }), Value(1.0), TX(2581), Value(0.9)}; invoke(t203829, NM(570), SITE(134937), t203830, uint32_t(4)); }); });
(void)({ const Value t203832 = P15_91879; ({ const Value t203833[] = {TX(1937), ({ const Value t203834[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx2_4025, undefined, t203834, uint32_t(5)); })}; invoke(t203832, NM(287), SITE(134938), t203833, uint32_t(2)); }); });
for (Walk t203835(listed({Value(70.0), Value(84.0), Value(97.0)})); t203835.next();) { Value y_91881 = t203835.now();
(void)({ const Value t203836 = P15_91879; ({ const Value t203837[] = {glue({TX(9114), y_91881, TX(9115), y_91881}), Value(3.0), TX(2581), Value(1.0)}; invoke(t203836, NM(204), SITE(134939), t203837, uint32_t(4)); }); });
}
for (Walk t203838(listed({Value(50.0), Value(26.0)})); t203838.next();) { Value x_91882 = t203838.now();
(void)({ const Value t203839 = P15_91879; ({ const Value t203840[] = {glue({TX(260), x_91882, TX(9116), x_91882, TX(9117)}), Value(3.2), TX(2581), Value(1.0)}; invoke(t203839, NM(570), SITE(134940), t203840, uint32_t(4)); }); });
}
for (Walk t203841(listed({Value(70.6), Value(84.6), Value(97.6)})); t203841.next();) { Value y_91883 = t203841.now();
(void)({ const Value t203842 = P15_91879; ({ const Value t203843[] = {glue({TX(9114), y_91883, TX(9115), y_91883}), Value(0.6), TX(2603), Value(0.6)}; invoke(t203842, NM(204), SITE(134941), t203843, uint32_t(4)); }); });
}
return undefined;
}
// function 121358
Value w15401(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91884 = c.fn->held_()[0]; const Value back5_91885 = c.fn->held_()[1]; const Value hats_91888 = c.fn->held_()[2];  const Value t203862 = listOf(c[0]); Value x_91889 = element(t203862, 0.0); Value y_91890 = element(t203862, 1.0); Value col_91891 = element(t203862, 2.0); Value i_91892 = c[1]; 
if (truthy(get(get(P15_91884, NM(143), SITE(134949)), NM(720), SITE(134950)))) {
return undefined;
}
(void)({ Value t203863 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_91892); Value t203864 = ({ 0.0; undefined; }); f4923(P15_91884, x_91889, y_91890, 1.0, col_91891, t203863, t203864, Value(!truthy(back5_91885))); });
Value h4_91893 = element(hats_91888, i_91892);
(void)({ const Value t203865 = P15_91884; ({ const Value t203866[] = {({ const Value t203867[] = {x_91889, add(y_91890, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov2_4026, undefined, t203867, uint32_t(4)); }), h4_91893}; invoke(t203865, NM(202), SITE(134951), t203866, uint32_t(2)); }); });
(void)({ const Value t203868 = P15_91884; ({ const Value t203869[] = {glue({TX(260), Value((num(x_91889) - 8.6)), TX(1), add(y_91890, Value(5.0)), TX(2599), Value((num(x_91889) - 8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.6)), TX(1), add(y_91890, Value(5.0)), TX(262)}), h4_91893}; invoke(t203868, NM(202), SITE(134952), t203869, uint32_t(2)); }); });
(void)({ const Value t203870 = P15_91884; ({ const Value t203871[] = {glue({TX(260), Value((num(x_91889) - 8.6)), TX(1), add(y_91890, Value(5.0)), TX(2599), Value((num(x_91889) - 8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.6)), TX(1), add(y_91890, Value(5.0)), TX(262)}), add(y_91890, Value(5.0)), add(y_91890, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203870, NM(266), SITE(134953), t203871, uint32_t(4)); }); });
return undefined;
}
// nose 122149
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92028 = c[0]; 
(void)f4942(P15_92028, 0.0);
(void)({ const Value t204728[] = {P15_92028, Value(100.0), Value(125.0)}; call(G.deck3_4109, undefined, t204728, uint32_t(3)); });
(void)({ const Value t204729 = P15_92028; ({ const Value t204730[] = {({ const Value t204731[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204731, uint32_t(4)); }), TX(2581)}; invoke(t204729, NM(127), SITE(135193), t204730, uint32_t(2)); }); });
return undefined;
}
// box5 124767
Value w15670(const Call& c) { (void)c;     Value x_92549 = c[0]; Value y_92550 = c[1]; Value w_92551 = c[2]; Value h4_92552 = c[3]; Value t207614 = c[4]; if (t207614.undef()) t207614 = Value(0.0); Value r_92553 = t207614; 
return glue({TX(260), add(Value((num(x_92549) - (num(w_92551) / 2.0))), r_92553), TX(1), Value((num(y_92550) - (num(h4_92552) / 2.0))), TX(2577), Value((num(w_92551) - (2.0 * num(r_92553)))), TX(2686), r_92553, TX(2687), r_92553, TX(1), r_92553, TX(2578), Value((num(h4_92552) - (2.0 * num(r_92553)))), TX(9333), r_92553, TX(231), Value((-num(r_92553))), TX(1), r_92553, TX(2577), Value(((2.0 * num(r_92553)) - num(w_92551))), TX(2686), Value((-num(r_92553))), TX(2687), Value((-num(r_92553))), TX(1), Value((-num(r_92553))), TX(2578), Value(((2.0 * num(r_92553)) - num(h4_92552))), TX(9333), Value((-num(r_92553))), TX(231), r_92553, TX(1), Value((-num(r_92553))), TX(262)});
}
// round11 124768
Value w15671(const Call& c) { (void)c;     Value P15_92554 = c[0]; Value d_92555 = c[1]; Value w_92556 = c[2]; Value top3_92557 = c[3]; Value t207615 = c[4]; if (t207615.undef()) t207615 = Value(14.0); Value low9_92558 = t207615; Value t207616 = c[5]; if (t207616.undef()) t207616 = Value(62.0); Value belt2_92559 = t207616; 
(void)({ const Value t207617 = P15_92554; ({ const Value t207618[] = {d_92555, low9_92558, belt2_92559, listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t207617, NM(266), SITE(136172), t207618, uint32_t(4)); }); });
(void)({ const Value t207619 = P15_92554; ({ const Value t207620[] = {d_92555, Value(((-num(w_92556)) / 2.0)), Value((num(w_92556) / 2.0)), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.05), TX(1850), Value(0.42)}), listed({Value(0.16), TX(1850), Value(0.0)}), listed({Value(0.84), TX(1850), Value(0.0)}), listed({Value(0.95), TX(1850), Value(0.42)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t207619, NM(1868), SITE(136173), t207620, uint32_t(4)); }); });
(void)({ const Value t207621 = P15_92554; ({ const Value t207622[] = {d_92555, belt2_92559, top3_92557, listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t207621, NM(266), SITE(136174), t207622, uint32_t(4)); }); });
return undefined;
}
// band5 124773
Value w15672(const Call& c) { (void)c;     Value P15_92560 = c[0]; Value d_92561 = c[1]; Value a2_92562 = c[2]; Value b_92563 = c[3]; Value col_92564 = c[4]; Value q2_92565 = c[5]; 
return ({ const Value t207623 = P15_92560; ({ const Value t207624[] = {d_92561, a2_92562, b_92563, listed({listed({Value(0.0), col_92564, Value(0.0)}), listed({Value(0.5), col_92564, q2_92565}), listed({Value(1.0), col_92564, Value(0.0)})})}; invoke(t207623, NM(266), SITE(136175), t207624, uint32_t(4)); }); });
}
// dash 125245
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92649 = c[0]; 
(void)({ const Value t208613 = P15_92649; ({ const Value t208614[] = {({ const Value t208615[] = {TX(9581)}; call(G.s_4156, undefined, t208615, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208613, NM(202), SITE(136516), t208614, uint32_t(2)); }); });
(void)({ const Value t208616 = P15_92649; ({ const Value t208617[] = {({ const Value t208618[] = {TX(9582)}; call(G.s_4156, undefined, t208618, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t208616, NM(266), SITE(136517), t208617, uint32_t(4)); }); });
(void)({ const Value t208619 = P15_92649; ({ const Value t208620[] = {({ const Value t208621[] = {TX(9583)}; call(G.s_4156, undefined, t208621, uint32_t(1)); }), TX(242)}; invoke(t208619, NM(202), SITE(136518), t208620, uint32_t(2)); }); });
(void)({ const Value t208622 = P15_92649; ({ const Value t208623[] = {({ const Value t208624[] = {TX(9583)}; call(G.s_4156, undefined, t208624, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208622, NM(204), SITE(136519), t208623, uint32_t(4)); }); });
(void)({ const Value t208625 = P15_92649; ({ const Value t208626[] = {TX(9584), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t208625, NM(204), SITE(136520), t208626, uint32_t(4)); }); });
{ double y_92651 = (-29.4);
for (; (y_92651 > (-37.6)); (void)(y_92651 = (y_92651 - 1.9))) {
(void)({ const Value t208628 = P15_92649; ({ const Value t208629[] = {glue({TX(9585), Value(y_92651), TX(9586), Value((y_92651 - 0.1)), TX(9587)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t208628, NM(204), SITE(136521), t208629, uint32_t(4)); }); });
} }
(void)({ const Value t208630 = P15_92649; ({ const Value t208631[] = {({ const Value t208632[] = {TX(9588)}; call(G.s_4156, undefined, t208632, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208630, NM(202), SITE(136522), t208631, uint32_t(2)); }); });
(void)({ const Value t208633 = P15_92649; ({ const Value t208634[] = {({ const Value t208635[] = {TX(9589)}; call(G.s_4156, undefined, t208635, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208633, NM(202), SITE(136523), t208634, uint32_t(2)); }); });
(void)({ const Value t208636 = P15_92649; ({ const Value t208637[] = {({ const Value t208638[] = {TX(9590)}; call(G.s_4156, undefined, t208638, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t208636, NM(202), SITE(136524), t208637, uint32_t(3)); }); });
(void)({ const Value t208639 = P15_92649; ({ const Value t208640[] = {({ const Value t208641[] = {TX(9591)}; call(G.s_4156, undefined, t208641, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208639, NM(202), SITE(136525), t208640, uint32_t(2)); }); });
(void)({ const Value t208642 = P15_92649; ({ const Value t208643[] = {({ const Value t208644[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4160, undefined, t208644, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208642, NM(202), SITE(136526), t208643, uint32_t(2)); }); });
(void)({ const Value t208645 = P15_92649; ({ const Value t208646[] = {({ const Value t208647[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4160, undefined, t208647, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t208645, NM(202), SITE(136527), t208646, uint32_t(2)); }); });
(void)({ const Value t208648 = P15_92649; ({ const Value t208649[] = {({ const Value t208650[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4160, undefined, t208650, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t208648, NM(202), SITE(136528), t208649, uint32_t(2)); }); });
(void)({ const Value t208651 = P15_92649; ({ const Value t208652[] = {({ const Value t208653[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4159, undefined, t208653, uint32_t(3)); }), TX(242)}; invoke(t208651, NM(202), SITE(136529), t208652, uint32_t(2)); }); });
(void)({ const Value t208654 = P15_92649; ({ const Value t208655[] = {({ const Value t208656[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4159, undefined, t208656, uint32_t(3)); }), TX(242)}; invoke(t208654, NM(202), SITE(136530), t208655, uint32_t(2)); }); });
for (Walk t208657(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t208657.next();) { Value x_92652 = t208657.now();
{
(void)({ const Value t208658 = P15_92649; ({ const Value t208659[] = {({ const Value t208660[] = {x_92652, Value((-40.4)), Value(1.3)}; call(G.ring4_4159, undefined, t208660, uint32_t(3)); }), TX(242)}; invoke(t208658, NM(202), SITE(136531), t208659, uint32_t(2)); }); });
(void)({ const Value t208661 = P15_92649; ({ const Value t208662[] = {({ const Value t208663[] = {x_92652, Value((-40.4)), Value(1.3)}; call(G.ring4_4159, undefined, t208663, uint32_t(3)); }), Value(0.25), TX(2603), Value(0.7)}; invoke(t208661, NM(204), SITE(136532), t208662, uint32_t(4)); }); });
}
}
(void)({ const Value t208664 = P15_92649; ({ const Value t208665[] = {({ const Value t208666[] = {TX(9592)}; call(G.s_4156, undefined, t208666, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208664, NM(204), SITE(136533), t208665, uint32_t(4)); }); });
Value H6_92650 = ({ const Value t208667[] = {TX(9593)}; call(G.s_4156, undefined, t208667, uint32_t(1)); });
(void)({ const Value t208668 = P15_92649; ({ const Value t208669[] = {H6_92650, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t208668, NM(202), SITE(136534), t208669, uint32_t(2)); }); });
(void)({ const Value t208670 = P15_92649; ({ const Value t208671[] = {H6_92650, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t208670, NM(266), SITE(136535), t208671, uint32_t(4)); }); });
(void)({ const Value t208672 = P15_92649; ({ const Value t208673[] = {({ const Value t208674[] = {TX(9594)}; call(G.s_4156, undefined, t208674, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t208672, NM(202), SITE(136536), t208673, uint32_t(2)); }); });
(void)({ const Value t208675 = P15_92649; ({ const Value t208676[] = {({ const Value t208677[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4159, undefined, t208677, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t208675, NM(202), SITE(136537), t208676, uint32_t(2)); }); });
(void)({ const Value t208678 = P15_92649; ({ const Value t208679[] = {({ const Value t208680[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4159, undefined, t208680, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208678, NM(204), SITE(136538), t208679, uint32_t(4)); }); });
(void)({ const Value t208681 = P15_92649; ({ const Value t208682[] = {({ const Value t208683[] = {TX(9595)}; call(G.s_4156, undefined, t208683, uint32_t(1)); }), TX(242)}; invoke(t208681, NM(202), SITE(136539), t208682, uint32_t(2)); }); });
(void)({ const Value t208684 = P15_92649; ({ const Value t208685[] = {({ const Value t208686[] = {TX(9596)}; call(G.s_4156, undefined, t208686, uint32_t(1)); }), TX(242)}; invoke(t208684, NM(202), SITE(136540), t208685, uint32_t(2)); }); });
(void)({ const Value t208687 = P15_92649; ({ const Value t208688[] = {({ const Value t208689[] = {TX(9597)}; call(G.s_4156, undefined, t208689, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208687, NM(202), SITE(136541), t208688, uint32_t(2)); }); });
return undefined;
}
// draw 126145
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92871 = c[0]; 
(void)({ const Value t210527 = P15_92871; ({ const Value t210528[] = {({ const Value t210529[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4159, undefined, t210529, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t210527, NM(204), SITE(137177), t210528, uint32_t(4)); }); });
(void)({ const Value t210530 = P15_92871; ({ const Value t210531[] = {({ const Value t210532[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4159, undefined, t210532, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t210530, NM(204), SITE(137178), t210531, uint32_t(4)); }); });
(void)({ const Value t210533 = P15_92871; ({ const Value t210534[] = {({ const Value t210535[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4159, undefined, t210535, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210533, NM(204), SITE(137179), t210534, uint32_t(4)); }); });
for (Walk t210536(listed({Value(30.0), Value(150.0), Value(270.0)})); t210536.next();) { Value a2_92872 = t210536.now();
{
double v_92873 = ((num(a2_92872) * M_PI) / 180.0); double c2_92874 = std::cos(v_92873); double t_92875 = std::sin(v_92873);
Value d_92877 = ({ const Value t210537[] = {glue({f15714(4.0, 2.9, c2_92874, t_92875), TX(231), f15714(18.6, 2.0, c2_92874, t_92875), TX(231), f15714(18.6, (-2.0), c2_92874, t_92875), TX(231), f15714(4.0, (-2.9), c2_92874, t_92875), TX(9685)})}; call(G.s_4156, undefined, t210537, uint32_t(1)); });
(void)({ const Value t210538 = P15_92871; ({ const Value t210539[] = {d_92877, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210538, NM(202), SITE(137180), t210539, uint32_t(2)); }); });
(void)({ const Value t210540 = P15_92871; ({ const Value t210541[] = {d_92877, Value(0.3), TX(242), Value(0.6)}; invoke(t210540, NM(204), SITE(137181), t210541, uint32_t(4)); }); });
for (Walk t210542(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t210542.next();) { const Value t210543 = listOf(t210542.now()); Value r_92880 = element(t210543, 0.0); Value o_92881 = element(t210543, 1.0);
(void)({ const Value t210544 = P15_92871; ({ const Value t210545[] = {({ const Value t210546[] = {Value((c2_92874 * num(r_92880))), Value((t_92875 * num(r_92880))), o_92881}; call(G.ring4_4159, undefined, t210546, uint32_t(3)); }), TX(242)}; invoke(t210544, NM(202), SITE(137182), t210545, uint32_t(2)); }); });
}
}
}
(void)({ const Value t210547 = P15_92871; ({ const Value t210548[] = {({ const Value t210549[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t210549, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210547, NM(202), SITE(137183), t210548, uint32_t(2)); }); });
(void)({ const Value t210550 = P15_92871; ({ const Value t210551[] = {({ const Value t210552[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t210552, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t210550, NM(204), SITE(137184), t210551, uint32_t(4)); }); });
{ double i_92882 = 0.0;
for (; (i_92882 < 6.0); (i_92882 = (i_92882 + 1.0))) {
(void)({ const Value t210554 = P15_92871; ({ const Value t210555[] = {({ const Value t210556[] = {Value((std::cos((i_92882 * 1.047)) * 4.4)), Value((std::sin((i_92882 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4159, undefined, t210556, uint32_t(3)); }), TX(242)}; invoke(t210554, NM(202), SITE(137185), t210555, uint32_t(2)); }); });
} }
(void)({ const Value t210557 = P15_92871; ({ const Value t210558[] = {({ const Value t210559[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4159, undefined, t210559, uint32_t(3)); }), TX(242)}; invoke(t210557, NM(202), SITE(137186), t210558, uint32_t(2)); }); });
(void)({ const Value t210560 = P15_92871; ({ const Value t210561[] = {({ const Value t210562[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4159, undefined, t210562, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t210560, NM(204), SITE(137187), t210561, uint32_t(4)); }); });
return undefined;
}
// draw 126335
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92928 = c[0]; 
Value R5_92929 = ({ const Value t210898[] = {TX(10024)}; call(G.m_4157, undefined, t210898, uint32_t(1)); });
(void)({ const Value t210899 = P15_92928; ({ const Value t210900[] = {R5_92929, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t210899, NM(204), SITE(137312), t210900, uint32_t(4)); }); });
(void)({ const Value t210901 = P15_92928; ({ const Value t210902[] = {({ const Value t210903[] = {TX(10025)}; call(G.s_4156, undefined, t210903, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210901, NM(570), SITE(137313), t210902, uint32_t(4)); }); });
(void)({ const Value t210904 = P15_92928; ({ const Value t210905[] = {({ const Value t210906[] = {TX(10026)}; call(G.s_4156, undefined, t210906, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t210904, NM(570), SITE(137314), t210905, uint32_t(4)); }); });
(void)({ const Value t210907 = P15_92928; ({ const Value t210908[] = {TX(10027), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210907, NM(570), SITE(137315), t210908, uint32_t(4)); }); });
Value F7_92930 = ({ const Value t210909[] = {TX(10028)}; call(G.m_4157, undefined, t210909, uint32_t(1)); });
(void)({ const Value t210910 = P15_92928; ({ const Value t210911[] = {F7_92930, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210910, NM(202), SITE(137316), t210911, uint32_t(2)); }); });
(void)({ const Value t210912 = P15_92928; ({ const Value t210913[] = {F7_92930, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t210912, NM(266), SITE(137317), t210913, uint32_t(4)); }); });
(void)({ const Value t210914 = P15_92928; ({ const Value t210915[] = {F7_92930, Value(0.35), TX(242), Value(0.8)}; invoke(t210914, NM(204), SITE(137318), t210915, uint32_t(4)); }); });
for (Walk t210916(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t210916.next();) { const Value t210917 = listOf(t210916.now()); Value x_92933 = element(t210917, 0.0); Value w_92934 = element(t210917, 1.0);
{
(void)({ const Value t210918 = P15_92928; ({ const Value t210919[] = {({ const Value t210920[] = {x_92933, Value(11.7), w_92934, Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t210920, uint32_t(5)); }), TX(242)}; invoke(t210918, NM(202), SITE(137319), t210919, uint32_t(2)); }); });
(void)({ const Value t210921 = P15_92928; ({ const Value t210922[] = {({ const Value t210923[] = {x_92933, Value(11.7), w_92934, Value(1.8), Value(0.3)}; call(G.box5_4160, undefined, t210923, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t210921, NM(204), SITE(137320), t210922, uint32_t(4)); }); });
}
}
(void)({ const Value t210924 = P15_92928; ({ const Value t210925[] = {({ const Value t210926[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t210926, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t210924, NM(202), SITE(137321), t210925, uint32_t(2)); }); });
(void)({ const Value t210927 = P15_92928; ({ const Value t210928[] = {({ const Value t210929[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4160, undefined, t210929, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210927, NM(204), SITE(137322), t210928, uint32_t(4)); }); });
(void)({ const Value t210930 = P15_92928; ({ const Value t210931[] = {({ const Value t210932[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4160, undefined, t210932, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t210930, NM(202), SITE(137323), t210931, uint32_t(2)); }); });
(void)({ const Value t210933 = P15_92928; ({ const Value t210934[] = {({ const Value t210935[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4160, undefined, t210935, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t210933, NM(204), SITE(137324), t210934, uint32_t(4)); }); });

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
// tube6 127080
Value w15774(const Call& c) { (void)c;     Value P15_93263 = c[0]; Value d_93264 = c[1]; Value w_93265 = c[2]; Value col_93266 = c[3]; Value t212312 = c[4]; if (t212312.undef()) t212312 = Value(0.35); Value a2_93267 = t212312; 
(void)({ const Value t212313 = P15_93263; ({ const Value t212314[] = {d_93264, add(w_93265, Value(0.5)), TX(242), Value(0.6)}; invoke(t212313, NM(570), SITE(137796), t212314, uint32_t(4)); }); });
(void)({ const Value t212315 = P15_93263; ({ const Value t212316[] = {d_93264, w_93265, col_93266, Value(1.0)}; invoke(t212315, NM(570), SITE(137797), t212316, uint32_t(4)); }); });
(void)({ const Value t212317 = P15_93263; ({ const Value t212318[] = {d_93264, Value((num(w_93265) * 0.3)), TX(263), a2_93267}; invoke(t212317, NM(570), SITE(137798), t212318, uint32_t(4)); }); });
return undefined;
}
// rear 130020
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93838 = c[0]; 
Value D10_93839 = ({ const Value t217943[] = {G.B24_4250}; call(G.sym_4232, undefined, t217943, uint32_t(1)); });
(void)({ const Value t217944 = P15_93838; ({ const Value t217945[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t217944, NM(719), SITE(139748), t217945, uint32_t(3)); }); });
(void)({ const Value t217946[] = {P15_93838, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4238, undefined, t217946, uint32_t(4)); });
(void)({ const Value t217947 = P15_93838; ({ const Value t217948[] = {({ const Value t217949[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4235, undefined, t217949, uint32_t(5)); }), TX(242)}; invoke(t217947, NM(127), SITE(139749), t217948, uint32_t(2)); }); });
(void)({ const Value t217950 = P15_93838; ({ const Value t217951[] = {({ const Value t217952[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4234, undefined, t217952, uint32_t(3)); }), TX(363)}; invoke(t217950, NM(127), SITE(139750), t217951, uint32_t(2)); }); });
(void)({ const Value t217953 = P15_93838; ({ const Value t217954[] = {({ const Value t217955[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4234, undefined, t217955, uint32_t(3)); }), TX(242)}; invoke(t217953, NM(127), SITE(139751), t217954, uint32_t(2)); }); });
(void)({ const Value t217956 = P15_93838; ({ const Value t217957[] = {({ const Value t217958[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4234, undefined, t217958, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t217956, NM(570), SITE(139752), t217957, uint32_t(4)); }); });
(void)({ const Value t217959 = P15_93838; ({ const Value t217960[] = {D10_93839}; invoke(t217959, NM(202), SITE(139753), t217960, uint32_t(1)); }); });
(void)({ const Value t217961[] = {P15_93838, D10_93839, Value(90.0), Value(33.0), Value(131.4)}; call(G.round12_4236, undefined, t217961, uint32_t(5)); });
Value W9_93840 = TX(11365);
(void)({ const Value t217962[] = {P15_93838, W9_93840, TX(11366), Value(102.0), Value(126.0)}; call(G.pane7_4239, undefined, t217962, uint32_t(5)); });
(void)({ const Value t217963 = P15_93838; ({ const Value t217964[] = {W9_93840, Value(1.0), TX(2619), Value(0.95)}; invoke(t217963, NM(204), SITE(139754), t217964, uint32_t(4)); }); });
(void)({ const Value t217965 = P15_93838; ({ const Value t217966[] = {W9_93840, Value(0.3), TX(2576), Value(0.4)}; invoke(t217965, NM(204), SITE(139755), t217966, uint32_t(4)); }); });
(void)({ const Value t217967 = P15_93838; ({ const Value t217968[] = {TX(11367), Value(0.5), TX(356), Value(0.5)}; invoke(t217967, NM(570), SITE(139756), t217968, uint32_t(4)); }); });
(void)({ const Value t217969 = P15_93838; ({ const Value t217970[] = {TX(11368), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t217969, NM(1869), SITE(139757), t217970, uint32_t(4)); }); });
Value L3_93841 = TX(11369);
(void)({ const Value t217971 = P15_93838; ({ const Value t217972[] = {L3_93841, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.35), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t217971, NM(266), SITE(139758), t217972, uint32_t(4)); }); });
(void)({ const Value t217973 = P15_93838; ({ const Value t217974[] = {TX(11370), Value(0.5), TX(2576), Value(0.85)}; invoke(t217973, NM(570), SITE(139759), t217974, uint32_t(4)); }); });
(void)({ const Value t217975 = P15_93838; ({ const Value t217976[] = {TX(11371), Value(0.5), TX(356), Value(0.3)}; invoke(t217975, NM(570), SITE(139760), t217976, uint32_t(4)); }); });
Value T5_93842 = ({ const Value t217977[] = {TX(11372)}; call(G.sym_4232, undefined, t217977, uint32_t(1)); });
(void)({ const Value t217978 = P15_93838; ({ const Value t217979[] = {T5_93842, TX(356), Value(0.5)}; invoke(t217978, NM(202), SITE(139761), t217979, uint32_t(3)); }); });
(void)({ const Value t217980 = P15_93838; ({ const Value t217981[] = {T5_93842, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.3), TX(356), Value(0.1)}), listed({Value(0.42), TX(289), Value(0.3)}), listed({Value(0.47), TX(356), Value(0.5)}), listed({Value(0.75), TX(356), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t217980, NM(266), SITE(139762), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = P15_93838; ({ const Value t217983[] = {TX(11373), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t217982, NM(1869), SITE(139763), t217983, uint32_t(4)); }); });
(void)({ const Value t217984 = P15_93838; ({ const Value t217985[] = {TX(11374), Value(1.5), TX(363), Value(1.0)}; invoke(t217984, NM(570), SITE(139764), t217985, uint32_t(4)); }); });
(void)({ const Value t217986 = P15_93838; ({ const Value t217987[] = {TX(11375), Value(0.3), TX(2576), Value(0.5)}; invoke(t217986, NM(570), SITE(139765), t217987, uint32_t(4)); }); });
for (Walk t217988(listed({Value(53.2), Value(62.4), Value(71.6)})); t217988.next();) { Value x_93844 = t217988.now();
{

(void)({ const Value t217989 = P15_93838; ({ const Value t217990[] = {f15885(0.5, x_93844), TX(363)}; invoke(t217989, NM(127), SITE(139766), t217990, uint32_t(2)); }); });
(void)({ const Value t217991 = P15_93838; ({ const Value t217992[] = {f15885(0.6, x_93844), Value(0.3), TX(2576), Value(0.7)}; invoke(t217991, NM(570), SITE(139767), t217992, uint32_t(4)); }); });
(void)({ const Value t217993 = P15_93838; ({ const Value t217994[] = {f15885((-0.7), x_93844), TX(242)}; invoke(t217993, NM(127), SITE(139768), t217994, uint32_t(2)); }); });
(void)({ const Value t217995 = P15_93838; ({ const Value t217996[] = {TX(47), f15885((-1.0), x_93844), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t217995, NM(287), SITE(139769), t217996, uint32_t(3)); }); });
(void)({ const Value t217997 = P15_93838; ({ const Value t217998[] = {glue({TX(260), add(x_93844, Value(1.0)), TX(11376), add(x_93844, Value(6.2)), TX(11377)}), Value(0.3), TX(8997), Value(0.7)}; invoke(t217997, NM(570), SITE(139770), t217998, uint32_t(4)); }); });
}
}
(void)({ const Value t217999 = P15_93838; ({ const Value t218000[] = {({ const Value t218001[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4234, undefined, t218001, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t217999, NM(202), SITE(139771), t218000, uint32_t(3)); }); });
(void)({ const Value t218002 = P15_93838; ({ const Value t218003[] = {({ const Value t218004[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4234, undefined, t218004, uint32_t(3)); }), TX(2619)}; invoke(t218002, NM(202), SITE(139772), t218003, uint32_t(2)); }); });
(void)({ const Value t218005 = P15_93838; ({ const Value t218006[] = {({ const Value t218007[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4234, undefined, t218007, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t218005, NM(202), SITE(139773), t218006, uint32_t(3)); }); });
(void)({ const Value t218008 = P15_93838; ({ const Value t218009[] = {({ const Value t218010[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4234, undefined, t218010, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t218008, NM(202), SITE(139774), t218009, uint32_t(3)); }); });
(void)({ const Value t218011 = P15_93838; ({ const Value t218012[] = {({ const Value t218013[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4234, undefined, t218013, uint32_t(3)); }), TX(363)}; invoke(t218011, NM(202), SITE(139775), t218012, uint32_t(2)); }); });
(void)({ const Value t218014 = P15_93838; ({ const Value t218015[] = {({ const Value t218016[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4234, undefined, t218016, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218014, NM(204), SITE(139776), t218015, uint32_t(4)); }); });
(void)({ const Value t218017 = P15_93838; ({ const Value t218018[] = {({ const Value t218019[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4234, undefined, t218019, uint32_t(3)); }), TX(2603)}; invoke(t218017, NM(202), SITE(139777), t218018, uint32_t(2)); }); });
(void)({ const Value t218020 = P15_93838; ({ const Value t218021[] = {({ const Value t218022[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4234, undefined, t218022, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t218020, NM(204), SITE(139778), t218021, uint32_t(4)); }); });
(void)({ const Value t218023 = P15_93838; ({ const Value t218024[] = {({ const Value t218025[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4234, undefined, t218025, uint32_t(3)); }), TX(2581)}; invoke(t218023, NM(202), SITE(139779), t218024, uint32_t(2)); }); });
(void)({ const Value t218026 = P15_93838; ({ const Value t218027[] = {({ const Value t218028[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4234, undefined, t218028, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t218026, NM(204), SITE(139780), t218027, uint32_t(4)); }); });
(void)({ const Value t218029 = P15_93838; ({ const Value t218030[] = {({ const Value t218031[] = {TX(11378)}; call(G.sym_4232, undefined, t218031, uint32_t(1)); }), TX(356), Value(0.35)}; invoke(t218029, NM(202), SITE(139781), t218030, uint32_t(3)); }); });
(void)({ const Value t218032 = P15_93838; ({ const Value t218033[] = {({ const Value t218034[] = {TX(11378)}; call(G.sym_4232, undefined, t218034, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t218032, NM(266), SITE(139782), t218033, uint32_t(4)); }); });
(void)({ const Value t218035 = P15_93838; ({ const Value t218036[] = {TX(11379), TX(2581)}; invoke(t218035, NM(127), SITE(139783), t218036, uint32_t(2)); }); });
(void)({ const Value t218037 = P15_93838; ({ const Value t218038[] = {TX(11380), Value(0.5), TX(2603), Value(0.7)}; invoke(t218037, NM(570), SITE(139784), t218038, uint32_t(4)); }); });
(void)({ const Value t218039 = P15_93838; ({ const Value t218040[] = {({ const Value t218041[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4235, undefined, t218041, uint32_t(5)); }), TX(242)}; invoke(t218039, NM(202), SITE(139785), t218040, uint32_t(2)); }); });
(void)({ const Value t218042 = P15_93838; ({ const Value t218043[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t218042, NM(631), SITE(139786), t218043, uint32_t(4)); }); });
(void)({ const Value t218044 = P15_93838; ({ const Value t218045[] = {({ const Value t218046[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4234, undefined, t218046, uint32_t(3)); }), TX(363)}; invoke(t218044, NM(127), SITE(139787), t218045, uint32_t(2)); }); });
(void)({ const Value t218047 = P15_93838; ({ const Value t218048[] = {({ const Value t218049[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4234, undefined, t218049, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t218047, NM(570), SITE(139788), t218048, uint32_t(4)); }); });
(void)({ const Value t218050 = P15_93838; ({ const Value t218051[] = {TX(2595), ({ const Value t218052[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4234, undefined, t218052, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t218050, NM(287), SITE(139789), t218051, uint32_t(3)); }); });
Value M7_93843 = ({ const Value t218053[] = {TX(11381)}; call(G.sym_4232, undefined, t218053, uint32_t(1)); });
(void)({ const Value t218054 = P15_93838; ({ const Value t218055[] = {M7_93843, TX(363)}; invoke(t218054, NM(202), SITE(139790), t218055, uint32_t(2)); }); });
(void)({ const Value t218056 = P15_93838; ({ const Value t218057[] = {M7_93843, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2576), Value(0.75)}), listed({Value(0.16), TX(2603), Value(0.7)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.42), TX(2576), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218056, NM(266), SITE(139791), t218057, uint32_t(4)); }); });
(void)({ const Value t218058 = P15_93838; ({ const Value t218059[] = {M7_93843, Value(0.4), TX(2576), Value(0.8)}; invoke(t218058, NM(204), SITE(139792), t218059, uint32_t(4)); }); });
(void)({ const Value t218060 = P15_93838; ({ const Value t218061[] = {({ const Value t218062[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4234, undefined, t218062, uint32_t(3)); }), TX(2603)}; invoke(t218060, NM(127), SITE(139793), t218061, uint32_t(2)); }); });
return undefined;
}
// bonnet 132543
Value w15994(const Call& c) { (void)c;     Value P15_94472 = c[0]; 
Value d_94473 = TX(12249);
(void)({ const Value t222347 = P15_94472; ({ const Value t222348[] = {d_94473, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222347, NM(266), SITE(141476), t222348, uint32_t(4)); }); });
(void)({ const Value t222349 = P15_94472; ({ const Value t222350[] = {d_94473, Value(0.35), TX(2576), Value(0.6)}; invoke(t222349, NM(204), SITE(141477), t222350, uint32_t(4)); }); });
(void)({ const Value t222351 = P15_94472; ({ const Value t222352[] = {TX(12250), Value(0.8), TX(289), Value(0.6)}; invoke(t222351, NM(204), SITE(141478), t222352, uint32_t(4)); }); });
(void)({ const Value t222353 = P15_94472; ({ const Value t222354[] = {TX(12251), Value(0.8), TX(289), Value(0.6)}; invoke(t222353, NM(204), SITE(141479), t222354, uint32_t(4)); }); });
(void)({ const Value t222355 = P15_94472; ({ const Value t222356[] = {TX(12252), Value(1.0), TX(242), Value(0.9)}; invoke(t222355, NM(204), SITE(141480), t222356, uint32_t(4)); }); });
return undefined;
}
// rear 134986
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95114 = c[0]; 
(void)({ const Value t226669 = P15_95114; ({ const Value t226670[] = {({ const Value t226671[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4186, undefined, t226671, uint32_t(4)); }), TX(242)}; invoke(t226669, NM(202), SITE(143101), t226670, uint32_t(2)); }); });
(void)({ const Value t226672 = P15_95114; ({ const Value t226673[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t226672, NM(719), SITE(143102), t226673, uint32_t(3)); }); });
(void)({ const Value t226674[] = {P15_95114, ({ const Value t226675[] = {G.E51r_4333}; call(G.half2_4181, undefined, t226675, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4188, undefined, t226674, uint32_t(6)); });
Value T5_95115 = ({ const Value t226676[] = {TX(13101)}; call(G.half2_4181, undefined, t226676, uint32_t(1)); });
(void)({ const Value t226677 = P15_95114; ({ const Value t226678[] = {T5_95115, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t226677, NM(202), SITE(143103), t226678, uint32_t(2)); }); });
(void)({ const Value t226679 = P15_95114; ({ const Value t226680[] = {T5_95115, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t226679, NM(266), SITE(143104), t226680, uint32_t(4)); }); });
(void)({ const Value t226681 = P15_95114; ({ const Value t226682[] = {({ const Value t226683[] = {TX(13102)}; call(G.half2_4181, undefined, t226683, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t226681, NM(202), SITE(143105), t226682, uint32_t(3)); }); });
(void)({ const Value t226684 = P15_95114; ({ const Value t226685[] = {T5_95115, Value(0.7), TX(242), Value(0.75)}; invoke(t226684, NM(204), SITE(143106), t226685, uint32_t(4)); }); });
for (Walk t226686(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t226686.next();) { const Value t226687 = listOf(t226686.now()); Value y_95117 = element(t226687, 0.0); Value a2_95118 = element(t226687, 1.0); Value b_95119 = element(t226687, 2.0);
{
Value d_95120 = ({ const Value t226688[] = {glue({b_95119, TX(1), Value((num(y_95117) - 1.1)), TX(9386), a2_95118, TX(1), Value((num(y_95117) - 1.1)), TX(9386), Value((num(a2_95118) - 1.4)), TX(1), add(y_95117, Value(1.0)), TX(9386), b_95119, TX(1), add(y_95117, Value(1.0)), TX(332)})}; call(G.shut_4183, undefined, t226688, uint32_t(1)); });
(void)({ const Value t226689 = P15_95114; ({ const Value t226690[] = {d_95120, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t226689, NM(127), SITE(143107), t226690, uint32_t(2)); }); });
(void)({ const Value t226691 = P15_95114; ({ const Value t226692[] = {d_95120, Value(0.3), TX(263), Value(0.4)}; invoke(t226691, NM(570), SITE(143108), t226692, uint32_t(4)); }); });
}
}
(void)({ const Value t226693 = P15_95114; ({ const Value t226694[] = {({ const Value t226695[] = {TX(13103)}; call(G.half2_4181, undefined, t226695, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t226693, NM(266), SITE(143109), t226694, uint32_t(4)); }); });
for (Walk t226696(listed({Value(85.2), Value(86.1)})); t226696.next();) { Value y_95121 = t226696.now();
(void)({ const Value t226697 = P15_95114; ({ const Value t226698[] = {glue({TX(13021), y_95121, TX(13104)}), Value(0.45), TX(242), Value(0.75)}; invoke(t226697, NM(570), SITE(143110), t226698, uint32_t(4)); }); });
}
Value M7_95116 = ({ const Value t226699[] = {TX(13105)}; call(G.half2_4181, undefined, t226699, uint32_t(1)); });
(void)({ const Value t226700 = P15_95114; ({ const Value t226701[] = {M7_95116, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226700, NM(202), SITE(143111), t226701, uint32_t(2)); }); });
(void)({ const Value t226702 = P15_95114; ({ const Value t226703[] = {({ const Value t226704[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4186, undefined, t226704, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226702, NM(202), SITE(143112), t226703, uint32_t(3)); }); });
(void)({ const Value t226705 = P15_95114; ({ const Value t226706[] = {({ const Value t226707[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4186, undefined, t226707, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226705, NM(202), SITE(143113), t226706, uint32_t(3)); }); });
(void)({ const Value t226708 = P15_95114; ({ const Value t226709[] = {({ const Value t226710[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4186, undefined, t226710, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t226708, NM(202), SITE(143114), t226709, uint32_t(3)); }); });
{ double y_95122 = 54.0; double q2_95123 = 0.0;
for (; (y_95122 < 78.0); (void)(y_95122 = (y_95122 + 1.5)), (q2_95123 = (q2_95123 + 1.0))) {
{ double x_95124 = (1.0 + (Jmod(q2_95123, 2.0) * 1.1));
for (; (x_95124 < 86.0); (void)(x_95124 = (x_95124 + 2.2))) {
(void)({ const Value t226713 = P15_95114; ({ const Value t226714[] = {({ const Value t226715[] = {Value(x_95124), Value(y_95122), Value(0.55), Value(0.4)}; call(G.ov3_4185, undefined, t226715, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t226713, NM(127), SITE(143115), t226714, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226716 = P15_95114; ({ const Value t226717[] = {M7_95116, Value(0.7), TX(2576), Value(0.8)}; invoke(t226716, NM(204), SITE(143116), t226717, uint32_t(4)); }); });
for (Walk t226718(listed({Value(58.8), Value(77.2)})); t226718.next();) { Value x_95125 = t226718.now();
{
(void)({ const Value t226719 = P15_95114; ({ const Value t226720[] = {({ const Value t226721[] = {x_95125, Value(65.6), Value(9.3)}; call(G.ov3_4185, undefined, t226721, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226719, NM(127), SITE(143117), t226720, uint32_t(2)); }); });
(void)({ const Value t226722 = P15_95114; ({ const Value t226723[] = {({ const Value t226724[] = {x_95125, Value(65.6), Value(9.0)}; call(G.ov3_4185, undefined, t226724, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t226722, NM(570), SITE(143118), t226723, uint32_t(4)); }); });
}
}
(void)({ const Value t226725 = P15_95114; ({ const Value t226726[] = {TX(1937), ({ const Value t226727[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226727, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t226725, NM(287), SITE(143119), t226726, uint32_t(3)); }); });
(void)({ const Value t226728 = P15_95114; ({ const Value t226729[] = {({ const Value t226730[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov3_4185, undefined, t226730, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226728, NM(570), SITE(143120), t226729, uint32_t(4)); }); });
(void)({ const Value t226731 = P15_95114; ({ const Value t226732[] = {TX(2595), ({ const Value t226733[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov3_4185, undefined, t226733, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t226731, NM(287), SITE(143121), t226732, uint32_t(3)); }); });
(void)({ const Value t226734 = P15_95114; ({ const Value t226735[] = {TX(47), ({ const Value t226736[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226736, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t226734, NM(287), SITE(143122), t226735, uint32_t(3)); }); });
(void)({ const Value t226737 = P15_95114; ({ const Value t226738[] = {({ const Value t226739[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov3_4185, undefined, t226739, uint32_t(3)); }), Value(0.3), TX(242), Value(0.25)}; invoke(t226737, NM(570), SITE(143123), t226738, uint32_t(4)); }); });
(void)({ const Value t226740 = P15_95114; ({ const Value t226741[] = {({ const Value t226742[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov3_4185, undefined, t226742, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t226740, NM(127), SITE(143124), t226741, uint32_t(3)); }); });
for (Walk t226743(listed({Value(58.8), Value(77.2)})); t226743.next();) { Value x_95126 = t226743.now();
(void)({ const Value t226744 = P15_95114; ({ const Value t226745[] = {({ const Value t226746[] = {x_95126, Value(65.6), Value(7.7)}; call(G.ov3_4185, undefined, t226746, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t226744, NM(1869), SITE(143125), t226745, uint32_t(4)); }); });
}
(void)({ const Value t226747 = P15_95114; ({ const Value t226748[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t226747, NM(631), SITE(143126), t226748, uint32_t(4)); }); });
(void)({ const Value t226749 = P15_95114; ({ const Value t226750[] = {({ const Value t226751[] = {TX(13106)}; call(G.half2_4181, undefined, t226751, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226749, NM(266), SITE(143127), t226750, uint32_t(4)); }); });
(void)({ const Value t226752 = P15_95114; ({ const Value t226753[] = {({ const Value t226754[] = {TX(13107)}; call(G.half2_4181, undefined, t226754, uint32_t(1)); }), TX(242)}; invoke(t226752, NM(202), SITE(143128), t226753, uint32_t(2)); }); });
(void)({ const Value t226755 = P15_95114; ({ const Value t226756[] = {({ const Value t226757[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4186, undefined, t226757, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t226755, NM(127), SITE(143129), t226756, uint32_t(3)); }); });
(void)({ const Value t226758 = P15_95114; ({ const Value t226759[] = {({ const Value t226760[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov3_4185, undefined, t226760, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t226758, NM(127), SITE(143130), t226759, uint32_t(2)); }); });
(void)({ const Value t226761 = P15_95114; ({ const Value t226762[] = {({ const Value t226763[] = {TX(13108)}; call(G.half2_4181, undefined, t226763, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226761, NM(266), SITE(143131), t226762, uint32_t(4)); }); });
(void)({ const Value t226764 = P15_95114; ({ const Value t226765[] = {({ const Value t226766[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4186, undefined, t226766, uint32_t(5)); }), TX(242)}; invoke(t226764, NM(127), SITE(143132), t226765, uint32_t(2)); }); });
(void)({ const Value t226767 = P15_95114; ({ const Value t226768[] = {({ const Value t226769[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4186, undefined, t226769, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t226767, NM(127), SITE(143133), t226768, uint32_t(2)); }); });
(void)({ const Value t226770 = P15_95114; ({ const Value t226771[] = {({ const Value t226772[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4186, undefined, t226772, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t226770, NM(1869), SITE(143134), t226771, uint32_t(4)); }); });
(void)({ const Value t226773 = P15_95114; ({ const Value t226774[] = {({ const Value t226775[] = {TX(13109)}; call(G.half2_4181, undefined, t226775, uint32_t(1)); }), TX(242)}; invoke(t226773, NM(202), SITE(143135), t226774, uint32_t(2)); }); });
(void)({ const Value t226776 = P15_95114; ({ const Value t226777[] = {({ const Value t226778[] = {TX(13110)}; call(G.shut_4183, undefined, t226778, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t226776, NM(1869), SITE(143136), t226777, uint32_t(4)); }); });
(void)({ const Value t226779 = P15_95114; ({ const Value t226780[] = {({ const Value t226781[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4186, undefined, t226781, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226779, NM(202), SITE(143137), t226780, uint32_t(2)); }); });
(void)({ const Value t226782 = P15_95114; ({ const Value t226783[] = {({ const Value t226784[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4186, undefined, t226784, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226782, NM(204), SITE(143138), t226783, uint32_t(4)); }); });
(void)({ const Value t226785 = P15_95114; ({ const Value t226786[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t226785, NM(898), SITE(143139), t226786, uint32_t(4)); }); });
(void)({ const Value t226787 = P15_95114; ({ const Value t226788[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t226787, NM(898), SITE(143140), t226788, uint32_t(5)); }); });
return undefined;
}
// dim13 136168
Value w16134(const Call& c) { (void)c;     Value P15_95432 = c[0]; Value d_95433 = c[1]; Value w_95434 = c[2]; Value a2_95435 = c[3]; 
if (!truthy(get(get(P15_95432, NM(143), SITE(143886)), NM(409), SITE(143887)))) {
(void)({ const Value t228901 = P15_95432; ({ const Value t228902[] = {d_95433, w_95434, TX(242), a2_95435}; invoke(t228901, NM(570), SITE(143888), t228902, uint32_t(4)); }); });
}
return undefined;
}
// draw 136579
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95761 = c[0]; Value L3_95762 = c[1]; Value X_95763 = c[2]; 
const Value t229640 = listOf(({ const Value t229639[] = {P15_95761, L3_95762, X_95763, made(SHAPE(2154), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229639, uint32_t(4)); })); Value x_95764 = element(t229640, 0.0); Value y_95765 = element(t229640, 1.0);
(void)({ const Value t229641[] = {P15_95761, ({ const Value t229642[] = {Value((num(x_95764) * 0.66)), Value(0.0), Value((num(x_95764) * 0.7)), Value((num(y_95765) - 3.0)), Value(3.0)}; call(G.between4_4366, undefined, t229642, uint32_t(5)); }), Value(0.0), y_95765, Value(0.08)}; call(G.raise_4358, undefined, t229641, uint32_t(5)); });
(void)({ const Value t229643[] = {P15_95761, ({ const Value t229644[] = {Value((num(x_95764) * 0.66)), Value(0.0), Value((num(x_95764) * 0.7)), Value((num(y_95765) - 3.0)), Value(3.0)}; call(G.two7_4364, undefined, t229644, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229643, uint32_t(4)); });
(void)({ const Value t229645[] = {P15_95761, Value((num(({ const Value t229646[] = {Value(4.0)}; call(X_95763, undefined, t229646, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t229647[] = {Value((num(L3_95762) - 30.0))}; call(X_95763, undefined, t229647, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_95762, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229645, uint32_t(8)); });
(void)({ const Value t229648[] = {P15_95761, listed({listed({Value(25.4), Value((num(L3_95762) * 0.34))}), listed({Value(36.6), Value((num(L3_95762) * 0.34))}), listed({Value(33.4), Value((num(L3_95762) * 0.385))}), listed({Value(31.6), Value((num(L3_95762) * 0.46))}), listed({Value(30.4), Value((num(L3_95762) * 0.46))}), listed({Value(28.6), Value((num(L3_95762) * 0.385))})}), made(SHAPE(2176), {Value(0.75), Value(1.4)})}; call(G.hole3_4359, undefined, t229648, uint32_t(3)); });
Value q2_95766 = ({ const Value t229649[] = {Value((num(L3_95762) - 36.0))}; call(X_95763, undefined, t229649, uint32_t(1)); });
(void)({ const Value t229650[] = {P15_95761, Value((num(q2_95766) * 0.66)), Value((num(q2_95766) * 0.94)), Value((num(L3_95762) - 64.0)), Value((num(L3_95762) - 38.0))}; call(G.lid4_4362, undefined, t229650, uint32_t(5)); });
return undefined;
}
// s2 136816
Value f16231(Value l_95913) { 
return ({ const Value t229936 = l_95913; !truthy(t229936) ? t229936 : listed({element(l_95913, 0.0), element(l_95913, 1.0), element(l_95913, 2.0)}); });
}
// function 137931
Value w16384(const Call& c) { (void)c;   Box* L3_96522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_96523 = c.fn->held_()[1]; const Value m3_96524 = c.fn->held_()[2];  Value e_96527 = c[0]; Value i_96528 = c[1]; 
Value q2_96529 = ({ const Value t231313 = L3_96522->v; ({ const Value t231314[] = {e_96527}; invoke(t231313, NM(297), SITE(145345), t231314, uint32_t(1)); }); });
{ double k_96530 = 0.0;
for (; (k_96530 < 3.0); (k_96530 = (k_96530 + 1.0))) {
(void)({ double t231319 = ({ double t231317 = (num(i_96528) * 4.0); (t231317 + k_96530); }); ({ const double t231318 = (({ Value t231316 = element(q2_96529, k_96530); (num(t231316) - num(element(z_96523, k_96530))); }) / 255.0); put(m3_96524, Value(t231319), Value(t231318)); t231318; }); });
} }
return undefined;
}
// rooms 138108
Value w16405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96663 = get(get(self, NM(1425), SITE(145587)), NM(1235), SITE(145588)); Value w_96664 = get(self, NM(4), SITE(145589)); Value v_96665 = get(self, NM(1125), SITE(145590));
Box* n3_96666 = box(Value(0.0));

for (Walk t231629(get(self, NM(75), SITE(145591))); t231629.next();) { Value q2_96675 = t231629.now();
{
Value S37_96676 = ({ const Value t231630[] = {w_96664, q2_96675}; call(G.lockState_2935, undefined, t231630, uint32_t(2)); }); double jr_96677 = ((30.0 - num(({ const Value t231631[] = {({ const Value t231632 = w_96664; ({ const Value t231633[] = {get(q2_96675, NM(126), SITE(145592))}; invoke(t231632, NM(147), SITE(145593), t231633, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231631, uint32_t(1)); }))) + 1.14); double jl_96678 = (-8.13);
{ Value i_96679 = get(q2_96675, NM(1623), SITE(145594));
for (; truthy(({ const double t231635 = num(i_96679); i_96679 = Value((t231635 - 1.0)); t231635; })); ) {
{
Value a2_96680 = add(({ Value t231636 = get(q2_96675, NM(1622), SITE(145595)); element(t231636, i_96679); }), Value(0.62)); double b_96681 = (num(({ Value t231637 = get(q2_96675, NM(1622), SITE(145596)); element(t231637, add(i_96679, Value(1.0))); })) - 0.62);
if (((b_96681 < (num(s2_96663) - 8.0)) || less(a2_96680, add(s2_96663, Value(700.0)), 1))) {
continue;
}
Value p_96682 = ({ Value t231638 = get(S37_96676, NM(254), SITE(145597)); element(t231638, i_96679); }); Value T5_96683 = (truthy(get(q2_96675, NM(115), SITE(145598))) ? ({ const Value t231639[] = {p_96682}; call(G.tone_3096, undefined, t231639, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_96684 = ((std::fabs(num(({ Value t231640 = get(S37_96676, NM(248), SITE(145601)); element(t231640, i_96679); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1425), SITE(145599)), NM(1311), SITE(145600))) * 7.0)))) : 0.0); double k_96685 = ((0.05 + (0.2 * (1.0 - num(p_96682)))) + (0.08 * beat3_96684)); Value P15_96686 = Value(function(w16407, "P15", 1, {Value(jl_96678), Value(jr_96677), self}, 2));
{ double x_96689 = Jmax(num(a2_96680), (num(s2_96663) - 10.0)); Value was_96690 = ({ const Value t231642[] = {Value(x_96689)}; call(P15_96686, undefined, t231642, uint32_t(1)); });
for (; (x_96689 < (b_96681 - 0.01)); ) {
{
(void)(x_96689 = Jmin(b_96681, (x_96689 + 12.0)));
Value to2_96691 = ({ const Value t231643[] = {Value(x_96689)}; call(P15_96686, undefined, t231643, uint32_t(1)); });
{ double e_96692 = 0.0;
for (; (e_96692 < 3.0); (e_96692 = (e_96692 + 1.0))) {
(void)({ Value t231647 = ({ Value t231645 = was_96690; element(t231645, e_96692); }); Value t231648 = element(to2_96691, e_96692); Value t231649 = element(to2_96691, (e_96692 + 1.0)); Value t231650 = ({ Value t231646 = was_96690; element(t231646, (e_96692 + 1.0)); }); f16406(t231647, t231648, t231649, t231650, T5_96683, ((e_96692 == 1.0) ? (k_96685 * 1.2) : k_96685), n3_96666, v_96665); });
} }
(void)(was_96690 = to2_96691);
}
} }
Value W9_96687 = ({ const Value t231651[] = {T5_96683, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4425, undefined, t231651, uint32_t(3)); });
{ double x_96693 = (std::floor((b_96681 / 6.0)) * 6.0);
for (; less(Value(x_96693), a2_96680, 1); (void)(x_96693 = (x_96693 - 6.0))) {
if (((({ double t231653 = (x_96693 - 1.9); less(Value(t231653), add(a2_96680, Value(0.4)), 1); }) && ((x_96693 + 1.9) < (b_96681 - 0.4))) && ({ double t231654 = x_96693; (t231654 > (num(s2_96663) - 8.0)); }))) {
(void)({ Value t231663 = ({ const Value t231655 = self; ({ const Value t231656[] = {Value((x_96693 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231655, NM(54), SITE(145602), t231656, uint32_t(3)); }); }); Value t231664 = ({ const Value t231657 = self; ({ const Value t231658[] = {Value((x_96693 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231657, NM(54), SITE(145603), t231658, uint32_t(3)); }); }); Value t231665 = ({ const Value t231659 = self; ({ const Value t231660[] = {Value((x_96693 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231659, NM(54), SITE(145604), t231660, uint32_t(3)); }); }); f16406(t231663, t231664, t231665, ({ const Value t231661 = self; ({ const Value t231662[] = {Value((x_96693 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231661, NM(54), SITE(145605), t231662, uint32_t(3)); }); }), W9_96687, 0.96, n3_96666, v_96665); });
}
} }
}
} }
}
}
return n3_96666->v;
}
// paint 138517
Value w16433(const Call& c) { (void)c;   const Value life_96901 = c.fn->held_()[0]; const Value K_96894 = c.fn->held_()[1]; const Value a2_96914 = c.fn->held_()[2]; const Value dir_96945 = c.fn->held_()[3]; const Value air_96941 = c.fn->held_()[4]; const Value walk6_96937 = c.fn->held_()[5]; const Value pose3_96938 = c.fn->held_()[6];   
return ({ const Value t232344 = life_96901; ({ const Value t232345[] = {K_96894, ({ const Value t232346 = global(NM(51), SITE(146174)); ({ const Value t232347[] = {({ const Value t232348 = global(NM(51), SITE(146175)); ({ const Value t232349[] = {({ const Value t232350 = global(NM(51), SITE(146176)); ({ const Value t232351[] = {a2_96914}; invoke(t232350, NM(233), SITE(146177), t232351, uint32_t(1)); }); })}; invoke(t232348, NM(1525), SITE(146178), t232349, uint32_t(1)); }); }), a2_96914, made(SHAPE(6), {dir_96945, (truthy(air_96941) ? ({ 0.0; undefined; }) : walk6_96937), pose3_96938}), (truthy(air_96941) ? made(SHAPE(2208), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t232346, NM(454), SITE(146179), t232347, uint32_t(4)); }); })}; invoke(t232344, NM(415), SITE(146180), t232345, uint32_t(2)); }); });
}
// function 139497
Value w16480(const Call& c) { (void)c;     Value q2_97205 = c[0]; 
return Value((equal(element(q2_97205, 0.0), TX(1932)) && !truthy(get(element(q2_97205, 3.0), NM(188), SITE(146968)))));
}
// far7 140235
Value f16542(Value c2_97542, double k_97543, Value K_97531, Value L3_97532) { 
return ({ const Value t233943 = K_97531; ({ const Value t233944[] = {c2_97542, get(L3_97532, NM(303), SITE(147589)), Value(k_97543)}; invoke(t233943, NM(264), SITE(147590), t233944, uint32_t(3)); }); });
}
// w 140740
double f16598(double i_97818, Value L3_97806) { 
return Jmin(1.0, num(({ const Value t235038 = L3_97806; ({ const Value t235039[] = {Value(((i_97818 + 0.5) / 6.0)), Value(0.55)}; invoke(t235038, NM(299), SITE(148563), t235039, uint32_t(2)); }); })));
}
// felt 141342
Value w16671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236091 = c[0]; if (t236091.undef()) t236091 = Value(0.9); Value w_98336 = t236091; Value t236092 = c[1]; if (t236092.undef()) t236092 = TX(242); Value col_98337 = t236092; 
Value e_98338 = Value(array());
{ Value u_98339 = ({ Value t236095 = element(get(get(self, NM(726), SITE(149366)), NM(209), SITE(149367)), 0.0); add(t236095, Value((num(element(({ const Value t236094 = get(get(self, NM(726), SITE(149368)), NM(326), SITE(149369)); truthy(t236094) ? t236094 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_98339, Value(104.0), 2); (void)(u_98339 = add(u_98339, Value(6.0)))) {
(void)({ const Value t236096 = e_98338; ({ const Value t236097[] = {listed({u_98339, ({ Value t236100 = ({ const Value t236098 = self; ({ const Value t236099[] = {u_98339}; invoke(t236098, NM(13), SITE(149370), t236099, uint32_t(1)); }); }); add(t236100, Value((num(w_98336) * 0.3))); })})}; invoke(t236096, NM(2), SITE(149371), t236097, uint32_t(1)); }); });
} }
(void)({ const Value t236101 = get(self, NM(794), SITE(149372)); ({ const Value t236102[] = {({ const Value t236103 = self; ({ const Value t236104[] = {e_98338, Value(false)}; invoke(t236103, NM(254), SITE(149373), t236104, uint32_t(2)); }); }), w_98336, col_98337, Value(0.95)}; invoke(t236101, NM(204), SITE(149374), t236102, uint32_t(4)); }); });
return undefined;
}
// sh3 141367
Value w16680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98384 = c[0]; Value b_98385 = c[1]; 
return ({ const Value t236205[] = {({ Arr* t236206 = array(2); spread(t236206, ({ const Value t236207 = a2_98384; ({ const Value t236208[] = {Value(function(w16681, "", 2, {a2_98384, self}, 2))}; invoke(t236207, NM(16), SITE(149426), t236208, uint32_t(1)); }); })); spread(t236206, ({ const Value t236211 = ({ const Value t236210 = ({ Arr* t236209 = array(1); spread(t236209, b_98385); Value{t236209}; }); invoke(t236210, NM(222), SITE(149427), nullptr, uint32_t(0)); }); ({ const Value t236212[] = {Value(function(w16682, "", 2, {b_98385, self}, 2))}; invoke(t236211, NM(16), SITE(149428), t236212, uint32_t(1)); }); })); Value{t236206}; }), Value(true)}; call(G.curve4_4568, undefined, t236205, uint32_t(2)); });
}
// function 141417
Value w16692(const Call& c) { (void)c;     Value p_98459 = c[0]; 
return element(p_98459, 0.0);
}
// aside4 142968
Value w16785(const Call& c) { Globals& G = *now_; (void)c;     Value i_98748 = c[0]; Value box10_98749 = c[1]; Value k_98750 = c[2]; 
Value E2_98751 = element(G.ENDS2_4370, i_98748); Value C6_98752 = ({ Value t238194; t238194 = ({ const Value t238195 = E2_98751; if (t238195.none()) goto L238193; get(t238195, NM(1489), SITE(150425)); }); L238193: t238194; });
if (truthy(({ const Value t238197 = ({ const bool t238196 = !truthy(C6_98752); t238196 ? Value(t238196) : get(E2_98751, NM(573), SITE(150426)); }); truthy(t238197) ? t238197 : Value(equal(get(C6_98752, NM(115), SITE(150427)), TX(362))); }))) {
return Value(0.0);
}
double s2_98753 = (equal(get(C6_98752, NM(115), SITE(150428)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t238198[] = {box10_98749}; call(G.upright3_4597, undefined, t238198, uint32_t(1)); }))) {
{
Value q2_98759 = element(G.SIDES3_4590, i_98748); Value f3_98760 = ({ Value t238200; t238200 = ({ const Value t238203 = ({ const Value t238202 = ({ const Value t238201 = q2_98759; if (t238201.none()) goto L238199; get(t238201, NM(363), SITE(150429)); }); if (t238202.none()) goto L238199; get(t238202, NM(209), SITE(150430)); }); if (t238203.none()) goto L238199; element(t238203, 0.0); }); L238199: t238200; });
return Value(((-s2_98753) * ({ Value t238205 = element(G.LEAN3_4599, 1.0); Jmin(num(t238205), ({ Value t238204 = element(G.LEAN3_4599, 0.0); Jmax(num(t238204), (truthy(f3_98760) ? ((((num(get(box10_98749, NM(4), SITE(150431))) / 2.0) / num(k_98750)) + 1.5) - num(f3_98760)) : 0.0)); })); })));
}
}
Value u_98754 = ({ Value t238207; t238207 = ({ const Value t238210 = ({ const Value t238209 = ({ const Value t238208 = element(G.SIDES3_4590, i_98748); if (t238208.none()) goto L238206; get(t238208, NM(218), SITE(150432)); }); if (t238209.none()) goto L238206; get(t238209, NM(209), SITE(150433)); }); if (t238210.none()) goto L238206; element(t238210, 0.0); }); L238206: t238207; }); double half6_98755 = (((num(get(box10_98749, NM(4), SITE(150434))) / 2.0) / num(k_98750)) - 0.8); const Value t238212 = listOf(({ const Value t238211[] = {i_98748, C6_98752, Value((half6_98755 * 2.0))}; call(G.core_221, undefined, t238211, uint32_t(3)); })); Value l_98756 = element(t238212, 0.0); Value r_98757 = element(t238212, 1.0); double m3_98758 = (truthy(u_98754) ? (s2_98753 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_98749, NM(4), SITE(150435))) / 2.0) / num(k_98750)) + 1.0) - num(u_98754))))) : 0.0);
return ({ const Value t238213[] = {i_98748, C6_98752, ({ const Value t238214[] = {Value(m3_98758), Value((num(r_98757) - half6_98755)), Value(({ double t238215 = (num(r_98757) - half6_98755); Jmax(t238215, num(add(l_98756, Value(half6_98755)))); }))}; call(G.clamp15_4592, undefined, t238214, uint32_t(3)); }), Value(half6_98755), Value((num(r_98757) - half6_98755)), Value(({ double t238216 = (num(r_98757) - half6_98755); Jmax(t238216, num(add(l_98756, Value(half6_98755)))); })), (truthy(u_98754) ? Value((s2_98753 * ((((num(get(box10_98749, NM(4), SITE(150436))) / 2.0) / num(k_98750)) + 1.0) - num(u_98754)))) : null), Value(s2_98753)}; call(G.whole2_4602, undefined, t238213, uint32_t(8)); });
}
// function 143213
Value w16820(const Call& c) { (void)c;   Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_98885 = c.fn->held_()[1]; const Value C6_98888 = c.fn->held_()[2]; const double mid5_98890 = num(c.fn->held_()[3]);  Value c2_98930 = c[0]; 
return Value(((equal(get(c2_98930, NM(164), SITE(151022)), TX(5173)) && ({ Value t238777 = ({ Value t238776 = get(q2_98886->v, NM(772), SITE(151023)); add(t238776, Value(({ double t238775 = ({ Value t238774 = get(c2_98930, NM(158), SITE(151024)); (num(t238774) - num(get(c2_98930, NM(8), SITE(151025)))); }); (t238775 * num(get(q2_98886->v, NM(164), SITE(151026)))); }))); }); less(t238777, Value((num(get(box10_98885, NM(203), SITE(151027))) - 124.0)), 1); })) && (equal(get(C6_98888, NM(115), SITE(151036)), TX(9)) ? ({ double t238780 = (mid5_98890 + ({ double t238779 = ({ Value t238778 = get(c2_98930, NM(7), SITE(151028)); (num(t238778) - num(get(c2_98930, NM(158), SITE(151029)))); }); (t238779 * num(get(q2_98886->v, NM(164), SITE(151030)))); })); (t238780 < (num(get(box10_98885, NM(4), SITE(151031))) * 0.44)); }) : ({ double t238783 = (mid5_98890 + ({ Value t238782 = ({ Value t238781 = get(c2_98930, NM(7), SITE(151032)); add(t238781, get(c2_98930, NM(158), SITE(151033))); }); (num(t238782) * num(get(q2_98886->v, NM(164), SITE(151034)))); })); (t238783 > (num(get(box10_98885, NM(4), SITE(151035))) * 0.56)); }))));
}
// grain 143745
Value w16856(const Call& c) { (void)c;     Value n3_99066 = c[0]; 
(void)(n3_99066 = Value(Jimul(({ Value t239009 = n3_99066; double(i32(num(t239009)) ^ i32(double(u32(num(n3_99066)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_99066 = Value(Jimul(({ Value t239010 = n3_99066; double(i32(num(t239010)) ^ i32(double(u32(num(n3_99066)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t239011 = n3_99066; double(i32(num(t239011)) ^ i32(double(u32(num(n3_99066)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 143951
Value w16874(const Call& c) { (void)c;   const double belt2_99188 = num(c.fn->held_()[0]);  Value p_99193 = c[0]; 
return Value(less(element(p_99193, 1.0), Value(belt2_99188), 0));
}
// function 143952
Value w16877(const Call& c) { (void)c;     Value a2_99196 = c[0]; Value p_99197 = c[1]; 
return add(a2_99196, element(p_99197, 0.0));
}
// wave 144056
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value o_99222 = c[0]; Value u_99223 = c[1]; 
(void)({ const Value t239238[] = {o_99222, Value(G.STAND2_4666), Value((-2.0)), Value((-8.0)), TX(2186), TX(1291)}; call(G.pose2_4682, undefined, t239238, uint32_t(6)); });
(void)({ const Value t239239 = o_99222; const Value t239240 = Value(11.0); const Value t239241 = element(t239239, t239240); const Value t239242 = add(t239241, Value((0.13 * std::sin(((num(u_99223) * G.TAU62_4642) * 1.5))))); put(t239239, t239240, t239242); t239242; });
(void)({ const Value t239243 = o_99222; const Value t239244 = Value(12.0); const Value t239245 = element(t239243, t239244); const double t239246 = (num(t239245) - (0.03 * std::fabs(std::sin(((num(u_99223) * G.TAU62_4642) * 1.5))))); put(t239243, t239244, Value(t239246)); t239246; });
(void)({ const double t239247 = 1.0; put(o_99222, Value(13.0), Value(t239247)); t239247; });
return undefined;
}
// bow 144097
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value o_99241 = c[0]; Value u_99242 = c[1]; Value d_99243 = c[2]; 
double s2_99244 = ({ Value t239298 = ({ const Value t239296[] = {Value((num(u_99242) * 2.2))}; call(G.ease9_4649, undefined, t239296, uint32_t(1)); }); (num(t239298) * (1.0 - num(({ const Value t239297[] = {Value((((num(u_99242) - num(d_99243)) + 0.6) * 2.0))}; call(G.ease9_4649, undefined, t239297, uint32_t(1)); })))); });
(void)({ const Value t239299[] = {o_99241, Value((G.STAND2_4666 - (0.02 * s2_99244))), Value((58.0 * s2_99244)), Value((14.0 * s2_99244)), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239299, uint32_t(6)); });
(void)({ const Value t239301 = ({ const Value t239300[] = {element(o_99241, 9.0), Value((-0.2)), Value(s2_99244)}; call(G.mix13_4648, undefined, t239300, uint32_t(3)); }); put(o_99241, Value(9.0), t239301); t239301; });
(void)({ const Value t239303 = ({ const Value t239302[] = {element(o_99241, 11.0), Value(0.28), Value(s2_99244)}; call(G.mix13_4648, undefined, t239302, uint32_t(3)); }); put(o_99241, Value(11.0), t239303); t239303; });
(void)({ const Value t239305 = ({ const Value t239304[] = {element(o_99241, 12.0), Value((-0.28)), Value(s2_99244)}; call(G.mix13_4648, undefined, t239304, uint32_t(3)); }); put(o_99241, Value(12.0), t239305); t239305; });
return undefined;
}
// fy 144428
Value w16920(const Call& c) { Globals& G = *now_; (void)c;     Value y_99362 = c[0]; 
return Value(({ double t239657 = G.Fy_4691; (t239657 - (num(y_99362) * num(G.Fk_4692))); }));
}
// function 145650
Value w16997(const Call& c) { (void)c;     Value h4_99843 = c[0]; 
return h4_99843;
}
// Y 146039
double f17011(Value m3_100050, Value y_100042, Value k_100043) { 
return (num(y_100042) - (num(m3_100050) * num(k_100043)));
}
// naming 148777
Value w17272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101380 = ({ Value t245876 = get(get(self, NM(3636), SITE(157321)), NM(1431), SITE(157322)); element(t245876, get(self, NM(141), SITE(157323))); }); Value s2_101381 = get(c2_101380, NM(1205), SITE(157324)); Value el2_101382 = ({ const Value t245877 = get(self, NM(113), SITE(157325)); ({ const Value t245878[] = {TX(14079)}; invoke(t245877, NM(2437), SITE(157326), t245878, uint32_t(1)); }); });
(void)({ const Value t245882 = glue({TX(14080), Value(G.LONG9_4781), TX(14081), ({ const Value t245879[] = {get(s2_101381, NM(65), SITE(157327))}; call(G.h_4786, undefined, t245879, uint32_t(1)); }), TX(14082), ({ const Value t245880[] = {({ const Value t245881[] = {get(c2_101380, NM(141), SITE(157328))}; call(G.own7_4784, undefined, t245881, uint32_t(1)); })}; call(G.h_4786, undefined, t245880, uint32_t(1)); }), TX(4865)}); set(el2_101382, NM(83), t245882, SITE(157329)); t245882; });
Value f3_101383 = get(el2_101382, NM(3655), SITE(157330));
Box* over23_101384 = box(Value(false));
(void)({ const Value t245883 = f3_101383; invoke(t245883, NM(3521), SITE(157331), nullptr, uint32_t(0)); });
(void)({ const Value t245884 = f3_101383; invoke(t245884, NM(3678), SITE(157332), nullptr, uint32_t(0)); });
Value done2_101385 = Value(function(w17273, "done2", 1, {Value(reinterpret_cast<uint64_t>(over23_101384), 0), c2_101380, f3_101383, self}, 2));
(void)({ const Value t245885 = Value(function(w17274, "", 1, {done2_101385}, 2)); set(f3_101383, NM(3679), t245885, SITE(157333)); t245885; });
(void)({ const Value t245886 = Value(function(w17275, "", 0, {done2_101385}, 2)); set(f3_101383, NM(3680), t245886, SITE(157334)); t245886; });
return undefined;
}
// function 150197
Value w17446(const Call& c) { Globals& G = *now_; (void)c;     Value e_101844 = c[0]; 
return Value((({ double t247910 = ({ double t247907 = ({ Value t247905 = ({ const Value t247902 = e_101844; ({ const Value t247903[] = {TX(14145), TX(222)}; invoke(t247902, NM(54), SITE(159162), t247903, uint32_t(2)); }); }); (num(t247905) * (truthy(({ const Value t247904[] = {e_101844, TX(14146), TX(14147)}; call(G.at13_4830, undefined, t247904, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t247907 * num(({ Value t247906 = get(e_101844, NM(352), SITE(159163)); add(t247906, Value((0.3 * num(get(e_101844, NM(3774), SITE(159164)))))); }))); }); (t247910 * num(add(Value(0.35), ({ const Value t247908 = e_101844; ({ const Value t247909[] = {Value(20.0), Value(160.0)}; invoke(t247908, NM(422), SITE(159165), t247909, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150218
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value e_101863 = c[0]; 
return Value(({ double t248053 = ({ double t248050 = ({ Value t248047 = ({ const Value t248045[] = {e_101863, TX(7860), TX(14152), TX(14150), TX(8608)}; call(G.at13_4830, undefined, t248045, uint32_t(5)); }); (num(t248047) * (truthy(({ const Value t248046 = get(e_101863, NM(1365), SITE(159233)); truthy(t248046) ? t248046 : Value(less(get(e_101863, NM(134), SITE(159234)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t248050 * num(({ Value t248049 = ({ Value t248048 = get(e_101863, NM(352), SITE(159235)); add(t248048, get(e_101863, NM(3774), SITE(159236))); }); add(t248049, Value((0.5 * num(get(e_101863, NM(293), SITE(159237)))))); }))); }); (t248053 * num(({ const Value t248051 = e_101863; ({ const Value t248052[] = {Value(95.0), Value(255.0)}; invoke(t248051, NM(422), SITE(159238), t248052, uint32_t(2)); }); }))); }));
}
// function 150369
Value w17609(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102008 = c.fn->held_()[0]; const Value b_102009 = c.fn->held_()[1];  Value e_102010 = c[0]; 
return ({ const Value t249032[] = {e_102010, a2_102008, b_102009, Value(0.3)}; call(G.hours_4831, undefined, t249032, uint32_t(4)); });
}
// function 150556
Value w17730(const Call& c) { (void)c;     Value e_102136 = c[0]; 
return Value(({ double t249739 = ({ double t249738 = ({ Value t249735 = ({ const Value t249731 = e_102136; ({ const Value t249732[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t249731, NM(422), SITE(160062), t249732, uint32_t(3)); }); }); (num(t249735) * ({ double t249734 = ({ double t249733 = (num(get(e_102136, NM(3774), SITE(160063))) * 1.8); (t249733 + (num(get(e_102136, NM(3773), SITE(160064))) * 1.4)); }); (t249734 + (0.25 * num(get(e_102136, NM(134), SITE(160065))))); })); }); (t249738 * num(({ const Value t249736 = e_102136; ({ const Value t249737[] = {TX(1934), TX(66)}; invoke(t249736, NM(54), SITE(160066), t249737, uint32_t(2)); }); }))); }); (t249739 * double(less(get(e_102136, NM(135), SITE(160067)), Value(17.0), 1))); }));
}
// sounding 151321
Value w17864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251352 = ({ const Value t251350 = get(self, NM(1396), SITE(161456)); ({ const Value t251351[] = {Value(function(w17865, "", 1, {}, 2))}; invoke(t251350, NM(53), SITE(161457), t251351, uint32_t(1)); }); }); ({ const Value t251353[] = {Value(function(w17866, "", 1, {}, 2))}; invoke(t251352, NM(16), SITE(161458), t251353, uint32_t(1)); }); });
}
// function 152218
Value w17957(const Call& c) { (void)c;   const Value t_102895 = c.fn->held_()[0];  Value s2_102896 = c[0]; 
return ({ const Value t252787 = s2_102896; ({ const Value t252788[] = {t_102895}; invoke(t252787, NM(1085), SITE(162845), t252788, uint32_t(1)); }); });
}
// gain 152440
Value w17980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(132), SITE(163116))) ? ({ double t253091 = ({ double t253089 = Jpow(num(get(self, NM(449), SITE(163113))), 1.5); (t253089 * num(get(self, NM(2398), SITE(163114)))); }); (t253091 * num(element(({ Value t253090 = G.PLACE3_4881; element(t253090, get(self, NM(881), SITE(163115))); }), 0.0))); }) : 0.0));
}
// function 152651
Value w18009(const Call& c) { (void)c;     Value a2_103100 = c[0]; Value q2_103101 = c[1]; 
return add(a2_103100, element(q2_103101, 1.0));
}
// figures 152986
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_103351 = c[0]; Value kmh_103352 = c[1]; Value t254104 = c[2]; if (t254104.undef()) t254104 = Value(false); Value loud_103353 = t254104; Value t254105 = c[3]; if (t254105.undef()) t254105 = Value(false); Value calm2_103354 = t254105; 
double c2_103355 = Jround((num(sec7_103351) * 100.0)); double a2_103356 = std::floor((c2_103355 / 100.0)); double z_103357 = Jmod(c2_103355, 100.0); double v_103358 = Jround((num(kmh_103352) * num(get(G.U_21, NM(164), SITE(163929))))); Value unit3_103359 = (less(get(G.U_21, NM(164), SITE(163930)), Value(1.0), 0) ? TX(982) : TX(5200)); double h4_103360 = std::floor((v_103358 / 100.0)); Value ways2_103361 = Value(array());
Value sp_103362 = ((!(v_103358 >= 10.0) || (v_103358 >= 500.0)) ? null : (truthy(h4_103360) ? (truthy(Jmod(v_103358, 100.0)) ? listed({add(TX(850), Value(h4_103360)), add(TX(326), Value(Jmod(v_103358, 100.0))), unit3_103359}) : listed({add(TX(850), Value(h4_103360)), TX(14264), unit3_103359})) : listed({TX(642), add(TX(326), Value(v_103358)), unit3_103359}))); bool t_103363 = ((a2_103356 >= 1.0) && (a2_103356 <= 60.0));
if (truthy(({ const bool t254106 = t_103363; !t254106 ? Value(t254106) : sp_103362; }))) {
(void)({ const Value t254107 = ways2_103361; ({ const Value t254108[] = {({ Arr* t254109 = array(4); t254109->push(add(TX(244), Value(a2_103356))); t254109->push(add(TX(328), Value(z_103357))); t254109->push(Value(0.12)); spread(t254109, sp_103362); Value{t254109}; }), ({ Arr* t254110 = array(4); t254110->push(add(TX(244), Value(a2_103356))); t254110->push(add(TX(326), Value(z_103357))); t254110->push(Value(0.3)); spread(t254110, sp_103362); Value{t254110}; })}; invoke(t254107, NM(2), SITE(163931), t254108, uint32_t(2)); }); });
}
if (t_103363) {
(void)({ const Value t254111 = ways2_103361; ({ const Value t254112[] = {listed({add(TX(244), Value(a2_103356)), add(TX(326), Value(z_103357))})}; invoke(t254111, NM(2), SITE(163932), t254112, uint32_t(1)); }); });
}
return made(SHAPE(2434), {calm2_103354, (truthy(loud_103353) ? ways2_103361 : ({ Arr* t254113 = array(2); spread(t254113, ({ const Value t254114 = ways2_103361; ({ const Value t254115[] = {Value(function(w18106, "", 1, {}, 2))}; invoke(t254114, NM(16), SITE(163933), t254115, uint32_t(1)); }); })); spread(t254113, ways2_103361); Value{t254113}; }))});
}
// cup4 153436
Value f18145(double a2_103544, Value c2_103545, Value box10_103510, Box* q2_103514, Value k_103502, double y_103539, Value x_103499) { Globals& G = *now_; 
return ({ Value t254849 = ({ Value t254848 = q2_103514->v; add(t254848, Value((a2_103544 * num(k_103502)))); }); double t254850 = (y_103539 - (0.095 * num(k_103502))); double t254851 = (0.08 * num(k_103502)); double t254852 = (0.095 * num(k_103502)); f18143(t254849, Value(t254850), Value(t254851), Value(t254852), c2_103545, G.INK8_4908, Value(0.6), Value(0.6), x_103499); });
}
// today 155759
Value w18354(const Call& c) { (void)c;      
Value d_104780 = construct(global(NM(541), SITE(167345)), nullptr, uint32_t(0));
return Value(Jround(((num(d_104780) - num(({ const Value t257991[] = {({ const Value t257992 = d_104780; invoke(t257992, NM(3905), SITE(167346), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(541), SITE(167347)), t257991, uint32_t(3)); }))) / 86400000.0)));
}
// three 156027
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(get(self, NM(200), SITE(167797)), NM(1760), SITE(167798))) && !truthy(get(self, NM(3630), SITE(167799)))) && !truthy(get(self, NM(1678), SITE(167800)))));
}
// clad 156105
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104856 = c[0]; 
Value c2_104857 = get(({ const Value t258400[] = {i_104856}; call(G.worn_924, undefined, t258400, uint32_t(1)); }), NM(160), SITE(167889)); Value b_104858 = ({ const Value t258401[] = {i_104856}; call(G.bodyOf_119, undefined, t258401, uint32_t(1)); }); Value key7_104859 = add(b_104858, c2_104857);
if (equal(get(self, NM(3911), SITE(167890)), key7_104859)) {
return undefined;
}
(void)({ const Value t258402 = key7_104859; set(self, NM(3911), t258402, SITE(167891)); t258402; });
Value A3_104860 = element(G.ART_971, b_104858); Value d_104861 = (truthy(get(A3_104860, NM(399), SITE(167892))) ? ({ const Value t258403[] = {b_104858, c2_104857}; call(G.dress_989, undefined, t258403, uint32_t(2)); }) : null);
(void)({ Value t258405 = G.DRIVER_1443; ({ const Value t258404 = (truthy(d_104861) ? get(d_104861, NM(182), SITE(167893)) : get(G.DRIVES_992, NM(182), SITE(167894))); set(t258405, NM(92), t258404, SITE(167895)); t258404; }); });
(void)({ Value t258407 = G.DRIVER_1443; ({ const Value t258406 = (truthy(d_104861) ? get(d_104861, NM(182), SITE(167896)) : TX(151)); set(t258407, NM(98), t258406, SITE(167897)); t258406; }); });
(void)({ Value t258409 = G.DRIVER_1443; ({ const Value t258408 = (truthy(d_104861) ? TX(4661) : TX(2)); set(t258409, NM(805), t258408, SITE(167898)); t258408; }); });
(void)({ Value t258412 = G.DRIVER_1443; ({ const Value t258411 = (truthy(d_104861) ? ({ const Value t258410 = get(d_104861, NM(104), SITE(167899)); truthy(t258410) ? t258410 : TX(388); }) : TX(2)); set(t258412, NM(826), t258411, SITE(167900)); t258411; }); });
return undefined;
}
// function 156776
Value w18464(const Call& c) { Globals& G = *now_; (void)c;   const Value x_105038 = c.fn->held_()[0]; Box* X_105223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double y_105060 = num(c.fn->held_()[2]); const Value soft9_105063 = c.fn->held_()[3]; const double tight2_105220 = num(c.fn->held_()[4]);  Value q2_105227 = c[0]; 
(void)({ const Value t259888[] = {x_105038, q2_105227, X_105223->v, Value((y_105060 + 18.0)), Value(17.5), soft9_105063}; call(G.figure_97, undefined, t259888, uint32_t(6)); });
(void)(X_105223->v = ({ Value t259889 = X_105223->v; add(t259889, Value(f18461(q2_105227, tight2_105220))); }));
return undefined;
}
// fetch 157497
static Sleeper g18547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_105526 = c[0]; 
{ bool t260533 = false; Value t260532; try {
Value r_105527 = (co_await Wait{({ const Value t260534[] = {({ const Value t260535[] = {glue({TX(14499), n3_105526, TX(14500)}), TX(13516)}; construct(global(NM(3354), SITE(170279)), t260535, uint32_t(2)); })}; call(global(NM(1244), SITE(170278)), undefined, t260534, uint32_t(1)); })});
if (!truthy(get(r_105527, NM(1251), SITE(170280)))) {
throw Thrown{({ const Value t260536[] = {get(r_105527, NM(2704), SITE(170281))}; construct(global(NM(1528), SITE(170282)), t260536, uint32_t(1)); })};
}
Value b_105528 = (co_await Wait{({ const Value t260537 = r_105527; invoke(t260537, NM(3740), SITE(170283), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(511), SITE(170284)))) {
(void)({ const Value t260538 = get(self, NM(3164), SITE(170285)); ({ const Value t260539[] = {listed({n3_105526, ({ const Value t260540[] = {({ const Value t260541[] = {b_105528}; construct(global(NM(1174), SITE(170286)), t260541, uint32_t(1)); })}; construct(G.Jpg_4986, t260540, uint32_t(1)); })})}; invoke(t260538, NM(2), SITE(170287), t260539, uint32_t(1)); }); });
}
}
 catch (Thrown& t260531) { t260533 = true; t260532 = t260531.v; } if (t260533) { Value e_105529 = t260532;
(void)({ const Value t260542 = global(NM(2352), SITE(170288)); ({ const Value t260543[] = {TX(14501), n3_105526, get(e_105529, NM(2667), SITE(170289))}; invoke(t260542, NM(32), SITE(170290), t260543, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp30 158101
Value w18603(const Call& c) { (void)c;     Value x_105791 = c[0]; Value t261238 = c[1]; if (t261238.undef()) t261238 = Value(0.0); Value a2_105792 = t261238; Value t261239 = c[2]; if (t261239.undef()) t261239 = Value(1.0); Value b_105793 = t261239; 
return (less(x_105791, a2_105792, 0) ? a2_105792 : (less(x_105791, b_105793, 1) ? b_105793 : x_105791));
}
// tease 158913
Value w18646(const Call& c) { (void)c;      
return TX(14633);
}
// log 159173
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value x_105946 = c[0]; 
return glue({TX(14986), (truthy(get(get(x_105946, NM(202), SITE(171143)), NM(3992), SITE(171144))) ? TX(14987) : glue({TX(14988), G.FOOT3_5031, TX(14989)})), TX(14990)});
}
// then 159208
Value w18736(const Call& c) { (void)c;     Value x_105953 = c[0]; Value k_105954 = c[1]; 
return (equal(k_105954, TX(2527)) ? listed({listed({TX(327), TX(14969)}), listed({TX(2528), TX(15026), TX(14791)}), listed({TX(327), TX(15027)}), listed({TX(2528), TX(15028), TX(13865)})}) : listed({listed({TX(2528), TX(15029), TX(13865)}), listed({TX(2), TX(15030)})}));
}
// act 159255
Value w18753(const Call& c) { (void)c;     Value x_105965 = c[0]; Value k_105966 = c[1]; 
(void)({ const double t261472 = 1.0; set(get(x_105965, NM(202), SITE(171157)), NM(2082), Value(t261472), SITE(171158)); t261472; });
if (equal(k_105966, TX(14116))) {
(void)({ const double t261473 = 1.0; set(get(x_105965, NM(202), SITE(171159)), NM(2080), Value(t261473), SITE(171160)); t261473; });
}
return undefined;
}
// only 159510
Value w18820(const Call& c) { (void)c;     Value x_106034 = c[0]; 
return Value(!truthy(({ const Value t261533 = listed({TX(3036), TX(3035), TX(2470)}); ({ const Value t261534[] = {get(get(x_106034, NM(202), SITE(171248)), NM(474), SITE(171249))}; invoke(t261533, NM(306), SITE(171250), t261534, uint32_t(1)); }); })));
}
// bell4 159980
Value w18920(const Call& c) { (void)c;     Value s2_106140 = c[0]; 
return Value(({ double t261633 = std::sqrt(((-2.0) * std::log((1.0 - f5326(s2_106140))))); (t261633 * std::cos(((2.0 * M_PI) * f5326(s2_106140)))); }));
}
// the 160081
Value w18931(const Call& c) { Globals& G = *now_; (void)c;     Value i_106175 = c[0]; Value lent2_106176 = c[1]; 
return ({ const Value t261659 = ({ const bool t261657 = !truthy(lent2_106176); !t261657 ? Value(t261657) : ({ const Value t261656[] = {i_106175}; call(G.given_5077, undefined, t261656, uint32_t(1)); }); }); truthy(t261659) ? t261659 : add(TX(3391), ({ const Value t261658[] = {i_106175}; call(G.carName_5076, undefined, t261658, uint32_t(1)); })); });
}
// function 160341
Value w18995(const Call& c) { (void)c;     Value x_106296 = c[0]; Value y_106297 = c[1]; 
return Value((num(x_106296) - num(y_106297)));
}
// text 160905
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value r_106463 = c[0]; 
return glue({({ const Value t262195[] = {({ const Value t262196[] = {r_106463}; call(G.he_5131, undefined, t262196, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262195, uint32_t(1)); }), TX(15600), ({ const Value t262197[] = {({ const Value t262198[] = {r_106463}; call(G.he_5131, undefined, t262198, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262197, uint32_t(1)); }), TX(15601)});
}
// ok 160914
Value w19114(const Call& c) { (void)c;     Value s2_106475 = c[0]; 
return ({ const bool t262214 = less(get(s2_106475, NM(1966), SITE(171835)), Value(300.0), 1); !t262214 ? Value(t262214) : lengthOf(get(s2_106475, NM(1431), SITE(171836)), SITE(171837)); });
}
// skyAt 161890
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value e_106828 = c[0]; 
Value k_106829 = get(e_106828, NM(347), SITE(172841));
return ({ const Value t263529 = k_106829; !truthy(t263529) ? t263529 : made(SHAPE(561), {(truthy(get(e_106828, NM(520), SITE(172843))) ? TX(7095) : get(k_106829, NM(4), SITE(172842))), ({ const Value t263525[] = {Value(Jmod(num(({ Value t263528 = get(k_106829, NM(203), SITE(172844)); add(t263528, Value(({ Value t263527 = get(k_106829, NM(424), SITE(172845)); (num(t263527) * num((truthy(get(e_106828, NM(1103), SITE(172852))) ? Value(({ double t263526 = Jmax(0.0, (num(get(e_106828, NM(15), SITE(172846))) - 1.0)); (t263526 + (((equal(get(e_106828, NM(1158), SITE(172847)), TX(3097)) && less(get(e_106828, NM(2169), SITE(172848)), Value(1.0), 0)) && !truthy(get(e_106828, NM(1361), SITE(172849)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_106828, NM(1993), SITE(172850)), SITE(172851))))); }))); })), 24.0))}; call(G.r2_5056, undefined, t263525, uint32_t(1)); })}); });
}
// paid 162985
Value w19350(const Call& c) { (void)c;     Value q2_106960 = c[0]; Value s2_106961 = c[1]; 
Value l_106962 = ({ const Value t263790 = ({ const Value t263788 = ({ const Value t263787 = get(q2_106960, NM(2097), SITE(173106)); truthy(t263787) ? t263787 : Value(array()); }); ({ const Value t263789[] = {global(NM(531), SITE(173107))}; invoke(t263788, NM(53), SITE(173108), t263789, uint32_t(1)); }); }); ({ const Value t263791[] = {Value(function(w19351, "", 1, {q2_106960, s2_106961}, 2))}; invoke(t263790, NM(16), SITE(173109), t263791, uint32_t(1)); }); });
return (less(lengthOf(l_106962, SITE(173112)), Value(1.0), 1) ? glue({element(l_106962, 0.0), TX(15930), ({ const Value t263794 = ({ const Value t263792 = l_106962; ({ const Value t263793[] = {Value(1.0)}; invoke(t263792, NM(232), SITE(173110), t263793, uint32_t(1)); }); }); ({ const Value t263795[] = {TX(2753)}; invoke(t263794, NM(17), SITE(173111), t263795, uint32_t(1)); }); }), TX(15931)}) : TX(2));
}
// function 163127
Value w19447(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107109 = c.fn->held_()[0];  Value k2_107152 = c[0]; 
return ({ const Value t264839[] = {({ const Value t264840[] = {now4_107109, k2_107152}; call(G.ofWorth_5199, undefined, t264840, uint32_t(2)); })}; call(G.money_5059, undefined, t264839, uint32_t(1)); });
}
// function 163159
Value w19463(const Call& c) { Globals& G = *now_; (void)c;   Box* i_107179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_107180 = c.fn->held_()[1]; const Value s2_107178 = c.fn->held_()[2];  Value q2_107185 = c[0]; Value n3_107186 = c[1]; 
return ({ const Value t264933[] = {get(q2_107185, NM(146), SITE(174247)), listed({TX(16261), i_107179->v, n3_107186}), made(SHAPE(2622), {p_107180, n3_107186, (less(p_107180, get(s2_107178, NM(1966), SITE(174250)), 1) ? TX(3272) : (less(lengthOf(get(s2_107178, NM(1431), SITE(174248)), SITE(174249)), Value(3.0), 1) ? TX(16268) : TX(2)))})}; call(G.ch_5316, undefined, t264933, uint32_t(3)); });
}
// tune 163453
Value w19539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_107349 = c[0]; 
Value r_107350 = get(get(get(self, NM(3636), SITE(174948)), NM(766), SITE(174949)), NM(1847), SITE(174950)); Value c2_107351 = get(r_107350, NM(1072), SITE(174951)); Value s2_107352 = ({ const Value t265528 = get(c2_107351, NM(200), SITE(174952)); truthy(t265528) ? t265528 : Value(object()); }); Value x_107353 = get(c2_107351, NM(2195), SITE(174953));
return ({ Obj* t265529 = object(7); copyInto(t265529, fresh4_107349); t265529->put(NM(1994), ({ const Value t265530 = get(s2_107352, NM(1994), SITE(174954)); !t265530.none() ? t265530 : Value(1.0); })); t265529->put(NM(2129), ({ const Value t265531 = get(s2_107352, NM(2129), SITE(174955)); !t265531.none() ? t265531 : Value(0.0); })); t265529->put(NM(2215), element(get(x_107353, NM(2215), SITE(174956)), 0.0)); t265529->put(NM(905), get(c2_107351, NM(905), SITE(174957))); t265529->put(NM(326), get(c2_107351, NM(326), SITE(174958))); copyInto(t265529, (truthy(({ const Value t265534 = get(r_107350, NM(439), SITE(174960)); !truthy(t265534) ? t265534 : Value(!truthy(get(r_107350, NM(2043), SITE(174961)))); })) ? made(SHAPE(2498), {({ const Value t265532 = self; ({ const Value t265533[] = {r_107350}; invoke(t265532, NM(468), SITE(174959), t265533, uint32_t(1)); }); })}) : Value(object()))); Value{t265529}; });
}
// rng2 163842
Value w19577(const Call& c) { (void)c;     Box* s2_107437 = box(c[0]); 
return Value(function(w19578, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107437), 0)}, 2));
}
// function 164116
Value w19589(const Call& c) { (void)c;   const Value on13_107449 = c.fn->held_()[0]; const Value n3_107452 = c.fn->held_()[1];  Value p_107453 = c[0]; 
Value u_107454 = element(on13_107449, n3_107452);
for (Walk t265764(listed({Value((-0.5)), Value(0.5)})); t265764.next();) { Value a2_107455 = t265764.now();
(void)({ const Value t265765 = p_107453; ({ const Value t265766[] = {listed({listed({a2_107455, Value(0.09)}), listed({a2_107455, Value(0.5)})}), TX(1723), Value(0.012)}; invoke(t265765, NM(204), SITE(175287), t265766, uint32_t(3)); }); });
}
(void)({ const Value t265767 = p_107453; ({ const Value t265768[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16414), Value(1.0)}; invoke(t265767, NM(158), SITE(175288), t265768, uint32_t(6)); }); });
(void)({ const Value t265769 = p_107453; ({ const Value t265770[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_107454, Value(0.5), 1) ? TX(16415) : TX(16416))}; invoke(t265769, NM(158), SITE(175289), t265770, uint32_t(5)); }); });
if (less(u_107454, Value(0.06), 1)) {
{
(void)({ const Value t265771 = p_107453; ({ const Value t265772[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_107454))), Value(0.55)}; invoke(t265771, NM(240), SITE(175290), t265772, uint32_t(6)); }); });
(void)({ const Value t265773 = p_107453; ({ const Value t265774[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_107454))), Value(1.5)}; invoke(t265773, NM(240), SITE(175291), t265774, uint32_t(6)); }); });
}
}
return undefined;
}
// at 164789
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107746 = c[0]; 
Value m3_107747 = ({ Value t266493 = get(self, NM(696), SITE(176020)); Value t266494 = get(self, NM(164), SITE(176021)); f5679(t_107746, t266493, t266494, get(get(self, NM(143), SITE(176022)), NM(119), SITE(176023))); });
if (truthy(get(m3_107747, NM(1070), SITE(176024)))) {
return null;
}
if (truthy(({ const Value t266496 = get(m3_107747, NM(58), SITE(176025)); !truthy(t266496) ? t266496 : Value(({ Value t266495 = get(m3_107747, NM(142), SITE(176026)); !equal(t266495, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t266497 = 1.0; set(m3_107747, NM(673), Value(t266497), SITE(176027)); t266497; });
}
return m3_107747;
}
// star 164827
Value w19722(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5428;
}
// under10 165142
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value p_107838 = c[0]; Value t266745 = c[1]; if (t266745.undef()) t266745 = Value(object()); Value s2_107839 = t266745; 
(void)({ const Value t266746 = p_107838; ({ const Value t266747[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t266746, NM(341), SITE(176153), t266747, uint32_t(3)); }); });
(void)({ const Value t266748 = p_107838; ({ const Value t266749[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7172)}; invoke(t266748, NM(158), SITE(176154), t266749, uint32_t(5)); }); });
for (Walk t266750(listed({Value(0.12), Value(0.62)})); t266750.next();) { Value a2_107841 = t266750.now();
(void)({ const Value t266751 = p_107838; ({ const Value t266752[] = {a2_107841, Value(0.05), Value(0.05), G.IRON_5420}; invoke(t266751, NM(143), SITE(176155), t266752, uint32_t(4)); }); });
}
Value c2_107840 = ({ const Value t266753 = get(s2_107839, NM(160), SITE(176156)); truthy(t266753) ? t266753 : TX(16503); });
(void)({ const Value t266754 = p_107838; ({ const Value t266755[] = {TX(16504), ({ const Value t266756 = p_107838; ({ const Value t266757[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16505)}), listed({Value(1.0), c2_107840})}; invoke(t266756, NM(266), SITE(176157), t266757, uint32_t(6)); }); })}; invoke(t266754, NM(248), SITE(176158), t266755, uint32_t(2)); }); });
(void)({ const Value t266758[] = {p_107838, listed({TX(16506), TX(16507), TX(16508)})}; call(G.folds_5429, undefined, t266758, uint32_t(2)); });
if (truthy(get(s2_107839, NM(1875), SITE(176159)))) {
(void)({ const Value t266759 = p_107838; ({ const Value t266760[] = {Value(0.4), Value(0.4), Value(function(w19760, "", 1, {s2_107839}, 2)), Value((-0.05))}; invoke(t266759, NM(458), SITE(176160), t266760, uint32_t(4)); }); });
}
return undefined;
}
// function 165413
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107866 = c.fn->held_()[0]; const Value id_107867 = c.fn->held_()[1];  Value p2_107871 = c[0]; 
return ({ const Value t266817[] = {p2_107871, made(SHAPE(921), {({ Value t266820 = listed({TX(3926), TX(3901), TX(4349), TX(16521), TX(16522)}); element(t266820, ({ const Value t266818 = q2_107866; ({ const Value t266819[] = {Value(function(w19767, "", 1, {id_107867}, 2))}; invoke(t266818, NM(471), SITE(176194), t266819, uint32_t(1)); }); })); })})}; call(G.mug_1800, undefined, t266817, uint32_t(2)); });
}
// function 165416
Value w19769(const Call& c) { (void)c;     Value p2_107877 = c[0]; 
(void)({ const Value t266826 = p2_107877; ({ const Value t266827[] = {TX(16523), TX(4062), TX(16524), Value(0.014)}; invoke(t266826, NM(248), SITE(176200), t266827, uint32_t(4)); }); });
(void)({ const Value t266828 = p2_107877; ({ const Value t266829[] = {TX(16525), Value(0.0), TX(4062), Value(0.05)}; invoke(t266828, NM(248), SITE(176201), t266829, uint32_t(4)); }); });
(void)({ const Value t266830 = p2_107877; ({ const Value t266831[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16526), Value(1.0)}; invoke(t266830, NM(158), SITE(176202), t266831, uint32_t(6)); }); });
(void)({ const Value t266832 = p2_107877; ({ const Value t266833[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2520)}; invoke(t266832, NM(158), SITE(176203), t266833, uint32_t(5)); }); });
(void)({ const Value t266834 = p2_107877; ({ const Value t266835[] = {TX(16527), Value((-0.19)), Value(0.012), Value(0.024), TX(16528)}; invoke(t266834, NM(153), SITE(176204), t266835, uint32_t(5)); }); });
(void)({ const Value t266836 = p2_107877; ({ const Value t266837[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16529), Value(1.0), Value(0.01)}; invoke(t266836, NM(158), SITE(176205), t266837, uint32_t(7)); }); });
(void)({ const Value t266838 = p2_107877; ({ const Value t266839[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4058)}; invoke(t266838, NM(158), SITE(176206), t266839, uint32_t(5)); }); });
(void)({ const Value t266840 = p2_107877; ({ const Value t266841[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4071)}; invoke(t266840, NM(158), SITE(176207), t266841, uint32_t(5)); }); });
(void)({ const Value t266842 = p2_107877; ({ const Value t266843[] = {Value(0.13), Value(0.035), Value(0.012), TX(1747)}; invoke(t266842, NM(143), SITE(176208), t266843, uint32_t(4)); }); });
(void)({ const Value t266844 = p2_107877; ({ const Value t266845[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2520), TX(4138), Value(0.008)}; invoke(t266844, NM(158), SITE(176209), t266845, uint32_t(7)); }); });
(void)({ const Value t266846 = p2_107877; ({ const Value t266847[] = {TX(8638), Value(0.055), Value(0.158), Value(0.016), TX(3895)}; invoke(t266846, NM(153), SITE(176210), t266847, uint32_t(5)); }); });
return undefined;
}
// function 167246
Value w20045(const Call& c) { (void)c;     Value c2_108480 = c[0]; 
return ({ const Value t268470 = c2_108480; ({ const Value t268471[] = {TX(1412), Value(function(w20046, "", 1, {c2_108480}, 2))}; invoke(t268470, NM(2286), SITE(177427), t268471, uint32_t(2)); }); });
}
// at 167518
Value w20099(const Call& c) { (void)c;   const Value h4_108618 = c.fn->held_()[0]; const Value g_108617 = c.fn->held_()[1];  Value t_108620 = c[0]; 
return made(SHAPE(2671), {({ const Value t268899 = h4_108618; ({ const Value t268900[] = {t_108620}; invoke(t268899, NM(54), SITE(177758), t268900, uint32_t(1)); }); }), listed({({ const Value t268901 = g_108617; ({ const Value t268902[] = {t_108620}; invoke(t268901, NM(54), SITE(177759), t268902, uint32_t(1)); }); })})});
}
// function 168079
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108885 = c[0]; 
(void)({ const Value t269652 = p2_108885; ({ const Value t269653[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t269652, NM(158), SITE(178189), t269653, uint32_t(7)); }); });
return undefined;
}
// play 168102
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108913 = c[0]; 
return ({ const Value t269718 = made(SHAPE(936), {G.seizes_7469, G.folds2_7470, G.cooks_7473, G.leaves4_7475}); const Value t269719 = element(t269718, get(d_108912, NM(164), SITE(178229))); ({ const Value t269720[] = {c2_108913, d_108912}; call(t269719, t269718, t269720, uint32_t(2)); }); });
}
// side6 168961
Value w20258(const Call& c) { (void)c;     Value G17_109054 = c[0]; 
return Value((truthy(get(G17_109054, NM(727), SITE(178362))) ? (-1.0) : 1.0));
}
// function 169654
Value w20304(const Call& c) { (void)c;   const double a2_109152 = num(c.fn->held_()[0]);  Value p_109166 = c[0]; 
return ({ const Value t270123 = p_109166; ({ const Value t270124[] = {Value((a2_109152 - 0.7)), Value(0.0), Value(function(w20305, "", 1, {}, 2))}; invoke(t270123, NM(458), SITE(178500), t270124, uint32_t(3)); }); });
}
// at14 172021
Value w20720(const Call& c) { (void)c;     Value d_110298 = c[0]; Value o_110299 = c[1]; 
return ({ Obj* t273485 = object(6); t273485->put(NM(141), get(d_110298, NM(141), SITE(181612))); t273485->put(NM(1160), get(d_110298, NM(1160), SITE(181613))); t273485->put(NM(1981), get(d_110298, NM(1981), SITE(181614))); t273485->put(NM(1379), get(d_110298, NM(1379), SITE(181615))); t273485->put(NM(446), TX(2273)); copyInto(t273485, o_110299); Value{t273485}; });
}
// begin 172084
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273524 = ({ const Value t273523 = get(self, NM(362), SITE(181649)); truthy(t273523) ? t273523 : Value(!truthy(get(self, NM(726), SITE(181650)))); }); truthy(t273524) ? t273524 : get(self, NM(1004), SITE(181651)); }))) {
return Value(!!truthy(get(self, NM(362), SITE(181652))));
}
if (!truthy(get(self, NM(474), SITE(181653)))) {
{
if (!truthy(get(self, NM(4), SITE(181654)))) {
{
(void)({ Value t273526; t273526 = ({ const Value t273527 = get(self, NM(78), SITE(181655)); if (t273527.none()) goto L273525; invoke(t273527, NM(1224), SITE(181656), nullptr, uint32_t(0)); }); L273525: t273526; });
}
}
if (!truthy(get(self, NM(4), SITE(181657)))) {
return Value(false);
}
(void)({ const Value t273528 = self; ({ const Value t273529[] = {get(self, NM(4), SITE(181658)), get(self, NM(203), SITE(181659))}; invoke(t273528, NM(3975), SITE(181660), t273529, uint32_t(2)); }); });
}
}
Value a2_110316 = ({ const Value t273530 = get(self, NM(726), SITE(181661)); ({ const Value t273531[] = {({ Obj* t273532 = object(3); copyInto(t273532, ({ const Value t273533 = self; invoke(t273533, NM(2070), SITE(181662), nullptr, uint32_t(0)); })); t273532->put(NM(446), get(self, NM(446), SITE(181663))); t273532->put(NM(726), get(self, NM(726), SITE(181664))); Value{t273532}; })}; invoke(t273530, NM(1037), SITE(181665), t273531, uint32_t(1)); }); });
(void)({ const Value t273535 = ({ Obj* t273534 = object(10); t273534->put(NM(34), Value(1.0)); t273534->put(NM(128), listed({Value(0.0), get(a2_110316, NM(59), SITE(181666))})); t273534->put(NM(276), Value(array())); t273534->put(NM(2264), Value(array())); copyInto(t273534, a2_110316); t273534->put(NM(131), Value(0.0)); t273534->put(NM(534), get(a2_110316, NM(59), SITE(181667))); t273534->put(NM(569), Value(0.0)); t273534->put(NM(143), made(SHAPE(844), {Value(function(w20730, "engine", 1, {self}, 2))})); t273534->put(NM(1062), Value(function(w20731, "go", 0, {self}, 2))); Value{t273534}; }); set(self, NM(362), t273535, SITE(181668)); t273535; });
if (truthy(get(a2_110316, NM(348), SITE(181669)))) {
(void)({ const Value t273536 = global(NM(51), SITE(181670)); ({ const Value t273537[] = {get(self, NM(1380), SITE(181671)), ({ const Value t273538 = self; ({ const Value t273539[] = {get(self, NM(348), SITE(181672))}; invoke(t273538, NM(298), SITE(181673), t273539, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t273536, NM(454), SITE(181674), t273537, uint32_t(3)); }); });
}
return Value(true);
}
// spot 173734
Value w20931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111206 = c[0]; Value u_111207 = c[1]; Value v_111208 = c[2]; Value z_111209 = c[3]; 
const Value t276009 = self; needObject(t276009); Value L3_111210 = get(t276009, NM(192), SITE(183552)); Value k_111211 = get(L3_111210, NM(164), SITE(183553)); Value cx_111212 = element(get(L3_111210, NM(613), SITE(183554)), n3_111206); double sh3_111213 = ({ double t276013 = ({ double t276012 = ({ double t276010 = G.F6_5800; (t276010 * ((num(get(self, NM(4), SITE(183555))) / 2.0) - num(cx_111212))); }); (t276012 / Jmax(60.0, ({ Value t276011 = get(L3_111210, NM(612), SITE(183556)); (num(t276011) - num(get(L3_111210, NM(2535), SITE(183557)))); }))); }); (t276013 * num(get(L3_111210, NM(617), SITE(183558)))); });
return listed({add(cx_111212, Value((num(k_111211) * num(add(u_111207, Value((sh3_111213 * num(v_111208)))))))), Value(({ double t276016 = ({ Value t276014 = get(L3_111210, NM(612), SITE(183559)); (num(t276014) - ((num(k_111211) * G.F6_5800) * num(v_111208))); }); (t276016 - ({ double t276015 = (num(z_111209) * num(k_111211)); (t276015 * G.UP2_5801); })); }))});
}
// text 174139
Value w21003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111442 = c[0]; Value s2_111443 = c[1]; Value a2_111444 = c[2]; Value b_111445 = c[3]; Value size2_111446 = c[4]; Value w_111447 = c[5]; Value col_111448 = c[6]; Value t276487 = c[7]; if (t276487.undef()) t276487 = Value(600.0); Value bold_111449 = t276487; 
Value x_111450 = get(p_111442, NM(7), SITE(183863));
(void)({ const Value t276488 = glue({bold_111449, TX(7124)}); set(x_111450, NM(26), t276488, SITE(183864)); t276488; });
double wide4_111451 = ((num(get(({ const Value t276489 = x_111450; ({ const Value t276490[] = {s2_111443}; invoke(t276489, NM(28), SITE(183865), t276490, uint32_t(1)); }); }), NM(29), SITE(183866))) / 20.0) * num(size2_111446));
(void)({ const Value t276491 = p_111442; ({ const Value t276492[] = {s2_111443, a2_111444, b_111445, (less(Value(wide4_111451), w_111447, 1) ? Value(((num(size2_111446) * num(w_111447)) / wide4_111451)) : size2_111446), col_111448, TX(11), bold_111449}; invoke(t276491, NM(153), SITE(183867), t276492, uint32_t(7)); }); });
return undefined;
}
// cup3 174820
Value w21096(const Call& c) { (void)c;     Value p_111863 = c[0]; Value a2_111864 = c[1]; Value y_111865 = c[2]; Value c2_111866 = c[3]; 
return ({ const Value t277491 = p_111863; ({ const Value t277492[] = {a2_111864, y_111865, Value(function(w21097, "", 1, {c2_111866}, 2))}; invoke(t277491, NM(458), SITE(184531), t277492, uint32_t(3)); }); });
}
// function 174820
Value w21097(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111866 = c.fn->held_()[0];  Value p2_111867 = c[0]; 
return ({ const Value t277493[] = {p2_111867, made(SHAPE(921), {c2_111866})}; call(G.mug_1800, undefined, t277493, uint32_t(2)); });
}
// doomtruth 175980
Value w21279(const Call& c) { (void)c;     Value q2_112394 = c[0]; 
return made(SHAPE(2811), {Value(8.4), Value(8.0), listed({TX(3406), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14200), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4483), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4475), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4475), Value((-4.0)), Value(0.4)})}), Value(function(w21280, "live", 2, {q2_112394}, 2))});
}
// put 176099
Value w21300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112438 = c[0]; 
(void)({ const Value t279153 = get(self, NM(113), SITE(185174)); ({ const Value t279154[] = {TX(51), get(d_112438, NM(39), SITE(185175))}; invoke(t279153, NM(81), SITE(185176), t279154, uint32_t(2)); }); });
if (({ Value t279158 = ({ Value t279156; t279156 = ({ const Value t279157 = get(self, NM(248), SITE(185177)); if (t279157.none()) goto L279155; get(t279157, NM(214), SITE(185178)); }); L279155: t279156; }); equal(t279158, get(d_112438, NM(214), SITE(185179))); })) {
return undefined;
}
Value E2_112439 = ({ const Value t279163 = ({ const Value t279159 = G.SHOW2_5904; const Value t279160 = element(t279159, ({ const Value t279161[] = {d_112438}; call(G.pick5_5905, undefined, t279161, uint32_t(1)); })); ({ const Value t279162[] = {d_112438}; call(t279160, t279159, t279162, uint32_t(1)); }); }); set(self, NM(453), t279163, SITE(185180)); t279163; }); Value P15_112440 = made(SHAPE(2844), {add(get(E2_112439, NM(76), SITE(185181)), Value(0.5)), ({ const Value t279165 = ({ const Value t279164 = get(E2_112439, NM(2194), SITE(185182)); truthy(t279164) ? t279164 : Value(array()); }); ({ const Value t279166[] = {Value(function(w21301, "", 1, {}, 2))}; invoke(t279165, NM(16), SITE(185183), t279166, uint32_t(1)); }); }), ({ const Value t279167 = get(E2_112439, NM(681), SITE(185184)); truthy(t279167) ? t279167 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t279168 = get(E2_112439, NM(696), SITE(185185)); truthy(t279168) ? t279168 : TX(2952); })})})});
(void)({ const Value t279173 = ({ Arr* t279169 = array(1); spread(t279169, ({ const Value t279170[] = {({ const Value t279171 = get(P15_112440, NM(2194), SITE(185186)); ({ const Value t279172[] = {Value(function(w21302, "", 1, {}, 2))}; invoke(t279171, NM(16), SITE(185187), t279172, uint32_t(1)); }); })}; construct(global(NM(483), SITE(185188)), t279170, uint32_t(1)); })); Value{t279169}; }); set(self, NM(1976), t279173, SITE(185189)); t279173; });
(void)({ const Value t279174 = self; ({ const Value t279175[] = {d_112438, P15_112440, Value(true)}; invoke(t279174, NM(1224), SITE(185190), t279175, uint32_t(3)); }); });
return undefined;
}
// over 177266
Value w21467(const Call& c) { (void)c;     Value p_112966 = c[0]; 
return ({ const Value t280532 = p_112966; ({ const Value t280533[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t280532, NM(240), SITE(185888), t280533, uint32_t(5)); }); });
}
// say 178632
Value w21733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113754 = c[0]; Value s2_113755 = c[1]; 
(void)({ const double t282517 = 0.0; set(self, NM(1941), Value(t282517), SITE(186832)); t282517; });
(void)({ const bool t282518 = true; set(self, NM(1313), Value(t282518), SITE(186833)); t282518; });
(void)({ const Value t282519 = who3_113754; set(self, NM(696), t282519, SITE(186834)); t282519; });
(void)({ const Value t282520 = get(self, NM(153), SITE(186835)); set(self, NM(131), t282520, SITE(186836)); t282520; });
(void)({ const Value t282521 = add(get(self, NM(153), SITE(186837)), s2_113755); set(self, NM(1013), t282521, SITE(186838)); t282521; });
if (truthy(({ const Value t282523 = who3_113754; !truthy(t282523) ? t282523 : Value(({ Value t282522 = element(get(self, NM(486), SITE(186839)), who3_113754); equal(t282522, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t282525 = get(self, NM(486), SITE(186841)); ({ const Value t282524 = get(self, NM(153), SITE(186840)); put(t282525, who3_113754, t282524); t282524; }); });
}
if ((!truthy(who3_113754) && ({ Value t282526 = get(get(self, NM(486), SITE(186842)), NM(2080), SITE(186843)); !equal(t282526, ({ 0.0; undefined; })); }))) {
(void)({ const Value t282528 = self; Value t282527 = get(t282528, NM(2181), SITE(186844)); if (t282527.none()) { t282527 = get(self, NM(153), SITE(186846)); set(t282528, NM(2181), t282527, SITE(186845)); } t282527; });
}
return undefined;
}
// function 178810
Value w21753(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113827 = c[0]; 
(void)({ const Value t282753 = e_113827; invoke(t282753, NM(3682), SITE(187062), nullptr, uint32_t(0)); });
Value q2_113828 = ({ const Value t282754 = get(e_113827, NM(3658), SITE(187063)); ({ const Value t282755[] = {TX(13970)}; invoke(t282754, NM(3659), SITE(187064), t282755, uint32_t(1)); }); });
if (equal(q2_113828, get(self, NM(7), SITE(187065)))) {
return ({ const Value t282756 = self; invoke(t282756, NM(981), SITE(187066), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282758; t282758 = get(({ const Value t282759 = q2_113828; if (t282759.none()) goto L282757; get(t282759, NM(80), SITE(187067)); }), NM(164), SITE(187068)); L282757: t282758; }))) {
return ((({ Value t282763 = ({ const Value t282762 = global(NM(576), SITE(187072)); invoke(t282762, NM(577), SITE(187073), nullptr, uint32_t(0)); }); (num(t282763) - num(get(self, NM(2042), SITE(187074)))); }) < 350.0) ? Value(0.0) : ({ const Value t282760 = self; ({ const Value t282761[] = {get(get(q2_113828, NM(80), SITE(187069)), NM(164), SITE(187070))}; invoke(t282760, NM(1982), SITE(187071), t282761, uint32_t(1)); }); }));
}
if (truthy(({ Value t282765; t282765 = get(({ const Value t282766 = q2_113828; if (t282766.none()) goto L282764; get(t282766, NM(80), SITE(187075)); }), NM(300), SITE(187076)); L282764: t282765; }))) {
return ({ const Value t282767 = self; invoke(t282767, NM(300), SITE(187077), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282769; t282769 = get(({ const Value t282770 = q2_113828; if (t282770.none()) goto L282768; get(t282770, NM(80), SITE(187078)); }), NM(76), SITE(187079)); L282768: t282769; }))) {
return ({ const Value t282771 = self; invoke(t282771, NM(981), SITE(187080), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t282778 = ({ const bool t282775 = equal(q2_113828, get(get(self, NM(1433), SITE(187081)), NM(113), SITE(187082))); t282775 ? Value(t282775) : ({ Value t282773; t282773 = get(({ const Value t282774 = q2_113828; if (t282774.none()) goto L282772; get(t282774, NM(80), SITE(187083)); }), NM(2190), SITE(187084)); L282772: t282773; }); }); truthy(t282778) ? t282778 : ({ const Value t282776 = get(e_113827, NM(3658), SITE(187085)); ({ const Value t282777[] = {TX(18280)}; invoke(t282776, NM(3659), SITE(187086), t282777, uint32_t(1)); }); }); }))) {
(void)({ const Value t282779 = self; invoke(t282779, NM(526), SITE(187087), nullptr, uint32_t(0)); });
}
return undefined;
}
// back 179144
Value w21815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(539), SITE(187553)), NM(132), SITE(187554)))) {
{
(void)({ const Value t283211 = get(self, NM(539), SITE(187555)); invoke(t283211, NM(981), SITE(187556), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2409), SITE(187557)), NM(132), SITE(187558)))) {
return ({ const Value t283212 = get(self, NM(2409), SITE(187559)); invoke(t283212, NM(653), SITE(187560), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283214 = !truthy(get(self, NM(78), SITE(187561))); !t283214 ? Value(t283214) : ({ const Value t283213 = get(self, NM(4150), SITE(187562)); invoke(t283213, NM(4154), SITE(187563), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_113917 = ({ const Value t283215 = get(self, NM(350), SITE(187564)); ({ const Value t283216[] = {TX(18335)}; invoke(t283215, NM(2437), SITE(187565), t283216, uint32_t(1)); }); });
(void)({ Value t283218; t283218 = ({ const Value t283219 = b_113917; if (t283219.none()) goto L283217; invoke(t283219, NM(4152), SITE(187566), nullptr, uint32_t(0)); }); L283217: t283218; });
return Value(!!truthy(b_113917));
}
// draw 179368
Value w21841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_113965 = c[0]; 
Value y_113966 = (truthy(stay_113965) ? ({ Value t283530; t283530 = ({ const Value t283533 = ({ const Value t283531 = get(self, NM(350), SITE(187912)); ({ const Value t283532[] = {TX(18342)}; invoke(t283531, NM(2437), SITE(187913), t283532, uint32_t(1)); }); }); if (t283533.none()) goto L283529; get(t283533, NM(2438), SITE(187914)); }); L283529: t283530; }) : Value(0.0));
(void)({ const Value t283534 = Value(array()); set(self, NM(75), t283534, SITE(187915)); t283534; });
Value s2_113967 = get(self, NM(78), SITE(187916));
Value p_113968 = undefined;
if (!truthy(s2_113967)) {
{
(void)({ const Value t283535 = null; set(self, NM(1552), t283535, SITE(187917)); t283535; });
(void)({ const Value t283536 = get(self, NM(388), SITE(187918)); invoke(t283536, NM(1075), SITE(187919), nullptr, uint32_t(0)); });
(void)({ const Value t283537 = get(get(self, NM(350), SITE(187920)), NM(18), SITE(187921)); ({ const Value t283538[] = {TX(1467)}; invoke(t283537, NM(2444), SITE(187922), t283538, uint32_t(1)); }); });
(void)({ const Value t283539 = get(get(self, NM(350), SITE(187923)), NM(18), SITE(187924)); ({ const Value t283540[] = {TX(18343)}; invoke(t283539, NM(241), SITE(187925), t283540, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4150), SITE(187926)), NM(113), SITE(187927)), NM(1933), SITE(187928)))) {
(void)({ const Value t283541 = get(self, NM(350), SITE(187929)); ({ const Value t283542[] = {get(get(self, NM(4150), SITE(187930)), NM(113), SITE(187931))}; invoke(t283541, NM(4160), SITE(187932), t283542, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(539), SITE(187933)), NM(132), SITE(187934)))) {
(void)({ const Value t283543 = get(self, NM(350), SITE(187935)); ({ const Value t283544[] = {get(get(self, NM(539), SITE(187936)), NM(113), SITE(187937))}; invoke(t283543, NM(2415), SITE(187938), t283544, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t283545 = get(get(self, NM(350), SITE(187939)), NM(18), SITE(187940)); ({ const Value t283546[] = {TX(18343)}; invoke(t283545, NM(2444), SITE(187941), t283546, uint32_t(1)); }); });
{
Value v_113970 = ({ const Value t283548 = ({ Arr* t283547 = array(2); t283547->push(s2_113967); spread(t283547, get(self, NM(54), SITE(187942))); const Value t283547r = call(G.view9_7417, undefined, t283547->a, uint32_t(t283547->n)); keep(t283547); t283547r; }); set(self, NM(188), t283548, SITE(187943)); t283548; });
if (!equal(get(v_113970, NM(2033), SITE(187944)), TX(3387))) {
(void)({ const Value t283549 = null; set(self, NM(2132), t283549, SITE(187945)); t283549; });
}
(void)(p_113968 = ({ const Value t283552 = ({ const Value t283551 = element(self, ({ Value t283550 = made(SHAPE(2953), {TX(3406), TX(3691), TX(3387), TX(840), TX(2820), TX(14347), TX(3690), TX(985)}); element(t283550, get(v_113970, NM(2033), SITE(187946))); })); truthy(t283551) ? t283551 : get(self, NM(138), SITE(187947)); }); ({ const Value t283553[] = {self, v_113970}; invoke(t283552, NM(237), SITE(187948), t283553, uint32_t(2)); }); }));
}
Value word4_113969 = (truthy(get(self, NM(1552), SITE(187950))) ? glue({TX(18344), ({ const Value t283554[] = {get(self, NM(1552), SITE(187949))}; call(G.h3_5999, undefined, t283554, uint32_t(1)); }), TX(2722)}) : TX(2));
(void)({ const Value t283555 = null; set(self, NM(1552), t283555, SITE(187951)); t283555; });
(void)({ Value t283563 = get(self, NM(350), SITE(187966)); ({ const Value t283562 = glue({TX(18345), (truthy(get(p_113968, NM(653), SITE(187952))) ? TX(2) : TX(3406)), TX(4865), (truthy(get(p_113968, NM(653), SITE(187956))) ? glue({TX(18346), ({ const Value t283556 = global(NM(2668), SITE(187953)); ({ const Value t283557[] = {get(p_113968, NM(653), SITE(187954))}; invoke(t283556, NM(2669), SITE(187955), t283557, uint32_t(1)); }); }), TX(18347)}) : TX(2)), TX(4844), (truthy(get(p_113968, NM(1375), SITE(187959))) ? glue({TX(18348), ({ const Value t283558[] = {get(p_113968, NM(82), SITE(187957))}; call(G.h3_5999, undefined, t283558, uint32_t(1)); }), TX(18349)}) : ({ const Value t283559[] = {get(p_113968, NM(82), SITE(187958))}; call(G.h3_5999, undefined, t283559, uint32_t(1)); })), (truthy(get(p_113968, NM(1553), SITE(187961))) ? glue({TX(18304), ({ const Value t283560[] = {get(p_113968, NM(1553), SITE(187960))}; call(G.h3_5999, undefined, t283560, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(2720), (truthy(s2_113967) ? ({ const Value t283561 = self; invoke(t283561, NM(2097), SITE(187962), nullptr, uint32_t(0)); }) : TX(2)), TX(18350), word4_113969, get(p_113968, NM(6), SITE(187963)), TX(18351), (truthy(get(p_113968, NM(209), SITE(187965))) ? glue({TX(18352), get(p_113968, NM(209), SITE(187964)), TX(2767)}) : TX(2))}); set(t283563, NM(83), t283562, SITE(187967)); t283562; }); });
{
Value t_113971 = ({ const Value t283564 = get(self, NM(350), SITE(187968)); ({ const Value t283565[] = {TX(18353)}; invoke(t283564, NM(2437), SITE(187969), t283565, uint32_t(1)); }); });
if (truthy(t_113971)) {
{
(void)({ const Value t283566 = t_113971; ({ const Value t283567[] = {get(get(self, NM(1806), SITE(187970)), NM(113), SITE(187971))}; invoke(t283566, NM(2531), SITE(187972), t283567, uint32_t(1)); }); });
(void)({ const Value t283568 = get(self, NM(1806), SITE(187973)); ({ const Value t283569[] = {Value(true)}; invoke(t283568, NM(1888), SITE(187974), t283569, uint32_t(1)); }); });
}
}
}
{
Value t_113972 = ({ const Value t283570 = get(self, NM(350), SITE(187975)); ({ const Value t283571[] = {TX(18354)}; invoke(t283570, NM(2437), SITE(187976), t283571, uint32_t(1)); }); });
if (truthy(t_113972)) {
(void)({ const Value t283572 = t_113972; ({ const Value t283573[] = {get(get(self, NM(76), SITE(187977)), NM(113), SITE(187978))}; invoke(t283572, NM(2531), SITE(187979), t283573, uint32_t(1)); }); });
}
}
{
Value t_113973 = ({ const Value t283574 = get(self, NM(350), SITE(187980)); ({ const Value t283575[] = {TX(18355)}; invoke(t283574, NM(2437), SITE(187981), t283575, uint32_t(1)); }); });
if (truthy(t_113973)) {
(void)({ const Value t283576 = t_113973; ({ const Value t283577[] = {get(get(self, NM(577), SITE(187982)), NM(113), SITE(187983))}; invoke(t283576, NM(2531), SITE(187984), t283577, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t283578 = equal(element(get(self, NM(54), SITE(187985)), 0.0), TX(2964)); !t283578 ? Value(t283578) : get(s2_113967, NM(2062), SITE(187986)); }))) {
{
Value g_113974 = ({ const Value t283579 = G.tale_5327; ({ const Value t283580[] = {s2_113967}; invoke(t283579, NM(2066), SITE(187987), t283580, uint32_t(1)); }); });
if (truthy(g_113974)) {
(void)({ const Value t283581 = get(self, NM(2409), SITE(187988)); ({ const Value t283582[] = {made(SHAPE(526), {g_113974})}; invoke(t283581, NM(2286), SITE(187989), t283582, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2409), SITE(187990)), NM(132), SITE(187991)))) {
(void)({ const Value t283583 = get(self, NM(350), SITE(187992)); ({ const Value t283584[] = {get(get(self, NM(2409), SITE(187993)), NM(113), SITE(187994))}; invoke(t283583, NM(2415), SITE(187995), t283584, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(539), SITE(187996)), NM(132), SITE(187997)))) {
(void)({ const Value t283585 = get(self, NM(350), SITE(187998)); ({ const Value t283586[] = {get(get(self, NM(539), SITE(187999)), NM(113), SITE(188000))}; invoke(t283585, NM(2415), SITE(188001), t283586, uint32_t(1)); }); });
}
if (truthy(get(p_113968, NM(388), SITE(188002)))) {
(void)({ const Value t283589 = ({ const Value t283587 = get(self, NM(350), SITE(188003)); ({ const Value t283588[] = {TX(18356)}; invoke(t283587, NM(2437), SITE(188004), t283588, uint32_t(1)); }); }); ({ const Value t283590[] = {get(get(self, NM(388), SITE(188005)), NM(113), SITE(188006))}; invoke(t283589, NM(1365), SITE(188007), t283590, uint32_t(1)); }); });
} else {
(void)({ const Value t283591 = get(self, NM(388), SITE(188008)); invoke(t283591, NM(1075), SITE(188009), nullptr, uint32_t(0)); });
}
(void)({ const Value t283592 = get(get(self, NM(350), SITE(188010)), NM(18), SITE(188011)); ({ const Value t283593[] = {TX(1467), Value(!!truthy(get(p_113968, NM(388), SITE(188012))))}; invoke(t283592, NM(19), SITE(188013), t283593, uint32_t(2)); }); });
(void)({ Value t283598 = ({ const Value t283595 = get(self, NM(350), SITE(188014)); ({ const Value t283596[] = {TX(18342)}; invoke(t283595, NM(2437), SITE(188015), t283596, uint32_t(1)); }); }); ({ const Value t283597 = ({ const Value t283594 = y_113966; truthy(t283594) ? t283594 : Value(0.0); }); set(t283598, NM(2438), t283597, SITE(188016)); t283597; }); });
(void)({ const Value t283599 = self; invoke(t283599, NM(3959), SITE(188017), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(526), SITE(188018)))) {
(void)({ const Value t283600 = self; invoke(t283600, NM(1037), SITE(188019), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 179447
Value w21850(const Call& c) { (void)c;   const Value e_113984 = c.fn->held_()[0];  Value c2_113996 = c[0]; 
return Value(({ Value t283689 = get(c2_113996, NM(50), SITE(188131)); equal(t283689, get(get(e_113984, NM(266), SITE(188132)), NM(1072), SITE(188133))); }));
}
// home 179511
Value w21882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114063 = c[0]; 
Value s2_114064 = get(self, NM(78), SITE(188278)); Value now4_114065 = f5534(s2_114064); Value car3_114066 = get(now4_114065, NM(1072), SITE(188279)); Value q2_114067 = get(self, NM(4155), SITE(188280)); Value out10_114068 = listed({(truthy(({ const Value t283850 = q2_114067; !truthy(t283850) ? t283850 : Value(({ Value t283849 = get(q2_114067, NM(1981), SITE(188284)); equal(t283849, get(s2_114064, NM(1981), SITE(188285))); })); })) ? ({ const Value t283847 = self; ({ const Value t283848[] = {get(q2_114067, NM(214), SITE(188281)), get(q2_114067, NM(2125), SITE(188282)), listed({TX(3095)})}; invoke(t283847, NM(1012), SITE(188283), t283848, uint32_t(3)); }); }) : TX(2)), ({ const Value t283851 = self; invoke(t283851, NM(2151), SITE(188286), nullptr, uint32_t(0)); })});
Value fresh4_114069 = ({ const Value t283852 = get(now4_114065, NM(2235), SITE(188287)); !truthy(t283852) ? t283852 : Value(!truthy(get(get(now4_114065, NM(2235), SITE(188288)), NM(2025), SITE(188289)))); });
for (Walk t283853(get(now4_114065, NM(2236), SITE(188290))); t283853.next();) { Value g_114072 = t283853.now();
if ((equal(get(g_114072, NM(57), SITE(188291)), TX(1197)) && !truthy(fresh4_114069))) {
(void)({ const Value t283854 = out10_114068; ({ const Value t283855[] = {Value((less(lengthOf(get(g_114072, NM(39), SITE(188292)), SITE(188293)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18406), ({ const Value t283856 = self; ({ const Value t283857[] = {g_114072}; invoke(t283856, NM(4164), SITE(188294), t283857, uint32_t(1)); }); }), TX(18383), ({ const Value t283858[] = {get(g_114072, NM(82), SITE(188295))}; call(G.h3_5999, undefined, t283858, uint32_t(1)); }), TX(18407), ({ const Value t283859[] = {get(g_114072, NM(39), SITE(188296))}; call(G.h3_5999, undefined, t283859, uint32_t(1)); }), TX(18408), ({ const Value t283862 = ({ const Value t283860 = get(g_114072, NM(2031), SITE(188297)); ({ const Value t283861[] = {Value(function(w21883, "", 1, {self}, 2))}; invoke(t283860, NM(16), SITE(188298), t283861, uint32_t(1)); }); }); ({ const Value t283863[] = {TX(2)}; invoke(t283862, NM(17), SITE(188299), t283863, uint32_t(1)); }); }), TX(18351)})}; invoke(t283854, NM(344), SITE(188300), t283855, uint32_t(3)); }); });
}
}
if (truthy(get(now4_114065, NM(2235), SITE(188301)))) {
if (truthy(fresh4_114069)) { (void)({ const Value t283864 = out10_114068; ({ Arr* t283865 = array(4); t283865->push(Value(1.0)); t283865->push(Value(0.0)); t283865->push(({ const Value t283866 = get(self, NM(2409), SITE(188302)); ({ const Value t283867[] = {get(now4_114065, NM(2235), SITE(188303))}; invoke(t283866, NM(1730), SITE(188304), t283867, uint32_t(1)); }); })); spread(t283865, ({ const Value t283870 = ({ const Value t283868 = get(now4_114065, NM(2236), SITE(188305)); ({ const Value t283869[] = {Value(function(w21884, "", 1, {}, 2))}; invoke(t283868, NM(53), SITE(188306), t283869, uint32_t(1)); }); }); ({ const Value t283871[] = {Value(function(w21885, "", 1, {now4_114065}, 2))}; invoke(t283870, NM(16), SITE(188307), t283871, uint32_t(1)); }); })); const Value t283865r = invoke(t283864, NM(344), SITE(188308), t283865->a, uint32_t(t283865->n)); keep(t283865); t283865r; }); });
 } else { (void)({ const Value t283872 = out10_114068; ({ const Value t283873[] = {({ const Value t283874 = get(self, NM(2409), SITE(188309)); ({ const Value t283875[] = {get(now4_114065, NM(2235), SITE(188310))}; invoke(t283874, NM(1730), SITE(188311), t283875, uint32_t(1)); }); })}; invoke(t283872, NM(2), SITE(188312), t283873, uint32_t(1)); }); });
 }
}
if (truthy(car3_114066)) {
(void)({ const Value t283876 = out10_114068; ({ const Value t283877[] = {glue({TX(18409), (truthy(get(car3_114066, NM(2030), SITE(188314))) ? TX(18410) : glue({TX(18411), get(car3_114066, NM(50), SITE(188313)), TX(18412)})), TX(18413), ({ const Value t283878[] = {(truthy(get(car3_114066, NM(2030), SITE(188317))) ? ({ const Value t283879[] = {get(car3_114066, NM(141), SITE(188315))}; call(G.carName_5076, undefined, t283879, uint32_t(1)); }) : ({ const Value t283880[] = {get(car3_114066, NM(141), SITE(188316))}; call(G.ours2_5079, undefined, t283880, uint32_t(1)); }))}; call(G.h3_5999, undefined, t283878, uint32_t(1)); }), TX(6555), ({ const Value t283881[] = {made(SHAPE(1087), {get(car3_114066, NM(141), SITE(188318)), ({ const Value t283882[] = {car3_114066}; call(G.coatOf_5149, undefined, t283882, uint32_t(1)); })})}; call(G.pic3_5992, undefined, t283881, uint32_t(1)); }), TX(17255), ({ const Value t283883[] = {get(now4_114065, NM(550), SITE(188319))}; call(G.h3_5999, undefined, t283883, uint32_t(1)); }), (truthy(({ const Value t283889 = ({ const Value t283887 = get(car3_114066, NM(2030), SITE(188321)); truthy(t283887) ? t283887 : Value(looseEqual(get(car3_114066, NM(2051), SITE(188322)), null)); }); truthy(t283889) ? t283889 : Value(!truthy(({ const Value t283888[] = {get(car3_114066, NM(141), SITE(188323))}; call(G.roadable_5146, undefined, t283888, uint32_t(1)); }))); })) ? TX(2) : glue({TX(231), ({ const Value t283884[] = {get(({ Value t283886 = G.FEEL_5190; element(t283886, ({ const Value t283885[] = {car3_114066}; call(G.feelAt_5191, undefined, t283885, uint32_t(1)); })); }), NM(65), SITE(188320))}; call(G.h3_5999, undefined, t283884, uint32_t(1)); }), TX(2873)})), TX(53), ({ const Value t283890[] = {({ const Value t283891[] = {s2_114064, car3_114066}; call(G.asLeft_5322, undefined, t283891, uint32_t(2)); })}; call(G.bars6_6005, undefined, t283890, uint32_t(1)); }), TX(4908)})}; invoke(t283876, NM(2), SITE(188324), t283877, uint32_t(1)); }); });
} else {
(void)({ const Value t283892 = out10_114068; ({ const Value t283893[] = {glue({TX(18414), (truthy(lengthOf(get(s2_114064, NM(1431), SITE(188325)), SITE(188326))) ? TX(18415) : TX(18416)), TX(18417)})}; invoke(t283892, NM(2), SITE(188327), t283893, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_114064, NM(1431), SITE(188328)), SITE(188329)), Value(1.0), 1)) {
(void)({ const Value t283894 = out10_114068; ({ const Value t283895[] = {glue({TX(18418), ({ const Value t283900 = ({ const Value t283898 = ({ const Value t283896 = get(s2_114064, NM(1431), SITE(188330)); ({ const Value t283897[] = {Value(function(w21886, "", 1, {car3_114066}, 2))}; invoke(t283896, NM(53), SITE(188331), t283897, uint32_t(1)); }); }); ({ const Value t283899[] = {Value(function(w21887, "", 1, {}, 2))}; invoke(t283898, NM(16), SITE(188332), t283899, uint32_t(1)); }); }); ({ const Value t283901[] = {TX(2)}; invoke(t283900, NM(17), SITE(188333), t283901, uint32_t(1)); }); }), TX(2767)})}; invoke(t283894, NM(2), SITE(188334), t283895, uint32_t(1)); }); });
}
for (Walk t283902(get(now4_114065, NM(2236), SITE(188335))); t283902.next();) { Value g_114078 = t283902.now();
if (!equal(get(g_114078, NM(57), SITE(188336)), TX(1197))) {
(void)({ const Value t283903 = out10_114068; ({ const Value t283904[] = {({ const Value t283905 = self; ({ const Value t283906[] = {TX(4004), get(g_114078, NM(82), SITE(188337)), TX(2), TX(15935), Value(function(w21888, "", 0, {g_114078, self}, 2))}; invoke(t283905, NM(4165), SITE(188338), t283906, uint32_t(5)); }); })}; invoke(t283903, NM(2), SITE(188339), t283904, uint32_t(1)); }); });
}
}
for (Walk t283907(get(now4_114065, NM(2237), SITE(188340))); t283907.next();) { Value d_114080 = t283907.now();
{
Value x_114081 = get(d_114080, NM(2085), SITE(188341));
if (truthy(get(d_114080, NM(1004), SITE(188342)))) {
continue;
}
Value rows4_114082 = (truthy(x_114081) ? listed({({ Obj* t283908 = object(2); copyInto(t283908, x_114081); t283908->put(NM(2032), glue({get(d_114080, NM(65), SITE(188343)), TX(2837), get(x_114081, NM(2032), SITE(188344))})); Value{t283908}; })}) : Value(array()));
(void)({ const Value t283909 = out10_114068; ({ const Value t283910[] = {glue({TX(18396), ({ const Value t283913 = ({ const Value t283911 = rows4_114082; ({ const Value t283912[] = {Value(function(w21890, "", 1, {self}, 2))}; invoke(t283911, NM(16), SITE(188345), t283912, uint32_t(1)); }); }); ({ const Value t283914[] = {TX(2)}; invoke(t283913, NM(17), SITE(188346), t283914, uint32_t(1)); }); }), (truthy(lengthOf(get(d_114080, NM(1652), SITE(188364)), SITE(188365))) ? ({ Value t283922 = (truthy(({ Value t283919 = get(self, NM(1906), SITE(188350)); element(t283919, get(d_114080, NM(65), SITE(188351))); })) ? ({ const Value t283917 = ({ const Value t283915 = get(d_114080, NM(1652), SITE(188347)); ({ const Value t283916[] = {Value(function(w21891, "", 1, {self}, 2))}; invoke(t283915, NM(16), SITE(188348), t283916, uint32_t(1)); }); }); ({ const Value t283918[] = {TX(2)}; invoke(t283917, NM(17), SITE(188349), t283918, uint32_t(1)); }); }) : TX(2)); add(t283922, glue({TX(18397), get(d_114080, NM(65), SITE(188352)), TX(18419), (truthy(x_114081) ? (truthy(({ Value t283920 = get(self, NM(1906), SITE(188356)); element(t283920, get(d_114080, NM(65), SITE(188357))); })) ? TX(18420) : glue({lengthOf(get(d_114080, NM(1652), SITE(188353)), SITE(188354)), TX(18421), get(d_114080, NM(65), SITE(188355))})) : glue({get(d_114080, NM(65), SITE(188358)), TX(2837), get(d_114080, NM(2133), SITE(188359))})), TX(18422), (truthy(({ Value t283921 = get(self, NM(1906), SITE(188360)); element(t283921, get(d_114080, NM(65), SITE(188361))); })) ? TX(4863) : TX(4862)), TX(18423)})); }) : (truthy(x_114081) ? TX(2) : glue({TX(18424), get(d_114080, NM(65), SITE(188362)), TX(2837), ({ const Value t283923[] = {get(d_114080, NM(2133), SITE(188363))}; call(G.h3_5999, undefined, t283923, uint32_t(1)); }), TX(2722)}))), TX(2767)})}; invoke(t283909, NM(2), SITE(188366), t283910, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_114065, NM(1225), SITE(188367)), SITE(188368)))) {
(void)({ const Value t283924 = out10_114068; ({ const Value t283925[] = {glue({TX(18396), ({ const Value t283928 = ({ const Value t283926 = get(now4_114065, NM(1225), SITE(188369)); ({ const Value t283927[] = {Value(function(w21892, "", 1, {self}, 2))}; invoke(t283926, NM(16), SITE(188370), t283927, uint32_t(1)); }); }); ({ const Value t283929[] = {TX(2)}; invoke(t283928, NM(17), SITE(188371), t283929, uint32_t(1)); }); }), TX(2767)})}; invoke(t283924, NM(2), SITE(188372), t283925, uint32_t(1)); }); });
}
for (Walk t283930(get(now4_114065, NM(2238), SITE(188373))); t283930.next();) { Value p_114086 = t283930.now();
(void)({ const Value t283931 = out10_114068; ({ const Value t283932[] = {glue({TX(18425), ({ const Value t283933[] = {get(p_114086, NM(1543), SITE(188374))}; call(G.h3_5999, undefined, t283933, uint32_t(1)); }), TX(18370), ({ const Value t283934[] = {get(p_114086, NM(39), SITE(188375))}; call(G.h3_5999, undefined, t283934, uint32_t(1)); }), TX(2834), get(p_114086, NM(577), SITE(188376)), TX(2816), get(p_114086, NM(1243), SITE(188377)), TX(15950), get(p_114086, NM(1013), SITE(188378)), TX(16399)})}; invoke(t283931, NM(2), SITE(188379), t283932, uint32_t(1)); }); });
}
if (truthy(get(now4_114065, NM(2167), SITE(188380)))) {
(void)({ const Value t283935 = out10_114068; ({ const Value t283936[] = {glue({TX(18426), ({ const Value t283937[] = {get(now4_114065, NM(2167), SITE(188381))}; call(G.h3_5999, undefined, t283937, uint32_t(1)); }), TX(2722)})}; invoke(t283935, NM(2), SITE(188382), t283936, uint32_t(1)); }); });
}
Value wide4_114070 = ({ const Value t283940 = ({ const Value t283938 = get(get(self, NM(350), SITE(188383)), NM(18), SITE(188384)); ({ const Value t283939[] = {TX(4598)}; invoke(t283938, NM(2414), SITE(188385), t283939, uint32_t(1)); }); }); !truthy(t283940) ? t283940 : Value(less(global(NM(10), SITE(188386)), Value(520.0), 2)); }); Value tiles3_114071 = glue({TX(18427), ({ const Value t283943 = ({ const Value t283941 = get(now4_114065, NM(2240), SITE(188387)); ({ const Value t283942[] = {Value(function(w21893, "", 1, {}, 2))}; invoke(t283941, NM(16), SITE(188388), t283942, uint32_t(1)); }); }); ({ const Value t283944[] = {TX(2)}; invoke(t283943, NM(17), SITE(188389), t283944, uint32_t(1)); }); }), TX(2767)});
if (!truthy(wide4_114070)) {
(void)({ const Value t283945 = out10_114068; ({ const Value t283946[] = {tiles3_114071}; invoke(t283945, NM(2), SITE(188390), t283946, uint32_t(1)); }); });
}
if (truthy(get(now4_114065, NM(1976), SITE(188391)))) {
(void)({ const Value t283947 = out10_114068; ({ const Value t283948[] = {({ const Value t283949 = get(self, NM(2409), SITE(188392)); ({ const Value t283950[] = {get(now4_114065, NM(1976), SITE(188393))}; invoke(t283949, NM(1976), SITE(188394), t283950, uint32_t(1)); }); })}; invoke(t283947, NM(2), SITE(188395), t283948, uint32_t(1)); }); });
}
if (truthy(({ const bool t283952 = !truthy(({ const Value t283951[] = {s2_114064, TX(2964)}; call(G.hint_7416, undefined, t283951, uint32_t(2)); })); !t283952 ? Value(t283952) : lengthOf(get(s2_114064, NM(2114), SITE(188396)), SITE(188397)); }))) {
(void)({ const Value t283953 = out10_114068; ({ const Value t283954[] = {glue({TX(18426), ({ const Value t283955[] = {get(({ const Value t283956 = get(s2_114064, NM(2114), SITE(188398)); ({ const Value t283957[] = {Value((-1.0))}; invoke(t283956, NM(54), SITE(188399), t283957, uint32_t(1)); }); }), NM(153), SITE(188400))}; call(G.h3_5999, undefined, t283955, uint32_t(1)); }), TX(2722)})}; invoke(t283953, NM(2), SITE(188401), t283954, uint32_t(1)); }); });
}
return made(SHAPE(2962), {glue({TX(18428), get(s2_114064, NM(1981), SITE(188402)), TX(2816), Value(G.WEEKS_5053)}), glue({TX(3669), get(s2_114064, NM(422), SITE(188403))}), ({ const Value t283958 = out10_114068; ({ const Value t283959[] = {TX(2)}; invoke(t283958, NM(17), SITE(188404), t283959, uint32_t(1)); }); }), ({ Value t283972 = ({ Value t283962 = (truthy(wide4_114070) ? tiles3_114071 : TX(2)); add(t283962, ({ const Value t283960 = self; ({ const Value t283961[] = {get(now4_114065, NM(2040), SITE(188405)), get(get(now4_114065, NM(2040), SITE(188406)), NM(93), SITE(188407))}; invoke(t283960, NM(2040), SITE(188408), t283961, uint32_t(2)); }); })); }); add(t283972, (truthy(get(now4_114065, NM(2239), SITE(188421))) ? glue({TX(18429), Value((num(({ const Value t283963 = get(self, NM(75), SITE(188409)); ({ const Value t283964[] = {get(now4_114065, NM(2239), SITE(188410))}; invoke(t283963, NM(2), SITE(188411), t283964, uint32_t(1)); }); })) - 1.0)), TX(4865), ({ const Value t283965[] = {get(get(now4_114065, NM(2239), SITE(188412)), NM(2032), SITE(188413))}; call(G.h3_5999, undefined, t283965, uint32_t(1)); }), (truthy(get(get(now4_114065, NM(2239), SITE(188419)), NM(93), SITE(188420))) ? glue({TX(18304), ({ const Value t283970 = ({ const Value t283968 = ({ const Value t283966 = get(get(now4_114065, NM(2239), SITE(188414)), NM(93), SITE(188415)); ({ const Value t283967[] = {TX(1944)}; invoke(t283966, NM(20), SITE(188416), t283967, uint32_t(1)); }); }); ({ const Value t283969[] = {Value(function(w21894, "", 1, {}, 2))}; invoke(t283968, NM(16), SITE(188417), t283969, uint32_t(1)); }); }); ({ const Value t283971[] = {TX(2)}; invoke(t283970, NM(17), SITE(188418), t283971, uint32_t(1)); }); }), TX(18291)}) : TX(2)), TX(4908)}) : TX(2))); })});
}
// function 179560
Value w21910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114124 = c[0]; 
return glue({TX(18429), Value((num(({ const Value t284154 = get(self, NM(75), SITE(188580)); ({ const Value t284155[] = {c2_114124}; invoke(t284154, NM(2), SITE(188581), t284155, uint32_t(1)); }); })) - 1.0)), TX(14057), (truthy(get(c2_114124, NM(706), SITE(188582))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t284156[] = {get(c2_114124, NM(2032), SITE(188583))}; call(G.h3_5999, undefined, t284156, uint32_t(1)); }), (truthy(({ const Value t284158[] = {c2_114124}; call(G.sum4_6002, undefined, t284158, uint32_t(1)); })) ? glue({TX(18304), ({ const Value t284157[] = {c2_114124}; call(G.sum4_6002, undefined, t284157, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// function 179654
Value w21957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_114231 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_114235 = c[0]; 
return glue({(truthy(({ const bool t284400 = ({ Value t284399 = get(l_114235, NM(8), SITE(188849)); !equal(t284399, y_114231->v); }); !t284400 ? Value(t284400) : (y_114231->v = get(l_114235, NM(8), SITE(188850))); })) ? glue({TX(18559), get(l_114235, NM(8), SITE(188848)), TX(2767)}) : TX(2)), TX(18560), get(l_114235, NM(164), SITE(188851)), TX(18561), get(l_114235, NM(4), SITE(188852)), TX(18562), ({ const Value t284401[] = {get(l_114235, NM(153), SITE(188853))}; call(G.h3_5999, undefined, t284401, uint32_t(1)); }), ({ const Value t284405 = ({ const Value t284403 = ({ const Value t284402[] = {get(get(self, NM(3636), SITE(188854)), NM(1555), SITE(188855)), get(self, NM(78), SITE(188856)), l_114235}; call(G.kept15_5737, undefined, t284402, uint32_t(3)); }); ({ const Value t284404[] = {Value(function(w21958, "", 1, {self}, 2))}; invoke(t284403, NM(16), SITE(188857), t284404, uint32_t(1)); }); }); ({ const Value t284406[] = {TX(2)}; invoke(t284405, NM(17), SITE(188858), t284406, uint32_t(1)); }); }), TX(18446)});
}
// function 179667
Value w21966(const Call& c) { (void)c;   const Value who3_114242 = c.fn->held_()[0];  Value c2_114259 = c[0]; 
return Value((!truthy(get(c2_114259, NM(1066), SITE(188933))) || !equal(f21965(get(c2_114259, NM(1066), SITE(188934))), who3_114242)));
}
// fitted 180201
Value w22044(const Call& c) { Globals& G = *now_; (void)c;     Value p_114371 = c[0]; 
Value k_114372 = ({ Value t284908 = get(G.SAY_39, NM(4), SITE(189350)); add(t284908, get(p_114371, NM(84), SITE(189351))); });
if (equal(get(p_114371, NM(164), SITE(189352)), k_114372)) {
return undefined;
}
(void)({ const Value t284909 = k_114372; set(p_114371, NM(164), t284909, SITE(189353)); t284909; });
double z_114373 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(189354)))) {
{
(void)({ const Value t284910 = TX(18620); set(G.ruler2_6074, NM(26), t284910, SITE(189355)); t284910; });
(void)(z_114373 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t284913 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(189356))) - 4.0)); (t284913 / Jmax(1.0, num(get(({ const Value t284911 = G.ruler2_6074; ({ const Value t284912[] = {get(p_114371, NM(84), SITE(189357))}; invoke(t284911, NM(28), SITE(189358), t284912, uint32_t(1)); }); }), NM(29), SITE(189359))))); })) / 2.0))));
}
}
(void)({ const Value t284914 = get(p_114371, NM(22), SITE(189360)); ({ const Value t284915[] = {TX(18621), add(Value(z_114373), TX(8))}; invoke(t284914, NM(23), SITE(189361), t284915, uint32_t(2)); }); });
return undefined;
}
// owe 180710
Value w22077(const Call& c) { Globals& G = *now_; (void)c;     Value b_114440 = c[0]; 
(void)(G.owed_6109 = b_114440);
(void)({ const Value t285323[] = {Value(function(w22078, "", 0, {}, 2)), Value(80.0)}; call(global(NM(579), SITE(189695)), undefined, t285323, uint32_t(2)); });
return undefined;
}
// pull 180958
Value w22107(const Call& c) { Globals& G = *now_; (void)c;     Value v_114472 = c[0]; 
bool first3_114473 = (less(G.drawn_6153, Value(0.0), 2) && less(v_114472, Value(0.0), 1));
(void)(G.drawn_6153 = v_114472);
if (first3_114473) {
{
(void)(G.wasSet_6137 = G.handOn_6131);
(void)(G.most_6139 = 0.0);
if (!truthy(G.wasSet_6137)) {
(void)({ const Value t285510[] = {call(G.keeps2_6143, undefined, nullptr, uint32_t(0))}; call(G.takes2_6144, undefined, t285510, uint32_t(1)); });
}
}
}
(void)(G.most_6139 = Jmax(G.most_6139, num(v_114472)));
if (truthy(G.wasSet_6137)) {
{
(void)(G.pulled_6136 = false);
if (truthy(({ const bool t285511 = less(v_114472, Value(0.3), 1); !t285511 ? Value(t285511) : G.handOn_6131; }))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285512[] = {Value(false)}; call(G.hand6_6135, undefined, t285512, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6136 = less(v_114472, Value(0.3), 1));
if (less(v_114472, Value(0.0), 1)) {
{
(void)(G.handOn_6131 = Value(true));
return ({ const Value t285513 = G.host3_6020; ({ const Value t285514[] = {TX(2804), made(SHAPE(1096), {Value(70.0), (truthy(G.latch_6138) ? Value(G.most_6139) : v_114472)})}; invoke(t285513, NM(2387), SITE(189928), t285514, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t285516 = ({ const Value t285515 = G.latch_6138; !truthy(t285515) ? t285515 : Value((G.most_6139 > 0.3)); }); !truthy(t285516) ? t285516 : call(G.keeps2_6143, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6131 = Value(false));
return call(G.setHand_6145, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6131 = Value(false));
(void)(G.handSelf_6134 = false);
(void)({ const Value t285517 = G.host3_6020; ({ const Value t285518[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(0.0)})}; invoke(t285517, NM(2387), SITE(189929), t285518, uint32_t(2)); }); });
return undefined;
}
// function 181077
Value w22125(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285609[] = {Value(false)}; call(G.power_6177, undefined, t285609, uint32_t(1)); });
return undefined;
}
// function 181682
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114656 = c[0]; 
return ({ const Value t286221[] = {({ const Value t286224 = ({ const Value t286222 = a2_114656; ({ const Value t286223[] = {Value(0.0), Value(2.0)}; invoke(t286222, NM(232), SITE(190568), t286223, uint32_t(2)); }); }); ({ const Value t286225[] = {TX(2)}; invoke(t286224, NM(17), SITE(190569), t286225, uint32_t(1)); }); }), ({ const Value t286228 = ({ const Value t286226 = a2_114656; ({ const Value t286227[] = {Value(2.0)}; invoke(t286226, NM(232), SITE(190570), t286227, uint32_t(1)); }); }); ({ const Value t286229[] = {TX(2)}; invoke(t286228, NM(17), SITE(190571), t286229, uint32_t(1)); }); })}; call(G.cols2_6268, undefined, t286221, uint32_t(2)); });
}
// changed 182391
Value w22404(const Call& c) { (void)c;      
(void)f6374(Value(false));
return undefined;
}
// on 182539
Value w22455(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6356, NM(132), SITE(191435));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w157, "germanykit.js:24 panes"},
{(const void*)w223, "germanyview.js:122 function"},
{(const void*)f231, "germanydom.js:13 tower"},
{(const void*)f245, "pumproofs.js:58 P15"},
{(const void*)f276, "window.js:8 r"},
{(const void*)w284, "window.js:20 function"},
{(const void*)f342, "road.js:122 put7"}, {(const void*)w342, "road.js:122 put7"},
{(const void*)w350, "road.js:129 function"},
{(const void*)w386, "road.js:166 function"},
{(const void*)w396, "road.js:23 function"},
{(const void*)w432, "road.js:51 function"},
{(const void*)w458, "road.js:201 function"},
{(const void*)f488, "roadlean.js:36 trip"},
{(const void*)f490, "roadlean.js:38 follow"},
{(const void*)f526, "carforms.js:389 cast"},
{(const void*)f548, "carpipes.js:20 pipesOf"},
{(const void*)w621, "carart.js:1301 function"},
{(const void*)f698, "roadfine.js:63 rider"},
{(const void*)f713, "roadcars.js:91 drawVehicle"},
{(const void*)w842, "figure.js:211 ball"},
{(const void*)w872, "figure.js:214 bar"},
{(const void*)w883, "figure.js:215 baby"},
{(const void*)w928, "fauna.js:218 function"},
{(const void*)w946, "wildkin.js:14 function"},
{(const void*)w1252, "stationlocal.js:110 function"},
{(const void*)g1309, "stationlocal.js:141 function"}, {(const void*)w1309, "stationlocal.js:141 function"},
{(const void*)w1364, "stationwild.js:17 function"},
{(const void*)g1504, "stationrest.js:35 toilet"}, {(const void*)w1504, "stationrest.js:35 toilet"},
{(const void*)g1606, "stationmoonrest.js:34 function"}, {(const void*)w1606, "stationmoonrest.js:34 function"},
{(const void*)f1652, "stationmoon.js:11 B13"},
{(const void*)w1664, "stationmoon.js:17 function"},
{(const void*)w1683, "stationmoon.js:25 function"},
{(const void*)w1721, "stationmoon.js:35 function"},
{(const void*)f1734, "stationway.js:33 bodies2"},
{(const void*)w1735, "stationway.js:37 touch"},
{(const void*)f1755, "roadsky.js:54 X"},
{(const void*)w1761, "africabeasts.js:95 function"},
{(const void*)f1783, "roadposts.js:15 chevron"},
{(const void*)g1839, "weather.js:231 fetchLive"}, {(const void*)w1839, "weather.js:231 fetchLive"},
{(const void*)f1846, "weather.js:253 sunAt"},
{(const void*)f1863, "shopthings.js:70 engine"}, {(const void*)w1863, "shopthings.js:70 engine"},
{(const void*)w1914, "roadcut.js:48 function"},
{(const void*)f2000, "roadpaint.js:76 mid5"}, {(const void*)w2000, "roadpaint.js:76 mid5"},
{(const void*)f2158, "roadview.js:431 ln"},
{(const void*)f2210, "roadview.js:516 top3"},
{(const void*)f2363, "roadview.js:189 turn6"}, {(const void*)w2363, "roadview.js:189 turn6"},
{(const void*)f2402, "roadview.js:220 seaRaw"},
{(const void*)w2411, "roadview.js:295 function"},
{(const void*)f2554, "nevadaview.js:78 outline5"},
{(const void*)f2623, "nevadaland.js:62 granite"},
{(const void*)w2666, "nevadaland.js:146 function"},
{(const void*)f2738, "nevadacity.js:160 g"},
{(const void*)f2777, "africaview.js:87 name"},
{(const void*)w2866, "asiaview.js:111 function"},
{(const void*)f3020, "africaplaces.js:106 street3"},
{(const void*)f3098, "floridaplaces.js:56 r"},
{(const void*)f3139, "floridacity.js:27 park2"},
{(const void*)w3231, "mooncity.js:84 function"},
{(const void*)f3234, "mooncity.js:95 seen2"}, {(const void*)w3234, "mooncity.js:95 seen2"},
{(const void*)w3250, "mooncity.js:108 function"},
{(const void*)f3351, "mooncity.js:212 X"},
{(const void*)f3355, "mooncity.js:214 want"},
{(const void*)f3384, "moonsky.js:10 bent"},
{(const void*)w3432, "moonlockview.js:90 function"},
{(const void*)f3484, "dreamview.js:47 tar3"}, {(const void*)w3484, "dreamview.js:47 tar3"},
{(const void*)w3579, "japantokyo.js:58 function"},
{(const void*)w3591, "japantokyo.js:85 function"},
{(const void*)f3609, "japantokyo.js:135 r"},
{(const void*)w3615, "japantokyo.js:135 function"},
{(const void*)w3684, "japantokyo.js:231 function"},
{(const void*)f3796, "stamps.js:70 most2"},
{(const void*)w3939, "earth.js:66 function"},
{(const void*)w4205, "mend.js:27 function"},
{(const void*)f4207, "canyon.js:12 nose"},
{(const void*)f4413, "houses.js:13 of3"},
{(const void*)f4634, "cliffs.js:17 tone3"},
{(const void*)f4636, "cliffs.js:18 quad2"},
{(const void*)f4677, "skin.js:18 px3"},
{(const void*)f4694, "skin.js:28 add10"},
{(const void*)w4708, "solid.js:8 function"},
{(const void*)w4713, "solid.js:9 draw"},
{(const void*)w4735, "solid.js:23 function"},
{(const void*)w4797, "solid.js:70 f3"},
{(const void*)f4966, "eight.js:6 d"},
{(const void*)f5033, "rear.js:58 Y"}, {(const void*)w5033, "rear.js:58 Y"},
{(const void*)w5104, "order.js:10 function"},
{(const void*)f5136, "rival.js:29 speed"},
{(const void*)w5243, "builder.js:41 function"},
{(const void*)f5420, "career.js:505 situation"},
{(const void*)w5422, "career.js:506 function"},
{(const void*)f5466, "career.js:738 usual2"},
{(const void*)f5525, "career.js:896 without4"},
{(const void*)w5653, "shoprudy.js:53 function"},
{(const void*)w5668, "shopmarta.js:19 function"},
{(const void*)w5750, "shopollie.js:72 function"},
{(const void*)w5814, "shopdrive.js:40 function"},
{(const void*)w5953, "shopshed.js:145 function"},
{(const void*)f5994, "shopshed.js:214 cooks"}, {(const void*)w5994, "shopshed.js:214 cooks"},
{(const void*)w6023, "shopshed.js:240 function"},
{(const void*)w6082, "shopshed.js:296 function"},
{(const void*)w6177, "shopacts.js:91 function"},
{(const void*)w6230, "shopvoice.js:22 function"},
{(const void*)f6260, "shopdeal.js:86 buy"},
{(const void*)w6320, "shopbig.js:54 function"},
{(const void*)f6430, "main.js:519 placeOn"},
{(const void*)w6494, "units.js:24 fuel"},
{(const void*)w6617, "draw.js:259 function"},
{(const void*)w6704, "dials2.js:48 live"},
{(const void*)w6802, "dials2.js:316 live"},
{(const void*)w6883, "dials.js:38 hear"},
{(const void*)f6889, "dials.js:51 X"},
{(const void*)f6916, "dials.js:91 rnd5"},
{(const void*)w7008, "dials.js:277 band"},
{(const void*)w7062, "dials.js:383 function"},
{(const void*)w7259, "clocks.js:216 function"},
{(const void*)w7544, "germanykit.js:41 run"},
{(const void*)w7552, "form.js:18 solid"},
{(const void*)w7656, "germanyview.js:100 function"},
{(const void*)f7702, "germanydom.js:20 mat5"}, {(const void*)w7702, "germanydom.js:20 mat5"},
{(const void*)w7711, "germanydom.js:42 promenade"},
{(const void*)w7731, "germanydom.js:63 dom"},
{(const void*)w7743, "germanydom.js:93 oldmarket"},
{(const void*)w7752, "slabs.js:32 slabTop"},
{(const void*)w7756, "pumproofs.js:14 ownColour"},
{(const void*)w7767, "pumproofs.js:25 japan"},
{(const void*)w7834, "germanystation.js:67 roof"},
{(const void*)f7837, "germanystation.js:71 lit7"},
{(const void*)f7893, "alpsview.js:63 rise"},
{(const void*)w8052, "germanysights.js:149 function"},
{(const void*)w8060, "germanysights.js:169 function"},
{(const void*)w8068, "germanyland.js:6 sandstone"},
{(const void*)w8239, "germanylittles.js:107 lanterns"},
{(const void*)w8419, "carart.js:1308 function"},
{(const void*)f8459, "carart.js:1343 on13"},
{(const void*)w8479, "roadcars.js:10 function"},
{(const void*)w8511, "roadhorn.js:16 rnd"},
{(const void*)w8516, "roadhorn.js:26 yard"},
{(const void*)w8625, "roadclose.js:84 aisle"},
{(const void*)w8626, "roadclose.js:85 function"},
{(const void*)w8678, "roadroom.js:60 lean"},
{(const void*)w8684, "roadroom.js:67 function"},
{(const void*)w8720, "roadhand.js:73 between"},
{(const void*)w8815, "traffic.js:212 lanes"},
{(const void*)w8840, "figure.js:17 call"},
{(const void*)w8857, "figure.js:34 bend"},
{(const void*)w8948, "figure.js:127 gunup"},
{(const void*)w9047, "roadside.js:59 up"},
{(const void*)w9175, "stationkinds.js:151 palm"},
{(const void*)w9198, "roadstop.js:99 roof"},
{(const void*)f9215, "roadstop.js:130 room8"},
{(const void*)w9250, "restplace.js:18 paintOf2"},
{(const void*)w9263, "stationlocal.js:10 function"},
{(const void*)g9326, "stationplays.js:78 function"}, {(const void*)w9326, "stationplays.js:78 function"},
{(const void*)g9352, "stationplays.js:96 function"}, {(const void*)w9352, "stationplays.js:96 function"},
{(const void*)g9395, "stationplays.js:119 function"}, {(const void*)w9395, "stationplays.js:119 function"},
{(const void*)w9432, "stationlife.js:45 function"},
{(const void*)w9477, "stationlife.js:106 side"},
{(const void*)w9533, "stationlife.js:177 function"},
{(const void*)w9587, "stationlife.js:233 clothes"},
{(const void*)w9588, "stationlife.js:242 dark"},
{(const void*)w9727, "shopwrecks.js:1 pen"},
{(const void*)w9765, "shopthings.js:1 hoistHook"},
{(const void*)w9798, "roadage.js:47 sanded"},
{(const void*)w9888, "roadage.js:159 function"},
{(const void*)w9941, "cloudpaint.js:139 function"},
{(const void*)w9977, "clouds.js:50 day_"},
{(const void*)w9984, "clouds.js:109 side2"},
{(const void*)w10012, "weather.js:72 due"},
{(const void*)w10020, "weather.js:86 follow"},
{(const void*)w10070, "wild.js:23 LANDSCAPE"},
{(const void*)w10204, "weatherview.js:153 at"},
{(const void*)w10314, "shopthings.js:139 lamp3"},
{(const void*)w10318, "shopwrecks.js:4 rest"},
{(const void*)w10319, "shopwrecks.js:4 lift"},
{(const void*)w10331, "shopwrecks.js:62 function"},
{(const void*)f10333, "shopwrecks.js:67 turn6"},
{(const void*)w10397, "roaddust.js:50 function"},
{(const void*)w10640, "alpsvillage.js:32 hex4"},
{(const void*)w10771, "alpslittles.js:43 cheesefire"},
{(const void*)w10992, "nevadaview.js:346 function"},
{(const void*)w11034, "nevadaland.js:73 over8"},
{(const void*)w11071, "nevadaregions.js:6 dusk3"},
{(const void*)w11099, "nevadacanyon.js:12 edge3"},
{(const void*)w11195, "nevadasights.js:81 function"},
{(const void*)w11205, "nevadasights.js:96 logcabins"},
{(const void*)w11420, "nevadalittles.js:189 roadcrew"},
{(const void*)w11504, "nevada.js:91 function"},
{(const void*)w11512, "africaplants.js:8 far3"},
{(const void*)w11562, "africaplants.js:32 papyrus"},
{(const void*)w11630, "africalittles.js:49 oryxes"},
{(const void*)w11711, "africaview.js:30 function"},
{(const void*)w11720, "africaview.js:34 function"},
{(const void*)w11749, "africaview.js:62 tea"},
{(const void*)w11757, "africaview.js:69 pinnacles"},
{(const void*)w11769, "africaview.js:81 seals"},
{(const void*)w11771, "africaview.js:83 green"},
{(const void*)w11775, "africaview.js:151 shop"},
{(const void*)w12096, "asiaplaces.js:85 louvre"},
{(const void*)w12127, "asiaplaces.js:185 function"},
{(const void*)w12198, "africaplaces.js:11 function"},
{(const void*)w12332, "africa.js:24 scarp"},
{(const void*)w12367, "africa.js:131 species"},
{(const void*)w12376, "africa.js:166 species"},
{(const void*)w12393, "asiabazaar.js:15 function"},
{(const void*)w12500, "asia.js:114 species"},
{(const void*)w12558, "floridaview.js:145 function"},
{(const void*)f12564, "floridaview.js:154 wave"},
{(const void*)w12604, "floridaview.js:202 roadboards"},
{(const void*)w12766, "floridaplaces.js:179 posthouses"},
{(const void*)w12786, "floridaplaces.js:202 glassboats"},
{(const void*)w12950, "florida.js:67 species"},
{(const void*)f12976, "florida.js:152 clear2"},
{(const void*)w12988, "moonlock.js:20 lockAt"},
{(const void*)w13012, "moonplace.js:28 hallAt"},
{(const void*)w13052, "moonstamp.js:58 drum"},
{(const void*)w13061, "moonstamp.js:66 column"},
{(const void*)w13118, "moontown.js:61 ramp"},
{(const void*)w13158, "moontown.js:108 yoga"},
{(const void*)w13189, "mooncity.js:15 may"},
{(const void*)f13240, "mooncity.js:242 half6"},
{(const void*)w13289, "moonlockview.js:118 FAKE"},
{(const void*)w13353, "moonstation.js:70 room"},
{(const void*)w13384, "dreamview.js:63 add6"},
{(const void*)w13463, "japankit.js:15 sakura"},
{(const void*)w13512, "japankit.js:89 sugi"},
{(const void*)w13537, "japankit.js:116 at15"},
{(const void*)f13635, "japanplaces.js:23 low9"}, {(const void*)w13635, "japanplaces.js:23 low9"},
{(const void*)w13636, "japanplaces.js:25 localtrain"},
{(const void*)w13643, "japanplaces.js:33 function"},
{(const void*)w13689, "japanplaces.js:74 function"},
{(const void*)w13729, "japanlittles.js:25 walkers3"},
{(const void*)w13735, "japanlittles.js:31 diamond"},
{(const void*)w13755, "japanlittles.js:60 function"},
{(const void*)w13806, "japanlittles.js:109 rickshaw"},
{(const void*)w13832, "japanlittles.js:135 foxshrine"},
{(const void*)w14003, "coarse.js:9 dryOf"},
{(const void*)w14020, "bridges.js:36 winds"},
{(const void*)w14029, "earth.js:25 across2"},
{(const void*)f14270, "sites.js:138 line9"},
{(const void*)w14377, "backs.js:6 nevada"},
{(const void*)w14443, "moon.js:42 leave"},
{(const void*)w14606, "moon.js:158 function"},
{(const void*)w14802, "cast.js:17 go"},
{(const void*)w14850, "scene.js:31 put"},
{(const void*)f15036, "scene.js:260 strip5"},
{(const void*)w15040, "scene.js:266 function"},
{(const void*)w15299, "traffic.js:59 line5"},
{(const void*)w15378, "traffic.js:227 nose"},
{(const void*)w15399, "traffic.js:263 nose"},
{(const void*)w15401, "traffic.js:266 function"},
{(const void*)w15466, "traffic.js:370 nose"},
{(const void*)w15670, "eight.js:17 box5"},
{(const void*)w15671, "eight.js:19 round11"},
{(const void*)w15672, "eight.js:20 band5"},
{(const void*)w15686, "eight.js:202 dash"},
{(const void*)w15713, "eight.js:507 draw"},
{(const void*)w15719, "eight.js:572 draw"},
{(const void*)w15774, "young.js:46 tube6"},
{(const void*)w15884, "street.js:266 rear"},
{(const void*)w15994, "icons.js:704 bonnet"},
{(const void*)w16089, "cars2.js:270 rear"},
{(const void*)w16134, "hoods.js:7 dim13"},
{(const void*)w16195, "hoods.js:93 draw"},
{(const void*)f16231, "out.js:18 s2"},
{(const void*)w16384, "moonview.js:48 function"},
{(const void*)w16405, "moonview.js:88 rooms"},
{(const void*)w16433, "yard.js:40 paint"},
{(const void*)w16480, "others.js:52 function"},
{(const void*)f16542, "view.js:14 far7"},
{(const void*)f16598, "view.js:91 w"},
{(const void*)w16671, "room.js:43 felt"},
{(const void*)w16680, "room.js:52 sh3"},
{(const void*)w16692, "room.js:68 function"},
{(const void*)w16785, "cab.js:11 aside4"},
{(const void*)w16820, "cab.js:61 function"},
{(const void*)w16856, "heat.js:4 grain"},
{(const void*)w16874, "scene.js:87 function"},
{(const void*)w16877, "scene.js:87 function"},
{(const void*)w16884, "scene.js:128 wave"},
{(const void*)w16891, "scene.js:135 bow"},
{(const void*)w16920, "scene.js:199 fy"},
{(const void*)w16997, "scene.js:534 function"},
{(const void*)f17011, "scene.js:596 Y"},
{(const void*)w17272, "garage.js:69 naming"},
{(const void*)w17446, "surroundlife.js:45 function"},
{(const void*)w17465, "surroundlife.js:65 function"},
{(const void*)w17609, "surroundlife.js:206 function"},
{(const void*)w17730, "surround.js:133 function"},
{(const void*)w17864, "station.js:37 sounding"},
{(const void*)w17957, "station.js:213 function"},
{(const void*)w17980, "radio.js:30 gain"},
{(const void*)w18009, "announcer.js:29 function"},
{(const void*)w18105, "announcer.js:122 figures"},
{(const void*)f18145, "stage.js:92 cup4"},
{(const void*)w18354, "tour.js:19 today"},
{(const void*)w18379, "tour.js:61 three"},
{(const void*)w18396, "tour.js:84 clad"},
{(const void*)w18464, "tour.js:235 function"},
{(const void*)g18547, "hello.js:52 fetch"}, {(const void*)w18547, "hello.js:52 fetch"},
{(const void*)w18603, "rumble.js:4 clamp30"},
{(const void*)w18646, "story.js:61 tease"},
{(const void*)w18724, "story.js:211 log"},
{(const void*)w18736, "story.js:234 then"},
{(const void*)w18753, "story.js:259 act"},
{(const void*)w18820, "story.js:366 only"},
{(const void*)w18920, "career.js:21 bell4"},
{(const void*)w18931, "career.js:79 the"},
{(const void*)w18995, "career.js:240 function"},
{(const void*)w19095, "career.js:485 text"},
{(const void*)w19114, "career.js:491 ok"},
{(const void*)w19288, "career.js:662 skyAt"},
{(const void*)w19350, "career.js:957 paid"},
{(const void*)w19447, "career.js:1024 function"},
{(const void*)w19463, "career.js:1040 function"},
{(const void*)w19539, "careerrun.js:80 tune"},
{(const void*)w19577, "shoprudy.js:6 rng2"},
{(const void*)w19589, "shoprudy.js:63 function"},
{(const void*)w19693, "shopway.js:26 at"},
{(const void*)w19722, "shopollie.js:1 star"},
{(const void*)w19759, "shopollie.js:39 under10"},
{(const void*)w19766, "shopollie.js:77 function"},
{(const void*)w19769, "shopollie.js:79 function"},
{(const void*)w20045, "shophome.js:96 function"},
{(const void*)w20099, "shophome.js:139 at"},
{(const void*)w20194, "shopshed.js:102 function"},
{(const void*)w20208, "shopshed.js:114 play"},
{(const void*)w20258, "shopacts.js:43 side6"},
{(const void*)w20304, "shoplife.js:23 function"},
{(const void*)w20720, "shopbig.js:63 at14"},
{(const void*)w20729, "shopfilm.js:26 begin"},
{(const void*)w20931, "firstevening.js:162 spot"},
{(const void*)w21003, "tin.js:59 text"},
{(const void*)w21096, "weekcard.js:33 cup3"},
{(const void*)w21097, "weekcard.js:33 function"},
{(const void*)w21279, "weekcard.js:185 doomtruth"},
{(const void*)w21300, "weekcard.js:200 put"},
{(const void*)w21467, "storyart.js:120 over"},
{(const void*)w21733, "storyart.js:247 say"},
{(const void*)w21753, "storyview.js:29 function"},
{(const void*)w21815, "careerview.js:81 back"},
{(const void*)w21841, "careerview.js:128 draw"},
{(const void*)w21850, "careerview.js:140 function"},
{(const void*)w21882, "careerview.js:173 home"},
{(const void*)w21910, "careerview.js:198 function"},
{(const void*)w21957, "careerview.js:251 function"},
{(const void*)w21966, "careerview.js:257 function"},
{(const void*)w22044, "main.js:121 fitted"},
{(const void*)w22077, "main.js:229 owe"},
{(const void*)w22107, "main.js:269 pull"},
{(const void*)w22125, "main.js:282 function"},
{(const void*)w22268, "main.js:402 function"},
{(const void*)w22404, "main.js:524 changed"},
{(const void*)w22455, "main.js:550 on"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
