#include "game.hpp"
// at11 7325
double f27(double X2_6377, Value m4_6378, Value w_6343, Value side7_6347, bool front5_6360, Value q2_6351) { Globals& G = *now_; 
Value S37_6379 = ({ const Value t259 = w_6343; ({ const Value t260[] = {Value(X2_6377)}; invoke(t259, NM(87), SITE(194), t260, uint32_t(1)); }); }); double k2_6380 = (less(side7_6347, Value(0.0), 0) ? (num(({ const Value t261[] = {S37_6379}; call(G.farOf_43, undefined, t261, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t262[] = {S37_6379}; call(G.nearOf_42, undefined, t262, uint32_t(1)); }))));
return (front5_6360 ? (truthy(get(q2_6351, NM(71), SITE(195))) ? ((k2_6380 + 7.2) + (2.9 * num(m4_6378))) : Jmax((k2_6380 + 2.0), (27.4 - (3.2 * num(m4_6378))))) : ((k2_6380 + 1.5) + (4.2 * num(m4_6378))));
}
// leg3 7418
Value f41(double d_6460, double s2_6432, double co_6433, bool back4_6428, Value o_6426, double sway_6440, double hip_6434, Value L2_6436) { 
double swing3_6461 = ((d_6460 > 0.0) ? s2_6432 : (-s2_6432)); double lift6_6462 = (Jmax(0.0, ((d_6460 > 0.0) ? co_6433 : (-co_6433))) * 0.12); double X_6463 = (d_6460 * 0.09); double y_6464 = ((0.05 + lift6_6462) + (((back4_6428 ? 0.045 : (-0.02)) * swing3_6461) * 0.6)); double kx2_6465 = (X_6463 * 1.12); double ky2_6466 = (0.46 + (lift6_6462 * 0.55)); Value bare6_6467 = ({ const Value t392 = get(o_6426, NM(113), SITE(322)); truthy(t392) ? t392 : get(o_6426, NM(110), SITE(323)); });
(void)({ Value t393 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value(ky2_6466)}), listed({Value(X_6463), Value(y_6464)})}); f38(t393, 0.125, (truthy(bare6_6467) ? get(o_6426, NM(105), SITE(324)) : get(o_6426, NM(103), SITE(325))), L2_6436); });
if (truthy(get(o_6426, NM(113), SITE(326)))) {
(void)({ Value t394 = listed({listed({Value(((d_6460 * 0.085) + sway_6440)), Value((hip_6434 - 0.03))}), listed({Value(kx2_6465), Value((ky2_6466 + 0.05))})}); f38(t394, 0.15, get(o_6426, NM(103), SITE(327)), L2_6436); });
}
(void)({ Value t396 = listed({listed({Value(X_6463), Value((y_6464 - 0.005))}), listed({Value((X_6463 + (d_6460 * 0.02))), Value(((y_6464 - 0.02) - (back4_6428 ? 0.0 : 0.015)))})}); f38(t396, 0.085, ({ const Value t395 = get(o_6426, NM(106), SITE(328)); truthy(t395) ? t395 : TX(51); }), L2_6436); });
return undefined;
}
// h4 7805
Value f63(double u_6613, double t0_6605, Value H5_6592, Value memo2_6598) { 
double q2_6614 = Jmin(1.2, (u_6613 / t0_6605));
return ((q2_6614 < 0.5) ? add(H5_6592, Value((((num(get(memo2_6598, NM(100), SITE(442))) - num(H5_6592)) * q2_6614) * 2.0))) : ({ Value t561 = get(memo2_6598, NM(100), SITE(443)); add(t561, Value((({ Value t560 = get(memo2_6598, NM(169), SITE(444)); (num(t560) - num(get(memo2_6598, NM(100), SITE(445)))); }) * ((q2_6614 * 2.0) - 1.0)))); }));
}
// tower 10318
Value f181(Value K_7669, Value P14_7670, double x_7671, double w_7672, double H5_7673, Value s2_7674) { Globals& G = *now_; 
Value glass3_7675 = ({ const Value t2365[] = {K_7669}; call(G.windowsLit_386, undefined, t2365, uint32_t(1)); }); Value S210_7676 = ({ const Value t2366[] = {Value((({ Value t2367 = element(s2_7674, 0.0); (num(t2367) / num(element(G.STONE_379, 0.0))); }) * 0.86))}; call(G.stone_388, undefined, t2366, uint32_t(1)); }); Value lv_7677 = listed({listed({Value(0.0), Value(26.0), Value(w_7672)}), listed({Value(26.0), Value(48.0), Value((w_7672 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7672 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7672 * 0.7))})}); double mid6_7678 = (x_7671 + (w_7672 / 2.0));
for (Walk t2368(lv_7677); t2368.next();) { const Value t2369 = listOf(t2368.now()); Value b2_7682 = element(t2369, 0.0); Value t_7683 = element(t2369, 1.0); Value ww_7684 = element(t2369, 2.0);
{
(void)({ const Value t2370 = P14_7670; ({ const Value t2371[] = {listed({listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), b2_7682}), listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), b2_7682})}), s2_7674}; invoke(t2370, NM(203), SITE(1547), t2371, uint32_t(2)); }); });
Value l_7685 = Value(array()); double n3_7686 = (less(b2_7682, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7688 = 0.0;
for (; (e_7688 < n3_7686); (e_7688 = (e_7688 + 1.0))) {
{
double u_7689 = ({ double t2373 = (mid6_7678 - (num(ww_7684) / 2.0)); (t2373 + (num(ww_7684) * (0.13 + (e_7688 * 0.42)))); }); double v_7690 = (num(ww_7684) * ((n3_7686 > 1.0) ? 0.32 : 0.5)); double a0_7691 = ((n3_7686 > 1.0) ? u_7689 : (mid6_7678 - (v_7690 / 2.0)));
if (less(get(P14_7670, NM(191), SITE(1548)), Value(0.9), 1)) {
{
(void)({ const Value t2374 = l_7685; ({ const Value t2375[] = {listed({Value(a0_7691), add(b2_7682, Value(3.0)), Value((v_7690 * 0.44)), Value(((num(t_7683) - num(b2_7682)) - 6.0))}), listed({Value((a0_7691 + (v_7690 * 0.54))), add(b2_7682, Value(3.0)), Value((v_7690 * 0.44)), Value(((num(t_7683) - num(b2_7682)) - 6.0))})}; invoke(t2374, NM(5), SITE(1549), t2375, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2376 = l_7685; ({ const Value t2377[] = {listed({Value(a0_7691), add(b2_7682, Value(3.0)), Value(v_7690), Value(((num(t_7683) - num(b2_7682)) - 6.0))})}; invoke(t2376, NM(5), SITE(1550), t2377, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2378[] = {P14_7670, l_7685, glass3_7675}; call(G.arches_384, undefined, t2378, uint32_t(3)); });
(void)({ const Value t2379 = P14_7670; ({ const Value t2380[] = {listed({listed({Value((mid6_7678 + (num(ww_7684) * 0.3))), b2_7682}), listed({Value((mid6_7678 + (num(ww_7684) * 0.3))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), b2_7682})}), Value(0.18)}; invoke(t2379, NM(210), SITE(1551), t2380, uint32_t(2)); }); });
if (less(get(P14_7670, NM(191), SITE(1552)), Value(0.8), 1)) {
(void)({ const Value t2381 = P14_7670; ({ const Value t2382[] = {listed({listed({listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683})}), listed({listed({Value((mid6_7678 - (num(ww_7684) * 0.02))), b2_7682}), listed({Value((mid6_7678 - (num(ww_7684) * 0.02))), t_7683})})}), S210_7676, Value(Jmax(1.0, (0.7 * num(get(P14_7670, NM(191), SITE(1553))))))}; invoke(t2381, NM(205), SITE(1554), t2382, uint32_t(3)); }); });
}
Value pin_7687 = Value(array());
for (Walk t2383(listed({Value((-1.0)), Value(1.0)})); t2383.next();) { Value d_7692 = t2383.now();
{
(void)({ const Value t2384 = pin_7687; ({ const Value t2385[] = {listed({Value((mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.5))), Value((num(t_7683) - 9.0)), Value((num(ww_7684) * 0.11)), Value(17.0)}), listed({Value((mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.36))), Value((num(t_7683) - 4.0)), Value((num(ww_7684) * 0.07)), Value(11.0)})}; invoke(t2384, NM(5), SITE(1555), t2385, uint32_t(2)); }); });
(void)({ const Value t2386 = P14_7670; ({ const Value t2387[] = {Value(({ double t2388 = (mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.5)); (t2388 - (num(ww_7684) * 0.05)); })), b2_7682, Value((num(ww_7684) * 0.1)), Value(((num(t_7683) - num(b2_7682)) - 6.0)), s2_7674, Value(less(get(P14_7670, NM(191), SITE(1556)), Value(1.2), 1))}; invoke(t2386, NM(204), SITE(1557), t2387, uint32_t(6)); }); });
}
}
(void)({ const Value t2389[] = {P14_7670, pin_7687, S210_7676}; call(G.spikes_385, undefined, t2389, uint32_t(3)); });
}
}
double o_7679 = (w_7672 * 0.46); double b_7680 = 98.0;
(void)({ const Value t2390 = P14_7670; ({ const Value t2391[] = {listed({listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 - 4.0))}), listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 - 4.0))})}), s2_7674}; invoke(t2390, NM(203), SITE(1558), t2391, uint32_t(2)); }); });
(void)({ const Value t2392[] = {P14_7670, ({ const Value t2393 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2394[] = {Value(function(w182, "", 1, {Value(mid6_7678), Value(o_7679), Value(b_7680)}, 2))}; invoke(t2393, NM(41), SITE(1559), t2394, uint32_t(1)); }); }), S210_7676}; call(G.spikes_385, undefined, t2392, uint32_t(3)); });
Value top2_7681 = Value(array());
{ double e_7694 = 0.0;
for (; (e_7694 <= 16.0); (e_7694 = (e_7694 + 1.0))) {
{
double u_7695 = (e_7694 / 16.0);
(void)({ const Value t2396 = top2_7681; ({ const Value t2397[] = {listed({Value((mid6_7678 - ((o_7679 * 0.5) * (1.0 - u_7695)))), Value(((b_7680 + 5.0) + (((H5_7673 - b_7680) - 5.0) * u_7695)))})}; invoke(t2396, NM(5), SITE(1560), t2397, uint32_t(1)); }); });
}
} }
(void)({ const Value t2398 = P14_7670; ({ const Value t2399[] = {listed({listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value(mid6_7678), Value(H5_7673)}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))})}), s2_7674}; invoke(t2398, NM(203), SITE(1561), t2399, uint32_t(2)); }); });
if (less(get(P14_7670, NM(191), SITE(1562)), Value(0.8), 1)) {
{
Value holes2_7696 = Value(array());
{ double e_7697 = 0.0;
for (; (e_7697 < 7.0); (e_7697 = (e_7697 + 1.0))) {
{
double u_7698 = (0.05 + (e_7697 * 0.115)); double y_7699 = ((b_7680 + 5.0) + (((H5_7673 - b_7680) - 5.0) * u_7698)); double r_7700 = ((o_7679 * 0.5) * (1.0 - u_7698));
(void)({ const Value t2401 = holes2_7696; ({ const Value t2402[] = {listed({Value((mid6_7678 - (r_7700 * 0.62))), Value(y_7699), Value((r_7700 * 0.5)), Value((4.6 * (1.0 - (u_7698 * 0.6))))}), listed({Value((mid6_7678 + (r_7700 * 0.12))), Value(y_7699), Value((r_7700 * 0.5)), Value((4.6 * (1.0 - (u_7698 * 0.6))))})}; invoke(t2401, NM(5), SITE(1563), t2402, uint32_t(2)); }); });
}
} }
(void)({ const Value t2403[] = {P14_7670, holes2_7696, ({ const Value t2404 = K_7669; ({ const Value t2405[] = {({ const Value t2406 = K_7669; ({ const Value t2407[] = {get(get(K_7669, NM(190), SITE(1564)), NM(238), SITE(1565)), get(get(K_7669, NM(190), SITE(1566)), NM(62), SITE(1567)), Value((0.35 + (0.3 * num(get(get(K_7669, NM(190), SITE(1568)), NM(223), SITE(1569))))))}; invoke(t2406, NM(189), SITE(1570), t2407, uint32_t(3)); }); }), Value(0.8)}; invoke(t2404, NM(188), SITE(1571), t2405, uint32_t(2)); }); })}; call(G.arches_384, undefined, t2403, uint32_t(3)); });
if (less(get(P14_7670, NM(191), SITE(1572)), Value(1.4), 1)) {
{
Value cr_7701 = Value(array());
{ double e_7702 = 1.0;
for (; (e_7702 < 15.0); (e_7702 = (e_7702 + 1.0))) {
{
const Value t2409 = listOf(element(top2_7681, e_7702)); Value a2_7703 = element(t2409, 0.0); Value y_7704 = element(t2409, 1.0);
(void)({ const Value t2410 = cr_7701; ({ const Value t2411[] = {listed({listed({a2_7703, y_7704}), listed({Value((num(a2_7703) - 0.9)), add(y_7704, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7678) - num(a2_7703))), y_7704}), listed({Value((((2.0 * mid6_7678) - num(a2_7703)) + 0.9)), add(y_7704, Value(0.7))})})}; invoke(t2410, NM(5), SITE(1573), t2411, uint32_t(2)); }); });
}
} }
(void)({ const Value t2412 = P14_7670; ({ const Value t2413[] = {cr_7701, S210_7676, Value(1.2)}; invoke(t2412, NM(205), SITE(1574), t2413, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2414 = P14_7670; ({ const Value t2415[] = {listed({listed({Value((mid6_7678 + (o_7679 * 0.12))), Value((b_7680 + 5.0))}), listed({Value(mid6_7678), Value(H5_7673)}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))})}), Value(0.08)}; invoke(t2414, NM(210), SITE(1575), t2415, uint32_t(2)); }); });
(void)({ const Value t2416 = P14_7670; ({ const Value t2417[] = {listed({listed({listed({Value(mid6_7678), Value((H5_7673 - 1.0))}), listed({Value(mid6_7678), Value((H5_7673 + 6.0))})}), listed({listed({Value((mid6_7678 - 1.4)), Value((H5_7673 + 3.4))}), listed({Value((mid6_7678 + 1.4)), Value((H5_7673 + 3.4))})})}), s2_7674, Value(Jmax(1.0, (0.5 * num(get(P14_7670, NM(191), SITE(1576))))))}; invoke(t2416, NM(205), SITE(1577), t2417, uint32_t(3)); }); });
(void)({ const Value t2418 = P14_7670; ({ const Value t2419[] = {Value(mid6_7678), Value((H5_7673 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2418, NM(217), SITE(1578), t2419, uint32_t(5)); }); });
return undefined;
}
// function 16550
Value w248(const Call& c) { (void)c;     Value i_8244 = c[0]; 
return Value(less(get(i_8244, NM(81), SITE(2421)), Value(4000.0), 1));
}
// level_ 16666
double f260(Value a2_8401, Value b_8402, Box* REG_8253) { 
return (truthy(({ const Value t4239 = f310(a2_8401, TX(174), REG_8253); truthy(t4239) ? t4239 : f310(b_8402, TX(174), REG_8253); })) ? 0.0 : 0.012);
}
// function 16873
Value w289(const Call& c) { (void)c;   const Value was_8368 = c.fn->held_()[0];  Value q2_8550 = c[0]; 
return Value(!truthy(({ const Value t4389 = was_8368; ({ const Value t4390[] = {element(q2_8550, 0.0)}; invoke(t4389, NM(241), SITE(2799), t4390, uint32_t(1)); }); })));
}
// list4 17171
Value f383(Value a2_8840, Value b_8841, Value kind4_8842, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8843 = Value(array());
(void)({ double t4759 = Jmax((num(a2_8840) - 3000.0), (-1000000000000.0)); f382(t4759, b_8841, Value(function(w384, "", 1, {b_8841, a2_8840, kind4_8842, out7_8843}, 2)), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); });
return ({ const Value t4760 = out7_8843; ({ const Value t4761[] = {Value(function(w385, "", 2, {}, 2))}; invoke(t4760, NM(21), SITE(3125), t4761, uint32_t(1)); }); });
}
Value w383(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f383(c[0], c[1], c[2], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// function 17173
Value w384(const Call& c) { (void)c;   const Value b_8841 = c.fn->held_()[0]; const Value a2_8840 = c.fn->held_()[1]; const Value kind4_8842 = c.fn->held_()[2]; const Value out7_8843 = c.fn->held_()[3];  Value c2_8844 = c[0]; 
for (Walk t4762(get(c2_8844, NM(413), SITE(3126))); t4762.next();) { Value i_8845 = t4762.now();
if (((less(get(i_8845, NM(81), SITE(3127)), b_8841, 0) && less(({ const Value t4763 = get(i_8845, NM(82), SITE(3128)); !t4763.none() ? t4763 : get(i_8845, NM(81), SITE(3129)); }), a2_8840, 3)) && (!truthy(kind4_8842) || equal(get(i_8845, NM(9), SITE(3130)), kind4_8842)))) {
(void)({ const Value t4764 = out7_8843; ({ const Value t4765[] = {i_8845}; invoke(t4764, NM(5), SITE(3131), t4765, uint32_t(1)); }); });
}
}
return undefined;
}
// lanesEach 17193
Value w391(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8867 = c[0]; 
return ({ const Value t4783[] = {f359(s2_8867, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), Value(1.0)}; call(G.lanesOf_44, undefined, t4783, uint32_t(2)); });
}
// X 21363
Value f455(double i_9436, Value x02_9396, double SP_9397) { 
return add(x02_9396, Value((i_9436 * SP_9397)));
}
// ring 24590
Value w644(const Call& c) { (void)c;   const bool fine_10376 = truthy(c.fn->held_()[0]); const Value al_10373 = c.fn->held_()[1]; const double edge5_10377 = num(c.fn->held_()[2]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10367 = c.fn->held_()[4]; const double lw_10374 = num(c.fn->held_()[5]);   
if (!fine_10376) {
return undefined;
}
(void)({ Value t9729 = c2_10363->v; ({ const double t9728 = (num(al_10373) * edge5_10377); set(t9729, NM(151), Value(t9728), SITE(6282)); t9728; }); });
(void)({ Value t9732 = c2_10363->v; ({ const Value t9731 = ({ const Value t9730 = get(o_10367, NM(195), SITE(6283)); truthy(t9730) ? t9730 : TX(548); }); set(t9732, NM(131), t9731, SITE(6284)); t9731; }); });
(void)({ const double t9733 = (lw_10374 * 2.0); set(c2_10363->v, NM(135), Value(t9733), SITE(6285)); t9733; });
(void)({ const Value t9734 = c2_10363->v; invoke(t9734, NM(136), SITE(6286), nullptr, uint32_t(0)); });
(void)({ const Value t9735 = al_10373; set(c2_10363->v, NM(151), t9735, SITE(6287)); t9735; });
return undefined;
}
// function 27533
Value w779(const Call& c) { (void)c;   const Value c2_11334 = c.fn->held_()[0]; const Value draw4_11356 = c.fn->held_()[1]; const Value B8_11357 = c.fn->held_()[2];   
(void)({ const Value t12414 = c2_11334; invoke(t12414, NM(54), SITE(8009), nullptr, uint32_t(0)); });
(void)({ const Value t12415[] = {B8_11357}; call(draw4_11356, undefined, t12415, uint32_t(1)); });
(void)({ const Value t12416 = c2_11334; invoke(t12416, NM(61), SITE(8010), nullptr, uint32_t(0)); });
return undefined;
}
// function 27583
Value w795(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value B8_11396 = c[0]; 
return f817(K_11332, B8_11396, P14_11345, r_11346);
}
// function 28309
Value w880(const Call& c) { (void)c;     Value q2_11673 = c[0]; 
return get(q2_11673, NM(825), SITE(8726));
}
// function 28552
Value w915(const Call& c) { (void)c;   const Value S37_11740 = c.fn->held_()[0];  Value a2_11747 = c[0]; 
const Value t14225 = listOf(f914(S37_11740)); Value p_11748 = element(t14225, 0.0); Value q2_11749 = element(t14225, 1.0);
return ({ const Value t14226 = a2_11747; ({ const Value t14227[] = {p_11748, ({ const Value t14228 = S37_11740; ({ const Value t14229[] = {Value(5.0), Value(10.0)}; invoke(t14228, NM(86), SITE(9077), t14229, uint32_t(2)); }); }), made(SHAPE(92), {q2_11749})}; invoke(t14226, NM(890), SITE(9078), t14227, uint32_t(3)); }); });
}
// function 28611
static Sleeper g922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11764 = c[0]; 
Value kind3_11765 = (equal(get(get(S37_11764, NM(907), SITE(9154)), NM(62), SITE(9155)), TX(10)) ? TX(1001) : (equal(get(get(S37_11764, NM(907), SITE(9152)), NM(62), SITE(9153)), TX(11)) ? TX(1002) : TX(1003))); Value t_11766 = ({ const Value t14342 = S37_11764; ({ const Value t14343[] = {kind3_11765, null, made(SHAPE(185), {Value((num(get(S37_11764, NM(0), SITE(9156))) - 1.2)), get(S37_11764, NM(74), SITE(9157))})}; invoke(t14342, NM(889), SITE(9158), t14343, uint32_t(3)); }); });
(void)({ const double t14344 = 1.0; set(t_11766, NM(85), Value(t14344), SITE(9159)); t14344; });
(void)({ const bool t14345 = true; set(t_11766, NM(445), Value(t14345), SITE(9160)); t14345; });
Value go4_11767 = ({ const Value t14346 = S37_11764; ({ const Value t14347[] = {({ const Value t14348 = t_11766; ({ const Value t14349[] = {add(get(S37_11764, NM(0), SITE(9161)), Value(0.6)), get(S37_11764, NM(74), SITE(9162)), made(SHAPE(169), {Value(0.1)})}; invoke(t14348, NM(886), SITE(9163), t14349, uint32_t(3)); }); })}; invoke(t14346, NM(283), SITE(9164), t14347, uint32_t(1)); }); });
Value a2_11768 = ({ const Value t14350 = S37_11764; ({ const Value t14351[] = {TX(665), TX(32)}; invoke(t14350, NM(888), SITE(9165), t14351, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14352 = a2_11768; ({ const Value t14353[] = {add(get(S37_11764, NM(0), SITE(9166)), Value(1.9)), get(S37_11764, NM(74), SITE(9167))}; invoke(t14352, NM(886), SITE(9168), t14353, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14354 = a2_11768; ({ const Value t14355[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14354, NM(890), SITE(9169), t14355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14356 = a2_11768; ({ const Value t14357[] = {add(get(t_11766, NM(0), SITE(9170)), Value(0.6)), get(S37_11764, NM(74), SITE(9171))}; invoke(t14356, NM(886), SITE(9172), t14357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14358 = a2_11768; ({ const Value t14359[] = {TX(770), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14358, NM(890), SITE(9173), t14359, uint32_t(3)); }); })});
(void)({ const bool t14360 = true; set(go4_11767, NM(825), Value(t14360), SITE(9174)); t14360; });
(void)({ const Value t14361 = get(go4_11767, NM(910), SITE(9175)); invoke(t14361, NM(911), SITE(9176), nullptr, uint32_t(0)); });
(void)({ const Value t14362 = t_11766; invoke(t14362, NM(497), SITE(9177), nullptr, uint32_t(0)); });
(void)({ const double t14363 = 0.75; set(t_11766, NM(603), Value(t14363), SITE(9178)); t14363; });
(void)({ const double t14364 = (num(get(a2_11768, NM(0), SITE(9179))) - 0.3); set(t_11766, NM(0), Value(t14364), SITE(9180)); t14364; });
(void)({ const Value t14366 = ({ const Value t14365 = TX(900); set(a2_11768, NM(433), t14365, SITE(9181)); t14365; }); set(a2_11768, NM(84), t14366, SITE(9182)); t14366; });
Value carry_11769 = ({ const Value t14367 = S37_11764; ({ const Value t14368[] = {({ const Value t14369 = Value(function(w923, "", 0, {t_11766, a2_11768}, 0)); call(t14369, undefined, nullptr, uint32_t(0)); })}; invoke(t14367, NM(283), SITE(9183), t14368, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14370 = a2_11768; ({ const Value t14371[] = {add(get(S37_11764, NM(0), SITE(9184)), Value(3.2)), get(S37_11764, NM(74), SITE(9185)), made(SHAPE(190), {Value(0.8), Value(true)})}; invoke(t14370, NM(886), SITE(9186), t14371, uint32_t(3)); }); })});
(void)({ const double t14372 = 0.0; set(a2_11768, NM(433), Value(t14372), SITE(9187)); t14372; });
(void)({ const double t14373 = 0.0; set(t_11766, NM(603), Value(t14373), SITE(9188)); t14373; });
(void)({ carry_11769; undefined; });
(void)(co_await Each{({ const Value t14374 = a2_11768; ({ const Value t14375[] = {TX(770), Value(1.5)}; invoke(t14374, NM(890), SITE(9189), t14375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14376 = a2_11768; ({ const Value t14377[] = {TX(940), Value(2.0)}; invoke(t14376, NM(890), SITE(9190), t14377, uint32_t(2)); }); })});
(void)({ const Value t14378 = S37_11764; ({ const Value t14379[] = {({ const Value t14380 = a2_11768; ({ const Value t14381[] = {Value((-1.0))}; invoke(t14380, NM(892), SITE(9191), t14381, uint32_t(1)); }); })}; invoke(t14378, NM(283), SITE(9192), t14379, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14382 = t_11766; ({ const Value t14383[] = {add(element(get(S37_11764, NM(288), SITE(9193)), 1.0), Value(1.0)), get(S37_11764, NM(74), SITE(9194)), made(SHAPE(191), {Value(0.35), Value(function(w924, "stop", 0, {S37_11764}, 2))})}; invoke(t14382, NM(886), SITE(9195), t14383, uint32_t(3)); }); })});
(void)({ const bool t14384 = true; set(t_11766, NM(896), Value(t14384), SITE(9196)); t14384; });
co_return undefined;
}
Value w922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28751
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11816 = c[0]; 
Value s2_11817 = ({ const Value t14638 = S37_11816; ({ const Value t14639[] = {Value((-1.0)), Value(1.0)}; invoke(t14638, NM(887), SITE(9371), t14639, uint32_t(2)); }); }); Value h4_11818 = ({ const Value t14640 = S37_11816; ({ const Value t14641[] = {TX(1009), null, made(SHAPE(185), {(less(s2_11817, Value(0.0), 1) ? Value((num(element(get(S37_11816, NM(288), SITE(9372)), 0.0)) - 1.0)) : add(element(get(S37_11816, NM(288), SITE(9373)), 1.0), Value(1.0))), get(S37_11816, NM(74), SITE(9374))})}; invoke(t14640, NM(889), SITE(9375), t14641, uint32_t(3)); }); }); Value l_11819 = listed({h4_11818});
(void)({ const Value t14642 = s2_11817; set(h4_11818, NM(85), t14642, SITE(9376)); t14642; });
{ double i_11820 = 0.0;
for (; (i_11820 < 5.0); (i_11820 = (i_11820 + 1.0))) {
(void)({ const Value t14644 = l_11819; ({ const Value t14645[] = {({ const Value t14646 = S37_11816; ({ const Value t14647[] = {TX(1009), null, made(SHAPE(195), {Value(({ Value t14648 = get(h4_11818, NM(0), SITE(9377)); (num(t14648) - (num(s2_11817) * (0.5 + (i_11820 * 0.28)))); })), Value((num(get(S37_11816, NM(74), SITE(9378))) - 0.03)), Value(0.24), TX(517)})}; invoke(t14646, NM(889), SITE(9379), t14647, uint32_t(3)); }); })}; invoke(t14644, NM(5), SITE(9380), t14645, uint32_t(1)); }); });
} }
if (truthy(({ const Value t14649 = S37_11816; ({ const Value t14650[] = {Value(0.5)}; invoke(t14649, NM(571), SITE(9381), t14650, uint32_t(1)); }); }))) {
(void)({ const Value t14651 = S37_11816; ({ const Value t14652[] = {TX(1019), Value((-22.0)), h4_11818}; invoke(t14651, NM(870), SITE(9382), t14652, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14653 = S37_11816; ({ Arr* t14654 = array(1); spread(t14654, ({ const Value t14655 = l_11819; ({ const Value t14656[] = {Value(function(w952, "", 2, {S37_11816, s2_11817}, 2))}; invoke(t14655, NM(41), SITE(9383), t14656, uint32_t(1)); }); })); const Value t14654r = invoke(t14653, NM(232), SITE(9384), t14654->a, uint32_t(t14654->n)); keep(t14654); t14654r; }); })});
{ double i_11823 = 0.0;
for (; (i_11823 < 4.0); (i_11823 = (i_11823 + 1.0))) {
{
(void)({ const Value t14658 = l_11819; ({ const Value t14659[] = {Value(function(w953, "", 1, {S37_11816}, 2))}; invoke(t14658, NM(12), SITE(9385), t14659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14660 = S37_11816; ({ const Value t14661[] = {({ const Value t14662 = S37_11816; ({ const Value t14663[] = {Value(1.5), Value(3.0)}; invoke(t14662, NM(86), SITE(9386), t14663, uint32_t(2)); }); })}; invoke(t14660, NM(822), SITE(9387), t14661, uint32_t(1)); }); })});
}
} }
(void)({ const Value t14664 = l_11819; ({ const Value t14665[] = {Value(function(w954, "", 1, {}, 2))}; invoke(t14664, NM(12), SITE(9388), t14665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14666 = S37_11816; ({ Arr* t14667 = array(1); spread(t14667, ({ const Value t14668 = l_11819; ({ const Value t14669[] = {Value(function(w955, "", 1, {s2_11817, S37_11816}, 2))}; invoke(t14668, NM(41), SITE(9389), t14669, uint32_t(1)); }); })); const Value t14667r = invoke(t14666, NM(232), SITE(9390), t14667->a, uint32_t(t14667->n)); keep(t14667); t14667r; }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29122
static Sleeper g1016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11952 = c[0]; 
Value a2_11953 = ({ const Value t15520 = S37_11952; ({ const Value t15521[] = {TX(653), TX(35)}; invoke(t15520, NM(888), SITE(9956), t15521, uint32_t(2)); }); });
(void)({ const Value t15522 = TX(994); set(a2_11953, NM(10), t15522, SITE(9957)); t15522; });
(void)(co_await Each{({ const Value t15523 = a2_11953; ({ const Value t15524[] = {get(S37_11952, NM(0), SITE(9958)), get(S37_11952, NM(74), SITE(9959)), made(SHAPE(169), {Value(0.8)})}; invoke(t15523, NM(886), SITE(9960), t15524, uint32_t(3)); }); })});
(void)({ const double t15525 = 1.0; set(a2_11953, NM(85), Value(t15525), SITE(9961)); t15525; });
Value b_11954 = ({ const Value t15526 = S37_11952; ({ const Value t15527[] = {TX(926), add(get(S37_11952, NM(0), SITE(9962)), Value(0.6)), get(S37_11952, NM(74), SITE(9963))}; invoke(t15526, NM(895), SITE(9964), t15527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15528 = a2_11953; ({ const Value t15529[] = {TX(995), Value(2.4)}; invoke(t15528, NM(890), SITE(9965), t15529, uint32_t(2)); }); })});
double t_11955 = 0.0;
while ((t_11955 < 1.0)) {
{
(void)(t_11955 = ({ double t15530 = t_11955; (t15530 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15531 = b_11954; const Value t15533 = get(t15531, NM(0), SITE(9966)); const Value t15534 = add(t15533, Value(0.06)); set(t15531, NM(0), t15534, SITE(9967)); t15534; });
(void)({ const double t15535 = (9.0 * t_11955); set(b_11954, NM(603), Value(t15535), SITE(9968)); t15535; });
}
}
(void)({ const bool t15536 = true; set(b_11954, NM(896), Value(t15536), SITE(9969)); t15536; });
(void)(co_await Each{({ const Value t15537 = a2_11953; ({ const Value t15538[] = {TX(663), Value(4.0)}; invoke(t15537, NM(890), SITE(9970), t15538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15539 = a2_11953; ({ const Value t15540[] = {TX(772), Value(2.0)}; invoke(t15539, NM(890), SITE(9971), t15540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15541 = a2_11953; ({ const Value t15542[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15541, NM(892), SITE(9972), t15542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30370
Value w1160(const Call& c) { (void)c;   const Value b_12270 = c.fn->held_()[0]; const Value S37_12264 = c.fn->held_()[1];  Value q2_12274 = c[0]; Value i_12275 = c[1]; 
return ({ const Value t18196 = q2_12274; ({ const Value t18197[] = {({ Value t18198 = add(get(b_12270, NM(0), SITE(11805)), Value(0.7)); add(t18198, Value((num(i_12275) * 0.8))); }), get(S37_12264, NM(74), SITE(11806))}; invoke(t18196, NM(886), SITE(11807), t18197, uint32_t(2)); }); });
}
// function 31700
Value w1305(const Call& c) { (void)c;   const Value S37_12711 = c.fn->held_()[0]; const Value t0_12723 = c.fn->held_()[1]; const Value T4_12722 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_12711, NM(93), SITE(13543))) - num(t0_12723))), T4_12722, 1));
}
// rider2 31773
static Sleeper g1311(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12737 = c[0]; Value car3_12738 = c[1]; Value i_12739 = c[2]; Value driver3_12740 = c[3]; 
(void)(co_await Each{({ const Value t21008 = S37_12737; ({ const Value t21009[] = {({ Value t21014 = ({ const Value t21010 = S37_12737; ({ const Value t21011[] = {Value(2.0), Value(9.0)}; invoke(t21010, NM(86), SITE(13589), t21011, uint32_t(2)); }); }); add(t21014, Value((num(i_12739) * num(({ const Value t21012 = S37_12737; ({ const Value t21013[] = {Value(4.0), Value(12.0)}; invoke(t21012, NM(86), SITE(13590), t21013, uint32_t(2)); }); }))))); })}; invoke(t21008, NM(822), SITE(13591), t21009, uint32_t(1)); }); })});
Value a2_12741 = ({ const Value t21015 = car3_12738; ({ const Value t21016[] = {({ const Value t21017 = S37_12737; ({ const Value t21018[] = {TX(867), TX(653), TX(699), TX(925), TX(702), TX(925), TX(16), TX(652)}; invoke(t21017, NM(887), SITE(13592), t21018, uint32_t(8)); }); }), Value((0.5 + (num(i_12739) * 0.4)))}; invoke(t21015, NM(892), SITE(13593), t21016, uint32_t(2)); }); }); bool kid3_12742 = less(get(a2_12741, NM(107), SITE(13594)), Value(0.8), 0); Value z_12743 = ({ Value t21023 = get(car3_12738, NM(77), SITE(13595)); add(t21023, (less(get(car3_12738, NM(74), SITE(13598)), Value(18.0), 1) ? Value((-num(({ const Value t21019 = S37_12737; ({ const Value t21020[] = {Value(0.2), Value(0.8)}; invoke(t21019, NM(86), SITE(13596), t21020, uint32_t(2)); }); })))) : ({ const Value t21021 = S37_12737; ({ const Value t21022[] = {Value(0.2), Value(0.8)}; invoke(t21021, NM(86), SITE(13597), t21022, uint32_t(2)); }); }))); });
Value x_12744 = ({ Value t21026 = get(car3_12738, NM(0), SITE(13599)); add(t21026, ({ const Value t21024 = S37_12737; ({ const Value t21025[] = {Value((-3.5)), Value(3.5)}; invoke(t21024, NM(86), SITE(13600), t21025, uint32_t(2)); }); })); }); Value k_12745 = (kid3_12742 ? ({ const Value t21027 = S37_12737; ({ const Value t21028[] = {TX(1117), TX(1275), TX(926), TX(1276), TX(1277), TX(1278)}; invoke(t21027, NM(887), SITE(13601), t21028, uint32_t(6)); }); }) : ({ const Value t21029 = S37_12737; ({ const Value t21030[] = {TX(1117), TX(46), TX(711), TX(744), TX(603), TX(1279), TX(1194), TX(656), TX(1276), TX(1280), TX(1278)}; invoke(t21029, NM(887), SITE(13602), t21030, uint32_t(11)); }); }));
if (equal(k_12745, TX(1117))) {
{
(void)(co_await Each{({ const Value t21031 = a2_12741; ({ const Value t21032[] = {({ const Value t21033 = S37_12737; ({ const Value t21034[] = {Value(10.0), Value(30.0)}; invoke(t21033, NM(86), SITE(13603), t21034, uint32_t(2)); }); })}; invoke(t21031, NM(331), SITE(13604), t21032, uint32_t(1)); }); })});
const Value t21036 = listOf(({ const Value t21035[] = {S37_12737}; call(G.snack_944, undefined, t21035, uint32_t(1)); })); Value has8_12746 = element(t21036, 0.0); Value pose3_12747 = element(t21036, 1.0);
(void)({ const Value t21037 = has8_12746; set(a2_12741, NM(10), t21037, SITE(13605)); t21037; });
(void)(co_await Each{({ const Value t21038 = a2_12741; ({ const Value t21039[] = {x_12744, z_12743, Value(object())}; invoke(t21038, NM(886), SITE(13606), t21039, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21040 = a2_12741; ({ const Value t21041[] = {pose3_12747, ({ const Value t21042 = S37_12737; ({ const Value t21043[] = {Value(6.0), Value(18.0)}; invoke(t21042, NM(86), SITE(13607), t21043, uint32_t(2)); }); }), made(SHAPE(177), {({ const Value t21044 = S37_12737; ({ const Value t21045[] = {TX(333), TX(412), TX(390), TX(421)}; invoke(t21044, NM(887), SITE(13608), t21045, uint32_t(4)); }); })})}; invoke(t21040, NM(890), SITE(13609), t21041, uint32_t(3)); }); })});
(void)({ const Value t21046 = ({ 0.0; undefined; }); set(a2_12741, NM(10), t21046, SITE(13610)); t21046; });
}
} else {
if (equal(k_12745, TX(1275))) {
{
(void)(co_await Each{({ const Value t21047 = a2_12741; ({ const Value t21048[] = {x_12744, z_12743}; invoke(t21047, NM(886), SITE(13611), t21048, uint32_t(2)); }); })});
{ double n3_12748 = 0.0;
for (; (n3_12748 < 4.0); (n3_12748 = (n3_12748 + 1.0))) {
{
(void)(co_await Each{({ const Value t21050 = a2_12741; ({ const Value t21051[] = {TX(931), ({ const Value t21052 = S37_12737; ({ const Value t21053[] = {Value(1.5), Value(4.0)}; invoke(t21052, NM(86), SITE(13612), t21053, uint32_t(2)); }); })}; invoke(t21050, NM(890), SITE(13613), t21051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21054 = a2_12741; ({ const Value t21055[] = {add(x_12744, ({ const Value t21056 = S37_12737; ({ const Value t21057[] = {Value((-1.5)), Value(1.5)}; invoke(t21056, NM(86), SITE(13614), t21057, uint32_t(2)); }); })), z_12743, made(SHAPE(179), {({ const Value t21058 = S37_12737; ({ const Value t21059[] = {Value(0.5)}; invoke(t21058, NM(571), SITE(13615), t21059, uint32_t(1)); }); })})}; invoke(t21054, NM(886), SITE(13616), t21055, uint32_t(3)); }); })});
if (truthy(({ const Value t21060 = S37_12737; ({ const Value t21061[] = {Value(0.2)}; invoke(t21060, NM(571), SITE(13617), t21061, uint32_t(1)); }); }))) {
(void)({ const Value t21062 = S37_12737; ({ const Value t21063[] = {TX(939), Value((-20.0)), a2_12741}; invoke(t21062, NM(870), SITE(13618), t21063, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_12745, TX(926))) {
{
(void)(co_await Each{({ const Value t21064 = a2_12741; ({ const Value t21065[] = {x_12744, z_12743}; invoke(t21064, NM(886), SITE(13619), t21065, uint32_t(2)); }); })});
Value b_12749 = ({ const Value t21066 = S37_12737; ({ const Value t21067[] = {TX(926), add(get(a2_12741, NM(0), SITE(13620)), Value(0.4)), z_12743}; invoke(t21066, NM(895), SITE(13621), t21067, uint32_t(3)); }); });
{ double n3_12750 = 0.0;
for (; (n3_12750 < 5.0); (n3_12750 = (n3_12750 + 1.0))) {
{
(void)({ const double t21069 = 0.0; set(b_12749, NM(603), Value(t21069), SITE(13622)); t21069; });
(void)({ const Value t21070 = S37_12737; ({ const Value t21071[] = {TX(926), Value((-24.0)), b_12749}; invoke(t21070, NM(870), SITE(13623), t21071, uint32_t(3)); }); });
Value to_12751 = ({ Value t21074 = get(a2_12741, NM(0), SITE(13624)); add(t21074, ({ const Value t21072 = S37_12737; ({ const Value t21073[] = {Value((-2.0)), Value(2.0)}; invoke(t21072, NM(86), SITE(13625), t21073, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21075 = a2_12741; ({ const Value t21076[] = {TX(746), Value(0.8)}; invoke(t21075, NM(890), SITE(13626), t21076, uint32_t(2)); }); })});
(void)({ const Value t21077 = to_12751; set(b_12749, NM(0), t21077, SITE(13627)); t21077; });
(void)(co_await Each{({ const Value t21078 = a2_12741; ({ const Value t21079[] = {Value((num(to_12751) - 0.4)), z_12743, made(SHAPE(179), {Value(true)})}; invoke(t21078, NM(886), SITE(13628), t21079, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21080 = true; set(b_12749, NM(896), Value(t21080), SITE(13629)); t21080; });
}
} else {
if (equal(k_12745, TX(1276))) {
{
(void)(co_await Each{({ const Value t21081 = a2_12741; ({ const Value t21082[] = {TX(689), Value(1.2)}; invoke(t21081, NM(890), SITE(13630), t21082, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21083 = a2_12741; ({ const Value t21084[] = {({ const Value t21085 = get(get(S37_12737, NM(897), SITE(13631)), NM(826), SITE(13632)); !t21085.none() ? t21085 : x_12744; }), get(G.Z_938, NM(310), SITE(13633)), made(SHAPE(179), {Value(true)})}; invoke(t21083, NM(886), SITE(13634), t21084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21086 = a2_12741; ({ const Value t21087[] = {({ const Value t21088 = S37_12737; ({ const Value t21089[] = {Value(20.0), Value(45.0)}; invoke(t21088, NM(86), SITE(13635), t21089, uint32_t(2)); }); }), made(SHAPE(261), {Value(true)})}; invoke(t21086, NM(331), SITE(13636), t21087, uint32_t(2)); }); })});
}
} else {
if (equal(k_12745, TX(1277))) {
{
(void)(co_await Each{({ const Value t21090 = a2_12741; ({ const Value t21091[] = {x_12744, z_12743}; invoke(t21090, NM(886), SITE(13637), t21091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_12741; ({ const Value t21093[] = {TX(1130), ({ const Value t21094 = S37_12737; ({ const Value t21095[] = {Value(12.0), Value(35.0)}; invoke(t21094, NM(86), SITE(13638), t21095, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21092, NM(890), SITE(13639), t21093, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(744))) {
{
(void)(co_await Each{({ const Value t21096 = a2_12741; ({ const Value t21097[] = {add(element(get(S37_12737, NM(288), SITE(13640)), 0.0), Value(2.0)), add(get(G.Z_938, NM(941), SITE(13641)), Value(0.3))}; invoke(t21096, NM(886), SITE(13642), t21097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21098[] = {S37_12737, a2_12741, ({ const Value t21099 = S37_12737; ({ const Value t21100[] = {Value(12.0), Value(26.0)}; invoke(t21099, NM(86), SITE(13643), t21100, uint32_t(2)); }); })}; call(G.smoker_5346, undefined, t21098, uint32_t(3)); })});
}
} else {
if (equal(k_12745, TX(603))) {
{
(void)(co_await Each{({ const Value t21101 = a2_12741; ({ const Value t21102[] = {x_12744, z_12743}; invoke(t21101, NM(886), SITE(13644), t21102, uint32_t(2)); }); })});
if (truthy(({ const Value t21105 = ({ const Value t21103 = S37_12737; ({ const Value t21104[] = {Value(0.5)}; invoke(t21103, NM(571), SITE(13645), t21104, uint32_t(1)); }); }); !truthy(t21105) ? t21105 : get(S37_12737, NM(815), SITE(13646)); }))) {
{
(void)(co_await Each{({ const Value t21106 = a2_12741; ({ const Value t21107[] = {({ Value t21110 = get(get(S37_12737, NM(815), SITE(13647)), NM(0), SITE(13648)); add(t21110, ({ const Value t21108 = S37_12737; ({ const Value t21109[] = {Value((-1.0)), Value(1.0)}; invoke(t21108, NM(86), SITE(13649), t21109, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(13650))}; invoke(t21106, NM(886), SITE(13651), t21107, uint32_t(2)); }); })});
(void)({ const double t21113 = (truthy(({ const Value t21111 = S37_12737; ({ const Value t21112[] = {Value(0.5)}; invoke(t21111, NM(571), SITE(13652), t21112, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12741, NM(85), Value(t21113), SITE(13653)); t21113; });
}
}
(void)(co_await Each{({ const Value t21114 = a2_12741; ({ const Value t21115[] = {TX(603), ({ const Value t21116 = S37_12737; ({ const Value t21117[] = {Value(2.0), Value(4.0)}; invoke(t21116, NM(86), SITE(13654), t21117, uint32_t(2)); }); }), made(SHAPE(92), {TX(607)})}; invoke(t21114, NM(890), SITE(13655), t21115, uint32_t(3)); }); })});
(void)({ const Value t21118 = S37_12737; ({ const Value t21119[] = {TX(1195), Value((-26.0)), a2_12741}; invoke(t21118, NM(870), SITE(13656), t21119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21120 = a2_12741; ({ const Value t21121[] = {TX(972), ({ const Value t21122 = S37_12737; ({ const Value t21123[] = {Value(2.0), Value(5.0)}; invoke(t21122, NM(86), SITE(13657), t21123, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21120, NM(890), SITE(13658), t21121, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(1279))) {
{
(void)(co_await Each{({ const Value t21124 = a2_12741; ({ const Value t21125[] = {Value((num(get(car3_12738, NM(508), SITE(13659))) - 0.5)), get(car3_12738, NM(77), SITE(13660))}; invoke(t21124, NM(886), SITE(13661), t21125, uint32_t(2)); }); })});
(void)({ const double t21126 = 1.0; set(a2_12741, NM(85), Value(t21126), SITE(13662)); t21126; });
(void)(co_await Each{({ const Value t21127 = a2_12741; ({ const Value t21128[] = {TX(166), ({ const Value t21129 = S37_12737; ({ const Value t21130[] = {Value(4.0), Value(9.0)}; invoke(t21129, NM(86), SITE(13663), t21130, uint32_t(2)); }); })}; invoke(t21127, NM(890), SITE(13664), t21128, uint32_t(2)); }); })});
Value c2_12752 = ({ const Value t21131 = S37_12737; ({ const Value t21132[] = {({ const Value t21133 = S37_12737; ({ const Value t21134[] = {TX(1131), TX(235), TX(1281), TX(308)}; invoke(t21133, NM(887), SITE(13665), t21134, uint32_t(4)); }); }), Value((num(get(car3_12738, NM(508), SITE(13666))) - 1.0)), Value((num(get(car3_12738, NM(77), SITE(13667))) - 0.1))}; invoke(t21131, NM(895), SITE(13668), t21132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21135 = a2_12741; ({ const Value t21136[] = {TX(743), Value(2.0)}; invoke(t21135, NM(890), SITE(13669), t21136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21137 = a2_12741; ({ const Value t21138[] = {TX(769), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t21137, NM(890), SITE(13670), t21138, uint32_t(3)); }); })});
(void)({ const bool t21139 = true; set(c2_12752, NM(896), Value(t21139), SITE(13671)); t21139; });
(void)(co_await Each{({ const Value t21140 = a2_12741; ({ const Value t21141[] = {TX(166), Value(2.5), made(SHAPE(171), {Value(1.0)})}; invoke(t21140, NM(890), SITE(13672), t21141, uint32_t(3)); }); })});
(void)({ const Value t21142 = S37_12737; ({ const Value t21143[] = {TX(1282), Value((-15.0)), a2_12741}; invoke(t21142, NM(870), SITE(13673), t21143, uint32_t(3)); }); });
}
} else {
if (equal(k_12745, TX(1194))) {
{
(void)(co_await Each{({ const Value t21144 = a2_12741; ({ const Value t21145[] = {x_12744, z_12743}; invoke(t21144, NM(886), SITE(13674), t21145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21146 = a2_12741; ({ const Value t21147[] = {TX(906), ({ const Value t21148 = S37_12737; ({ const Value t21149[] = {Value(6.0), Value(14.0)}; invoke(t21148, NM(86), SITE(13675), t21149, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t21146, NM(890), SITE(13676), t21147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21150 = a2_12741; ({ const Value t21151[] = {TX(452), Value(2.0)}; invoke(t21150, NM(890), SITE(13677), t21151, uint32_t(2)); }); })});
if (truthy(({ const Value t21152 = S37_12737; ({ const Value t21153[] = {Value(0.4)}; invoke(t21152, NM(571), SITE(13678), t21153, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21154 = a2_12741; ({ const Value t21155[] = {TX(773), Value(2.5)}; invoke(t21154, NM(890), SITE(13679), t21155, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_12745, TX(656))) {
{
(void)(co_await Each{({ const Value t21156 = a2_12741; ({ const Value t21157[] = {x_12744, z_12743}; invoke(t21156, NM(886), SITE(13680), t21157, uint32_t(2)); }); })});
const Value t21159 = listOf(({ const Value t21158[] = {S37_12737}; call(G.snack_944, undefined, t21158, uint32_t(1)); })); Value has8_12753 = element(t21159, 0.0); Value pose3_12754 = element(t21159, 1.0);
(void)(co_await Each{({ const Value t21160 = a2_12741; ({ const Value t21161[] = {pose3_12754, ({ const Value t21162 = S37_12737; ({ const Value t21163[] = {Value(10.0), Value(25.0)}; invoke(t21162, NM(86), SITE(13681), t21163, uint32_t(2)); }); }), made(SHAPE(92), {has8_12753})}; invoke(t21160, NM(890), SITE(13682), t21161, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(1280))) {
{
(void)(co_await Each{({ const Value t21164 = a2_12741; ({ const Value t21165[] = {x_12744, z_12743}; invoke(t21164, NM(886), SITE(13683), t21165, uint32_t(2)); }); })});
for (Walk t21166(listed({({ const Value t21167 = S37_12737; ({ const Value t21168[] = {TX(243), TX(1016), TX(1021)}; invoke(t21167, NM(887), SITE(13684), t21168, uint32_t(3)); }); }), TX(711), TX(1035)})); t21166.next();) { Value p_12755 = t21166.now();
(void)(co_await Each{({ const Value t21169 = a2_12741; ({ const Value t21170[] = {p_12755, Value(3.3)}; invoke(t21169, NM(890), SITE(13685), t21170, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21171 = equal(k_12745, TX(1278)); !t21171 ? Value(t21171) : get(S37_12737, NM(815), SITE(13686)); }))) {
{
(void)(co_await Each{({ const Value t21172 = a2_12741; ({ const Value t21173[] = {({ Value t21176 = get(get(S37_12737, NM(815), SITE(13687)), NM(0), SITE(13688)); add(t21176, ({ const Value t21174 = S37_12737; ({ const Value t21175[] = {Value((-1.6)), Value(1.6)}; invoke(t21174, NM(86), SITE(13689), t21175, uint32_t(2)); }); })); }), (truthy(({ const Value t21177 = S37_12737; ({ const Value t21178[] = {Value(0.5)}; invoke(t21177, NM(571), SITE(13691), t21178, uint32_t(1)); }); })) ? get(G.Z_938, NM(173), SITE(13690)) : Value(17.4))}; invoke(t21172, NM(886), SITE(13692), t21173, uint32_t(2)); }); })});
(void)({ const Value t21179 = a2_12741; ({ const Value t21180[] = {get(S37_12737, NM(815), SITE(13693))}; invoke(t21179, NM(351), SITE(13694), t21180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21181 = a2_12741; ({ const Value t21182[] = {({ const Value t21183 = S37_12737; ({ const Value t21184[] = {TX(743), TX(452), TX(797), TX(603)}; invoke(t21183, NM(887), SITE(13695), t21184, uint32_t(4)); }); }), ({ const Value t21185 = S37_12737; ({ const Value t21186[] = {Value(2.0), Value(5.0)}; invoke(t21185, NM(86), SITE(13696), t21186, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t21181, NM(890), SITE(13697), t21182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21187[] = {S37_12737, a2_12741, ({ const Value t21188 = S37_12737; ({ const Value t21189[] = {Value(3.0), Value(9.0)}; invoke(t21188, NM(86), SITE(13698), t21189, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21187, uint32_t(3)); })});
}
} else {
if (equal(k_12745, TX(711))) {
{
(void)(co_await Each{({ const Value t21190 = a2_12741; ({ const Value t21191[] = {x_12744, z_12743}; invoke(t21190, NM(886), SITE(13699), t21191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21192 = a2_12741; ({ const Value t21193[] = {TX(711), Value(3.4)}; invoke(t21192, NM(890), SITE(13700), t21193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21194 = a2_12741; ({ const Value t21195[] = {TX(1035), Value(3.0)}; invoke(t21194, NM(890), SITE(13701), t21195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21196[] = {S37_12737, a2_12741, ({ const Value t21197 = S37_12737; ({ const Value t21198[] = {Value(6.0), Value(20.0)}; invoke(t21197, NM(86), SITE(13702), t21198, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21196, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21199 = a2_12741; ({ const Value t21200[] = {x_12744, z_12743}; invoke(t21199, NM(886), SITE(13703), t21200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21201[] = {S37_12737, a2_12741, ({ const Value t21202 = S37_12737; ({ const Value t21203[] = {Value(12.0), Value(40.0)}; invoke(t21202, NM(86), SITE(13704), t21203, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21201, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t21204 = car3_12738; ({ const Value t21205[] = {a2_12741, Value(0.5)}; invoke(t21204, NM(899), SITE(13705), t21205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32968
static Sleeper g1320(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12801 = c[0]; 
const Value t21410 = listOf(({ const Value t21409[] = {S37_12801, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21409, uint32_t(3)); })); Value a2_12802 = element(t21410, 0.0); Value b_12803 = element(t21410, 1.0); Value t_12804 = ({ const Value t21411 = S37_12801; ({ const Value t21412[] = {TX(1307), Value((num(get(S37_12801, NM(0), SITE(13836))) - 1.8)), get(S37_12801, NM(74), SITE(13837))}; invoke(t21411, NM(895), SITE(13838), t21412, uint32_t(3)); }); });
(void)({ const bool t21413 = true; set(t_12804, NM(919), Value(t21413), SITE(13839)); t21413; });
(void)(co_await Each{({ const Value t21414 = a2_12802; ({ const Value t21415[] = {Value((num(get(S37_12801, NM(0), SITE(13840))) - 2.2)), get(S37_12801, NM(74), SITE(13841)), G.slow2_948}; invoke(t21414, NM(886), SITE(13842), t21415, uint32_t(3)); }); })});
(void)({ const bool t21416 = false; set(t_12804, NM(919), Value(t21416), SITE(13843)); t21416; });
(void)({ const double t21417 = 1.0; set(a2_12802, NM(85), Value(t21417), SITE(13844)); t21417; });
(void)({ const Value t21418 = TX(915); set(b_12803, NM(10), t21418, SITE(13845)); t21418; });
(void)({ const Value t21419 = S37_12801; ({ const Value t21420[] = {({ const Value t21421 = b_12803; ({ const Value t21422[] = {add(get(S37_12801, NM(0), SITE(13846)), Value(2.4)), get(S37_12801, NM(74), SITE(13847)), G.slow2_948}; invoke(t21421, NM(886), SITE(13848), t21422, uint32_t(3)); }); })}; invoke(t21419, NM(283), SITE(13849), t21420, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21423 = a2_12802; ({ const Value t21424[] = {TX(166), Value(5.0)}; invoke(t21423, NM(890), SITE(13850), t21424, uint32_t(2)); }); })});
(void)({ const double t21425 = (-1.0); set(b_12803, NM(85), Value(t21425), SITE(13851)); t21425; });
{ double i_12805 = 0.0;
for (; ({ double t21429 = i_12805; less(Value(t21429), ({ const Value t21427 = S37_12801; ({ const Value t21428[] = {Value(2.0), Value(3.0)}; invoke(t21427, NM(887), SITE(13852), t21428, uint32_t(2)); }); }), 0); }); (i_12805 = (i_12805 + 1.0))) {
{
(void)(co_await Each{({ const Value t21430 = S37_12801; ({ const Value t21431[] = {({ const Value t21432 = a2_12802; ({ const Value t21433[] = {TX(941), ({ const Value t21434 = S37_12801; ({ const Value t21435[] = {Value(3.0), Value(5.0)}; invoke(t21434, NM(86), SITE(13853), t21435, uint32_t(2)); }); })}; invoke(t21432, NM(890), SITE(13854), t21433, uint32_t(2)); }); }), ({ const Value t21436 = b_12803; ({ const Value t21437[] = {TX(900), Value(4.0), made(SHAPE(92), {TX(915)})}; invoke(t21436, NM(890), SITE(13855), t21437, uint32_t(3)); }); })}; invoke(t21430, NM(232), SITE(13856), t21431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = a2_12802; ({ const Value t21439[] = {({ const Value t21440 = S37_12801; ({ const Value t21441[] = {TX(940), TX(452)}; invoke(t21440, NM(887), SITE(13857), t21441, uint32_t(2)); }); }), Value(1.4)}; invoke(t21438, NM(890), SITE(13858), t21439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21442 = b_12803; ({ const Value t21443[] = {({ Value t21446 = get(b_12803, NM(0), SITE(13859)); add(t21446, ({ const Value t21444 = S37_12801; ({ const Value t21445[] = {Value((-0.5)), Value(0.6)}; invoke(t21444, NM(86), SITE(13860), t21445, uint32_t(2)); }); })); }), get(S37_12801, NM(74), SITE(13861)), G.slow2_948}; invoke(t21442, NM(886), SITE(13862), t21443, uint32_t(3)); }); })});
(void)({ const double t21447 = (-1.0); set(b_12803, NM(85), Value(t21447), SITE(13863)); t21447; });
}
} }
(void)(co_await Each{({ const Value t21448 = a2_12802; ({ const Value t21449[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21448, NM(890), SITE(13864), t21449, uint32_t(3)); }); })});
(void)({ const bool t21450 = true; set(t_12804, NM(896), Value(t21450), SITE(13865)); t21450; });
(void)(co_await Each{({ const Value t21451 = S37_12801; ({ const Value t21452[] = {({ const Value t21453 = a2_12802; ({ const Value t21454[] = {Value(1.0), G.slow2_948}; invoke(t21453, NM(892), SITE(13866), t21454, uint32_t(2)); }); }), ({ const Value t21455 = b_12803; ({ const Value t21456[] = {Value(1.0), G.slow2_948}; invoke(t21455, NM(892), SITE(13867), t21456, uint32_t(2)); }); })}; invoke(t21451, NM(232), SITE(13868), t21452, uint32_t(2)); }); })});
co_return undefined;
}
Value w1320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33114
static Sleeper g1345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12854 = c[0]; 
Value l_12855 = ({ const Value t21779[] = {S37_12854, listed({TX(16), TX(652), TX(867), TX(653)}), Value(4.0)}; call(G.group4_949, undefined, t21779, uint32_t(3)); });
(void)({ const Value t21780 = l_12855; ({ const Value t21781[] = {Value(function(w1346, "", 1, {}, 2))}; invoke(t21780, NM(12), SITE(14079), t21781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21782 = S37_12854; ({ Arr* t21783 = array(1); spread(t21783, ({ const Value t21784 = l_12855; ({ const Value t21785[] = {Value(function(w1347, "", 2, {S37_12854}, 2))}; invoke(t21784, NM(41), SITE(14080), t21785, uint32_t(1)); }); })); const Value t21783r = invoke(t21782, NM(232), SITE(14081), t21783->a, uint32_t(t21783->n)); keep(t21783); t21783r; }); })});
(void)({ const Value t21786 = l_12855; ({ const Value t21787[] = {Value(function(w1348, "", 1, {}, 2))}; invoke(t21786, NM(12), SITE(14082), t21787, uint32_t(1)); }); });
for (Walk t21788(listed({TX(243), TX(1016), TX(771), TX(796), TX(711), TX(1016), TX(889)})); t21788.next();) { Value p_12860 = t21788.now();
(void)(co_await Each{({ const Value t21789 = S37_12854; ({ Arr* t21790 = array(1); spread(t21790, ({ const Value t21791 = l_12855; ({ const Value t21792[] = {Value(function(w1349, "", 2, {S37_12854, p_12860}, 2))}; invoke(t21791, NM(41), SITE(14083), t21792, uint32_t(1)); }); })); const Value t21790r = invoke(t21789, NM(232), SITE(14084), t21790->a, uint32_t(t21790->n)); keep(t21790); t21790r; }); })});
}
(void)(co_await Each{({ const Value t21793 = S37_12854; ({ Arr* t21794 = array(1); spread(t21794, ({ const Value t21795 = l_12855; ({ const Value t21796[] = {Value(function(w1351, "", 2, {}, 2))}; invoke(t21795, NM(41), SITE(14085), t21796, uint32_t(1)); }); })); const Value t21794r = invoke(t21793, NM(232), SITE(14086), t21794->a, uint32_t(t21794->n)); keep(t21794); t21794r; }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33116
Value w1346(const Call& c) { (void)c;     Value a2_12856 = c[0]; 
return ({ const Value t21797 = ({ 0.0; undefined; }); set(a2_12856, NM(10), t21797, SITE(14087)); t21797; });
}
// function 33118
Value w1348(const Call& c) { (void)c;     Value a2_12859 = c[0]; 
return Value(({ const double t21801 = 1.0; set(a2_12859, NM(85), Value(t21801), SITE(14091)); t21801; }));
}
// foot 33349
Value f1387(Value a2_12948) { Globals& G = *now_; 
if (truthy(get(a2_12948, NM(904), SITE(14408)))) {
return ({ const Value t22276 = ({ Value t22275 = G.THING_962; element(t22275, get(a2_12948, NM(904), SITE(14409))); }); truthy(t22276) ? t22276 : null; });
}
Value k_12949 = ({ const Value t22277 = get(a2_12948, NM(107), SITE(14410)); truthy(t22277) ? t22277 : Value(1.0); });
if (truthy(get(a2_12948, NM(914), SITE(14411)))) {
{
Value B8_12950 = ({ Value t22278 = G.BEASTS_772; element(t22278, get(a2_12948, NM(914), SITE(14412))); }); double h4_12951 = (truthy(B8_12950) ? (num(({ const Value t22280 = get(B8_12950, NM(263), SITE(14413)); truthy(t22280) ? t22280 : ({ const Value t22279[] = {Value(0.2), Value((num(get(B8_12950, NM(401), SITE(14414))) * 0.62))}; call(G.max7_957, undefined, t22279, uint32_t(2)); }); })) * num(k_12949)) : 0.3);
return listed({Value(h4_12951), ({ const Value t22281[] = {Value(0.1), Value((h4_12951 * 0.3))}; call(G.max7_957, undefined, t22281, uint32_t(2)); })});
}
}
return (((equal(get(a2_12948, NM(84), SITE(14415)), TX(1199)) || equal(get(a2_12948, NM(433), SITE(14416)), TX(1199))) || equal(get(a2_12948, NM(84), SITE(14417)), TX(1130))) ? listed({Value((0.6 * num(k_12949))), Value(0.2)}) : listed({Value((0.22 * num(k_12949))), Value(0.16)}));
}
// function 33566
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13047 = c.fn->held_()[0];  Value n3_13109 = c[0]; 
return Value((less(({ const Value t22549[] = {Value(({ Value t22550 = element(n3_13109, 0.0); (num(t22550) - num(get(a2_13047, NM(0), SITE(14610)))); }))}; call(G.abs6_955, undefined, t22549, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22551[] = {Value(({ Value t22552 = element(n3_13109, 1.0); (num(t22552) - num(get(a2_13047, NM(74), SITE(14611)))); }))}; call(G.abs6_955, undefined, t22551, uint32_t(1)); }), Value(0.9), 0)));
}
// wild2 35888
Value f1421(Value c2_13187, Value name_13188, Value x_13189, Value y_13190, Value m0_13191, Value o_13192) { Globals& G = *now_; if (missing(o_13192)) o_13192 = Value(object()); 
Value q2_13193 = ({ const Value t22821[] = {element(G.WILD2_1015, name_13188)}; call(G.ready3_1016, undefined, t22821, uint32_t(1)); }); Value k_13194 = ({ const Value t22822 = get(o_13192, NM(107), SITE(14902)); truthy(t22822) ? t22822 : Value(1.0); }); double m3_13195 = (num(m0_13191) * num(k_13194)); Value C3_13196 = get(o_13192, NM(962), SITE(14903)); double w_13197 = (num(({ const Value t22823 = get(o_13192, NM(32), SITE(14904)); truthy(t22823) ? t22823 : Value(0.8); })) / m3_13195); bool big3_13198 = (m3_13195 > 4.4); Value wag_13199 = ({ const Value t22824 = get(o_13192, NM(720), SITE(14905)); truthy(t22824) ? t22824 : Value(0.0); }); bool moving_13200 = (({ Value t22825 = get(o_13192, NM(79), SITE(14906)); !equal(t22825, ({ 0.0; undefined; })); }) && !truthy(get(q2_13193, NM(497), SITE(14907)))); Value run9_13201 = ({ const bool t22826 = moving_13200; !t22826 ? Value(t22826) : get(o_13192, NM(304), SITE(14908)); }); Value gait_13202 = (less(get(o_13192, NM(964), SITE(14911)), Value(0.02), 1) ? TX(1327) : (truthy(run9_13201) ? ({ const Value t22827 = get(q2_13193, NM(304), SITE(14909)); truthy(t22827) ? t22827 : TX(436); }) : ({ const Value t22828 = get(q2_13193, NM(963), SITE(14910)); truthy(t22828) ? t22828 : TX(49); }))); double S37_13203 = (num(({ Value t22829 = get(q2_13193, NM(965), SITE(14912)); element(t22829, (truthy(run9_13201) ? 1.0 : 0.0)); })) * num(k_13194)); double ph_13204 = (moving_13200 ? (num(get(o_13192, NM(79), SITE(14913))) / S37_13203) : 0.0); Value duty_13205 = element(G.DUTY_1011, gait_13202); double bob_13206 = (moving_13200 ? (truthy(run9_13201) ? ({ double t22830 = (num(get(q2_13193, NM(401), SITE(14914))) * 0.035); (t22830 * std::sin(((ph_13204 * G.TAU20_1007) * 1.0))); }) : ({ double t22831 = (num(get(q2_13193, NM(401), SITE(14915))) * 0.008); (t22831 * std::sin(((ph_13204 * G.TAU20_1007) * 2.0))); })) : 0.0); Value lift6_13207 = ({ const Value t22832 = get(o_13192, NM(964), SITE(14916)); truthy(t22832) ? t22832 : Value(0.0); });
(void)({ const Value t22833 = c2_13187; invoke(t22833, NM(54), SITE(14917), nullptr, uint32_t(0)); });
(void)({ const Value t22834 = c2_13187; ({ const Value t22835[] = {x_13189, y_13190}; invoke(t22834, NM(153), SITE(14918), t22835, uint32_t(2)); }); });
if (truthy(get(o_13192, NM(143), SITE(14919)))) {
(void)({ const Value t22836 = c2_13187; ({ const Value t22837[] = {Value((-num(get(o_13192, NM(143), SITE(14920)))))}; invoke(t22836, NM(526), SITE(14921), t22837, uint32_t(1)); }); });
}
(void)({ const Value t22838 = c2_13187; ({ const Value t22839[] = {Value((num(({ const Value t22840 = get(o_13192, NM(85), SITE(14922)); truthy(t22840) ? t22840 : Value(1.0); })) * m3_13195)), Value((-m3_13195))}; invoke(t22838, NM(128), SITE(14923), t22839, uint32_t(2)); }); });
(void)({ const Value t22842 = ({ const Value t22841 = TX(70); set(c2_13187, NM(130), t22841, SITE(14924)); t22841; }); set(c2_13187, NM(129), t22842, SITE(14925)); t22842; });
Value al_13208 = get(c2_13187, NM(151), SITE(14926));
Value legs_13209 = Value(array());
if (truthy(get(q2_13193, NM(103), SITE(14927)))) {
(void)({ const Value t22843 = get(q2_13193, NM(103), SITE(14928)); ({ const Value t22844[] = {Value(function(w1422, "", 2, {q2_13193, Value(ph_13204), Value(S37_13203), k_13194, duty_13205, Value(moving_13200), run9_13201, legs_13209, gait_13202, lift6_13207}, 2))}; invoke(t22843, NM(12), SITE(14929), t22844, uint32_t(1)); }); });
}

if (truthy(lift6_13207)) {
(void)({ const Value t22845 = c2_13187; ({ const Value t22846[] = {Value(0.0), Value((num(lift6_13207) / num(k_13194)))}; invoke(t22845, NM(153), SITE(14930), t22846, uint32_t(2)); }); });
}
if (truthy(({ const Value t22848 = ({ const Value t22847 = run9_13201; !truthy(t22847) ? t22847 : Value(!truthy(get(q2_13193, NM(966), SITE(14931)))); }); !truthy(t22848) ? t22848 : Value(equal(gait_13202, TX(436))); }))) {
(void)({ const Value t22849 = c2_13187; ({ const Value t22850[] = {Value((0.07 * std::sin(((ph_13204 * G.TAU20_1007) + 1.0))))}; invoke(t22849, NM(526), SITE(14932), t22850, uint32_t(1)); }); });
}

double turn4_13212 = (truthy(get(q2_13193, NM(571), SITE(14936))) ? ({ double t22858 = ({ double t22856 = ({ double t22853 = (-num(({ const Value t22851 = get(o_13192, NM(727), SITE(14933)); truthy(t22851) ? t22851 : Value(0.0); }))); (t22853 * num(({ const Value t22852 = get(q2_13193, NM(727), SITE(14934)); truthy(t22852) ? t22852 : Value(0.0); }))); }); (t22856 + (moving_13200 ? ({ double t22855 = ({ double t22854 = std::sin((((ph_13204 * G.TAU20_1007) * 2.0) + 1.0)); (t22854 * (equal(name_13188, TX(1328)) ? 0.035 : 0.025)); }); (t22855 * (truthy(run9_13201) ? 2.0 : 1.0)); }) : 0.0)); }); (t22858 - (truthy(({ const Value t22857 = run9_13201; !truthy(t22857) ? t22857 : Value(!truthy(get(q2_13193, NM(961), SITE(14935)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13214 = (std::sin((num(wag_13199) * 1.3)) * 0.5);




if (truthy(({ const bool t22859 = big3_13198; !t22859 ? Value(t22859) : get(C3_13196, NM(195), SITE(14937)); }))) {
{
(void)({ const Value t22860 = get(C3_13196, NM(195), SITE(14938)); set(c2_13187, NM(131), t22860, SITE(14939)); t22860; });
double W6_13273 = (w_13197 * 1.5);
(void)({ const double t22861 = (num(al_13208) * 0.75); set(c2_13187, NM(151), Value(t22861), SITE(14940)); t22861; });
for (Walk t22862(legs_13209); t22862.next();) { const Value t22863 = listOf(t22862.now()); Value l_13274 = element(t22863, 1.0);
{
(void)f1423(l_13274, c2_13187);
(void)({ const double t22864 = W6_13273; set(c2_13187, NM(135), Value(t22864), SITE(14941)); t22864; });
(void)({ const Value t22865 = c2_13187; invoke(t22865, NM(136), SITE(14942), nullptr, uint32_t(0)); });
}
}
(void)f1429(W6_13273, q2_13193, c2_13187, swing3_13214, run9_13201, moving_13200, o_13192);
(void)f1424(Value(function(w1431, "", 0, {Value(W6_13273), c2_13187, q2_13193}, 2)), c2_13187, bob_13206);
if (truthy(get(q2_13193, NM(961), SITE(14943)))) {
(void)f1425(Value(function(w1432, "", 0, {q2_13193, Value(W6_13273), o_13192, c2_13187}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
} else {
if (truthy(get(q2_13193, NM(155), SITE(14944)))) {
(void)f1425(Value(function(w1433, "", 0, {Value(W6_13273), c2_13187, q2_13193, o_13192, wag_13199, Value(moving_13200), Value(ph_13204)}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
}
(void)({ const Value t22866 = al_13208; set(c2_13187, NM(151), t22866, SITE(14945)); t22866; });
}
}

(void)({ const Value t22867 = get(C3_13196, NM(281), SITE(14946)); set(c2_13187, NM(131), t22867, SITE(14947)); t22867; });
for (Walk t22868(legs_13209); t22868.next();) { const Value t22869 = listOf(t22868.now()); Value i_13281 = element(t22869, 0.0); Value l_13282 = element(t22869, 1.0);
if (!truthy(double(i32(num(i_13281)) & i32(1.0)))) {
(void)f1434(i_13281, l_13282, true, q2_13193, C3_13196, c2_13187, big3_13198);
}
}
(void)({ const Value t22871 = (truthy(({ const Value t22870 = get(q2_13193, NM(93), SITE(14950)); !truthy(t22870) ? t22870 : Value(less(element(get(q2_13193, NM(93), SITE(14951)), 5.0), Value(0.08), 1)); })) ? get(C3_13196, NM(755), SITE(14948)) : get(C3_13196, NM(154), SITE(14949))); set(c2_13187, NM(131), t22871, SITE(14952)); t22871; });
(void)f1429(0.0, q2_13193, c2_13187, swing3_13214, run9_13201, moving_13200, o_13192);
if (truthy(({ const Value t22873 = ({ const Value t22872 = get(q2_13193, NM(93), SITE(14953)); !truthy(t22872) ? t22872 : element(get(q2_13193, NM(93), SITE(14954)), 5.0); }); !truthy(t22873) ? t22873 : Value(!truthy(run9_13201)); }))) {
{
const Value t22874 = listOf(get(q2_13193, NM(93), SITE(14955))); Value X_13283 = element(t22874, 0.0); Value Y_13284 = element(t22874, 1.0); Value dx_13285 = element(t22874, 2.0); Value dy_13286 = element(t22874, 3.0); Value T4_13287 = element(t22874, 5.0);
(void)({ const Value t22875 = get(C3_13196, NM(755), SITE(14956)); set(c2_13187, NM(131), t22875, SITE(14957)); t22875; });
(void)({ const Value t22876 = T4_13287; set(c2_13187, NM(135), t22876, SITE(14958)); t22876; });
(void)({ const Value t22877 = c2_13187; invoke(t22877, NM(132), SITE(14959), nullptr, uint32_t(0)); });
Value ex_13288 = add(add(X_13283, dx_13285), Value(((swing3_13214 * 0.16) * std::fabs(num(dy_13286))))); Value up6_13289 = ({ const Value t22878 = get(q2_13193, NM(603), SITE(14960)); !truthy(t22878) ? t22878 : Value(moving_13200); });
if (truthy(up6_13289)) {
{
(void)({ const Value t22879 = c2_13187; ({ const Value t22880[] = {add(X_13283, element(get(q2_13193, NM(603), SITE(14961)), 0.0)), add(Y_13284, element(get(q2_13193, NM(603), SITE(14962)), 1.0))}; invoke(t22879, NM(139), SITE(14963), t22880, uint32_t(2)); }); });
(void)({ const Value t22881 = c2_13187; ({ const Value t22882[] = {add(add(X_13283, element(get(q2_13193, NM(603), SITE(14964)), 0.0)), Value(0.02)), add(add(Y_13284, element(get(q2_13193, NM(603), SITE(14965)), 1.0)), Value(0.06))}; invoke(t22881, NM(138), SITE(14966), t22882, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t22883 = c2_13187; ({ const Value t22884[] = {ex_13288, add(Y_13284, Value((num(dy_13286) * 0.82)))}; invoke(t22883, NM(139), SITE(14967), t22884, uint32_t(2)); }); });
(void)({ const Value t22885 = c2_13187; ({ const Value t22886[] = {ex_13288, add(Y_13284, dy_13286)}; invoke(t22885, NM(138), SITE(14968), t22886, uint32_t(2)); }); });
}
}
(void)({ const Value t22887 = c2_13187; invoke(t22887, NM(136), SITE(14969), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13193, NM(961), SITE(14970)))) {
(void)f1425(Value(function(w1436, "", 0, {C3_13196, c2_13187, q2_13193, o_13192}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
(void)f1424(Value(function(w1437, "", 0, {C3_13196, c2_13187, q2_13193}, 2)), c2_13187, bob_13206);
for (Walk t22888(legs_13209); t22888.next();) { const Value t22889 = listOf(t22888.now()); Value i_13296 = element(t22889, 0.0); Value l_13297 = element(t22889, 1.0);
if (truthy(double(i32(num(i_13296)) & i32(1.0)))) {
(void)f1434(i_13296, l_13297, false, q2_13193, C3_13196, c2_13187, big3_13198);
}
}
(void)f1424(Value(function(w1438, "", 0, {q2_13193, C3_13196, c2_13187, o_13192, Value(big3_13198), name_13188}, 2)), c2_13187, bob_13206);
if (truthy(get(q2_13193, NM(961), SITE(14971)))) {
(void)f1425(Value(function(w1439, "", 0, {c2_13187, C3_13196, q2_13193, o_13192}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
} else {
if (truthy(get(q2_13193, NM(155), SITE(14972)))) {
(void)f1425(Value(function(w1440, "", 0, {q2_13193, o_13192, Value(big3_13198), c2_13187, name_13188, C3_13196, Value(m3_13195), al_13208, Value(w_13197), wag_13199, Value(turn4_13212), Value(moving_13200), Value(ph_13204)}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
}
if (truthy(({ const Value t22890 = get(q2_13193, NM(967), SITE(14973)); !truthy(t22890) ? t22890 : Value(big3_13198); }))) {
{
(void)({ const Value t22891 = get(C3_13196, NM(281), SITE(14974)); set(c2_13187, NM(131), t22891, SITE(14975)); t22891; });
(void)({ const double t22892 = (num(get(q2_13193, NM(401), SITE(14976))) * 0.1); set(c2_13187, NM(135), Value(t22892), SITE(14977)); t22892; });
(void)({ const Value t22893 = c2_13187; ({ const Value t22894[] = {get(q2_13193, NM(967), SITE(14978))}; invoke(t22893, NM(136), SITE(14979), t22894, uint32_t(1)); }); });
}
}
(void)({ const Value t22895 = c2_13187; invoke(t22895, NM(61), SITE(14980), nullptr, uint32_t(0)); });
return undefined;
}
// at11 40748
Value f1501(double i2_13922, Value loop2_13915, Value pts3_13914, Value n3_13916) { 
return (truthy(loop2_13915) ? element(pts3_13914, Jmod(num(add(Value(i2_13922), n3_13916)), num(n3_13916))) : element(pts3_13914, i2_13922));
}
// cut3 40749
Value f1502(Value a2_13923, Value b_13924, double r_13925) { 
double d_13926 = ({ const double t24438 = ({ double t24437 = ({ Value t24435 = get(b_13924, NM(0), SITE(16076)); (num(t24435) - num(get(a2_13923, NM(0), SITE(16077)))); }); Jhypot(t24437, ({ Value t24436 = get(b_13924, NM(33), SITE(16078)); (num(t24436) - num(get(a2_13923, NM(33), SITE(16079)))); })); }); truthy(t24438) ? t24438 : 1.0; }); double q2_13927 = (Jmin(r_13925, (d_13926 * 0.5)) / d_13926);
return listed({({ Value t24440 = get(a2_13923, NM(0), SITE(16080)); add(t24440, Value((({ Value t24439 = get(b_13924, NM(0), SITE(16081)); (num(t24439) - num(get(a2_13923, NM(0), SITE(16082)))); }) * q2_13927))); }), ({ Value t24442 = get(a2_13923, NM(33), SITE(16083)); add(t24442, Value((({ Value t24441 = get(b_13924, NM(33), SITE(16084)); (num(t24441) - num(get(a2_13923, NM(33), SITE(16085)))); }) * q2_13927))); })});
}
// function 40897
Value w1516(const Call& c) { (void)c;     Value t_14053 = c[0]; 
return ({ const Value t24667 = t_14053; invoke(t24667, NM(1025), SITE(16191), nullptr, uint32_t(0)); });
}
// sweep 41463
Value f1577(Value q2_14400, double w_14401, double al_14402, double d2_14403, Value lit6_14290, Value ctx_14255, double u_14281, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262, Value base9_14283) { 
for (Walk t25490(lit6_14290); t25490.next();) { Value l_14404 = t25490.now();
{
if (truthy(({ const Value t25491 = element(l_14404, 5.0); !truthy(t25491) ? t25491 : Value(less(element(l_14404, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25492 = ctx_14255; invoke(t25492, NM(54), SITE(16847), nullptr, uint32_t(0)); });
(void)({ const Value t25493 = ctx_14255; ({ const Value t25494[] = {Value(((num(element(l_14404, 0.0)) * d2_14403) / u_14281)), Value(((num(element(l_14404, 1.0)) * d2_14403) / u_14281))}; invoke(t25493, NM(153), SITE(16848), t25494, uint32_t(2)); }); });
(void)({ const Value t25495 = f1564(l_14404, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); set(ctx_14255, NM(131), t25495, SITE(16849)); t25495; });
(void)f1560(Value(w_14401), Value(({ double t25496 = (al_14402 * num(element(l_14404, 2.0))); (t25496 * (truthy(element(l_14404, 5.0)) ? 0.55 : 1.0)); })), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25497 = ctx_14255; ({ const Value t25498[] = {q2_14400}; invoke(t25497, NM(136), SITE(16850), t25498, uint32_t(1)); }); });
(void)({ const Value t25499 = ctx_14255; invoke(t25499, NM(61), SITE(16851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shine3 41549
Value f1582(Value S37_14423, Value c2_14424, Value night10_14307, Value ctx_14255, Value tone3_14273) { Globals& G = *now_; 
if (equal(get(c2_14424, NM(167), SITE(16912)), night10_14307)) {
return get(c2_14424, NM(192), SITE(16913));
}
Value g_14425 = ({ const Value t25576 = ctx_14255; ({ Arr* t25577 = array(2); spread(t25577, get(c2_14424, NM(127), SITE(16914))); spread(t25577, get(c2_14424, NM(479), SITE(16915))); const Value t25577r = invoke(t25576, NM(225), SITE(16916), t25577->a, uint32_t(t25577->n)); keep(t25577); t25577r; }); }); Value l_14426 = ({ const Value t25583 = ({ Value t25579; t25579 = ({ const Value t25580 = element(G.STUFF_1104, S37_14423); if (t25580.none()) goto L25578; element(t25580, 0.0); }); L25578: t25579; }); truthy(t25583) ? t25583 : listed({({ const Value t25581[] = {S37_14423, TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25581, uint32_t(3)); }), S37_14423, ({ const Value t25582[] = {S37_14423, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t25582, uint32_t(3)); })}); });
(void)({ const Value t25584 = l_14426; ({ const Value t25585[] = {Value(function(w1583, "", 2, {g_14425, l_14426, tone3_14273}, 2))}; invoke(t25584, NM(12), SITE(16917), t25585, uint32_t(1)); }); });
(void)({ const Value t25586 = night10_14307; set(c2_14424, NM(167), t25586, SITE(16918)); t25586; });
return ({ const Value t25587 = g_14425; set(c2_14424, NM(192), t25587, SITE(16919)); t25587; });
}
// lay2 42786
Value f1647(Value run10_14876, Value c2_14664) { 
if (less(lengthOf(run10_14876, SITE(17789)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t26972 = run10_14876; ({ const Value t26973[] = {Value(function(w1648, "", 2, {c2_14664}, 2))}; invoke(t26972, NM(12), SITE(17790), t26973, uint32_t(1)); }); });
{ Value i_14881 = lengthOf(run10_14876, SITE(17791));
for (; truthy(({ const double t26975 = num(i_14881); i_14881 = Value((t26975 - 1.0)); t26975; })); ) {
(void)({ const Value t26976 = c2_14664; ({ const Value t26977[] = {element(element(run10_14876, i_14881), 0.0), ({ Value t26978 = element(element(run10_14876, i_14881), 1.0); add(t26978, Value((0.25 * num(element(element(run10_14876, i_14881), 2.0))))); })}; invoke(t26976, NM(138), SITE(17792), t26977, uint32_t(2)); }); });
} }
(void)({ const Value t26979 = c2_14664; invoke(t26979, NM(137), SITE(17793), nullptr, uint32_t(0)); });
return undefined;
}
// lights 44066
Value f1757(Value K_15483, Value time_15484) { Globals& G = *now_; 
Value out7_15485 = Value(array()); const Value t27875 = K_15483; needObject(t27875); Value c2_15486 = get(t27875, NM(99), SITE(18461)); Value PX_15487 = get(t27875, NM(260), SITE(18462)); Value PY_15488 = get(t27875, NM(261), SITE(18463)); Value world_15489 = get(t27875, NM(90), SITE(18464)); Value css11_15490 = get(t27875, NM(188), SITE(18465)); Value mixc12_15491 = get(t27875, NM(189), SITE(18466)); Value L2_15492 = get(t27875, NM(190), SITE(18467)); Value near11_15493 = get(t27875, NM(173), SITE(18468)); Value f3_15494 = get(t27875, NM(154), SITE(18469)); Value dz_15495 = get(t27875, NM(249), SITE(18470)); Value BLACK22_15496 = get(t27875, NM(993), SITE(18471)); Value box10_15497 = get(t27875, NM(204), SITE(18472)); Value right_15498 = get(t27875, NM(264), SITE(18473)); Value smear_15499 = get(t27875, NM(343), SITE(18474)); Value kind3_15500 = ({ const Value t27881 = ({ const Value t27880 = ({ Value t27877; t27877 = ({ const Value t27878 = get(get(world_15489, NM(62), SITE(18475)), NM(26), SITE(18476)); if (t27878.none()) goto L27876; get(t27878, NM(9), SITE(18477)); }); L27876: t27877; }); truthy(t27880) ? t27880 : ({ Value t27879 = made(SHAPE(304), {TX(1582), TX(1582), TX(144), TX(1582)}); element(t27879, get(get(world_15489, NM(62), SITE(18478)), NM(1), SITE(18479))); }); }); truthy(t27881) ? t27881 : TX(1317); });
for (Walk t27882(near11_15493); t27882.next();) { Value i_15501 = t27882.now();
{
if (!equal(get(i_15501, NM(9), SITE(18480)), TX(182))) {
continue;
}
Value q2_15502 = ({ const Value t27883 = world_15489; ({ const Value t27884[] = {get(i_15501, NM(81), SITE(18481))}; invoke(t27883, NM(87), SITE(18482), t27884, uint32_t(1)); }); }); Value zf_15503 = add(({ const Value t27885[] = {q2_15502}; call(G.farOf_43, undefined, t27885, uint32_t(1)); }), Value(0.9)); double zn_15504 = (num(({ const Value t27886[] = {q2_15502}; call(G.nearOf_42, undefined, t27886, uint32_t(1)); })) - 0.7); Value x02_15505 = ({ const Value t27887[] = {get(i_15501, NM(81), SITE(18483)), Value(zn_15504)}; call(PX_15487, undefined, t27887, uint32_t(2)); });
if ((less(x02_15505, Value((num(get(box10_15497, NM(0), SITE(18484))) - 260.0)), 0) || less(x02_15505, add(right_15498, Value(260.0)), 1))) {
continue;
}
const Value t27888 = listOf(f15(i_15501, time_15484, get(world_15489, NM(62), SITE(18485)))); Value now3_15506 = element(t27888, 0.0);

if (equal(kind3_15500, TX(1317))) {
{
(void)f1759(zf_15503, Value((num(get(i_15501, NM(81), SITE(18486))) - 9.0)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
(void)f1759(Value(zn_15504), Value((num(get(i_15501, NM(81), SITE(18487))) - 9.4)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
}
} else {
{
(void)f1759(zf_15503, add(get(i_15501, NM(81), SITE(18488)), Value(9.0)), 5.2, (-2.4), out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
(void)f1759(Value(zn_15504), Value((num(get(i_15501, NM(81), SITE(18489))) - 10.0)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
}
}
}
}
return out7_15485;
}
// f3 44834
Value w1776(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15830 = c.fn->held_()[0]; const Value t1_15831 = c.fn->held_()[1]; const double W6_15814 = num(c.fn->held_()[2]); const Value size2_15833 = c.fn->held_()[3]; const Value q2_15829 = c.fn->held_()[4]; const Value wide3_15832 = c.fn->held_()[5]; const Value seed2_15810 = c.fn->held_()[6]; const Value ends4_15834 = c.fn->held_()[7]; const Value p_15812 = c.fn->held_()[8];  Value x_15835 = c[0]; Value y_15836 = c[1]; 
double t_15837 = Jmax(0.02, num(({ const Value t28419[] = {t0_15830, t1_15831, y_15836}; call(G.mix_26, undefined, t28419, uint32_t(3)); }))); double Z5_15838 = (1.0 / t_15837); double u_15839 = (((num(x_15835) / W6_15814) * 2.0) - 1.0); Value lod_15840 = ({ const Value t28420[] = {Value((t_15837 * num(size2_15833))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t28420, uint32_t(3)); });
(void)({ const Value t28421[] = {Value((((u_15839 * num(wide3_15832)) * Z5_15838) * num(size2_15833))), Value((Z5_15838 * num(size2_15833))), lod_15840}; call(q2_15829, undefined, t28421, uint32_t(3)); });
double e_15841 = ({ double t28430 = ({ double t28427 = (1.0 - num(({ const Value t28422[] = {Value((std::fabs(u_15839) + (0.22 * num(({ const Value t28423[] = {Value(({ double t28424 = (num(x_15835) * 0.16); (t28424 + (num(seed2_15810) * 0.137)); })), Value(((num(y_15836) * 0.22) + 0.5))}; call(G.fb_1196, undefined, t28423, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15834) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t28422, uint32_t(3)); }))); (t28427 * num(({ const Value t28425[] = {y_15836, Value((-0.02)), ({ const Value t28426 = get(p_15812, NM(423), SITE(18627)); !t28426.none() ? t28426 : Value(0.22); })}; call(G.ease_28, undefined, t28425, uint32_t(3)); }))); }); (t28430 * (1.0 - num(({ const Value t28428[] = {y_15836, ({ const Value t28429 = get(p_15812, NM(401), SITE(18628)); !t28429.none() ? t28429 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t28428, uint32_t(3)); })))); });
(void)(G.A_1198 = Value((num(({ const Value t28431[] = {Value(({ double t28432 = (num(G.A_1198) * ((1.25 * e_15841) - (0.25 * (1.0 - e_15841)))); (t28432 - ((0.35 * (1.0 - e_15841)) * (1.0 - num(G.A_1198)))); }))}; call(G.clamp_25, undefined, t28431, uint32_t(1)); })) * Jmin(1.0, (e_15841 * 4.0)))));
return undefined;
}
// jag 52256
double f2006(Value X_18440, double e_18441, Value world_17095) { Globals& G = *now_; if (missing(e_18441)) e_18441 = 0.0; 
return ({ double t35109 = (0.55 * num(({ const Value t35107[] = {get(world_17095, NM(72), SITE(22610)), Value((985.0 + e_18441)), Value((num(X_18440) / 7.0))}; call(G.noise_30, undefined, t35107, uint32_t(3)); }))); (t35109 + (0.3 * num(({ const Value t35108[] = {get(world_17095, NM(72), SITE(22611)), Value((990.0 + e_18441)), Value((num(X_18440) / 2.3))}; call(G.noise_30, undefined, t35108, uint32_t(3)); })))); });
}
// function 52828
Value w2047(const Call& c) { (void)c;   const double X_18661 = num(c.fn->held_()[0]);  Value i_18676 = c[0]; 
return Value((((equal(get(i_18676, NM(9), SITE(22872)), TX(41)) || equal(get(i_18676, NM(9), SITE(22873)), TX(43))) && less(Value(X_18661), get(i_18676, NM(81), SITE(22874)), 1)) && less(Value(X_18661), get(i_18676, NM(82), SITE(22875)), 0)));
}
// function 53182
Value w2076(const Call& c) { (void)c;     Value v2_18866 = c[0]; 
return Value(double(i32(num(v2_18866)) | i32(0.0)));
}
// unlit2 49882
bool f2104(Value o_19088) { 
return (equal(get(o_19088, NM(820), SITE(23519)), Value(1.0)) || equal(get(o_19088, NM(820), SITE(23520)), Value(true)));
}
// function 54787
Value w2217(const Call& c) { (void)c;   const Value K_19622 = c.fn->held_()[0]; const Value R3_19628 = c.fn->held_()[1]; const double d_19639 = num(c.fn->held_()[2]);  Value z_19640 = c[0]; 
return listed({({ const Value t37591 = K_19622; ({ const Value t37592[] = {({ Value t37597 = ({ const Value t37593 = R3_19628; ({ const Value t37594[] = {z_19640}; invoke(t37593, NM(76), SITE(24168), t37594, uint32_t(1)); }); }); add(t37597, Value(((d_19639 * num(({ const Value t37595 = R3_19628; ({ const Value t37596[] = {z_19640}; invoke(t37595, NM(32), SITE(24169), t37596, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37591, NM(260), SITE(24170), t37592, uint32_t(2)); }); }), ({ const Value t37598 = K_19622; ({ const Value t37599[] = {({ const Value t37600 = get(K_19622, NM(62), SITE(24171)); ({ const Value t37601[] = {({ Value t37606 = ({ const Value t37602 = R3_19628; ({ const Value t37603[] = {z_19640}; invoke(t37602, NM(76), SITE(24172), t37603, uint32_t(1)); }); }); add(t37606, Value(((d_19639 * num(({ const Value t37604 = R3_19628; ({ const Value t37605[] = {z_19640}; invoke(t37604, NM(32), SITE(24173), t37605, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37600, NM(6), SITE(24174), t37601, uint32_t(2)); }); }), z_19640}; invoke(t37598, NM(261), SITE(24175), t37599, uint32_t(2)); }); })});
}
// fronts4 58138
Value f2296(Value K_20132) { Globals& G = *now_; 
const Value t38498 = K_20132; needObject(t38498); Value c2_20133 = get(t38498, NM(99), SITE(24760)); Value world_20134 = get(t38498, NM(90), SITE(24761)); Value right_20135 = get(t38498, NM(264), SITE(24762)); Value box10_20136 = get(t38498, NM(204), SITE(24763)); Value PX_20137 = get(t38498, NM(260), SITE(24764)); Value PY_20138 = get(t38498, NM(261), SITE(24765)); Value f3_20139 = get(t38498, NM(154), SITE(24766)); Value dz_20140 = get(t38498, NM(249), SITE(24767)); Value L2_20141 = get(t38498, NM(190), SITE(24768)); Value s2_20142 = get(t38498, NM(81), SITE(24769)); Value around_20143 = get(t38498, NM(173), SITE(24770)); Value clearOf_20144 = get(t38498, NM(269), SITE(24771)); double z_20145 = 60.0; double m3_20146 = (num(f3_20139) / num(add(Value(z_20145), dz_20140))); double G14_20147 = 15.5; double a2_20148 = std::floor(((num(s2_20142) - ((({ Value t38500 = ({ const Value t38499[] = {s2_20142, Value(z_20145)}; call(PX_20137, undefined, t38499, uint32_t(2)); }); (num(t38500) - num(get(box10_20136, NM(0), SITE(24772)))); }) + 90.0) / m3_20146)) / G14_20147)); double b_20149 = std::ceil((num(add(s2_20142, Value((((num(right_20135) - num(({ const Value t38501[] = {s2_20142, Value(z_20145)}; call(PX_20137, undefined, t38501, uint32_t(2)); }))) + 20.0) / m3_20146)))) / G14_20147)); Value mat5_20150 = ({ const Value t38502[] = {K_20132}; call(G.near5_1567, undefined, t38502, uint32_t(1)); }); Value ink_20151 = ({ const Value t38503 = K_20132; ({ const Value t38504[] = {get(K_20132, NM(195), SITE(24773)), Value(0.75)}; invoke(t38503, NM(188), SITE(24774), t38504, uint32_t(2)); }); });
(void)({ const double t38505 = 1.0; set(c2_20133, NM(135), Value(t38505), SITE(24775)); t38505; });
(void)({ const Value t38506 = ink_20151; set(c2_20133, NM(131), t38506, SITE(24776)); t38506; });
{ Box* i_20152 = box(Value(a2_20148));
for (bool t38507 = false;; t38507 = true) { if (t38507) { i_20152 = box(i_20152->v); (i_20152->v = Value((num(i_20152->v) + 1.0)));
 } if (!less(i_20152->v, Value(b_20149), 2)) break;
{
double X_20153 = (num(i_20152->v) * G14_20147); Value t_20155 = ({ const Value t38508 = around_20143; ({ const Value t38509[] = {Value(function(w2298, "", 1, {Value(X_20153)}, 2))}; invoke(t38508, NM(326), SITE(24777), t38509, uint32_t(1)); }); });
if (truthy(({ const bool t38515 = ((!truthy(t_20155) || (less(f2297(Value(0.0), world_20134, i_20152), Value(0.84), 1) && ({ Value t38511 = i_20152->v; !equal(t38511, element(({ const Value t38510[] = {world_20134, t_20155, Value(G14_20147), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38510, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t38512[] = {Value((X_20153 + 8.0)), Value(26.0)}; call(clearOf_20144, undefined, t38512, uint32_t(2)); }))); t38515 ? Value(t38515) : ({ const Value t38513 = around_20143; ({ const Value t38514[] = {Value(function(w2299, "", 1, {Value(X_20153)}, 2))}; invoke(t38513, NM(8), SITE(24778), t38514, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_20156 = element(({ const Value t38516[] = {world_20134, t_20155, Value(G14_20147), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38516, uint32_t(5)); }), 0.0);
Value q2_20157 = ({ const Value t38517[] = {get(world_20134, NM(72), SITE(24779)), i_20152->v}; call(G.plot_1618, undefined, t38517, uint32_t(2)); });
(void)({ Value t38523 = ({ const Value t38518[] = {K_20132, ({ const Value t38519[] = {Value(X_20153), Value(z_20145)}; call(PX_20137, undefined, t38519, uint32_t(2)); }), add(({ const Value t38520[] = {({ const Value t38521 = world_20134; ({ const Value t38522[] = {Value((X_20153 + 7.0))}; invoke(t38521, NM(338), SITE(24780), t38522, uint32_t(1)); }); }), Value(z_20145)}; call(PY_20138, undefined, t38520, uint32_t(2)); }), Value(2.0)), Value(m3_20146), ink_20151}; call(G.pen3_1569, undefined, t38518, uint32_t(5)); }); Value t38524 = Value(function(w2300, "", 1, {Value(reinterpret_cast<uint64_t>(i_20152), 0), chapel_20156, q2_20157, world_20134}, 2)); f2301(K_20132, t38523, t38524, mat5_20150, num(i_20152->v)); });
}
} }
return undefined;
}
Value w2296(const Call& c) { (void)c;  return Value(f2296(c[0])); }
// function 58217
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20162 = c.fn->held_()[0]; const Value P14_20163 = c.fn->held_()[1]; const double a2_20214 = num(c.fn->held_()[2]); const double H5_20210 = num(c.fn->held_()[3]); const double i_20166 = num(c.fn->held_()[4]); const Value on13_20215 = c.fn->held_()[5];  Value q2_20217 = c[0]; Value e_20218 = c[1]; 
return ({ const Value t38805[] = {K_20162, P14_20163, q2_20217, Value((a2_20214 + 0.57)), Value(((H5_20210 - 0.75) - (num(e_20218) * 0.9))), Value(0.86), ({ Value t38806 = G.NEON2_1566; element(t38806, element(G.COLS2_1598, (truthy(double(i32(i_20166) & i32(3.0))) ? double(i32((Jmod(i_20166, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20215}; call(G.neonText_1572, undefined, t38805, uint32_t(8)); });
}
// r 58805
Value f2344(double n3_20535, double s2_20525) { Globals& G = *now_; 
return ({ const Value t39337[] = {Value(s2_20525), Value(n3_20535)}; call(G.hash_29, undefined, t39337, uint32_t(2)); });
}
// function 58966
Value w2364(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]);  Value K2_20649 = c[0]; Value P15_20650 = c[1]; 
(void)({ const Value t39507 = P15_20650; ({ const Value t39508[] = {Value(14.0), Value(function(w2365, "", 1, {Value(a2_20629), Value(w_20630), K2_20649}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39507, NM(218), SITE(25360), t39508, uint32_t(4)); }); });
(void)({ const Value t39509 = P15_20650; ({ const Value t39510[] = {Value((a2_20629 + (w_20630 / 2.0))), Value(3.0), Value((w_20630 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t39509, NM(219), SITE(25361), t39510, uint32_t(5)); }); });
return undefined;
}
// r 59888
Value f2401(double q2_20883, Value sd_20875, Box* j_20877) { Globals& G = *now_; 
return ({ const Value t40067[] = {sd_20875, Value((1750.0 + q2_20883)), j_20877->v}; call(G.hash_29, undefined, t40067, uint32_t(3)); });
}
// function 66111
Value w2482(const Call& c) { (void)c;   const double W6_21375 = num(c.fn->held_()[0]);  Value __21396 = c[0]; Value e_21397 = c[1]; 
return listed({listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(3.3)}), listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(4.2)})});
}
// fronts7 69591
Value f2622(Value K_22529) { Globals& G = *now_; 
const Value t43576 = K_22529; needObject(t43576); Value world_22530 = get(t43576, NM(90), SITE(27859)); Value right_22531 = get(t43576, NM(264), SITE(27860)); Value box10_22532 = get(t43576, NM(204), SITE(27861)); Value PX_22533 = get(t43576, NM(260), SITE(27862)); Value PY_22534 = get(t43576, NM(261), SITE(27863)); Value f3_22535 = get(t43576, NM(154), SITE(27864)); Value dz_22536 = get(t43576, NM(249), SITE(27865)); Value s2_22537 = get(t43576, NM(81), SITE(27866)); Value around_22538 = get(t43576, NM(173), SITE(27867)); Value clearOf_22539 = get(t43576, NM(269), SITE(27868)); Value c2_22540 = get(t43576, NM(99), SITE(27869)); double z_22541 = 60.0; double m3_22542 = (num(f3_22535) / num(add(Value(z_22541), dz_22536))); double G14_22543 = 5.2; double a2_22544 = std::floor(((num(s2_22537) - ((({ Value t43578 = ({ const Value t43577[] = {s2_22537, Value(z_22541)}; call(PX_22533, undefined, t43577, uint32_t(2)); }); (num(t43578) - num(get(box10_22532, NM(0), SITE(27870)))); }) + 40.0) / m3_22542)) / G14_22543)); double b_22545 = std::ceil((num(add(s2_22537, Value((((num(right_22531) - num(({ const Value t43579[] = {s2_22537, Value(z_22541)}; call(PX_22533, undefined, t43579, uint32_t(2)); }))) + 40.0) / m3_22542)))) / G14_22543)); Value mat5_22546 = ({ const Value t43580[] = {K_22529}; call(G.near6_1913, undefined, t43580, uint32_t(1)); }); Value ink_22547 = ({ const Value t43581 = K_22529; ({ const Value t43582[] = {get(K_22529, NM(195), SITE(27871)), Value(0.7)}; invoke(t43581, NM(188), SITE(27872), t43582, uint32_t(2)); }); }); Value wide3_22548 = made(SHAPE(425), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t43583 = 0.9; set(c2_22540, NM(135), Value(t43583), SITE(27873)); t43583; });
(void)({ const Value t43584 = ink_22547; set(c2_22540, NM(131), t43584, SITE(27874)); t43584; });
{ Box* i_22549 = box(Value(a2_22544));
for (bool t43585 = false;; t43585 = true) { if (t43585) { i_22549 = box(i_22549->v); (i_22549->v = Value((num(i_22549->v) + 1.0)));
 } if (!less(i_22549->v, Value(b_22545), 2)) break;
{
double X_22550 = (num(i_22549->v) * G14_22543); Value r_22551 = Value(function(w2623, "r", 1, {world_22530, Value(reinterpret_cast<uint64_t>(i_22549), 0)}, 2)); Value t_22552 = ({ const Value t43586 = around_22538; ({ const Value t43587[] = {Value(function(w2624, "", 1, {Value(X_22550)}, 2))}; invoke(t43586, NM(326), SITE(27875), t43587, uint32_t(1)); }); });
if (truthy(({ const bool t43591 = ((!truthy(t_22552) || less(f2623(Value(0.0), world_22530, i_22549), Value(0.9), 1)) || !truthy(({ const Value t43588[] = {Value((X_22550 + 2.6)), Value(24.0)}; call(clearOf_22539, undefined, t43588, uint32_t(2)); }))); t43591 ? Value(t43591) : ({ const Value t43589 = around_22538; ({ const Value t43590[] = {Value(function(w2625, "", 1, {Value(X_22550), wide3_22548}, 2))}; invoke(t43589, NM(8), SITE(27876), t43590, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t43597 = ({ const Value t43592[] = {K_22529, ({ const Value t43593[] = {Value(X_22550), Value(z_22541)}; call(PX_22533, undefined, t43593, uint32_t(2)); }), add(({ const Value t43594[] = {({ const Value t43595 = world_22530; ({ const Value t43596[] = {Value((X_22550 + 2.6))}; invoke(t43595, NM(338), SITE(27877), t43596, uint32_t(1)); }); }), Value(z_22541)}; call(PY_22534, undefined, t43594, uint32_t(2)); }), Value(2.0)), Value(m3_22542), ink_22547}; call(G.pen4_1916, undefined, t43592, uint32_t(5)); }); f2626(K_22529, t43597, r_22551, mat5_22546, i_22549->v, G14_22543, Value(X_22550)); });
}
} }
(void)f2628(K_22529);
return undefined;
}
Value w2622(const Call& c) { (void)c;  return Value(f2622(c[0])); }
// r 70107
Value f2650(double e_22826, Value sd_22812, Value z_22800, Box* i_22818) { Globals& G = *now_; 
return ({ const Value t44179[] = {sd_22812, add(add(Value(2340.0), z_22800), Value(e_22826)), i_22818->v}; call(G.hash_29, undefined, t44179, uint32_t(3)); });
}
// pools 76147
Value f2755(Value K_23783, Value n3_23784, Value z_23785, Value i0_23786, Value N8_23787, Value dx_23788) { Globals& G = *now_; 
const Value t46230 = K_23783; needObject(t46230); Value c2_23789 = get(t46230, NM(99), SITE(29347)); Value css11_23790 = get(t46230, NM(188), SITE(29348)); Value mixc12_23791 = get(t46230, NM(189), SITE(29349)); Value L2_23792 = get(t46230, NM(190), SITE(29350)); Value world_23793 = get(t46230, NM(90), SITE(29351)); Value PX_23794 = get(t46230, NM(260), SITE(29352)); Value PY_23795 = get(t46230, NM(261), SITE(29353)); Value land_23796 = get(t46230, NM(62), SITE(29354)); Value f3_23797 = get(t46230, NM(154), SITE(29355)); Value dz_23798 = get(t46230, NM(249), SITE(29356)); Value G14_23799 = element(G.POOLS_2182, z_23785); double m3_23800 = (num(f3_23797) / num(add(z_23785, dz_23798))); double a2_23801 = (std::floor(((num(i0_23786) * num(dx_23788)) / num(G14_23799))) - 1.0); double b_23802 = (std::ceil(((num(add(i0_23786, N8_23787)) * num(dx_23788)) / num(G14_23799))) + 1.0); Value water5_23803 = (truthy(get(L2_23792, NM(287), SITE(29360))) ? ({ const Value t46231[] = {get(L2_23792, NM(238), SITE(29357)), get(L2_23792, NM(38), SITE(29358)), Value(0.3)}; call(mixc12_23791, undefined, t46231, uint32_t(3)); }) : get(L2_23792, NM(238), SITE(29359)));
{ Box* i_23804 = box(Value(a2_23801));
for (bool t46232 = false;; t46232 = true) { if (t46232) { i_23804 = box(i_23804->v); (i_23804->v = Value((num(i_23804->v) + 1.0)));
 } if (!less(i_23804->v, Value(b_23802), 2)) break;
{

if (less(f2756(0.0, world_23793, n3_23784, i_23804), Value(0.5), 1)) {
continue;
}
double X_23806 = (num(({ Value t46233 = i_23804->v; add(t46233, f2756(1.0, world_23793, n3_23784, i_23804)); })) * num(G14_23799));
if ((less(({ const Value t46234[] = {K_23783, Value(X_23806), TX(1903)}; call(G.share3_2178, undefined, t46234, uint32_t(3)); }), Value(0.8), 0) || (({ Value t46239 = ({ const Value t46235 = land_23796; ({ const Value t46236[] = {Value(X_23806), z_23785}; invoke(t46235, NM(6), SITE(29361), t46236, uint32_t(2)); }); }); Jmin(num(t46239), num(({ const Value t46237 = land_23796; ({ const Value t46238[] = {Value(X_23806), Value((num(z_23785) * 0.8))}; invoke(t46237, NM(6), SITE(29362), t46238, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_23807 = ({ const Value t46240[] = {({ Value t46243 = get(element(get(land_23796, NM(573), SITE(29363)), n3_23784), NM(155), SITE(29364)); element(t46243, ({ const Value t46241 = land_23796; ({ const Value t46242[] = {n3_23784, f3_23797, Value(Jround((X_23806 / num(dx_23788))))}; invoke(t46241, NM(1345), SITE(29365), t46242, uint32_t(3)); }); })); }), z_23785}; call(PY_23795, undefined, t46240, uint32_t(2)); }); double deep4_23808 = ({ Value t46246 = ({ const Value t46244[] = {Value(0.0), Value((num(z_23785) * 0.72))}; call(PY_23795, undefined, t46244, uint32_t(2)); }); (num(t46246) - num(({ const Value t46245[] = {Value(0.0), z_23785}; call(PY_23795, undefined, t46245, uint32_t(2)); }))); }); double w_23809 = ((num(G14_23799) * (0.22 + (0.3 * num(f2756(2.0, world_23793, n3_23784, i_23804))))) * m3_23800); double h4_23810 = Jmin((deep4_23808 * 0.34), (w_23809 * 0.12)); Value x_23811 = ({ const Value t46247[] = {Value(X_23806), z_23785}; call(PX_23794, undefined, t46247, uint32_t(2)); }); Value Y02_23812 = add(y_23807, Value((deep4_23808 * (0.3 + (0.35 * num(f2756(3.0, world_23793, n3_23784, i_23804)))))));
(void)({ const Value t46248 = c2_23789; invoke(t46248, NM(132), SITE(29366), nullptr, uint32_t(0)); });
(void)({ const Value t46249 = c2_23789; ({ const Value t46250[] = {x_23811, Y02_23812, Value(w_23809), Value(h4_23810), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46249, NM(133), SITE(29367), t46250, uint32_t(7)); }); });
(void)({ const Value t46251 = c2_23789; ({ const Value t46252[] = {add(x_23811, Value((w_23809 * (0.5 - num(f2756(4.0, world_23793, n3_23784, i_23804)))))), add(Y02_23812, Value((h4_23810 * 0.5))), Value((w_23809 * 0.62)), Value((h4_23810 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46251, NM(133), SITE(29368), t46252, uint32_t(7)); }); });
(void)({ const Value t46259 = ({ const Value t46253[] = {({ const Value t46254[] = {({ const Value t46255 = K_23783; ({ const Value t46256[] = {z_23785, ({ const Value t46257 = L2_23792; ({ const Value t46258[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t46257, NM(229), SITE(29369), t46258, uint32_t(1)); }); })}; invoke(t46255, NM(248), SITE(29370), t46256, uint32_t(2)); }); }), water5_23803, Value(0.35)}; call(mixc12_23791, undefined, t46254, uint32_t(3)); })}; call(css11_23790, undefined, t46253, uint32_t(1)); }); set(c2_23789, NM(49), t46259, SITE(29371)); t46259; });
(void)({ const Value t46260 = c2_23789; invoke(t46260, NM(134), SITE(29372), nullptr, uint32_t(0)); });
(void)({ const Value t46261 = c2_23789; invoke(t46261, NM(132), SITE(29373), nullptr, uint32_t(0)); });
(void)({ const Value t46262 = c2_23789; ({ const Value t46263[] = {x_23811, add(Y02_23812, Value((h4_23810 * 0.22))), Value((w_23809 * 0.95)), Value((h4_23810 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46262, NM(133), SITE(29374), t46263, uint32_t(7)); }); });
(void)({ const Value t46266 = ({ const Value t46264[] = {({ const Value t46265[] = {water5_23803, get(L2_23792, NM(62), SITE(29375)), Value(0.16)}; call(mixc12_23791, undefined, t46265, uint32_t(3)); })}; call(css11_23790, undefined, t46264, uint32_t(1)); }); set(c2_23789, NM(49), t46266, SITE(29376)); t46266; });
(void)({ const Value t46267 = c2_23789; invoke(t46267, NM(134), SITE(29377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stepLocks 81607
Value f2852(Value w_24682, Value dt_24683, Value me_24684, Value cars6_24685) { Globals& G = *now_; if (missing(cars6_24685)) cars6_24685 = Value(array()); 
Box* A3_24686 = box(({ const Value t48265 = G.all3_2327; ({ const Value t48266[] = {w_24682}; invoke(t48265, NM(147), SITE(30417), t48266, uint32_t(1)); }); }));
if (!truthy(A3_24686->v)) {
(void)({ const Value t48267 = G.all3_2327; ({ const Value t48268[] = {w_24682, (A3_24686->v = made(SHAPE(438), {construct(global(NM(369), SITE(30418)), nullptr, uint32_t(0)), get(me_24684, NM(81), SITE(30419)), get(me_24684, NM(141), SITE(30420)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t48267, NM(150), SITE(30421), t48268, uint32_t(2)); }); });
}
bool jump_24687 = ({ double t48270 = std::fabs(({ Value t48269 = get(me_24684, NM(81), SITE(30422)); (num(t48269) - num(get(A3_24686->v, NM(81), SITE(30423)))); })); (t48270 > (30.0 + (std::fabs(num(get(me_24684, NM(141), SITE(30424)))) * 0.6))); });
if (less(dt_24683, Value(0.0), 1)) {
(void)({ Value t48275 = A3_24686->v; ({ const Value t48274 = (jump_24687 ? Value(0.0) : ({ const Value t48271[] = {get(A3_24686->v, NM(100), SITE(30425)), ({ const Value t48272[] = {Value((({ Value t48273 = get(me_24684, NM(141), SITE(30426)); (num(t48273) - num(get(A3_24686->v, NM(141), SITE(30427)))); }) / num(dt_24683))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t48272, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_24683) * 12.0)))}; call(G.mix_26, undefined, t48271, uint32_t(3)); })); set(t48275, NM(100), t48274, SITE(30428)); t48274; }); });
}
(void)({ Value t48277 = A3_24686->v; ({ const Value t48276 = get(me_24684, NM(81), SITE(30429)); set(t48277, NM(81), t48276, SITE(30430)); t48276; }); });
(void)({ Value t48279 = A3_24686->v; ({ const Value t48278 = get(me_24684, NM(141), SITE(30431)); set(t48279, NM(141), t48278, SITE(30432)); t48278; }); });
(void)({ const Value t48280 = A3_24686->v; const Value t48282 = get(t48280, NM(93), SITE(30433)); const Value t48283 = add(t48282, dt_24683); set(t48280, NM(93), t48283, SITE(30434)); t48283; });
if (less(get(me_24684, NM(141), SITE(30435)), Value(0.25), 1)) {
(void)({ const double t48284 = 1.0; set(A3_24686->v, NM(85), Value(t48284), SITE(30436)); t48284; });
} else {
if (less(get(me_24684, NM(141), SITE(30437)), Value((-0.25)), 0)) {
(void)({ const double t48285 = (-1.0); set(A3_24686->v, NM(85), Value(t48285), SITE(30438)); t48285; });
}
}
Value near11_24688 = ({ const Value t48286[] = {w_24682, Value((num(get(me_24684, NM(81), SITE(30439))) - 1300.0)), add(get(me_24684, NM(81), SITE(30440)), Value(1300.0))}; call(G.locksNear_2323, undefined, t48286, uint32_t(3)); }); Value shut3_24689 = Value(array());
for (Walk t48287(({ const Value t48288 = get(A3_24686->v, NM(616), SITE(30441)); invoke(t48288, NM(415), SITE(30442), nullptr, uint32_t(0)); })); t48287.next();) { Value id_24690 = t48287.now();
if (!truthy(({ const Value t48289 = near11_24688; ({ const Value t48290[] = {Value(function(w2853, "", 1, {id_24690}, 2))}; invoke(t48289, NM(8), SITE(30443), t48290, uint32_t(1)); }); }))) {
(void)({ const Value t48291 = get(A3_24686->v, NM(616), SITE(30444)); ({ const Value t48292[] = {id_24690}; invoke(t48291, NM(471), SITE(30445), t48292, uint32_t(1)); }); });
}
}
for (Walk t48293(near11_24688); t48293.next();) { Value q2_24692 = t48293.now();
{
Box* S37_24693 = box(({ const Value t48294 = get(A3_24686->v, NM(616), SITE(30446)); ({ const Value t48295[] = {get(q2_24692, NM(1), SITE(30447))}; invoke(t48294, NM(147), SITE(30448), t48295, uint32_t(1)); }); })); bool settle3_24694 = jump_24687;
if (!truthy(S37_24693->v)) {
{
(void)({ const Value t48296 = get(A3_24686->v, NM(616), SITE(30449)); ({ const Value t48297[] = {get(q2_24692, NM(1), SITE(30450)), (S37_24693->v = ({ const Value t48298[] = {q2_24692}; call(G.fresh2_2328, undefined, t48298, uint32_t(1)); }))}; invoke(t48296, NM(150), SITE(30451), t48297, uint32_t(2)); }); });
(void)(settle3_24694 = true);
}
}
Value n3_24695 = lengthOf(get(q2_24692, NM(1547), SITE(30452)), SITE(30453)); Value eager_24696 = ({ const Value t48300 = ({ const Value t48299[] = {n3_24695}; construct(global(NM(485), SITE(30454)), t48299, uint32_t(1)); }); ({ const Value t48301[] = {Value(99.0)}; invoke(t48300, NM(134), SITE(30455), t48301, uint32_t(1)); }); }); Value mine4_24697 = ({ const Value t48302[] = {n3_24695}; construct(global(NM(1144), SITE(30456)), t48302, uint32_t(1)); }); Value held6_24698 = ({ const Value t48303[] = {n3_24695}; construct(global(NM(1144), SITE(30457)), t48303, uint32_t(1)); }); Value asks_24699 = Value(array()); Value under9_24700 = ({ const Value t48304 = global(NM(126), SITE(30458)); ({ const Value t48305[] = {made(SHAPE(9), {n3_24695}), Value(function(w2854, "", 0, {}, 2))}; invoke(t48304, NM(127), SITE(30459), t48305, uint32_t(2)); }); });

if ((({ Value t48306 = get(me_24684, NM(81), SITE(30460)); less(t48306, Value((num(get(q2_24692, NM(100), SITE(30461))) - 600.0)), 1); }) && ({ Value t48307 = get(me_24684, NM(81), SITE(30462)); less(t48307, add(get(q2_24692, NM(169), SITE(30463)), Value(600.0)), 0); }))) {
(void)({ Value t48308 = get(me_24684, NM(81), SITE(30464)); Value t48309 = get(me_24684, NM(141), SITE(30465)); f2857(t48308, t48309, get(me_24684, NM(11), SITE(30466)), true, undefined, A3_24686, n3_24695, q2_24692, held6_24698, eager_24696, mine4_24697, under9_24700, asks_24699, S37_24693); });
}
Value there2_24703 = ({ const Value t48310 = cars6_24685; ({ const Value t48311[] = {Value(function(w2858, "", 1, {q2_24692}, 2))}; invoke(t48310, NM(4), SITE(30467), t48311, uint32_t(1)); }); });
for (Walk t48312(there2_24703); t48312.next();) { Value o_24745 = t48312.now();
{
if (less(get(o_24745, NM(1143), SITE(30468)), Value(0.3), 0)) {
{ double k_24746 = 0.0;
for (; less(Value(k_24746), n3_24695, 0); (k_24746 = (k_24746 + 1.0))) {
{
double x_24747 = ({ double t48317 = ({ double t48316 = ({ Value t48315 = ({ Value t48314 = get(q2_24692, NM(1547), SITE(30469)); element(t48314, k_24746); }); (num(t48315) - num(get(o_24745, NM(81), SITE(30470)))); }); (t48316 * num(get(o_24745, NM(85), SITE(30471)))); }); (t48317 - (num(get(o_24745, NM(11), SITE(30472))) / 2.0)); });
if ((((x_24747 > 0.0) && (x_24747 < 140.0)) && less(({ Value t48318 = get(S37_24693->v, NM(80), SITE(30473)); element(t48318, k_24746); }), Value(0.5), 0))) {
(void)({ const double t48319 = Jmin(num(get(o_24745, NM(141), SITE(30474))), std::sqrt((3.0 * Jmax(0.0, (x_24747 - 8.0))))); set(o_24745, NM(141), Value(t48319), SITE(30475)); t48319; });
}
}
} }
}
(void)({ Value t48321 = get(o_24745, NM(81), SITE(30476)); double t48322 = ({ Value t48320 = get(o_24745, NM(141), SITE(30477)); (num(t48320) * num(get(o_24745, NM(85), SITE(30478)))); }); f2857(t48321, Value(t48322), get(o_24745, NM(11), SITE(30479)), false, o_24745, A3_24686, n3_24695, q2_24692, held6_24698, eager_24696, mine4_24697, under9_24700, asks_24699, S37_24693); });
}
}
double u_24704 = std::fabs(num(get(me_24684, NM(141), SITE(30480)))); bool close3_24705 = (({ Value t48323 = get(me_24684, NM(81), SITE(30481)); less(t48323, Value(((num(get(q2_24692, NM(100), SITE(30482))) - 60.0) - (u_24704 * 7.0))), 1); }) && ({ Value t48324 = get(me_24684, NM(81), SITE(30483)); less(t48324, add(add(get(q2_24692, NM(169), SITE(30484)), Value(60.0)), Value((u_24704 * 7.0))), 0); })); bool idle5_24706 = (((u_24704 < 0.7) && ({ Value t48325 = get(me_24684, NM(81), SITE(30485)); less(t48325, get(q2_24692, NM(100), SITE(30486)), 1); })) && ({ Value t48326 = get(me_24684, NM(81), SITE(30487)); less(t48326, get(q2_24692, NM(169), SITE(30488)), 0); })); Value open10_24708 = ({ const Value t48327[] = {n3_24695}; construct(global(NM(1144), SITE(30489)), t48327, uint32_t(1)); });
double given2_24709 = 0.0;
{ double k_24750 = 0.0;
for (; less(Value(k_24750), n3_24695, 0); (k_24750 = (k_24750 + 1.0))) {
{
Value g_24751 = ({ Value t48329 = get(S37_24693->v, NM(1549), SITE(30490)); element(t48329, k_24750); });
for (Walk t48330(g_24751); t48330.next();) { Value o_24752 = t48330.now();
{
double x_24753 = ({ double t48333 = ({ Value t48332 = ({ Value t48331 = get(q2_24692, NM(1547), SITE(30491)); element(t48331, k_24750); }); (num(t48332) - num(get(o_24752, NM(81), SITE(30492)))); }); (t48333 * num(get(o_24752, NM(85), SITE(30493)))); });
if ((((x_24753 < (((-num(get(o_24752, NM(11), SITE(30494)))) / 2.0) - 2.0)) || !truthy(({ const Value t48334 = there2_24703; ({ const Value t48335[] = {o_24752}; invoke(t48334, NM(241), SITE(30495), t48335, uint32_t(1)); }); }))) || (less(get(o_24752, NM(141), SITE(30496)), Value(0.2), 0) && (x_24753 > 26.0)))) {
(void)({ const Value t48336 = g_24751; ({ const Value t48337[] = {o_24752}; invoke(t48336, NM(471), SITE(30497), t48337, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_24751, NM(148), SITE(30498)))) {
(given2_24709 = (given2_24709 + 1.0));
}
if (truthy(({ const Value t48340 = ({ const Value t48339 = ({ const Value t48338 = element(mine4_24697, k_24750); !truthy(t48338) ? t48338 : Value(less(element(eager_24696, k_24750), Value(98.0), 0)); }); truthy(t48339) ? t48339 : element(held6_24698, k_24750); }); truthy(t48340) ? t48340 : get(g_24751, NM(148), SITE(30499)); }))) {
(void)({ const double t48341 = 1.0; put(open10_24708, Value(k_24750), Value(t48341)); t48341; });
} else {
if ((less(({ Value t48342 = get(S37_24693->v, NM(80), SITE(30500)); element(t48342, k_24750); }), Value(0.0), 1) || less(({ Value t48343 = get(S37_24693->v, NM(141), SITE(30501)); element(t48343, k_24750); }), Value(0.0), 1))) {
(void)({ const double t48344 = 2.0; put(open10_24708, Value(k_24750), Value(t48344)); t48344; });
}
}
}
} }
Value W6_24710 = get(S37_24693->v, NM(1550), SITE(30502)); Value now3_24711 = get(A3_24686->v, NM(93), SITE(30503));
for (Walk t48345(({ const Value t48346 = W6_24710; invoke(t48346, NM(415), SITE(30504), nullptr, uint32_t(0)); })); t48345.next();) { Value o_24755 = t48345.now();
if (!truthy(({ const Value t48347 = there2_24703; ({ const Value t48348[] = {o_24755}; invoke(t48347, NM(241), SITE(30505), t48348, uint32_t(1)); }); }))) {
(void)({ const Value t48349 = W6_24710; ({ const Value t48350[] = {o_24755}; invoke(t48349, NM(471), SITE(30506), t48350, uint32_t(1)); }); });
}
}
(void)({ const Value t48351 = asks_24699; ({ const Value t48352[] = {Value(function(w2861, "", 2, {W6_24710, now3_24711}, 2))}; invoke(t48351, NM(21), SITE(30507), t48352, uint32_t(1)); }); });
bool refused_24713 = false; double long3_24714 = (truthy(lengthOf(asks_24699, SITE(30508))) ? f2860(element(element(asks_24699, 0.0), 2.0), W6_24710, now3_24711) : 0.0); Value whose2_24715 = ({ Value t48354; t48354 = ({ const Value t48355 = element(asks_24699, 0.0); if (t48355.none()) goto L48353; element(t48355, 1.0); }); L48353: t48354; });
for (Walk t48356(asks_24699); t48356.next();) { const Value t48357 = listOf(t48356.now()); Value t_24758 = element(t48357, 0.0); Value k_24759 = element(t48357, 1.0); Value o_24760 = element(t48357, 2.0);
{
Value g_24761 = element(get(S37_24693->v, NM(1549), SITE(30509)), k_24759);
if (!truthy(({ const Value t48358 = g_24761; ({ const Value t48359[] = {o_24760}; invoke(t48358, NM(10), SITE(30510), t48359, uint32_t(1)); }); }))) {
{
double left_24762 = 0.0; bool full_24763 = false;
{ double j_24766 = 0.0;
for (; less(Value(j_24766), n3_24695, 0); (j_24766 = (j_24766 + 1.0))) {
if (((!equal(Value(j_24766), k_24759) && !truthy(element(open10_24708, j_24766))) && !(close3_24705 && f2859(Value(j_24766), q2_24692, me_24684, A3_24686, idle5_24706, u_24704)))) {
(left_24762 = (left_24762 + 1.0));
}
} }
for (Walk t48361(there2_24703); t48361.next();) { Value r_24767 = t48361.now();
if (((!equal(r_24767, o_24760) && ({ Value t48362 = get(r_24767, NM(85), SITE(30511)); equal(t48362, get(o_24760, NM(85), SITE(30512))); })) && less(get(r_24767, NM(141), SITE(30513)), Value(3.0), 0))) {
{
double x_24768 = ({ double t48365 = ({ double t48364 = ({ Value t48363 = get(r_24767, NM(81), SITE(30514)); (num(t48363) - num(element(get(q2_24692, NM(1547), SITE(30515)), k_24759))); }); (t48364 * num(get(o_24760, NM(85), SITE(30516)))); }); (t48365 - (num(get(r_24767, NM(11), SITE(30517))) / 2.0)); });
if (((x_24768 > ((-num(get(r_24767, NM(11), SITE(30518)))) - 1.0)) && less(Value(x_24768), add(get(o_24760, NM(11), SITE(30519)), Value(5.0)), 0))) {
(void)(full_24763 = true);
}
}
}
}
if (((({ Value t48366 = get(o_24760, NM(85), SITE(30520)); equal(t48366, get(A3_24686->v, NM(85), SITE(30521))); }) && (u_24704 > 0.5)) && (u_24704 < 3.0))) {
{
double x_24769 = ({ double t48369 = ({ double t48368 = ({ Value t48367 = get(me_24684, NM(81), SITE(30522)); (num(t48367) - num(element(get(q2_24692, NM(1547), SITE(30523)), k_24759))); }); (t48368 * num(get(o_24760, NM(85), SITE(30524)))); }); (t48369 - (num(get(me_24684, NM(11), SITE(30525))) / 2.0)); });
if (((x_24769 > ((-num(get(me_24684, NM(11), SITE(30526)))) - 1.0)) && less(Value(x_24769), add(get(o_24760, NM(11), SITE(30527)), Value(5.0)), 0))) {
(void)(full_24763 = true);
}
}
}
double most_24764 = (less(n3_24695, Value(4.0), 0) ? 1.0 : ((close3_24705 && (u_24704 > 3.0)) ? 1.0 : (close3_24705 ? 2.0 : (num(n3_24695) - 2.0)))); Value ok2_24765 = ({ const Value t48375 = ({ const Value t48374 = ({ const bool t48371 = (!full_24763 && (left_24762 > 0.0)); !t48371 ? Value(t48371) : ({ const Value t48370 = get(g_24761, NM(148), SITE(30528)); truthy(t48370) ? t48370 : Value((given2_24709 < most_24764)); }); }); !truthy(t48374) ? t48374 : Value(((((long3_24714 < 8.0) || equal(k_24759, whose2_24715)) || (f2860(o_24760, W6_24710, now3_24711) > 7.0)) || (({ double t48373 = ({ Value t48372 = element(get(q2_24692, NM(1547), SITE(30529)), k_24759); (num(t48372) - num(get(o_24760, NM(81), SITE(30530)))); }); (t48373 * num(get(o_24760, NM(85), SITE(30531)))); }) < 0.0))); }); !truthy(t48375) ? t48375 : Value(!((((close3_24705 && f2859(k_24759, q2_24692, me_24684, A3_24686, idle5_24706, u_24704)) && !truthy(element(mine4_24697, k_24759))) && equal(element(get(S37_24693->v, NM(80), SITE(30532)), k_24759), Value(0.0))) && (u_24704 > 8.0))); });
if ((!truthy(ok2_24765) && !(less(get(S37_24693->v, NM(822), SITE(30533)), Value(40.0), 1) && !full_24763))) {
{
(void)(refused_24713 = true);
if ((less(get(o_24760, NM(141), SITE(30534)), Value(1.0), 0) && !truthy(({ const Value t48376 = W6_24710; ({ const Value t48377[] = {o_24760}; invoke(t48376, NM(10), SITE(30535), t48377, uint32_t(1)); }); })))) {
(void)({ const Value t48378 = W6_24710; ({ const Value t48379[] = {o_24760, now3_24711}; invoke(t48378, NM(150), SITE(30536), t48379, uint32_t(2)); }); });
}
(void)f2855(k_24759, get(o_24760, NM(85), SITE(30537)), g_24761, shut3_24689, q2_24692, S37_24693, under9_24700);
continue;
}
}
if (truthy(({ const Value t48381 = ({ const bool t48380 = !truthy(ok2_24765); !t48380 ? Value(t48380) : get(q2_24692, NM(77), SITE(30538)); }); !truthy(t48381) ? t48381 : Value(!truthy(left_24762)); }))) {
({ const Value t48382 = S37_24693->v; const Value t48384 = get(t48382, NM(1551), SITE(30539)); const double t48385 = (num(t48384) + 1.0); set(t48382, NM(1551), Value(t48385), SITE(30540)); t48385; });
}
if (!truthy(get(g_24761, NM(148), SITE(30541)))) {
(given2_24709 = (given2_24709 + 1.0));
}
(void)({ const Value t48386 = g_24761; ({ const Value t48387[] = {o_24760}; invoke(t48386, NM(432), SITE(30542), t48387, uint32_t(1)); }); });
(void)({ const double t48388 = 1.0; put(open10_24708, k_24759, Value(t48388)); t48388; });
(void)({ const double t48389 = 0.0; set(S37_24693->v, NM(822), Value(t48389), SITE(30543)); t48389; });
(void)({ const Value t48390 = W6_24710; ({ const Value t48391[] = {o_24760}; invoke(t48390, NM(471), SITE(30544), t48391, uint32_t(1)); }); });
}
}
(void)({ const double t48392 = Jmin(num(element(eager_24696, k_24759)), Jmax(0.2, num(t_24758))); put(eager_24696, k_24759, Value(t48392)); t48392; });
}
}
(void)({ Value t48394 = S37_24693->v; ({ const Value t48393 = (refused_24713 ? add(get(S37_24693->v, NM(822), SITE(30545)), dt_24683) : Value(0.0)); set(t48394, NM(822), t48393, SITE(30546)); t48393; }); });
bool sealed_24716 = false;

{ double k_24774 = 0.0;
for (; less(Value(k_24774), n3_24695, 0); (k_24774 = (k_24774 + 1.0))) {
if ((!truthy(get(({ Value t48396 = get(S37_24693->v, NM(1549), SITE(30547)); element(t48396, k_24774); }), NM(148), SITE(30548))) || less(({ Value t48397 = get(S37_24693->v, NM(80), SITE(30549)); element(t48397, k_24774); }), Value(0.0), 1))) {
(void)({ Value t48399 = get(S37_24693->v, NM(265), SITE(30550)); ({ const double t48398 = 0.0; put(t48399, Value(k_24774), Value(t48398)); t48398; }); });
}
} }
{ Box* k_24775 = box(Value(0.0));
for (bool t48400 = false;; t48400 = true) { if (t48400) { k_24775 = box(k_24775->v); (k_24775->v = Value((num(k_24775->v) + 1.0)));
 } if (!less(k_24775->v, n3_24695, 0)) break;
if (truthy(({ const Value t48408 = ({ const Value t48403 = ({ const bool t48402 = ((f2862(k_24775->v, S37_24693) && !truthy(element(mine4_24697, k_24775->v))) && !truthy(element(held6_24698, k_24775->v))); !t48402 ? Value(t48402) : get(({ Value t48401 = get(S37_24693->v, NM(1549), SITE(30551)); element(t48401, k_24775->v); }), NM(148), SITE(30552)); }); !truthy(t48403) ? t48403 : Value((less(f2863(S37_24693), Value(1.0), 1) || !truthy(get(q2_24692, NM(77), SITE(30553))))); }); !truthy(t48408) ? t48408 : ({ const Value t48406 = ({ Arr* t48404 = array(1); spread(t48404, ({ Value t48405 = get(S37_24693->v, NM(1549), SITE(30554)); element(t48405, k_24775->v); })); Value{t48404}; }); ({ const Value t48407[] = {Value(function(w2865, "", 1, {q2_24692, Value(reinterpret_cast<uint64_t>(k_24775), 0)}, 2))}; invoke(t48406, NM(8), SITE(30555), t48407, uint32_t(1)); }); }); }))) {
(void)({ Value t48410 = get(S37_24693->v, NM(265), SITE(30556)); ({ const double t48409 = 1.0; put(t48410, k_24775->v, Value(t48409)); t48409; }); });
}
} }
bool few_24719 = less(f2863(S37_24693), Value(2.0), 0);
if (truthy(({ const Value t48415 = ({ const Value t48412 = ({ const bool t48411 = few_24719; !t48411 ? Value(t48411) : get(q2_24692, NM(77), SITE(30557)); }); !truthy(t48412) ? t48412 : Value(!settle3_24694); }); !truthy(t48415) ? t48415 : ({ const Value t48413 = mine4_24697; ({ const Value t48414[] = {Value(function(w2866, "", 2, {eager_24696, Value(reinterpret_cast<uint64_t>(S37_24693), 0)}, 2))}; invoke(t48413, NM(8), SITE(30558), t48414, uint32_t(1)); }); }); }))) {
{
{ Box* k_24779 = box(Value(0.0));
for (bool t48416 = false;; t48416 = true) { if (t48416) { k_24779 = box(k_24779->v); (k_24779->v = Value((num(k_24779->v) + 1.0)));
 } if (!less(k_24779->v, n3_24695, 0)) break;
if (truthy(({ const Value t48423 = ({ const bool t48418 = (!truthy(element(mine4_24697, k_24779->v)) && !truthy(element(held6_24698, k_24779->v))); !t48418 ? Value(t48418) : get(({ Value t48417 = get(S37_24693->v, NM(1549), SITE(30559)); element(t48417, k_24779->v); }), NM(148), SITE(30560)); }); !truthy(t48423) ? t48423 : Value(!truthy(({ const Value t48421 = ({ Arr* t48419 = array(1); spread(t48419, ({ Value t48420 = get(S37_24693->v, NM(1549), SITE(30561)); element(t48420, k_24779->v); })); Value{t48419}; }); ({ const Value t48422[] = {Value(function(w2867, "", 1, {q2_24692, Value(reinterpret_cast<uint64_t>(k_24779), 0)}, 2))}; invoke(t48421, NM(8), SITE(30562), t48422, uint32_t(1)); }); }))); }))) {
{
for (Walk t48424(({ Value t48425 = get(S37_24693->v, NM(1549), SITE(30563)); element(t48425, k_24779->v); })); t48424.next();) { Value o_24782 = t48424.now();
if (!truthy(({ const Value t48426 = W6_24710; ({ const Value t48427[] = {o_24782}; invoke(t48426, NM(10), SITE(30564), t48427, uint32_t(1)); }); }))) {
(void)({ const Value t48428 = W6_24710; ({ const Value t48429[] = {o_24782, now3_24711}; invoke(t48428, NM(150), SITE(30565), t48429, uint32_t(2)); }); });
}
}
(void)({ const Value t48431 = ({ Value t48430 = get(S37_24693->v, NM(1549), SITE(30566)); element(t48430, k_24779->v); }); invoke(t48431, NM(149), SITE(30567), nullptr, uint32_t(0)); });
(void)({ Value t48433 = get(S37_24693->v, NM(265), SITE(30568)); ({ const double t48432 = 0.0; put(t48433, k_24779->v, Value(t48432)); t48432; }); });
(void)({ const double t48434 = 2.0; put(open10_24708, k_24779->v, Value(t48434)); t48434; });
(void)f2855(k_24779->v, Value(1.0), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
(void)f2855(k_24779->v, Value((-1.0)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
}
}
} }
}
}
if (truthy(({ const Value t48436 = ({ const bool t48435 = few_24719; !t48435 ? Value(t48435) : get(q2_24692, NM(77), SITE(30569)); }); !truthy(t48436) ? t48436 : Value(!settle3_24694); }))) {
{
{ double k_24783 = 0.0;
for (; less(Value(k_24783), n3_24695, 0); (k_24783 = (k_24783 + 1.0))) {
if ((((f2862(Value(k_24783), S37_24693) && equal(element(open10_24708, k_24783), Value(1.0))) && !truthy(element(held6_24698, k_24783))) && (!truthy(element(mine4_24697, k_24783)) || less(element(eager_24696, k_24783), Value(0.95), 1)))) {
{
(void)({ const double t48438 = 0.0; put(open10_24708, Value(k_24783), Value(t48438)); t48438; });
if (!truthy(element(mine4_24697, k_24783))) {
for (Walk t48439(({ Value t48440 = get(S37_24693->v, NM(1549), SITE(30570)); element(t48440, k_24783); })); t48439.next();) { Value o_24784 = t48439.now();
(void)({ double t48441 = k_24783; f2855(Value(t48441), get(o_24784, NM(85), SITE(30571)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700); });
}
}
}
}
} }
}
}
for (Walk t48442(asks_24699); t48442.next();) { const Value t48443 = listOf(t48442.now()); Value t_24785 = element(t48443, 0.0); Value k_24786 = element(t48443, 1.0); Value o_24787 = element(t48443, 2.0);
if (truthy(({ const Value t48448 = ({ const Value t48447 = ({ const Value t48446 = ({ const Value t48444 = element(get(S37_24693->v, NM(1549), SITE(30572)), k_24786); ({ const Value t48445[] = {o_24787}; invoke(t48444, NM(10), SITE(30573), t48445, uint32_t(1)); }); }); !truthy(t48446) ? t48446 : Value(less(element(get(S37_24693->v, NM(80), SITE(30574)), k_24786), Value(0.97), 0)); }); !truthy(t48447) ? t48447 : Value(!truthy(element(get(S37_24693->v, NM(265), SITE(30575)), k_24786))); }); !truthy(t48448) ? t48448 : Value(less(t_24785, Value((((1.0 - num(element(get(S37_24693->v, NM(80), SITE(30576)), k_24786))) * 1.1) + 0.35)), 0)); }))) {
(void)f2855(k_24786, get(o_24787, NM(85), SITE(30577)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
}
}
{ double k_24788 = 0.0;
for (; less(Value(k_24788), n3_24695, 0); (k_24788 = (k_24788 + 1.0))) {
{
double want_24789 = (equal(element(open10_24708, k_24788), Value(1.0)) ? 1.0 : 0.0);
if (settle3_24694) {
{
(void)({ Value t48451 = get(S37_24693->v, NM(80), SITE(30578)); ({ const double t48450 = want_24789; put(t48451, Value(k_24788), Value(t48450)); t48450; }); });
(void)({ Value t48453 = get(S37_24693->v, NM(141), SITE(30579)); ({ const double t48452 = 0.0; put(t48453, Value(k_24788), Value(t48452)); t48452; }); });
}
} else {
{
Value T4_24792 = (truthy(want_24789) ? ({ const Value t48454[] = {Value(((num(element(eager_24696, k_24788)) - 0.3) * 0.86)), Value((truthy(element(held6_24698, k_24788)) ? 0.7 : (less(element(eager_24696, k_24788), Value(1.3), 0) ? 0.8 : G.QUICK_2317))), Value(G.CALM3_2318)}; call(G.clamp_25, undefined, t48454, uint32_t(3)); }) : (truthy(({ const bool t48456 = few_24719; !t48456 ? Value(t48456) : get(q2_24692, NM(77), SITE(30580)); })) ? Value(0.85) : ({ const Value t48455[] = {Value((17.0 / Jmax(5.0, u_24704))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t48455, uint32_t(3)); }))); double a2_24793 = (4.6 / (num(T4_24792) * num(T4_24792))); double d_24794 = (want_24789 - num(({ Value t48457 = get(S37_24693->v, NM(80), SITE(30581)); element(t48457, k_24788); }))); double to_24795 = (Jsign(d_24794) * Jmin(std::sqrt(((2.0 * a2_24793) * std::fabs(d_24794))), (2.1 / num(T4_24792))));
(void)({ const Value t48458 = get(S37_24693->v, NM(141), SITE(30582)); const Value t48459 = Value(k_24788); const Value t48460 = element(t48458, t48459); const Value t48461 = add(t48460, ({ const Value t48462[] = {Value((to_24795 - num(({ Value t48463 = get(S37_24693->v, NM(141), SITE(30583)); element(t48463, k_24788); })))), Value((((-a2_24793) * num(dt_24683)) * 1.6)), Value(((a2_24793 * num(dt_24683)) * 1.6))}; call(G.clamp_25, undefined, t48462, uint32_t(3)); })); put(t48458, t48459, t48461); t48461; });
Value x_24796 = ({ Value t48466 = ({ Value t48464 = get(S37_24693->v, NM(80), SITE(30584)); element(t48464, k_24788); }); add(t48466, Value((num(({ Value t48465 = get(S37_24693->v, NM(141), SITE(30585)); element(t48465, k_24788); })) * num(dt_24683)))); });
if ((truthy(want_24789) ? less(x_24796, Value(0.996), 1) : less(x_24796, Value(0.004), 0))) {
{
(void)(x_24796 = Value(want_24789));
(void)({ Value t48468 = get(S37_24693->v, NM(141), SITE(30586)); ({ const double t48467 = 0.0; put(t48468, Value(k_24788), Value(t48467)); t48467; }); });
}
}
(void)({ Value t48471 = get(S37_24693->v, NM(80), SITE(30587)); double t48472 = k_24788; ({ const Value t48470 = ({ const Value t48469[] = {x_24796}; call(G.clamp_25, undefined, t48469, uint32_t(1)); }); put(t48471, Value(t48472), t48470); t48470; }); });
}
}
Value at11_24790 = ({ Value t48473 = get(q2_24692, NM(1547), SITE(30588)); element(t48473, k_24788); }); bool here3_24791 = (!settle3_24694 && (std::fabs((num(at11_24790) - num(get(me_24684, NM(81), SITE(30589))))) < 45.0));
if (((here3_24791 && !equal(({ Value t48474 = get(S37_24693->v, NM(141), SITE(30590)); element(t48474, k_24788); }), Value(0.0))) && !truthy(({ Value t48475 = get(S37_24693->v, NM(886), SITE(30591)); element(t48475, k_24788); })))) {
(void)({ const Value t48476 = get(S37_24693->v, NM(892), SITE(30592)); ({ const Value t48477[] = {made(SHAPE(439), {TX(1033), Value((-13.0)), Value(0.5), at11_24790})}; invoke(t48476, NM(5), SITE(30593), t48477, uint32_t(1)); }); });
}
if (truthy(({ const Value t48481 = ({ const bool t48479 = here3_24791; !t48479 ? Value(t48479) : ({ Value t48478 = get(S37_24693->v, NM(886), SITE(30594)); element(t48478, k_24788); }); }); !truthy(t48481) ? t48481 : Value(equal(({ Value t48480 = get(S37_24693->v, NM(141), SITE(30595)); element(t48480, k_24788); }), Value(0.0))); }))) {
(void)({ const Value t48482 = get(S37_24693->v, NM(892), SITE(30596)); ({ const Value t48483[] = {made(SHAPE(439), {TX(965), Value((truthy(want_24789) ? (-20.0) : (-12.0))), Value(0.62), at11_24790})}; invoke(t48482, NM(5), SITE(30597), t48483, uint32_t(1)); }); });
}
(void)({ Value t48486 = get(S37_24693->v, NM(886), SITE(30599)); double t48487 = k_24788; ({ const double t48485 = (!equal(({ Value t48484 = get(S37_24693->v, NM(141), SITE(30598)); element(t48484, k_24788); }), Value(0.0)) ? 1.0 : 0.0); put(t48486, Value(t48487), Value(t48485)); t48485; }); });
if ((equal(({ Value t48488 = get(S37_24693->v, NM(80), SITE(30600)); element(t48488, k_24788); }), Value(0.0)) && equal(({ Value t48489 = get(S37_24693->v, NM(141), SITE(30601)); element(t48489, k_24788); }), Value(0.0)))) {
(void)(sealed_24716 = true);
}
}
} }
if (less(dt_24683, Value(0.0), 1)) {
for (Walk t48490(there2_24703); t48490.next();) { Value o_24797 = t48490.now();
{ double k_24798 = 0.0;
for (; less(Value(k_24798), n3_24695, 0); (k_24798 = (k_24798 + 1.0))) {
{
double x_24799 = ({ double t48495 = ({ double t48494 = ({ Value t48493 = ({ Value t48492 = get(q2_24692, NM(1547), SITE(30602)); element(t48492, k_24798); }); (num(t48493) - num(get(o_24797, NM(81), SITE(30603)))); }); (t48494 * num(get(o_24797, NM(85), SITE(30604)))); }); (t48495 - (num(get(o_24797, NM(11), SITE(30605))) / 2.0)); });
if ((((x_24799 < (-0.2)) || (x_24799 > 30.0)) || less(({ Value t48496 = get(S37_24693->v, NM(80), SITE(30606)); element(t48496, k_24798); }), Value(0.97), 3))) {
continue;
}
double left_24800 = (less(({ Value t48500 = get(S37_24693->v, NM(141), SITE(30609)); element(t48500, k_24798); }), Value(0.0), 1) ? ({ double t48499 = (0.99 - num(({ Value t48497 = get(S37_24693->v, NM(80), SITE(30607)); element(t48497, k_24798); }))); (t48499 / num(({ Value t48498 = get(S37_24693->v, NM(141), SITE(30608)); element(t48498, k_24798); }))); }) : 99.0);
if ((x_24799 < (num(get(o_24797, NM(141), SITE(30610))) * left_24800))) {
(void)({ const double t48501 = Jmin(num(get(o_24797, NM(141), SITE(30611))), Jmax((x_24799 / (left_24800 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_24799 - 0.5)))))); set(o_24797, NM(141), Value(t48501), SITE(30612)); t48501; });
}
}
} }
}
}
if (truthy(({ const Value t48503 = ({ const bool t48502 = !sealed_24716; !t48502 ? Value(t48502) : get(q2_24692, NM(77), SITE(30613)); }); !truthy(t48503) ? t48503 : Value(!settle3_24694); }))) {
(void)({ Value t48506 = S37_24693->v; ({ const Value t48505 = add(({ const Value t48504 = get(S37_24693->v, NM(1553), SITE(30614)); truthy(t48504) ? t48504 : Value(0.0); }), dt_24683); set(t48506, NM(1553), t48505, SITE(30615)); t48505; }); });
}
const Value t48508 = listOf(({ const Value t48507[] = {q2_24692}; call(G.ends3_2325, undefined, t48507, uint32_t(1)); })); Value lo_24720 = element(t48508, 0.0); Value hi_24721 = element(t48508, 1.0); Value flow2_24723 = ({ const Value t48509[] = {get(q2_24692, NM(1548), SITE(30616))}; construct(global(NM(485), SITE(30617)), t48509, uint32_t(1)); });
(void)({ const Value t48510 = get(S37_24693->v, NM(877), SITE(30618)); ({ const Value t48511[] = {Value(0.0)}; invoke(t48510, NM(134), SITE(30619), t48511, uint32_t(1)); }); });
for (Walk t48512(cars6_24685); t48512.next();) { Value o_24802 = t48512.now();
{
if (truthy(get(o_24802, NM(497), SITE(30620)))) {
continue;
}
Value i_24803 = ({ const Value t48513[] = {q2_24692, get(o_24802, NM(81), SITE(30621))}; call(G.roomAt_2326, undefined, t48513, uint32_t(2)); });
if ((less(i_24803, Value(0.0), 3) && less(i_24803, get(q2_24692, NM(1548), SITE(30622)), 0))) {
(void)({ Value t48516 = get(S37_24693->v, NM(877), SITE(30627)); ({ const Value t48515 = (less(get(o_24802, NM(141), SITE(30626)), Value(0.3), 1) ? get(o_24802, NM(85), SITE(30623)) : ({ const Value t48514 = element(get(S37_24693->v, NM(877), SITE(30624)), i_24803); truthy(t48514) ? t48514 : get(o_24802, NM(85), SITE(30625)); })); put(t48516, i_24803, t48515); t48515; }); });
}
}
}
{
Value i_24804 = ({ const Value t48517[] = {q2_24692, get(me_24684, NM(81), SITE(30628))}; call(G.roomAt_2326, undefined, t48517, uint32_t(2)); });
if ((less(i_24804, Value(0.0), 3) && less(i_24804, get(q2_24692, NM(1548), SITE(30629)), 0))) {
(void)({ Value t48519 = get(S37_24693->v, NM(877), SITE(30631)); ({ const Value t48518 = get(A3_24686->v, NM(85), SITE(30630)); put(t48519, i_24804, t48518); t48518; }); });
}
}
{ double k_24805 = 0.0;
for (; less(Value(k_24805), n3_24695, 0); (k_24805 = (k_24805 + 1.0))) {
if (less(({ Value t48521 = get(S37_24693->v, NM(80), SITE(30632)); element(t48521, k_24805); }), Value(0.0), 1)) {
{
double f3_24806 = (({ double t48524 = ({ Value t48522 = f2868(Value((k_24805 - 1.0)), lo_24720, q2_24692, hi_24721, S37_24693); (num(t48522) - num(f2868(Value(k_24805), lo_24720, q2_24692, hi_24721, S37_24693))); }); (t48524 * (1.0 - std::exp((((-2.6) * num(({ Value t48523 = get(S37_24693->v, NM(80), SITE(30633)); element(t48523, k_24805); }))) * num(dt_24683))))); }) * 0.5);
if ((k_24805 > 0.0)) {
(void)({ const Value t48525 = flow2_24723; const Value t48526 = Value((k_24805 - 1.0)); const Value t48527 = element(t48525, t48526); const double t48528 = (num(t48527) - f3_24806); put(t48525, t48526, Value(t48528)); t48528; });
}
if (({ double t48529 = k_24805; less(Value(t48529), get(q2_24692, NM(1548), SITE(30634)), 0); })) {
(void)({ const Value t48530 = flow2_24723; const Value t48531 = Value(k_24805); const Value t48532 = element(t48530, t48531); const Value t48533 = add(t48532, Value(f3_24806)); put(t48530, t48531, t48533); t48533; });
}
}
}
} }
{ double i_24807 = 0.0;
for (; ({ double t48535 = i_24807; less(Value(t48535), get(q2_24692, NM(1548), SITE(30635)), 0); }); (i_24807 = (i_24807 + 1.0))) {
{
bool calm2_24808 = (!truthy(({ Value t48536 = get(S37_24693->v, NM(80), SITE(30636)); element(t48536, i_24807); })) && !truthy(({ Value t48537 = get(S37_24693->v, NM(80), SITE(30637)); element(t48537, (i_24807 + 1.0)); }))); Value goal_24809 = (truthy(({ const Value t48543 = ({ const Value t48542 = ({ Value t48541 = get(S37_24693->v, NM(877), SITE(30639)); element(t48541, i_24807); }); !truthy(t48542) ? t48542 : Value(calm2_24808); }); !truthy(t48543) ? t48543 : get(q2_24692, NM(77), SITE(30640)); })) ? f2868(({ double t48539 = i_24807; add(Value(t48539), ({ Value t48538 = get(S37_24693->v, NM(877), SITE(30638)); element(t48538, i_24807); })); }), lo_24720, q2_24692, hi_24721, S37_24693) : ({ const Value t48540[] = {q2_24692, Value(i_24807)}; call(G.rest_2324, undefined, t48540, uint32_t(2)); })); Value was_24810 = ({ Value t48544 = get(S37_24693->v, NM(571), SITE(30641)); element(t48544, i_24807); }); Value pump_24811 = (settle3_24694 ? Value(0.0) : ({ const Value t48545[] = {Value((num(goal_24809) - num(({ Value t48546 = get(S37_24693->v, NM(571), SITE(30642)); element(t48546, i_24807); })))), Value(((-0.15) * num(dt_24683))), Value((0.15 * num(dt_24683)))}; call(G.clamp_25, undefined, t48545, uint32_t(3)); }));
(void)({ Value t48552 = get(S37_24693->v, NM(571), SITE(30644)); double t48553 = i_24807; ({ const Value t48551 = (settle3_24694 ? ({ const Value t48547[] = {q2_24692, Value(i_24807)}; call(G.rest_2324, undefined, t48547, uint32_t(2)); }) : ({ const Value t48548[] = {add(({ Value t48550 = ({ Value t48549 = get(S37_24693->v, NM(571), SITE(30643)); element(t48549, i_24807); }); add(t48550, element(flow2_24723, i_24807)); }), pump_24811)}; call(G.clamp_25, undefined, t48548, uint32_t(1)); })); put(t48552, Value(t48553), t48551); t48551; }); });
if (less(dt_24683, Value(0.0), 1)) {
(void)({ Value t48558 = get(S37_24693->v, NM(755), SITE(30647)); double t48559 = i_24807; ({ const Value t48557 = ({ const Value t48554[] = {({ Value t48555 = get(S37_24693->v, NM(755), SITE(30645)); element(t48555, i_24807); }), Value(((num(({ Value t48556 = get(S37_24693->v, NM(571), SITE(30646)); element(t48556, i_24807); })) - num(was_24810)) / num(dt_24683))), Value(Jmin(1.0, (num(dt_24683) * 6.0)))}; call(G.mix_26, undefined, t48554, uint32_t(3)); }); put(t48558, Value(t48559), t48557); t48557; }); });
}
(void)({ Value t48566 = get(S37_24693->v, NM(1554), SITE(30651)); double t48567 = i_24807; ({ const Value t48565 = ({ const Value t48560[] = {({ Value t48564 = ({ Value t48561 = get(S37_24693->v, NM(1554), SITE(30648)); element(t48561, i_24807); }); add(t48564, Value((truthy(({ const Value t48563 = ({ Value t48562 = get(S37_24693->v, NM(877), SITE(30649)); element(t48562, i_24807); }); !truthy(t48563) ? t48563 : Value(!truthy(get(q2_24692, NM(77), SITE(30650)))); })) ? (num(dt_24683) / 0.5) : ((-num(dt_24683)) / 1.2)))); })}; call(G.clamp_25, undefined, t48560, uint32_t(1)); }); put(t48566, Value(t48567), t48565); t48565; }); });
}
} }
{
Value i_24812 = ({ const Value t48568[] = {q2_24692, get(me_24684, NM(81), SITE(30652))}; call(G.roomAt_2326, undefined, t48568, uint32_t(2)); }); double d_24813 = ({ double t48571 = std::fabs(num(({ const Value t48569 = element(get(S37_24693->v, NM(755), SITE(30653)), i_24812); truthy(t48569) ? t48569 : Value(0.0); }))); (t48571 + (num(({ const Value t48570 = element(get(S37_24693->v, NM(1554), SITE(30654)), i_24812); truthy(t48570) ? t48570 : Value(0.0); })) * 0.1)); });
if ((((less(i_24812, Value(0.0), 3) && less(i_24812, get(q2_24692, NM(1548), SITE(30655)), 0)) && (d_24813 > 0.025)) && ({ Value t48572 = get(A3_24686->v, NM(93), SITE(30656)); less(t48572, get(S37_24693->v, NM(1555), SITE(30657)), 1); }))) {
{
(void)({ Value t48574 = S37_24693->v; ({ const Value t48573 = add(get(A3_24686->v, NM(93), SITE(30658)), Value(1.5)); set(t48574, NM(1555), t48573, SITE(30659)); t48573; }); });
(void)({ const Value t48575 = get(S37_24693->v, NM(892), SITE(30660)); ({ const Value t48576[] = {made(SHAPE(439), {TX(1958), Value(((-27.0) + (60.0 * Jmin(0.2, d_24813)))), Value((0.55 + (0.1 * Jmod(num(get(A3_24686->v, NM(93), SITE(30661))), 1.0)))), add(get(me_24684, NM(81), SITE(30662)), Value(6.0))})}; invoke(t48575, NM(5), SITE(30663), t48576, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_24693->v, NM(892), SITE(30664)), SITE(30665)), Value(6.0), 1)) {
(void)({ const Value t48577 = get(S37_24693->v, NM(892), SITE(30666)); ({ const Value t48578[] = {Value(0.0), Value((num(lengthOf(get(S37_24693->v, NM(892), SITE(30667)), SITE(30668))) - 6.0))}; invoke(t48577, NM(284), SITE(30669), t48578, uint32_t(2)); }); });
}
}
}
}
return shut3_24689;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3])); }
// roofAt 81925
double f2872(Value h4_24825, Value X_24826, Value z_24827, Value sd_24828) { Globals& G = *now_; 
double rag_24829 = ({ double t48654 = (6.0 + (num(z_24827) * 0.035)); (t48654 * num(({ const Value t48651[] = {sd_24828, Value(7010.0), Value(({ double t48653 = ({ double t48652 = Jmod(num(get(h4_24825, NM(72), SITE(30727))), 97.0); (t48652 + (num(z_24827) / 60.0)); }); (t48653 + (num(X_24826) / (30.0 + (num(z_24827) * 0.12)))); }))}; call(G.noise_30, undefined, t48651, uint32_t(3)); }))); }); double d_24830 = ({ double t48659 = ((({ double t48655 = (num(X_24826) - num(get(h4_24825, NM(100), SITE(30728)))); Jmin(t48655, (num(get(h4_24825, NM(169), SITE(30729))) - num(X_24826))); }) + rag_24829) - 4.0); (t48659 - (less(z_24827, Value(40.0), 1) ? ({ double t48658 = (num(z_24827) * 0.05); (t48658 * (0.5 + (0.5 * num(({ const Value t48656[] = {sd_24828, Value(7011.0), Value(({ double t48657 = Jmod(num(get(h4_24825, NM(72), SITE(30730))), 89.0); (t48657 + (num(z_24827) / 90.0)); }))}; call(G.noise_30, undefined, t48656, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_24830 <= 0.0)) {
return (-9.0);
}
double side7_24831 = (1.0 - std::exp(((-d_24830) / (equal(get(h4_24825, NM(9), SITE(30731)), TX(1964)) ? 46.0 : 62.0)))); double u_24832 = (num(z_24827) / num(get(h4_24825, NM(98), SITE(30732)))); double arch3_24833 = (equal(get(h4_24825, NM(9), SITE(30733)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_24832) * u_24832)))) : (1.0 - ((0.28 * u_24832) * u_24832))); double rough_24834 = ({ double t48664 = (1.0 + ({ double t48661 = (equal(get(h4_24825, NM(9), SITE(30734)), TX(1964)) ? 0.1 : 0.055); (t48661 * num(({ const Value t48660[] = {sd_24828, Value(7012.0), add(Value((num(X_24826) / (24.0 + (num(z_24827) * 0.1)))), z_24827)}; call(G.noise_30, undefined, t48660, uint32_t(3)); }))); })); (t48664 + (0.05 * num(({ const Value t48662[] = {sd_24828, Value(7013.0), Value(({ double t48663 = (num(X_24826) / (7.0 + (num(z_24827) * 0.03))); (t48663 + (num(z_24827) * 3.0)); }))}; call(G.noise_30, undefined, t48662, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_24825, NM(401), SITE(30735))) * arch3_24833) * side7_24831) - 4.0) * rough_24834)));
}
// id 83157
double f2877(Value k_24886, Value Q_24873, Value i_24879) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t48754[] = {get(Q_24873, NM(72), SITE(30799)), add(Value(7950.0), k_24886), i_24879}; call(G.hash_29, undefined, t48754, uint32_t(3)); }))));
}
// function 84982
Value w3089(const Call& c) { (void)c;   const Value cl_26165 = c.fn->held_()[0];  Value x_26175 = c[0]; Value e_26176 = c[1]; Value y_26177 = c[2]; 
return ({ const Value t51820 = ({ const Value t51819[] = {x_26175, e_26176, y_26177}; call(cl_26165, undefined, t51819, uint32_t(3)); }); ({ const Value t51821[] = {Value(function(w3090, "", 0, {e_26176}, 2))}; invoke(t51820, NM(41), SITE(32723), t51821, uint32_t(1)); }); });
}
// W6 87393
Value f3203(double y_27153, double w0_27144, double w1_27145, Value h4_27146) { Globals& G = *now_; 
return ({ const Value t53914[] = {Value(w0_27144), Value(w1_27145), Value((y_27153 / num(h4_27146)))}; call(G.mix_26, undefined, t53914, uint32_t(3)); });
}
// planned 89291
Value f3270(Value K_27639, Value key7_27640) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2698, NM(956), SITE(34599)), K_27639)) {
{
(void)(G.PLAN_2698 = Value(object()));
Value near11_27641 = f3271(K_27639, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1638), null);
(void)(G.PLAN_2698 = made(SHAPE(505), {K_27639, get(near11_27641, NM(892), SITE(34600)), get(({ Value t54872 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3271(K_27639, t54872, TX(2063), get(near11_27641, NM(1417), SITE(34601))); }), NM(892), SITE(34602))}));
}
}
return element(G.PLAN_2698, key7_27640);
}
// function 89718
Value w3316(const Call& c) { (void)c;     Value v_28030 = c[0]; 
return Value((num(v_28030) * 0.68));
}
// H5 90288
Value f3371(Value X_28429, Value world_28422) { 
return ({ const Value t56939 = world_28422; ({ const Value t56940[] = {X_28429}; invoke(t56939, NM(338), SITE(35625), t56940, uint32_t(1)); }); });
}
// behindCity 90319
Value f3373(Value K_28449, Value flat9_28450) { Globals& G = *now_; if (missing(flat9_28450)) flat9_28450 = Value(false); 
Value l_28451 = ({ const Value t56943 = listed({Value((num(get(K_28449, NM(88), SITE(35629))) - 40.0)), get(K_28449, NM(81), SITE(35630)), add(get(K_28449, NM(89), SITE(35631)), Value(40.0))}); ({ const Value t56944[] = {Value(function(w3374, "", 1, {K_28449}, 2))}; invoke(t56943, NM(41), SITE(35632), t56944, uint32_t(1)); }); }); Value has8_28452 = Value(function(w3375, "has8", 0, {l_28451}, 2));
if (truthy(({ const Value t56945[] = {TX(1768)}; call(has8_28452, undefined, t56945, uint32_t(1)); }))) {
(void)({ double t56946 = G.FZ_2692; Value t56947 = listed({TX(1768)}); f3264(K_28449, t56946, 15.0, t56947, get(G.cellOf_2721, NM(546), SITE(35633)), undefined); });
}
if (truthy(({ const Value t56948[] = {TX(301)}; call(has8_28452, undefined, t56948, uint32_t(1)); }))) {
{
(void)({ double t56949 = G.FZ_2692; Value t56950 = listed({TX(301)}); f3264(K_28449, t56949, 38.0, t56950, G.plazaCell_5764, made(SHAPE(522), {Value(function(w3377, "skip", 2, {}, 2))})); });
if (truthy(flat9_28450)) {
return undefined;
}
(void)f3381(K_28449);
(void)f3338(K_28449, Value(function(w3378, "", 1, {K_28449}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t56951[] = {TX(2065)}; call(has8_28452, undefined, t56951, uint32_t(1)); }))) {
(void)({ double t56952 = G.FZ_2692; Value t56953 = listed({TX(2065)}); f3264(K_28449, t56952, 14.0, t56953, get(G.cellOf_2721, NM(1609), SITE(35634)), undefined); });
}
if (truthy(({ const Value t56954[] = {TX(2066)}; call(has8_28452, undefined, t56954, uint32_t(1)); }))) {
(void)({ double t56955 = G.FZ_2692; Value t56956 = listed({TX(2066)}); f3264(K_28449, t56955, 12.0, t56956, get(G.cellOf_2721, NM(1610), SITE(35635)), undefined); });
}
if (truthy(({ const Value t56957[] = {TX(1763)}; call(has8_28452, undefined, t56957, uint32_t(1)); }))) {
(void)({ double t56958 = G.FZ_2692; Value t56959 = listed({TX(1763)}); f3264(K_28449, t56958, 15.0, t56959, get(G.cellOf_2721, NM(1611), SITE(35636)), undefined); });
}
if (truthy(flat9_28450)) {
return undefined;
}
if (truthy(({ const Value t56960[] = {TX(2064)}; call(has8_28452, undefined, t56960, uint32_t(1)); }))) {
(void)f3352(K_28449);
}
if (truthy(({ const Value t56961[] = {TX(2066), TX(1763), TX(2065)}; call(has8_28452, undefined, t56961, uint32_t(3)); }))) {
(void)f3362(K_28449);
}
return undefined;
}
// function 90438
Value w3386(const Call& c) { (void)c;   const double x_28485 = num(c.fn->held_()[0]); const double w_28486 = num(c.fn->held_()[1]);  Value y_28494 = c[0]; 
return listed({listed({Value((x_28485 - (w_28486 * 0.165))), y_28494}), listed({Value((x_28485 + (w_28486 * 0.165))), y_28494})});
}
// pagoda 90459
Value f3388(Value K_28498, Value P14_28499, double x_28500, double H5_28501, double n3_28502, Value o_28503) { Globals& G = *now_; if (missing(H5_28501)) H5_28501 = 32.0; if (missing(n3_28502)) n3_28502 = 5.0; if (missing(o_28503)) o_28503 = Value(object()); 
Value f3_28504 = ({ const Value t57076[] = {K_28498}; call(G.near6_1913, undefined, t57076, uint32_t(1)); }); Value red_28505 = get(o_28503, NM(1067), SITE(35724)); Value s2_28506 = ({ const Value t57077 = get(o_28503, NM(81), SITE(35725)); truthy(t57077) ? t57077 : Value(1.0); }); Value tile_28507 = ({ const Value t57078[] = {({ const Value t57081 = get(o_28503, NM(1614), SITE(35726)); truthy(t57081) ? t57081 : ({ Value t57080 = G.TILE5_2731; element(t57080, ({ const Value t57079[] = {s2_28506, Value(3.0)}; call(G.mod2_2693, undefined, t57079, uint32_t(2)); })); }); })}; call(f3_28504, undefined, t57078, uint32_t(1)); }); double body3_28508 = (H5_28501 * 0.7); double sh2_28509 = (body3_28508 / (n3_28502 + 0.2));
Box* y_28510 = box(Value(1.0));
(void)({ const Value t57082 = P14_28499; ({ const Value t57083[] = {Value((x_28500 - (H5_28501 * 0.15))), Value(0.0), Value((H5_28501 * 0.3)), Value(1.0), ({ const Value t57084[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28504, undefined, t57084, uint32_t(1)); })}; invoke(t57082, NM(204), SITE(35727), t57083, uint32_t(5)); }); });
{ double e_28514 = 0.0;
for (; (e_28514 < n3_28502); (e_28514 = (e_28514 + 1.0))) {
{
double k_28515 = (1.0 - (e_28514 * 0.085)); double w_28516 = ((H5_28501 * 0.19) * k_28515); double h4_28517 = (sh2_28509 * (truthy(e_28514) ? 0.5 : 0.62));
(void)({ const Value t57086 = P14_28499; ({ const Value t57087[] = {Value((x_28500 - (w_28516 / 2.0))), y_28510->v, Value(w_28516), Value(h4_28517), ({ const Value t57088[] = {G.PLASTER3_2733}; call(f3_28504, undefined, t57088, uint32_t(1)); })}; invoke(t57086, NM(204), SITE(35728), t57087, uint32_t(5)); }); });
Value wood4_28518 = ({ const Value t57089[] = {(truthy(red_28505) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28504, undefined, t57089, uint32_t(1)); });
(void)({ const Value t57090 = P14_28499; ({ const Value t57091[] = {({ const Value t57092 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t57093[] = {Value(function(w3389, "", 1, {Value(x_28500), Value(w_28516), Value(reinterpret_cast<uint64_t>(y_28510), 0), Value(h4_28517)}, 2))}; invoke(t57092, NM(41), SITE(35729), t57093, uint32_t(1)); }); }), wood4_28518, Value(Jmax(1.0, (0.3 * num(get(P14_28499, NM(191), SITE(35730))))))}; invoke(t57090, NM(205), SITE(35731), t57091, uint32_t(3)); }); });
(void)({ const Value t57094 = P14_28499; ({ const Value t57095[] = {Value((x_28500 - (w_28516 * 0.16))), y_28510->v, Value((w_28516 * 0.32)), Value((h4_28517 * 0.74)), ({ const Value t57096 = K_28498; ({ const Value t57097[] = {({ const Value t57098 = K_28498; ({ const Value t57099[] = {({ const Value t57100 = get(K_28498, NM(190), SITE(35732)); ({ const Value t57101[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t57100, NM(229), SITE(35733), t57101, uint32_t(1)); }); }), G.WARM21_2620, Value(({ double t57103 = (0.6 * num(({ const Value t57102[] = {K_28498}; call(G.eve3_2639, undefined, t57102, uint32_t(1)); }))); (t57103 * (truthy(e_28514) ? 0.3 : 1.0)); }))}; invoke(t57098, NM(189), SITE(35734), t57099, uint32_t(3)); }); })}; invoke(t57096, NM(188), SITE(35735), t57097, uint32_t(1)); }); }), Value(false)}; invoke(t57094, NM(204), SITE(35736), t57095, uint32_t(6)); }); });
if (truthy(e_28514)) {
{
(void)({ const Value t57104 = P14_28499; ({ const Value t57105[] = {Value((x_28500 - (w_28516 * 0.66))), Value((num(y_28510->v) - 0.1)), Value((w_28516 * 1.32)), Value(0.24), wood4_28518, Value(false)}; invoke(t57104, NM(204), SITE(35737), t57105, uint32_t(6)); }); });
(void)({ const Value t57106 = P14_28499; ({ const Value t57107[] = {listed({listed({listed({Value((x_28500 - (w_28516 * 0.66))), add(y_28510->v, Value(0.8))}), listed({Value((x_28500 + (w_28516 * 0.66))), add(y_28510->v, Value(0.8))})})}), wood4_28518, Value(1.0)}; invoke(t57106, NM(205), SITE(35738), t57107, uint32_t(3)); }); });
}
}
(void)({ const Value t57108[] = {K_28498, P14_28499, Value(x_28500), Value((w_28516 * 1.06)), Value((num(add(y_28510->v, Value(h4_28517))) - 0.1)), Value((sh2_28509 * 0.16)), red_28505}; call(G.brackets_2740, undefined, t57108, uint32_t(7)); });
(void)(y_28510->v = add(y_28510->v, Value((h4_28517 + (sh2_28509 * 0.08)))));
(void)({ const Value t57109[] = {K_28498, P14_28499, Value(x_28500), Value(w_28516), y_28510->v, Value((sh2_28509 * ((e_28514 == (n3_28502 - 1.0)) ? 0.5 : 0.34))), tile_28507, made(SHAPE(525), {TX(145), Value(((H5_28501 * 0.1) * k_28515)), Value((H5_28501 * 0.013)), Value(0.7), (truthy(red_28505) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2648, undefined, t57109, uint32_t(8)); });
(void)(y_28510->v = ({ Value t57110 = y_28510->v; add(t57110, Value((sh2_28509 * ((e_28514 == (n3_28502 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_28511 = ({ const Value t57111[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_28504, undefined, t57111, uint32_t(1)); }); double top2_28512 = H5_28501; Value l_28513 = Value(array());
(void)({ const Value t57112 = P14_28499; ({ const Value t57113[] = {listed({listed({listed({Value(x_28500), y_28510->v}), listed({Value(x_28500), Value(top2_28512)})})}), q2_28511, Value(Jmax(1.2, (0.22 * num(get(P14_28499, NM(191), SITE(35739))))))}; invoke(t57112, NM(205), SITE(35740), t57113, uint32_t(3)); }); });
{ double e_28520 = 0.0;
for (; (e_28520 < 9.0); (e_28520 = (e_28520 + 1.0))) {
(void)({ const Value t57115 = l_28513; ({ const Value t57116[] = {listed({listed({Value((x_28500 - ((H5_28501 * 0.017) * (1.0 - (e_28520 * 0.05))))), ({ Value t57118 = add(y_28510->v, Value(1.0)); add(t57118, Value((({ double t57117 = ((top2_28512 - num(y_28510->v)) - 3.0); (t57117 * e_28520); }) / 9.0))); })}), listed({Value((x_28500 + ((H5_28501 * 0.017) * (1.0 - (e_28520 * 0.05))))), ({ Value t57120 = add(y_28510->v, Value(1.0)); add(t57120, Value((({ double t57119 = ((top2_28512 - num(y_28510->v)) - 3.0); (t57119 * e_28520); }) / 9.0))); })})})}; invoke(t57115, NM(5), SITE(35741), t57116, uint32_t(1)); }); });
} }
(void)({ const Value t57121 = P14_28499; ({ const Value t57122[] = {l_28513, q2_28511, Value(Jmax(1.0, (0.24 * num(get(P14_28499, NM(191), SITE(35742))))))}; invoke(t57121, NM(205), SITE(35743), t57122, uint32_t(3)); }); });
(void)({ const Value t57123 = P14_28499; ({ const Value t57124[] = {Value(x_28500), Value(top2_28512), Value((H5_28501 * 0.008)), q2_28511, Value(false)}; invoke(t57123, NM(207), SITE(35744), t57124, uint32_t(5)); }); });
return undefined;
}
// commuter 91137
Value f3438(Value K_28936, Value P14_28937, double x_28938, double dir_28939, bool head5_28940, bool tail3_28941, Value k_28942) { Globals& G = *now_; 
Value f3_28943 = ({ const Value t58373[] = {K_28936}; call(G.near6_1913, undefined, t58373, uint32_t(1)); }); Value q2_28944 = ({ Value t58374 = G.LINE2_2755; element(t58374, double(i32(num(k_28942)) & i32(3.0))); }); const Value t58375 = K_28936; needObject(t58375); Value L2_28945 = get(t58375, NM(190), SITE(36256)); double a2_28946 = (x_28938 - 9.9);
if ((({ Value t58378 = ({ const Value t58376 = P14_28937; ({ const Value t58377[] = {Value((a2_28946 + 20.0))}; invoke(t58376, NM(76), SITE(36257), t58377, uint32_t(1)); }); }); less(t58378, Value((num(get(get(K_28936, NM(204), SITE(36258)), NM(0), SITE(36259))) - 5.0)), 0); }) || ({ Value t58381 = ({ const Value t58379 = P14_28937; ({ const Value t58380[] = {Value(a2_28946)}; invoke(t58379, NM(76), SITE(36260), t58380, uint32_t(1)); }); }); less(t58381, add(get(K_28936, NM(264), SITE(36261)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t58382 = P14_28937; ({ const Value t58383[] = {Value(a2_28946), Value(1.0), Value(19.8), Value(2.75), ({ const Value t58384[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_28943, undefined, t58384, uint32_t(1)); })}; invoke(t58382, NM(204), SITE(36262), t58383, uint32_t(5)); }); });
(void)({ const Value t58385 = P14_28937; ({ const Value t58386[] = {Value(a2_28946), Value(3.3), Value(19.8), Value(0.3), ({ const Value t58387[] = {q2_28944}; call(f3_28943, undefined, t58387, uint32_t(1)); }), Value(false)}; invoke(t58385, NM(204), SITE(36263), t58386, uint32_t(6)); }); });
(void)({ const Value t58388 = P14_28937; ({ const Value t58389[] = {Value(a2_28946), Value(1.5), Value(19.8), Value(0.22), ({ const Value t58390[] = {q2_28944}; call(f3_28943, undefined, t58390, uint32_t(1)); }), Value(false)}; invoke(t58388, NM(204), SITE(36264), t58389, uint32_t(6)); }); });
Value l_28947 = ({ const Value t58391 = K_28936; ({ const Value t58392[] = {({ const Value t58393 = K_28936; ({ const Value t58394[] = {({ const Value t58395 = K_28936; ({ const Value t58396[] = {({ const Value t58397 = L2_28945; ({ const Value t58398[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t58397, NM(229), SITE(36265), t58398, uint32_t(1)); }); }), get(L2_28945, NM(238), SITE(36266)), Value(0.25)}; invoke(t58395, NM(189), SITE(36267), t58396, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t58399[] = {K_28936}; call(G.eve3_2639, undefined, t58399, uint32_t(1)); }))))}; invoke(t58393, NM(189), SITE(36268), t58394, uint32_t(3)); }); })}; invoke(t58391, NM(188), SITE(36269), t58392, uint32_t(1)); }); });
{ double e_28948 = 0.0;
for (; (e_28948 < 4.0); (e_28948 = (e_28948 + 1.0))) {
{
(void)({ const Value t58401 = P14_28937; ({ const Value t58402[] = {Value(((a2_28946 + 1.0) + (e_28948 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t58403[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_28943, undefined, t58403, uint32_t(1)); })}; invoke(t58401, NM(204), SITE(36270), t58402, uint32_t(5)); }); });
(void)({ const Value t58404 = P14_28937; ({ const Value t58405[] = {Value(((a2_28946 + 1.15) + (e_28948 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_28947, Value(false)}; invoke(t58404, NM(204), SITE(36271), t58405, uint32_t(6)); }); });
(void)({ const Value t58406 = P14_28937; ({ const Value t58407[] = {Value(((a2_28946 + 2.7) + (e_28948 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_28947, Value(false)}; invoke(t58406, NM(204), SITE(36272), t58407, uint32_t(6)); }); });
}
} }
if ((head5_28940 || tail3_28941)) {
{
double e_28949 = ((((head5_28940 ? 1.0 : (-1.0)) * dir_28939) > 0.0) ? (a2_28946 + 18.9) : (a2_28946 - 0.05));
(void)({ const Value t58408 = P14_28937; ({ const Value t58409[] = {Value(e_28949), Value(2.2), Value(0.95), Value(1.2), ({ const Value t58410[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_28943, undefined, t58410, uint32_t(1)); })}; invoke(t58408, NM(204), SITE(36273), t58409, uint32_t(5)); }); });
if ((less(({ const Value t58411[] = {K_28936}; call(G.eve3_2639, undefined, t58411, uint32_t(1)); }), Value(0.05), 1) || head5_28940)) {
(void)({ const Value t58412[] = {K_28936, ({ const Value t58413 = P14_28937; ({ const Value t58414[] = {Value(((((head5_28940 ? 1.0 : (-1.0)) * dir_28939) > 0.0) ? (a2_28946 + 19.9) : a2_28946))}; invoke(t58413, NM(76), SITE(36274), t58414, uint32_t(1)); }); }), ({ const Value t58415 = P14_28937; ({ const Value t58416[] = {Value(1.6)}; invoke(t58415, NM(198), SITE(36275), t58416, uint32_t(1)); }); }), Value((2.4 * num(get(P14_28937, NM(191), SITE(36276))))), (head5_28940 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED12_2623), Value((0.3 + (0.5 * num(({ const Value t58417[] = {K_28936}; call(G.eve3_2639, undefined, t58417, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t58412, uint32_t(6)); });
}
}
}
(void)({ const Value t58418 = P14_28937; ({ const Value t58419[] = {Value((a2_28946 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58420[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28943, undefined, t58420, uint32_t(1)); })}; invoke(t58418, NM(204), SITE(36277), t58419, uint32_t(5)); }); });
(void)({ const Value t58421 = P14_28937; ({ const Value t58422[] = {Value((a2_28946 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58423[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28943, undefined, t58423, uint32_t(1)); })}; invoke(t58421, NM(204), SITE(36278), t58422, uint32_t(5)); }); });
(void)({ const Value t58424 = P14_28937; ({ const Value t58425[] = {listed({listed({listed({Value((a2_28946 + 9.0)), Value(3.75)}), listed({Value((a2_28946 + 9.8)), Value(4.7)}), listed({Value((a2_28946 + 10.6)), Value(3.75)})})}), ({ const Value t58426[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_28943, undefined, t58426, uint32_t(1)); }), Value(1.0)}; invoke(t58424, NM(205), SITE(36279), t58425, uint32_t(3)); }); });
return undefined;
}
// function 92374
Value w3468(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29172 = c.fn->held_()[0]; const Value b_29173 = c.fn->held_()[1]; const Value world_29165 = c.fn->held_()[2];  Value X_29174 = c[0]; 
return Value(((less(X_29174, a2_29172, 1) && less(X_29174, b_29173, 0)) && less(({ const Value t59149[] = {get(world_29165, NM(72), SITE(36660)), Value(4811.0), Value((num(X_29174) / 260.0))}; call(G.noise_30, undefined, t59149, uint32_t(3)); }), Value((-0.05)), 1)));
}
// deep4 98444
double f3676(Value p_30467, Value q2_30468) { 
return ({ double t61635 = f3675(p_30467, q2_30468); (t61635 + ({ double t61633 = (-f3675(p_30467, q2_30468)); double t61634 = ({ Value t61630 = f3674(p_30467, (num(({ Value t61629 = element(get(q2_30468, NM(0), SITE(38515)), 1.0); add(t61629, element(get(q2_30468, NM(0), SITE(38516)), 3.0)); })) / 2.0), q2_30468); (num(t61630) - num(f3672(q2_30468))); }); Jmax(Jmax(t61633, t61634), ({ Value t61632 = f3674(q2_30468, (num(({ Value t61631 = element(get(p_30467, NM(0), SITE(38517)), 1.0); add(t61631, element(get(p_30467, NM(0), SITE(38518)), 3.0)); })) / 2.0), p_30467); (num(t61632) - num(f3672(p_30467))); })); })); });
}
// at11 98734
Value f3704(Value x_30688, Value b_30689, Value X_30643, Value ex_30649, Value eb_30650, Value Z5_30644) { 
return listed({({ Value t61929 = add(X_30643, Value((num(element(ex_30649, 0.0)) * num(x_30688)))); add(t61929, Value((num(element(eb_30650, 0.0)) * num(b_30689)))); }), ({ Value t61930 = add(Z5_30644, Value((num(element(ex_30649, 1.0)) * num(x_30688)))); add(t61930, Value((num(element(eb_30650, 1.0)) * num(b_30689)))); })});
}
// T4 98823
double f3728(Value y_30816, Value c2_30808) { 
return ({ double t62065 = (num(get(c2_30808, NM(599), SITE(38885))) - num(y_30816)); (t62065 / ({ Value t62064 = get(c2_30808, NM(599), SITE(38886)); (num(t62064) - num(get(c2_30808, NM(598), SITE(38887)))); })); });
}
// col 99637
Value f3780(Value X_31127, Value cache2_31091, Value sc_31084, Value S03_31088, Value out7_31086) { 
Value p_31128 = ({ const Value t62705 = cache2_31091; ({ const Value t62706[] = {X_31127}; invoke(t62705, NM(147), SITE(39174), t62706, uint32_t(1)); }); });
if (!truthy(p_31128)) {
(void)({ const Value t62707 = cache2_31091; ({ const Value t62708[] = {X_31127, (p_31128 = ({ const Value t62709 = sc_31084; ({ const Value t62710[] = {add(S03_31088, X_31127), out7_31086}; invoke(t62709, NM(199), SITE(39175), t62710, uint32_t(2)); }); }))}; invoke(t62707, NM(150), SITE(39176), t62708, uint32_t(2)); }); });
}
return p_31128;
}
// board6 99778
Value f3790(Value text2_31221, Value warn_31222) { 
Value c2_31223 = ({ const Value t62725 = global(NM(30), SITE(39186)); ({ const Value t62726[] = {TX(303)}; invoke(t62725, NM(591), SITE(39187), t62726, uint32_t(1)); }); });
(void)({ const double t62727 = 256.0; set(c2_31223, NM(51), Value(t62727), SITE(39188)); t62727; });
(void)({ const double t62728 = 128.0; set(c2_31223, NM(338), Value(t62728), SITE(39189)); t62728; });
Value x_31224 = ({ const Value t62729 = c2_31223; ({ const Value t62730[] = {TX(304)}; invoke(t62729, NM(592), SITE(39190), t62730, uint32_t(1)); }); });
(void)({ const Value t62731 = (truthy(warn_31222) ? TX(2283) : TX(2284)); set(x_31224, NM(49), t62731, SITE(39191)); t62731; });
(void)({ const Value t62732 = x_31224; ({ const Value t62733[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t62732, NM(235), SITE(39192), t62733, uint32_t(4)); }); });
(void)({ const Value t62734 = TX(2285); set(x_31224, NM(131), t62734, SITE(39193)); t62734; });
(void)({ const double t62735 = 6.0; set(x_31224, NM(135), Value(t62735), SITE(39194)); t62735; });
(void)({ const Value t62736 = x_31224; ({ const Value t62737[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t62736, NM(332), SITE(39195), t62737, uint32_t(4)); }); });
(void)({ const Value t62738 = TX(2286); set(x_31224, NM(49), t62738, SITE(39196)); t62738; });
(void)({ const Value t62739 = TX(2287); set(x_31224, NM(48), t62739, SITE(39197)); t62739; });
(void)({ const Value t62740 = TX(34); set(x_31224, NM(52), t62740, SITE(39198)); t62740; });
(void)({ const Value t62741 = TX(2257); set(x_31224, NM(1665), t62741, SITE(39199)); t62741; });
(void)({ const Value t62742 = x_31224; ({ const Value t62743[] = {text2_31221, Value(128.0), Value(69.0)}; invoke(t62742, NM(53), SITE(39200), t62743, uint32_t(3)); }); });
return c2_31223;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1])); }
// function 102640
Value w4008(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const double N8_32423 = num(c.fn->held_()[1]);  const Value t64567 = listOf(c[0]); Value a2_32454 = element(t64567, 0.0); Value b_32455 = element(t64567, 1.0); 
return f4006(a2_32454, b_32455, s2_32438, N8_32423);
}
// S37 106865
double f4085(double v_32813, double s2_32808) { 
return (v_32813 * s2_32808);
}
// lens2 121434
Value w4113(const Call& c) { Globals& G = *now_; (void)c;     const Value t65899 = c[0]; needObject(t65899); Value yaw_32952 = get(t65899, NM(819), SITE(40847)); Value pitch_32953 = get(t65899, NM(143), SITE(40848)); Value t65900 = get(t65899, NM(516), SITE(40849)); if (t65900.undef()) t65900 = Value(0.0); Value roll4_32954 = t65900; Value F6_32955 = get(t65899, NM(247), SITE(40850)); Value asp_32956 = get(t65899, NM(1728), SITE(40851)); Value t65901 = get(t65899, NM(1026), SITE(40852)); if (t65901.undef()) t65901 = Value(0.0); Value cy_32957 = t65901; Value t65902 = get(t65899, NM(173), SITE(40853)); if (t65902.undef()) t65902 = Value(0.35); Value near11_32958 = t65902; Value t65903 = get(t65899, NM(305), SITE(40854)); if (t65903.undef()) t65903 = Value(60000.0); Value far6_32959 = t65903; 
double cy__32960 = std::cos(num(yaw_32952)); double sy_32961 = std::sin(num(yaw_32952)); double cp_32962 = std::cos(num(pitch_32953)); double sp_32963 = std::sin(num(pitch_32953)); double cr_32964 = std::cos(num(roll4_32954)); double sr_32965 = std::sin(num(roll4_32954));
Box* X_32966 = box(listed({Value(cy__32960), Value(0.0), Value(sy_32961)})); Value f3_32967 = listed({Value((sy_32961 * cp_32962)), Value(sp_32963), Value(((-cy__32960) * cp_32962))}); Box* Y_32968 = box(listed({Value(((-sy_32961) * sp_32963)), Value(cp_32962), Value((cy__32960 * sp_32963))}));
Value X12_32969 = ({ const Value t65904 = X_32966->v; ({ const Value t65905[] = {Value(function(w4114, "", 2, {Value(cr_32964), Value(reinterpret_cast<uint64_t>(Y_32968), 0), Value(sr_32965)}, 2))}; invoke(t65904, NM(41), SITE(40855), t65905, uint32_t(1)); }); }); Value Y12_32970 = ({ const Value t65906 = Y_32968->v; ({ const Value t65907[] = {Value(function(w4115, "", 2, {Value(cr_32964), Value(reinterpret_cast<uint64_t>(X_32966), 0), Value(sr_32965)}, 2))}; invoke(t65906, NM(41), SITE(40856), t65907, uint32_t(1)); }); });
(void)(X_32966->v = X12_32969);
(void)(Y_32968->v = Y12_32970);
Value m3_32971 = call(G.M4_3560, undefined, nullptr, uint32_t(0)); double a2_32972 = ({ Value t65908 = add(far6_32959, near11_32958); (num(t65908) / (num(far6_32959) - num(near11_32958))); }); double b_32973 = ({ double t65909 = (((-2.0) * num(far6_32959)) * num(near11_32958)); (t65909 / (num(far6_32959) - num(near11_32958))); });
{ double i_32978 = 0.0;
for (; (i_32978 < 3.0); (i_32978 = (i_32978 + 1.0))) {
{
(void)({ double t65913 = (i_32978 * 4.0); ({ const double t65912 = (num(({ Value t65911 = X_32966->v; element(t65911, i_32978); })) * num(F6_32955)); put(m3_32971, Value(t65913), Value(t65912)); t65912; }); });
(void)({ double t65917 = ((i_32978 * 4.0) + 1.0); ({ const double t65916 = ({ double t65915 = ((num(({ Value t65914 = Y_32968->v; element(t65914, i_32978); })) * num(F6_32955)) * num(asp_32956)); (t65915 + (num(cy_32957) * num(element(f3_32967, i_32978)))); }); put(m3_32971, Value(t65917), Value(t65916)); t65916; }); });
(void)({ double t65919 = ((i_32978 * 4.0) + 2.0); ({ const double t65918 = (num(element(f3_32967, i_32978)) * a2_32972); put(m3_32971, Value(t65919), Value(t65918)); t65918; }); });
(void)({ double t65921 = ((i_32978 * 4.0) + 3.0); ({ const Value t65920 = element(f3_32967, i_32978); put(m3_32971, Value(t65921), t65920); t65920; }); });
}
} }
(void)({ const double t65922 = b_32973; put(m3_32971, Value(14.0), Value(t65922)); t65922; });
(void)({ const double t65925 = ({ const double t65924 = ({ const double t65923 = 0.0; put(m3_32971, Value(15.0), Value(t65923)); t65923; }); put(m3_32971, Value(13.0), Value(t65924)); t65924; }); put(m3_32971, Value(12.0), Value(t65925)); t65925; });
return m3_32971;
}
// function 131693
Value w4208(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value o_33629 = c.fn->held_()[1]; const Value i_33628 = c.fn->held_()[2];  Value m3_33644 = c[0]; 
(void)(G.WRECKS2_3942 = m3_33644);
if (truthy(get(el2_33627, NM(1746), SITE(41715)))) {
(void)({ const Value t67460 = ({ const Value t67459 = get(o_33629, NM(1599), SITE(41716)); truthy(t67459) ? t67459 : Value(function(w4209, "", 0, {el2_33627, i_33628, o_33629}, 2)); }); call(t67460, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 139630
Value w4374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34252 = c[0]; 
return ({ const Value t68794[] = {get(c2_34252, NM(78), SITE(43007))}; call(G.kitOf_163, undefined, t68794, uint32_t(1)); });
}
// function 140249
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value i_34483 = c[0]; 
return Value(less(get(element(G.CARS3_4143, i_34483), NM(1838), SITE(43670)), t_34477, 2));
}
// function 141984
Value w4527(const Call& c) { (void)c;     Value x_34837 = c[0]; 
return ({ const Value t71051 = regex(TX(3228), ""); ({ const Value t71052[] = {x_34837}; invoke(t71051, NM(186), SITE(45173), t71052, uint32_t(1)); }); });
}
// function 144114
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35435 = truthy(c.fn->held_()[0]); const Value t_35437 = c.fn->held_()[1];  Value p2_35447 = c[0]; 
return (clu_35435 ? ({ const Value t72646[] = {p2_35447, made(SHAPE(761), {Value(less(t_35437, Value(2.6), 1))})}; call(G.clutch_3730, undefined, t72646, uint32_t(2)); }) : ({ const Value t72647[] = {p2_35447}; call(G.gears_3767, undefined, t72647, uint32_t(1)); }));
}
// plan5 144238
Value f4734(Value i_35536, Value wide3_35537, Value G14_35538) { Globals& G = *now_; if (missing(wide3_35537)) wide3_35537 = Value(0.0); 
Value A3_35539 = element(G.ART_1119, i_35536); double c2_35540 = (num(({ Value t72792 = get(A3_35539, NM(509), SITE(46475)); add(t72792, get(A3_35539, NM(507), SITE(46476))); })) / 2.0); double h4_35541 = ({ double t72793 = G.HALF4_4433; Jmax(t72793, (num(lengthOf(A3_35539, SITE(46477))) / 2.0)); }); double l_35542 = ((c2_35540 - h4_35541) - 0.22); double r_35543 = ((c2_35540 + h4_35541) + 0.2); Value W6_35544 = Value(array());
(void)f4735(TX(3650), (l_35542 - 1.66), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3651), (l_35542 - 1.6), 1.62, TX(1059), undefined, W6_35544);
(void)f4735(TX(3652), (c2_35540 - 2.16), 1.34, TX(1059), undefined, W6_35544);
(void)f4735(TX(3653), (c2_35540 - 0.88), 1.96, TX(1059), undefined, W6_35544);
(void)f4735(TX(3654), (c2_35540 - 0.22), 1.44, TX(1059), undefined, W6_35544);
(void)f4735(TX(3655), (c2_35540 - 0.16), 2.1, TX(3654), made(SHAPE(184), {listed({Value(1.06), Value(0.2)})}), W6_35544);
(void)f4735(TX(3656), (c2_35540 + 1.2), 1.5, TX(1059), undefined, W6_35544);
(void)f4735(TX(603), (c2_35540 + 1.36), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.4), Value(0.3)})}), W6_35544);
(void)f4735(TX(3657), (r_35543 + 0.06), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3658), (r_35543 + 0.15), 0.74, TX(3657), undefined, W6_35544);
(void)f4735(TX(3659), (r_35543 + 0.64), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3660), (r_35543 + 1.86), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3661), (r_35543 + 0.7), 1.72, TX(1059), undefined, W6_35544);
if (less(wide3_35537, Value(0.8), 1)) {
(void)f4735(TX(3662), (l_35542 - 2.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.74), Value(0.8)})}), W6_35544);
}
if (less(wide3_35537, Value(1.7), 1)) {
(void)f4735(TX(3663), (r_35543 + 2.7), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.8), Value(0.9)})}), W6_35544);
}
Value R3_35546 = ({ const Value t72794[] = {({ const Value t72795 = G14_35538; truthy(t72795) ? t72795 : made(SHAPE(769), {Value(c2_35540), made(SHAPE(576), {Value(c2_35540), Value(0.0)}), made(SHAPE(576), {Value(c2_35540), Value(0.0)})}); })}; call(G.run8_4445, undefined, t72794, uint32_t(1)); });
return made(SHAPE(770), {W6_35544, ({ const Value t72796 = global(NM(2), SITE(46478)); ({ const Value t72797[] = {({ const Value t72798 = W6_35544; ({ const Value t72799[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t72798, NM(41), SITE(46479), t72799, uint32_t(1)); }); })}; invoke(t72796, NM(1053), SITE(46480), t72797, uint32_t(1)); }); }), Value(l_35542), Value(r_35543), Value(c2_35540), R3_35546, listed({Value(((c2_35540 - num(R3_35546)) - 0.13)), add(add(Value(c2_35540), R3_35546), Value(0.13))}), listed({Value((c2_35540 - 1.25)), Value((c2_35540 + 1.05))}), Value((r_35543 + 1.22)), Value((l_35542 - 0.58)), Value((l_35542 - 0.06)), ({ const bool t72801 = !!truthy(G14_35538); !t72801 ? Value(t72801) : ({ const Value t72800[] = {G14_35538}; call(G.fits_4443, undefined, t72800, uint32_t(1)); }); }), Value((r_35543 + 0.27)), Value(Jmin((c2_35540 - 0.5), 9.0))});
}
Value w4734(const Call& c) { (void)c;  return Value(f4734(c[0], c[1], c[2])); }
// hang 144522
Value f4749(Value id_35614, Value f3_35615, Value p_35565, Value X_35560, Value B8_35564, Value k_35559, Value P14_35557) { 
Value q3_35616 = f4748(id_35614, P14_35557);
if (truthy(q3_35616)) {
(void)({ const Value t72981 = p_35565; ({ const Value t72982[] = {({ const Value t72983[] = {get(q3_35616, NM(0), SITE(46573))}; call(X_35560, undefined, t72983, uint32_t(1)); }), Value((num(B8_35564) - (num(get(q3_35616, NM(33), SITE(46574))) * num(k_35559)))), f3_35615}; invoke(t72981, NM(6), SITE(46575), t72982, uint32_t(3)); }); });
}
return undefined;
}
// dim6 144743
Value f4772(Value c2_35676, Value d_35670) { Globals& G = *now_; 
return ({ const Value t73192[] = {({ const Value t73193 = c2_35676; ({ const Value t73194[] = {Value(function(w4773, "", 1, {d_35670}, 2))}; invoke(t73193, NM(41), SITE(46669), t73194, uint32_t(1)); }); })}; call(G.css9_4466, undefined, t73192, uint32_t(1)); });
}
// function 145444
Value w4829(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35901 = c[0]; 
(void)({ const Value t73743 = p2_35901; ({ const Value t73744[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t73745[] = {TX(3824)}; call(dim6_35845, undefined, t73745, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t73743, NM(97), SITE(46990), t73744, uint32_t(7)); }); });
(void)({ const Value t73746 = p2_35901; ({ const Value t73747[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t73748[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim6_35845, undefined, t73748, uint32_t(1)); })}; invoke(t73746, NM(97), SITE(46991), t73747, uint32_t(5)); }); });
(void)({ const Value t73749 = p2_35901; ({ const Value t73750[] = {TX(3825), Value(0.18), Value(0.1), Value(0.06), ({ const Value t73751[] = {TX(3826)}; call(dim6_35845, undefined, t73751, uint32_t(1)); })}; invoke(t73749, NM(93), SITE(46992), t73750, uint32_t(5)); }); });
return undefined;
}
// view 147455
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value P14_36283 = c.fn->held_()[1];  Value t_36297 = c[0]; 
return (less(t_36297, Value(t1_36285), 0) ? listed({({ const Value t75147[] = {Value((num(get(P14_36283, NM(99), SITE(47680))) - 1.4)), Value((num(get(P14_36283, NM(99), SITE(47681))) - 0.3)), ({ const Value t75148[] = {t_36297, Value(2.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75148, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75147, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_36283, NM(99), SITE(47682))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 147642
Value w5017(const Call& c) { (void)c;   const Value G14_36421 = c.fn->held_()[0];  Value q2_36438 = c[0]; 
return Value(function(w5018, "", 1, {G14_36421}, 2));
}
// function 148130
Value w5136(const Call& c) { Globals& G = *now_; (void)c;     Value n4_36875 = c[0]; 
return listed({Value((0.02 + (num(n4_36875) * G.NUT_4624))), TX(4210)});
}
// at 148232
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_36972 = truthy(c.fn->held_()[0]); const Value c2_36966 = c.fn->held_()[1]; const Value mx_36971 = c.fn->held_()[2]; const Value ex_36969 = c.fn->held_()[3]; const double y_36970 = num(c.fn->held_()[4]); const Value what_36967 = c.fn->held_()[5]; const Value G14_36968 = c.fn->held_()[6];  Value t_36974 = c[0]; 
double out7_36975 = ({ Value t76325 = ({ const Value t76323[] = {t_36974, Value(0.9), Value(1.5)}; call(G.S21_4622, undefined, t76323, uint32_t(3)); }); (num(t76325) * (big3_36972 ? 1.0 : (1.0 - num(({ const Value t76324[] = {t_36974, Value(3.0), Value(3.6)}; call(G.S21_4622, undefined, t76324, uint32_t(3)); }))))); }); Value m3_36976 = ({ Value t76326 = get(c2_36966, NM(877), SITE(48482)); Value t76327 = listed({listed({Value(0.0), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.9), mx_36971, TX(3644)}), listed({Value((big3_36972 ? 9.0 : 3.6)), mx_36971, TX(4210), made(SHAPE(92), {TX(3642)})})}); f4697(t_36974, t76326, t76327, made(SHAPE(171), {Value((-1.0))})); }); Value hx7_36977 = ({ const Value t76328[] = {add(ex_36969, Value(0.06)), Value((num(mx_36971) - 0.36)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76328, uint32_t(3)); }); Value hy2_36978 = ({ const Value t76329[] = {Value(y_36970), Value((big3_36972 ? 0.3 : 0.74)), Value(out7_36975)}; call(G.mix26_4618, undefined, t76329, uint32_t(3)); });
if (truthy(({ const Value t76330[] = {t_36974, Value(0.9), Value((big3_36972 ? 9.0 : 3.6))}; call(G.on8_4623, undefined, t76330, uint32_t(3)); }))) {
(void)({ Value t76331 = add(hx7_36977, Value(0.08)); f4698(m3_36976, t76331, hy2_36978, made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ Value t76333 = add(ex_36969, Value(0.14)); f4698(m3_36976, t76333, Value(((y_36970 + 0.04) + (0.035 * num(({ const Value t76332[] = {t_36974, Value((less(t_36974, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4399, undefined, t76332, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(879), {made(SHAPE(882), {Value((big3_36972 && (out7_36975 > 0.02)))}), listed({m3_36976}), listed({Value(function(w5166, "", 1, {what_36967, ex_36969, t_36974, Value(out7_36975), Value(big3_36972), hx7_36977, G14_36968, hy2_36978}, 2))})});
}
// function 148329
Value w5192(const Call& c) { (void)c;   const Value t_37066 = c.fn->held_()[0]; const double X_37062 = num(c.fn->held_()[1]); const Value y_37070 = c.fn->held_()[2]; const Value down5_37067 = c.fn->held_()[3]; const Value HITS_37065 = c.fn->held_()[4]; const double F6_37061 = num(c.fn->held_()[5]);  Value p_37071 = c[0]; 
if (less(t_37066, Value(1.7), 0)) {
(void)({ const Value t76479 = p_37071; ({ const Value t76480[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5193, "", 1, {}, 2)), Value((less(t_37066, Value(0.75), 1) ? ((-0.12) * num(down5_37067)) : ({ double t76485 = (0.035 * std::sin(((num(t_37066) - 0.16) * 60.0))); (t76485 * num(({ const Value t76481 = global(NM(39), SITE(48561)); ({ Arr* t76482 = array(1); spread(t76482, ({ const Value t76483 = HITS_37065; ({ const Value t76484[] = {Value(function(w5194, "", 1, {t_37066}, 2))}; invoke(t76483, NM(41), SITE(48562), t76484, uint32_t(1)); }); })); const Value t76482r = invoke(t76481, NM(252), SITE(48563), t76482->a, uint32_t(t76482->n)); keep(t76482); t76482r; }); }))); })))}; invoke(t76479, NM(404), SITE(48564), t76480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t76486 = p_37071; ({ const Value t76487[] = {Value((X_37062 + 0.1)), Value((F6_37061 + 0.02)), Value(function(w5195, "", 1, {}, 2)), Value((-0.12))}; invoke(t76486, NM(404), SITE(48565), t76487, uint32_t(4)); }); });
(void)({ const Value t76488 = p_37071; ({ const Value t76489[] = {Value((X_37062 + 0.1)), y_37070, Value(function(w5196, "", 1, {}, 2))}; invoke(t76488, NM(404), SITE(48566), t76489, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148794
Value w5238(const Call& c) { (void)c;   const Value visit3_37230 = c.fn->held_()[0]; const Value mem_37227 = c.fn->held_()[1];  Value id2_37236 = c[0]; 
return Value(((num(visit3_37230) - num(({ const Value t76763 = element(mem_37227, id2_37236); !t76763.none() ? t76763 : Value((-99.0)); }))) > 10.0));
}
// function 151045
Value w5293(const Call& c) { (void)c;   const Value l2_37523 = c.fn->held_()[0];  Value q2_37524 = c[0]; 
return Value(({ Value t77324 = get(q2_37524, NM(1), SITE(49164)); equal(t77324, get(l2_37523, NM(1), SITE(49165))); }));
}
// function 156153
Value w5369(const Call& c) { Globals& G = *now_; (void)c;     const Value t77851 = listOf(c[0]); Value k_37806 = element(t77851, 0.0); Value v_37807 = element(t77851, 1.0); 
return ({ const Value t77852 = G.host3_4947; ({ const Value t77853[] = {TX(2552), made(SHAPE(946), {k_37806, v_37807})}; invoke(t77852, NM(2174), SITE(49638), t77853, uint32_t(2)); }); });
}
// function 157605
Value w5410(const Call& c) { Globals& G = *now_; (void)c;     Value b_37921 = c[0]; 
bool on13_37922 = ({ double t78383 = num(get(get(b_37921, NM(2224), SITE(50244)), NM(2213), SITE(50245))); equal(Value(t78383), get(G.S36_4966, NM(2213), SITE(50246))); });
(void)({ const Value t78384 = get(b_37921, NM(43), SITE(50247)); ({ const Value t78385[] = {TX(2241), Value(on13_37922)}; invoke(t78384, NM(44), SITE(50248), t78385, uint32_t(2)); }); });
(void)({ const Value t78386 = b_37921; ({ const Value t78387[] = {TX(4452), Value(on13_37922)}; invoke(t78386, NM(2217), SITE(50249), t78387, uint32_t(2)); }); });
return undefined;
}
// function 233
Value w5483(const Call& c) { (void)c;     Value a2_38103 = c[0]; Value b_38104 = c[1]; 
return add(a2_38103, b_38104);
}
// at 280
Value w5494(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79678 = get(G.TICK_13, NM(2272), SITE(51658)); !t79678.none() ? t79678 : ({ const Value t79677 = global(NM(997), SITE(51659)); invoke(t79677, NM(907), SITE(51660), nullptr, uint32_t(0)); }); });
}
// ground 817
Value w5552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38335 = c[0]; Value X_38336 = c[1]; Value eye3_38337 = c[2]; Value k_38338 = c[3]; Value w_38339 = c[4]; Value y02_38340 = c[5]; Value y12_38341 = c[6]; Value col_38342 = c[7]; Value t80180 = c[8]; if (t80180.undef()) t80180 = Value(6.0); Value n3_38343 = t80180; 
double v_38344 = std::fabs(num(get(self, NM(141), SITE(52048)))); Value q2_38345 = ({ const Value t80181[] = {Value(v_38344), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t80181, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52049))) || less(q2_38345, Value(0.02), 0))) {
return undefined;
}
double sm_38346 = (v_38344 * 0.03);
(void)({ const Value t80182 = col_38342; set(c2_38335, NM(131), t80182, SITE(52050)); t80182; });
(void)({ const double t80183 = 1.0; set(c2_38335, NM(135), Value(t80183), SITE(52051)); t80183; });
(void)({ const Value t80184 = c2_38335; const Value t80186 = get(t80184, NM(151), SITE(52052)); const double t80187 = (num(t80186) * num(q2_38345)); set(t80184, NM(151), Value(t80187), SITE(52053)); t80187; });
(void)({ const Value t80188 = c2_38335; invoke(t80188, NM(132), SITE(52054), nullptr, uint32_t(0)); });
{ double e_38347 = 0.0;
for (; less(Value(e_38347), n3_38343, 0); (e_38347 = (e_38347 + 1.0))) {
{
Value y_38348 = ({ const Value t80190[] = {y02_38340, y12_38341, Value(((e_38347 + 0.5) / num(n3_38343)))}; call(G.mix_26, undefined, t80190, uint32_t(3)); }); double gap3_38349 = (6.0 + (1.7 * e_38347));
{ double i_38350 = (std::floor(((num(eye3_38337) - sm_38346) / gap3_38349)) - 1.0);
for (; ({ double t80192 = (i_38350 * gap3_38349); less(Value(t80192), add(add(eye3_38337, Value((num(w_38339) / num(k_38338)))), Value(sm_38346)), 0); }); (i_38350 = (i_38350 + 1.0))) {
{
Value r_38351 = ({ const Value t80193[] = {Value(77.0), Value((1600.0 + e_38347)), Value(i_38350)}; call(G.hash_29, undefined, t80193, uint32_t(3)); });
if (less(r_38351, Value(0.55), 1)) {
continue;
}
double m3_38352 = (({ double t80194 = i_38350; (t80194 + (num(r_38351) / 0.55)); }) * gap3_38349); double l_38353 = (0.2 + (sm_38346 * (0.4 + (0.77 * num(({ const Value t80195[] = {Value(78.0), Value((1600.0 + e_38347)), Value(i_38350)}; call(G.hash_29, undefined, t80195, uint32_t(3)); }))))));
(void)({ const Value t80196 = c2_38335; ({ const Value t80197[] = {({ const Value t80198[] = {Value((m3_38352 - l_38353))}; call(X_38336, undefined, t80198, uint32_t(1)); }), y_38348}; invoke(t80196, NM(139), SITE(52055), t80197, uint32_t(2)); }); });
(void)({ const Value t80199 = c2_38335; ({ const Value t80200[] = {({ const Value t80201[] = {Value((m3_38352 + l_38353))}; call(X_38336, undefined, t80201, uint32_t(1)); }), y_38348}; invoke(t80199, NM(138), SITE(52056), t80200, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80202 = c2_38335; invoke(t80202, NM(136), SITE(52057), nullptr, uint32_t(0)); });
(void)({ const Value t80203 = c2_38335; const Value t80205 = get(t80203, NM(151), SITE(52058)); const double t80206 = (num(t80205) / num(q2_38345)); set(t80203, NM(151), Value(t80206), SITE(52059)); t80206; });
return undefined;
}
// function 1700
Value w5640(const Call& c) { (void)c;     Value c2_38855 = c[0]; 
return element(c2_38855, 0.0);
}
// Y 1903
Value w5668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_39005 = num(c.fn->held_()[0]); const double H5_39006 = num(c.fn->held_()[1]);  Value v_39018 = c[0]; 
return Value((base9_39005 - (num(({ const Value t81627[] = {Value((num(v_39018) / num(get(self, NM(38), SITE(53341)))))}; call(G.clamp2_117, undefined, t81627, uint32_t(1)); })) * H5_39006)));
}
// back 3068
Value w5777(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0];  Value p_39699 = c[0]; Value S37_39700 = c[1]; Value D9_39701 = c[2]; 
Value W6_39702 = TX(3781);
(void)({ const Value t83277 = p_39699; ({ const Value t83278[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t83279 = p_39699; ({ const Value t83280[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5134), TX(5135), TX(5016)}; invoke(t83279, NM(1031), SITE(54368), t83280, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83277, NM(242), SITE(54369), t83278, uint32_t(5)); }); });
(void)({ const Value t83281 = p_39699; ({ const Value t83282[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1510), TX(5136), Value(1.2)}; invoke(t83281, NM(242), SITE(54370), t83282, uint32_t(5)); }); });
(void)({ const Value t83283 = p_39699; ({ const Value t83284[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4778)}; invoke(t83283, NM(207), SITE(54371), t83284, uint32_t(4)); }); });
(void)({ const Value t83285 = p_39699; ({ const Value t83286[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t83287 = p_39699; ({ const Value t83288[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t83287, NM(1016), SITE(54372), t83288, uint32_t(3)); }); })}; invoke(t83285, NM(306), SITE(54373), t83286, uint32_t(5)); }); });
(void)({ const Value t83289 = p_39699; ({ const Value t83290[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5137)}; invoke(t83289, NM(306), SITE(54374), t83290, uint32_t(5)); }); });
(void)({ const Value t83291 = p_39699; ({ const Value t83292[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5138), TX(5108)}; invoke(t83291, NM(650), SITE(54375), t83292, uint32_t(5)); }); });
(void)({ const Value t83293 = p_39699; ({ const Value t83294[] = {S37_39700, get(S37_39700, NM(1067), SITE(54376)), get(S37_39700, NM(252), SITE(54377)), Value(86.0), Value(7.0), TX(5139)}; invoke(t83293, NM(869), SITE(54378), t83294, uint32_t(6)); }); });
(void)({ const Value t83295 = p_39699; ({ const Value t83296[] = {S37_39700, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W6_39702, TX(5140), W6_39702}), TX(4807)})}; invoke(t83295, NM(2431), SITE(54379), t83296, uint32_t(3)); }); });
(void)({ const Value t83297 = p_39699; ({ const Value t83298[] = {S37_39700, Value(64.0), Value(14.0), W6_39702, made(SHAPE(1021), {LEAN4_39125, TX(4791)})}; invoke(t83297, NM(2432), SITE(54380), t83298, uint32_t(5)); }); });
(void)({ const Value t83299 = p_39699; ({ const Value t83300[] = {add(add(TX(4794), get(S37_39700, NM(2433), SITE(54381))), TX(4808)), Value(0.0), Value((-44.0)), Value(7.0), TX(5140), made(SHAPE(1024), {Value(52.0)})}; invoke(t83299, NM(565), SITE(54382), t83300, uint32_t(6)); }); });
for (Walk t83301(listed({listed({Value((-122.0)), TX(4752)}), listed({Value(122.0), TX(4751)})})); t83301.next();) { const Value t83302 = listOf(t83301.now()); Value x_39703 = element(t83302, 0.0); Value n3_39704 = element(t83302, 1.0);
{
(void)({ const Value t83303 = p_39699; ({ const Value t83304[] = {Value((num(x_39703) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5113), TX(5141), Value(0.8)}; invoke(t83303, NM(204), SITE(54383), t83304, uint32_t(8)); }); });
(void)({ const Value t83305 = p_39699; ({ const Value t83306[] = {n3_39704, x_39703, Value(60.0), Value(6.6), TX(5140), made(SHAPE(1024), {Value(28.0)})}; invoke(t83305, NM(565), SITE(54384), t83306, uint32_t(6)); }); });
{ double i_39705 = 1.0;
for (; (i_39705 < 4.0); (i_39705 = (i_39705 + 1.0))) {
(void)({ const Value t83308 = p_39699; ({ const Value t83309[] = {TX(5141), Value(1.0), Value((num(x_39703) - 9.0)), Value(((-24.0) + (i_39705 * 18.5))), Value((num(x_39703) - 6.0)), Value(((-24.0) + (i_39705 * 18.5)))}; invoke(t83308, NM(195), SITE(54385), t83309, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// back 3441
Value w5807(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value SANS3_39123 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_39929 = c[0]; Value S37_39930 = c[1]; Value D9_39931 = c[2]; 
Value W6_39932 = TX(5243);
(void)({ const Value t83863 = p_39929; ({ const Value t83864[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t83865 = p_39929; ({ const Value t83866[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5244), TX(5241), TX(4801)}; invoke(t83865, NM(1031), SITE(54700), t83866, uint32_t(7)); }); }), TX(5245), Value(1.2)}; invoke(t83863, NM(204), SITE(54701), t83864, uint32_t(8)); }); });
(void)({ const Value t83867 = p_39929; ({ const Value t83868[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t83869 = p_39929; ({ const Value t83870[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5246), TX(5247), TX(5248)}; invoke(t83869, NM(1031), SITE(54702), t83870, uint32_t(7)); }); }), TX(5249), Value(0.6)}; invoke(t83867, NM(204), SITE(54703), t83868, uint32_t(8)); }); });
{ double x_39938 = (-160.0);
for (; (x_39938 < 170.0); (void)(x_39938 = (x_39938 + 20.0))) {
{
(void)({ const Value t83872 = p_39929; ({ const Value t83873[] = {Value(x_39938), Value(89.0), Value(2.2), TX(3818)}; invoke(t83872, NM(207), SITE(54704), t83873, uint32_t(4)); }); });
(void)({ const Value t83874 = p_39929; ({ const Value t83875[] = {Value((x_39938 - 0.5)), Value(88.4), Value(1.1), TX(2399)}; invoke(t83874, NM(207), SITE(54705), t83875, uint32_t(4)); }); });
}
} }
for (Walk t83876(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t83876.next();) { const Value t83877 = listOf(t83876.now()); Value a2_39939 = element(t83877, 0.0); Value b_39940 = element(t83877, 1.0);
(void)({ const Value t83878 = p_39929; ({ const Value t83879[] = {a2_39939, b_39940, Value(3.8), Value((num(a2_39939) - num(b_39940)))}; invoke(t83878, NM(2446), SITE(54706), t83879, uint32_t(4)); }); });
}
(void)({ const Value t83880 = p_39929; ({ const Value t83881[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t83882 = p_39929; ({ const Value t83883[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5250), TX(1522)}; invoke(t83882, NM(1031), SITE(54707), t83883, uint32_t(6)); }); })}; invoke(t83880, NM(207), SITE(54708), t83881, uint32_t(4)); }); });
(void)({ const Value t83884 = p_39929; ({ const Value t83885[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4812)}; invoke(t83884, NM(207), SITE(54709), t83885, uint32_t(4)); }); });
(void)({ const Value t83886 = p_39929; ({ const Value t83887[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5251), TX(5108)}; invoke(t83886, NM(650), SITE(54710), t83887, uint32_t(5)); }); });
(void)({ const Value t83888 = p_39929; ({ const Value t83889[] = {S37_39930, get(S37_39930, NM(1067), SITE(54711)), get(S37_39930, NM(252), SITE(54712)), Value(84.0), Value(5.0), TX(5222)}; invoke(t83888, NM(869), SITE(54713), t83889, uint32_t(6)); }); });
(void)({ const Value t83890 = p_39929; ({ const Value t83891[] = {S37_39930, Value(84.0), made(SHAPE(1047), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W6_39932, W6_39932, TX(5252)}), Value(5.0), TX(5053)})}; invoke(t83890, NM(2431), SITE(54714), t83891, uint32_t(3)); }); });
(void)({ const Value t83892 = p_39929; ({ const Value t83893[] = {S37_39930, Value(57.0), Value(17.0), W6_39932, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.15), Value(1.0)}), TX(5151)})}; invoke(t83892, NM(2432), SITE(54715), t83893, uint32_t(5)); }); });
(void)({ const Value t83894 = p_39929; ({ const Value t83895[] = {add(TX(4843), get(S37_39930, NM(2433), SITE(54716))), Value((-66.0)), Value(34.0), Value(7.0), TX(5252), made(SHAPE(1024), {Value(54.0)})}; invoke(t83894, NM(565), SITE(54717), t83895, uint32_t(6)); }); });
(void)({ const Value t83896 = p_39929; ({ const Value t83897[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t83898 = p_39929; ({ const Value t83899[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5250), TX(1522)}; invoke(t83898, NM(1031), SITE(54718), t83899, uint32_t(6)); }); })}; invoke(t83896, NM(207), SITE(54719), t83897, uint32_t(4)); }); });
(void)({ const Value t83900 = p_39929; ({ const Value t83901[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4812)}; invoke(t83900, NM(207), SITE(54720), t83901, uint32_t(4)); }); });
(void)({ const Value t83902 = p_39929; ({ const Value t83903[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5251), TX(5108)}; invoke(t83902, NM(650), SITE(54721), t83903, uint32_t(5)); }); });
{ double k_39941 = 0.0;
for (; (k_39941 <= 20.0); (k_39941 = (k_39941 + 1.0))) {
{
Value w_39942 = ({ const Value t83905[] = {Value(((-120.0) + (12.0 * k_39941)))}; call(clk2_39110, undefined, t83905, uint32_t(1)); }); double c2_39943 = std::cos(num(w_39942)); double s2_39944 = std::sin(num(w_39942)); bool b_39945 = (Jmod(k_39941, 5.0) == 0.0);
(void)({ const Value t83906 = p_39929; ({ const Value t83907[] = {((k_39941 > 12.0) ? TX(5222) : W6_39932), Value((b_39945 ? 2.8 : 1.2)), Value((98.0 + (c2_39943 * 48.0))), Value(((-22.0) + (s2_39944 * 48.0))), Value((98.0 + (c2_39943 * (b_39945 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_39944 * (b_39945 ? 39.0 : 43.0))))}; invoke(t83906, NM(195), SITE(54722), t83907, uint32_t(6)); }); });
if ((Jmod(k_39941, 10.0) == 0.0)) {
(void)({ const Value t83908 = p_39929; ({ const Value t83909[] = {Value(toStr(Value((k_39941 / 10.0)))), Value((98.0 + (c2_39943 * 26.0))), Value(((-22.0) + (s2_39944 * 26.0))), Value(13.0), W6_39932, ({ Obj* t83910 = object(2); copyInto(t83910, SANS3_39123); t83910->put(NM(2400), Value(20.0)); Value{t83910}; })}; invoke(t83908, NM(2430), SITE(54723), t83909, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83911 = p_39929; ({ const Value t83912[] = {TX(2805), Value(98.0), Value(6.0), Value(7.0), TX(5252)}; invoke(t83911, NM(565), SITE(54724), t83912, uint32_t(5)); }); });
(void)f5808(TX(5253), 7.0, (-86.0), 54.0, p_39929);
(void)f5808(TX(4751), 124.0, (-86.0), 30.0, p_39929);
(void)({ const Value t83913 = p_39929; ({ const Value t83914[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83913, NM(204), SITE(54725), t83914, uint32_t(8)); }); });
(void)({ const Value t83915 = p_39929; ({ const Value t83916[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83915, NM(204), SITE(54726), t83916, uint32_t(8)); }); });
(void)({ const Value t83917 = p_39929; ({ const Value t83918[] = {get(U2_39121, NM(86), SITE(54727)), Value(113.0), Value(66.0), Value(6.0), TX(5256), made(SHAPE(1032), {Value(5.0), Value(18.0)})}; invoke(t83917, NM(565), SITE(54728), t83918, uint32_t(6)); }); });
return undefined;
}
// max 3558
Value w5817(const Call& c) { (void)c;     Value r_40001 = c[0]; 
return Value((std::ceil(((num(r_40001) * 1.1) / 1000.0)) * 1000.0));
}
// back 5542
Value w5962(const Call& c) { Globals& G = *now_; (void)c;     Value p_40935 = c[0]; Value S37_40936 = c[1]; 
(void)({ const Value t86161 = p_40935; ({ const Value t86162[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5064), TX(5541), Value(1.4)}; invoke(t86161, NM(242), SITE(56107), t86162, uint32_t(5)); }); });
(void)({ const Value t86163 = p_40935; ({ const Value t86164[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4804)}; invoke(t86163, NM(242), SITE(56108), t86164, uint32_t(3)); }); });
(void)({ const Value t86165 = p_40935; ({ const Value t86166[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t86167 = p_40935; ({ const Value t86168[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t86167, NM(2443), SITE(56109), t86168, uint32_t(3)); }); })}; invoke(t86165, NM(207), SITE(56110), t86166, uint32_t(4)); }); });
(void)({ const Value t86169 = p_40935; ({ const Value t86170[] = {Value(73.0), Value(16.0), Value(58.0), TX(5542), TX(5543)}; invoke(t86169, NM(650), SITE(56111), t86170, uint32_t(5)); }); });
(void)({ const Value t86171 = p_40935; ({ const Value t86172[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t86173 = p_40935; ({ const Value t86174[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t86173, NM(2443), SITE(56112), t86174, uint32_t(3)); }); })}; invoke(t86171, NM(207), SITE(56113), t86172, uint32_t(4)); }); });
(void)({ const Value t86175 = p_40935; ({ const Value t86176[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5544), TX(5545)}; invoke(t86175, NM(650), SITE(56114), t86176, uint32_t(5)); }); });
(void)({ const Value t86177 = p_40935; ({ const Value t86178[] = {S37_40936, get(S37_40936, NM(1067), SITE(56115)), get(S37_40936, NM(252), SITE(56116)), Value(84.0), Value(7.0), TX(5546)}; invoke(t86177, NM(869), SITE(56117), t86178, uint32_t(6)); }); });
(void)({ const Value t86179 = p_40935; ({ const Value t86180[] = {S37_40936, Value(88.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5547), TX(5547), TX(5548)})})}; invoke(t86179, NM(2431), SITE(56118), t86180, uint32_t(3)); }); });
(void)({ const Value t86181 = p_40935; ({ const Value t86182[] = {S37_40936, Value(62.0), Value(14.0), TX(5547), made(SHAPE(1021), {({ Obj* t86183 = object(2); copyInto(t86183, G.SANS_189); t86183->put(NM(2423), Value(0.14)); Value{t86183}; }), TX(5546)})}; invoke(t86181, NM(2432), SITE(56119), t86182, uint32_t(5)); }); });
(void)({ const Value t86184 = p_40935; ({ const Value t86185[] = {add(add(TX(5514), get(S37_40936, NM(2433), SITE(56120))), TX(4702)), Value((-36.0)), Value(30.0), Value(8.0), TX(5096), made(SHAPE(956), {Value(1.0)})}; invoke(t86184, NM(565), SITE(56121), t86185, uint32_t(6)); }); });
(void)({ const Value t86186 = p_40935; ({ const Value t86187[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5549), TX(5550)}; invoke(t86186, NM(204), SITE(56122), t86187, uint32_t(7)); }); });
for (Walk t86188(listed({listed({Value((-12.0)), TX(1748), TX(913)}), listed({Value(45.0), TX(2391), TX(1750)})})); t86188.next();) { const Value t86189 = listOf(t86188.now()); Value y_40937 = element(t86189, 0.0); Value hi_40938 = element(t86189, 1.0); Value lo_40939 = element(t86189, 2.0);
{
{ double i_40940 = 0.0;
for (; (i_40940 <= 4.0); (i_40940 = (i_40940 + 1.0))) {
{
Value an2_40941 = ({ const Value t86191[] = {Value((62.0 + (i_40940 * 14.0)))}; call(G.clk_168, undefined, t86191, uint32_t(1)); }); double c2_40942 = std::cos(num(an2_40941)); double q2_40943 = std::sin(num(an2_40941));
(void)({ const Value t86192 = p_40935; ({ const Value t86193[] = {(({ double t86194 = i_40940; (t86194 == (less(y_40937, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5546) : TX(5547)), Value((truthy(Jmod(i_40940, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_40942 * 34.0))), add(y_40937, Value((q2_40943 * 34.0))), Value((75.0 + (c2_40942 * 43.0))), add(y_40937, Value((q2_40943 * 43.0)))}; invoke(t86192, NM(195), SITE(56123), t86193, uint32_t(6)); }); });
}
} }
(void)({ const Value t86195 = p_40935; ({ const Value t86196[] = {hi_40938, Value(91.0), Value((num(y_40937) - 18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86195, NM(60), SITE(56124), t86196, uint32_t(6)); }); });
(void)({ const Value t86197 = p_40935; ({ const Value t86198[] = {lo_40939, Value(91.0), add(y_40937, Value(18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86197, NM(60), SITE(56125), t86198, uint32_t(6)); }); });
}
}
return undefined;
}
// front 5886
Value w5984(const Call& c) { Globals& G = *now_; (void)c;     Value p_41061 = c[0]; Value S37_41062 = c[1]; 
Value R3_41063 = get(S37_41062, NM(1067), SITE(56453));
(void)({ const double t86726 = 0.9; set(get(p_41061, NM(0), SITE(56454)), NM(151), Value(t86726), SITE(56455)); t86726; });
(void)({ const Value t86727 = p_41061; ({ const Value t86728[] = {S37_41062, Value((num(R3_41063) * 0.54)), Value((num(R3_41063) * 0.86)), Value(81.6), Value(4.4), TX(5647)}; invoke(t86727, NM(869), SITE(56456), t86728, uint32_t(6)); }); });
(void)({ const Value t86729 = p_41061; ({ const Value t86730[] = {S37_41062, Value((num(R3_41063) * 0.86)), R3_41063, Value(81.6), Value(4.4), TX(5648)}; invoke(t86729, NM(869), SITE(56457), t86730, uint32_t(6)); }); });
Value a2_41064 = ({ const Value t86731 = p_41061; ({ const Value t86732[] = {S37_41062, R3_41063}; invoke(t86731, NM(1353), SITE(56458), t86732, uint32_t(2)); }); }); double c2_41065 = std::cos(num(a2_41064)); double s2_41066 = std::sin(num(a2_41064));
(void)({ const Value t86733 = p_41061; ({ const Value t86734[] = {TX(5649), Value(4.4), Value((c2_41065 * 64.0)), Value((s2_41066 * 64.0)), Value((c2_41065 * 84.0)), Value((s2_41066 * 84.0))}; invoke(t86733, NM(195), SITE(56459), t86734, uint32_t(6)); }); });
Value b_41067 = ({ const Value t86735[] = {Value((-149.0))}; call(G.clk_168, undefined, t86735, uint32_t(1)); }); double d_41068 = std::cos(num(b_41067)); double e_41069 = std::sin(num(b_41067));
(void)({ const Value t86736 = p_41061; ({ const Value t86737[] = {TX(5650), Value(2.6), Value((d_41068 * 78.0)), Value((e_41069 * 78.0)), Value((d_41068 * 92.0)), Value((e_41069 * 92.0))}; invoke(t86736, NM(195), SITE(56460), t86737, uint32_t(6)); }); });
(void)({ const double t86738 = 1.0; set(get(p_41061, NM(0), SITE(56461)), NM(151), Value(t86738), SITE(56462)); t86738; });
return undefined;
}
// back 6103
Value w6000(const Call& c) { (void)c; Value self = c.self;    Value p_41148 = c[0]; Value S37_41149 = c[1]; 
(void)({ const Value t87007 = p_41148; ({ const Value t87008[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(231), TX(5450), Value(1.6)}; invoke(t87007, NM(242), SITE(56629), t87008, uint32_t(5)); }); });
(void)({ const Value t87009 = p_41148; ({ const Value t87010[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5109), TX(5600)}; invoke(t87009, NM(242), SITE(56630), t87010, uint32_t(4)); }); });
for (Walk t87011(listed({Value((-1.0)), Value(1.0)})); t87011.next();) { Value m3_41151 = t87011.now();
{
(void)({ const Value t87012 = self; ({ const Value t87013[] = {p_41148, m3_41151, Value(0.0), Value(1.0), TX(5701)}; invoke(t87012, NM(550), SITE(56631), t87013, uint32_t(5)); }); });
(void)({ const Value t87014 = self; ({ const Value t87015[] = {p_41148, m3_41151, Value(({ Value t87016 = get(S37_41149, NM(1067), SITE(56632)); (num(t87016) / num(get(S37_41149, NM(252), SITE(56633)))); })), Value(1.0), TX(5702)}; invoke(t87014, NM(550), SITE(56634), t87015, uint32_t(5)); }); });
}
}
double st4_41150 = ({ Value t87018 = get(S37_41149, NM(2452), SITE(56635)); (num(t87018) * ((({ Value t87017 = get(S37_41149, NM(252), SITE(56636)); (num(t87017) / num(get(S37_41149, NM(2452), SITE(56637)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_41152 = 0.0;
for (; ({ double t87020 = v_41152; less(Value(t87020), get(S37_41149, NM(252), SITE(56638)), 2); }); (void)(v_41152 = (v_41152 + st4_41150))) {
{
double f3_41153 = ({ double t87021 = v_41152; (t87021 / num(get(S37_41149, NM(252), SITE(56639)))); }); const Value t87024 = listOf(({ const Value t87022 = self; ({ const Value t87023[] = {Value(f3_41153), Value(1.0)}; invoke(t87022, NM(6), SITE(56640), t87023, uint32_t(2)); }); })); Value a2_41154 = element(t87024, 0.0); Value b_41155 = element(t87024, 1.0); Value z_41156 = (({ double t87025 = v_41152; less(Value(t87025), get(S37_41149, NM(1067), SITE(56641)), 3); }) ? TX(1434) : TX(252));
(void)({ const Value t87026 = p_41148; ({ const Value t87027[] = {Value(toStr(Value(({ double t87028 = v_41152; (t87028 / num(get(S37_41149, NM(2433), SITE(56642)))); })))), ((f3_41153 < 0.4) ? Value((num(a2_41154) - 9.0)) : a2_41154), ((f3_41153 < 0.4) ? add(b_41155, Value(((f3_41153 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41155) - 9.5))), Value((9.6 + (f3_41153 * 2.0))), z_41156, made(SHAPE(1037), {Value(700.0)})}; invoke(t87026, NM(60), SITE(56643), t87027, uint32_t(6)); }); });
(void)({ const Value t87029 = p_41148; ({ const Value t87030[] = {Value(toStr(Value(({ double t87031 = v_41152; (t87031 / num(get(S37_41149, NM(2433), SITE(56644)))); })))), Value(((f3_41153 < 0.4) ? (9.0 - num(a2_41154)) : (-num(a2_41154)))), ((f3_41153 < 0.4) ? add(b_41155, Value(((f3_41153 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41155) - 9.5))), Value((9.6 + (f3_41153 * 2.0))), z_41156, made(SHAPE(1037), {Value(700.0)})}; invoke(t87029, NM(60), SITE(56645), t87030, uint32_t(6)); }); });
}
} }
(void)({ const Value t87032 = p_41148; ({ const Value t87033[] = {add(add(TX(4794), get(S37_41149, NM(2433), SITE(56646))), TX(5703)), Value(0.0), Value((-70.0)), Value(7.6), TX(5704)}; invoke(t87032, NM(565), SITE(56647), t87033, uint32_t(5)); }); });
return undefined;
}
// pos 6866
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41518 = c[0]; Value r_41519 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t88104[] = {Value((num(r_41519) / num(get(S37_41518, NM(252), SITE(57360)))))}; call(G.clamp3_167, undefined, t88104, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// h4 9716
Value f6264(double q3_42434, Value world_42373, Box* i_42415, Value n3_42362) { Globals& G = *now_; 
return ({ const Value t90153[] = {get(world_42373, NM(72), SITE(58927)), Value((1400.0 + q3_42434)), i_42415->v, n3_42362}; call(G.hash_29, undefined, t90153, uint32_t(4)); });
}
// tri 9989
Value w6277(const Call& c) { (void)c;     Value P14_42497 = c[0]; Value a2_42498 = c[1]; Value b_42499 = c[2]; Value w_42500 = c[3]; Value h4_42501 = c[4]; Value q2_42502 = c[5]; Value t90242 = c[6]; if (t90242.undef()) t90242 = Value(0.5); Value ov3_42503 = t90242; 
return ({ const Value t90243 = P14_42497; ({ const Value t90244[] = {listed({listed({Value((num(a2_42498) - num(ov3_42503))), Value((num(b_42499) - 0.3))}), listed({add(a2_42498, Value((num(w_42500) / 2.0))), add(b_42499, h4_42501)}), listed({add(add(a2_42498, w_42500), ov3_42503), Value((num(b_42499) - 0.3))})}), ({ const Value t90245 = P14_42497; ({ const Value t90246[] = {q2_42502}; invoke(t90245, NM(209), SITE(59002), t90246, uint32_t(1)); }); })}; invoke(t90243, NM(203), SITE(59003), t90244, uint32_t(2)); }); });
}
// clock 9992
Value w6280(const Call& c) { (void)c;     Value P14_42517 = c[0]; Value a2_42518 = c[1]; Value b_42519 = c[2]; Value r_42520 = c[3]; 
(void)({ const Value t90253 = P14_42517; ({ const Value t90254[] = {a2_42518, b_42519, r_42520, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t90253, NM(207), SITE(59007), t90254, uint32_t(4)); }); });
(void)({ const Value t90255 = P14_42517; ({ const Value t90256[] = {listed({listed({listed({a2_42518, b_42519}), listed({a2_42518, add(b_42519, Value((num(r_42520) * 0.7)))})}), listed({listed({a2_42518, b_42519}), listed({add(a2_42518, Value((num(r_42520) * 0.5))), add(b_42519, Value((num(r_42520) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t90255, NM(205), SITE(59008), t90256, uint32_t(3)); }); });
return undefined;
}
// q2 11200
Value f6372(Value l_43041, Value f3_43042, Value c2_43034, Value x_43028, Value m3_43030, Value y_43029) { 
(void)({ const Value t91637 = c2_43034; invoke(t91637, NM(132), SITE(59825), nullptr, uint32_t(0)); });
(void)({ const Value t91638 = l_43041; ({ const Value t91639[] = {Value(function(w6373, "", 2, {c2_43034, x_43028, m3_43030, y_43029}, 2))}; invoke(t91638, NM(12), SITE(59826), t91639, uint32_t(1)); }); });
(void)({ const Value t91640 = c2_43034; invoke(t91640, NM(137), SITE(59827), nullptr, uint32_t(0)); });
(void)({ const Value t91641 = f3_43042; set(c2_43034, NM(49), t91641, SITE(59828)); t91641; });
(void)({ const Value t91642 = c2_43034; invoke(t91642, NM(134), SITE(59829), nullptr, uint32_t(0)); });
(void)({ const Value t91643 = c2_43034; invoke(t91643, NM(136), SITE(59830), nullptr, uint32_t(0)); });
return undefined;
}
// alpvillage 11227
Value w6374(const Call& c) { (void)c;     Value K_43047 = c[0]; Value i_43048 = c[1]; Value T4_43049 = c[2]; 
const Value t91648 = T4_43049; needObject(t91648); Value m3_43050 = get(t91648, NM(191), SITE(59831)); Value r_43051 = get(t91648, NM(97), SITE(59832)); Value g_43052 = ({ const Value t91649 = K_43047; ({ const Value t91650[] = {Value(0.55), m3_43050}; invoke(t91649, NM(349), SITE(59833), t91650, uint32_t(2)); }); }); double mm_43053 = (num(m3_43050) * num(g_43052)); double n3_43054 = (8.0 + double(i32((num(({ const Value t91651[] = {Value(1.0)}; call(r_43051, undefined, t91651, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_43056 = Value(array());
{ double j_43058 = 0.0;
for (; (j_43058 < n3_43054); (j_43058 = (j_43058 + 1.0))) {
{
double a2_43059 = ({ double t91654 = ((j_43058 - (n3_43054 / 2.0)) * 12.5); (t91654 + (num(({ const Value t91653[] = {Value(2.0), Value(j_43058)}; call(r_43051, undefined, t91653, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_43059 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t91655 = l_43056; ({ const Value t91656[] = {listed({Value(a2_43059), Value(((num(({ const Value t91657[] = {Value(3.0), Value(j_43058)}; call(r_43051, undefined, t91657, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_43058)})}; invoke(t91655, NM(5), SITE(59834), t91656, uint32_t(1)); }); });
}
} }
(void)({ const Value t91658 = l_43056; ({ const Value t91659[] = {Value(function(w6376, "", 2, {}, 2))}; invoke(t91658, NM(21), SITE(59835), t91659, uint32_t(1)); }); });
(void)({ double t91660 = (num(get(T4_43049, NM(76), SITE(59836))) - (4.0 * mm_43053)); double t91661 = (f6375(0.0, T4_43049) - (3.0 * mm_43053)); f200(K_43047, Value(t91660), Value(t91661), Value((mm_43053 * 1.12)), made(SHAPE(1121), {get(i_43048, NM(72), SITE(59837)), get(T4_43049, NM(197), SITE(59838)), get(T4_43049, NM(195), SITE(59839))})); });
for (Walk t91662(l_43056); t91662.next();) { const Value t91663 = listOf(t91662.now()); Value a2_43062 = element(t91663, 0.0); Value up6_43063 = element(t91663, 1.0); Value j_43064 = element(t91663, 2.0);
(void)({ Value t91669 = ({ Value t91664 = get(T4_43049, NM(76), SITE(59840)); add(t91664, Value((num(a2_43062) * mm_43053))); }); double t91670 = (({ Value t91665 = get(T4_43049, NM(33), SITE(59841)); (num(t91665) - (num(up6_43063) * mm_43053)); }) + 1.5); double t91671 = (mm_43053 * (0.92 + (0.16 * num(({ const Value t91666[] = {Value(5.0), j_43064}; call(r_43051, undefined, t91666, uint32_t(2)); }))))); f194(K_43047, t91669, Value(t91670), Value(t91671), made(SHAPE(1122), {Value((8.0 + (6.0 * num(({ const Value t91667[] = {Value(4.0), j_43064}; call(r_43051, undefined, t91667, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t91668[] = {Value(6.0), j_43064}; call(r_43051, undefined, t91668, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_43048, NM(72), SITE(59842))) * 7.0)), j_43064), get(T4_43049, NM(197), SITE(59843)), get(T4_43049, NM(195), SITE(59844))})); });
}
return undefined;
}
// function 11579
Value w6417(const Call& c) { (void)c;   const Value r_43279 = c.fn->held_()[0];  Value q2_43318 = c[0]; 
return Value(({ double t92389 = (num(element(q2_43318, 1.0)) - 10.0); (t92389 - (11.0 * num(({ const Value t92388[] = {Value(60.0), Value(Jround(num(element(q2_43318, 0.0))))}; call(r_43279, undefined, t92388, uint32_t(2)); })))); }));
}
// fences 11685
Value w6421(const Call& c) { (void)c;     Value K_43361 = c[0]; Value i_43362 = c[1]; Value T4_43363 = c[2]; 
const Value t92484 = K_43361; needObject(t92484); Value c2_43364 = get(t92484, NM(99), SITE(60431)); const Value t92485 = T4_43363; needObject(t92485); Value m3_43365 = get(t92485, NM(191), SITE(60432)); Value X_43366 = get(t92485, NM(76), SITE(60433)); Value y_43367 = get(t92485, NM(33), SITE(60434)); double W6_43368 = 210.0;
(void)({ const Value t92486 = c2_43364; invoke(t92486, NM(132), SITE(60435), nullptr, uint32_t(0)); });
{ double e_43371 = 0.0;
for (; (e_43371 <= 30.0); (e_43371 = (e_43371 + 1.0))) {
{
double u_43372 = ((e_43371 / 15.0) - 1.0);
(void)({ const Value t92488 = c2_43364; ({ const Value t92489[] = {add(X_43366, Value(((u_43372 * W6_43368) * num(m3_43365)))), Value((num(y_43367) - ((f6422(u_43372, i_43362) - 2.0) * num(m3_43365))))}; invoke(t92488, NM(138), SITE(60436), t92489, uint32_t(2)); }); });
}
} }
(void)({ const Value t92490 = c2_43364; ({ const Value t92491[] = {add(X_43366, Value((W6_43368 * num(m3_43365)))), add(y_43367, Value((12.0 * num(m3_43365))))}; invoke(t92490, NM(138), SITE(60437), t92491, uint32_t(2)); }); });
(void)({ const Value t92492 = c2_43364; ({ const Value t92493[] = {Value((num(X_43366) - (W6_43368 * num(m3_43365)))), add(y_43367, Value((12.0 * num(m3_43365))))}; invoke(t92492, NM(138), SITE(60438), t92493, uint32_t(2)); }); });
(void)({ const Value t92494 = c2_43364; invoke(t92494, NM(137), SITE(60439), nullptr, uint32_t(0)); });
(void)({ const Value t92499 = ({ const Value t92495 = K_43361; ({ const Value t92496[] = {({ const Value t92497 = K_43361; ({ const Value t92498[] = {get(K_43361, NM(336), SITE(60440)), get(get(K_43361, NM(190), SITE(60441)), NM(238), SITE(60442)), get(T4_43363, NM(337), SITE(60443))}; invoke(t92497, NM(189), SITE(60444), t92498, uint32_t(3)); }); })}; invoke(t92495, NM(188), SITE(60445), t92496, uint32_t(1)); }); }); set(c2_43364, NM(49), t92499, SITE(60446)); t92499; });
(void)({ const Value t92500 = c2_43364; invoke(t92500, NM(134), SITE(60447), nullptr, uint32_t(0)); });
(void)({ const Value t92501 = get(T4_43363, NM(195), SITE(60448)); set(c2_43364, NM(131), t92501, SITE(60449)); t92501; });
(void)({ const double t92502 = 0.7; set(c2_43364, NM(135), Value(t92502), SITE(60450)); t92502; });
(void)({ const Value t92503 = c2_43364; invoke(t92503, NM(136), SITE(60451), nullptr, uint32_t(0)); });
(void)({ const Value t92504 = get(T4_43363, NM(195), SITE(60452)); set(c2_43364, NM(131), t92504, SITE(60453)); t92504; });
(void)({ const double t92505 = Jmax(0.7, (0.3 * num(m3_43365))); set(c2_43364, NM(135), Value(t92505), SITE(60454)); t92505; });
(void)({ const Value t92506 = c2_43364; invoke(t92506, NM(132), SITE(60455), nullptr, uint32_t(0)); });
{ double j_43373 = 0.0;
for (; (j_43373 < 7.0); (j_43373 = (j_43373 + 1.0))) {
{
double a2_43374 = ((num(({ const Value t92508 = T4_43363; ({ const Value t92509[] = {Value(1.0), Value(j_43373)}; invoke(t92508, NM(97), SITE(60456), t92509, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_43375 = add(X_43366, Value((a2_43374 * num(m3_43365)))); double Y02_43376 = (num(y_43367) - (({ double t92510 = (f6422(((a2_43374 + 12.0) / W6_43368), i_43362) - 8.0); Jmin(t92510, (10.0 + (j_43373 * 5.0))); }) * num(m3_43365)));
{ double e_43377 = 0.0;
for (; (e_43377 < 7.0); (e_43377 = (e_43377 + 1.0))) {
{
(void)({ const Value t92512 = c2_43364; ({ const Value t92513[] = {add(x_43375, Value(((e_43377 * 4.0) * num(m3_43365)))), Value(Y02_43376)}; invoke(t92512, NM(139), SITE(60457), t92513, uint32_t(2)); }); });
(void)({ const Value t92514 = c2_43364; ({ const Value t92515[] = {add(x_43375, Value((((e_43377 * 4.0) - 0.8) * num(m3_43365)))), Value((Y02_43376 - (3.6 * num(m3_43365))))}; invoke(t92514, NM(138), SITE(60458), t92515, uint32_t(2)); }); });
}
} }
for (Walk t92516(listed({Value(1.2), Value(2.4), Value(3.4)})); t92516.next();) { Value b_43378 = t92516.now();
{
(void)({ const Value t92517 = c2_43364; ({ const Value t92518[] = {Value((num(x_43375) - (0.8 * num(m3_43365)))), Value((Y02_43376 - (num(b_43378) * num(m3_43365))))}; invoke(t92517, NM(139), SITE(60459), t92518, uint32_t(2)); }); });
(void)({ const Value t92519 = c2_43364; ({ const Value t92520[] = {add(x_43375, Value((24.0 * num(m3_43365)))), Value((Y02_43376 - (num(b_43378) * num(m3_43365))))}; invoke(t92519, NM(138), SITE(60460), t92520, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t92527 = ({ const Value t92521 = K_43361; ({ const Value t92522[] = {({ const Value t92523 = K_43361; ({ const Value t92524[] = {({ const Value t92525 = get(K_43361, NM(190), SITE(60461)); ({ const Value t92526[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t92525, NM(229), SITE(60462), t92526, uint32_t(1)); }); }), get(get(K_43361, NM(190), SITE(60463)), NM(238), SITE(60464)), get(T4_43363, NM(337), SITE(60465))}; invoke(t92523, NM(189), SITE(60466), t92524, uint32_t(3)); }); })}; invoke(t92521, NM(188), SITE(60467), t92522, uint32_t(1)); }); }); set(c2_43364, NM(131), t92527, SITE(60468)); t92527; });
(void)({ const Value t92528 = c2_43364; invoke(t92528, NM(136), SITE(60469), nullptr, uint32_t(0)); });
return undefined;
}
// dogsled 12303
Value w6452(const Call& c) { Globals& G = *now_; (void)c;     Value K_43597 = c[0]; Value q2_43598 = c[1]; Value T4_43599 = c[2]; 
Value a2_43600 = ({ const Value t93315[] = {K_43597, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t93316 = T4_43599; ({ const Value t93317[] = {Value(1.0)}; invoke(t93316, NM(97), SITE(61073), t93317, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93315, uint32_t(5)); }); const Value t93318 = K_43597; needObject(t93318); Value c2_43601 = get(t93318, NM(99), SITE(61074)); const Value t93319 = T4_43599; needObject(t93319); Value m3_43602 = get(t93319, NM(191), SITE(61075)); Value d_43603 = get(a2_43600, NM(85), SITE(61076));
{ double j_43606 = 0.0;
for (; (j_43606 < 6.0); (j_43606 = (j_43606 + 1.0))) {
(void)({ const Value t93321 = K_43597; ({ const Value t93322[] = {TX(495), ({ Value t93325 = ({ Value t93323 = get(q2_43598, NM(81), SITE(61077)); add(t93323, get(a2_43600, NM(0), SITE(61078))); }); add(t93325, Value((num(d_43603) * ({ double t93324 = (2.4 + (double(i32(j_43606) >> (u32(1.0) & 31)) * 1.5)); (t93324 + (double(i32(j_43606) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t93326 = get(q2_43598, NM(74), SITE(61079)); (num(t93326) - (double(i32(j_43606) & i32(1.0)) * 0.5)); })), made(SHAPE(383), {d_43603, Value(({ double t93327 = (num(get(a2_43600, NM(1204), SITE(61080))) * 4.0); (t93327 + j_43606); })), (truthy(double(i32(j_43606) & i32(1.0))) ? TX(6053) : TX(6054)), Value((num(get(K_43597, NM(94), SITE(61081))) * 6.0))})}; invoke(t93321, NM(914), SITE(61082), t93322, uint32_t(4)); }); });
} }
const Value t93331 = listOf(({ const Value t93328 = T4_43599; ({ const Value t93329[] = {({ Value t93330 = get(q2_43598, NM(81), SITE(61083)); add(t93330, get(a2_43600, NM(0), SITE(61084))); })}; invoke(t93328, NM(6), SITE(61085), t93329, uint32_t(1)); }); })); Value x_43604 = element(t93331, 0.0); Value y_43605 = element(t93331, 1.0);
(void)({ const Value t93334 = ({ const Value t93332 = T4_43599; ({ const Value t93333[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t93332, NM(134), SITE(61086), t93333, uint32_t(1)); }); }); set(c2_43601, NM(131), t93334, SITE(61087)); t93334; });
(void)({ const double t93335 = Jmax(1.2, (0.1 * num(m3_43602))); set(c2_43601, NM(135), Value(t93335), SITE(61088)); t93335; });
(void)({ const Value t93336 = c2_43601; invoke(t93336, NM(132), SITE(61089), nullptr, uint32_t(0)); });
(void)({ const Value t93337 = c2_43601; ({ const Value t93338[] = {Value((num(x_43604) - ((num(d_43603) * 1.4) * num(m3_43602)))), y_43605}; invoke(t93337, NM(139), SITE(61090), t93338, uint32_t(2)); }); });
(void)({ const Value t93339 = c2_43601; ({ const Value t93340[] = {add(x_43604, Value(((num(d_43603) * 1.0) * num(m3_43602)))), y_43605}; invoke(t93339, NM(138), SITE(61091), t93340, uint32_t(2)); }); });
(void)({ const Value t93341 = c2_43601; ({ const Value t93342[] = {add(x_43604, Value(((num(d_43603) * 1.5) * num(m3_43602)))), Value((num(y_43605) - (0.1 * num(m3_43602)))), add(x_43604, Value(((num(d_43603) * 1.3) * num(m3_43602)))), Value((num(y_43605) - (0.6 * num(m3_43602))))}; invoke(t93341, NM(322), SITE(61092), t93342, uint32_t(4)); }); });
(void)({ const Value t93343 = c2_43601; ({ const Value t93344[] = {Value((num(x_43604) - ((num(d_43603) * 1.0) * num(m3_43602)))), Value((num(y_43605) - (0.4 * num(m3_43602))))}; invoke(t93343, NM(138), SITE(61093), t93344, uint32_t(2)); }); });
(void)({ const Value t93345 = c2_43601; ({ const Value t93346[] = {Value((num(x_43604) - ((num(d_43603) * 1.0) * num(m3_43602)))), y_43605}; invoke(t93345, NM(139), SITE(61094), t93346, uint32_t(2)); }); });
(void)({ const Value t93347 = c2_43601; ({ const Value t93348[] = {Value((num(x_43604) - ((num(d_43603) * 1.2) * num(m3_43602)))), Value((num(y_43605) - (1.1 * num(m3_43602))))}; invoke(t93347, NM(138), SITE(61095), t93348, uint32_t(2)); }); });
(void)({ const Value t93349 = c2_43601; invoke(t93349, NM(136), SITE(61096), nullptr, uint32_t(0)); });
(void)({ const Value t93350 = K_43597; ({ const Value t93351[] = {Value(({ Value t93353 = ({ Value t93352 = get(q2_43598, NM(81), SITE(61097)); add(t93352, get(a2_43600, NM(0), SITE(61098))); }); (num(t93353) - (num(d_43603) * 1.4)); })), get(q2_43598, NM(74), SITE(61099)), ({ Obj* t93354 = object(4); copyInto(t93354, ({ const Value t93355 = K_43597; ({ const Value t93356[] = {get(q2_43598, NM(78), SITE(61100))}; invoke(t93355, NM(323), SITE(61101), t93356, uint32_t(1)); }); })); t93354->put(NM(85), d_43603); t93354->put(NM(115), Value(3.0)); t93354->put(NM(116), element(G.HATS_424, 0.0)); Value{t93354}; })}; invoke(t93350, NM(96), SITE(61102), t93351, uint32_t(3)); }); });
return undefined;
}
// function 14017
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value K_44517 = c[0]; Value i_44518 = c[1]; Value T4_44519 = c[2]; 
Value y_44520 = ({ const Value t96283 = K_44517; ({ const Value t96284[] = {Value(0.0), get(i_44518, NM(74), SITE(62972))}; invoke(t96283, NM(261), SITE(62973), t96284, uint32_t(2)); }); });
if (less(y_44520, get(K_44517, NM(258), SITE(62974)), 1)) {
return undefined;
}
double k_44521 = double(i32((num(({ const Value t96285 = T4_44519; ({ const Value t96286[] = {Value(1.0)}; invoke(t96285, NM(97), SITE(62975), t96286, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44522 = (less(({ const Value t96287 = T4_44519; ({ const Value t96288[] = {Value(2.0)}; invoke(t96287, NM(97), SITE(62976), t96288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44523 = ({ Value t96294 = get(i_44518, NM(81), SITE(62977)); add(t96294, ({ const Value t96289[] = {K_44517, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t96290 = T4_44519; ({ const Value t96291[] = {Value(3.0)}; invoke(t96290, NM(97), SITE(62978), t96291, uint32_t(1)); }); }))))), ({ const Value t96292 = T4_44519; ({ const Value t96293[] = {Value(4.0)}; invoke(t96292, NM(97), SITE(62979), t96293, uint32_t(1)); }); }), Value(dir_44522)}; call(G.run_268, undefined, t96289, uint32_t(5)); })); }); Value g_44524 = ({ const Value t96295 = K_44517; ({ const Value t96296[] = {Value(0.11), get(T4_44519, NM(191), SITE(62980))}; invoke(t96295, NM(349), SITE(62981), t96296, uint32_t(2)); }); }); Value P14_44525 = ({ Value t96300 = ({ Obj* t96297 = object(3); copyInto(t96297, T4_44519); t96297->put(NM(76), ({ const Value t96298 = K_44517; ({ const Value t96299[] = {x_44523, get(i_44518, NM(74), SITE(62982))}; invoke(t96298, NM(260), SITE(62983), t96299, uint32_t(2)); }); })); t96297->put(NM(33), y_44520); Value{t96297}; }); f89(K_44517, t96300, made(SHAPE(1148), {g_44524, Value(dir_44522)})); }); Value len_44526 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_44521);
if ((std::fabs((({ Value t96303 = ({ const Value t96301 = P14_44525; ({ const Value t96302[] = {Value(0.0)}; invoke(t96301, NM(76), SITE(62984), t96302, uint32_t(1)); }); }); (num(t96303) - num(get(get(K_44517, NM(204), SITE(62985)), NM(0), SITE(62986)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_44521 < 2.0)) {
{
(void)({ const Value t96304[] = {P14_44525, len_44526, Value(13.0), ({ Value t96307 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t96307, double(i32((num(({ const Value t96305 = T4_44519; ({ const Value t96306[] = {Value(5.0)}; invoke(t96305, NM(97), SITE(62987), t96306, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_431, undefined, t96304, uint32_t(5)); });
(void)({ const Value t96308 = P14_44525; ({ const Value t96309[] = {Value(((-num(len_44526)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96308, NM(204), SITE(62988), t96309, uint32_t(5)); }); });
(void)({ const Value t96310 = P14_44525; ({ const Value t96311[] = {Value(((-num(len_44526)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96310, NM(204), SITE(62989), t96311, uint32_t(5)); }); });
(void)({ const Value t96312 = P14_44525; ({ const Value t96313[] = {Value(((-num(len_44526)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_44518, NM(72), SITE(62990))}; invoke(t96312, NM(214), SITE(62991), t96313, uint32_t(9)); }); });
(void)({ const Value t96314 = P14_44525; ({ const Value t96315[] = {Value(((-num(len_44526)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t96314, NM(204), SITE(62992), t96315, uint32_t(6)); }); });
if (!truthy(k_44521)) {
{ double e_44527 = 0.0;
for (; (e_44527 < 9.0); (e_44527 = (e_44527 + 1.0))) {
{
double h4_44528 = (1.0 + double(i32((num(({ const Value t96317 = T4_44519; ({ const Value t96318[] = {Value(6.0), Value(e_44527)}; invoke(t96317, NM(97), SITE(62993), t96318, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_44529 = 0.0;
for (; (q2_44529 < h4_44528); (q2_44529 = (q2_44529 + 1.0))) {
(void)({ const Value t96320 = P14_44525; ({ const Value t96321[] = {Value(({ double t96322 = ((-num(len_44526)) * 0.34); (t96322 + (e_44527 * 14.4)); })), Value((13.4 + (q2_44529 * 5.0))), Value(13.4), Value(5.0), ({ Value t96326 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t96326, double(i32((num(({ const Value t96323 = T4_44519; ({ const Value t96324[] = {Value(7.0), Value(({ double t96325 = (e_44527 * 5.0); (t96325 + q2_44529); }))}; invoke(t96323, NM(97), SITE(62994), t96324, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_44519, NM(191), SITE(62995)), Value(0.5), 1))}; invoke(t96320, NM(204), SITE(62996), t96321, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t96327 = P14_44525; ({ const Value t96328[] = {listed({listed({listed({Value(((-num(len_44526)) * 0.34)), Value(15.6)}), listed({Value((num(len_44526) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_44526) * 0.3)), Value(13.0)}), listed({Value((num(len_44526) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_44519, NM(191), SITE(62997))))))}; invoke(t96327, NM(205), SITE(62998), t96328, uint32_t(3)); }); });
}
(void)({ const Value t96329 = P14_44525; ({ const Value t96330[] = {listed({listed({listed({Value((num(len_44526) * 0.44)), Value(14.0)}), listed({Value((num(len_44526) * 0.44)), Value(28.0)})})}), get(P14_44525, NM(196), SITE(62999)), Value(0.7)}; invoke(t96329, NM(205), SITE(63000), t96330, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t96331[] = {P14_44525, len_44526, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_431, undefined, t96331, uint32_t(5)); });
(void)({ const Value t96332 = P14_44525; ({ const Value t96333[] = {Value(((-num(len_44526)) * 0.42)), Value(11.0), Value((num(len_44526) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96332, NM(204), SITE(63001), t96333, uint32_t(5)); }); });
(void)({ const Value t96334 = P14_44525; ({ const Value t96335[] = {Value(((-num(len_44526)) * 0.36)), Value(21.0), Value((num(len_44526) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96334, NM(204), SITE(63002), t96335, uint32_t(5)); }); });
(void)({ const Value t96336 = P14_44525; ({ const Value t96337[] = {Value(((-num(len_44526)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_44526) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_44518, NM(72), SITE(63003)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t96336, NM(214), SITE(63004), t96337, uint32_t(10)); }); });
(void)({ const Value t96338 = P14_44525; ({ const Value t96339[] = {Value(((-num(len_44526)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t96338, NM(204), SITE(63005), t96339, uint32_t(5)); }); });
(void)({ const Value t96340 = P14_44525; ({ const Value t96341[] = {Value(((-num(len_44526)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t96340, NM(220), SITE(63006), t96341, uint32_t(8)); }); });
}
}
(void)({ const Value t96342 = P14_44525; ({ const Value t96343[] = {Value((num(len_44526) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96342, NM(217), SITE(63007), t96343, uint32_t(5)); }); });
(void)({ const Value t96344 = P14_44525; ({ const Value t96345[] = {Value(((-num(len_44526)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96344, NM(217), SITE(63008), t96345, uint32_t(5)); }); });
return undefined;
}
// one2 15347
Value w6664(const Call& c) { (void)c;     Value K_45003 = c[0]; Value q2_45004 = c[1]; Value d_45005 = c[2]; Value o_45006 = c[3]; Value t97248 = c[4]; if (t97248.undef()) t97248 = Value(0.0); Value i_45007 = t97248; 
return ({ const Value t97249 = K_45003; ({ const Value t97250[] = {add(get(q2_45004, NM(81), SITE(63585)), d_45005), get(q2_45004, NM(74), SITE(63586)), ({ Obj* t97251 = object(2); copyInto(t97251, ({ const Value t97252 = K_45003; ({ const Value t97253[] = {add(Value((num(get(q2_45004, NM(78), SITE(63587))) * 3.0)), i_45007)}; invoke(t97252, NM(323), SITE(63588), t97253, uint32_t(1)); }); })); copyInto(t97251, o_45006); Value{t97251}; })}; invoke(t97249, NM(96), SITE(63589), t97250, uint32_t(3)); }); });
}
// function 15973
Value w6724(const Call& c) { (void)c;     Value __45401 = c[0]; Value e_45402 = c[1]; 
return listed({Value(((-7.0) + ((num(e_45402) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_45402) * 0.525)))))});
}
// box2 17649
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value more7_45600 = c[0]; 
return ({ Obj* t98724 = object(9); t98724->put(NM(507), Value(1.5)); t98724->put(NM(508), Value((-12.1))); t98724->put(NM(401), Value(4.0)); t98724->put(NM(169), TX(6133)); t98724->put(NM(527), G.UNDER_567); t98724->put(NM(156), TX(6134)); t98724->put(NM(32), G.BOG_566); t98724->put(NM(509), listed({Value((-12.1)), Value(1.0)})); copyInto(t98724, more7_45600); Value{t98724}; });
}
// function 18953
Value w6859(const Call& c) { (void)c;   const Value prep_45903 = c.fn->held_()[0]; const Value L2_45894 = c.fn->held_()[1]; const Value V3_45888 = c.fn->held_()[2]; const Value moto2_45885 = c.fn->held_()[3];  Value o2_45905 = c[0]; 
(void)({ const Value t99579[] = {o2_45905}; call(prep_45903, undefined, t99579, uint32_t(1)); });
(void)({ const Value t99580 = L2_45894; set(o2_45905, NM(119), t99580, SITE(65282)); t99580; });
(void)({ const double t99581 = 1200.0; set(o2_45905, NM(305), Value(t99581), SITE(65283)); t99581; });
(void)({ const double t99582 = 9.0; set(o2_45905, NM(454), Value(t99582), SITE(65284)); t99582; });
(void)({ const double t99583 = 9.0; set(o2_45905, NM(1010), Value(t99583), SITE(65285)); t99583; });
(void)({ const Value t99585 = ({ const Value t99584 = V3_45888; set(o2_45905, NM(565), t99584, SITE(65286)); t99584; }); set(o2_45905, NM(445), t99585, SITE(65287)); t99585; });
(void)({ const double t99586 = 7.5; set(o2_45905, NM(77), Value(t99586), SITE(65288)); t99586; });
(void)({ const bool t99587 = !truthy(moto2_45885); set(o2_45905, NM(2534), Value(t99587), SITE(65289)); t99587; });
(void)({ const double t99588 = 3.4; set(o2_45905, NM(2535), Value(t99588), SITE(65290)); t99588; });
(void)({ const double t99589 = 3.4; set(o2_45905, NM(569), Value(t99589), SITE(65291)); t99589; });
(void)({ const double t99590 = 0.4; set(o2_45905, NM(267), Value(t99590), SITE(65292)); t99590; });
(void)({ const double t99591 = Jmax(num(get(o2_45905, NM(38), SITE(65293))), 72.0); set(o2_45905, NM(38), Value(t99591), SITE(65294)); t99591; });
(void)({ const double t99592 = Jmax(num(get(o2_45905, NM(563), SITE(65295))), 190.0); set(o2_45905, NM(563), Value(t99592), SITE(65296)); t99592; });
return undefined;
}
// edge 19748
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46324 = c[0]; Value side7_46325 = c[1]; 
Value T4_46326 = get(self, NM(798), SITE(66386)); Value h4_46327 = ({ const Value t100610[] = {o_46324}; call(G.halfOf_635, undefined, t100610, uint32_t(1)); });
double free4_46328 = 9.0;
{ double k_46330 = 0.0;
for (; (k_46330 < 5.0); (k_46330 = (k_46330 + 1.0))) {
(void)(free4_46328 = ({ double t100617 = free4_46328; Jmin(t100617, num((truthy(get(T4_46326, NM(253), SITE(66392))) ? ({ const Value t100612 = get(T4_46326, NM(253), SITE(66387)); ({ const Value t100613[] = {({ Value t100616 = get(o_46324, NM(81), SITE(66388)); add(t100616, Value((({ double t100615 = ({ double t100614 = k_46330; (t100614 * num(get(o_46324, NM(141), SITE(66389)))); }); (t100615 * num(get(o_46324, NM(85), SITE(66390)))); }) * 0.7))); }), side7_46325}; invoke(t100612, NM(1109), SITE(66391), t100613, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_46329 = ({ const Value t100618 = get(T4_46326, NM(32), SITE(66393)); ({ const Value t100619[] = {get(o_46324, NM(81), SITE(66394))}; invoke(t100618, NM(87), SITE(66395), t100619, uint32_t(1)); }); });
return (less(side7_46325, Value(0.0), 1) ? add(Value(({ Value t100621 = ({ const Value t100620[] = {q2_46329}; call(G.nearOf_42, undefined, t100620, uint32_t(1)); }); (num(t100621) - free4_46328); })), h4_46327) : Value((num(({ Value t100623 = ({ const Value t100622[] = {q2_46329}; call(G.farOf_43, undefined, t100622, uint32_t(1)); }); add(t100623, Value(free4_46328)); })) - num(h4_46327))));
}
// function 20073
Value w6978(const Call& c) { (void)c;     Value __46504 = c[0]; Value i_46505 = c[1]; 
return Value((Jmod(num(i_46505), 3.0) < 2.0));
}
// room 20498
Value w7011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46691 = c[0]; 
Value E2_46692 = get(self, NM(253), SITE(67537));
if (!truthy(E2_46692)) {
return Value((-9.0));
}
bool me_46693 = equal(o_46691, self); Value X_46694 = (me_46693 ? get(self, NM(81), SITE(67538)) : get(o_46691, NM(81), SITE(67539))); Value dir_46695 = (me_46693 ? Value(1.0) : get(o_46691, NM(85), SITE(67540))); double v_46696 = ((num(({ const Value t101737 = get(o_46691, NM(141), SITE(67541)); truthy(t101737) ? t101737 : Value(0.0); })) * num(dir_46695)) * 0.6);
double free4_46697 = 9.0;
{ double k_46699 = 0.0;
for (; (k_46699 < 4.0); (k_46699 = (k_46699 + 1.0))) {
(void)(free4_46697 = ({ double t101741 = free4_46697; Jmin(t101741, num(({ const Value t101739 = E2_46692; ({ const Value t101740[] = {add(X_46694, Value((k_46699 * v_46696))), dir_46695}; invoke(t101739, NM(1109), SITE(67542), t101740, uint32_t(2)); }); }))); }));
} }
Value q2_46698 = ({ const Value t101742 = get(self, NM(32), SITE(67543)); ({ const Value t101743[] = {X_46694}; invoke(t101742, NM(87), SITE(67544), t101743, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t101745 = ({ Value t101744 = add(Value(1.9), (less(dir_46695, Value(0.0), 1) ? get(q2_46698, NM(1127), SITE(67545)) : get(q2_46698, NM(305), SITE(67546)))); add(t101744, Value(free4_46697)); }); (num(t101745) - (equal(get(o_46691, NM(107), SITE(67548)), TX(1826)) ? 0.3 : (truthy(get(o_46691, NM(562), SITE(67547))) ? 1.27 : 0.95))); }))) / (me_46693 ? 2.4 : 3.7)));
}
// drum 21745
Value w7100(const Call& c) { Globals& G = *now_; (void)c;     Value t_47137 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t103071[] = {Value(0.0), ({ const Value t103072[] = {Value((num(t_47137) * 13.0))}; call(G.sin2_668, undefined, t103072, uint32_t(1)); })}; call(G.max2_671, undefined, t103071, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t103073[] = {Value(0.0), ({ const Value t103074[] = {Value(((num(t_47137) * 13.0) + 2.4))}; call(G.sin2_668, undefined, t103074, uint32_t(1)); })}; call(G.max2_671, undefined, t103073, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t103075[] = {Value((num(t_47137) * 6.5))}; call(G.sin2_668, undefined, t103075, uint32_t(1)); }))))});
}
// veil 25393
Value w7228(const Call& c) { (void)c;     Value c2_47475 = c[0]; Value q2_47476 = c[1]; 
if (!truthy(get(q2_47476, NM(805), SITE(69308)))) {
{
Value H5_47477 = get(q2_47476, NM(401), SITE(69309)); Value g_47478 = ({ const Value t103629 = ({ const Value t103627 = c2_47475; ({ const Value t103628[] = {Value(0.0), Value(0.0), Value(0.0), H5_47477}; invoke(t103627, NM(225), SITE(69310), t103628, uint32_t(4)); }); }); set(q2_47476, NM(805), t103629, SITE(69311)); t103629; });
(void)({ const Value t103630 = g_47478; ({ const Value t103631[] = {Value(0.0), TX(6195)}; invoke(t103630, NM(226), SITE(69312), t103631, uint32_t(2)); }); });
(void)({ const Value t103632 = g_47478; ({ const Value t103633[] = {Value(0.42), TX(6196)}; invoke(t103632, NM(226), SITE(69313), t103633, uint32_t(2)); }); });
(void)({ const Value t103634 = g_47478; ({ const Value t103635[] = {Value(0.62), TX(6197)}; invoke(t103634, NM(226), SITE(69314), t103635, uint32_t(2)); }); });
(void)({ const Value t103636 = g_47478; ({ const Value t103637[] = {Value(1.0), TX(6198)}; invoke(t103636, NM(226), SITE(69315), t103637, uint32_t(2)); }); });
}
}
return get(q2_47476, NM(805), SITE(69316));
}
// function 25878
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47668 = c[0]; 
return ({ const Value t104027 = ({ const Value t104025 = get(self, NM(1404), SITE(69601)); ({ const Value t104026[] = {element(q2_47668, 0.0)}; invoke(t104025, NM(10), SITE(69602), t104026, uint32_t(1)); }); }); !truthy(t104027) ? t104027 : Value(!truthy(element(q2_47668, 2.0))); });
}
// locked 26214
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(839), SITE(69798)), NM(885), SITE(69799))) ? ({ const Value t104284 = ({ const Value t104283 = get(self, NM(839), SITE(69795)); invoke(t104283, NM(232), SITE(69796), nullptr, uint32_t(0)); }); ({ const Value t104285[] = {Value(function(w7315, "", 1, {}, 2))}; invoke(t104284, NM(4), SITE(69797), t104285, uint32_t(1)); }); }) : Value(array()));
}
// function 27968
Value w7446(const Call& c) { (void)c;     Value a2_48274 = c[0]; 
(void)({ const double t106269 = 0.0; set(a2_48274, NM(433), Value(t106269), SITE(71528)); t106269; });
(void)({ const Value t106270 = TX(48); set(a2_48274, NM(84), t106270, SITE(71529)); t106270; });
return undefined;
}
// roll4 32223
static Sleeper g7504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48434 = c.fn->held_()[0]; const Value b_48435 = c.fn->held_()[1]; const Value S37_48432 = c.fn->held_()[2]; Value x_48437 = c[0]; Value end_48438 = c[1]; 
(void)({ const Value t107147 = TX(1712); set(a2_48434, NM(433), t107147, SITE(72174)); t107147; });
(void)({ const Value t107148 = TX(1712); set(a2_48434, NM(84), t107148, SITE(72175)); t107148; });
double dir_48439 = (less(x_48437, get(a2_48434, NM(0), SITE(72176)), 0) ? (-1.0) : 1.0);
(void)({ const double t107150 = ({ const double t107149 = dir_48439; set(b_48435, NM(85), Value(t107149), SITE(72177)); t107149; }); set(a2_48434, NM(85), Value(t107150), SITE(72178)); t107150; });
while ((((num(x_48437) - num(get(a2_48434, NM(0), SITE(72179)))) * dir_48439) > 0.0)) {
{
Value dt_48440 = (co_await Rest{undefined});
if (truthy(({ const Value t107151 = get(S37_48432, NM(839), SITE(72180)); ({ const Value t107152[] = {add(get(a2_48434, NM(0), SITE(72181)), Value((dir_48439 * 1.2))), get(a2_48434, NM(74), SITE(72182)), get(a2_48434, NM(0), SITE(72183)), get(a2_48434, NM(74), SITE(72184))}; invoke(t107151, NM(909), SITE(72185), t107152, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t107153 = a2_48434; const Value t107155 = get(t107153, NM(0), SITE(72186)); const Value t107156 = add(t107155, Value(((dir_48439 * 3.4) * num(dt_48440)))); set(t107153, NM(0), t107156, SITE(72187)); t107156; });
(void)({ const Value t107157 = add(get(a2_48434, NM(0), SITE(72188)), Value((dir_48439 * 0.1))); set(b_48435, NM(0), t107157, SITE(72189)); t107157; });
}
}
co_return undefined;
}
Value w7504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32522
Value w7528(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48505 = c[0]; Value i_48506 = c[1]; 
return ({ const Value t107776 = a2_48505; ({ const Value t107777[] = {Value(({ Value t107778 = get(S37_48500, NM(0), SITE(72604)); (num(t107778) - (num(i_48506) * 0.5)); })), get(S37_48500, NM(74), SITE(72605))}; invoke(t107776, NM(886), SITE(72606), t107777, uint32_t(2)); }); });
}
// function 32613
Value w7542(const Call& c) { (void)c;     Value j_48541 = c[0]; 
return get(j_48541, NM(825), SITE(72730));
}
// function 32819
static Sleeper g7562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48596 = c[0]; 
Value l_48597 = Value(array());
{ double i_48599 = 0.0;
for (; (i_48599 < 4.0); (i_48599 = (i_48599 + 1.0))) {
{
Value a2_48600 = ({ const Value t108351 = S37_48596; ({ const Value t108352[] = {({ const Value t108353 = S37_48596; ({ const Value t108354[] = {TX(653), TX(867), TX(925), TX(652), TX(16), TX(699)}; invoke(t108353, NM(887), SITE(73017), t108354, uint32_t(6)); }); }), TX(35)}; invoke(t108351, NM(888), SITE(73018), t108352, uint32_t(2)); }); });
(void)({ const Value t108355 = a2_48600; const Value t108357 = get(t108355, NM(0), SITE(73019)); const double t108358 = (num(t108357) - (i_48599 * 0.8)); set(t108355, NM(0), Value(t108358), SITE(73020)); t108358; });
(void)({ const Value t108359 = l_48597; ({ const Value t108360[] = {a2_48600}; invoke(t108359, NM(5), SITE(73021), t108360, uint32_t(1)); }); });
}
} }
Value f3_48598 = ({ const Value t108361 = S37_48596; ({ const Value t108362[] = {({ const Value t108363 = S37_48596; ({ const Value t108364[] = {TX(653), TX(699)}; invoke(t108363, NM(887), SITE(73022), t108364, uint32_t(2)); }); }), TX(35)}; invoke(t108361, NM(888), SITE(73023), t108362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108365 = S37_48596; ({ Arr* t108366 = array(2); t108366->push(({ const Value t108367 = f3_48598; ({ const Value t108368[] = {add(get(S37_48596, NM(0), SITE(73024)), Value(2.4)), get(S37_48596, NM(74), SITE(73025))}; invoke(t108367, NM(886), SITE(73026), t108368, uint32_t(2)); }); })); spread(t108366, ({ const Value t108369 = l_48597; ({ const Value t108370[] = {Value(function(w7563, "", 2, {S37_48596}, 2))}; invoke(t108369, NM(41), SITE(73027), t108370, uint32_t(1)); }); })); const Value t108366r = invoke(t108365, NM(232), SITE(73028), t108366->a, uint32_t(t108366->n)); keep(t108366); t108366r; }); })});
(void)({ const double t108371 = (-1.0); set(f3_48598, NM(85), Value(t108371), SITE(73029)); t108371; });
(void)({ const Value t108372 = l_48597; ({ const Value t108373[] = {Value(function(w7564, "", 1, {}, 2))}; invoke(t108372, NM(12), SITE(73030), t108373, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108374 = S37_48596; ({ Arr* t108375 = array(2); t108375->push(({ const Value t108376 = f3_48598; ({ const Value t108377[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t108376, NM(890), SITE(73031), t108377, uint32_t(3)); }); })); spread(t108375, ({ const Value t108378 = l_48597; ({ const Value t108379[] = {Value(function(w7565, "", 1, {S37_48596}, 2))}; invoke(t108378, NM(41), SITE(73032), t108379, uint32_t(1)); }); })); const Value t108375r = invoke(t108374, NM(232), SITE(73033), t108375->a, uint32_t(t108375->n)); keep(t108375); t108375r; }); })});
(void)({ const Value t108380 = S37_48596; ({ const Value t108381[] = {TX(1195), Value((-24.0)), f3_48598}; invoke(t108380, NM(870), SITE(73034), t108381, uint32_t(3)); }); });
if (truthy(({ const Value t108382 = S37_48596; ({ const Value t108383[] = {Value(0.4)}; invoke(t108382, NM(571), SITE(73035), t108383, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t108384 = element(l_48597, 0.0); ({ const Value t108385[] = {TX(997), Value(2.0)}; invoke(t108384, NM(890), SITE(73036), t108385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108386 = f3_48598; ({ const Value t108387[] = {TX(773), Value(2.0)}; invoke(t108386, NM(890), SITE(73037), t108387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108388 = f3_48598; ({ const Value t108389[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t108388, NM(890), SITE(73038), t108389, uint32_t(3)); }); })});
(void)({ const Value t108390 = S37_48596; ({ const Value t108391[] = {TX(1195), Value((-24.0)), f3_48598}; invoke(t108390, NM(870), SITE(73039), t108391, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t108392 = f3_48598; ({ const Value t108393[] = {TX(797), Value(1.6)}; invoke(t108392, NM(890), SITE(73040), t108393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108394 = S37_48596; ({ Arr* t108395 = array(2); t108395->push(({ const Value t108396 = f3_48598; ({ const Value t108397[] = {Value(1.0)}; invoke(t108396, NM(892), SITE(73041), t108397, uint32_t(1)); }); })); spread(t108395, ({ const Value t108398 = l_48597; ({ const Value t108399[] = {Value(function(w7566, "", 1, {}, 2))}; invoke(t108398, NM(41), SITE(73042), t108399, uint32_t(1)); }); })); const Value t108395r = invoke(t108394, NM(232), SITE(73043), t108395->a, uint32_t(t108395->n)); keep(t108395); t108395r; }); })});
co_return undefined;
}
Value w7562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 33751
static Sleeper g7595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108781 = c[0]; if (t108781.undef()) t108781 = Value(0.0); Value side7_48717 = t108781; Value t108782 = c[1]; if (t108782.undef()) t108782 = Value(object()); Value o_48718 = t108782; 
{ double n3_48719 = 0.0;
for (; (n3_48719 < 3.0); (n3_48719 = (n3_48719 + 1.0))) {
{
const Value t108784 = listOf(get(get(self, NM(839), SITE(73361)), NM(288), SITE(73362))); Value a2_48720 = element(t108784, 0.0); Value b_48721 = element(t108784, 1.0); Value sd_48722 = ({ const Value t108786 = side7_48717; truthy(t108786) ? t108786 : Value((({ double t108785 = (num(get(self, NM(0), SITE(73363))) - num(a2_48720)); (t108785 < (num(b_48721) - num(get(self, NM(0), SITE(73364))))); }) ? (-1.0) : 1.0)); }); Value X02_48723 = (less(sd_48722, Value(0.0), 0) ? ({ const Value t108787[] = {Value((-75.0)), Value((num(a2_48720) - 2.5))}; call(G.max8_974, undefined, t108787, uint32_t(2)); }) : ({ const Value t108788[] = {Value(75.0), add(b_48721, Value(2.5))}; call(G.min8_973, undefined, t108788, uint32_t(2)); })); Value z0_48724 = ({ const Value t108789 = get(o_48718, NM(74), SITE(73365)); !t108789.none() ? t108789 : get(self, NM(74), SITE(73366)); });
Value X_48725 = X02_48723;
if (!truthy(get(self, NM(404), SITE(73367)))) {
{ double i_48726 = 0.0;
for (; truthy(({ const bool t108792 = (i_48726 < 6.0); !t108792 ? Value(t108792) : ({ const Value t108791[] = {get(self, NM(839), SITE(73368)), self, X_48725, z0_48724, made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t108791, uint32_t(5)); }); })); (i_48726 = (i_48726 + 1.0))) {
(void)(X_48725 = ({ Value t108793 = X_48725; add(t108793, Value((num(sd_48722) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t108794 = self; ({ const Value t108795[] = {X_48725, ({ const Value t108796 = get(o_48718, NM(74), SITE(73369)); !t108796.none() ? t108796 : (truthy(get(self, NM(404), SITE(73372))) ? get(G.Z2_981, NM(79), SITE(73370)) : get(self, NM(74), SITE(73371))); }), o_48718}; invoke(t108794, NM(886), SITE(73373), t108795, uint32_t(3)); }); })});
if ((({ Value t108797 = get(self, NM(0), SITE(73374)); less(t108797, Value((num(element(get(get(self, NM(839), SITE(73375)), NM(288), SITE(73376)), 0.0)) - 1.0)), 0); }) || ({ Value t108798 = get(self, NM(0), SITE(73377)); less(t108798, add(element(get(get(self, NM(839), SITE(73378)), NM(288), SITE(73379)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t108799 = true; set(self, NM(896), Value(t108799), SITE(73380)); t108799; });
co_return undefined;
}
Value w7595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 33982
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48812 = c[0]; Value x_48813 = c[1]; Value z_48814 = c[2]; Value t109129 = c[3]; if (t109129.undef()) t109129 = Value(60.0); Value secs_48815 = t109129; Value t109130 = c[4]; if (t109130.undef()) t109130 = Value(object()); Value o_48816 = t109130; 
Value a2_48817 = ({ const Value t109131[] = {self, ({ Obj* t109132 = object(3); t109132->put(NM(904), kind3_48812); t109132->put(NM(903), add(get(get(self, NM(839), SITE(73644)), NM(93), SITE(73645)), secs_48815)); copyInto(t109132, o_48816); Value{t109132}; }), x_48813, z_48814}; construct(G.Actor_988, t109131, uint32_t(4)); });
(void)({ const Value t109133 = get(get(self, NM(839), SITE(73646)), NM(37), SITE(73647)); ({ const Value t109134[] = {a2_48817}; invoke(t109133, NM(5), SITE(73648), t109134, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(839), SITE(73649)), NM(37), SITE(73650)), SITE(73651)), Value(14.0), 1)) {
(void)({ const Value t109135 = get(get(self, NM(839), SITE(73652)), NM(37), SITE(73653)); invoke(t109135, NM(200), SITE(73654), nullptr, uint32_t(0)); });
}
if ((equal(kind3_48812, TX(5)) && !equal(({ Value t109137; t109137 = ({ const Value t109138 = get(get(self, NM(839), SITE(73655)), NM(897), SITE(73656)); if (t109138.none()) goto L109136; get(t109138, NM(62), SITE(73657)); }); L109136: t109137; }), TX(40)))) {
(void)({ const Value t109139 = self; ({ const Value t109140[] = {TX(6265), Value((-30.0)), a2_48817, ({ const Value t109141 = self; ({ const Value t109142[] = {Value(4.0), Value(9.0)}; invoke(t109141, NM(86), SITE(73658), t109142, uint32_t(2)); }); })}; invoke(t109139, NM(870), SITE(73659), t109140, uint32_t(4)); }); });
}
return a2_48817;
}
// step 34192
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48906 = c[0]; 
Value dt_48907 = ({ const Value t109433[] = {Value(({ Value t109435 = get(st4_48906, NM(94), SITE(73913)); (num(t109435) - num(({ const Value t109434 = get(self, NM(94), SITE(73914)); !t109434.none() ? t109434 : get(st4_48906, NM(94), SITE(73915)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_979, undefined, t109433, uint32_t(3)); });
(void)({ const Value t109436 = get(st4_48906, NM(94), SITE(73916)); set(self, NM(94), t109436, SITE(73917)); t109436; });
(void)({ const Value t109437 = get(st4_48906, NM(897), SITE(73918)); set(self, NM(897), t109437, SITE(73919)); t109437; });
(void)({ const Value t109439 = ({ const Value t109438 = get(st4_48906, NM(907), SITE(73920)); truthy(t109438) ? t109438 : get(self, NM(907), SITE(73921)); }); set(self, NM(907), t109439, SITE(73922)); t109439; });
Value far6_48908 = ({ const Value t109440 = get(st4_48906, NM(288), SITE(73923)); !truthy(t109440) ? t109440 : Value((less(element(get(st4_48906, NM(288), SITE(73924)), 0.0), Value(45.0), 1) || less(element(get(st4_48906, NM(288), SITE(73925)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_48906, NM(288), SITE(73926)))) {
(void)({ const Value t109443 = (truthy(({ const bool t109442 = ({ Value t109441 = get(st4_48906, NM(772), SITE(73929)); equal(t109441, ({ 0.0; undefined; })); }); t109442 ? Value(t109442) : far6_48908; })) ? null : made(SHAPE(1326), {get(st4_48906, NM(772), SITE(73927)), get(st4_48906, NM(249), SITE(73928))})); set(self, NM(772), t109443, SITE(73930)); t109443; });
}
(void)({ const Value t109444 = (truthy(far6_48908) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_48906, NM(288), SITE(73931))); set(self, NM(288), t109444, SITE(73932)); t109444; });
(void)({ const Value t109447 = (truthy(({ const Value t109446 = get(st4_48906, NM(815), SITE(73934)); !truthy(t109446) ? t109446 : Value(less(({ const Value t109445[] = {get(get(st4_48906, NM(815), SITE(73935)), NM(0), SITE(73936))}; call(G.abs7_975, undefined, t109445, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_48906, NM(815), SITE(73933)) : null); set(self, NM(815), t109447, SITE(73937)); t109447; });
if (!truthy(get(st4_48906, NM(897), SITE(73938)))) {
{
if (truthy(({ const Value t109448 = lengthOf(get(self, NM(2645), SITE(73939)), SITE(73940)); truthy(t109448) ? t109448 : lengthOf(get(self, NM(37), SITE(73941)), SITE(73942)); }))) {
(void)({ const Value t109449 = self; invoke(t109449, NM(149), SITE(73943), nullptr, uint32_t(0)); });
}
(void)({ const Value t109450 = null; set(self, NM(1205), t109450, SITE(73944)); t109450; });
return undefined;
}
}
if (({ Value t109451 = get(self, NM(1205), SITE(73945)); !equal(t109451, get(get(st4_48906, NM(897), SITE(73946)), NM(81), SITE(73947))); })) {
{
(void)({ const Value t109452 = self; invoke(t109452, NM(149), SITE(73948), nullptr, uint32_t(0)); });
(void)({ const Value t109453 = get(get(st4_48906, NM(897), SITE(73949)), NM(81), SITE(73950)); set(self, NM(1205), t109453, SITE(73951)); t109453; });
(void)({ const double t109454 = 0.0; set(self, NM(2646), Value(t109454), SITE(73952)); t109454; });
(void)({ const Value t109455 = self; invoke(t109455, NM(900), SITE(73953), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_48907)) {
return undefined;
}
(void)({ const Value t109456 = self; const Value t109458 = get(t109456, NM(93), SITE(73954)); const Value t109459 = add(t109458, dt_48907); set(t109456, NM(93), t109459, SITE(73955)); t109459; });
if (truthy(get(st4_48906, NM(91), SITE(73956)))) {
(void)({ const Value t109460 = self; const Value t109462 = get(t109460, NM(2646), SITE(73957)); const Value t109463 = add(t109462, dt_48907); set(t109460, NM(2646), t109463, SITE(73958)); t109463; });
} else {
if (less(({ const Value t109464[] = {get(st4_48906, NM(141), SITE(73959))}; call(G.abs7_975, undefined, t109464, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t109466 = ({ const Value t109465[] = {Value(0.0), Value((num(get(self, NM(2646), SITE(73960))) - num(dt_48907)))}; call(G.max8_974, undefined, t109465, uint32_t(2)); }); set(self, NM(2646), t109466, SITE(73961)); t109466; });
}
}
for (Walk t109467(get(get(self, NM(1370), SITE(73962)), NM(156), SITE(73963))); t109467.next();) { Value g_48909 = t109467.now();
if (truthy(({ const Value t109468 = get(g_48909, NM(1313), SITE(73964)); !truthy(t109468) ? t109468 : Value(less(get(g_48909, NM(93), SITE(73965)), Value(0.8), 3)); }))) {
{
(void)({ const bool t109469 = false; set(g_48909, NM(1313), Value(t109469), SITE(73966)); t109469; });
(void)({ const Value t109473 = ({ const Value t109470[] = {({ const Value t109471 = get(self, NM(267), SITE(73967)); truthy(t109471) ? t109471 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t109472 = self; invoke(t109472, NM(1274), SITE(73968), nullptr, uint32_t(0)); })))))}; call(G.max8_974, undefined, t109470, uint32_t(2)); }); set(self, NM(267), t109473, SITE(73969)); t109473; });
Value S37_48910 = ({ const Value t109474[] = {self, made(SHAPE(1327), {TX(6267), Value(0.0), Value(true)}), made(SHAPE(185), {Value(({ Value t109475 = get(g_48909, NM(81), SITE(73970)); (num(t109475) - num(get(get(st4_48906, NM(897), SITE(73971)), NM(81), SITE(73972)))); })), Value((30.0 - num(get(g_48909, NM(820), SITE(73973)))))})}; construct(G.Scene_989, t109474, uint32_t(3)); });
(void)({ const Value t109476 = get(S37_48910, NM(1363), SITE(73974)); ({ const Value t109477[] = {g_48909}; invoke(t109476, NM(5), SITE(73975), t109477, uint32_t(1)); }); });
(void)({ const Value t109478 = S37_48910; set(g_48909, NM(2108), t109478, SITE(73976)); t109478; });
(void)({ const Value t109479 = self; ({ const Value t109480[] = {S37_48910, ({ const Value t109481[] = {S37_48910, ({ const Value t109482 = S37_48910; ({ const Value t109483[] = {g_48909}; invoke(t109482, NM(2642), SITE(73977), t109483, uint32_t(1)); }); })}; call(G.visit_5349, undefined, t109481, uint32_t(2)); })}; invoke(t109479, NM(304), SITE(73978), t109480, uint32_t(2)); }); });
}
}
}
{ Value i_48911 = lengthOf(get(self, NM(2645), SITE(73979)), SITE(73980));
for (; truthy(({ const double t109485 = num(i_48911); i_48911 = Value((t109485 - 1.0)); t109485; })); ) {
{
Value S37_48912 = ({ Value t109486 = get(self, NM(2645), SITE(73981)); element(t109486, i_48911); });
Value on13_48913 = undefined;
{ try {
(void)(on13_48913 = ({ const Value t109488 = S37_48912; ({ const Value t109489[] = {dt_48907}; invoke(t109488, NM(370), SITE(73982), t109489, uint32_t(1)); }); }));
}
 catch (Thrown& t109487) { (void)t109487; Value e_48914 = t109487.v;
(void)(on13_48913 = Value(false));
if (truthy(get(self, NM(2647), SITE(73983)))) {
throw Thrown{({ const Value t109490 = global(NM(2), SITE(73984)); ({ const Value t109491[] = {e_48914, made(SHAPE(1328), {get(get(S37_48912, NM(857), SITE(73985)), NM(1), SITE(73986))})}; invoke(t109490, NM(400), SITE(73987), t109491, uint32_t(2)); }); })};
}
(void)({ const Value t109492 = global(NM(2151), SITE(73988)); ({ const Value t109493[] = {TX(6268), get(get(S37_48912, NM(857), SITE(73989)), NM(1), SITE(73990)), e_48914}; invoke(t109492, NM(58), SITE(73991), t109493, uint32_t(3)); }); });
} }
if (!truthy(on13_48913)) {
(void)({ const Value t109494 = self; ({ const Value t109495[] = {S37_48912}; invoke(t109494, NM(82), SITE(73992), t109495, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(392), SITE(73993)))) {
{
(void)({ const Value t109496 = get(self, NM(392), SITE(73994)); ({ const Value t109497[] = {dt_48907}; invoke(t109496, NM(370), SITE(73995), t109497, uint32_t(1)); }); });
{ try {
(void)({ const Value t109499 = get(self, NM(2648), SITE(73996)); ({ const Value t109500[] = {dt_48907}; invoke(t109499, NM(370), SITE(73997), t109500, uint32_t(1)); }); });
}
 catch (Thrown& t109498) { (void)t109498; Value e_48915 = t109498.v;
if (truthy(get(self, NM(2647), SITE(73998)))) {
throw Thrown{({ const Value t109501 = global(NM(2), SITE(73999)); ({ const Value t109502[] = {e_48915, made(SHAPE(1328), {TX(1117)})}; invoke(t109501, NM(400), SITE(74000), t109502, uint32_t(2)); }); })};
}
(void)({ const Value t109503 = global(NM(2151), SITE(74001)); ({ const Value t109504[] = {TX(1117), e_48915}; invoke(t109503, NM(58), SITE(74002), t109504, uint32_t(2)); }); });
(void)({ const Value t109506 = ({ const Value t109505 = null; set(self, NM(392), t109505, SITE(74003)); t109505; }); set(self, NM(2648), t109506, SITE(74004)); t109506; });
} }
}
}
(void)({ const Value t109509 = ({ const Value t109507 = get(self, NM(37), SITE(74005)); ({ const Value t109508[] = {Value(function(w7656, "", 1, {self}, 2))}; invoke(t109507, NM(4), SITE(74006), t109508, uint32_t(1)); }); }); set(self, NM(37), t109509, SITE(74007)); t109509; });
(void)({ const bool t109510 = false; set(get(self, NM(1370), SITE(74008)), NM(445), Value(t109510), SITE(74009)); t109510; });
if (truthy(({ const Value t109511 = get(st4_48906, NM(91), SITE(74010)); !truthy(t109511) ? t109511 : Value(less(get(self, NM(2646), SITE(74011)), Value(1.5), 1)); }))) {
(void)({ const Value t109512 = self; ({ const Value t109513[] = {dt_48907}; invoke(t109512, NM(1289), SITE(74012), t109513, uint32_t(1)); }); });
}
for (Walk t109514(get(self, NM(2645), SITE(74013))); t109514.next();) { Value S37_48917 = t109514.now();
for (Walk t109515(get(S37_48917, NM(156), SITE(74014))); t109515.next();) { Value a2_48918 = t109515.now();
if (!truthy(get(a2_48918, NM(2649), SITE(74015)))) {
{
(void)({ const double t109516 = 1.0; set(a2_48918, NM(2649), Value(t109516), SITE(74016)); t109516; });
if (truthy(({ const Value t109518 = ({ const Value t109517 = get(a2_48918, NM(904), SITE(74017)); truthy(t109517) ? t109517 : get(a2_48918, NM(404), SITE(74018)); }); truthy(t109518) ? t109518 : get(a2_48918, NM(919), SITE(74019)); }))) {
continue;
}
double sg_48919 = (({ Value t109520 = get(a2_48918, NM(0), SITE(74020)); less(t109520, Value((num(({ Value t109519 = element(get(self, NM(288), SITE(74021)), 0.0); add(t109519, element(get(self, NM(288), SITE(74022)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_48920 = 0.0;
for (; truthy(({ const bool t109524 = (n3_48920 < 20.0); !t109524 ? Value(t109524) : ({ const Value t109522 = get(get(self, NM(1370), SITE(74023)), NM(156), SITE(74024)); ({ const Value t109523[] = {Value(function(w7657, "", 1, {a2_48918, self}, 2))}; invoke(t109522, NM(8), SITE(74025), t109523, uint32_t(1)); }); }); })); (n3_48920 = (n3_48920 + 1.0))) {
(void)({ const Value t109525 = a2_48918; const Value t109527 = get(t109525, NM(0), SITE(74026)); const Value t109528 = add(t109527, Value((sg_48919 * 0.5))); set(t109525, NM(0), t109528, SITE(74027)); t109528; });
} }
}
}
}
}
return undefined;
}
// at11 34547
Value f7722(Value q2_49144, Box* x_49114, Value x12_49104, Box* z_49115, Value z1_49105) { Globals& G = *now_; 
return ({ Value t110079 = x_49114->v; add(t110079, Value(({ double t110078 = (num(x12_49104) - num(x_49114->v)); (t110078 * num(({ const Value t110075[] = {Value(({ double t110077 = (num(q2_49144) - num(z_49115->v)); (t110077 / ({ const double t110076 = (num(z1_49105) - num(z_49115->v)); truthy(t110076) ? t110076 : 0.000001; })); }))}; call(G.clamp5_979, undefined, t110075, uint32_t(1)); }))); }))); });
}
// function 34570
Value w7730(const Call& c) { (void)c;   const Value P14_49153 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1];  Value K_49154 = c[0]; 
Value X_49155 = ({ Value t110098 = get(P14_49153, NM(81), SITE(74562)); add(t110098, get(a2_49152, NM(0), SITE(74563))); }); double m3_49156 = ({ Value t110100 = get(K_49154, NM(154), SITE(74564)); (num(t110100) / num(({ Value t110099 = get(a2_49152, NM(74), SITE(74565)); add(t110099, get(K_49154, NM(249), SITE(74566))); }))); });
return listed({get(a2_49152, NM(74), SITE(74567)), Value(function(w7731, "", 0, {K_49154, a2_49152, X_49155, Value(m3_49156)}, 2))});
}
// function 34572
Value w7731(const Call& c) { (void)c;   const Value K_49154 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1]; const Value X_49155 = c.fn->held_()[2]; const double m3_49156 = num(c.fn->held_()[3]);   
return ({ Value t110109 = ({ const Value t110101 = K_49154; ({ const Value t110102[] = {X_49155, get(a2_49152, NM(74), SITE(74568))}; invoke(t110101, NM(260), SITE(74569), t110102, uint32_t(2)); }); }); f1412(K_49154, a2_49152, t110109, ({ const Value t110103 = K_49154; ({ const Value t110104[] = {({ Value t110108 = ({ const Value t110105 = get(K_49154, NM(90), SITE(74570)); ({ const Value t110106[] = {X_49155}; invoke(t110105, NM(338), SITE(74571), t110106, uint32_t(1)); }); }); add(t110108, ({ const Value t110107 = get(a2_49152, NM(603), SITE(74572)); truthy(t110107) ? t110107 : Value(0.0); })); }), get(a2_49152, NM(74), SITE(74573))}; invoke(t110103, NM(261), SITE(74574), t110104, uint32_t(2)); }); }), m3_49156); });
}
// function 34596
Value w7739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0]; const Value k_49173 = c.fn->held_()[1];  Value q2_49175 = c[0]; 
Value o_49176 = ({ const Value t110170[] = {q2_49175}; call(G.hx4_980, undefined, t110170, uint32_t(1)); }); Value d_49177 = ({ const Value t110171 = K_49172; ({ const Value t110172[] = {({ const Value t110173 = get(K_49172, NM(190), SITE(74630)); ({ const Value t110174[] = {o_49176}; invoke(t110173, NM(229), SITE(74631), t110174, uint32_t(1)); }); }), get(get(K_49172, NM(190), SITE(74632)), NM(62), SITE(74633)), Value((0.25 * num(get(get(K_49172, NM(190), SITE(74634)), NM(179), SITE(74635)))))}; invoke(t110171, NM(189), SITE(74636), t110172, uint32_t(3)); }); });
return ({ const Value t110175 = K_49172; ({ const Value t110176[] = {(truthy(k_49173) ? ({ const Value t110177 = K_49172; ({ const Value t110178[] = {d_49177, listed({Value((num(element(o_49176, 0.0)) * 0.7)), Value((num(element(o_49176, 1.0)) * 0.63)), Value((num(element(o_49176, 2.0)) * 0.52))}), Value(({ double t110179 = (0.8 * num(k_49173)); (t110179 * num(get(get(K_49172, NM(190), SITE(74637)), NM(179), SITE(74638)))); }))}; invoke(t110177, NM(189), SITE(74639), t110178, uint32_t(3)); }); }) : d_49177)}; invoke(t110175, NM(188), SITE(74640), t110176, uint32_t(1)); }); });
}
// function 41283
Value w7980(const Call& c) { (void)c;     Value q2_50460 = c[0]; 
return ({ const Value t112761[] = {q2_50460, Value(16.0)}; call(global(NM(1075), SITE(76320)), undefined, t112761, uint32_t(2)); });
}
// some2 47833
double f8356(Value X_52744, Value world_52700) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t117987[] = {get(world_52700, NM(72), SITE(79901)), Value(2116.0), Value(Jround(num(X_52744)))}; call(G.hash_29, undefined, t117987, uint32_t(3)); }))));
}
Value w8356(const Call& c) { (void)c; const Value world_52700 = c.fn->held_()[0]; return Value(f8356(c[0], world_52700)); }
// function 53895
Value w8518(const Call& c) { (void)c;     const Value t120325 = listOf(c[0]); Value x_54058 = element(t120325, 0.0); Value y_54059 = element(t120325, 1.0); 
return listed({x_54058, y_54059});
}
// engadinvillage 54349
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value K_54331 = c[0]; Value i_54332 = c[1]; Value T4_54333 = c[2]; 
Value g_54334 = ({ const Value t121143 = K_54331; ({ const Value t121144[] = {Value(0.7), get(T4_54333, NM(191), SITE(81995))}; invoke(t121143, NM(349), SITE(81996), t121144, uint32_t(2)); }); }); Value P14_54335 = f89(K_54331, T4_54333, made(SHAPE(1143), {g_54334})); double n3_54336 = (8.0 + double(i32((num(({ const Value t121145 = T4_54333; ({ const Value t121146[] = {Value(1.0)}; invoke(t121145, NM(97), SITE(81997), t121146, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54337 = 1.0;
for (; (q2_54337 >= 0.0); (q2_54337 = (q2_54337 - 1.0))) {
{
if (!truthy(q2_54337)) {
{
double a2_54338 = (10.0 * (num(({ const Value t121148 = T4_54333; ({ const Value t121149[] = {Value(6.0)}; invoke(t121148, NM(97), SITE(81998), t121149, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t121150 = P14_54335; ({ const Value t121151[] = {Value((a2_54338 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t121150, NM(123), SITE(81999), t121151, uint32_t(8)); }); });
(void)({ const Value t121152 = P14_54335; ({ const Value t121153[] = {Value((a2_54338 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_54332, NM(72), SITE(82000)), Value(90.0)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t121152, NM(214), SITE(82001), t121153, uint32_t(10)); }); });
(void)({ const Value t121154[] = {P14_54335, Value(a2_54338), Value(2.0), Value(24.0), Value(5.0), get(i_54332, NM(72), SITE(82002)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1455, undefined, t121154, uint32_t(8)); });
}
}
{ double e_54339 = 0.0;
for (; ({ double t121156 = e_54339; (t121156 < (n3_54336 - q2_54337)); }); (e_54339 = (e_54339 + 1.0))) {
{
double a2_54340 = ({ double t121161 = ({ double t121160 = ((e_54339 - (n3_54336 / 2.0)) * 17.0); (t121160 + (6.0 * num(({ const Value t121157 = T4_54333; ({ const Value t121158[] = {Value(2.0), Value(({ double t121159 = e_54339; (t121159 + (q2_54337 * 20.0)); }))}; invoke(t121157, NM(97), SITE(82003), t121158, uint32_t(2)); }); })))); }); (t121161 + (q2_54337 * 8.0)); }); double w_54341 = (13.0 + (4.0 * num(({ const Value t121162 = T4_54333; ({ const Value t121163[] = {Value(3.0), Value(({ double t121164 = e_54339; (t121164 + (q2_54337 * 9.0)); }))}; invoke(t121162, NM(97), SITE(82004), t121163, uint32_t(2)); }); })))); double h4_54342 = (8.0 + (2.6 * num(({ const Value t121165 = T4_54333; ({ const Value t121166[] = {Value(4.0), Value(({ double t121167 = e_54339; (t121167 + (q2_54337 * 7.0)); }))}; invoke(t121165, NM(97), SITE(82005), t121166, uint32_t(2)); }); })))); Value wall4_54343 = ({ Value t121171 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t121171, double(i32((num(({ const Value t121168 = T4_54333; ({ const Value t121169[] = {Value(5.0), Value(({ double t121170 = e_54339; (t121170 + (q2_54337 * 5.0)); }))}; invoke(t121168, NM(97), SITE(82006), t121169, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t121172 = P14_54335; ({ const Value t121173[] = {listed({listed({Value(a2_54340), Value(((q2_54337 * 4.0) - 1.0))}), listed({Value(a2_54340), Value(((q2_54337 * 4.0) + h4_54342))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)))}), listed({Value((a2_54340 + w_54341)), Value(((q2_54337 * 4.0) + h4_54342))}), listed({Value((a2_54340 + w_54341)), Value(((q2_54337 * 4.0) - 1.0))})}), wall4_54343}; invoke(t121172, NM(203), SITE(82007), t121173, uint32_t(2)); }); });
(void)({ const Value t121174 = P14_54335; ({ const Value t121175[] = {listed({listed({Value((a2_54340 - 0.8)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value(((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)) + 0.4))}), listed({Value(((a2_54340 + w_54341) + 0.8)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value(((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)) - 0.5))})}), ({ const Value t121176 = P14_54335; ({ const Value t121177[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t121176, NM(209), SITE(82008), t121177, uint32_t(1)); }); })}; invoke(t121174, NM(203), SITE(82009), t121175, uint32_t(2)); }); });
(void)({ const Value t121178 = P14_54335; ({ const Value t121179[] = {Value((a2_54340 + 2.0)), Value(((q2_54337 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_54341 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t121181 = ({ Value t121180 = get(i_54332, NM(72), SITE(82010)); add(t121180, Value(e_54339)); }); add(t121181, Value((q2_54337 * 30.0))); })}; invoke(t121178, NM(214), SITE(82011), t121179, uint32_t(9)); }); });
if (!truthy(q2_54337)) {
(void)({ const Value t121182 = P14_54335; ({ const Value t121183[] = {listed({listed({Value(((a2_54340 + (w_54341 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_54340 + (w_54341 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_54340 + (w_54341 * 0.33))), Value(2.4)}), listed({Value(((a2_54340 + (w_54341 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_54340 + (w_54341 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t121182, NM(203), SITE(82012), t121183, uint32_t(3)); }); });
}
if (less(get(P14_54335, NM(191), SITE(82013)), Value(1.4), 1)) {
(void)({ const Value t121184 = P14_54335; ({ const Value t121185[] = {listed({listed({listed({Value((a2_54340 + 0.5)), Value((q2_54337 * 4.0))}), listed({Value((a2_54340 + 0.5)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))})}), listed({listed({Value(((a2_54340 + w_54341) - 0.5)), Value((q2_54337 * 4.0))}), listed({Value(((a2_54340 + w_54341) - 0.5)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t121184, NM(205), SITE(82014), t121185, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// marble 54593
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value K_54480 = c[0]; Value i_54481 = c[1]; Value T4_54482 = c[2]; 
Value g_54483 = ({ const Value t121603 = K_54480; ({ const Value t121604[] = {Value(0.5), get(T4_54482, NM(191), SITE(82300))}; invoke(t121603, NM(349), SITE(82301), t121604, uint32_t(2)); }); }); Value P14_54484 = f89(K_54480, T4_54482, made(SHAPE(1148), {g_54483, Value((less(({ const Value t121605 = T4_54482; ({ const Value t121606[] = {Value(1.0)}; invoke(t121605, NM(97), SITE(82302), t121606, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54485 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__54486 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_54487 = 0.0;
for (; (e_54487 <= 26.0); (e_54487 = (e_54487 + 1.0))) {
{
double u_54488 = (e_54487 / 26.0);
(void)({ const Value t121608 = hill__54486; ({ const Value t121609[] = {listed({Value(((-116.0) + (236.0 * u_54488))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_54488)))), 0.8)) + (14.0 * num(({ const Value t121610[] = {get(i_54481, NM(72), SITE(82303)), Value(6.0), Value((u_54488 * 7.0))}; call(G.noise_30, undefined, t121610, uint32_t(3)); })))) - 4.0))})}; invoke(t121608, NM(5), SITE(82304), t121609, uint32_t(1)); }); });
}
} }
(void)({ const Value t121611 = hill__54486; ({ const Value t121612[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t121611, NM(5), SITE(82305), t121612, uint32_t(1)); }); });
(void)({ const Value t121613 = P14_54484; ({ const Value t121614[] = {hill__54486, ({ const Value t121615[] = {K_54480, get(i_54481, NM(74), SITE(82306)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__421, undefined, t121615, uint32_t(4)); })}; invoke(t121613, NM(203), SITE(82307), t121614, uint32_t(2)); }); });
{ double e_54489 = 0.0;
for (; (e_54489 < 16.0); (e_54489 = (e_54489 + 1.0))) {
{
double a2_54490 = (less(({ const Value t121621 = T4_54482; ({ const Value t121622[] = {Value(20.0), Value(e_54489)}; invoke(t121621, NM(97), SITE(82310), t121622, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t121617 = T4_54482; ({ const Value t121618[] = {Value(21.0), Value(e_54489)}; invoke(t121617, NM(97), SITE(82308), t121618, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t121619 = T4_54482; ({ const Value t121620[] = {Value(21.0), Value(e_54489)}; invoke(t121619, NM(97), SITE(82309), t121620, uint32_t(2)); }); })))));
(void)({ const Value t121623 = P14_54484; ({ const Value t121624[] = {Value(a2_54490), Value(((-4.0) + ((26.0 * num(({ const Value t121625 = T4_54482; ({ const Value t121626[] = {Value(22.0), Value(e_54489)}; invoke(t121625, NM(97), SITE(82311), t121626, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_54490) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t121627 = T4_54482; ({ const Value t121628[] = {Value(23.0), Value(e_54489)}; invoke(t121627, NM(97), SITE(82312), t121628, uint32_t(2)); }); }))))), TX(90), Value(e_54489)}; invoke(t121623, NM(221), SITE(82313), t121624, uint32_t(5)); }); });
}
} }
{ Box* e_54491 = box(Value(0.0));
for (bool t121629 = false;; t121629 = true) { if (t121629) { e_54491 = box(e_54491->v); (e_54491->v = Value((num(e_54491->v) + 1.0)));
 } if (!less(e_54491->v, Value(6.0), 0)) break;
{
double a2_54492 = ({ double t121632 = ((-62.0) + (num(e_54491->v) * 9.0)); (t121632 + (6.0 * num(({ const Value t121630 = T4_54482; ({ const Value t121631[] = {Value(1.0), e_54491->v}; invoke(t121630, NM(97), SITE(82314), t121631, uint32_t(2)); }); })))); }); double W6_54493 = (128.0 - (num(e_54491->v) * 15.0));
(void)({ const Value t121633 = P14_54484; ({ const Value t121634[] = {Value(a2_54492), Value(((num(e_54491->v) * 13.0) - 4.0)), Value(W6_54493), Value(13.4), (truthy(double(i32(num(e_54491->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_54485)}; invoke(t121633, NM(204), SITE(82315), t121634, uint32_t(5)); }); });
(void)({ const Value t121635 = P14_54484; ({ const Value t121636[] = {({ const Value t121637 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t121638[] = {Value(function(w8567, "", 1, {Value(a2_54492), Value(W6_54493), Value(reinterpret_cast<uint64_t>(e_54491), 0)}, 2))}; invoke(t121637, NM(41), SITE(82316), t121638, uint32_t(1)); }); }), ({ const Value t121639 = K_54480; ({ const Value t121640[] = {G.BLACK2_263, Value(0.18)}; invoke(t121639, NM(188), SITE(82317), t121640, uint32_t(2)); }); }), Value(0.7)}; invoke(t121635, NM(205), SITE(82318), t121636, uint32_t(3)); }); });
}
} }
(void)({ const Value t121641 = P14_54484; ({ const Value t121642[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_54484, NM(191), SITE(82319))))))}; invoke(t121641, NM(205), SITE(82320), t121642, uint32_t(3)); }); });
(void)({ const Value t121643 = P14_54484; ({ const Value t121644[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_54485}; invoke(t121643, NM(204), SITE(82321), t121644, uint32_t(5)); }); });
{ double e_54495 = 0.0;
for (; (e_54495 < 5.0); (e_54495 = (e_54495 + 1.0))) {
(void)({ const Value t121646 = P14_54484; ({ const Value t121647[] = {Value(((-104.0) + (e_54495 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t121648 = T4_54482; ({ const Value t121649[] = {Value(3.0), Value(e_54495)}; invoke(t121648, NM(97), SITE(82322), t121649, uint32_t(2)); }); }))))), w_54485}; invoke(t121646, NM(204), SITE(82323), t121647, uint32_t(5)); }); });
} }
return undefined;
}
// function 54656
Value w8574(const Call& c) { (void)c;   const Value K_54511 = c.fn->held_()[0]; const Value mat5_54517 = c.fn->held_()[1]; const Value css11_54513 = c.fn->held_()[2]; const Value mixc12_54514 = c.fn->held_()[3]; const Value z_54512 = c.fn->held_()[4]; const Value L2_54515 = c.fn->held_()[5]; const double dark4_54516 = num(c.fn->held_()[6]);  Value q2_54520 = c[0]; 
return (less(get(K_54511, NM(300), SITE(82360)), Value(0.3), 1) ? f8573(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516) : ({ const Value t121694[] = {({ const Value t121695[] = {({ const Value t121696 = K_54511; ({ const Value t121697[] = {z_54512, ({ const Value t121698 = L2_54515; ({ const Value t121699[] = {q2_54520}; invoke(t121698, NM(350), SITE(82357), t121699, uint32_t(1)); }); })}; invoke(t121696, NM(248), SITE(82358), t121697, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82359)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121695, uint32_t(3)); })}; call(css11_54513, undefined, t121694, uint32_t(1)); }));
}
// y 54693
Value w8592(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54572 = c.fn->held_()[0];  Value z_54576 = c[0]; 
double e_54577 = 0.0;
while ((({ double t121764 = e_54577; (t121764 < (num(lengthOf(l_54572, SITE(82424))) - 2.0)); }) && less(z_54576, element(element(l_54572, (e_54577 + 1.0)), 0.0), 1))) {
(e_54577 = (e_54577 + 1.0));
}
const Value t121765 = listOf(element(l_54572, e_54577)); Value a2_54578 = element(t121765, 0.0); Value p_54579 = element(t121765, 1.0); const Value t121766 = listOf(element(l_54572, (e_54577 + 1.0))); Value b_54580 = element(t121766, 0.0); Value q2_54581 = element(t121766, 1.0); Value u_54582 = ({ const Value t121767[] = {Value(({ double t121768 = (num(z_54576) - num(a2_54578)); (t121768 / (num(b_54580) - num(a2_54578))); }))}; call(G.clamp_25, undefined, t121767, uint32_t(1)); });
return Value(({ Value t121772 = ({ const Value t121769[] = {p_54579, q2_54581, u_54582}; call(G.mix_26, undefined, t121769, uint32_t(3)); }); (num(t121772) - ({ double t121771 = ({ double t121770 = (4.0 * num(u_54582)); (t121770 * (1.0 - num(u_54582))); }); (t121771 * Jmin(7.0, ((num(b_54580) - num(a2_54578)) * 0.02))); })); }));
}
// swisslake 55047
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54743 = c[0]; Value X_54744 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t122316[] = {sd_54743, Value(1422.0), Value((num(X_54744) / 3000.0))}; call(G.noise_30, undefined, t122316, uint32_t(3)); })))));
}
// jags 55048
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54747 = c[0]; Value k_54748 = c[1]; Value X_54749 = c[2]; Value z_54750 = c[3]; 
return Value(({ double t122320 = (Jmax(0.0, num(({ const Value t122318[] = {sd_54747, add(Value(1664.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.055)))}; call(G.noise_30, undefined, t122318, uint32_t(3)); }))) * 1.5); (t122320 + (0.5 * num(({ const Value t122319[] = {sd_54747, add(Value(1666.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.02)))}; call(G.noise_30, undefined, t122319, uint32_t(3)); })))); }));
}
// strip 55105
Value w8643(const Call& c) { (void)c;     Value K_54826 = c[0]; Value l_54827 = c[1]; Value T4_54828 = c[2]; 
const Value t122399 = K_54826; needObject(t122399); Value c2_54829 = get(t122399, NM(99), SITE(82796)); double h4_54830 = (1.9 * num(get(T4_54828, NM(191), SITE(82797)))); double full_54831 = (1.0 - (0.8 * num(get(K_54826, NM(240), SITE(82798)))));
(void)({ const Value t122400 = c2_54829; invoke(t122400, NM(132), SITE(82799), nullptr, uint32_t(0)); });
(void)({ const Value t122401 = l_54827; ({ const Value t122402[] = {Value(function(w8644, "", 2, {c2_54829, Value(h4_54830), Value(full_54831)}, 2))}; invoke(t122401, NM(12), SITE(82800), t122402, uint32_t(1)); }); });
for (Walk t122403(({ const Value t122405 = ({ const Value t122404 = l_54827; invoke(t122404, NM(187), SITE(82801), nullptr, uint32_t(0)); }); invoke(t122405, NM(177), SITE(82802), nullptr, uint32_t(0)); })); t122403.next();) { Value p_54834 = t122403.now();
(void)({ const Value t122406 = c2_54829; ({ const Value t122407[] = {get(p_54834, NM(0), SITE(82803)), Value((num(get(p_54834, NM(33), SITE(82804))) - (0.25 * h4_54830)))}; invoke(t122406, NM(138), SITE(82805), t122407, uint32_t(2)); }); });
}
(void)({ const Value t122408 = c2_54829; invoke(t122408, NM(137), SITE(82806), nullptr, uint32_t(0)); });
(void)({ const Value t122421 = ({ const Value t122409 = K_54826; ({ const Value t122410[] = {({ const Value t122411 = K_54826; ({ const Value t122412[] = {get(T4_54828, NM(74), SITE(82807)), ({ const Value t122413 = K_54826; ({ const Value t122414[] = {({ const Value t122415 = get(K_54826, NM(190), SITE(82808)); ({ const Value t122416[] = {({ const Value t122417 = K_54826; ({ const Value t122418[] = {({ Value t122420 = listed({listed({Value(108.0), Value(146.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(68.0)}), listed({Value(98.0), Value(136.0), Value(60.0)})}); element(t122420, ({ double t122419 = Jmod(num(get(T4_54828, NM(192), SITE(82809))), 3.0); (t122419 + ((Jmod(num(get(T4_54828, NM(192), SITE(82810))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_54826, NM(244), SITE(82811))}; invoke(t122417, NM(189), SITE(82812), t122418, uint32_t(3)); }); })}; invoke(t122415, NM(229), SITE(82813), t122416, uint32_t(1)); }); }), Value(0.5)}; invoke(t122413, NM(245), SITE(82814), t122414, uint32_t(2)); }); })}; invoke(t122411, NM(248), SITE(82815), t122412, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_54831)))}; invoke(t122409, NM(188), SITE(82816), t122410, uint32_t(2)); }); }); set(c2_54829, NM(49), t122421, SITE(82817)); t122421; });
(void)({ const Value t122422 = c2_54829; invoke(t122422, NM(134), SITE(82818), nullptr, uint32_t(0)); });
(void)({ const Value t122423 = c2_54829; invoke(t122423, NM(132), SITE(82819), nullptr, uint32_t(0)); });
for (Walk t122424(l_54827); t122424.next();) { Value p_54835 = t122424.now();
{
(void)({ const Value t122425 = c2_54829; ({ const Value t122426[] = {get(p_54835, NM(0), SITE(82820)), get(p_54835, NM(33), SITE(82821))}; invoke(t122425, NM(139), SITE(82822), t122426, uint32_t(2)); }); });
(void)({ const Value t122427 = c2_54829; ({ const Value t122428[] = {get(p_54835, NM(0), SITE(82823)), Value((num(get(p_54835, NM(33), SITE(82824))) - h4_54830))}; invoke(t122427, NM(138), SITE(82825), t122428, uint32_t(2)); }); });
}
}
(void)({ const Value t122431 = ({ const Value t122429 = T4_54828; ({ const Value t122430[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t122429, NM(134), SITE(82826), t122430, uint32_t(1)); }); }); set(c2_54829, NM(131), t122431, SITE(82827)); t122431; });
(void)({ const double t122432 = 0.7; set(c2_54829, NM(135), Value(t122432), SITE(82828)); t122432; });
(void)({ const Value t122433 = c2_54829; invoke(t122433, NM(136), SITE(82829), nullptr, uint32_t(0)); });
return undefined;
}
// wet3 55368
Value w8667(const Call& c) { (void)c;     Value K_54948 = c[0]; Value i_54949 = c[1]; 
Value R3_54950 = ({ const Value t122667 = get(({ Value t122665 = get(K_54948, NM(344), SITE(82960)); element(t122665, get(K_54948, NM(345), SITE(82961))); }), NM(394), SITE(82962)); truthy(t122667) ? t122667 : get(({ Value t122666 = get(K_54948, NM(344), SITE(82963)); element(t122666, get(K_54948, NM(347), SITE(82964))); }), NM(394), SITE(82965)); });
return ({ const Value t122672 = ({ const Value t122668 = R3_54950; !truthy(t122668) ? t122668 : Value(less(get(i_54949, NM(74), SITE(82966)), Value(70.0), 1)); }); !truthy(t122672) ? t122672 : Value(({ Value t122671 = ({ const Value t122669 = get(K_54948, NM(62), SITE(82967)); ({ const Value t122670[] = {get(i_54949, NM(81), SITE(82968)), get(i_54949, NM(74), SITE(82969))}; invoke(t122669, NM(6), SITE(82970), t122670, uint32_t(2)); }); }); less(t122671, add(get(R3_54950, NM(395), SITE(82971)), Value(0.3)), 0); })); });
}
// crystals 55987
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value K_55211 = c[0]; Value q2_55212 = c[1]; Value T4_55213 = c[2]; 
Value P14_55214 = f89(K_55211, T4_55213, undefined);
(void)({ const Value t123174[] = {P14_55214, Value((-1.4)), Value(2.8)}; call(G.table4_1538, undefined, t123174, uint32_t(3)); });
{ double e_55215 = 0.0;
for (; (e_55215 < 7.0); (e_55215 = (e_55215 + 1.0))) {
{
double a2_55216 = ((-1.2) + (e_55215 * 0.38)); double h4_55217 = (0.16 + (0.22 * num(({ const Value t123176[] = {get(q2_55212, NM(78), SITE(83291)), Value(e_55215)}; call(G.hash_29, undefined, t123176, uint32_t(2)); }))));
(void)({ const Value t123177 = P14_55214; ({ const Value t123178[] = {listed({listed({Value((a2_55216 - 0.09)), Value(0.8)}), listed({Value((a2_55216 - 0.06)), Value((0.8 + (h4_55217 * 0.7)))}), listed({Value(a2_55216), Value((0.8 + h4_55217))}), listed({Value((a2_55216 + 0.08)), Value((0.8 + (h4_55217 * 0.66)))}), listed({Value((a2_55216 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_55215, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t123177, NM(203), SITE(83292), t123178, uint32_t(2)); }); });
}
} }
(void)({ const Value t123179[] = {P14_55214, TX(6604), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1542, undefined, t123179, uint32_t(7)); });
if (truthy(({ const Value t123180[] = {K_55211}; call(G.out3_1533, undefined, t123180, uint32_t(1)); }))) {
{
(void)({ const Value t123181[] = {K_55211, q2_55212, Value((-2.3)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6049)})}; call(G.one3_1536, undefined, t123181, uint32_t(4)); });
(void)({ const Value t123182[] = {K_55211, q2_55212, Value(2.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t123182, uint32_t(5)); });
}
}
return undefined;
}
// species 56354
Value w8769(const Call& c) { (void)c;     Value r_55333 = c[0]; Value d_55334 = c[1]; Value H5_55335 = c[2]; 
return (less(r_55333, Value(0.55), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55333, Value(0.74), 0) ? listed({TX(90), Value(7.0), Value(15.0)}) : (less(r_55333, Value(0.88), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// hogans 57648
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value K_55871 = c[0]; Value i_55872 = c[1]; Value T4_55873 = c[2]; 
const Value t124990 = T4_55873; needObject(t124990); Value r_55874 = get(t124990, NM(97), SITE(84348)); Value P14_55875 = ({ const Value t124991[] = {K_55871, get(T4_55873, NM(76), SITE(84349)), add(get(T4_55873, NM(33), SITE(84350)), Value(1.0)), get(T4_55873, NM(191), SITE(84351)), get(T4_55873, NM(195), SITE(84352))}; call(G.pen3_1569, undefined, t124991, uint32_t(5)); }); Value earth2_55876 = ({ const Value t124992 = T4_55873; ({ const Value t124993[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t124992, NM(197), SITE(84353), t124993, uint32_t(1)); }); }); Value wood4_55877 = ({ const Value t124994 = T4_55873; ({ const Value t124995[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t124994, NM(197), SITE(84354), t124995, uint32_t(1)); }); });
(void)({ const double t124996 = 0.9; set(get(K_55871, NM(99), SITE(84355)), NM(135), Value(t124996), SITE(84356)); t124996; });
for (Walk t124997(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t124997.next();) { const Value t124998 = listOf(t124997.now()); Value a2_55878 = element(t124998, 0.0); Value k_55879 = element(t124998, 1.0);
{
(void)({ const Value t124999 = P14_55875; ({ const Value t125000[] = {listed({listed({Value((num(a2_55878) - (3.4 * num(k_55879)))), Value(0.0)}), listed({Value((num(a2_55878) - (3.2 * num(k_55879)))), Value((2.1 * num(k_55879)))}), listed({add(a2_55878, Value((3.2 * num(k_55879)))), Value((2.1 * num(k_55879)))}), listed({add(a2_55878, Value((3.4 * num(k_55879)))), Value(0.0)})}), wood4_55877}; invoke(t124999, NM(203), SITE(84357), t125000, uint32_t(2)); }); });
(void)({ const Value t125001 = P14_55875; ({ const Value t125002[] = {({ const Value t125003 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t125004[] = {Value(function(w8869, "", 1, {a2_55878, k_55879}, 2))}; invoke(t125003, NM(41), SITE(84358), t125004, uint32_t(1)); }); }), ({ const Value t125005 = K_55871; ({ const Value t125006[] = {G.BLACK7_1564, Value(0.22)}; invoke(t125005, NM(188), SITE(84359), t125006, uint32_t(2)); }); }), Value(0.7)}; invoke(t125001, NM(205), SITE(84360), t125002, uint32_t(3)); }); });
(void)({ const Value t125007 = P14_55875; ({ const Value t125008[] = {listed({listed({Value((num(a2_55878) - (3.7 * num(k_55879)))), Value((2.0 * num(k_55879)))}), listed({Value((num(a2_55878) - (2.2 * num(k_55879)))), Value((3.4 * num(k_55879)))}), listed({a2_55878, Value((3.9 * num(k_55879)))}), listed({add(a2_55878, Value((2.2 * num(k_55879)))), Value((3.4 * num(k_55879)))}), listed({add(a2_55878, Value((3.7 * num(k_55879)))), Value((2.0 * num(k_55879)))})}), earth2_55876}; invoke(t125007, NM(203), SITE(84361), t125008, uint32_t(2)); }); });
(void)({ const Value t125009 = P14_55875; ({ const Value t125010[] = {add(a2_55878, Value((0.6 * num(k_55879)))), Value(0.0), Value((1.0 * num(k_55879))), Value((1.7 * num(k_55879))), ({ const Value t125011 = T4_55873; ({ const Value t125012[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t125011, NM(197), SITE(84362), t125012, uint32_t(1)); }); })}; invoke(t125009, NM(204), SITE(84363), t125010, uint32_t(5)); }); });
(void)({ const Value t125013 = P14_55875; ({ const Value t125014[] = {listed({listed({listed({Value((num(a2_55878) - 0.2)), Value((3.9 * num(k_55879)))}), listed({Value((num(a2_55878) - 0.2)), Value((4.7 * num(k_55879)))})})})}; invoke(t125013, NM(205), SITE(84364), t125014, uint32_t(1)); }); });
if ((less(({ const Value t125015[] = {Value(5.0)}; call(r_55874, undefined, t125015, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_55871, NM(91), SITE(84365)), NM(70), SITE(84366)), Value(16.0), 0))) {
{ double e_55881 = 0.0;
for (; (e_55881 < 4.0); (e_55881 = (e_55881 + 1.0))) {
{
Value u_55882 = ({ Value t125017 = get(K_55871, NM(94), SITE(84367)); f45(t125017, 0.12, e_55881, Value(4.0), undefined); });
(void)({ Value t125027 = get(K_55871, NM(99), SITE(84368)); Value t125028 = ({ const Value t125018 = P14_55875; ({ const Value t125019[] = {Value(({ double t125020 = (num(a2_55878) - 0.2); (t125020 + (num(u_55882) * 3.0)); }))}; invoke(t125018, NM(76), SITE(84369), t125019, uint32_t(1)); }); }); Value t125029 = ({ const Value t125021 = P14_55875; ({ const Value t125022[] = {Value(({ double t125023 = (4.8 * num(k_55879)); (t125023 + (num(u_55882) * 3.4)); }))}; invoke(t125021, NM(198), SITE(84370), t125022, uint32_t(1)); }); }); double t125030 = ({ double t125024 = (0.25 + (0.6 * num(u_55882))); (t125024 * num(get(P14_55875, NM(191), SITE(84371)))); }); Value t125031 = ({ const Value t125025 = K_55871; ({ const Value t125026[] = {get(get(K_55871, NM(190), SITE(84372)), NM(238), SITE(84373)), G.WHITE9_1562, Value(0.3)}; invoke(t125025, NM(189), SITE(84374), t125026, uint32_t(3)); }); }); f52(t125027, t125028, t125029, t125030, t125031, Value((0.44 * (1.0 - num(u_55882)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t125032 = P14_55875; ({ const Value t125033[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t125034 = T4_55873; ({ const Value t125035[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t125034, NM(197), SITE(84375), t125035, uint32_t(1)); }); })}; invoke(t125032, NM(204), SITE(84376), t125033, uint32_t(5)); }); });
(void)({ const Value t125036 = P14_55875; ({ const Value t125037[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t125038 = T4_55873; ({ const Value t125039[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t125038, NM(197), SITE(84377), t125039, uint32_t(1)); }); })}; invoke(t125036, NM(203), SITE(84378), t125037, uint32_t(2)); }); });
(void)({ const Value t125040 = P14_55875; ({ const Value t125041[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125042[] = {K_55871, Value(0.1)}; call(G.pane2_1568, undefined, t125042, uint32_t(2)); })}; invoke(t125040, NM(204), SITE(84379), t125041, uint32_t(5)); }); });
(void)({ const Value t125043 = P14_55875; ({ const Value t125044[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t125045 = T4_55873; ({ const Value t125046[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t125045, NM(197), SITE(84380), t125046, uint32_t(1)); }); })}; invoke(t125043, NM(204), SITE(84381), t125044, uint32_t(5)); }); });
(void)({ const Value t125047 = P14_55875; ({ const Value t125048[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125049[] = {K_55871, Value(0.4)}; call(G.pane2_1568, undefined, t125049, uint32_t(2)); })}; invoke(t125047, NM(204), SITE(84382), t125048, uint32_t(5)); }); });
(void)({ const Value t125050[] = {K_55871, i_55872, Value((num(get(i_55872, NM(74), SITE(84383))) - 3.0)), listed({listed({Value(24.0), TX(1267), TX(6646), Value((-1.0))})})}; call(G.cars_1599, undefined, t125050, uint32_t(4)); });
{ Box* e_55883 = box(Value(0.0));
for (bool t125051 = false;; t125051 = true) { if (t125051) { e_55883 = box(e_55883->v); (e_55883->v = Value((num(e_55883->v) + 1.0)));
 } if (!less(e_55883->v, Value(5.0), 0)) break;
(void)({ const Value t125052[] = {K_55871, Value((1.0 - num(({ const Value t125053[] = {K_55871, ({ const Value t125054[] = {add(Value(64.0), e_55883->v)}; call(r_55874, undefined, t125054, uint32_t(1)); })}; call(G.night__1600, undefined, t125053, uint32_t(2)); })))), Value(function(w8870, "", 0, {K_55871, i_55872, Value(reinterpret_cast<uint64_t>(e_55883), 0), r_55874}, 2))}; call(G.shown_1601, undefined, t125052, uint32_t(3)); });
} }
return undefined;
}
// function 57844
Value w8897(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value q2_56023 = c.fn->held_()[1]; const Value T4_56024 = c.fn->held_()[2];   
return ({ const Value t125471 = G.littles3_1613; ({ const Value t125472[] = {K_56022, q2_56023, T4_56024}; invoke(t125471, NM(2773), SITE(84708), t125472, uint32_t(3)); }); });
}
// function 58354
Value w8953(const Call& c) { Globals& G = *now_; (void)c;   const Value near__56315 = c.fn->held_()[0]; const Value far__56316 = c.fn->held_()[1]; const Value w_56317 = c.fn->held_()[2];  Value X_56318 = c[0]; Value z_56319 = c[1]; Value base9_56320 = c[2]; Value k_56321 = c[3]; Value sd_56322 = c[4]; 
Value top2_56323 = (less(z_56319, Value(9000.0), 0) ? near__56315 : (less(z_56319, Value(20000.0), 0) ? far__56316 : Value((num(far__56316) * 1.6)))); double u_56324 = ({ double t126255 = (num(w_56317) * 0.34); (t126255 + (num(z_56319) * 0.06)); }); double a2_56325 = (1.0 - std::fabs(num(({ const Value t126256[] = {sd_56322, add(k_56321, Value(100.0)), Value((num(X_56318) / u_56324))}; call(G.noise_30, undefined, t126256, uint32_t(3)); })))); double b_56326 = (1.0 - std::fabs(num(({ const Value t126257[] = {sd_56322, add(k_56321, Value(120.0)), Value((num(X_56318) / (u_56324 * 0.36)))}; call(G.noise_30, undefined, t126257, uint32_t(3)); })))); double d_56327 = (1.0 - std::fabs(num(({ const Value t126258[] = {sd_56322, add(k_56321, Value(140.0)), Value((num(X_56318) / (u_56324 * 0.13)))}; call(G.noise_30, undefined, t126258, uint32_t(3)); })))); Value on13_56328 = ({ const Value t126259[] = {({ const Value t126260[] = {sd_56322, add(k_56321, Value(160.0)), Value((num(X_56318) / (num(w_56317) * 1.4)))}; call(G.noise_30, undefined, t126260, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t126259, uint32_t(3)); });
return add(base9_56320, Value(((num(top2_56323) * num(on13_56328)) * (((0.16 + (0.58 * Jpow(a2_56325, 3.0))) + (((0.3 * b_56326) * b_56326) * a2_56325)) + ((0.13 * d_56327) * b_56326)))));
}
// function 60459
Value w9111(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56964 = c[0]; 
return ({ const Value t127369 = c2_56958; ({ const Value t127370[] = {({ const Value t127371 = P14_56957; ({ const Value t127372[] = {element(p_56964, 0.0)}; invoke(t127371, NM(76), SITE(85842), t127372, uint32_t(1)); }); }), ({ const Value t127373 = P14_56957; ({ const Value t127374[] = {element(p_56964, 1.0)}; invoke(t127373, NM(198), SITE(85843), t127374, uint32_t(1)); }); })}; invoke(t127369, NM(138), SITE(85844), t127370, uint32_t(2)); }); });
}
// cliffhouse 60516
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value K_56999 = c[0]; Value i_57000 = c[1]; Value T4_57001 = c[2]; 
Value P14_57002 = ({ const Value t127447[] = {K_56999, T4_57001, made(SHAPE(1148), {({ const Value t127448 = K_56999; ({ const Value t127449[] = {Value(0.95), get(T4_57001, NM(191), SITE(85881))}; invoke(t127448, NM(349), SITE(85882), t127449, uint32_t(2)); }); }), Value((less(({ const Value t127450 = T4_57001; ({ const Value t127451[] = {Value(1.0)}; invoke(t127450, NM(97), SITE(85883), t127451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127447, uint32_t(3)); }); Value s2_57003 = get(i_57000, NM(72), SITE(85884)); Value l_57004 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_57006 = 0.0;
for (; (e_57006 <= 10.0); (e_57006 = (e_57006 + 1.0))) {
(void)({ const Value t127453 = l_57004; ({ const Value t127454[] = {listed({Value(((-66.0) + (e_57006 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t127455[] = {s2_57003, Value(e_57006)}; call(G.hash_29, undefined, t127455, uint32_t(2)); })))))})}; invoke(t127453, NM(5), SITE(85885), t127454, uint32_t(1)); }); });
} }
(void)({ const Value t127456 = l_57004; ({ const Value t127457[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t127456, NM(5), SITE(85886), t127457, uint32_t(7)); }); });
(void)({ const Value t127458[] = {K_56999, P14_57002, l_57004, G.RED6_1719, Value(9.0), Value(0.28)}; call(G.beds_1729, undefined, t127458, uint32_t(6)); });
(void)({ const Value t127459 = P14_57002; ({ const Value t127460[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t127459, NM(203), SITE(85887), t127460, uint32_t(3)); }); });
Value st4_57005 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_57007 = 0.0;
for (; (e_57007 < 9.0); (e_57007 = (e_57007 + 1.0))) {
{
double a2_57008 = ((-40.0) + (e_57007 * 9.4)); double h4_57009 = (4.0 + (6.0 * num(({ const Value t127462[] = {s2_57003, Value(e_57007), Value(4.0)}; call(G.hash_29, undefined, t127462, uint32_t(3)); })))); double w_57010 = (6.0 + (2.6 * num(({ const Value t127463[] = {s2_57003, Value(e_57007), Value(5.0)}; call(G.hash_29, undefined, t127463, uint32_t(3)); }))));
if ((e_57007 == 3.0)) {
{
(void)({ const Value t127464 = P14_57002; ({ const Value t127465[] = {Value(a2_57008), Value(14.0), Value(6.0), Value(13.0), st4_57005, Value(5.0)}; invoke(t127464, NM(215), SITE(85888), t127465, uint32_t(6)); }); });
(void)({ const Value t127466 = P14_57002; ({ const Value t127467[] = {Value((a2_57008 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127466, NM(214), SITE(85889), t127467, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t127468 = P14_57002; ({ const Value t127469[] = {Value(a2_57008), Value(14.0), Value(w_57010), Value(h4_57009), (truthy(double(i32(e_57007) & i32(1.0))) ? st4_57005 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t127468, NM(204), SITE(85890), t127469, uint32_t(5)); }); });
(void)({ const Value t127470 = P14_57002; ({ const Value t127471[] = {Value((a2_57008 + 1.4)), Value(15.4), Value(2.0), Value(((h4_57009 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127470, NM(214), SITE(85891), t127471, uint32_t(10)); }); });
}
} }
(void)({ const Value t127472 = P14_57002; ({ const Value t127473[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t127472, NM(205), SITE(85892), t127473, uint32_t(3)); }); });
(void)({ const Value t127474 = P14_57002; ({ const Value t127475[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t127474, NM(212), SITE(85893), t127475, uint32_t(3)); }); });
return undefined;
}
// function 60740
Value w9133(const Call& c) { (void)c;   const Value K_57124 = c.fn->held_()[0]; const Value i_57125 = c.fn->held_()[1];  Value X_57131 = c[0]; 
return ({ const Value t127846 = get(K_57124, NM(62), SITE(86140)); ({ const Value t127847[] = {X_57131, Value((num(get(i_57125, NM(74), SITE(86141))) - 1.0))}; invoke(t127846, NM(6), SITE(86142), t127847, uint32_t(2)); }); });
}
// function 60957
Value w9153(const Call& c) { (void)c;     Value v_57246 = c[0]; 
return Value((num(v_57246) * 0.72));
}
// sheepwagon 61018
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value K_57274 = c[0]; Value i_57275 = c[1]; Value T4_57276 = c[2]; 
Value P14_57277 = ({ const Value t128319[] = {K_57274, T4_57276}; call(G.kit3_1717, undefined, t128319, uint32_t(2)); });
(void)({ const Value t128320 = P14_57277; ({ const Value t128321[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t128320, NM(204), SITE(86446), t128321, uint32_t(5)); }); });
(void)({ const Value t128322 = P14_57277; ({ const Value t128323[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t128322, NM(203), SITE(86447), t128323, uint32_t(2)); }); });
(void)({ const Value t128324 = P14_57277; ({ const Value t128325[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t128324, NM(205), SITE(86448), t128325, uint32_t(3)); }); });
(void)({ const Value t128326 = P14_57277; ({ const Value t128327[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_57275, NM(72), SITE(86449)), made(SHAPE(408), {Value(1.0)})}; invoke(t128326, NM(214), SITE(86450), t128327, uint32_t(10)); }); });
for (Walk t128328(listed({Value((-1.6)), Value(1.6)})); t128328.next();) { Value a2_57278 = t128328.now();
{
(void)({ const Value t128329 = P14_57277; ({ const Value t128330[] = {a2_57278, Value(0.6), Value(0.6), null}; invoke(t128329, NM(207), SITE(86451), t128330, uint32_t(4)); }); });
(void)({ const Value t128331 = P14_57277; ({ const Value t128332[] = {({ const Value t128333 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t128334[] = {Value(function(w9159, "", 1, {a2_57278}, 2))}; invoke(t128333, NM(41), SITE(86452), t128334, uint32_t(1)); }); }), get(P14_57277, NM(196), SITE(86453)), Value(0.9)}; invoke(t128331, NM(205), SITE(86454), t128332, uint32_t(3)); }); });
}
}
(void)({ const Value t128335 = P14_57277; ({ const Value t128336[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_57277, NM(196), SITE(86455))}; invoke(t128335, NM(204), SITE(86456), t128336, uint32_t(5)); }); });
if (less(get(get(K_57274, NM(91), SITE(86457)), NM(70), SITE(86458)), Value(14.0), 0)) {
(void)({ const Value t128337 = P14_57277; ({ const Value t128338[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t128337, NM(220), SITE(86459), t128338, uint32_t(7)); }); });
}
(void)({ const Value t128339 = K_57274; ({ const Value t128340[] = {({ Obj* t128341 = object(4); copyInto(t128341, i_57275); t128341->put(NM(81), add(get(i_57275, NM(81), SITE(86460)), Value(22.0))); t128341->put(NM(78), get(i_57275, NM(72), SITE(86461))); t128341->put(NM(97), get(T4_57276, NM(97), SITE(86462))); Value{t128341}; }), TX(1218), made(SHAPE(1126), {Value(14.0), Value(22.0)})}; invoke(t128339, NM(1419), SITE(86463), t128340, uint32_t(3)); }); });
if (truthy(({ const Value t128342[] = {K_57274}; call(G.day6_1718, undefined, t128342, uint32_t(1)); }))) {
{
(void)({ const Value t128343 = K_57274; ({ const Value t128344[] = {Value((num(get(i_57275, NM(81), SITE(86464))) - 5.0)), get(i_57275, NM(74), SITE(86465)), ({ Obj* t128345 = object(4); copyInto(t128345, ({ const Value t128346 = K_57274; ({ const Value t128347[] = {get(i_57275, NM(72), SITE(86466))}; invoke(t128346, NM(323), SITE(86467), t128347, uint32_t(1)); }); })); t128345->put(NM(10), TX(915)); t128345->put(NM(115), Value(2.0)); t128345->put(NM(85), Value(1.0)); Value{t128345}; })}; invoke(t128343, NM(96), SITE(86468), t128344, uint32_t(3)); }); });
(void)({ const Value t128348 = K_57274; ({ const Value t128349[] = {TX(495), Value((num(get(i_57275, NM(81), SITE(86469))) - 3.6)), get(i_57275, NM(74), SITE(86470)), made(SHAPE(1498), {Value(1.0), TX(7003), Value((num(get(K_57274, NM(94), SITE(86471))) * 5.0))})}; invoke(t128348, NM(914), SITE(86472), t128349, uint32_t(4)); }); });
}
}
return undefined;
}
// schoolkids 62227
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58062 = c[0]; Value q2_58063 = c[1]; Value T4_58064 = c[2]; 
if (less(get(get(K_58062, NM(91), SITE(87699)), NM(69), SITE(87700)), Value(0.4), 1)) {
return undefined;
}
Value P14_58065 = f89(K_58062, T4_58064, undefined);
(void)({ const Value t130335 = P14_58065; ({ const Value t130336[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_58065, NM(196), SITE(87701)), Value(1.1)}; invoke(t130335, NM(205), SITE(87702), t130336, uint32_t(3)); }); });
(void)({ const Value t130337 = P14_58065; ({ const Value t130338[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t130337, NM(203), SITE(87703), t130338, uint32_t(2)); }); });
for (Walk t130339(listed({Value((-0.15)), Value(0.14)})); t130339.next();) { Value a2_58066 = t130339.now();
{
(void)({ const Value t130340 = P14_58065; ({ const Value t130341[] = {a2_58066, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t130340, NM(207), SITE(87704), t130341, uint32_t(5)); }); });
(void)({ const Value t130342 = P14_58065; ({ const Value t130343[] = {listed({listed({listed({a2_58066, Value(2.1)}), listed({a2_58066, Value(1.96)}), listed({Value((num(a2_58066) - 0.07)), Value(1.8)})}), listed({listed({a2_58066, Value(1.96)}), listed({add(a2_58066, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t130342, NM(205), SITE(87705), t130343, uint32_t(3)); }); });
}
}
{ double e_58067 = 0.0;
for (; (e_58067 < 5.0); (e_58067 = (e_58067 + 1.0))) {
(void)({ const Value t130345 = K_58062; ({ const Value t130346[] = {({ Value t130347 = add(get(q2_58063, NM(81), SITE(87706)), Value(1.2)); add(t130347, Value((e_58067 * 0.8))); }), get(q2_58063, NM(74), SITE(87707)), ({ const Value t130348[] = {K_58062, ({ Value t130349 = get(q2_58063, NM(78), SITE(87708)); add(t130349, Value(e_58067)); }), made(SHAPE(1532), {Value((truthy(Jmod(e_58067, 2.0)) ? 1.0 : (-1.0))), TX(60), ({ Value t130350 = listed({TX(7047), TX(942), TX(970)}); element(t130350, Jmod(e_58067, 3.0)); })})}; call(G.kids_271, undefined, t130348, uint32_t(3)); })}; invoke(t130345, NM(96), SITE(87709), t130346, uint32_t(3)); }); });
} }
(void)({ const Value t130351[] = {K_58062, q2_58063, Value((-1.4)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.one4_1743, undefined, t130351, uint32_t(4)); });
return undefined;
}
// irrigator 62736
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value K_58384 = c[0]; Value q2_58385 = c[1]; Value T4_58386 = c[2]; 
Value P14_58387 = f89(K_58384, T4_58386, undefined);
(void)({ const Value t131117[] = {K_58384, P14_58387, Value((-7.6)), Value(7.6), get(q2_58385, NM(78), SITE(88167))}; call(G.creek_1746, undefined, t131117, uint32_t(5)); });
{ double e_58388 = 0.0;
for (; (e_58388 < 8.0); (e_58388 = (e_58388 + 1.0))) {
(void)({ const Value t131119 = P14_58387; ({ const Value t131120[] = {listed({listed({listed({Value(((-5.6) + (e_58388 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_58388 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_58388 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_58388 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t131119, NM(205), SITE(88168), t131120, uint32_t(3)); }); });
} }
if (truthy(({ const Value t131121[] = {K_58384}; call(G.out4_1740, undefined, t131121, uint32_t(1)); }))) {
(void)({ const Value t131122[] = {K_58384, q2_58385, Value(1.0), made(SHAPE(1552), {TX(608), Value((-1.0)), TX(609), Value(2.0), TX(6099), TX(7103)})}; call(G.one4_1743, undefined, t131122, uint32_t(4)); });
}
return undefined;
}
// quiver 64404
Value w9511(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132929[] = {Value(5.0), G.quiver_1814}; call(G.set5_1792, undefined, t132929, uint32_t(2)); });
}
// straight2 64670
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value K_59286 = c[0]; Value q2_59287 = c[1]; Value T4_59288 = c[2]; 
return ({ const Value t133074[] = {K_59286, get(T4_59288, NM(0), SITE(89236)), get(T4_59288, NM(33), SITE(89237)), get(T4_59288, NM(191), SITE(89238)), get(T4_59288, NM(196), SITE(89239))}; call(G.pen3_1569, undefined, t133074, uint32_t(5)); });
}
// dam 65339
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59804 = c[0]; Value P14_59805 = c[1]; Value mat5_59806 = c[2]; Value x_59807 = c[3]; Value w_59808 = c[4]; 
(void)({ const Value t134349 = P14_59805; ({ const Value t134350[] = {x_59807, Value(0.0), w_59808, Value(1.3), ({ const Value t134351[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_59806, undefined, t134351, uint32_t(1)); })}; invoke(t134349, NM(204), SITE(90043), t134350, uint32_t(5)); }); });
if (less(get(P14_59805, NM(191), SITE(90044)), Value(3.0), 1)) {
(void)({ const Value t134352 = P14_59805; ({ const Value t134353[] = {listed({listed({listed({x_59807, Value(0.65)}), listed({add(x_59807, w_59808), Value(0.65)})})}), ({ const Value t134354 = K_59804; ({ const Value t134355[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134354, NM(188), SITE(90045), t134355, uint32_t(2)); }); }), Value(0.7)}; invoke(t134352, NM(205), SITE(90046), t134353, uint32_t(3)); }); });
}
(void)({ const Value t134356 = get(K_59804, NM(99), SITE(90047)); invoke(t134356, NM(132), SITE(90048), nullptr, uint32_t(0)); });
(void)({ const Value t134357 = get(K_59804, NM(99), SITE(90049)); ({ const Value t134358[] = {({ const Value t134359 = P14_59805; ({ const Value t134360[] = {add(x_59807, Value((num(w_59808) / 2.0)))}; invoke(t134359, NM(76), SITE(90050), t134360, uint32_t(1)); }); }), ({ const Value t134361 = P14_59805; ({ const Value t134362[] = {Value(1.3)}; invoke(t134361, NM(198), SITE(90051), t134362, uint32_t(1)); }); }), Value(({ double t134363 = (num(w_59808) / 2.0); (t134363 * num(get(P14_59805, NM(191), SITE(90052)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_59805, NM(191), SITE(90053)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134357, NM(133), SITE(90054), t134358, uint32_t(7)); }); });
(void)({ Value t134369 = get(K_59804, NM(99), SITE(90061)); ({ const Value t134368 = ({ const Value t134364 = K_59804; ({ const Value t134365[] = {({ const Value t134366 = K_59804; ({ const Value t134367[] = {get(get(K_59804, NM(190), SITE(90055)), NM(238), SITE(90056)), get(get(K_59804, NM(190), SITE(90057)), NM(38), SITE(90058)), Value(0.4)}; invoke(t134366, NM(189), SITE(90059), t134367, uint32_t(3)); }); })}; invoke(t134364, NM(188), SITE(90060), t134365, uint32_t(1)); }); }); set(t134369, NM(49), t134368, SITE(90062)); t134368; }); });
(void)({ const Value t134370 = get(K_59804, NM(99), SITE(90063)); invoke(t134370, NM(134), SITE(90064), nullptr, uint32_t(0)); });
(void)({ const Value t134371 = get(K_59804, NM(99), SITE(90065)); invoke(t134371, NM(136), SITE(90066), nullptr, uint32_t(0)); });
return undefined;
}
// quivers 65995
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K_60233 = c[0]; Value i_60234 = c[1]; Value T4_60235 = c[2]; 
if (!truthy(({ const Value t135771[] = {K_60233, i_60234, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135771, uint32_t(4)); }))) {
return undefined;
}
Value P14_60236 = ({ const Value t135772[] = {K_60233, i_60234, T4_60235}; call(G.at5_1856, undefined, t135772, uint32_t(3)); }); Value l_60237 = Value(array());
{ double e_60238 = 0.0;
for (; (e_60238 < 11.0); (e_60238 = (e_60238 + 1.0))) {
{
bool big3_60239 = less(({ const Value t135774 = T4_60235; ({ const Value t135775[] = {Value((e_60238 + 50.0))}; invoke(t135774, NM(97), SITE(91037), t135775, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t135776 = l_60237; ({ const Value t135777[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t135780 = (e_60238 * 0.618); add(Value(t135780), ({ const Value t135778 = T4_60235; ({ const Value t135779[] = {Value(70.0)}; invoke(t135778, NM(97), SITE(91038), t135779, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_60239 ? (3.0 + (2.4 * num(({ const Value t135781 = T4_60235; ({ const Value t135782[] = {Value(e_60238)}; invoke(t135781, NM(97), SITE(91039), t135782, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t135783 = T4_60235; ({ const Value t135784[] = {Value(e_60238)}; invoke(t135783, NM(97), SITE(91040), t135784, uint32_t(1)); }); }))))))})}; invoke(t135776, NM(5), SITE(91041), t135777, uint32_t(1)); }); });
}
} }
(void)({ const Value t135785[] = {K_60233, P14_60236, get(T4_60235, NM(197), SITE(91042)), l_60237, get(i_60234, NM(72), SITE(91043)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_1861, undefined, t135785, uint32_t(6)); });
{ double e_60240 = 0.0;
for (; (e_60240 < 8.0); (e_60240 = (e_60240 + 1.0))) {
(void)({ double t135794 = ({ double t135790 = ({ double t135787 = (num(get(i_60234, NM(81), SITE(91044))) - 30.0); (t135787 + (e_60240 * 8.4)); }); (t135790 + (3.0 * num(({ const Value t135788 = T4_60235; ({ const Value t135789[] = {Value((e_60240 + 20.0))}; invoke(t135788, NM(97), SITE(91045), t135789, uint32_t(1)); }); })))); }); double t135795 = (num(get(i_60234, NM(74), SITE(91046))) - 1.0); double t135796 = (4.5 + (3.0 * num(({ const Value t135791 = T4_60235; ({ const Value t135792[] = {Value((e_60240 + 30.0))}; invoke(t135791, NM(97), SITE(91047), t135792, uint32_t(1)); }); })))); Value t135797 = ({ Value t135793 = get(i_60234, NM(72), SITE(91048)); add(t135793, Value(e_60240)); }); f2458(K_60233, TX(7239), Value(t135794), Value(t135795), Value(t135796), t135797, get(T4_60235, NM(197), SITE(91049)), undefined, undefined); });
} }
return undefined;
}
// mat5 66488
Value f9728(Value q2_60343, Value K_60329, Value T4_60332) { 
return ({ const Value t136126 = K_60329; ({ const Value t136127[] = {({ const Value t136128 = T4_60332; ({ const Value t136129[] = {q2_60343}; invoke(t136128, NM(601), SITE(91256), t136129, uint32_t(1)); }); })}; invoke(t136126, NM(188), SITE(91257), t136127, uint32_t(1)); }); });
}
// turned 67356
Value w9854(const Call& c) { (void)c;     Value l_60764 = c[0]; 
double a2_60765 = 0.0;
{ double i_60766 = 0.0;
for (; ({ double t137259 = i_60766; less(Value(t137259), lengthOf(l_60764, SITE(91956)), 0); }); (i_60766 = (i_60766 + 1.0))) {
{
Value p_60767 = element(l_60764, i_60766); Value q2_60768 = element(l_60764, ({ double t137260 = (i_60766 + 1.0); Jmod(t137260, num(lengthOf(l_60764, SITE(91957)))); }));
(void)(a2_60765 = ({ double t137264 = a2_60765; (t137264 + ({ double t137263 = ({ Value t137261 = element(p_60767, 0.0); (num(t137261) * num(element(q2_60768, 1.0))); }); (t137263 - ({ Value t137262 = element(q2_60768, 0.0); (num(t137262) * num(element(p_60767, 1.0))); })); })); }));
}
} }
return ((a2_60765 < 0.0) ? ({ const Value t137266 = ({ const Value t137265 = l_60764; invoke(t137265, NM(187), SITE(91958), nullptr, uint32_t(0)); }); invoke(t137266, NM(177), SITE(91959), nullptr, uint32_t(0)); }) : l_60764);
}
// ducks 69172
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K_61681 = c[0]; Value q2_61682 = c[1]; Value T4_61683 = c[2]; 
double n3_61684 = 22.0; double u_61685 = (Jmod(({ double t139812 = (num(get(K_61681, NM(94), SITE(93542))) * 0.35); (t139812 + (30.0 * num(({ const Value t139810 = T4_61683; ({ const Value t139811[] = {Value(2.0)}; invoke(t139810, NM(97), SITE(93543), t139811, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_61686 = (less(({ const Value t139813 = T4_61683; ({ const Value t139814[] = {Value(1.0)}; invoke(t139813, NM(97), SITE(93544), t139814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_61687 = add(get(q2_61682, NM(81), SITE(93545)), Value((dir_61686 * (u_61685 - 7.0)))); const Value t139816 = listOf(({ const Value t139815[] = {K_61681, X_61687, get(q2_61682, NM(74), SITE(93546))}; call(G.foot4_1958, undefined, t139815, uint32_t(3)); })); Value x_61688 = element(t139816, 0.0); Value y_61689 = element(t139816, 1.0); Value m3_61690 = element(t139816, 2.0);
{ double j_61691 = 0.0;
for (; (j_61691 < n3_61684); (j_61691 = (j_61691 + 1.0))) {
(void)({ const Value t139818 = K_61681; ({ const Value t139819[] = {TX(1011), ({ Value t139822 = get(q2_61682, NM(81), SITE(93547)); add(t139822, Value((dir_61686 * (u_61685 + ((num(({ const Value t139820 = T4_61683; ({ const Value t139821[] = {Value((3.0 + j_61691))}; invoke(t139820, NM(97), SITE(93548), t139821, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t139824 = get(q2_61682, NM(74), SITE(93549)); (num(t139824) - (1.6 * num(({ const Value t139823[] = {get(q2_61682, NM(78), SITE(93550)), Value(j_61691), Value(7.0)}; call(G.hash_29, undefined, t139823, uint32_t(3)); })))); })), made(SHAPE(1457), {Value(dir_61686), Value(({ double t139825 = (num(get(K_61681, NM(94), SITE(93551))) * 7.0); (t139825 + (j_61691 * 1.7)); })), (truthy(Jmod(j_61691, 4.0)) ? TX(7291) : TX(7292))})}; invoke(t139818, NM(914), SITE(93552), t139819, uint32_t(4)); }); });
} }
(void)({ const Value t139826[] = {K_61681, X_61687, get(q2_61682, NM(74), SITE(93553)), get(q2_61682, NM(78), SITE(93554)), made(SHAPE(1627), {Value((num(get(K_61681, NM(94), SITE(93555))) * 2.6)), Value(dir_61686), Value(0.85)})}; call(G.farmer_1959, undefined, t139826, uint32_t(5)); });
(void)({ const Value t139828 = ({ const Value t139827[] = {K_61681, x_61688, y_61689, m3_61690, get(T4_61683, NM(196), SITE(93556)), Value(dir_61686)}; call(G.pen4_1916, undefined, t139827, uint32_t(6)); }); ({ const Value t139829[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_61681, NM(94), SITE(93557))) * 2.0)))))})})}), get(T4_61683, NM(196), SITE(93558)), Value(1.0)}; invoke(t139828, NM(205), SITE(93559), t139829, uint32_t(3)); }); });
return undefined;
}
// function 71002
Value w10067(const Call& c) { (void)c;     Value __62451 = c[0]; Value e_62452 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(4.0)})});
}
// function 71109
Value w10078(const Call& c) { (void)c;   Box* a2_62533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_62535 = num(c.fn->held_()[1]); const double up6_62536 = num(c.fn->held_()[2]);  Value __62540 = c[0]; Value e_62541 = c[1]; 
return listed({listed({({ Value t142307 = add(a2_62533->v, Value(0.3)); add(t142307, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t142308 = add(a2_62533->v, Value(0.3)); add(t142308, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(up6_62536)})});
}
// seaglow 71538
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K_62834 = c[0]; Value q2_62835 = c[1]; Value T4_62836 = c[2]; 
const Value t143197 = K_62834; needObject(t143197); Value c2_62837 = get(t143197, NM(99), SITE(95697)); Value css11_62838 = get(t143197, NM(188), SITE(95698)); Value L2_62839 = get(t143197, NM(190), SITE(95699)); Value time_62840 = get(t143197, NM(94), SITE(95700));
{ double j_62841 = 0.0;
for (; (j_62841 < 60.0); (j_62841 = (j_62841 + 1.0))) {
{
double z_62842 = (104.0 + (60.0 * Jpow(num(({ const Value t143199[] = {get(q2_62835, NM(78), SITE(95701)), Value(j_62841)}; call(G.hash_29, undefined, t143199, uint32_t(2)); })), 2.0))); Value X_62843 = ({ Value t143201 = get(q2_62835, NM(81), SITE(95702)); add(t143201, Value(((num(({ const Value t143200[] = {get(q2_62835, NM(78), SITE(95703)), Value(j_62841), Value(1.0)}; call(G.hash_29, undefined, t143200, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_62844 = Jpow(Jmax(0.0, std::sin(({ double t143203 = ((num(time_62840) * 1.1) + (z_62842 * 0.3)); (t143203 + (2.0 * num(({ const Value t143202[] = {get(q2_62835, NM(78), SITE(95704)), Value(j_62841), Value(2.0)}; call(G.hash_29, undefined, t143202, uint32_t(3)); })))); }))), 3.0); Value x_62845 = ({ const Value t143204 = K_62834; ({ const Value t143205[] = {X_62843, Value(z_62842)}; invoke(t143204, NM(260), SITE(95705), t143205, uint32_t(2)); }); }); Value y_62846 = ({ const Value t143206 = K_62834; ({ const Value t143207[] = {Value(0.0), Value(z_62842)}; invoke(t143206, NM(261), SITE(95706), t143207, uint32_t(2)); }); });
if (((((p_62844 < 0.05) || less(x_62845, get(get(K_62834, NM(204), SITE(95707)), NM(0), SITE(95708)), 0)) || less(x_62845, get(K_62834, NM(264), SITE(95709)), 1)) || less(({ const Value t143208 = get(K_62834, NM(62), SITE(95710)); ({ const Value t143209[] = {X_62843, Value(104.0)}; invoke(t143208, NM(6), SITE(95711), t143209, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t143211 = ({ const Value t143210[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_62844) * num(get(L2_62839, NM(179), SITE(95712)))))}; call(css11_62838, undefined, t143210, uint32_t(2)); }); set(c2_62837, NM(49), t143211, SITE(95713)); t143211; });
(void)({ const Value t143212 = c2_62837; ({ const Value t143213[] = {Value(((num(x_62845) - 2.0) - (3.0 * p_62844))), y_62846, Value((4.0 + (7.0 * p_62844))), Value(1.1)}; invoke(t143212, NM(235), SITE(95714), t143213, uint32_t(4)); }); });
}
} }
(void)({ T4_62836; undefined; });
return undefined;
}
// function 72813
Value w10212(const Call& c) { (void)c;   const Value q2_63523 = c.fn->held_()[0]; const Value K_63522 = c.fn->held_()[1];  Value X_63529 = c[0]; 
return (less(get(q2_63523, NM(74), SITE(96816)), Value(52.0), 0) ? ({ const Value t145148 = get(K_63522, NM(90), SITE(96811)); ({ const Value t145149[] = {X_63529}; invoke(t145148, NM(338), SITE(96812), t145149, uint32_t(1)); }); }) : ({ const Value t145150 = get(K_63522, NM(62), SITE(96813)); ({ const Value t145151[] = {X_63529, get(q2_63523, NM(74), SITE(96814))}; invoke(t145150, NM(6), SITE(96815), t145151, uint32_t(2)); }); }));
}
// carpets 72883
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63585 = c[0]; Value q2_63586 = c[1]; Value T4_63587 = c[2]; 
Value P14_63588 = ({ const Value t145286[] = {K_63585, get(T4_63587, NM(0), SITE(96908)), get(T4_63587, NM(33), SITE(96909)), get(T4_63587, NM(191), SITE(96910)), get(T4_63587, NM(196), SITE(96911))}; call(G.pen4_1916, undefined, t145286, uint32_t(5)); }); Value f3_63589 = get(T4_63587, NM(134), SITE(96912));
(void)({ const Value t145287 = P14_63588; ({ const Value t145288[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t145289[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63589, undefined, t145289, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_63587, NM(191), SITE(96913))))))}; invoke(t145287, NM(205), SITE(96914), t145288, uint32_t(3)); }); });
{ double e_63590 = 0.0;
for (; (e_63590 < 6.0); (e_63590 = (e_63590 + 1.0))) {
{
double a2_63591 = ((-4.0) + (e_63590 * 1.36)); Value q0_63592 = ({ Value t145292 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t145292, Jmod(double(i32(num(({ double t145291 = e_63590; add(Value(t145291), get(q2_63586, NM(78), SITE(96915))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t145293 = P14_63588; ({ const Value t145294[] = {Value(a2_63591), Value(0.34), Value(1.24), Value(1.86), ({ const Value t145295[] = {q0_63592}; call(f3_63589, undefined, t145295, uint32_t(1)); })}; invoke(t145293, NM(204), SITE(96916), t145294, uint32_t(5)); }); });
if (less(get(T4_63587, NM(191), SITE(96917)), Value(5.0), 1)) {
{
(void)({ const Value t145296 = P14_63588; ({ const Value t145297[] = {Value((a2_63591 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t145298[] = {({ const Value t145299 = K_63585; ({ const Value t145300[] = {q0_63592, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t145299, NM(189), SITE(96918), t145300, uint32_t(3)); }); })}; call(f3_63589, undefined, t145298, uint32_t(1)); }), Value(false)}; invoke(t145296, NM(204), SITE(96919), t145297, uint32_t(6)); }); });
(void)({ const Value t145301 = P14_63588; ({ const Value t145302[] = {listed({listed({Value((a2_63591 + 0.62)), Value(0.74)}), listed({Value((a2_63591 + 0.3)), Value(1.26)}), listed({Value((a2_63591 + 0.62)), Value(1.8)}), listed({Value((a2_63591 + 0.94)), Value(1.26)})}), ({ const Value t145303[] = {q0_63592}; call(f3_63589, undefined, t145303, uint32_t(1)); }), Value(false)}; invoke(t145301, NM(203), SITE(96920), t145302, uint32_t(3)); }); });
(void)({ const Value t145304 = P14_63588; ({ const Value t145305[] = {listed({listed({listed({Value((a2_63591 + 0.08)), Value(0.34)}), listed({Value((a2_63591 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_63591 + 0.6)), Value(0.34)}), listed({Value((a2_63591 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_63591 + 1.14)), Value(0.34)}), listed({Value((a2_63591 + 1.14)), Value(0.22)})})}), get(T4_63587, NM(196), SITE(96921)), Value(0.7)}; invoke(t145304, NM(205), SITE(96922), t145305, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t145306 = add(get(q2_63586, NM(81), SITE(96923)), Value(5.2)); Value t145307 = get(q2_63586, NM(74), SITE(96924)); f2732(K_63585, t145306, t145307, get(q2_63586, NM(78), SITE(96925)), Value((-1.0)), undefined); });
return undefined;
}
// function 74866
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64180 = c.fn->held_()[0]; const Value X_64176 = c.fn->held_()[1];  Value q2_64188 = c[0]; 
return ({ const Value t146605[] = {({ const Value t146606[] = {sd_64180, Value(610.0), Value((num(add(X_64176, q2_64188)) / 1700.0))}; call(G.noise_30, undefined, t146606, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t146605, uint32_t(3)); });
}
// seaoats 75866
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64380 = c[0]; 
Value m3_64381 = Value(array());
{ double i_64382 = 0.0;
for (; (i_64382 < 9.0); (i_64382 = (i_64382 + 1.0))) {
{
double a2_64383 = ({ double t146877 = ((-0.6) + ((1.2 * i_64382) / 8.0)); (t146877 + (0.1 * (num(({ const Value t146876[] = {s2_64380, Value(i_64382)}; call(G.hash_29, undefined, t146876, uint32_t(2)); })) - 0.5))); }); double L2_64384 = (0.5 + (0.2 * num(({ const Value t146878[] = {s2_64380, Value(i_64382), Value(2.0)}; call(G.hash_29, undefined, t146878, uint32_t(3)); })))); double x_64385 = (std::sin(a2_64383) * L2_64384); double y_64386 = (std::cos(a2_64383) * L2_64384);
(void)({ const Value t146879 = m3_64381; ({ const Value t146880[] = {listed({listed({Value(((a2_64383 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_64385 * 0.55) - 0.006)), Value((y_64386 * 0.7))}), listed({Value((x_64385 * 1.3)), Value((y_64386 * 0.86))}), listed({Value(((x_64385 * 0.55) + 0.01)), Value((y_64386 * 0.68))}), listed({Value(((a2_64383 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t146879, NM(5), SITE(97794), t146880, uint32_t(1)); }); });
if (truthy(Jmod(i_64382, 2.0))) {
{
double h4_64387 = (0.78 + (0.2 * num(({ const Value t146881[] = {s2_64380, Value(i_64382), Value(4.0)}; call(G.hash_29, undefined, t146881, uint32_t(3)); })))); double q2_64388 = (a2_64383 * 0.5);
(void)({ const Value t146882 = m3_64381; ({ const Value t146883[] = {({ const Value t146884[] = {Value((a2_64383 * 0.05)), Value(0.0), Value((q2_64388 * 0.9)), Value(h4_64387), Value(0.004)}; call(G.stick3_1927, undefined, t146884, uint32_t(5)); }), ({ const Value t146885[] = {Value(({ double t146886 = (num(s2_64380) * 3.0); (t146886 + i_64382); })), Value(((q2_64388 * 0.9) + 0.05)), Value((h4_64387 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t146885, uint32_t(7)); })}; invoke(t146882, NM(5), SITE(97795), t146883, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t146887[] = {m3_64381}; call(G.many3_1926, undefined, t146887, uint32_t(1)); });
}
// function 76191
Value w10466(const Call& c) { (void)c;     Value __64410 = c[0]; Value s2_64411 = c[1]; 
return ({ const Value t146931 = global(NM(126), SITE(97809)); ({ const Value t146932[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10467, "", 2, {s2_64411}, 2))}; invoke(t146931, NM(127), SITE(97810), t146932, uint32_t(2)); }); });
}
// q2 76281
Value f10471(Value z_64455, Value x_64456, Value h4_64457, Value K_64441, Value i_64442) { 
return listed({({ const Value t147105 = K_64441; ({ const Value t147106[] = {add(get(i_64442, NM(81), SITE(97905)), x_64456), z_64455}; invoke(t147105, NM(260), SITE(97906), t147106, uint32_t(2)); }); }), ({ const Value t147107 = K_64441; ({ const Value t147108[] = {h4_64457, z_64455}; invoke(t147107, NM(261), SITE(97907), t147108, uint32_t(2)); }); })});
}
// stilthouse 76669
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value K_64735 = c[0]; Value i_64736 = c[1]; Value T4_64737 = c[2]; 
const Value t147910 = T4_64737; needObject(t147910); Value r_64738 = get(t147910, NM(97), SITE(98382)); Value P14_64739 = ({ const Value t147911[] = {K_64735, i_64736, T4_64737}; call(G.float_2155, undefined, t147911, uint32_t(3)); }); double w_64740 = (9.0 + (3.0 * num(({ const Value t147912[] = {Value(1.0)}; call(r_64738, undefined, t147912, uint32_t(1)); })))); Value q2_64741 = ({ const Value t147913 = T4_64737; ({ const Value t147914[] = {({ Value t147915 = G.CONCH_2152; element(t147915, Jmod(num(get(i_64736, NM(72), SITE(98383))), 6.0)); })}; invoke(t147913, NM(197), SITE(98384), t147914, uint32_t(1)); }); }); Value wood4_64742 = ({ const Value t147916 = T4_64737; ({ const Value t147917[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t147916, NM(197), SITE(98385), t147917, uint32_t(1)); }); });
(void)({ const Value t147918 = P14_64739; ({ const Value t147919[] = {({ const Value t147922 = ({ const Value t147920 = global(NM(126), SITE(98386)); ({ const Value t147921[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10503, "", 2, {Value(w_64740)}, 2))}; invoke(t147920, NM(127), SITE(98387), t147921, uint32_t(2)); }); }); ({ const Value t147923[] = {listed({listed({listed({Value((((-w_64740) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_64740 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t147922, NM(360), SITE(98388), t147923, uint32_t(1)); }); }), wood4_64742, Value(Jmax(1.1, (0.22 * num(get(P14_64739, NM(191), SITE(98389))))))}; invoke(t147918, NM(205), SITE(98390), t147919, uint32_t(3)); }); });
(void)({ const Value t147924 = P14_64739; ({ const Value t147925[] = {Value((((-w_64740) / 2.0) - 2.6)), Value(3.3), Value((w_64740 + 5.2)), Value(0.4), wood4_64742}; invoke(t147924, NM(204), SITE(98391), t147925, uint32_t(5)); }); });
(void)({ const Value t147926 = P14_64739; ({ const Value t147927[] = {listed({listed({listed({Value((((-w_64740) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_64740) / 2.0)), Value(4.7)})}), listed({listed({Value((w_64740 / 2.0)), Value(4.7)}), listed({Value(((w_64740 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_64740) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_64740) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_64740 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_64740 / 2.0) + 2.6)), Value(4.7)})})}), wood4_64742}; invoke(t147926, NM(205), SITE(98392), t147927, uint32_t(2)); }); });
(void)({ const Value t147928 = P14_64739; ({ const Value t147929[] = {Value(((-w_64740) / 2.0)), Value(3.7), Value(w_64740), Value(3.2), q2_64741}; invoke(t147928, NM(204), SITE(98393), t147929, uint32_t(5)); }); });
(void)({ const Value t147930 = P14_64739; ({ const Value t147931[] = {listed({listed({Value((((-w_64740) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_64740) * 0.3)), Value(9.2)}), listed({Value((w_64740 * 0.3)), Value(9.2)}), listed({Value(((w_64740 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t147932 = T4_64737; ({ const Value t147933[] = {({ Value t147934 = G.TIN3_2151; element(t147934, Jmod(num(get(i_64736, NM(72), SITE(98394))), 3.0)); })}; invoke(t147932, NM(197), SITE(98395), t147933, uint32_t(1)); }); })}; invoke(t147930, NM(203), SITE(98396), t147931, uint32_t(2)); }); });
(void)({ const Value t147935 = P14_64739; ({ const Value t147936[] = {Value(((-w_64740) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t147937[] = {K_64735, ({ const Value t147938[] = {Value(2.0)}; call(r_64738, undefined, t147938, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147937, uint32_t(2)); })}; invoke(t147935, NM(204), SITE(98397), t147936, uint32_t(5)); }); });
(void)({ const Value t147939 = P14_64739; ({ const Value t147940[] = {Value((w_64740 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t147941[] = {K_64735, ({ const Value t147942[] = {Value(3.0)}; call(r_64738, undefined, t147942, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147941, uint32_t(2)); })}; invoke(t147939, NM(204), SITE(98398), t147940, uint32_t(5)); }); });
(void)({ const Value t147943 = P14_64739; ({ const Value t147944[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t147945 = T4_64737; ({ const Value t147946[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t147945, NM(197), SITE(98399), t147946, uint32_t(1)); }); })}; invoke(t147943, NM(204), SITE(98400), t147944, uint32_t(5)); }); });
(void)({ const Value t147947[] = {K_64735, P14_64739, Value(((w_64740 / 2.0) + 6.0)), Value(5.0), ({ const Value t147948 = T4_64737; ({ const Value t147949[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t147948, NM(197), SITE(98401), t147949, uint32_t(1)); }); }), made(SHAPE(470), {Value(0.7)})}; call(G.boat2_2140, undefined, t147947, uint32_t(6)); });
{ double e_64745 = 0.0;
for (; (e_64745 < 5.0); (e_64745 = (e_64745 + 1.0))) {
{
(void)({ Value t147956 = get(K_64735, NM(99), SITE(98406)); ({ const Value t147955 = ({ const Value t147951 = K_64735; ({ const Value t147952[] = {({ const Value t147953 = K_64735; ({ const Value t147954[] = {get(get(K_64735, NM(190), SITE(98402)), NM(62), SITE(98403)), G.BLACK13_2144, Value(0.2)}; invoke(t147953, NM(189), SITE(98404), t147954, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_64745)))}; invoke(t147951, NM(188), SITE(98405), t147952, uint32_t(2)); }); }); set(t147956, NM(49), t147955, SITE(98407)); t147955; }); });
double d_64746 = ({ double t147959 = ((num(({ const Value t147957[] = {Value((30.0 + e_64745))}; call(r_64738, undefined, t147957, uint32_t(1)); })) - 0.5) * 1.6); (t147959 + (0.25 * std::sin(({ double t147958 = (num(get(K_64735, NM(94), SITE(98408))) * 0.7); (t147958 + (e_64745 * 1.9)); })))); }); double g_64747 = ((w_64740 + 3.0) - (e_64745 * 1.1));
(void)({ const Value t147960 = get(K_64735, NM(99), SITE(98409)); ({ const Value t147961[] = {({ const Value t147962 = P14_64739; ({ const Value t147963[] = {Value((d_64746 - (g_64747 / 2.0)))}; invoke(t147962, NM(76), SITE(98410), t147963, uint32_t(1)); }); }), ({ const Value t147964 = P14_64739; ({ const Value t147965[] = {Value(((-0.1) - (e_64745 * 0.42)))}; invoke(t147964, NM(198), SITE(98411), t147965, uint32_t(1)); }); }), Value((g_64747 * num(get(P14_64739, NM(191), SITE(98412))))), Value((0.26 * num(get(P14_64739, NM(191), SITE(98413)))))}; invoke(t147960, NM(235), SITE(98414), t147961, uint32_t(4)); }); });
}
} }
return undefined;
}
// g 76895
double f10521(double u_64878) { 
return (std::sin((((u_64878 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// boatforsale 77475
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65303 = c[0]; Value q2_65304 = c[1]; Value T4_65305 = c[2]; 
Value P14_65306 = ({ const Value t149772[] = {K_65303, T4_65305}; call(G.small5_2154, undefined, t149772, uint32_t(2)); }); Value f3_65307 = get(T4_65305, NM(134), SITE(99550));
Value steel_65308 = ({ const Value t149773[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_65307, undefined, t149773, uint32_t(1)); });
(void)({ const Value t149774 = P14_65306; ({ const Value t149775[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_65308}; invoke(t149774, NM(204), SITE(99551), t149775, uint32_t(5)); }); });
(void)({ const Value t149776 = P14_65306; ({ const Value t149777[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_65308, Value(Jmax(1.4, (0.07 * num(get(P14_65306, NM(191), SITE(99552))))))}; invoke(t149776, NM(205), SITE(99553), t149777, uint32_t(3)); }); });
(void)({ const Value t149778[] = {K_65303, ({ const Value t149779[] = {K_65303, ({ const Value t149780 = P14_65306; ({ const Value t149781[] = {Value(0.0)}; invoke(t149780, NM(76), SITE(99554), t149781, uint32_t(1)); }); }), ({ const Value t149782 = P14_65306; ({ const Value t149783[] = {Value(0.62)}; invoke(t149782, NM(198), SITE(99555), t149783, uint32_t(1)); }); }), get(P14_65306, NM(191), SITE(99556)), get(P14_65306, NM(196), SITE(99557))}; call(G.pen4_1916, undefined, t149779, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t149784[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_65307, undefined, t149784, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t149778, uint32_t(6)); });
(void)({ const Value t149785 = P14_65306; ({ const Value t149786[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t149787[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_65307, undefined, t149787, uint32_t(1)); })}; invoke(t149785, NM(207), SITE(99558), t149786, uint32_t(4)); }); });
(void)({ const Value t149788 = P14_65306; ({ const Value t149789[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t149790[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_65307, undefined, t149790, uint32_t(1)); })}; invoke(t149788, NM(207), SITE(99559), t149789, uint32_t(4)); }); });
(void)({ const Value t149791 = P14_65306; ({ const Value t149792[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_65308}; invoke(t149791, NM(203), SITE(99560), t149792, uint32_t(2)); }); });
(void)({ const Value t149793 = P14_65306; ({ const Value t149794[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t149795[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_65307, undefined, t149795, uint32_t(1)); })}; invoke(t149793, NM(203), SITE(99561), t149794, uint32_t(2)); }); });
(void)({ const Value t149796 = P14_65306; ({ const Value t149797[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t149798[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_65307, undefined, t149798, uint32_t(1)); })}; invoke(t149796, NM(204), SITE(99562), t149797, uint32_t(5)); }); });
(void)({ const Value t149799 = P14_65306; ({ const Value t149800[] = {TX(7532), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t149801 = K_65303; ({ const Value t149802[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t149801, NM(188), SITE(99563), t149802, uint32_t(1)); }); })}; invoke(t149799, NM(60), SITE(99564), t149800, uint32_t(5)); }); });
return undefined;
}
// turtlelog 77527
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65335 = c[0]; Value q2_65336 = c[1]; Value T4_65337 = c[2]; 
Value lev_65338 = ({ const Value t149900[] = {K_65335, get(q2_65336, NM(81), SITE(99626))}; call(G.lev__2193, undefined, t149900, uint32_t(2)); }); Value P14_65339 = ({ const Value t149901[] = {K_65335, get(T4_65337, NM(0), SITE(99627)), ({ const Value t149902 = K_65335; ({ const Value t149903[] = {lev_65338, get(q2_65336, NM(74), SITE(99628))}; invoke(t149902, NM(261), SITE(99629), t149903, uint32_t(2)); }); }), get(T4_65337, NM(191), SITE(99630)), get(T4_65337, NM(196), SITE(99631))}; call(G.pen4_1916, undefined, t149901, uint32_t(5)); });
(void)({ const Value t149904 = P14_65339; ({ const Value t149905[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t149906 = T4_65337; ({ const Value t149907[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t149906, NM(134), SITE(99632), t149907, uint32_t(1)); }); })}; invoke(t149904, NM(203), SITE(99633), t149905, uint32_t(2)); }); });
double n3_65340 = (3.0 + double(i32((num(({ const Value t149908 = T4_65337; ({ const Value t149909[] = {Value(1.0)}; invoke(t149908, NM(97), SITE(99634), t149909, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65341 = 0.0;
for (; (j_65341 < n3_65340); (j_65341 = (j_65341 + 1.0))) {
(void)({ const Value t149911 = K_65335; ({ const Value t149912[] = {TX(1001), Value(({ double t149913 = (num(get(q2_65336, NM(81), SITE(99635))) - 1.8); (t149913 + (j_65341 * 0.85)); })), get(q2_65336, NM(74), SITE(99636)), made(SHAPE(1670), {({ const Value t149914 = P14_65339; ({ const Value t149915[] = {Value((0.24 + (j_65341 * 0.05)))}; invoke(t149914, NM(198), SITE(99637), t149915, uint32_t(1)); }); }), Value(1.0), TX(7538), Value(1.3)})}; invoke(t149911, NM(914), SITE(99638), t149912, uint32_t(4)); }); });
} }
return undefined;
}
// body 78147
Value w10632(const Call& c) { (void)c;     Value K_65617 = c[0]; Value P14_65618 = c[1]; Value a2_65619 = c[2]; Value b_65620 = c[3]; Value c1_65621 = c[4]; Value c2_65622 = c[5]; Value t150697 = c[6]; if (t150697.undef()) t150697 = Value(1.0); Value seated_65623 = t150697; 
(void)({ const Value t150698 = P14_65618; ({ const Value t150699[] = {Value((num(a2_65619) - 0.2)), b_65620, Value(0.4), Value((truthy(seated_65623) ? 0.58 : 0.8)), c1_65621, Value(false)}; invoke(t150698, NM(204), SITE(100192), t150699, uint32_t(6)); }); });
(void)({ const Value t150700 = P14_65618; ({ const Value t150701[] = {a2_65619, add(b_65620, Value((truthy(seated_65623) ? 0.74 : 0.98))), Value(0.15), c2_65622, Value(false)}; invoke(t150700, NM(207), SITE(100193), t150701, uint32_t(5)); }); });
return undefined;
}
// harbour 78201
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value X_65672 = c[0]; Value z_65673 = c[1]; Value base9_65674 = c[2]; Value k_65675 = c[3]; Value sd_65676 = c[4]; Value w_65677 = c[5]; Value land_65678 = c[6]; 
(void)({ const Value t150782 = land_65678; ({ const Value t150783[] = {X_65672, Value(1000000000.0), Value(0.0)}; invoke(t150782, NM(311), SITE(100217), t150783, uint32_t(3)); }); });
Value shore5_65679 = ({ const Value t150784[] = {land_65678, X_65672, Value((num(({ const Value t150785[] = {sd_65676, X_65672}; call(G.SHORE_1921, undefined, t150785, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150784, uint32_t(4)); }); Value n3_65680 = ({ const Value t150786[] = {sd_65676, k_65675, X_65672, z_65673}; call(G.roll3_2228, undefined, t150786, uint32_t(4)); });
if (less(z_65673, shore5_65679, 0)) {
return ({ Value t150791 = ({ const Value t150787[] = {Value((num(base9_65674) - 0.6)), ({ const Value t150788[] = {Value(Jmax(2.2, (num(base9_65674) - 3.0))), Value(1.0), ({ const Value t150789[] = {z_65673, Value(58.0), shore5_65679}; call(G.ease_28, undefined, t150789, uint32_t(3)); })}; call(G.mix_26, undefined, t150788, uint32_t(3)); }), ({ const Value t150790[] = {z_65673, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t150790, uint32_t(3)); })}; call(G.mix_26, undefined, t150787, uint32_t(3)); }); add(t150791, Value((0.2 * num(n3_65680)))); });
}
return Value(((less(z_65673, Value(2600.0), 1) && less(({ const Value t150792[] = {sd_65676, add(k_65675, Value(200.0)), Value((num(X_65672) / ((num(z_65673) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t150792, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_65673))) : (-8.0)));
}
// flat5 78225
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value X_65700 = c[0]; Value z_65701 = c[1]; Value base9_65702 = c[2]; Value k_65703 = c[3]; Value sd_65704 = c[4]; 
Value n3_65705 = ({ const Value t150810[] = {sd_65704, k_65703, X_65700, z_65701}; call(G.roll3_2228, undefined, t150810, uint32_t(4)); });
return Value(({ double t150813 = ({ double t150811 = (num(base9_65702) - 0.8); (t150811 + ((Jmin(num(z_65701), 1400.0) * 0.0008) * num(n3_65705))); }); (t150813 + (less(z_65701, Value(1500.0), 1) ? (3.0 + ({ double t150812 = (0.0009 * num(z_65701)); (t150812 * num(add(Value(1.0), n3_65705))); })) : 0.0)); }));
}
// rows_ 78759
Value w10652(const Call& c) { (void)c;     Value P14_65727 = c[0]; Value a2_65728 = c[1]; Value b_65729 = c[2]; Value n3_65730 = c[3]; Value y02_65731 = c[4]; Value y12_65732 = c[5]; 
return ({ const Value t150855 = global(NM(126), SITE(100242)); ({ const Value t150856[] = {made(SHAPE(9), {add(n3_65730, Value(1.0))}), Value(function(w10653, "", 2, {a2_65728, b_65729, n3_65730, y02_65731, y12_65732}, 2))}; invoke(t150855, NM(127), SITE(100243), t150856, uint32_t(2)); }); });
}
// gantries 78830
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65787 = c[0]; Value i_65788 = c[1]; Value T4_65789 = c[2]; 
Value P14_65790 = ({ const Value t151022[] = {K_65787, i_65788, T4_65789}; call(G.float_2155, undefined, t151022, uint32_t(3)); }); const Value t151023 = T4_65789; needObject(t151023); Value r_65791 = get(t151023, NM(97), SITE(100327)); Value mat5_65792 = get(t151023, NM(197), SITE(100328)); Value m3_65793 = get(t151023, NM(191), SITE(100329)); Value steel_65794 = ({ const Value t151024[] = {({ Value t151025 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t151025, Jmod(num(get(i_65788, NM(72), SITE(100330))), 3.0)); })}; call(mat5_65792, undefined, t151024, uint32_t(1)); });
(void)({ const Value t151026 = P14_65790; ({ const Value t151027[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t151028[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_65792, undefined, t151028, uint32_t(1)); })}; invoke(t151026, NM(204), SITE(100331), t151027, uint32_t(5)); }); });
{ double e_65796 = 0.0;
for (; (e_65796 < 46.0); (e_65796 = (e_65796 + 1.0))) {
{
double h4_65797 = (1.0 + double(i32((num(({ const Value t151030[] = {Value(e_65796)}; call(r_65791, undefined, t151030, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65798 = 0.0;
for (; (y_65798 < h4_65797); (y_65798 = (y_65798 + 1.0))) {
(void)({ const Value t151032 = P14_65790; ({ const Value t151033[] = {Value(((-186.0) + (e_65796 * 8.0))), Value((3.5 + (y_65798 * 2.7))), Value(7.4), Value(2.6), ({ const Value t151034[] = {({ Value t151037 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t151037, Jmod(num(({ double t151036 = ({ double t151035 = (e_65796 * 3.0); (t151035 + y_65798); }); add(Value(t151036), get(i_65788, NM(72), SITE(100332))); })), 5.0)); })}; call(mat5_65792, undefined, t151034, uint32_t(1)); }), Value(less(m3_65793, Value(1.2), 1))}; invoke(t151032, NM(204), SITE(100333), t151033, uint32_t(6)); }); });
} }
}
} }
Value S37_65795 = ({ const Value t151038[] = {K_65787, ({ const Value t151039 = K_65787; ({ const Value t151040[] = {Value((num(get(i_65788, NM(81), SITE(100334))) - 20.0)), Value((num(get(i_65788, NM(74), SITE(100335))) - 30.0))}; invoke(t151039, NM(260), SITE(100336), t151040, uint32_t(2)); }); }), ({ const Value t151041 = K_65787; ({ const Value t151042[] = {Value(0.0), Value((num(get(i_65788, NM(74), SITE(100337))) - 30.0))}; invoke(t151041, NM(261), SITE(100338), t151042, uint32_t(2)); }); }), Value(({ Value t151044 = get(K_65787, NM(154), SITE(100339)); (num(t151044) / num(({ double t151043 = (num(get(i_65788, NM(74), SITE(100340))) - 30.0); add(Value(t151043), get(K_65787, NM(249), SITE(100341))); }))); })), get(P14_65790, NM(196), SITE(100342))}; call(G.pen4_1916, undefined, t151038, uint32_t(5)); });
(void)({ const Value t151045 = S37_65795; ({ const Value t151046[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t151047[] = {({ const Value t151049 = ({ Value t151048 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t151048, double(i32(Jmod(num(get(i_65788, NM(72), SITE(100343))), 3.0)) ^ i32(1.0))); }); truthy(t151049) ? t151049 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_65792, undefined, t151047, uint32_t(1)); })}; invoke(t151045, NM(456), SITE(100344), t151046, uint32_t(2)); }); });
(void)({ const Value t151050 = S37_65795; ({ const Value t151051[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t151052[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_65792, undefined, t151052, uint32_t(1)); })}; invoke(t151050, NM(204), SITE(100345), t151051, uint32_t(5)); }); });
(void)({ const Value t151053[] = {K_65787, S37_65795, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_65788, NM(72), SITE(100346)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2226, undefined, t151053, uint32_t(12)); });
(void)({ const Value t151054 = S37_65795; ({ const Value t151055[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t151056[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_65792, undefined, t151056, uint32_t(1)); })}; invoke(t151054, NM(204), SITE(100347), t151055, uint32_t(5)); }); });
{ double e_65799 = 0.0;
for (; (e_65799 < 14.0); (e_65799 = (e_65799 + 1.0))) {
{
double h4_65800 = (2.0 + double(i32((num(({ const Value t151058[] = {Value((60.0 + e_65799))}; call(r_65791, undefined, t151058, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65801 = 0.0;
for (; (y_65801 < h4_65800); (y_65801 = (y_65801 + 1.0))) {
(void)({ const Value t151060 = S37_65795; ({ const Value t151061[] = {Value(((-80.0) + (e_65799 * 13.0))), Value((12.0 + (y_65801 * 2.7))), Value(12.4), Value(2.6), ({ const Value t151062[] = {({ Value t151065 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t151065, Jmod(num(({ double t151064 = ({ double t151063 = (e_65799 * 2.0); (t151063 + (y_65801 * 3.0)); }); add(Value(t151064), get(i_65788, NM(72), SITE(100348))); })), 5.0)); })}; call(mat5_65792, undefined, t151062, uint32_t(1)); }), Value(less(m3_65793, Value(1.2), 1))}; invoke(t151060, NM(204), SITE(100349), t151061, uint32_t(6)); }); });
} }
}
} }
for (Walk t151066(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t151066.next();) { Value a2_65802 = t151066.now();
{
bool up6_65803 = less(({ const Value t151067[] = {add(a2_65802, Value(200.0))}; call(r_65791, undefined, t151067, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t151068 = P14_65790; ({ const Value t151069[] = {listed({listed({listed({Value((num(a2_65802) - 8.0)), Value(3.0)}), listed({Value((num(a2_65802) - 8.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(3.0)}), listed({add(a2_65802, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_65802) - 8.0)), Value(22.0)}), listed({add(a2_65802, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_65802) - 8.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(62.0)})})}), steel_65794, Value(Jmax(1.4, (1.7 * num(m3_65793))))}; invoke(t151068, NM(205), SITE(100350), t151069, uint32_t(3)); }); });
(void)({ const Value t151070 = P14_65790; ({ const Value t151071[] = {(up6_65803 ? listed({listed({listed({Value((num(a2_65802) - 22.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(40.0)}), listed({add(a2_65802, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_65802) - 22.0)), Value(40.0)}), listed({add(a2_65802, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({Value((num(a2_65802) - 20.0)), Value(40.0)})})})), steel_65794, Value(Jmax(1.3, (1.5 * num(m3_65793))))}; invoke(t151070, NM(205), SITE(100351), t151071, uint32_t(3)); }); });
if (less(get(get(K_65787, NM(190), SITE(100352)), NM(179), SITE(100353)), Value(0.01), 1)) {
(void)({ const Value t151072[] = {K_65787, P14_65790, listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_1966, undefined, t151072, uint32_t(4)); });
}
}
}
(void)({ const Value t151073[] = {K_65787, P14_65790, ({ const Value t151074 = global(NM(126), SITE(100354)); ({ const Value t151075[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10660, "", 2, {}, 2))}; invoke(t151074, NM(127), SITE(100355), t151075, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t151073, uint32_t(6)); });
return undefined;
}
// function 78932
Value w10668(const Call& c) { (void)c;     Value __65858 = c[0]; Value e_65859 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_65859), 4.0) * 5.5))), Value(((num(e_65859) * 3.4) + 2.0))});
}
// grandhotel 79087
Value w10682(const Call& c) { Globals& G = *now_; (void)c;     Value K_65951 = c[0]; Value i_65952 = c[1]; Value T4_65953 = c[2]; 
Value P14_65954 = ({ const Value t151604[] = {K_65951, i_65952, T4_65953}; call(G.PT3_2218, undefined, t151604, uint32_t(3)); }); const Value t151605 = T4_65953; needObject(t151605); Value mat5_65955 = get(t151605, NM(197), SITE(100646)); Value wall4_65956 = ({ const Value t151606[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_65955, undefined, t151606, uint32_t(1)); }); Value tile_65957 = ({ const Value t151607[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_65955, undefined, t151607, uint32_t(1)); }); Value terra_65958 = ({ const Value t151608[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_65955, undefined, t151608, uint32_t(1)); }); Value dk_65959 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t151609 = P14_65954; ({ const Value t151610[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_65956}; invoke(t151609, NM(204), SITE(100647), t151610, uint32_t(5)); }); });
(void)({ const Value t151611 = P14_65954; ({ const Value t151612[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_65957}; invoke(t151611, NM(203), SITE(100648), t151612, uint32_t(2)); }); });
(void)({ const Value t151613[] = {K_65951, P14_65954, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_65959, Value(double(i32(num(get(i_65952, NM(72), SITE(100649)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2226, undefined, t151613, uint32_t(12)); });
{ double e_65960 = 0.0;
for (; (e_65960 < 17.0); (e_65960 = (e_65960 + 1.0))) {
{
double x_65961 = ((-40.0) + (e_65960 * 5.0));
if ((std::fabs(x_65961) < 7.0)) {
continue;
}
(void)({ const Value t151615 = P14_65954; ({ const Value t151616[] = {listed({listed({Value((x_65961 - 1.6)), Value(0.2)}), listed({Value((x_65961 - 1.6)), Value(2.6)}), listed({Value((x_65961 - 1.5)), Value(4.2), Value(x_65961), Value(4.3)}), listed({Value((x_65961 + 1.5)), Value(4.2), Value((x_65961 + 1.6)), Value(2.6)}), listed({Value((x_65961 + 1.6)), Value(0.2)})}), ({ const Value t151617 = K_65951; ({ const Value t151618[] = {({ const Value t151619 = K_65951; ({ const Value t151620[] = {({ const Value t151621 = get(K_65951, NM(190), SITE(100650)); ({ const Value t151622[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t151621, NM(229), SITE(100651), t151622, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(get(K_65951, NM(190), SITE(100652)), NM(179), SITE(100653)))))}; invoke(t151619, NM(189), SITE(100654), t151620, uint32_t(3)); }); })}; invoke(t151617, NM(188), SITE(100655), t151618, uint32_t(1)); }); })}; invoke(t151615, NM(456), SITE(100656), t151616, uint32_t(2)); }); });
}
} }
(void)({ const Value t151623 = P14_65954; ({ const Value t151624[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_65958, Value(false)}; invoke(t151623, NM(204), SITE(100657), t151624, uint32_t(6)); }); });
(void)({ const Value t151625 = P14_65954; ({ const Value t151626[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_65956}; invoke(t151625, NM(204), SITE(100658), t151626, uint32_t(5)); }); });
(void)({ const Value t151627 = P14_65954; ({ const Value t151628[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_65958}; invoke(t151627, NM(456), SITE(100659), t151628, uint32_t(2)); }); });
(void)({ const Value t151629 = P14_65954; ({ const Value t151630[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t151631 = K_65951; ({ const Value t151632[] = {({ const Value t151633 = K_65951; ({ const Value t151634[] = {({ const Value t151635 = get(K_65951, NM(190), SITE(100660)); ({ const Value t151636[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t151635, NM(229), SITE(100661), t151636, uint32_t(1)); }); }), G.WARM15_2210, Value((0.75 * num(get(get(K_65951, NM(190), SITE(100662)), NM(179), SITE(100663)))))}; invoke(t151633, NM(189), SITE(100664), t151634, uint32_t(3)); }); })}; invoke(t151631, NM(188), SITE(100665), t151632, uint32_t(1)); }); })}; invoke(t151629, NM(456), SITE(100666), t151630, uint32_t(2)); }); });
(void)({ const Value t151637 = P14_65954; ({ const Value t151638[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_65957}; invoke(t151637, NM(456), SITE(100667), t151638, uint32_t(2)); }); });
(void)({ const Value t151639 = P14_65954; ({ const Value t151640[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_65956}; invoke(t151639, NM(204), SITE(100668), t151640, uint32_t(5)); }); });
(void)({ const Value t151641 = P14_65954; ({ const Value t151642[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_65957}; invoke(t151641, NM(203), SITE(100669), t151642, uint32_t(2)); }); });
for (Walk t151643(listed({Value((-1.0)), Value(1.0)})); t151643.next();) { Value d_65962 = t151643.now();
{
double x_65963 = (num(d_65962) * 17.0);
(void)({ const Value t151644 = P14_65954; ({ const Value t151645[] = {Value((x_65963 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_65956}; invoke(t151644, NM(204), SITE(100670), t151645, uint32_t(5)); }); });
(void)({ const Value t151646 = P14_65954; ({ const Value t151647[] = {Value((x_65963 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t151648[] = {K_65951, Value(0.1)}; call(G.dark2_2219, undefined, t151648, uint32_t(2)); }), Value(false)}; invoke(t151646, NM(204), SITE(100671), t151647, uint32_t(6)); }); });
{ double e_65964 = 0.0;
for (; (e_65964 < 5.0); (e_65964 = (e_65964 + 1.0))) {
(void)({ const Value t151650 = P14_65954; ({ const Value t151651[] = {Value((x_65963 - 0.8)), Value((6.0 + (e_65964 * 5.6))), Value(1.6), Value(2.6), ({ const Value t151652[] = {K_65951, ({ const Value t151653[] = {get(i_65952, NM(72), SITE(100672)), Value(e_65964), d_65962}; call(G.hash_29, undefined, t151653, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151652, uint32_t(2)); }), Value(false)}; invoke(t151650, NM(204), SITE(100673), t151651, uint32_t(6)); }); });
} }
(void)({ const Value t151654 = P14_65954; ({ const Value t151655[] = {Value((x_65963 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_65958}; invoke(t151654, NM(204), SITE(100674), t151655, uint32_t(5)); }); });
(void)({ const Value t151656 = P14_65954; ({ const Value t151657[] = {listed({listed({Value((x_65963 - 1.8)), Value(34.4)}), listed({Value((x_65963 - 1.8)), Value(36.0)}), listed({Value(x_65963), Value(38.0), Value((x_65963 + 1.8)), Value(36.0)}), listed({Value((x_65963 + 1.8)), Value(34.4)})}), ({ const Value t151658[] = {K_65951, Value(0.3)}; call(G.pane3_1915, undefined, t151658, uint32_t(2)); })}; invoke(t151656, NM(456), SITE(100675), t151657, uint32_t(2)); }); });
(void)({ const Value t151659 = P14_65954; ({ const Value t151660[] = {listed({listed({Value((x_65963 - 3.8)), Value(38.0)}), listed({Value((x_65963 - 1.6)), Value(43.0)}), listed({Value(x_65963), Value(48.6)}), listed({Value((x_65963 + 1.6)), Value(43.0)}), listed({Value((x_65963 + 3.8)), Value(38.0)})}), tile_65957}; invoke(t151659, NM(203), SITE(100676), t151660, uint32_t(2)); }); });
(void)({ const Value t151661 = P14_65954; ({ const Value t151662[] = {listed({listed({listed({Value(x_65963), Value(48.6)}), listed({Value(x_65963), Value(50.6)})})}), ({ const Value t151663[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_65955, undefined, t151663, uint32_t(1)); }), Value(1.1)}; invoke(t151661, NM(205), SITE(100677), t151662, uint32_t(3)); }); });
}
}
if (less(get(get(K_65951, NM(190), SITE(100678)), NM(179), SITE(100679)), Value(0.01), 1)) {
for (Walk t151664(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t151664.next();) { Value x_65965 = t151664.now();
(void)({ const Value t151665[] = {K_65951, ({ const Value t151666 = P14_65954; ({ const Value t151667[] = {x_65965}; invoke(t151666, NM(76), SITE(100680), t151667, uint32_t(1)); }); }), ({ const Value t151668 = P14_65954; ({ const Value t151669[] = {Value(34.0)}; invoke(t151668, NM(198), SITE(100681), t151669, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65954, NM(191), SITE(100682))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_65951, NM(190), SITE(100683)), NM(179), SITE(100684)))))}; call(G.glow2_1917, undefined, t151665, uint32_t(6)); });
}
}
for (Walk t151670(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t151670.next();) { Value x_65966 = t151670.now();
(void)({ double t151673 = double(i32(num(add(get(i_65952, NM(72), SITE(100685)), x_65966))) & i32(1023.0)); Value t151674 = ({ const Value t151671 = T4_65953; ({ const Value t151672[] = {G.LEAF2_2213}; invoke(t151671, NM(197), SITE(100686), t151672, uint32_t(1)); }); }); f2761(K_65951, P14_65954, x_65966, Value(12.0), Value(t151673), t151674, (truthy(double(i32(num(x_65966)) & i32(4.0))) ? TX(1906) : TX(1916))); });
}
(void)({ const Value t151675[] = {K_65951, P14_65954, ({ const Value t151676 = global(NM(126), SITE(100687)); ({ const Value t151677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10683, "", 2, {}, 2))}; invoke(t151676, NM(127), SITE(100688), t151677, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t151675, uint32_t(6)); });
return undefined;
}
// ring5 79785
Value f10750(double k_66459, double R3_66448, double H5_66449) { 
return listed({({ const Value t153311 = global(NM(126), SITE(101541)); ({ const Value t153312[] = {made(SHAPE(9), {Value(49.0)}), Value(function(w10751, "", 2, {Value(k_66459), Value(R3_66448), Value(H5_66449)}, 2))}; invoke(t153311, NM(127), SITE(101542), t153312, uint32_t(2)); }); })});
}
// function 80043
Value w10780(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double r_66654 = num(c.fn->held_()[1]); const double h4_66655 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66659 = c[0]; Value e_66660 = c[1]; 
double a2_66661 = ({ double t153884 = (num(e_66660) / 18.0); (t153884 * G.TAU40_2208); });
return listed({Value(f10779((cx_66657 + (std::cos(a2_66661) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66661) * r_66654) * 0.4)))});
}
// blackbear 80180
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66747 = c[0]; Value q2_66748 = c[1]; Value T4_66749 = c[2]; 
double dir_66750 = (less(({ const Value t154174 = T4_66749; ({ const Value t154175[] = {Value(1.0)}; invoke(t154174, NM(97), SITE(102028), t154175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154177 = listOf(({ const Value t154176[] = {K_66747, T4_66749, Value(0.7), Value(26.0)}; call(G.pace3_2260, undefined, t154176, uint32_t(4)); })); Value u_66751 = element(t154177, 0.0); Value a2_66752 = element(t154177, 1.0); Value f3_66753 = get(T4_66749, NM(134), SITE(102029));
(void)({ const Value t154178[] = {K_66747, a2_66752, Value(function(w10796, "", 0, {K_66747, q2_66748, Value(dir_66750), u_66751, T4_66749, f3_66753}, 2))}; call(G.faded2_2261, undefined, t154178, uint32_t(3)); });
return undefined;
}
// L2 82201
double f10973(double u_67346, Value w_67337) { 
return ({ double t155240 = ((-num(w_67337)) / 2.0); (t155240 + ((num(w_67337) * 0.5) * Jpow(u_67346, 2.2))); });
}
// r 82576
Value f11015(double i_67639, Value sd_67626, Box* s2_67629) { Globals& G = *now_; 
return ({ const Value t155821[] = {add(sd_67626, Value((num(s2_67629->v) * 11.0))), Value(63.0), Value(i_67639)}; call(G.hash_29, undefined, t155821, uint32_t(3)); });
}
// line 82691
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67690 = c[0]; Value w_67691 = c[1]; 
for (Walk t155933(listed({Value((-1.0)), Value(1.0)})); t155933.next();) { Value s2_67692 = t155933.now();
{
(void)({ const Value t155934 = B8_67690; ({ const Value t155935[] = {listed({listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(2.1)})}), G.POST_2397, Value(0.1)}; invoke(t155934, NM(195), SITE(102993), t155935, uint32_t(3)); }); });
(void)({ const Value t155936 = B8_67690; ({ const Value t155937[] = {listed({listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2397, Value(0.08)}; invoke(t155936, NM(195), SITE(102994), t155937, uint32_t(3)); }); });
}
}
(void)({ const Value t155938 = B8_67690; ({ const Value t155939[] = {listed({listed({Value(((-num(w_67691)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_67691) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t155938, NM(195), SITE(102995), t155939, uint32_t(3)); }); });
return undefined;
}
// function 82749
Value w11037(const Call& c) { (void)c;     Value p_67718 = c[0]; Value i_67719 = c[1]; 
return (equal(i_67719, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_67718);
}
// lawn 82946
Value w11065(const Call& c) { (void)c;     Value E2_67829 = c[0]; 
if (less(get(E2_67829, NM(891), SITE(103217)), Value(0.25), 0)) {
return undefined;
}
Value p_67830 = listed({TX(1130), TX(906), TX(1199), TX(1130), TX(7719)});
{ double k_67831 = 0.0;
for (; (k_67831 < 4.0); (k_67831 = (k_67831 + 1.0))) {
if (less(({ const Value t156324 = E2_67829; ({ const Value t156325[] = {Value((5.0 + k_67831))}; invoke(t156324, NM(97), SITE(103218), t156325, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t156326 = E2_67829; ({ const Value t156327[] = {Value((1.0 + k_67831)), Value(((-2.4) + (k_67831 * 1.5))), made(SHAPE(1700), {element(p_67830, Jmod((({ double t156328 = k_67831; (t156328 + Jmod(num(get(E2_67829, NM(78), SITE(103219))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_67831) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t156326, NM(877), SITE(103220), t156327, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84633
Value w11150(const Call& c) { (void)c;   const Value K_68094 = c.fn->held_()[0];  Value h4_68096 = c[0]; 
return Value((({ Value t156846 = get(K_68094, NM(88), SITE(103606)); less(t156846, add(get(h4_68096, NM(100), SITE(103607)), Value(14.0)), 1); }) && ({ Value t156847 = get(K_68094, NM(89), SITE(103608)); less(t156847, Value((num(get(h4_68096, NM(169), SITE(103609))) - 14.0)), 0); })));
}
// function 86351
Value w11239(const Call& c) { (void)c;   const Value K_68451 = c.fn->held_()[0]; const Value i_68452 = c.fn->held_()[1];  Value q2_68479 = c[0]; 
return ({ const Value t157862 = get(K_68451, NM(62), SITE(104180)); ({ const Value t157863[] = {q2_68479, Value((num(get(i_68452, NM(74), SITE(104181))) - 6.0))}; invoke(t157862, NM(6), SITE(104182), t157863, uint32_t(2)); }); });
}
// bigflag 87772
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69103 = c[0]; Value q2_69104 = c[1]; Value T4_69105 = c[2]; 
Value P14_69106 = ({ const Value t159544[] = {K_69103, T4_69105}; call(G.small7_2575, undefined, t159544, uint32_t(2)); }); Value c2_69107 = ({ Value t159545 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t159545, Jmod(num(get(q2_69104, NM(78), SITE(105161))), 3.0)); });
(void)({ const Value t159546 = P14_69106; ({ const Value t159547[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t159546, NM(205), SITE(105162), t159547, uint32_t(3)); }); });
(void)({ const Value t159548 = P14_69106; ({ const Value t159549[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t159551 = ({ const Value t159550 = get(T4_69105, NM(134), SITE(105163)); truthy(t159550) ? t159550 : Value(function(w11340, "", 1, {K_69103}, 2)); }); ({ const Value t159552[] = {c2_69107}; call(t159551, undefined, t159552, uint32_t(1)); }); })}; invoke(t159548, NM(456), SITE(105164), t159549, uint32_t(2)); }); });
(void)({ const Value t159553 = P14_69106; ({ const Value t159554[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t159555 = K_69103; ({ const Value t159556[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159555, NM(188), SITE(105165), t159556, uint32_t(2)); }); }), Value(false)}; invoke(t159553, NM(207), SITE(105166), t159554, uint32_t(5)); }); });
return undefined;
}
// snow 88090
Value w11371(const Call& c) { (void)c;      
return Value(9000.0);
}
// curtain 88528
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value K_69510 = c[0]; Value P14_69511 = c[1]; Value a2_69512 = c[2]; Value y_69513 = c[3]; Value w_69514 = c[4]; Value h4_69515 = c[5]; Value q2_69516 = c[6]; Value t_69517 = c[7]; 
Value f3_69518 = ({ const Value t160348[] = {K_69510}; call(G.near6_1913, undefined, t160348, uint32_t(1)); }); double n3_69519 = Jmax(2.0, Jround((num(w_69514) / 0.5)));
(void)({ const Value t160349 = P14_69511; ({ const Value t160350[] = {listed({listed({listed({Value((num(a2_69512) - 0.1)), y_69513}), listed({add(add(a2_69512, w_69514), Value(0.1)), y_69513})})}), ({ const Value t160351[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_69518, undefined, t160351, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69511, NM(191), SITE(105607))))))}; invoke(t160349, NM(205), SITE(105608), t160350, uint32_t(3)); }); });
{ double i_69522 = 0.0;
for (; (i_69522 < n3_69519); (i_69522 = (i_69522 + 1.0))) {
(void)({ const Value t160353 = P14_69511; ({ const Value t160354[] = {listed({listed({add(add(a2_69512, Value(((num(w_69514) * i_69522) / n3_69519))), Value(0.02)), y_69513}), listed({Value((num(add(a2_69512, Value(((num(w_69514) * (i_69522 + 1.0)) / n3_69519)))) - 0.02)), y_69513}), listed({Value(({ double t160355 = (num(add(a2_69512, Value(((num(w_69514) * (i_69522 + 1.0)) / n3_69519)))) - 0.03); (t160355 + f11428(i_69522, K_69510, a2_69512)); })), Value((num(y_69513) - num(h4_69515)))}), listed({({ Value t160356 = add(add(a2_69512, Value(((num(w_69514) * i_69522) / n3_69519))), Value(0.03)); add(t160356, Value(f11428(i_69522, K_69510, a2_69512))); }), Value((num(y_69513) - num(h4_69515)))})}), ({ const Value t160357[] = {q2_69516}; call(f3_69518, undefined, t160357, uint32_t(1)); }), Value(false)}; invoke(t160353, NM(203), SITE(105609), t160354, uint32_t(3)); }); });
} }
if (truthy(({ const Value t160358 = t_69517; !truthy(t160358) ? t160358 : Value(((num(h4_69515) * num(get(P14_69511, NM(191), SITE(105610)))) > 5.0)); }))) {
(void)({ const Value t160359 = P14_69511; ({ const Value t160360[] = {t_69517, add(a2_69512, Value((num(w_69514) / 2.0))), Value((num(y_69513) - (num(h4_69515) * 0.82))), Value(({ double t160363 = (num(h4_69515) * 0.72); Jmin(t160363, ({ double t160362 = (num(w_69514) * 0.9); (t160362 / num(lengthOf(({ Arr* t160361 = array(1); spread(t160361, t_69517); Value{t160361}; }), SITE(105611)))); })); })), ({ const Value t160364 = K_69510; ({ const Value t160365[] = {({ const Value t160366 = get(K_69510, NM(190), SITE(105612)); ({ const Value t160367[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t160366, NM(229), SITE(105613), t160367, uint32_t(1)); }); })}; invoke(t160364, NM(188), SITE(105614), t160365, uint32_t(1)); }); })}; invoke(t160359, NM(60), SITE(105615), t160360, uint32_t(5)); }); });
}
return undefined;
}
// matsu 88547
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69531 = c[0]; 
double b_69532 = ((num(({ const Value t160384[] = {s2_69531, Value(1.0)}; call(G.hash_29, undefined, t160384, uint32_t(2)); })) - 0.5) * 0.5); Value m3_69534 = Value(array()); Value bark2_69535 = Value(array());
{ double i_69539 = 0.0;
for (; (i_69539 <= 8.0); (i_69539 = (i_69539 + 1.0))) {
(void)({ const Value t160386 = bark2_69535; ({ const Value t160387[] = {listed({Value(({ double t160388 = f11431(((i_69539 / 8.0) * 0.86), b_69532, s2_69531); (t160388 - (0.03 * (1.0 - (i_69539 / 11.0)))); })), Value(((i_69539 / 8.0) * 0.86))})}; invoke(t160386, NM(5), SITE(105622), t160387, uint32_t(1)); }); });
} }
{ double i_69540 = 8.0;
for (; (i_69540 >= 0.0); (i_69540 = (i_69540 - 1.0))) {
(void)({ const Value t160390 = bark2_69535; ({ const Value t160391[] = {listed({Value(({ double t160392 = f11431(((i_69540 / 8.0) * 0.86), b_69532, s2_69531); (t160392 + (0.03 * (1.0 - (i_69540 / 11.0)))); })), Value(((i_69540 / 8.0) * 0.86))})}; invoke(t160390, NM(5), SITE(105623), t160391, uint32_t(1)); }); });
} }
(void)({ const Value t160393 = m3_69534; ({ const Value t160394[] = {bark2_69535}; invoke(t160393, NM(5), SITE(105624), t160394, uint32_t(1)); }); });
double n3_69536 = 6.0;
{ double i_69541 = 0.0;
for (; (i_69541 < n3_69536); (i_69541 = (i_69541 + 1.0))) {
{
double u_69542 = (0.4 + ((0.56 * i_69541) / (n3_69536 - 1.0))); double d_69543 = (truthy(double(i32(i_69541) & i32(1.0))) ? 1.0 : (-1.0)); double w_69544 = ((0.27 * (1.15 - u_69542)) + 0.1); double x_69545 = ({ double t160396 = f11431((u_69542 * 0.86), b_69532, s2_69531); (t160396 + (((d_69543 * w_69544) * 0.72) * ((i_69541 == (n3_69536 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t160397 = m3_69534; ({ const Value t160398[] = {({ const Value t160399[] = {Value(f11431((u_69542 * 0.8), b_69532, s2_69531)), Value((u_69542 * 0.8)), Value(x_69545), Value((u_69542 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_1927, undefined, t160399, uint32_t(6)); }), ({ const Value t160400[] = {Value(({ double t160401 = (num(s2_69531) * 11.0); (t160401 + i_69541); })), Value(x_69545), Value((u_69542 * 0.97)), Value(w_69544), Value((0.05 + (0.016 * num(({ const Value t160402[] = {s2_69531, Value(i_69541)}; call(G.hash_29, undefined, t160402, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_1930, undefined, t160400, uint32_t(7)); }), ({ const Value t160403[] = {Value(({ double t160404 = (num(s2_69531) * 5.0); (t160404 + i_69541); })), Value((x_69545 + ((d_69543 * w_69544) * 0.2))), Value(((u_69542 * 0.97) + 0.035)), Value((w_69544 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_1930, undefined, t160403, uint32_t(7)); })}; invoke(t160397, NM(5), SITE(105625), t160398, uint32_t(3)); }); });
}
} }
Value g_69537 = ({ const Value t160405[] = {m3_69534}; call(G.many3_1926, undefined, t160405, uint32_t(1)); });
(void)({ const Value t160406 = bark2_69535; set(g_69537, NM(185), t160406, SITE(105626)); t160406; });
(void)({ const double t160407 = 20.0; set(g_69537, NM(1392), Value(t160407), SITE(105627)); t160407; });
(void)({ const Value t160408 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f11431(0.3, b_69532, s2_69531) - 0.02)), Value(0.3)}), listed({Value((f11431(0.4, b_69532, s2_69531) - 0.34)), Value(0.42)}), listed({Value((f11431(0.6, b_69532, s2_69531) - 0.1)), Value(0.56)}), listed({Value((f11431(0.6, b_69532, s2_69531) - 0.26)), Value(0.68)}), listed({Value((f11431(0.8, b_69532, s2_69531) - 0.2)), Value(0.88)}), listed({Value(f11431(0.86, b_69532, s2_69531)), Value(1.0)}), listed({Value((f11431(0.8, b_69532, s2_69531) + 0.22)), Value(0.86)}), listed({Value((f11431(0.7, b_69532, s2_69531) + 0.06)), Value(0.72)}), listed({Value((f11431(0.6, b_69532, s2_69531) + 0.32)), Value(0.6)}), listed({Value((f11431(0.4, b_69532, s2_69531) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_69537, NM(305), t160408, SITE(105628)); t160408; });
return g_69537;
}
// blue 92549
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_70937 = c[0]; Value P14_70938 = c[1]; Value a2_70939 = c[2]; Value b_70940 = c[3]; Value w_70941 = c[4]; Value h4_70942 = c[5]; Value t163625 = c[6]; if (t163625.undef()) t163625 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_70943 = t163625; 
(void)({ const Value t163626 = P14_70938; ({ const Value t163627[] = {a2_70939, b_70940, w_70941, h4_70942, ({ const Value t163629 = ({ const Value t163628[] = {K_70937}; call(G.near6_1913, undefined, t163628, uint32_t(1)); }); ({ const Value t163630[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t163629, undefined, t163630, uint32_t(1)); }); })}; invoke(t163626, NM(204), SITE(107246), t163627, uint32_t(5)); }); });
(void)({ const Value t163631 = P14_70938; ({ const Value t163632[] = {add(a2_70939, Value(0.05)), add(b_70940, Value(0.05)), Value((num(w_70941) - 0.1)), Value((num(h4_70942) - 0.1)), ({ const Value t163633 = K_70937; ({ const Value t163634[] = {({ const Value t163635 = K_70937; ({ const Value t163636[] = {({ const Value t163637 = get(K_70937, NM(190), SITE(107247)); ({ const Value t163638[] = {q2_70943}; invoke(t163637, NM(229), SITE(107248), t163638, uint32_t(1)); }); }), q2_70943, Value(({ double t163641 = (0.5 * Jmax(0.0, num(({ const Value t163639 = get(K_70937, NM(218), SITE(107249)); truthy(t163639) ? t163639 : Value(0.0); })))); (t163641 * num(({ const Value t163640[] = {K_70937}; call(G.eve3_2639, undefined, t163640, uint32_t(1)); }))); }))}; invoke(t163635, NM(189), SITE(107250), t163636, uint32_t(3)); }); })}; invoke(t163633, NM(188), SITE(107251), t163634, uint32_t(1)); }); }), Value(false)}; invoke(t163631, NM(204), SITE(107252), t163632, uint32_t(6)); }); });
return undefined;
}
// softly2 94029
Value w11810(const Call& c) { (void)c;     Value z_71887 = c[0]; Value f3_71888 = c[1]; 
if (less(z_71887, Value(100.0), 0)) {
return ({ const Value t166188[] = {Value(0.0)}; call(f3_71888, undefined, t166188, uint32_t(1)); });
}
double r_71889 = Jmin((num(z_71887) * 0.42), 520.0);
return Value((num(({ Value t166199 = ({ Value t166197 = ({ Value t166195 = ({ Value t166193 = ({ Value t166191 = ({ const Value t166189[] = {Value((-r_71889))}; call(f3_71888, undefined, t166189, uint32_t(1)); }); add(t166191, ({ const Value t166190[] = {Value(((-r_71889) * 0.6))}; call(f3_71888, undefined, t166190, uint32_t(1)); })); }); add(t166193, ({ const Value t166192[] = {Value(((-r_71889) * 0.2))}; call(f3_71888, undefined, t166192, uint32_t(1)); })); }); add(t166195, ({ const Value t166194[] = {Value((r_71889 * 0.2))}; call(f3_71888, undefined, t166194, uint32_t(1)); })); }); add(t166197, ({ const Value t166196[] = {Value((r_71889 * 0.6))}; call(f3_71888, undefined, t166196, uint32_t(1)); })); }); add(t166199, ({ const Value t166198[] = {Value(r_71889)}; call(f3_71888, undefined, t166198, uint32_t(1)); })); })) / 6.0));
}
// B7 95875
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value v_72477 = c[0]; 
return ({ const Value t167123[] = {Value(0.0), ({ const Value t167124[] = {Value(255.0), Value(Jround(num(v_72477)))}; call(G.min10_2909, undefined, t167124, uint32_t(2)); })}; call(G.max10_2910, undefined, t167123, uint32_t(2)); });
}
// sheet 96643
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72847 = c[0]; 
Value id_72848 = (truthy(get(q2_72847, NM(1547), SITE(109895))) ? add(TX(1751), get(q2_72847, NM(1), SITE(109891))) : ({ double t167778 = Jround(num(({ const Value t167776 = get(q2_72847, NM(100), SITE(109892)); !t167776.none() ? t167776 : get(q2_72847, NM(81), SITE(109893)); }))); add(Value(t167778), (({ Value t167777 = get(q2_72847, NM(100), SITE(109894)); !equal(t167777, ({ 0.0; undefined; })); }) ? TX(504) : TX(5382))); }));
Value A3_72849 = ({ const Value t167779 = get(self, NM(2291), SITE(109896)); ({ const Value t167780[] = {id_72848}; invoke(t167779, NM(147), SITE(109897), t167780, uint32_t(1)); }); });
if (!truthy(A3_72849)) {
(void)({ const Value t167781 = get(self, NM(2291), SITE(109898)); ({ const Value t167782[] = {id_72848, (A3_72849 = (truthy(get(q2_72847, NM(1547), SITE(109899))) ? ({ const Value t167783[] = {self, id_72848, q2_72847}; construct(G.LockSheet_2977, t167783, uint32_t(3)); }) : ({ const Value t167784[] = {self, id_72848, q2_72847}; construct(G.Sheet_2976, t167784, uint32_t(3)); })))}; invoke(t167781, NM(150), SITE(109900), t167782, uint32_t(2)); }); });
}
return A3_72849;
}
// function 96898
Value w12099(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73213 = c[0]; 
return add(f12090(f3_73213), Value(0.06));
}
// function 97162
Value w12181(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73615 = c[0]; 
return add(({ const Value t168861[] = {f3_73615}; call(o_73604, undefined, t168861, uint32_t(1)); }), e_73612);
}
// canopy 98872
Value w12321(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3099;
}
// function 100235
Value w12405(const Call& c) { (void)c;     Value i_74633 = c[0]; 
return Value(equal(get(i_74633, NM(9), SITE(112076)), TX(42)));
}
// function 100353
Value w12432(const Call& c) { (void)c;     Value v_74734 = c[0]; Value i2_74735 = c[1]; 
return add(v_74734, Value((num(i2_74735) * 7.0)));
}
// function 100526
Value w12466(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_74899 = c[0]; 
return Value((({ Value t171291 = X_74897->v; less(t171291, get(t_74899, NM(81), SITE(112475)), 1); }) && ({ Value t171292 = X_74897->v; less(t171292, get(t_74899, NM(82), SITE(112476)), 0); })));
}
// dim6 100573
Value f12476(Value c2_74936, double k_74937) { 
return ({ const Value t171417 = c2_74936; ({ const Value t171418[] = {Value(function(w12477, "", 1, {Value(k_74937)}, 2))}; invoke(t171417, NM(41), SITE(112584), t171418, uint32_t(1)); }); });
}
// C3 100573
Value w12478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_74933 = c.fn->held_()[0]; const Value out7_74927 = c.fn->held_()[1];  Value X_74939 = c[0]; 
Value p_74940 = ({ const Value t171419 = cols_74933; ({ const Value t171420[] = {X_74939}; invoke(t171419, NM(147), SITE(112585), t171420, uint32_t(1)); }); });
if (!truthy(p_74940)) {
(void)({ const Value t171421 = cols_74933; ({ const Value t171422[] = {X_74939, (p_74940 = ({ const Value t171423 = self; ({ const Value t171424[] = {X_74939, out7_74927}; invoke(t171423, NM(199), SITE(112586), t171424, uint32_t(2)); }); }))}; invoke(t171421, NM(150), SITE(112587), t171422, uint32_t(2)); }); });
}
return p_74940;
}
// sunned 100979
Value w12538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75318 = c[0]; Value out7_75319 = c[1]; Value p_75320 = c[2]; Value o_75321 = c[3]; Value H5_75322 = c[4]; Value a2_75323 = c[5]; Value b_75324 = c[6]; Value y02_75325 = c[7]; Value u0_75326 = c[8]; Value u1_75327 = c[9]; 
Value c2_75328 = get(i_75318, NM(1653), SITE(113494));
if (truthy(({ const Value t172168 = ({ const Value t172167 = ({ const Value t172165 = ({ const Value t172164 = get(self, NM(291), SITE(113495)); truthy(t172164) ? t172164 : Value(less(get(c2_75328, NM(599), SITE(113496)), Value(1.0), 0)); }); truthy(t172165) ? t172165 : Value(less(get(c2_75328, NM(599), SITE(113497)), Value(90.0), 1)); }); truthy(t172167) ? t172167 : Value((({ Value t172166 = get(c2_75328, NM(597), SITE(113498)); (num(t172166) - num(get(c2_75328, NM(297), SITE(113499)))); }) > 60.0)); }); truthy(t172168) ? t172168 : Value(equal(get(i_75318, NM(9), SITE(113500)), TX(642))); }))) {
return undefined;
}
Value w_75329 = get(self, NM(32), SITE(113501)); Value X_75330 = get(i_75318, NM(76), SITE(113502)); double sg_75331 = (less(o_75321, Value(0.0), 0) ? (-1.0) : 1.0); double q2_75332 = std::fabs(num(o_75321)); Value e_75333 = ((sg_75331 < 0.0) ? get(p_75320, NM(1628), SITE(113503)) : get(p_75320, NM(1655), SITE(113504))); double g1_75334 = (truthy(({ const bool t172175 = less(Value(q2_75332), add(e_75333, Value(4.0)), 0); t172175 ? Value(t172175) : get(w_75329, NM(63), SITE(113507)); })) ? 0.0 : (num(({ const Value t172169[] = {Value((({ Value t172174 = ({ const Value t172170 = self; ({ const Value t172171[] = {p_75320, Value(sg_75331), Value((q2_75332 + 3.0)), X_75330}; invoke(t172170, NM(1172), SITE(113505), t172171, uint32_t(4)); }); }); (num(t172174) - num(({ const Value t172172 = self; ({ const Value t172173[] = {p_75320, Value(sg_75331), Value(Jmax((q2_75332 - 3.0), 0.1)), X_75330}; invoke(t172172, NM(1172), SITE(113506), t172173, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t172169, uint32_t(3)); })) * sg_75331)); Value g2_75335 = ({ const Value t172176[] = {Value((({ Value t172181 = ({ const Value t172177 = w_75329; ({ const Value t172178[] = {add(X_75330, Value(6.0))}; invoke(t172177, NM(338), SITE(113508), t172178, uint32_t(1)); }); }); (num(t172181) - num(({ const Value t172179 = w_75329; ({ const Value t172180[] = {Value((num(X_75330) - 6.0))}; invoke(t172179, NM(338), SITE(113509), t172180, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172176, uint32_t(3)); }); Value lean5_75336 = listed({Value(({ double t172182 = (num(get(p_75320, NM(99), SITE(113510))) * g1_75334); (t172182 + (num(get(p_75320, NM(86), SITE(113511))) * num(g2_75335))); })), Value(({ double t172183 = (num(get(p_75320, NM(86), SITE(113512))) * g1_75334); (t172183 - (num(get(p_75320, NM(99), SITE(113513))) * num(g2_75335))); }))}); bool slim2_75337 = (({ Value t172184 = get(c2_75328, NM(597), SITE(113514)); (num(t172184) - num(get(c2_75328, NM(297), SITE(113515)))); }) < 12.0); Value mid6_75338 = listed({({ Value t172187 = get(p_75320, NM(0), SITE(113516)); add(t172187, Value(({ Value t172186 = get(p_75320, NM(99), SITE(113517)); (num(t172186) * num(({ const Value t172185[] = {p_75320, o_75321}; call(G.bow2_2864, undefined, t172185, uint32_t(2)); }))); }))); }), ({ Value t172190 = get(p_75320, NM(74), SITE(113518)); add(t172190, Value(({ Value t172189 = get(p_75320, NM(86), SITE(113519)); (num(t172189) * num(({ const Value t172188[] = {p_75320, o_75321}; call(G.bow2_2864, undefined, t172188, uint32_t(2)); }))); }))); })}); double v0_75339 = (less(get(c2_75328, NM(598), SITE(113523)), Value(0.0), 0) ? ({ Value t172192 = get(c2_75328, NM(599), SITE(113520)); (num(t172192) / ({ Value t172191 = get(c2_75328, NM(599), SITE(113521)); (num(t172191) - num(get(c2_75328, NM(598), SITE(113522)))); })); }) : 1.0); double low9_75340 = Jmax(0.0, num(get(c2_75328, NM(598), SITE(113524)))); Value V3_75341 = Value(array());
(void)({ y02_75325; undefined; });
for (Walk t172193(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t172193.next();) { const Value t172194 = listOf(t172193.now()); Value u_75342 = element(t172194, 0.0); Value v_75343 = element(t172194, 1.0);
(void)({ const Value t172195 = V3_75341; ({ Arr* t172196 = array(6); spread(t172196, (slim2_75337 ? listed({element(mid6_75338, 0.0), Value((num(H5_75322) - num(get(out7_75319, NM(33), SITE(113525))))), element(mid6_75338, 1.0)}) : listed({element((truthy(u_75342) ? b_75324 : a2_75323), 0.0), Value((num(H5_75322) - num(get(out7_75319, NM(33), SITE(113526))))), element((truthy(u_75342) ? b_75324 : a2_75323), 1.0)}))); t172196->push((truthy(u_75342) ? u1_75327 : u0_75326)); t172196->push(Value((truthy(v_75343) ? v0_75339 : 0.0))); t172196->push((slim2_75337 ? (truthy(u_75342) ? get(c2_75328, NM(597), SITE(113527)) : get(c2_75328, NM(297), SITE(113528))) : Value(0.0))); t172196->push((truthy(v_75343) ? Value(low9_75340) : get(c2_75328, NM(599), SITE(113529)))); spread(t172196, lean5_75336); const Value t172196r = invoke(t172195, NM(5), SITE(113530), t172196->a, uint32_t(t172196->n)); keep(t172196); t172196r; }); });
}
(void)({ const Value t172200 = ({ const Value t172197 = get(self, NM(278), SITE(113531)); ({ const Value t172198[] = {TX(1338), ({ const Value t172199[] = {V3_75341}; construct(global(NM(485), SITE(113532)), t172199, uint32_t(1)); })}; invoke(t172197, NM(1659), SITE(113533), t172198, uint32_t(2)); }); }); set(i_75318, NM(1004), t172200, SITE(113534)); t172200; });
return undefined;
}
// throws 101057
Value w12554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75444 = c[0]; Value put5_75445 = c[1]; Value half5_75446 = c[2]; Value lean5_75447 = c[3]; Value deep4_75448 = c[4]; Value u_75449 = c[5]; 
Value c2_75450 = get(i_75444, NM(1653), SITE(113644)); Value T4_75451 = ({ Value t172343; t172343 = ({ const Value t172344 = get(c2_75450, NM(310), SITE(113645)); if (t172344.none()) goto L172342; get(t172344, NM(377), SITE(113646)); }); L172342: t172343; });
if (truthy(({ const bool t172345 = !truthy(T4_75451); t172345 ? Value(t172345) : get(self, NM(291), SITE(113647)); }))) {
return undefined;
}
Value V3_75452 = Value(array()); Value h4_75453 = get(T4_75451, NM(155), SITE(113648)); double n3_75454 = std::ceil((num(half5_75446) / 10.0)); double low9_75455 = Jmax(0.0, num(get(c2_75450, NM(598), SITE(113649)))); double v0_75456 = (less(get(c2_75450, NM(598), SITE(113653)), Value(0.0), 0) ? ({ Value t172347 = get(c2_75450, NM(599), SITE(113650)); (num(t172347) / ({ Value t172346 = get(c2_75450, NM(599), SITE(113651)); (num(t172346) - num(get(c2_75450, NM(598), SITE(113652)))); })); }) : 1.0);
{ double e_75459 = 0.0;
for (; (e_75459 < n3_75454); (e_75459 = (e_75459 + 1.0))) {
{
double a3_75460 = ({ double t172350 = (-num(half5_75446)); (t172350 + (({ double t172349 = (2.0 * num(half5_75446)); (t172349 * e_75459); }) / n3_75454)); }); double b_75461 = (a3_75460 + ((2.0 * num(half5_75446)) / n3_75454));
if ((less(({ const Value t172351[] = {Value(a3_75460)}; call(u_75449, undefined, t172351, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t172352[] = {Value(b_75461)}; call(u_75449, undefined, t172352, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t172353(listed({listed({Value(a3_75460), Value(v0_75456)}), listed({Value(b_75461), Value(v0_75456)}), listed({Value(b_75461), Value(0.0)}), listed({Value(a3_75460), Value(v0_75456)}), listed({Value(b_75461), Value(0.0)}), listed({Value(a3_75460), Value(0.0)})})); t172353.next();) { const Value t172354 = listOf(t172353.now()); Value x_75462 = element(t172354, 0.0); Value v_75463 = element(t172354, 1.0);
(void)({ const Value t172355 = V3_75452; ({ Arr* t172356 = array(6); spread(t172356, ({ const Value t172357[] = {x_75462, Value(0.0)}; call(put5_75445, undefined, t172357, uint32_t(2)); })); t172356->push(({ const Value t172358[] = {x_75462}; call(u_75449, undefined, t172358, uint32_t(1)); })); t172356->push(v_75463); t172356->push(Value(0.0)); t172356->push((truthy(v_75463) ? Value(low9_75455) : get(c2_75450, NM(599), SITE(113654)))); spread(t172356, lean5_75447); const Value t172356r = invoke(t172355, NM(5), SITE(113655), t172356->a, uint32_t(t172356->n)); keep(t172356); t172356r; }); });
}
}
} }
for (Walk t172359(get(T4_75451, NM(313), SITE(113656))); t172359.next();) { const Value t172360 = listOf(t172359.now()); Value m3_75464 = element(t172360, 0.0); Value H5_75465 = element(t172360, 1.0);
{
if (less(Value(std::fabs(num(m3_75464))), half5_75446, 1)) {
continue;
}
Value q2_75466 = ({ const Value t172361[] = {m3_75464, Value(0.0)}; call(put5_75445, undefined, t172361, uint32_t(2)); }); double a3_75467 = ({ Value t172362 = get(c2_75450, NM(297), SITE(113657)); Jmax(num(t172362), (num(m3_75464) - 3.0)); }); double b_75468 = ({ Value t172363 = get(c2_75450, NM(597), SITE(113658)); Jmin(num(t172363), num(add(m3_75464, Value(3.0)))); }); double vt_75469 = Jmax(0.0, ({ double t172365 = ((num(get(c2_75450, NM(599), SITE(113659))) - num(H5_75465)) - 1.0); (t172365 / ({ Value t172364 = get(c2_75450, NM(599), SITE(113660)); (num(t172364) - num(get(c2_75450, NM(598), SITE(113661)))); })); })); double ht_75470 = ({ Value t172367 = get(c2_75450, NM(599), SITE(113662)); (num(t172367) - (vt_75469 * ({ Value t172366 = get(c2_75450, NM(599), SITE(113663)); (num(t172366) - num(get(c2_75450, NM(598), SITE(113664)))); }))); });
for (Walk t172368(listed({listed({Value(a3_75467), Value(1.0)}), listed({Value(b_75468), Value(1.0)}), listed({Value(b_75468), Value(0.0)}), listed({Value(a3_75467), Value(1.0)}), listed({Value(b_75468), Value(0.0)}), listed({Value(a3_75467), Value(0.0)})})); t172368.next();) { const Value t172369 = listOf(t172368.now()); Value x_75471 = element(t172369, 0.0); Value v_75472 = element(t172369, 1.0);
(void)({ const Value t172370 = V3_75452; ({ Arr* t172371 = array(6); spread(t172371, q2_75466); t172371->push(({ const Value t172372[] = {x_75471}; call(u_75449, undefined, t172372, uint32_t(1)); })); t172371->push(Value((truthy(v_75472) ? v0_75456 : vt_75469))); t172371->push(Value((num(x_75471) - num(m3_75464)))); t172371->push(Value((truthy(v_75472) ? low9_75455 : ht_75470))); spread(t172371, lean5_75447); const Value t172371r = invoke(t172370, NM(5), SITE(113665), t172371->a, uint32_t(t172371->n)); keep(t172371); t172371r; }); });
}
}
}

double a2_75458 = 0.0;
{ double e_75479 = 1.0;
for (; ({ double t172374 = e_75479; less(Value(t172374), lengthOf(h4_75453, SITE(113666)), 2); }); (e_75479 = (e_75479 + 1.0))) {
{
if (((({ double t172375 = e_75479; less(Value(t172375), lengthOf(h4_75453, SITE(113667)), 0); }) && (std::fabs(({ Value t172376 = element(h4_75453, e_75479); (num(t172376) - num(element(h4_75453, a2_75458))); })) < 0.5)) && (({ double t172377 = e_75479; (t172377 - a2_75458); }) < 12.0))) {
continue;
}
double m0_75480 = ({ double t172380 = (-num(half5_75446)); Jmax(t172380, num(({ Value t172379 = get(T4_75451, NM(297), SITE(113668)); add(t172379, Value(({ double t172378 = a2_75458; (t172378 * num(get(T4_75451, NM(370), SITE(113669)))); }))); }))); }); double m1_75481 = Jmin(num(half5_75446), num(({ Value t172382 = get(T4_75451, NM(297), SITE(113670)); add(t172382, Value(({ double t172381 = e_75479; (t172381 * num(get(T4_75451, NM(370), SITE(113671)))); }))); }))); Value H5_75482 = element(h4_75453, a2_75458);
if ((less(H5_75482, Value(2.4), 1) && (m1_75481 > m0_75480))) {
{
(void)({ Value t172385 = ({ const Value t172383[] = {Value(m0_75480), Value(0.0)}; call(put5_75445, undefined, t172383, uint32_t(2)); }); f12555(t172385, ({ const Value t172384[] = {Value(m1_75481), Value(0.0)}; call(put5_75445, undefined, t172384, uint32_t(2)); }), H5_75482, H5_75482, V3_75452, lean5_75447); });
for (Walk t172386(listed({listed({Value(m0_75480), element(h4_75453, (a2_75458 - 1.0))}), listed({Value(m1_75481), element(h4_75453, e_75479)})})); t172386.next();) { const Value t172387 = listOf(t172386.now()); Value m3_75483 = element(t172387, 0.0); Value near11_75484 = element(t172387, 1.0);
if (!less(near11_75484, Value((num(H5_75482) - 1.5)), 1)) {
(void)({ Value t172390 = ({ const Value t172388[] = {m3_75483, Value(0.0)}; call(put5_75445, undefined, t172388, uint32_t(2)); }); f12555(t172390, ({ const Value t172389[] = {m3_75483, deep4_75448}; call(put5_75445, undefined, t172389, uint32_t(2)); }), H5_75482, H5_75482, V3_75452, lean5_75447); });
}
}
}
}
(void)(a2_75458 = e_75479);
}
} }
if (truthy(lengthOf(V3_75452, SITE(113672)))) {
(void)({ const Value t172394 = ({ const Value t172391 = get(self, NM(278), SITE(113673)); ({ const Value t172392[] = {TX(1338), ({ const Value t172393[] = {V3_75452}; construct(global(NM(485), SITE(113674)), t172393, uint32_t(1)); })}; invoke(t172391, NM(1659), SITE(113675), t172392, uint32_t(2)); }); }); set(i_75444, NM(1004), t172394, SITE(113676)); t172394; });
}
return undefined;
}
// back 103868
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76228 = c[0]; 
(void)({ const Value t174499 = P14_76228; ({ const Value t174500[] = {({ const Value t174501[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3162, undefined, t174501, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.45)}; invoke(t174499, NM(156), SITE(114964), t174500, uint32_t(4)); }); });
(void)({ const Value t174502[] = {P14_76228, ({ const Value t174503[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3162, undefined, t174503, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t174502, uint32_t(5)); });
(void)({ const Value t174504 = P14_76228; ({ const Value t174505[] = {({ const Value t174506[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3162, undefined, t174506, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t174504, NM(154), SITE(114965), t174505, uint32_t(3)); }); });
(void)({ const Value t174507 = P14_76228; ({ const Value t174508[] = {TX(8088), Value(1.2), TX(1408), Value(0.8)}; invoke(t174507, NM(156), SITE(114966), t174508, uint32_t(4)); }); });
(void)({ const Value t174509[] = {P14_76228, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3206, undefined, t174509, uint32_t(6)); });
(void)({ const Value t174510 = P14_76228; ({ const Value t174511[] = {({ const Value t174512[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3162, undefined, t174512, uint32_t(5)); }), TX(1400), Value(0.28)}; invoke(t174510, NM(154), SITE(114967), t174511, uint32_t(3)); }); });
(void)({ const Value t174513[] = {P14_76228, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3225, undefined, t174513, uint32_t(6)); });
(void)({ const Value t174514[] = {P14_76228, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8089), Value(true), Value(2.0), TX(1407)}; call(G.lam_5878, undefined, t174514, uint32_t(6)); });
(void)({ const Value t174515[] = {P14_76228, Value(48.0), Value(70.0), TX(1407), Value(126.0), Value(118.0)}; call(G.bump2_5881, undefined, t174515, uint32_t(6)); });
(void)({ const Value t174516 = P14_76228; ({ const Value t174517[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174516, NM(542), SITE(114968), t174517, uint32_t(4)); }); });
for (Walk t174518(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t174518.next();) { Value x_76229 = t174518.now();
(void)({ const Value t174519 = P14_76228; ({ const Value t174520[] = {({ const Value t174521[] = {Value((num(x_76229) - 3.0)), Value(355.0), add(x_76229, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3162, undefined, t174521, uint32_t(5)); }), TX(22)}; invoke(t174519, NM(154), SITE(114969), t174520, uint32_t(2)); }); });
}
(void)({ const Value t174522 = P14_76228; ({ const Value t174523[] = {({ const Value t174524[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174524, uint32_t(5)); }), TX(22)}; invoke(t174522, NM(169), SITE(114970), t174523, uint32_t(2)); }); });
(void)({ const Value t174525 = P14_76228; ({ const Value t174526[] = {TX(1405), ({ const Value t174527[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3162, undefined, t174527, uint32_t(5)); })}; invoke(t174525, NM(217), SITE(114971), t174526, uint32_t(2)); }); });
(void)({ const Value t174528 = P14_76228; ({ const Value t174529[] = {({ const Value t174530[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3162, undefined, t174530, uint32_t(5)); }), TX(1408)}; invoke(t174528, NM(154), SITE(114972), t174529, uint32_t(2)); }); });
(void)({ const Value t174531[] = {P14_76228, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174531, uint32_t(4)); });
return undefined;
}
// face 104579
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76337 = c[0]; 
(void)({ const Value t175408 = P14_76337; ({ const Value t175409[] = {({ const Value t175410[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175410, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175408, NM(154), SITE(115219), t175409, uint32_t(3)); }); });
return undefined;
}
// first 105886
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76569 = c[0]; 
(void)({ const Value t176600[] = {P14_76569, Value(118.0), Value(118.0), TX(2318)}; call(G.deck2_3246, undefined, t176600, uint32_t(4)); });
Value O2_76570 = TX(8203);
(void)({ const Value t176601 = P14_76569; ({ const Value t176602[] = {O2_76570, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t176601, NM(154), SITE(115573), t176602, uint32_t(2)); }); });
(void)({ const Value t176603[] = {P14_76569, O2_76570, Value(function(w12901, "", 0, {P14_76569, O2_76570}, 2))}; call(G.inside7_3169, undefined, t176603, uint32_t(3)); });
return undefined;
}
// nose 107562
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76899 = c[0]; 
(void)({ const Value t178670[] = {P14_76899, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3284, undefined, t178670, uint32_t(5)); });
(void)({ const Value t178671[] = {P14_76899, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3281, undefined, t178671, uint32_t(5)); });
return undefined;
}
// front 109010
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77242 = c[0]; 
Value B8_77243 = ({ const Value t181503[] = {G.S1_3303, TX(8915)}; call(G.hull4_3293, undefined, t181503, uint32_t(2)); }); Value Q_77244 = ({ const Value t181504[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181504, uint32_t(5)); });
(void)({ const Value t181505 = P14_77242; ({ const Value t181506[] = {Q_77244, TX(2338)}; invoke(t181505, NM(169), SITE(117206), t181506, uint32_t(2)); }); });
(void)({ const Value t181507 = P14_77242; ({ const Value t181508[] = {Q_77244, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181507, NM(1710), SITE(117207), t181508, uint32_t(4)); }); });
(void)({ const Value t181509 = P14_77242; ({ const Value t181510[] = {({ const Value t181511[] = {TX(8934)}; call(G.m_3292, undefined, t181511, uint32_t(1)); }), TX(1408)}; invoke(t181509, NM(154), SITE(117208), t181510, uint32_t(2)); }); });
(void)({ const Value t181512 = P14_77242; ({ const Value t181513[] = {B8_77243}; invoke(t181512, NM(154), SITE(117209), t181513, uint32_t(1)); }); });
(void)({ const Value t181514[] = {P14_77242, B8_77243, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3296, undefined, t181514, uint32_t(6)); });
Value G14_77245 = ({ const Value t181515[] = {TX(8935)}; call(G.m_3292, undefined, t181515, uint32_t(1)); });
(void)({ const Value t181516 = P14_77242; ({ const Value t181517[] = {G14_77245, TX(1408)}; invoke(t181516, NM(154), SITE(117210), t181517, uint32_t(2)); }); });
(void)({ const Value t181518 = P14_77242; ({ const Value t181519[] = {({ const Value t181520[] = {TX(8936)}; call(G.m_3292, undefined, t181520, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181518, NM(192), SITE(117211), t181519, uint32_t(4)); }); });
(void)({ const Value t181521 = P14_77242; ({ const Value t181522[] = {G14_77245, Value(0.4), TX(2299), Value(0.6)}; invoke(t181521, NM(156), SITE(117212), t181522, uint32_t(4)); }); });
(void)({ const Value t181523 = P14_77242; ({ const Value t181524[] = {({ const Value t181525[] = {TX(8937)}; call(G.s_3291, undefined, t181525, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t181523, NM(1710), SITE(117213), t181524, uint32_t(4)); }); });
Value F6_77246 = ({ const Value t181526[] = {TX(8938)}; call(G.m_3292, undefined, t181526, uint32_t(1)); });
(void)({ const Value t181527 = P14_77242; ({ const Value t181528[] = {F6_77246, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t181527, NM(154), SITE(117214), t181528, uint32_t(2)); }); });
(void)({ const Value t181529 = P14_77242; ({ const Value t181530[] = {F6_77246, Value(0.5), TX(2299), Value(0.8)}; invoke(t181529, NM(156), SITE(117215), t181530, uint32_t(4)); }); });
(void)({ const Value t181531 = P14_77242; ({ const Value t181532[] = {({ const Value t181533[] = {TX(8939)}; call(G.s_3291, undefined, t181533, uint32_t(1)); }), Value(0.9), TX(1339), Value(0.35)}; invoke(t181531, NM(1709), SITE(117216), t181532, uint32_t(4)); }); });
(void)({ const Value t181534 = P14_77242; ({ const Value t181535[] = {({ const Value t181536[] = {TX(8940)}; call(G.m_3292, undefined, t181536, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181534, NM(154), SITE(117217), t181535, uint32_t(2)); }); });
(void)({ const Value t181537 = P14_77242; ({ const Value t181538[] = {({ const Value t181539[] = {TX(8940)}; call(G.m_3292, undefined, t181539, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181537, NM(192), SITE(117218), t181538, uint32_t(4)); }); });
(void)({ const Value t181540 = P14_77242; ({ const Value t181541[] = {({ const Value t181542[] = {TX(8941)}; call(G.s_3291, undefined, t181542, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t181540, NM(169), SITE(117219), t181541, uint32_t(2)); }); });
(void)({ const Value t181543 = P14_77242; ({ const Value t181544[] = {({ const Value t181545[] = {TX(8942)}; call(G.s_3291, undefined, t181545, uint32_t(1)); }), TX(1407)}; invoke(t181543, NM(169), SITE(117220), t181544, uint32_t(2)); }); });
(void)({ const Value t181546 = P14_77242; ({ const Value t181547[] = {({ const Value t181548[] = {TX(8942)}; call(G.s_3291, undefined, t181548, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t181546, NM(1710), SITE(117221), t181547, uint32_t(4)); }); });
(void)({ const Value t181549 = P14_77242; ({ const Value t181550[] = {({ const Value t181551[] = {TX(8942)}; call(G.s_3291, undefined, t181551, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181549, NM(1709), SITE(117222), t181550, uint32_t(4)); }); });
(void)({ const Value t181552 = P14_77242; ({ const Value t181553[] = {TX(8943), Value(0.8), TX(22), Value(0.9)}; invoke(t181552, NM(1709), SITE(117223), t181553, uint32_t(4)); }); });
(void)({ const Value t181554 = P14_77242; ({ const Value t181555[] = {TX(8944), Value(0.8), TX(22), Value(0.9)}; invoke(t181554, NM(1709), SITE(117224), t181555, uint32_t(4)); }); });
Value H5_77247 = ({ const Value t181556[] = {TX(8945)}; call(G.s_3291, undefined, t181556, uint32_t(1)); });
(void)({ const Value t181557 = P14_77242; ({ const Value t181558[] = {H5_77247, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t181557, NM(1709), SITE(117225), t181558, uint32_t(4)); }); });
(void)({ const Value t181559 = P14_77242; ({ const Value t181560[] = {H5_77247, Value(6.0), TX(2317), Value(1.0)}; invoke(t181559, NM(1709), SITE(117226), t181560, uint32_t(4)); }); });
(void)({ const Value t181561 = P14_77242; ({ const Value t181562[] = {({ const Value t181563[] = {TX(8946)}; call(G.s_3291, undefined, t181563, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.6)}; invoke(t181561, NM(1709), SITE(117227), t181562, uint32_t(4)); }); });
(void)({ const Value t181564 = P14_77242; ({ const Value t181565[] = {({ const Value t181566[] = {TX(8947)}; call(G.s_3291, undefined, t181566, uint32_t(1)); }), Value(1.4), TX(1408), Value(0.4)}; invoke(t181564, NM(1709), SITE(117228), t181565, uint32_t(4)); }); });
(void)({ const Value t181567 = P14_77242; ({ const Value t181568[] = {({ const Value t181569[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3294, undefined, t181569, uint32_t(4)); }), TX(1408)}; invoke(t181567, NM(169), SITE(117229), t181568, uint32_t(2)); }); });
(void)({ const Value t181570 = P14_77242; ({ const Value t181571[] = {({ const Value t181572[] = {TX(8948)}; call(G.m_3292, undefined, t181572, uint32_t(1)); }), TX(2317)}; invoke(t181570, NM(154), SITE(117230), t181571, uint32_t(2)); }); });
(void)({ const Value t181573 = P14_77242; ({ const Value t181574[] = {({ const Value t181575[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181575, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t181573, NM(154), SITE(117231), t181574, uint32_t(2)); }); });
(void)({ const Value t181576 = P14_77242; ({ const Value t181577[] = {({ const Value t181578[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181578, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181576, NM(192), SITE(117232), t181577, uint32_t(4)); }); });
for (Walk t181579(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t181579.next();) { Value y_77253 = t181579.now();
(void)({ const Value t181580 = P14_77242; ({ const Value t181581[] = {glue({TX(8157), y_77253, TX(8949)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t181580, NM(1709), SITE(117233), t181581, uint32_t(4)); }); });
}
Value Z5_77248 = ({ const Value t181582[] = {TX(8950)}; call(G.m_3292, undefined, t181582, uint32_t(1)); });
(void)({ const Value t181583 = P14_77242; ({ const Value t181584[] = {Z5_77248}; invoke(t181583, NM(154), SITE(117234), t181584, uint32_t(1)); }); });
(void)({ const Value t181585 = P14_77242; ({ const Value t181586[] = {Z5_77248, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181585, NM(192), SITE(117235), t181586, uint32_t(4)); }); });
(void)({ const Value t181587 = P14_77242; ({ const Value t181588[] = {Z5_77248, Value(0.4), TX(2299), Value(0.7)}; invoke(t181587, NM(156), SITE(117236), t181588, uint32_t(4)); }); });
Value Y_77249 = ({ const Value t181589[] = {TX(8951)}; call(G.m_3292, undefined, t181589, uint32_t(1)); });
(void)({ const Value t181590 = P14_77242; ({ const Value t181591[] = {Y_77249, TX(1408)}; invoke(t181590, NM(154), SITE(117237), t181591, uint32_t(2)); }); });
(void)({ const Value t181592 = P14_77242; ({ const Value t181593[] = {Y_77249, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181592, NM(192), SITE(117238), t181593, uint32_t(4)); }); });
(void)({ const Value t181594 = P14_77242; ({ const Value t181595[] = {Y_77249, Value(0.5), TX(2336), Value(0.55)}; invoke(t181594, NM(156), SITE(117239), t181595, uint32_t(4)); }); });
for (Walk t181596(listed({Value((-6.4)), Value(6.4)})); t181596.next();) { Value x_77254 = t181596.now();
(void)({ const Value t181597 = P14_77242; ({ const Value t181598[] = {glue({TX(2295), x_77254, TX(8952)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t181597, NM(156), SITE(117240), t181598, uint32_t(4)); }); });
}
(void)({ const Value t181599 = P14_77242; ({ const Value t181600[] = {({ const Value t181601[] = {TX(8953)}; call(G.s_3291, undefined, t181601, uint32_t(1)); }), Value(2.2), TX(2317), Value(1.0)}; invoke(t181599, NM(1709), SITE(117241), t181600, uint32_t(4)); }); });
(void)({ const Value t181602 = P14_77242; ({ const Value t181603[] = {({ const Value t181604[] = {TX(8954)}; call(G.s_3291, undefined, t181604, uint32_t(1)); }), Value(0.5), TX(1551), Value(0.4)}; invoke(t181602, NM(1709), SITE(117242), t181603, uint32_t(4)); }); });
(void)({ const Value t181605 = P14_77242; ({ const Value t181606[] = {TX(8955), Value(1.4), TX(2317), Value(1.0)}; invoke(t181605, NM(1709), SITE(117243), t181606, uint32_t(4)); }); });
Value N8_77250 = ({ const Value t181607[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box4_3295, undefined, t181607, uint32_t(5)); });
(void)({ const Value t181608 = P14_77242; ({ const Value t181609[] = {N8_77250, TX(2336)}; invoke(t181608, NM(154), SITE(117244), t181609, uint32_t(2)); }); });
(void)({ const Value t181610 = P14_77242; ({ const Value t181611[] = {N8_77250, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.45), TX(1408), Value(0.05)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181610, NM(192), SITE(117245), t181611, uint32_t(4)); }); });
(void)({ const Value t181612 = P14_77242; ({ const Value t181613[] = {N8_77250, Value(0.4), TX(1408), Value(0.6)}; invoke(t181612, NM(156), SITE(117246), t181613, uint32_t(4)); }); });
for (Walk t181614(listed({Value(10.0)})); t181614.next();) { Value x_77255 = t181614.now();
(void)({ const Value t181615 = P14_77242; ({ const Value t181616[] = {({ const Value t181617[] = {x_77255, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box4_3295, undefined, t181617, uint32_t(5)); }), TX(1408)}; invoke(t181615, NM(169), SITE(117247), t181616, uint32_t(2)); }); });
}
(void)({ const Value t181618 = P14_77242; ({ const Value t181619[] = {TX(8956), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t181618, NM(156), SITE(117248), t181619, uint32_t(4)); }); });
(void)({ const Value t181620 = P14_77242; ({ const Value t181621[] = {TX(8956), Value(3.6), TX(2317), Value(1.0)}; invoke(t181620, NM(156), SITE(117249), t181621, uint32_t(4)); }); });
(void)({ const Value t181622 = P14_77242; ({ const Value t181623[] = {TX(8957), Value(0.8), TX(1551), Value(0.45)}; invoke(t181622, NM(156), SITE(117250), t181623, uint32_t(4)); }); });
(void)({ const Value t181624 = P14_77242; ({ const Value t181625[] = {TX(8958), Value(0.8), TX(1408), Value(0.35)}; invoke(t181624, NM(156), SITE(117251), t181625, uint32_t(4)); }); });
(void)({ const Value t181626 = P14_77242; ({ const Value t181627[] = {TX(8959), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t181626, NM(156), SITE(117252), t181627, uint32_t(4)); }); });
(void)({ const Value t181628 = P14_77242; ({ const Value t181629[] = {({ const Value t181630[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box4_3295, undefined, t181630, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t181628, NM(169), SITE(117253), t181629, uint32_t(2)); }); });
Value J4_77251 = ({ const Value t181631[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box4_3295, undefined, t181631, uint32_t(5)); });
(void)({ const Value t181632 = P14_77242; ({ const Value t181633[] = {({ const Value t181634[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box4_3295, undefined, t181634, uint32_t(5)); }), TX(2336)}; invoke(t181632, NM(169), SITE(117254), t181633, uint32_t(2)); }); });
(void)({ const Value t181635 = P14_77242; ({ const Value t181636[] = {J4_77251, TX(2338)}; invoke(t181635, NM(169), SITE(117255), t181636, uint32_t(2)); }); });
(void)({ const Value t181637 = P14_77242; ({ const Value t181638[] = {J4_77251, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181637, NM(1710), SITE(117256), t181638, uint32_t(4)); }); });
for (Walk t181639(listed({Value(63.8), Value(66.0), Value(68.2)})); t181639.next();) { Value x_77256 = t181639.now();
(void)({ const Value t181640 = P14_77242; ({ const Value t181641[] = {glue({TX(2295), x_77256, TX(8960)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t181640, NM(1709), SITE(117257), t181641, uint32_t(4)); }); });
}
(void)({ const Value t181642 = P14_77242; ({ const Value t181643[] = {J4_77251, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t181642, NM(1709), SITE(117258), t181643, uint32_t(4)); }); });
Value K_77252 = ({ const Value t181644[] = {TX(8961)}; call(G.m_3292, undefined, t181644, uint32_t(1)); });
(void)({ const Value t181645 = P14_77242; ({ const Value t181646[] = {K_77252}; invoke(t181645, NM(154), SITE(117259), t181646, uint32_t(1)); }); });
(void)({ const Value t181647 = P14_77242; ({ const Value t181648[] = {K_77252, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181647, NM(192), SITE(117260), t181648, uint32_t(4)); }); });
(void)({ const Value t181649 = P14_77242; ({ const Value t181650[] = {K_77252, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.8), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t181649, NM(1708), SITE(117261), t181650, uint32_t(4)); }); });
(void)({ const Value t181651 = P14_77242; ({ const Value t181652[] = {K_77252, Value(0.5), TX(2299), Value(0.8)}; invoke(t181651, NM(156), SITE(117262), t181652, uint32_t(4)); }); });
return undefined;
}
// D9 109932
double f13124(Value p_77499, Value q2_77500) { 
return ({ const double t183364 = ({ double t183363 = ({ Value t183361 = element(p_77499, 0.0); (num(t183361) - num(element(q2_77500, 0.0))); }); Jhypot(t183363, ({ Value t183362 = element(p_77499, 1.0); (num(t183362) - num(element(q2_77500, 1.0))); })); }); truthy(t183364) ? t183364 : 0.000001; });
}
// front 115207
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78804 = c[0]; 
(void)({ const Value t193082 = P14_78804; ({ const Value t193083[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t193082, NM(513), SITE(121383), t193083, uint32_t(3)); }); });
(void)({ const Value t193084 = P14_78804; ({ const Value t193085[] = {TX(11145), TX(1408)}; invoke(t193084, NM(154), SITE(121384), t193085, uint32_t(2)); }); });
(void)({ const Value t193086 = P14_78804; ({ const Value t193087[] = {TX(11146), TX(1400)}; invoke(t193086, NM(169), SITE(121385), t193087, uint32_t(2)); }); });
Value O2_78805 = ({ const Value t193088[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3400, undefined, t193088, uint32_t(1)); });
(void)({ const Value t193089[] = {P14_78804, O2_78805, Value(86.0), Value(134.2), made(SHAPE(1888), {Value(0.28)})}; call(G.shell3_3404, undefined, t193089, uint32_t(5)); });
(void)({ const Value t193090[] = {P14_78804, ({ const Value t193091[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3400, undefined, t193091, uint32_t(1)); }), ({ const Value t193092[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193092, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193090, uint32_t(6)); });
(void)({ const Value t193093 = P14_78804; ({ const Value t193094[] = {TX(11147), Value(1.0), TX(1408)}; invoke(t193093, NM(156), SITE(121386), t193094, uint32_t(3)); }); });
(void)({ const Value t193095 = P14_78804; ({ const Value t193096[] = {({ const Value t193097[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3400, undefined, t193097, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t193095, NM(192), SITE(121387), t193096, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_78804; ({ const Value t193099[] = {TX(11148), Value(0.5), TX(2299), Value(0.8)}; invoke(t193098, NM(1709), SITE(121388), t193099, uint32_t(4)); }); });
(void)({ const Value t193100 = P14_78804; ({ const Value t193101[] = {TX(11149), Value(0.6), TX(1339), Value(0.6)}; invoke(t193100, NM(1709), SITE(121389), t193101, uint32_t(4)); }); });
(void)({ const Value t193102 = P14_78804; ({ const Value t193103[] = {TX(11150), Value(0.4), TX(2299), Value(0.5)}; invoke(t193102, NM(1709), SITE(121390), t193103, uint32_t(4)); }); });
(void)({ const Value t193104[] = {P14_78804, TX(11151), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193104, uint32_t(5)); });
(void)({ const Value t193105[] = {P14_78804, TX(11152), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; call(G.side4_3408, undefined, t193105, uint32_t(5)); });
Value L2_78806 = TX(11153);
(void)({ const Value t193106 = P14_78804; ({ const Value t193107[] = {L2_78806, TX(1408)}; invoke(t193106, NM(169), SITE(121391), t193107, uint32_t(2)); }); });
(void)({ const Value t193108 = P14_78804; ({ const Value t193109[] = {TX(166), TX(11154), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t193108, NM(217), SITE(121392), t193109, uint32_t(3)); }); });
(void)({ const Value t193110 = P14_78804; ({ const Value t193111[] = {TX(1711), TX(11155), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t193110, NM(217), SITE(121393), t193111, uint32_t(3)); }); });
if (!truthy(({ const Value t193112[] = {P14_78804, TX(166)}; call(G.on2_3406, undefined, t193112, uint32_t(2)); }))) {
{
(void)({ const Value t193113 = P14_78804; ({ const Value t193114[] = {TX(11154), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t193113, NM(1710), SITE(121394), t193114, uint32_t(4)); }); });
(void)({ const Value t193115 = P14_78804; ({ const Value t193116[] = {({ const Value t193117[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3403, undefined, t193117, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t193115, NM(169), SITE(121395), t193116, uint32_t(3)); }); });
(void)({ const Value t193118 = P14_78804; ({ const Value t193119[] = {({ const Value t193120[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3403, undefined, t193120, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t193118, NM(169), SITE(121396), t193119, uint32_t(3)); }); });
(void)({ const Value t193121 = P14_78804; ({ const Value t193122[] = {({ const Value t193123[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193123, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t193121, NM(169), SITE(121397), t193122, uint32_t(3)); }); });
(void)({ const Value t193124 = P14_78804; ({ const Value t193125[] = {({ const Value t193126[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193126, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t193124, NM(1709), SITE(121398), t193125, uint32_t(4)); }); });
(void)({ const Value t193127 = P14_78804; ({ const Value t193128[] = {({ const Value t193129[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3403, undefined, t193129, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t193127, NM(169), SITE(121399), t193128, uint32_t(3)); }); });
}
}
{ double x_78811 = 35.4;
for (; (x_78811 < 63.0); (void)(x_78811 = (x_78811 + 1.7))) {
(void)({ const Value t193131 = P14_78804; ({ const Value t193132[] = {glue({TX(2295), Value(x_78811), TX(11156), Value(x_78811), TX(11157)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t193131, NM(1709), SITE(121400), t193132, uint32_t(4)); }); });
} }
for (Walk t193133(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t193133.next();) { Value y_78812 = t193133.now();
(void)({ const Value t193134 = P14_78804; ({ const Value t193135[] = {glue({TX(11158), y_78812, TX(8293), y_78812}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t193134, NM(1709), SITE(121401), t193135, uint32_t(4)); }); });
}
(void)({ const Value t193136 = P14_78804; ({ const Value t193137[] = {L2_78806, Value(0.4), TX(1408), Value(0.8)}; invoke(t193136, NM(1709), SITE(121402), t193137, uint32_t(4)); }); });
Value f3_78807 = TX(11159); Value i_78808 = TX(11160);
(void)({ const Value t193138 = P14_78804; ({ const Value t193139[] = {f3_78807, TX(1407)}; invoke(t193138, NM(154), SITE(121403), t193139, uint32_t(2)); }); });
(void)({ const Value t193140 = P14_78804; ({ const Value t193141[] = {f3_78807, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.4), TX(1407), Value(0.0)}), listed({Value(0.82), TX(1551), Value(0.55)}), listed({Value(0.9), TX(2317), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193140, NM(192), SITE(121404), t193141, uint32_t(4)); }); });
(void)({ const Value t193142 = P14_78804; ({ const Value t193143[] = {f3_78807, Value(0.45), TX(1408), Value(0.8)}; invoke(t193142, NM(156), SITE(121405), t193143, uint32_t(4)); }); });
(void)({ const Value t193144 = P14_78804; ({ const Value t193145[] = {i_78808, TX(1408)}; invoke(t193144, NM(154), SITE(121406), t193145, uint32_t(2)); }); });
{ double k_78813 = 0.0;
for (; (k_78813 < 20.0); (k_78813 = (k_78813 + 1.0))) {
if (truthy(Jmod(k_78813, 4.0))) {
(void)({ const Value t193147 = P14_78804; ({ const Value t193148[] = {glue({TX(11161), Value((52.8 + (k_78813 * 0.95))), TX(11162), Value((52.8 + (k_78813 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t193147, NM(156), SITE(121407), t193148, uint32_t(4)); }); });
}
} }
{ double k_78814 = 1.0;
for (; (k_78814 < 5.0); (k_78814 = (k_78814 + 1.0))) {
{
double y_78815 = (52.8 + (k_78814 * 3.8)); double x_78816 = (27.8 + (k_78814 * 0.32));
(void)({ const Value t193150 = P14_78804; ({ const Value t193151[] = {glue({TX(2295), Value((-x_78816)), TX(25), Value(y_78815), TX(2296), Value(x_78816), TX(25), Value(y_78815)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t193150, NM(156), SITE(121408), t193151, uint32_t(4)); }); });
}
} }
(void)({ const Value t193152 = P14_78804; ({ const Value t193153[] = {TX(11163), Value(1.1), TX(1407), Value(1.0)}; invoke(t193152, NM(156), SITE(121409), t193153, uint32_t(4)); }); });
(void)({ const Value t193154 = P14_78804; ({ const Value t193155[] = {i_78808, Value(0.4), TX(1408), Value(0.8)}; invoke(t193154, NM(156), SITE(121410), t193155, uint32_t(4)); }); });
(void)({ const Value t193156 = P14_78804; ({ const Value t193157[] = {({ const Value t193158[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3400, undefined, t193158, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(0.88), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193156, NM(192), SITE(121411), t193157, uint32_t(4)); }); });
(void)({ const Value t193159 = P14_78804; ({ const Value t193160[] = {TX(11164), Value(0.7), TX(1408), Value(0.8)}; invoke(t193159, NM(156), SITE(121412), t193160, uint32_t(4)); }); });
(void)({ const Value t193161 = P14_78804; ({ const Value t193162[] = {TX(11165), Value(0.7), TX(1408), Value(0.75)}; invoke(t193161, NM(156), SITE(121413), t193162, uint32_t(4)); }); });
(void)({ const Value t193163 = P14_78804; ({ const Value t193164[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t193163, NM(542), SITE(121414), t193164, uint32_t(4)); }); });
(void)({ const Value t193165 = P14_78804; ({ const Value t193166[] = {({ const Value t193167[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3400, undefined, t193167, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t193165, NM(192), SITE(121415), t193166, uint32_t(4)); }); });
Value m3_78809 = TX(11166);
(void)({ const Value t193168 = P14_78804; ({ const Value t193169[] = {m3_78809, TX(1408)}; invoke(t193168, NM(154), SITE(121416), t193169, uint32_t(2)); }); });
for (Walk t193170(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t193170.next();) { Value y_78817 = t193170.now();
(void)({ const Value t193171 = P14_78804; ({ const Value t193172[] = {glue({TX(11167), y_78817, TX(11168), y_78817}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t193171, NM(156), SITE(121417), t193172, uint32_t(4)); }); });
}
{ double x_78818 = (-38.0);
for (; (x_78818 < 40.0); (void)(x_78818 = (x_78818 + 2.4))) {
(void)({ const Value t193174 = P14_78804; ({ const Value t193175[] = {glue({TX(2295), Value(x_78818), TX(11169), Value(x_78818), TX(11170)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t193174, NM(156), SITE(121418), t193175, uint32_t(4)); }); });
} }
for (Walk t193176(listed({Value(14.0), Value(30.0)})); t193176.next();) { Value x_78819 = t193176.now();
(void)({ const Value t193177 = P14_78804; ({ const Value t193178[] = {glue({TX(2295), Value((num(x_78819) - 0.7)), TX(11171)}), TX(1400)}; invoke(t193177, NM(169), SITE(121419), t193178, uint32_t(2)); }); });
}
Value s2_78810 = TX(11172);
(void)({ const Value t193179 = P14_78804; ({ const Value t193180[] = {s2_78810, TX(1400)}; invoke(t193179, NM(154), SITE(121420), t193180, uint32_t(2)); }); });
(void)({ const Value t193181 = P14_78804; ({ const Value t193182[] = {s2_78810, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.35), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t193181, NM(192), SITE(121421), t193182, uint32_t(4)); }); });
(void)({ const Value t193183 = P14_78804; ({ const Value t193184[] = {TX(11173), Value(0.4), TX(2299), Value(0.6)}; invoke(t193183, NM(156), SITE(121422), t193184, uint32_t(4)); }); });
(void)({ const Value t193185 = P14_78804; ({ const Value t193186[] = {TX(11174), Value(0.5), TX(2299), Value(0.6)}; invoke(t193185, NM(1709), SITE(121423), t193186, uint32_t(4)); }); });
return undefined;
}
// rear 116647
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79204 = c[0]; 
Value D9_79205 = ({ const Value t195584[] = {G.B40_3440}; call(G.sym_3368, undefined, t195584, uint32_t(1)); }); Value Q_79206 = TX(11659);
(void)({ const Value t195585 = P14_79204; ({ const Value t195586[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t195585, NM(513), SITE(122360), t195586, uint32_t(3)); }); });
(void)({ const Value t195587[] = {P14_79204, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195587, uint32_t(4)); });
(void)({ const Value t195588 = P14_79204; ({ const Value t195589[] = {({ const Value t195590[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t195590, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t195588, NM(154), SITE(122361), t195589, uint32_t(2)); }); });
(void)({ const Value t195591 = P14_79204; ({ const Value t195592[] = {Q_79206, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195591, NM(169), SITE(122362), t195592, uint32_t(2)); }); });
(void)({ const Value t195593 = P14_79204; ({ const Value t195594[] = {D9_79205}; invoke(t195593, NM(154), SITE(122363), t195594, uint32_t(1)); }); });
(void)({ const Value t195595[] = {P14_79204, D9_79205, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3372, undefined, t195595, uint32_t(5)); });
(void)({ const Value t195596 = P14_79204; ({ const Value t195597[] = {Q_79206, Value(0.3), TX(2299), Value(0.7)}; invoke(t195596, NM(1709), SITE(122364), t195597, uint32_t(4)); }); });
Value W6_79207 = TX(11660);
(void)({ const Value t195598 = P14_79204; ({ const Value t195599[] = {W6_79207, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t195598, NM(154), SITE(122365), t195599, uint32_t(2)); }); });
(void)({ const Value t195600 = P14_79204; ({ const Value t195601[] = {TX(11661), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t195600, NM(192), SITE(122366), t195601, uint32_t(4)); }); });
for (Walk t195602(listed({Value((-36.0)), Value(36.0)})); t195602.next();) { Value x_79216 = t195602.now();
(void)({ const Value t195603 = P14_79204; ({ const Value t195604[] = {({ const Value t195605[] = {x_79216, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box6_3371, undefined, t195605, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t195603, NM(154), SITE(122367), t195604, uint32_t(3)); }); });
}
{ double y_79217 = 100.0;
for (; (y_79217 < 132.0); (void)(y_79217 = (y_79217 + 2.6))) {
(void)({ const Value t195607 = P14_79204; ({ const Value t195608[] = {glue({TX(2295), Value(((-55.0) + ((y_79217 - 98.0) * 0.125))), TX(25), Value(y_79217), TX(2296), Value((55.0 - ((y_79217 - 98.0) * 0.125))), TX(25), Value(y_79217)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t195607, NM(156), SITE(122368), t195608, uint32_t(4)); }); });
} }
(void)({ const Value t195609 = P14_79204; ({ const Value t195610[] = {W6_79207, Value(0.5), TX(2299), Value(0.8)}; invoke(t195609, NM(156), SITE(122369), t195610, uint32_t(4)); }); });
(void)({ const Value t195611 = P14_79204; ({ const Value t195612[] = {TX(11662), Value(0.9), TX(1408)}; invoke(t195611, NM(156), SITE(122370), t195612, uint32_t(3)); }); });
(void)({ const Value t195613 = P14_79204; ({ const Value t195614[] = {TX(11663), Value(0.6), TX(1408), Value(0.9)}; invoke(t195613, NM(156), SITE(122371), t195614, uint32_t(4)); }); });
(void)({ const Value t195615 = P14_79204; ({ const Value t195616[] = {({ const Value t195617[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3370, undefined, t195617, uint32_t(4)); }), TX(1408)}; invoke(t195615, NM(154), SITE(122372), t195616, uint32_t(2)); }); });
Value G14_79208 = TX(11664);
(void)({ const Value t195618 = P14_79204; ({ const Value t195619[] = {G14_79208, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.6), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195618, NM(192), SITE(122373), t195619, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_79204; ({ const Value t195621[] = {TX(11665), Value(0.5), TX(2299), Value(0.8)}; invoke(t195620, NM(156), SITE(122374), t195621, uint32_t(4)); }); });
Value N8_79209 = TX(11666);
(void)({ const Value t195622 = P14_79204; ({ const Value t195623[] = {N8_79209, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t195622, NM(192), SITE(122375), t195623, uint32_t(4)); }); });
(void)({ const Value t195624 = P14_79204; ({ const Value t195625[] = {N8_79209, Value(0.35), TX(2299), Value(0.5)}; invoke(t195624, NM(156), SITE(122376), t195625, uint32_t(4)); }); });
Value Y_79210 = TX(11667);
(void)({ const Value t195626 = P14_79204; ({ const Value t195627[] = {Y_79210, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195626, NM(192), SITE(122377), t195627, uint32_t(4)); }); });
(void)({ const Value t195628 = P14_79204; ({ const Value t195629[] = {Y_79210, Value(0.4), TX(2299), Value(0.6)}; invoke(t195628, NM(156), SITE(122378), t195629, uint32_t(4)); }); });
(void)({ const Value t195630 = P14_79204; ({ const Value t195631[] = {({ const Value t195632[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box6_3371, undefined, t195632, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t195630, NM(154), SITE(122379), t195631, uint32_t(3)); }); });
(void)({ const Value t195633 = P14_79204; ({ const Value t195634[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t195633, NM(542), SITE(122380), t195634, uint32_t(4)); }); });
(void)({ const Value t195635 = P14_79204; ({ const Value t195636[] = {({ const Value t195637[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195637, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195635, NM(154), SITE(122381), t195636, uint32_t(3)); }); });
(void)({ const Value t195638 = P14_79204; ({ const Value t195639[] = {({ const Value t195640[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195640, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195638, NM(154), SITE(122382), t195639, uint32_t(3)); }); });
(void)({ const Value t195641 = P14_79204; ({ const Value t195642[] = {({ const Value t195643[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195643, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195641, NM(154), SITE(122383), t195642, uint32_t(3)); }); });


Value L2_79213 = f13421(66.0, 136.4);
(void)({ const Value t195644 = P14_79204; ({ const Value t195645[] = {L2_79213, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t195644, NM(169), SITE(122384), t195645, uint32_t(2)); }); });
(void)({ const Value t195646 = P14_79204; ({ const Value t195647[] = {TX(23), f13421(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t195646, NM(217), SITE(122385), t195647, uint32_t(3)); }); });
(void)({ const Value t195648 = P14_79204; ({ const Value t195649[] = {TX(1711), f13421(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t195648, NM(217), SITE(122386), t195649, uint32_t(3)); }); });
(void)({ const Value t195650 = P14_79204; ({ const Value t195651[] = {TX(2329), f13421(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t195650, NM(217), SITE(122387), t195651, uint32_t(3)); }); });
(void)({ const Value t195652 = P14_79204; ({ const Value t195653[] = {TX(23), f13421(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t195652, NM(217), SITE(122388), t195653, uint32_t(3)); }); });
(void)({ const Value t195654 = P14_79204; ({ const Value t195655[] = {f13421(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t195654, NM(169), SITE(122389), t195655, uint32_t(2)); }); });
{ double y_79231 = 68.0;
for (; (y_79231 < 135.0); (void)(y_79231 = (y_79231 + 1.9))) {
(void)({ const Value t195657 = P14_79204; ({ const Value t195658[] = {glue({TX(2295), add(f13420(y_79231, 0.0), Value(0.6)), TX(25), Value(y_79231), TX(2296), Value((num(f13420(y_79231, 1.0)) - 0.6)), TX(25), Value(y_79231)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t195657, NM(1709), SITE(122390), t195658, uint32_t(4)); }); });
} }
(void)({ const Value t195659 = P14_79204; ({ const Value t195660[] = {L2_79213, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t195659, NM(1710), SITE(122391), t195660, uint32_t(4)); }); });
(void)({ const Value t195661 = P14_79204; ({ const Value t195662[] = {L2_79213, Value(0.5), TX(2299), Value(0.85)}; invoke(t195661, NM(1709), SITE(122392), t195662, uint32_t(4)); }); });
Value U2_79214 = TX(11668);
(void)({ const Value t195663 = P14_79204; ({ const Value t195664[] = {U2_79214, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195663, NM(154), SITE(122393), t195664, uint32_t(2)); }); });
(void)({ const Value t195665 = P14_79204; ({ const Value t195666[] = {U2_79214, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t195665, NM(192), SITE(122394), t195666, uint32_t(4)); }); });
(void)({ const Value t195667 = P14_79204; ({ const Value t195668[] = {U2_79214, Value(0.4), TX(2299), Value(0.8)}; invoke(t195667, NM(156), SITE(122395), t195668, uint32_t(4)); }); });
(void)({ const Value t195669 = P14_79204; ({ const Value t195670[] = {TX(11669), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t195669, NM(192), SITE(122396), t195670, uint32_t(4)); }); });
(void)({ const Value t195671 = P14_79204; ({ const Value t195672[] = {TX(11670), Value(0.35), TX(2299), Value(0.4)}; invoke(t195671, NM(156), SITE(122397), t195672, uint32_t(4)); }); });
(void)({ const Value t195673 = P14_79204; ({ const Value t195674[] = {TX(11671), Value(0.4), TX(2299), Value(0.5)}; invoke(t195673, NM(156), SITE(122398), t195674, uint32_t(4)); }); });
(void)({ const Value t195675 = P14_79204; ({ const Value t195676[] = {({ const Value t195677[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box6_3371, undefined, t195677, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t195675, NM(154), SITE(122399), t195676, uint32_t(3)); }); });
(void)({ const Value t195678 = P14_79204; ({ const Value t195679[] = {({ const Value t195680[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box6_3371, undefined, t195680, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t195678, NM(154), SITE(122400), t195679, uint32_t(3)); }); });
(void)({ const Value t195681 = P14_79204; ({ const Value t195682[] = {TX(11672), Value(0.4), TX(2299), Value(0.4)}; invoke(t195681, NM(1709), SITE(122401), t195682, uint32_t(4)); }); });
(void)({ const Value t195683 = P14_79204; ({ const Value t195684[] = {TX(11673), TX(1408)}; invoke(t195683, NM(154), SITE(122402), t195684, uint32_t(2)); }); });
(void)({ const Value t195685 = P14_79204; ({ const Value t195686[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t195685, NM(709), SITE(122403), t195686, uint32_t(5)); }); });
Value R3_79215 = TX(11674);
(void)({ const Value t195687 = P14_79204; ({ const Value t195688[] = {R3_79215}; invoke(t195687, NM(154), SITE(122404), t195688, uint32_t(1)); }); });
(void)({ const Value t195689 = P14_79204; ({ const Value t195690[] = {R3_79215, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t195689, NM(192), SITE(122405), t195690, uint32_t(4)); }); });
(void)({ const Value t195691 = P14_79204; ({ const Value t195692[] = {TX(11675), Value(0.5), TX(2299), Value(0.8)}; invoke(t195691, NM(156), SITE(122406), t195692, uint32_t(4)); }); });
return undefined;
}
// function 118627
Value w13488(const Call& c) { (void)c;     Value v_79675 = c[0]; 
return Value(Jmin(255.0, num(add(v_79675, Value(60.0)))));
}
// function 119840
Value w13584(const Call& c) { (void)c;   const Value q2_80253 = c.fn->held_()[0];  Value i_80254 = c[0]; 
return ({ const Value t201479[] = {({ const Value t201480 = element(q2_80253, 1.0); ({ const Value t201481[] = {i_80254, add(i_80254, Value(2.0))}; invoke(t201480, NM(187), SITE(124272), t201481, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124271)), undefined, t201479, uint32_t(2)); });
}
// function 120199
Value w13625(const Call& c) { (void)c;   const Value now3_80361 = c.fn->held_()[0];  const Value t201858 = listOf(c[0]); Value q2_80363 = element(t201858, 1.0); 
return ({ const Value t201859 = get(q2_80363, NM(506), SITE(124745)); !truthy(t201859) ? t201859 : Value(((num(now3_80361) - num(get(q2_80363, NM(1094), SITE(124746)))) > 4000.0)); });
}
// throws 121086
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80913 = c[0]; 
if ((!truthy(get(self, NM(3032), SITE(125754))) || !truthy(get(self, NM(93), SITE(125755))))) {
return undefined;
}
const Value t203157 = self; needObject(t203157); Value gl_80914 = get(t203157, NM(278), SITE(125756));
(void)({ const Value t203158 = gl_80914; ({ const Value t203159[] = {TX(2292), ({ const Value t203160 = get(self, NM(3033), SITE(125757)); ({ const Value t203161[] = {Value(function(w13720, "", 2, {eye3_80913}, 2))}; invoke(t203160, NM(41), SITE(125758), t203161, uint32_t(1)); }); })}; invoke(t203158, NM(150), SITE(125759), t203159, uint32_t(2)); }); });
(void)({ const Value t203162 = gl_80914; ({ const Value t203163[] = {get(self, NM(93), SITE(125760))}; invoke(t203162, NM(887), SITE(125761), t203163, uint32_t(1)); }); });
(void)({ const Value t203164 = gl_80914; ({ const Value t203165[] = {TX(1338), get(self, NM(81), SITE(125762)), get(self, NM(3032), SITE(125763))}; invoke(t203164, NM(757), SITE(125764), t203165, uint32_t(3)); }); });
return undefined;
}
// function 122261
Value w13810(const Call& c) { (void)c;     Value a2_81591 = c[0]; Value b_81592 = c[1]; 
return Value(({ Value t205296 = get(b_81592, NM(81), SITE(127736)); (num(t205296) - num(get(a2_81591, NM(81), SITE(127737)))); }));
}
// function 122393
Value w13827(const Call& c) { (void)c;   const double gust2_81569 = num(c.fn->held_()[0]); const Value here3_81539 = c.fn->held_()[1]; const Value fwd_81567 = c.fn->held_()[2]; const Value rgt_81568 = c.fn->held_()[3];  Value i_81628 = c[0]; 
return Value(((-gust2_81569) * ({ double t205383 = ({ Value t205380 = ({ const Value t205379 = get(here3_81539, NM(237), SITE(127806)); truthy(t205379) ? t205379 : Value(0.0); }); (num(t205380) * num(element(fwd_81567, i_81628))); }); (t205383 + ({ Value t205382 = ({ const Value t205381 = get(here3_81539, NM(77), SITE(127807)); truthy(t205381) ? t205381 : Value(0.0); }); (num(t205382) * num(element(rgt_81568, i_81628))); })); })));
}
// a2 123129
Value f13908(double f3_82059) { Globals& G = *now_; 
return ({ const Value t206213[] = {({ const Value t206214[] = {Value((-140.0)), Value(140.0), ({ const Value t206215[] = {Value(f3_82059)}; call(G.clamp11_3597, undefined, t206215, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206214, uint32_t(3)); })}; call(G.rad_3599, undefined, t206213, uint32_t(1)); });
}
// clock 123343
Value w13934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_82151 = Jmod((Jmod(num(get(self, NM(68), SITE(128737))), 24.0) + 24.0), 24.0); double m3_82152 = std::floor(Jmod((h4_82151 * 60.0), 60.0));
return glue({Value(std::floor(h4_82151)), ({ const Value t206390 = Value(toStr(Value(m3_82152))); ({ const Value t206391[] = {Value(2.0), TX(33)}; invoke(t206390, NM(955), SITE(128738), t206391, uint32_t(2)); }); })});
}
// mixed 123368
Value f13938(Value day17_82169, Value night10_82170, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
Value q2_82171 = ({ const Value t206525[] = {({ const Value t206526[] = {day17_82169}; call(G.rgb5_3601, undefined, t206526, uint32_t(1)); })}; call(tone3_82160, undefined, t206525, uint32_t(1)); });
if ((!truthy(night10_82170) || less(glow3_82161, Value(0.02), 0))) {
return q2_82171;
}
Value n3_82172 = ({ const Value t206527[] = {night10_82170}; call(G.rgb5_3601, undefined, t206527, uint32_t(1)); });
return ({ const Value t206528 = q2_82171; ({ const Value t206529[] = {Value(function(w13939, "", 2, {n3_82172, glow3_82161}, 2))}; invoke(t206528, NM(41), SITE(128880), t206529, uint32_t(1)); }); });
}
// door 124145
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82697 = c[0]; 
(void)({ const Value t207695 = D9_82697; ({ const Value t207696[] = {TX(12771), TX(1430)}; invoke(t207695, NM(154), SITE(129724), t207696, uint32_t(2)); }); });
(void)({ const Value t207697 = D9_82697; ({ const Value t207698[] = {({ const Value t207699 = D9_82697; ({ const Value t207700[] = {Value(0.0), Value(7.0)}; invoke(t207699, NM(1175), SITE(129725), t207700, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t207697, NM(192), SITE(129726), t207698, uint32_t(2)); }); });
(void)({ const Value t207701 = D9_82697; ({ const Value t207702[] = {TX(12772), Value(0.55), TX(1408), Value(0.9)}; invoke(t207701, NM(156), SITE(129727), t207702, uint32_t(4)); }); });
(void)({ const Value t207703 = D9_82697; ({ const Value t207704[] = {TX(12773), Value(0.4), TX(1408), Value(0.7)}; invoke(t207703, NM(306), SITE(129728), t207704, uint32_t(4)); }); });
(void)({ const Value t207705 = D9_82697; ({ const Value t207706[] = {({ const Value t207707 = D9_82697; ({ const Value t207708[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t207707, NM(40), SITE(129729), t207708, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207705, NM(154), SITE(129730), t207706, uint32_t(4)); }); });
(void)({ const Value t207709 = D9_82697; ({ const Value t207710[] = {TX(12774), Value(1.6), TX(1407), Value(1.0), Value(3.0)}; invoke(t207709, NM(156), SITE(129731), t207710, uint32_t(5)); }); });
(void)({ const Value t207711[] = {D9_82697, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1407)}; call(G.crank_3646, undefined, t207711, uint32_t(6)); });
(void)({ const Value t207712 = D9_82697; ({ const Value t207713[] = {TX(12775), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t207712, NM(154), SITE(129732), t207713, uint32_t(4)); }); });
(void)({ const Value t207714 = D9_82697; ({ const Value t207715[] = {TX(12776), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t207714, NM(156), SITE(129733), t207715, uint32_t(5)); }); });
return undefined;
}
// door 124507
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82771 = c[0]; 
(void)({ const Value t208146 = D9_82771; ({ const Value t208147[] = {TX(12835), Value(0.3), G.STITCH_3652, Value(0.75)}; invoke(t208146, NM(156), SITE(129932), t208147, uint32_t(4)); }); });
(void)({ const Value t208148 = D9_82771; ({ const Value t208149[] = {TX(12836), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t208148, NM(154), SITE(129933), t208149, uint32_t(2)); }); });
(void)({ const Value t208150 = D9_82771; ({ const Value t208151[] = {TX(12836), Value(0.4), TX(1408), Value(0.7)}; invoke(t208150, NM(306), SITE(129934), t208151, uint32_t(4)); }); });
(void)({ const Value t208152 = D9_82771; ({ const Value t208153[] = {TX(12837), Value(0.3), G.STITCH_3652, Value(0.6)}; invoke(t208152, NM(156), SITE(129935), t208153, uint32_t(4)); }); });
(void)({ const Value t208154 = D9_82771; ({ const Value t208155[] = {({ const Value t208156 = D9_82771; ({ const Value t208157[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t208156, NM(204), SITE(129936), t208157, uint32_t(5)); }); }), TX(1408)}; invoke(t208154, NM(154), SITE(129937), t208155, uint32_t(2)); }); });
(void)({ const Value t208158 = D9_82771; ({ const Value t208159[] = {TX(12838), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208158, NM(192), SITE(129938), t208159, uint32_t(3)); }); });
(void)({ const Value t208160 = D9_82771; ({ const Value t208161[] = {TX(12839), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t208160, NM(154), SITE(129939), t208161, uint32_t(4)); }); });
(void)({ const Value t208162 = D9_82771; ({ const Value t208163[] = {TX(12840), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t208162, NM(156), SITE(129940), t208163, uint32_t(5)); }); });
return undefined;
}
// aside3 125465
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value i_82954 = c[0]; Value box10_82955 = c[1]; Value k_82956 = c[2]; 
Value E2_82957 = element(G.ENDS_3497, i_82954); Value C3_82958 = ({ Value t209313; t209313 = ({ const Value t209314 = E2_82957; if (t209314.none()) goto L209312; get(t209314, NM(3150), SITE(130502)); }); L209312: t209313; });
if (truthy(({ const Value t209316 = ({ const bool t209315 = !truthy(C3_82958); t209315 ? Value(t209315) : get(E2_82957, NM(605), SITE(130503)); }); truthy(t209316) ? t209316 : Value(equal(get(C3_82958, NM(77), SITE(130504)), TX(1405))); }))) {
return Value(0.0);
}
double s2_82959 = (equal(get(C3_82958, NM(77), SITE(130505)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t209317[] = {box10_82955}; call(G.upright2_3669, undefined, t209317, uint32_t(1)); }))) {
{
Value q2_82961 = element(G.SIDES2_3664, i_82954); Value f3_82962 = ({ Value t209319; t209319 = ({ const Value t209322 = ({ const Value t209321 = ({ const Value t209320 = q2_82961; if (t209320.none()) goto L209318; get(t209320, NM(305), SITE(130506)); }); if (t209321.none()) goto L209318; get(t209321, NM(161), SITE(130507)); }); if (t209322.none()) goto L209318; element(t209322, 0.0); }); L209318: t209319; });
return Value(((-s2_82959) * ({ Value t209324 = element(G.LEAN3_3671, 1.0); Jmin(num(t209324), ({ Value t209323 = element(G.LEAN3_3671, 0.0); Jmax(num(t209323), (truthy(f3_82962) ? ((((num(get(box10_82955, NM(32), SITE(130508))) / 2.0) / num(k_82956)) + 1.5) - num(f3_82962)) : 0.0)); })); })));
}
}
Value u_82960 = ({ Value t209326; t209326 = ({ const Value t209329 = ({ const Value t209328 = ({ const Value t209327 = element(G.SIDES2_3664, i_82954); if (t209327.none()) goto L209325; get(t209327, NM(173), SITE(130509)); }); if (t209328.none()) goto L209325; get(t209328, NM(161), SITE(130510)); }); if (t209329.none()) goto L209325; element(t209329, 0.0); }); L209325: t209326; });
return Value((truthy(u_82960) ? (s2_82959 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_82955, NM(32), SITE(130511))) / 2.0) / num(k_82956)) + 1.0) - num(u_82960))))) : 0.0));
}
// stand5 126367
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value p_83338 = c[0]; Value t210108 = c[1]; if (t210108.undef()) t210108 = Value(0.36); Value h4_83339 = t210108; 
(void)({ const Value t210109 = p_83338; ({ const Value t210110[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(13004)}; invoke(t210109, NM(571), SITE(131173), t210110, uint32_t(2)); }); });
(void)({ const Value t210111 = p_83338; ({ const Value t210112[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(13005), Value(0.0)}; invoke(t210111, NM(571), SITE(131174), t210112, uint32_t(3)); }); });
(void)({ const Value t210113 = p_83338; ({ const Value t210114[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_83339) - 0.2))), G.STEEL6_3709}; invoke(t210113, NM(97), SITE(131175), t210114, uint32_t(5)); }); });
(void)({ const Value t210115 = p_83338; ({ const Value t210116[] = {glue({TX(13017), h4_83339, TX(13018), Value((num(h4_83339) - 0.035)), TX(13019), h4_83339, TX(13020), Value((num(h4_83339) - 0.012)), TX(13021)}), TX(2404)}; invoke(t210115, NM(755), SITE(131176), t210116, uint32_t(2)); }); });
return undefined;
}
// hoistHook 126537
Value w14286(const Call& c) { (void)c;     Value arm3_83371 = c[0]; Value out7_83372 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out7_83372))) * std::cos(num(arm3_83371)))), Value((1.42 + (num(add(Value(0.2), out7_83372)) * std::sin(num(arm3_83371)))))});
}
// hex9 126951
Value w14350(const Call& c) { (void)c;     Value r_83563 = c[0]; Value t210889 = c[1]; if (t210889.undef()) t210889 = Value(6.0); Value n3_83564 = t210889; 
return ({ const Value t210890 = global(NM(126), SITE(131589)); ({ const Value t210891[] = {made(SHAPE(9), {n3_83564}), Value(function(w14351, "", 2, {n3_83564, r_83563}, 2))}; invoke(t210890, NM(127), SITE(131590), t210891, uint32_t(2)); }); });
}
// key 127235
Value w14382(const Call& c) { (void)c;      
return TX(13206);
}
// ease9 127507
Value w14406(const Call& c) { (void)c;     Value x_83809 = c[0]; 
return Value((less(x_83809, Value(0.0), 2) ? 0.0 : (less(x_83809, Value(1.0), 3) ? 1.0 : ({ double t211341 = (num(x_83809) * num(x_83809)); (t211341 * (3.0 - (2.0 * num(x_83809)))); }))));
}
// shrug 127698
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value o_83864 = c[0]; Value u_83865 = c[1]; 
double s2_83866 = ({ Value t211431 = ({ const Value t211429[] = {Value((num(u_83865) * 4.0))}; call(G.ease9_3812, undefined, t211429, uint32_t(1)); }); (num(t211431) * (1.0 - num(({ const Value t211430[] = {Value(((num(u_83865) * 4.0) - 4.4))}; call(G.ease9_3812, undefined, t211430, uint32_t(1)); })))); });
(void)({ const Value t211432[] = {o_83864, Value(G.STAND2_3829), Value((-2.0)), Value((6.0 - (10.0 * s2_83866))), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211432, uint32_t(6)); });
{ double h4_83867 = 9.0;
for (; (h4_83867 < 13.0); (void)(h4_83867 = (h4_83867 + 2.0))) {
{
(void)({ double t211436 = h4_83867; ({ const Value t211435 = ({ const Value t211434[] = {element(o_83864, h4_83867), element(get(G.SPOTS_3843, NM(892), SITE(131921)), 0.0), Value(s2_83866)}; call(G.mix13_3811, undefined, t211434, uint32_t(3)); }); put(o_83864, Value(t211436), t211435); t211435; }); });
(void)({ double t211439 = (h4_83867 + 1.0); ({ const Value t211438 = ({ const Value t211437[] = {element(o_83864, (h4_83867 + 1.0)), Value((num(element(get(G.SPOTS_3843, NM(892), SITE(131922)), 1.0)) - 0.06)), Value(s2_83866)}; call(G.mix13_3811, undefined, t211437, uint32_t(3)); }); put(o_83864, Value(t211439), t211438); t211438; }); });
}
} }
(void)({ const double t211440 = (1.0 + s2_83866); put(o_83864, Value(13.0), Value(t211440)); t211440; });
return undefined;
}
// flatDrop 128365
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value i_84044 = c[0]; Value at11_84045 = c[1]; 
Value w_84046 = ({ Value t211873 = get(element(G.ART_1119, i_84044), NM(552), SITE(132135)); element(t211873, (truthy(at11_84045) ? (num(lengthOf(get(element(G.ART_1119, i_84044), NM(552), SITE(132136)), SITE(132137))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t211874 = get(w_84046, NM(97), SITE(132138)); (num(t211874) - num(get(w_84046, NM(182), SITE(132139)))); }) - 0.045)));
}
// tyres 128954
Value w14523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84309 = c[0]; Value dt_84310 = c[1]; Value v_84311 = c[2]; Value w_84312 = c[3]; 
Value g_84313 = get(self, NM(2927), SITE(133069)); Value x_84314 = get(self, NM(297), SITE(133070)); double spin_84315 = Jmax(0.0, (num(w_84312) - num(v_84311))); bool slick_84316 = less(get(t_84309, NM(3233), SITE(133071)), Value(100.0), 0); Value warm14_84317 = ({ const Value t213025[] = {Value(((num(({ const Value t213026 = get(t_84309, NM(2257), SITE(133072)); !t213026.none() ? t213026 : Value(60.0); })) - (slick_84316 ? 28.0 : 45.0)) / (slick_84316 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3810, undefined, t213025, uint32_t(3)); }); Value ax2_84318 = (equal(get(self, NM(1962), SITE(133075)), Value(1.0)) ? get(g_84313, NM(330), SITE(133073)) : get(g_84313, NM(525), SITE(133074))); Value lock2_84319 = ({ const Value t213027 = get(t_84309, NM(945), SITE(133076)); truthy(t213027) ? t213027 : Value(0.0); }); bool moving_84320 = (less(v_84311, Value(1.2), 1) && !truthy(get(self, NM(2003), SITE(133077)))); Value u_84321 = get(self, NM(568), SITE(133078));
(void)({ const double t213028 = ((less(lock2_84319, Value(0.3), 1) && moving_84320) ? 2.0 : (((spin_84315 > 1.2) && !equal(get(self, NM(1962), SITE(133079)), Value(1.0))) ? 1.0 : 0.0)); put(u_84321, Value(0.0), Value(t213028)); t213028; });
(void)({ const double t213029 = ((less(lock2_84319, Value(0.3), 1) && moving_84320) ? 2.0 : (((spin_84315 > 1.2) && less(get(self, NM(1962), SITE(133080)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_84321, Value(1.0), Value(t213029)); t213029; });
if (((spin_84315 > 1.2) && !truthy(get(self, NM(2003), SITE(133081))))) {
{
double p_84322 = (num(({ const Value t213030[] = {Value((spin_84315 / 14.0))}; call(G.clamp18_3810, undefined, t213030, uint32_t(1)); })) * num(warm14_84317));
{ Value n3_84323 = ({ const Value t213032 = self; ({ const Value t213033[] = {Value(1.0), Value((8.0 + (44.0 * p_84322))), dt_84310}; invoke(t213032, NM(2598), SITE(133082), t213033, uint32_t(3)); }); });
for (; truthy(({ const double t213034 = num(n3_84323); n3_84323 = Value((t213034 - 1.0)); t213034; })); ) {
{
Value f3_84324 = ((equal(get(self, NM(1962), SITE(133084)), Value(2.0)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_84313, NM(330), SITE(133083)) : ax2_84318);
(void)({ const Value t213035 = self; ({ const Value t213036[] = {Value(0.0), Value(({ double t213037 = (num(add(x_84314, f3_84324)) - 0.15); (t213037 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_84311) - (spin_84315 * num(({ const Value t213038[] = {Value(0.05), Value(0.16)}; call(G.between3_3053, undefined, t213038, uint32_t(2)); }))))), ({ const Value t213039[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213039, uint32_t(2)); }), ({ const Value t213040[] = {Value(1.0), Value((1.5 + (2.6 * p_84322)))}; call(G.between3_3053, undefined, t213040, uint32_t(2)); }), Value((0.55 + (0.75 * p_84322)))}; invoke(t213035, NM(762), SITE(133085), t213036, uint32_t(7)); }); });
}
} }
if ((less(v_84311, Value(1.0), 0) && less(get(t_84309, NM(2257), SITE(133086)), Value((slick_84316 ? 40.0 : 60.0)), 0))) {
{ Value n3_84325 = ({ const Value t213042 = self; ({ const Value t213043[] = {Value(2.0), Value(10.0), dt_84310}; invoke(t213042, NM(2598), SITE(133087), t213043, uint32_t(3)); }); });
for (; truthy(({ const double t213044 = num(n3_84325); n3_84325 = Value((t213044 - 1.0)); t213044; })); ) {
(void)({ const Value t213045 = self; ({ const Value t213046[] = {Value(7.0), Value((num(add(x_84314, ax2_84318)) - 0.3)), Value(0.05), Value(((-spin_84315) * 0.2)), ({ const Value t213047[] = {Value(0.5), Value(1.6)}; call(G.between3_3053, undefined, t213047, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t213045, NM(762), SITE(133088), t213046, uint32_t(7)); }); });
} }
}
(void)({ const Value t213051 = ({ const Value t213048 = self; ({ const Value t213049[] = {get(self, NM(3198), SITE(133089)), add(x_84314, ax2_84318), ({ const Value t213050[] = {Value((0.25 + (p_84322 * 0.8)))}; call(G.clamp18_3810, undefined, t213050, uint32_t(1)); }), Value(0.0)}; invoke(t213048, NM(723), SITE(133090), t213049, uint32_t(4)); }); }); set(self, NM(3198), t213051, SITE(133091)); t213051; });
}
} else {
if ((!moving_84320 || less(lock2_84319, Value(0.3), 0))) {
(void)({ const double t213052 = (-1.0); set(self, NM(3198), Value(t213052), SITE(133092)); t213052; });
}
}
if ((less(lock2_84319, Value(0.3), 1) && moving_84320)) {
{
double p_84326 = ({ Value t213055 = ({ const Value t213053[] = {Value((num(v_84311) / 30.0))}; call(G.clamp18_3810, undefined, t213053, uint32_t(1)); }); (num(t213055) * num(({ const Value t213054[] = {lock2_84319}; call(G.clamp18_3810, undefined, t213054, uint32_t(1)); }))); });
{ Value n3_84327 = ({ const Value t213057 = self; ({ const Value t213058[] = {Value(3.0), Value((14.0 + (46.0 * p_84326))), dt_84310}; invoke(t213057, NM(2598), SITE(133093), t213058, uint32_t(3)); }); });
for (; truthy(({ const double t213059 = num(n3_84327); n3_84327 = Value((t213059 - 1.0)); t213059; })); ) {
(void)({ const Value t213060 = self; ({ const Value t213061[] = {Value(0.0), Value((num(add(x_84314, (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_84313, NM(330), SITE(133094)) : get(g_84313, NM(525), SITE(133095))))) - 0.1)), Value(0.05), Value((num(v_84311) * num(({ const Value t213062[] = {Value(0.25), Value(0.6)}; call(G.between3_3053, undefined, t213062, uint32_t(2)); })))), ({ const Value t213063[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213063, uint32_t(2)); }), ({ const Value t213064[] = {Value(0.9), Value(2.3)}; call(G.between3_3053, undefined, t213064, uint32_t(2)); }), Value((0.5 + (0.55 * p_84326)))}; invoke(t213060, NM(762), SITE(133096), t213061, uint32_t(7)); }); });
} }
(void)({ const Value t213068 = ({ const Value t213065 = self; ({ const Value t213066[] = {get(self, NM(3197), SITE(133097)), add(x_84314, get(g_84313, NM(330), SITE(133098))), ({ const Value t213067[] = {Value((0.3 + (0.6 * p_84326)))}; call(G.clamp18_3810, undefined, t213067, uint32_t(1)); }), Value(0.0)}; invoke(t213065, NM(723), SITE(133099), t213066, uint32_t(4)); }); }); set(self, NM(3197), t213068, SITE(133100)); t213068; });
(void)({ const Value t213072 = ({ const Value t213069 = self; ({ const Value t213070[] = {get(self, NM(3198), SITE(133101)), add(x_84314, get(g_84313, NM(525), SITE(133102))), ({ const Value t213071[] = {Value((0.2 + (0.5 * p_84326)))}; call(G.clamp18_3810, undefined, t213071, uint32_t(1)); }), Value(0.0)}; invoke(t213069, NM(723), SITE(133103), t213070, uint32_t(4)); }); }); set(self, NM(3198), t213072, SITE(133104)); t213072; });
}
} else {
(void)({ const double t213073 = (-1.0); set(self, NM(3197), Value(t213073), SITE(133105)); t213073; });
}
if ((less(v_84311, Value(22.0), 1) && !truthy(get(self, NM(3234), SITE(133106))))) {
{ Value n3_84328 = ({ const Value t213075 = self; ({ const Value t213076[] = {Value(4.0), Value(({ Value t213078 = ({ const Value t213077[] = {Value(((num(v_84311) - 22.0) / 50.0))}; call(G.clamp18_3810, undefined, t213077, uint32_t(1)); }); (num(t213078) * (equal(get(self, NM(9), SITE(133107)), TX(1268)) ? 9.0 : 4.0)); })), dt_84310}; invoke(t213075, NM(2598), SITE(133108), t213076, uint32_t(3)); }); });
for (; truthy(({ const double t213079 = num(n3_84328); n3_84328 = Value((t213079 - 1.0)); t213079; })); ) {
(void)({ const Value t213080 = self; ({ const Value t213081[] = {Value(5.0), Value((num(add(x_84314, get(g_84313, NM(525), SITE(133109)))) - 0.3)), Value(0.04), Value((num(v_84311) * 0.45)), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213082[] = {Value(0.5), Value(0.9)}; call(G.between3_3053, undefined, t213082, uint32_t(2)); }), Value(0.55)}; invoke(t213080, NM(762), SITE(133110), t213081, uint32_t(7)); }); });
} }
}
return undefined;
}
// thrown 130468
Value w14606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85086 = c[0]; Value e_85087 = c[1]; Value X_85088 = c[2]; 
Value a2_85089 = ({ Value t215304; t215304 = ({ const Value t215305 = get(self, NM(484), SITE(135158)); if (t215305.none()) goto L215303; get(t215305, NM(1621), SITE(135159)); }); L215303: t215304; }); Value s2_85090 = ({ Value t215307; t215307 = ({ const Value t215308 = a2_85089; if (t215308.none()) goto L215306; get(t215308, NM(81), SITE(135160)); }); L215306: t215307; });
if ((!truthy(s2_85090) || !equal(get(self, NM(9), SITE(135161)), TX(2523)))) {
return o_85086;
}
Value n3_85091 = ({ const Value t215309[] = {Value((num(get(self, NM(93), SITE(135162))) / 0.08))}; call(G.clamp19_3888, undefined, t215309, uint32_t(1)); }); Value lean5_85092 = element(s2_85090, 1.0); Value y_85093 = add(({ Value t215311 = element(s2_85090, 0.0); add(t215311, ({ const Value t215310 = get(a2_85089, NM(33), SITE(135163)); truthy(t215310) ? t215310 : Value(0.0); })); }), Value((std::cos(num(lean5_85092)) * 0.62))); double x_85094 = ((({ Value t215313 = get(a2_85089, NM(0), SITE(135164)); Jmin(num(t215313), num(({ const Value t215312 = self; invoke(t215312, NM(912), SITE(135165), nullptr, uint32_t(0)); }))); }) - num(X_85088)) + (std::sin(num(lean5_85092)) * 0.3));
(void)({ const Value t215315 = ({ const Value t215314[] = {get(o_85086, NM(154), SITE(135166)), Value((x_85094 - num(element(e_85087, 2.0)))), n3_85091}; call(G.mix14_3889, undefined, t215314, uint32_t(3)); }); set(o_85086, NM(154), t215315, SITE(135167)); t215315; });
(void)({ const Value t215317 = ({ const Value t215316[] = {get(o_85086, NM(818), SITE(135168)), Value((Jmax(0.35, num(y_85093)) - num(element(e_85087, 1.0)))), n3_85091}; call(G.mix14_3889, undefined, t215316, uint32_t(3)); }); set(o_85086, NM(818), t215317, SITE(135169)); t215317; });
(void)({ const Value t215318 = o_85086; const Value t215320 = get(t215318, NM(97), SITE(135170)); const double t215321 = (num(t215320) * (1.0 - num(n3_85091))); set(t215318, NM(97), Value(t215321), SITE(135171)); t215321; });
(void)({ const double t215324 = (num(({ const Value t215322[] = {Value(({ double t215323 = ((-(num(lean5_85092) - 0.2)) * 0.6); (t215323 - (Jmax(0.0, num(element(s2_85090, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_3888, undefined, t215322, uint32_t(3)); })) * num(n3_85091)); set(o_85086, NM(143), Value(t215324), SITE(135172)); t215324; });
(void)({ const double t215327 = ({ double t215326 = (num(element(get(self, NM(72), SITE(135173)), 2.0)) * 0.22); (t215326 * num(({ const Value t215325[] = {Value((num(get(self, NM(93), SITE(135174))) / 0.5))}; call(G.ease10_3890, undefined, t215325, uint32_t(1)); }))); }); set(o_85086, NM(516), Value(t215327), SITE(135175)); t215327; });
(void)({ const double t215330 = ({ double t215329 = (num(element(get(self, NM(72), SITE(135176)), 1.0)) * 0.18); (t215329 * num(({ const Value t215328[] = {Value((num(get(self, NM(93), SITE(135177))) / 0.6))}; call(G.ease10_3890, undefined, t215328, uint32_t(1)); }))); }); set(o_85086, NM(819), Value(t215330), SITE(135178)); t215330; });
(void)({ const Value t215331 = n3_85091; set(o_85086, NM(896), t215331, SITE(135179)); t215331; });
return o_85086;
}
// function 130896
Value w14640(const Call& c) { (void)c;   const Value now3_85344 = c.fn->held_()[0];  Value t_85345 = c[0]; 
return Value(((num(now3_85344) - num(t_85345)) < 60000.0));
}
// three 131109
Value w14664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t216164; t216164 = ({ const Value t216165 = get(self, NM(3275), SITE(135989)); if (t216165.none()) goto L216163; get(t216165, NM(2236), SITE(135990)); }); L216163: t216164; })));
}
// X 131227
double f14677(Value m3_85542, double eye3_85524, double k_85523) { 
return ((num(m3_85542) - eye3_85524) * k_85523);
}
Value w14677(const Call& c) { (void)c; const double eye3_85524 = num(c.fn->held_()[0]); const double k_85523 = num(c.fn->held_()[1]); return Value(f14677(c[0], eye3_85524, k_85523)); }
// side7 131449
Value f14684(Value n3_85600) { 
return ({ Value t216743; t216743 = ({ const Value t216746 = ({ const Value t216744 = global(NM(30), SITE(136632)); ({ const Value t216745[] = {n3_85600}; invoke(t216744, NM(2232), SITE(136633), t216745, uint32_t(1)); }); }); if (t216746.none()) goto L216742; invoke(t216746, NM(36), SITE(136634), nullptr, uint32_t(0)); }); L216742: t216743; });
}
// paste 131604
Value w14728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_85687 = c[0]; 
Value o_85688 = undefined;
{ try {
(void)(o_85688 = ({ const Value t216952 = global(NM(2313), SITE(136808)); ({ const Value t216953[] = {text2_85687}; invoke(t216952, NM(3291), SITE(136809), t216953, uint32_t(1)); }); }));
}
 catch (Thrown& t216951) { (void)t216951; 
return Value(false);
} }
if (((!equal(({ Value t216955; t216955 = ({ const Value t216956 = o_85688; if (t216956.none()) goto L216954; get(t216956, NM(3283), SITE(136810)); }); L216954: t216955; }), TX(13317)) || !truthy(get(o_85688, NM(594), SITE(136811)))) || !equal(Value(kindOf(get(o_85688, NM(594), SITE(136812)))), TX(193)))) {
return Value(false);
}
double id_85689 = ({ const Value t216957 = G.D7_3933; const double t216959 = num(get(t216957, NM(469), SITE(136813))); const double t216960 = (t216959 + 1.0); set(t216957, NM(469), Value(t216960), SITE(136814)); t216959; });
for (Walk t216961(({ const Value t216963 = global(NM(2), SITE(136815)); ({ const Value t216964[] = {get(o_85688, NM(594), SITE(136816))}; invoke(t216963, NM(3), SITE(136817), t216964, uint32_t(1)); }); })); t216961.next();) { const Value t216962 = listOf(t216961.now()); Value k_85690 = element(t216962, 0.0); Value v_85691 = element(t216962, 1.0);
if (truthy(({ const bool t216967 = equal(Value(kindOf(v_85691)), TX(86)); !t216967 ? Value(t216967) : ({ const Value t216965 = regex(TX(13318), ""); ({ const Value t216966[] = {k_85690}; invoke(t216965, NM(186), SITE(136818), t216966, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t216969 = global(NM(2313), SITE(136819)); ({ const Value t216970[] = {v_85691}; invoke(t216969, NM(3291), SITE(136820), t216970, uint32_t(1)); }); });
}
 catch (Thrown& t216968) { (void)t216968; 
continue;
} }
(void)({ const Value t216971 = global(NM(3289), SITE(136821)); ({ const Value t216972[] = {add(({ const Value t216973[] = {Value(id_85689)}; call(G.pre_3929, undefined, t216973, uint32_t(1)); }), k_85690), v_85691}; invoke(t216971, NM(3292), SITE(136822), t216972, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216974 = get(G.D7_3933, NM(83), SITE(136823)); ({ const Value t216975[] = {made(SHAPE(2053), {Value(id_85689), ({ const Value t216977 = Value(toStr(({ const Value t216976 = get(o_85688, NM(18), SITE(136824)); truthy(t216976) ? t216976 : TX(13319); }))); ({ const Value t216978[] = {Value(0.0), Value(18.0)}; invoke(t216977, NM(187), SITE(136825), t216978, uint32_t(2)); }); }), ({ const Value t216979 = global(NM(486), SITE(136826)); invoke(t216979, NM(907), SITE(136827), nullptr, uint32_t(0)); })})}; invoke(t216974, NM(5), SITE(136828), t216975, uint32_t(1)); }); });
(void)({ const double t216980 = id_85689; set(G.D7_3933, NM(907), Value(t216980), SITE(136829)); t216980; });
(void)({ const Value t216981 = self; invoke(t216981, NM(54), SITE(136830), nullptr, uint32_t(0)); });
return Value(true);
}
// h 131709
Value w14733(const Call& c) { (void)c;     Value s2_85696 = c[0]; 
return ({ const Value t216996 = Value(toStr(s2_85696)); ({ const Value t216997[] = {regex(TX(13321), "g"), Value(function(w14734, "", 1, {}, 2))}; invoke(t216996, NM(1497), SITE(136840), t216997, uint32_t(2)); }); });
}
// function 131894
Value w14764(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217292 = self; invoke(t217292, NM(3314), SITE(137160), nullptr, uint32_t(0)); });
}
// function 133286
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value e_86251 = c[0]; 
return Value(({ double t219395 = ({ double t219393 = ({ double t219391 = ({ Value t219388 = ({ const Value t219386[] = {e_86251, TX(13497), TX(13498)}; call(G.at9_3975, undefined, t219386, uint32_t(3)); }); (num(t219388) * num(({ Value t219387 = get(e_86251, NM(292), SITE(139074)); add(t219387, Value((0.7 * num(get(e_86251, NM(3415), SITE(139075)))))); }))); }); (t219391 * num(({ const Value t219389 = e_86251; ({ const Value t219390[] = {Value(80.0), Value(235.0)}; invoke(t219389, NM(368), SITE(139076), t219390, uint32_t(2)); }); }))); }); (t219393 * num(({ const Value t219392[] = {get(e_86251, NM(70), SITE(139077)), Value(10.0), Value(16.0)}; call(G.up3_3973, undefined, t219392, uint32_t(3)); }))); }); (t219395 * (truthy(({ const bool t219394 = equal(get(e_86251, NM(348), SITE(139078)), TX(13497)); t219394 ? Value(t219394) : get(e_86251, NM(1290), SITE(139079)); })) ? 1.0 : 0.0)); }));
}
// function 133298
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_86261 = c[0]; 
return Value(({ double t219477 = ({ double t219475 = ({ Value t219472 = ({ const Value t219468 = e_86261; ({ const Value t219469[] = {TX(13503)}; invoke(t219468, NM(6), SITE(139116), t219469, uint32_t(1)); }); }); (num(t219472) * num(({ Value t219471 = ({ Value t219470 = get(e_86261, NM(292), SITE(139117)); add(t219470, Value((0.7 * num(get(e_86261, NM(3415), SITE(139118)))))); }); add(t219471, Value((0.15 * num(get(e_86261, NM(223), SITE(139119)))))); }))); }); (t219475 * num(({ const Value t219473 = e_86261; ({ const Value t219474[] = {Value(62.0), Value(270.0)}; invoke(t219473, NM(368), SITE(139120), t219474, uint32_t(2)); }); }))); }); (t219477 * num(({ const Value t219476[] = {get(e_86261, NM(70), SITE(139121)), Value(16.0), Value(21.0)}; call(G.up3_3973, undefined, t219476, uint32_t(3)); }))); }));
}
// function 133328
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_86290 = c[0]; 
return Value((({ double t219665 = ({ Value t219662 = ({ Value t219659 = ({ const Value t219657[] = {e_86290, TX(1760), TX(13508), TX(7215), TX(13511)}; call(G.at9_3975, undefined, t219657, uint32_t(5)); }); add(t219659, Value((0.5 * num(({ const Value t219658[] = {e_86290, TX(13509), TX(97)}; call(G.at9_3975, undefined, t219658, uint32_t(3)); }))))); }); (num(t219662) * num(({ const Value t219660 = e_86290; ({ const Value t219661[] = {Value((-1.0)), Value(4.0)}; invoke(t219660, NM(350), SITE(139204), t219661, uint32_t(2)); }); }))); }); (t219665 * num(({ const Value t219663 = e_86290; ({ const Value t219664[] = {Value(235.0), Value(95.0)}; invoke(t219663, NM(368), SITE(139205), t219664, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133402
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value e_86358 = c[0]; 
return Value((({ double t220194 = ({ double t220191 = ({ Value t220187 = ({ Value t220185 = ({ Value t220182 = ({ const Value t220178 = e_86358; ({ const Value t220179[] = {Value(1500.0)}; invoke(t220178, NM(173), SITE(139439), t220179, uint32_t(1)); }); }); add(t220182, Value((0.5 * num(({ const Value t220180 = e_86358; ({ const Value t220181[] = {TX(97)}; invoke(t220180, NM(6), SITE(139440), t220181, uint32_t(1)); }); }))))); }); add(t220185, ({ const Value t220183 = e_86358; ({ const Value t220184[] = {TX(6814), Value(1000.0)}; invoke(t220183, NM(2053), SITE(139441), t220184, uint32_t(2)); }); })); }); (num(t220187) * num(({ const Value t220186[] = {e_86358}; call(G.week_3977, undefined, t220186, uint32_t(1)); }))); }); (t220191 * num(({ Value t220190 = ({ const Value t220188[] = {e_86358, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_3976, undefined, t220188, uint32_t(4)); }); add(t220190, ({ const Value t220189[] = {e_86358, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_3976, undefined, t220189, uint32_t(4)); })); }))); }); (t220194 * ((equal(get(e_86358, NM(62), SITE(139443)), TX(12)) || equal(get(e_86358, NM(62), SITE(139444)), TX(19))) ? (1.0 - num(({ const Value t220192 = e_86358; ({ const Value t220193[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t220192, NM(368), SITE(139442), t220193, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 133412
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value e_86368 = c[0]; 
return Value((({ Value t220264 = ({ const Value t220259 = ({ const Value t220252 = e_86368; ({ const Value t220253[] = {TX(13545), Value(800.0)}; invoke(t220252, NM(2053), SITE(139469), t220253, uint32_t(2)); }); }); truthy(t220259) ? t220259 : Value((0.5 * num(({ const Value t220258 = ({ const Value t220254 = e_86368; ({ const Value t220255[] = {TX(6812), Value(800.0)}; invoke(t220254, NM(2053), SITE(139470), t220255, uint32_t(2)); }); }); truthy(t220258) ? t220258 : ({ const Value t220256 = e_86368; ({ const Value t220257[] = {TX(995), Value(800.0)}; invoke(t220256, NM(2053), SITE(139471), t220257, uint32_t(2)); }); }); })))); }); (num(t220264) * num(({ Value t220263 = get(e_86368, NM(223), SITE(139472)); add(t220263, (equal(get(e_86368, NM(62), SITE(139475)), TX(634)) ? ({ Value t220262 = get(e_86368, NM(3415), SITE(139473)); add(t220262, Value(({ double t220261 = (0.7 * num(get(e_86368, NM(292), SITE(139474)))); (t220261 * num(({ const Value t220260[] = {e_86368, Value(18.0), Value(21.5)}; call(G.hours_3976, undefined, t220260, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 133475
Value w15113(const Call& c) { (void)c;     Value e_86423 = c[0]; 
return Value(1.0);
}
// function 133666
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value e_86567 = c[0]; 
return Value(({ double t221419 = ({ double t221416 = ({ Value t221414 = ({ const Value t221411 = e_86567; ({ const Value t221412[] = {Value(140.0), Value(300.0)}; invoke(t221411, NM(368), SITE(140085), t221412, uint32_t(2)); }); }); (num(t221414) * num(({ Value t221413 = get(e_86567, NM(292), SITE(140086)); add(t221413, Value((0.7 * num(get(e_86567, NM(3415), SITE(140087)))))); }))); }); (t221416 * num(({ const Value t221415[] = {get(e_86567, NM(70), SITE(140088)), Value(12.0), Value(18.0)}; call(G.up4_3995, undefined, t221415, uint32_t(3)); }))); }); (t221419 * num(({ const Value t221417 = e_86567; ({ const Value t221418[] = {TX(13493), TX(97), TX(177), TX(1684)}; invoke(t221417, NM(6), SITE(140089), t221418, uint32_t(4)); }); }))); }));
}
// wave 133771
Value w15282(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value p_86623 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t221711[] = {({ const Value t221712[] = {Value(77.0), Value(3.0), Value((num(get(S37_86607, NM(93), SITE(140293))) / num(p_86623)))}; call(G.noise_30, undefined, t221712, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_3995, undefined, t221711, uint32_t(3)); })))));
}
// function 134403
Value w15357(const Call& c) { (void)c;     Value v_86919 = c[0]; 
return made(SHAPE(2114), {get(get(v_86919, NM(571), SITE(141356)), NM(141), SITE(141357)), get(get(v_86919, NM(571), SITE(141358)), NM(3443), SITE(141359))});
}
// function 135218
Value w15443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87275 = c[0]; 
return Value(({ Value t224141 = get(element(get(self, NM(3459), SITE(142665)), q2_87275), NM(62), SITE(142666)); equal(t224141, get(self, NM(62), SITE(142667))); }));
}
// pick 135772
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87530 = c[0]; Box* g_87531 = box(c[1]); 
Value V3_87532 = element(get(self, NM(141), SITE(143303)), who4_87530);
if (!truthy(V3_87532)) {
return null;
}
if (truthy(({ const Value t224842 = g_87531->v; ({ const Value t224843[] = {TX(2621)}; invoke(t224842, NM(241), SITE(143304), t224843, uint32_t(1)); }); }))) {
{
const Value t224846 = listOf(({ const Value t224844 = g_87531->v; ({ const Value t224845[] = {TX(2621)}; invoke(t224844, NM(45), SITE(143305), t224845, uint32_t(1)); }); })); Value grp_87543 = element(t224846, 0.0); Value c2_87544 = ({ Value t224848; t224848 = ({ const Value t224849 = element(V3_87532, grp_87543); if (t224849.none()) goto L224847; ({ const Value t224850[] = {Value(function(w15508, "", 1, {Value(reinterpret_cast<uint64_t>(g_87531), 0)}, 2))}; invoke(t224849, NM(326), SITE(143306), t224850, uint32_t(1)); }); }); L224847: t224848; });
if (truthy(c2_87544)) {
return c2_87544;
}
(void)(g_87531->v = grp_87543);
}
}
Value l_87533 = element(V3_87532, g_87531->v);
if (!truthy(l_87533)) {
return (truthy(({ Value t224854 = G.ELSE_4039; element(t224854, g_87531->v); })) ? ({ const Value t224851 = self; ({ const Value t224852[] = {who4_87530, ({ Value t224853 = G.ELSE_4039; element(t224853, g_87531->v); })}; invoke(t224851, NM(887), SITE(143307), t224852, uint32_t(2)); }); }) : null);
}
Value lim9_87534 = ({ Value t224855 = G.LIMIT_4038; element(t224855, get(get(self, NM(150), SITE(143308)), NM(1010), SITE(143309))); }); Value tame_87535 = ({ const Value t224856 = l_87533; ({ const Value t224857[] = {Value(function(w15509, "", 1, {lim9_87534}, 2))}; invoke(t224856, NM(4), SITE(143310), t224857, uint32_t(1)); }); });
(void)(l_87533 = (truthy(lengthOf(tame_87535, SITE(143312))) ? tame_87535 : listed({({ const Value t224858 = l_87533; ({ const Value t224859[] = {Value(function(w15510, "", 2, {}, 2))}; invoke(t224858, NM(473), SITE(143311), t224859, uint32_t(1)); }); })})));
Value past_87536 = ({ const Value t224861 = get(self, NM(2961), SITE(143313)); const Value t224862 = add(who4_87530, g_87531->v); Value t224860 = element(t224861, t224862); if (!truthy(t224860)) { t224860 = Value(array()); put(t224861, t224862, t224860); } t224860; }); double keep4_87537 = std::floor((num(lengthOf(l_87533, SITE(143314))) * 0.7)); Value fresh4_87538 = ({ const Value t224863 = l_87533; ({ const Value t224864[] = {Value(function(w15511, "", 1, {past_87536, Value(keep4_87537)}, 2))}; invoke(t224863, NM(4), SITE(143315), t224864, uint32_t(1)); }); }); Value pool4_87539 = (truthy(lengthOf(fresh4_87538, SITE(143316))) ? fresh4_87538 : l_87533); Value w_87540 = ({ const Value t224865 = pool4_87539; ({ const Value t224866[] = {Value(function(w15512, "", 1, {self}, 2))}; invoke(t224865, NM(41), SITE(143317), t224866, uint32_t(1)); }); });
double r_87541 = ({ Value t224870 = ({ const Value t224867 = self; invoke(t224867, NM(1274), SITE(143318), nullptr, uint32_t(0)); }); (num(t224870) * num(({ const Value t224868 = w_87540; ({ const Value t224869[] = {Value(function(w15513, "", 2, {}, 2)), Value(0.0)}; invoke(t224868, NM(473), SITE(143319), t224869, uint32_t(2)); }); }))); }); double k_87542 = 0.0;
while ((({ double t224871 = k_87542; (t224871 < (num(lengthOf(pool4_87539, SITE(143320))) - 1.0)); }) && ((r_87541 = ({ double t224872 = r_87541; (t224872 - num(element(w_87540, k_87542))); })) > 0.0))) {
(k_87542 = (k_87542 + 1.0));
}
(void)({ const Value t224873 = past_87536; ({ const Value t224874[] = {get(element(pool4_87539, k_87542), NM(1), SITE(143321))}; invoke(t224873, NM(942), SITE(143322), t224874, uint32_t(1)); }); });
(void)({ const double t224875 = Jmin(num(lengthOf(past_87536, SITE(143323))), 40.0); set(past_87536, NM(7), Value(t224875), SITE(143324)); t224875; });
return element(pool4_87539, k_87542);
}
// reply 135846
Value w15534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87594 = c[0]; Value t225019 = c[1]; if (t225019.undef()) t225019 = Value(0.5); Value chance_87595 = t225019; 
Value l_87596 = ({ const Value t225020 = global(NM(2), SITE(143440)); ({ const Value t225021[] = {get(self, NM(141), SITE(143441))}; invoke(t225020, NM(415), SITE(143442), t225021, uint32_t(1)); }); });
if (((less(lengthOf(l_87596, SITE(143443)), Value(2.0), 0) || !truthy(get(get(self, NM(150), SITE(143444)), NM(2193), SITE(143445)))) || ({ Value t225024 = ({ const Value t225022 = self; invoke(t225022, NM(1274), SITE(143446), nullptr, uint32_t(0)); }); less(t225024, Value((num(chance_87595) * num(element(({ Value t225023 = G.CHANCE_4035; element(t225023, get(get(self, NM(150), SITE(143447)), NM(2193), SITE(143448))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_87597 = (equal(get(self, NM(877), SITE(143449)), TX(1475)) ? TX(1621) : TX(1475)); Value c2_87598 = ({ const Value t225025 = self; ({ const Value t225026[] = {who4_87597, g_87594}; invoke(t225025, NM(887), SITE(143450), t225026, uint32_t(2)); }); });
return (truthy(c2_87598) ? ({ const Value t225027 = self; ({ const Value t225028[] = {listed({Value(0.18), c2_87598}), Value(false), who4_87597}; invoke(t225027, NM(857), SITE(143451), t225028, uint32_t(3)); }); }) : Value(false));
}
// helps 136064
Value w15562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87675 = c[0]; Value dt_87676 = c[1]; 
Value m3_87677 = get(self, NM(1621), SITE(143700)); Value sc_87678 = get(self, NM(2108), SITE(143701)); Value A3_87679 = ({ Value t225284 = G.ART_1119; element(t225284, get(self, NM(78), SITE(143702))); }); Value home2_87680 = add(({ Value t225285 = get(A3_87679, NM(507), SITE(143703)); add(t225285, Value((equal(get(sc_87678, NM(9), SITE(143704)), TX(7982)) ? 0.7 : 1.62))); }), Value(1.02)); Value near11_87681 = add(get(A3_87679, NM(507), SITE(143705)), Value(0.47)); Value bad_87682 = (less(get(t_87675, NM(1211), SITE(143710)), Value(0.02), 1) ? TX(4735) : (less(get(t_87675, NM(1780), SITE(143709)), Value(0.0), 2) ? TX(1091) : (less(get(t_87675, NM(1800), SITE(143708)), Value(0.0), 2) ? TX(235) : (less(get(t_87675, NM(1939), SITE(143707)), Value(0.0), 1) ? TX(6238) : (less(get(t_87675, NM(2243), SITE(143706)), Value(0.0), 2) ? TX(13244) : TX(26))))));
if ((equal(get(m3_87677, NM(0), SITE(143711)), null) || ({ Value t225286 = get(m3_87677, NM(78), SITE(143712)); !equal(t225286, get(self, NM(78), SITE(143713))); }))) {
{
(void)({ const Value t225287 = home2_87680; set(m3_87677, NM(0), t225287, SITE(143714)); t225287; });
(void)({ const Value t225288 = get(self, NM(78), SITE(143715)); set(m3_87677, NM(78), t225288, SITE(143716)); t225288; });
(void)({ const Value t225289 = Value(array()); set(m3_87677, NM(524), t225289, SITE(143717)); t225289; });
(void)({ const Value t225290 = TX(26); set(m3_87677, NM(10), t225290, SITE(143718)); t225290; });
(void)({ const double t225291 = 0.0; set(m3_87677, NM(2408), Value(t225291), SITE(143719)); t225291; });
}
}
if (truthy(({ const Value t225296 = get(self, NM(2193), SITE(143720)); !truthy(t225296) ? t225296 : Value((({ const Value t225292 = get(self, NM(2193), SITE(143721)); const Value t225294 = get(t225292, NM(93), SITE(143722)); const double t225295 = (num(t225294) - num(dt_87676)); set(t225292, NM(93), Value(t225295), SITE(143723)); t225295; }) <= 0.0)); }))) {
(void)({ const Value t225297 = null; set(self, NM(2193), t225297, SITE(143724)); t225297; });
}
if ((!equal(bad_87682, get(m3_87677, NM(1520), SITE(143725))) && !truthy(({ const Value t225299 = ({ const bool t225298 = equal(get(m3_87677, NM(1520), SITE(143726)), TX(4735)); !t225298 ? Value(t225298) : bad_87682; }); !truthy(t225299) ? t225299 : Value(less(get(sc_87678, NM(2262), SITE(143727)), Value(0.95), 0)); })))) {
{
Value was_87685 = get(m3_87677, NM(1520), SITE(143728));
(void)({ const Value t225300 = bad_87682; set(m3_87677, NM(1520), t225300, SITE(143729)); t225300; });
(void)({ const Value t225301 = Value(array()); set(m3_87677, NM(524), t225301, SITE(143730)); t225301; });
(void)({ const Value t225302 = TX(26); set(m3_87677, NM(10), t225302, SITE(143731)); t225302; });
if (!truthy(bad_87682)) {
{
if ((std::fabs((num(get(m3_87677, NM(0), SITE(143732))) - num(home2_87680))) > 0.05)) {
(void)({ const Value t225303 = listed({made(SHAPE(2157), {home2_87680, Value(2.2)})}); set(m3_87677, NM(524), t225303, SITE(143733)); t225303; });
}
(void)({ const double t225304 = 0.0; set(m3_87677, NM(93), Value(t225304), SITE(143734)); t225304; });
}
} else {
if (!equal(was_87685, TX(4735))) {
{
Value back4_87689 = listed({made(SHAPE(2158), {Value(0.0)}), f15564(home2_87680, MISSING), made(SHAPE(2159), {Value(0.0)})}); Value still11_87690 = made(SHAPE(2160), {Value(1.0), TX(907)}); Value w_87691 = (equal(get(sc_87678, NM(1962), SITE(143738)), Value(1.0)) ? get(({ const Value t225305 = get(A3_87679, NM(552), SITE(143735)); ({ const Value t225306[] = {Value((-1.0))}; invoke(t225305, NM(6), SITE(143736), t225306, uint32_t(1)); }); }), NM(0), SITE(143737)) : Value(0.0));
(void)({ const Value t225319 = element(made(SHAPE(2161), {({ Arr* t225307 = array(9); t225307->push(f15563(({ const Value t225308[] = {get(G.SAY_4054, NM(1211), SITE(143739))}; call(G.any_4053, undefined, t225308, uint32_t(1)); }))); t225307->push(f15565(TX(907), 0.5, undefined)); t225307->push(made(SHAPE(2159), {Value(1.0)})); t225307->push(f15564(near11_87681, 3.0)); t225307->push(made(SHAPE(2162), {Value(6.6), TX(747), TX(2521)})); t225307->push(f15565(TX(48), 1.2, TX(2521))); t225307->push(f15563(({ const Value t225309[] = {get(G.SAY_4054, NM(892), SITE(143740))}; call(G.any_4053, undefined, t225309, uint32_t(1)); }))); t225307->push(f15565(TX(48), 2.4, TX(2521))); spread(t225307, back4_87689); Value{t225307}; }), ({ Arr* t225310 = array(8); t225310->push(still11_87690); t225310->push(f15565(TX(907), 1.0, undefined)); t225310->push(f15564(near11_87681, MISSING)); t225310->push(f15565(TX(743), 1.6, undefined)); t225310->push(f15563(({ const Value t225311[] = {get(G.SAY_4054, NM(1780), SITE(143741))}; call(G.any_4053, undefined, t225311, uint32_t(1)); }))); t225310->push(f15565(TX(969), 2.6, undefined)); t225310->push(f15565(TX(901), 3.4, TX(4026))); spread(t225310, back4_87689); Value{t225310}; }), ({ Arr* t225312 = array(8); t225312->push(still11_87690); t225312->push(f15565(TX(907), 0.8, undefined)); t225312->push(f15564(near11_87681, MISSING)); t225312->push(f15565(TX(1096), 2.6, undefined)); t225312->push(f15563(({ const Value t225313[] = {get(G.SAY_4054, NM(204), SITE(143742))}; call(G.any_4053, undefined, t225313, uint32_t(1)); }))); t225312->push(f15565(TX(743), 2.6, undefined)); t225312->push(f15565(TX(901), 3.2, TX(4026))); spread(t225312, back4_87689); Value{t225312}; }), ({ Arr* t225314 = array(12); t225314->push(still11_87690); t225314->push(f15565(TX(743), 1.4, undefined)); t225314->push(f15563(({ const Value t225315[] = {get(G.SAY_4054, NM(716), SITE(143743))}; call(G.any_4053, undefined, t225315, uint32_t(1)); }))); t225314->push(f15565(TX(773), 2.6, undefined)); t225314->push(f15564(near11_87681, MISSING)); t225314->push(made(SHAPE(2158), {Value(1.0)})); t225314->push(made(SHAPE(2163), {add(w_87691, Value(0.5)), Value(1.1), Value(1.0)})); t225314->push(made(SHAPE(2164), {TX(610), Value(5.0), TX(609), Value(1.0)})); t225314->push(made(SHAPE(2165), {Value(({ double t225317 = (num(get(A3_87679, NM(509), SITE(143744))) - 0.1); Jmin(t225317, num(add(({ const Value t225316 = get(sc_87678, NM(2926), SITE(143745)); !t225316.none() ? t225316 : Value((num(get(A3_87679, NM(509), SITE(143746))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(610)})); t225314->push(f15565(TX(743), 1.4, undefined)); t225314->push(f15564(near11_87681, 1.5)); spread(t225314, back4_87689); Value{t225314}; }), listed({f15565(TX(743), 1.5, undefined), f15563(({ const Value t225318[] = {get(G.SAY_4054, NM(319), SITE(143747))}; call(G.any_4053, undefined, t225318, uint32_t(1)); })), f15565(TX(712), 2.6, undefined)})}), bad_87682); set(m3_87677, NM(524), t225319, SITE(143748)); t225319; });
}
}
}
}
}
Value s2_87683 = element(get(m3_87677, NM(524), SITE(143749)), 0.0);
(void)({ const double t225320 = 0.0; set(m3_87677, NM(1204), Value(t225320), SITE(143750)); t225320; });
if (!truthy(s2_87683)) {
{
if (truthy(({ const Value t225321 = get(m3_87677, NM(1520), SITE(143751)); !truthy(t225321) ? t225321 : Value(less(get(m3_87677, NM(93), SITE(143752)), Value(0.0), 2)); }))) {
{
(void)({ const Value t225323 = ({ const Value t225322[] = {listed({TX(922), TX(82), TX(743), TX(604), TX(82)})}; call(G.any_4053, undefined, t225322, uint32_t(1)); }); set(m3_87677, NM(84), t225323, SITE(143753)); t225323; });
(void)({ const double t225324 = (5.0 + (chance() * 6.0)); set(m3_87677, NM(93), Value(t225324), SITE(143754)); t225324; });
}
}
return undefined;
}
}
if (({ Value t225325 = get(s2_87683, NM(93), SITE(143755)); equal(t225325, ({ 0.0; undefined; })); })) {
(void)({ const double t225326 = 0.0; set(s2_87683, NM(93), Value(t225326), SITE(143756)); t225326; });
}
(void)({ const Value t225327 = s2_87683; const Value t225329 = get(t225327, NM(93), SITE(143757)); const Value t225330 = add(t225329, dt_87676); set(t225327, NM(93), t225330, SITE(143758)); t225330; });
bool done2_87684 = true;
if (({ Value t225331 = get(s2_87683, NM(10), SITE(143759)); !equal(t225331, ({ 0.0; undefined; })); })) {
(void)({ const Value t225332 = get(s2_87683, NM(10), SITE(143760)); set(m3_87677, NM(10), t225332, SITE(143761)); t225332; });
}
if (truthy(get(s2_87683, NM(497), SITE(143762)))) {
{
(void)({ const Value t225333 = get(s2_87683, NM(84), SITE(143763)); set(m3_87677, NM(84), t225333, SITE(143764)); t225333; });
(void)(done2_87684 = less(get(self, NM(867), SITE(143765)), Value(0.4), 0));
}
} else {
if (({ Value t225334 = get(s2_87683, NM(2408), SITE(143766)); !equal(t225334, ({ 0.0; undefined; })); })) {
(void)({ const Value t225335 = get(s2_87683, NM(2408), SITE(143767)); set(m3_87677, NM(2408), t225335, SITE(143768)); t225335; });
} else {
if (truthy(get(s2_87683, NM(935), SITE(143769)))) {
(void)({ const Value t225336 = made(SHAPE(2166), {get(s2_87683, NM(935), SITE(143770)), Value(3.4)}); set(self, NM(2193), t225336, SITE(143771)); t225336; });
} else {
if (({ Value t225337 = get(s2_87683, NM(2073), SITE(143772)); !equal(t225337, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t225338 = (truthy(get(s2_87683, NM(2073), SITE(143773))) ? TX(2521) : TX(26)); set(m3_87677, NM(10), t225338, SITE(143774)); t225338; });
if (({ Value t225339 = get(self, NM(2600), SITE(143775)); !equal(t225339, Value(!!truthy(get(s2_87683, NM(2073), SITE(143776))))); })) {
{
(void)({ const bool t225340 = !!truthy(get(s2_87683, NM(2073), SITE(143777))); set(self, NM(2600), Value(t225340), SITE(143778)); t225340; });
(void)({ const bool t225341 = true; set(get(self, NM(81), SITE(143779)), NM(2228), Value(t225341), SITE(143780)); t225341; });
}
}
}
} else {
if (({ Value t225342 = get(s2_87683, NM(479), SITE(143781)); !equal(t225342, ({ 0.0; undefined; })); })) {
{
double d_87698 = ({ Value t225343 = get(s2_87683, NM(479), SITE(143782)); (num(t225343) - num(get(m3_87677, NM(0), SITE(143783)))); }); double e_87699 = (num(get(s2_87683, NM(141), SITE(143784))) * num(dt_87676));
(void)(done2_87684 = (std::fabs(d_87698) <= e_87699));
(void)({ const Value t225344 = (done2_87684 ? get(s2_87683, NM(479), SITE(143785)) : add(get(m3_87677, NM(0), SITE(143786)), Value((Jsign(d_87698) * e_87699)))); set(m3_87677, NM(0), t225344, SITE(143787)); t225344; });
(void)({ const Value t225346 = ({ const double t225345 = Jsign(d_87698); truthy(t225345) ? Value(t225345) : get(m3_87677, NM(85), SITE(143788)); }); set(m3_87677, NM(85), t225346, SITE(143789)); t225346; });
(void)({ const double t225347 = (truthy(get(s2_87683, NM(84), SITE(143790))) ? 0.0 : 1.0); set(m3_87677, NM(1204), Value(t225347), SITE(143791)); t225347; });
(void)({ const Value t225349 = add(({ const Value t225348 = get(m3_87677, NM(370), SITE(143792)); truthy(t225348) ? t225348 : Value(0.0); }), Value((e_87699 / 0.42))); set(m3_87677, NM(370), t225349, SITE(143793)); t225349; });
if (truthy(get(s2_87683, NM(84), SITE(143794)))) {
(void)({ const Value t225350 = get(s2_87683, NM(84), SITE(143795)); set(m3_87677, NM(84), t225350, SITE(143796)); t225350; });
}
if (truthy(get(s2_87683, NM(660), SITE(143797)))) {
{
(void)({ const Value t225351 = TX(609); set(m3_87677, NM(10), t225351, SITE(143798)); t225351; });
(void)({ const Value t225352 = self; ({ const Value t225353[] = {m3_87677}; invoke(t225352, NM(3515), SITE(143799), t225353, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t225354 = get(s2_87683, NM(84), SITE(143800)); set(m3_87677, NM(84), t225354, SITE(143801)); t225354; });
(void)(done2_87684 = ({ Value t225356 = get(s2_87683, NM(93), SITE(143802)); less(t225356, ({ const Value t225355 = get(s2_87683, NM(81), SITE(143803)); !t225355.none() ? t225355 : get(s2_87683, NM(2106), SITE(143804)); }), 3); }));
if (truthy(get(s2_87683, NM(660), SITE(143805)))) {
(void)({ const Value t225357 = self; ({ const Value t225358[] = {m3_87677}; invoke(t225357, NM(3515), SITE(143806), t225358, uint32_t(1)); }); });
}
if (truthy(get(s2_87683, NM(2106), SITE(143807)))) {
{
(void)({ const Value t225360 = ({ const Value t225359 = get(sc_87678, NM(664), SITE(143808)); truthy(t225359) ? t225359 : Value(object()); }); set(sc_87678, NM(664), t225360, SITE(143809)); t225360; });
(void)({ const Value t225361 = sc_87678; ({ const Value t225362[] = {made(SHAPE(2167), {add(get(m3_87677, NM(0), SITE(143810)), Value(0.1)), Value(M_PI), get(s2_87683, NM(93), SITE(143811))}), dt_87676}; invoke(t225361, NM(3230), SITE(143812), t225362, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_87683, NM(479), SITE(143813))) && !equal(get(s2_87683, NM(479), SITE(143814)), Value(0.0)))) {
(void)({ const double t225366 = (truthy(({ const Value t225365 = get(m3_87677, NM(2408), SITE(143818)); !truthy(t225365) ? t225365 : get(s2_87683, NM(660), SITE(143819)); })) ? (-1.0) : (truthy(({ const bool t225364 = ({ Value t225363 = get(m3_87677, NM(0), SITE(143815)); less(t225363, get(A3_87679, NM(507), SITE(143816)), 1); }); t225364 ? Value(t225364) : get(m3_87677, NM(2408), SITE(143817)); })) ? (-1.0) : 1.0)); set(m3_87677, NM(85), Value(t225366), SITE(143820)); t225366; });
}
if (done2_87684) {
{
(void)({ const Value t225367 = get(m3_87677, NM(524), SITE(143821)); invoke(t225367, NM(200), SITE(143822), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_87677, NM(524), SITE(143823)), SITE(143824)))) {
{
(void)({ const double t225368 = 0.0; set(m3_87677, NM(93), Value(t225368), SITE(143825)); t225368; });
(void)({ const Value t225369 = TX(26); set(m3_87677, NM(10), t225369, SITE(143826)); t225369; });
}
}
}
}
return undefined;
}
// baseOf2 139805
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value i_89026 = c[0]; 
Value c2_89027 = element(G.CARS3_4143, i_89026);
return made(SHAPE(2224), {get(c2_89027, NM(1805), SITE(147661)), get(c2_89027, NM(204), SITE(147662)), get(c2_89027, NM(1879), SITE(147663)), get(c2_89027, NM(1807), SITE(147664)), get(c2_89027, NM(1878), SITE(147665))});
}
// function 142476
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89853 = c[0]; 
return get(element(G.FAULTS_4159, f3_89853), NM(18), SITE(150212));
}
// face3 144405
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value p_90466 = c[0]; Value t_90467 = c[1]; Value f3_90468 = c[2]; Value d_90469 = c[3]; Value up6_90470 = c[4]; Value ear_90471 = c[5]; 
(void)({ const Value t233730 = p_90466; ({ const Value t233731[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_90471)}), listed({Value((-0.015)), Value(0.06)})}), f3_90468}; invoke(t233730, NM(571), SITE(151880), t233731, uint32_t(2)); }); });
(void)({ const Value t233732 = p_90466; ({ const Value t233733[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_90468}; invoke(t233732, NM(571), SITE(151881), t233733, uint32_t(2)); }); });
(void)({ const Value t233734 = p_90466; ({ const Value t233735[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_90468}; invoke(t233734, NM(586), SITE(151882), t233735, uint32_t(5)); }); });
(void)({ const Value t233736 = p_90466; ({ const Value t233737[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14647), Value(0.0)}; invoke(t233736, NM(586), SITE(151883), t233737, uint32_t(6)); }); });
(void)({ const Value t233738 = p_90466; ({ const Value t233739[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14653), Value(0.0)}; invoke(t233738, NM(571), SITE(151884), t233739, uint32_t(3)); }); });
for (Walk t233740(listed({Value((-0.03)), Value(0.03)})); t233740.next();) { Value a2_90472 = t233740.now();
if (truthy(({ const Value t233741 = up6_90470; !truthy(t233741) ? t233741 : Value((Jmod(num(t_90467), 4.7) > 0.14)); }))) { (void)({ const Value t233742 = p_90466; ({ const Value t233743[] = {a2_90472, Value(0.018), Value(0.011), Value(0.012), TX(14654), G.INK11_4425, Value(0.004)}; invoke(t233742, NM(586), SITE(151885), t233743, uint32_t(7)); }); });
 } else { (void)({ const Value t233744 = p_90466; ({ const Value t233745[] = {listed({listed({Value((num(a2_90472) - 0.012)), Value(0.017)}), listed({a2_90472, Value(0.013)}), listed({add(a2_90472, Value(0.012)), Value(0.017)})}), d_90469, Value(0.006)}; invoke(t233744, NM(156), SITE(151886), t233745, uint32_t(3)); }); });
 }
}
(void)({ const Value t233746 = p_90466; ({ const Value t233747[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_90469, Value(0.008)}; invoke(t233746, NM(156), SITE(151887), t233747, uint32_t(3)); }); });
return undefined;
}
// function 145210
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90783 = c[0]; 
const Value t234498 = c2_90783; needObject(t234498); Value P14_90784 = get(t234498, NM(601), SITE(152454)); double a2_90785 = (num(get(P14_90784, NM(99), SITE(152455))) - 0.9); Value k_90786 = ({ const Value t234499[] = {TX(925), Value((num(get(P14_90784, NM(37), SITE(152456))) - 0.5))}; construct(G.Way2_4405, t234499, uint32_t(2)); }); Value h4_90787 = ({ const Value t234500[] = {TX(2706), get(P14_90784, NM(420), SITE(152457))}; construct(G.Way2_4405, t234500, uint32_t(2)); });
(void)({ const Value t234503 = ({ const Value t234501 = k_90786; ({ const Value t234502[] = {add(get(P14_90784, NM(420), SITE(152458)), Value(0.85)), Value(1.2)}; invoke(t234501, NM(886), SITE(152459), t234502, uint32_t(2)); }); }); ({ const Value t234504[] = {Value((-1.0))}; invoke(t234503, NM(613), SITE(152460), t234504, uint32_t(1)); }); });
Value t0_90788 = get(k_90786, NM(93), SITE(152461));
(void)({ const Value t234513 = ({ const Value t234511 = ({ const Value t234509 = ({ const Value t234507 = ({ const Value t234505 = k_90786; ({ const Value t234506[] = {TX(45), Value(2.2)}; invoke(t234505, NM(890), SITE(152462), t234506, uint32_t(2)); }); }); ({ const Value t234508[] = {TX(47), Value(7.4)}; invoke(t234507, NM(890), SITE(152463), t234508, uint32_t(2)); }); }); ({ const Value t234510[] = {TX(907), Value(1.6)}; invoke(t234509, NM(890), SITE(152464), t234510, uint32_t(2)); }); }); ({ const Value t234512[] = {Value((num(get(P14_90784, NM(37), SITE(152465))) - 0.5)), Value(1.5)}; invoke(t234511, NM(886), SITE(152466), t234512, uint32_t(2)); }); }); ({ const Value t234514[] = {Value(1.0)}; invoke(t234513, NM(82), SITE(152467), t234514, uint32_t(1)); }); });
(void)({ const Value t234527 = ({ const Value t234525 = ({ const Value t234523 = ({ const Value t234521 = ({ const Value t234519 = ({ const Value t234517 = ({ const Value t234515 = h4_90787; ({ const Value t234516[] = {t0_90788}; invoke(t234515, NM(903), SITE(152468), t234516, uint32_t(1)); }); }); ({ const Value t234518[] = {Value(1.0)}; invoke(t234517, NM(613), SITE(152469), t234518, uint32_t(1)); }); }); ({ const Value t234520[] = {TX(922), Value(2.4)}; invoke(t234519, NM(890), SITE(152470), t234520, uint32_t(2)); }); }); ({ const Value t234522[] = {TX(655), Value(6.0), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234521, NM(890), SITE(152471), t234522, uint32_t(3)); }); }); ({ const Value t234524[] = {TX(797), Value(1.6)}; invoke(t234523, NM(890), SITE(152472), t234524, uint32_t(2)); }); }); ({ const Value t234526[] = {TX(743), Value(1.6)}; invoke(t234525, NM(890), SITE(152473), t234526, uint32_t(2)); }); }); invoke(t234527, NM(82), SITE(152474), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t234528[] = {k_90786, h4_90787}; call(G.longest_4406, undefined, t234528, uint32_t(2)); }), listed({listed({add(t0_90788, Value(0.2)), TX(925), TX(14732)}), listed({add(t0_90788, Value(2.6)), TX(2706), TX(14733)}), listed({add(t0_90788, Value(8.4)), TX(2706), TX(14734)})}), Value(array()), Value(function(w16695, "at", 1, {h4_90787, k_90786}, 2))});
}
// function 147056
Value w16959(const Call& c) { (void)c;   const Value shop2_91276 = c.fn->held_()[0]; const bool truck3_91288 = truthy(c.fn->held_()[1]);  Value p2_91328 = c[0]; 
if (equal(get(get(shop2_91276, NM(524), SITE(153635)), NM(1818), SITE(153636)), TX(4092))) {
{
(void)({ const Value t236178 = p2_91328; ({ const Value t236179[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236178, NM(281), SITE(153637), t236179, uint32_t(3)); }); });
(void)({ const Value t236180 = p2_91328; ({ const Value t236181[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(13047)}; invoke(t236180, NM(571), SITE(153638), t236181, uint32_t(2)); }); });
(void)({ const Value t236182 = p2_91328; ({ const Value t236183[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(13047)}; invoke(t236182, NM(571), SITE(153639), t236183, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_91276, NM(524), SITE(153640)), NM(1818), SITE(153641)), TX(4106))) {
{
(void)({ const Value t236184 = p2_91328; ({ const Value t236185[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236184, NM(281), SITE(153642), t236185, uint32_t(3)); }); });
for (Walk t236186(listed({Value((-0.3)), Value(0.3)})); t236186.next();) { Value a2_91329 = t236186.now();
(void)({ const Value t236187 = p2_91328; ({ const Value t236188[] = {a2_91329, Value(0.0), Value(function(w16960, "", 1, {}, 2))}; invoke(t236187, NM(404), SITE(153643), t236188, uint32_t(3)); }); });
}
}
} else {
if (truck3_91288) {
{
(void)({ const Value t236189 = p2_91328; ({ const Value t236190[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(13047)}; invoke(t236189, NM(97), SITE(153644), t236190, uint32_t(5)); }); });
for (Walk t236191(listed({Value((-0.7)), Value(0.55)})); t236191.next();) { Value a2_91331 = t236191.now();
(void)({ const Value t236192 = p2_91328; ({ const Value t236193[] = {a2_91331, Value((-0.02)), Value(0.16), Value(0.14), TX(14906)}; invoke(t236192, NM(97), SITE(153645), t236193, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t236194 = p2_91328; ({ const Value t236195[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236194, NM(281), SITE(153646), t236195, uint32_t(3)); }); });
for (Walk t236196(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t236196.next();) { Value a2_91332 = t236196.now();
(void)({ const Value t236197 = p2_91328; ({ const Value t236198[] = {a2_91332, Value(0.0), Value(0.1), Value(0.1), TX(13047)}; invoke(t236197, NM(97), SITE(153647), t236198, uint32_t(5)); }); });
}
(void)({ const Value t236199 = p2_91328; ({ const Value t236200[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(14947)}; invoke(t236199, NM(97), SITE(153648), t236200, uint32_t(5)); }); });
(void)({ const Value t236201 = p2_91328; ({ const Value t236202[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(14948)}; invoke(t236201, NM(97), SITE(153649), t236202, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// state 147119
Value w16974(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147167
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91388 = c[0]; 
return ({ const Value t236341[] = {p2_91388, Value(0.8)}; call(G.shadesOn_4571, undefined, t236341, uint32_t(2)); });
}
// function 147234
Value w16988(const Call& c) { (void)c;     Value c2_91426 = c[0]; 
{ double n3_91427 = 0.0;
for (; (n3_91427 < 4.0); (n3_91427 = (n3_91427 + 1.0))) {
{
double a2_91428 = (num(({ Value t236423 = get(get(c2_91426, NM(601), SITE(153804)), NM(37), SITE(153805)); add(t236423, Value(({ double t236422 = ({ double t236420 = (num(get(c2_91426, NM(93), SITE(153806))) * 0.12); (t236420 + (n3_91427 * 2.3)); }); Jmod(t236422, (({ Value t236421 = get(get(c2_91426, NM(601), SITE(153807)), NM(264), SITE(153808)); (num(t236421) - num(get(get(c2_91426, NM(601), SITE(153809)), NM(37), SITE(153810)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t236424 = get(c2_91426, NM(571), SITE(153811)); ({ const Value t236425[] = {({ const Value t236426 = c2_91426; ({ const Value t236427[] = {Value(a2_91428)}; invoke(t236426, NM(76), SITE(153812), t236427, uint32_t(1)); }); }), Value(({ Value t236428 = get(get(c2_91426, NM(2067), SITE(153813)), NM(33), SITE(153814)); (num(t236428) - (0.25 * num(get(get(c2_91426, NM(2067), SITE(153815)), NM(107), SITE(153816))))); })), Value(function(w16989, "", 1, {}, 2))}; invoke(t236424, NM(6), SITE(153817), t236425, uint32_t(3)); }); });
}
} }
return undefined;
}
// ghost 147427
Value w17033(const Call& c) { (void)c;     Value d_91534 = c[0]; Value G14_91535 = c[1]; Value t236672 = c[2]; if (t236672.undef()) t236672 = Value(0.0); Value pitch_91536 = t236672; Value t236673 = c[3]; if (t236673.undef()) t236673 = Value(0.0); Value dx_91537 = t236673; Value t236674 = c[4]; if (t236674.undef()) t236674 = Value(0.0); Value j_91538 = t236674; Value t236675 = c[5]; if (t236675.undef()) t236675 = Value(object()); Value o_91539 = t236675; 
return Value(function(w17034, "", 1, {d_91534, o_91539, dx_91537, G14_91535, pitch_91536, j_91538}, 2));
}
// dead 147442
Value w17041(const Call& c) { Globals& G = *now_; (void)c;     Value d_91556 = c[0]; Value G14_91557 = c[1]; Value t236706 = c[2]; if (t236706.undef()) t236706 = Value(0.0); Value t_91558 = t236706; Value run9_91559 = c[3]; 
return made(SHAPE(2376), {({ const Value t236707[] = {d_91556, G14_91557}; call(G.wrecked_4599, undefined, t236707, uint32_t(2)); }), (equal(get(d_91556, NM(107), SITE(153965)), TX(4106)) ? listed({({ const Value t236708[] = {d_91556, G14_91557, Value(G.UP_4588), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t236708, uint32_t(6)); }), Value(function(w17042, "", 1, {G14_91557, t_91558, run9_91559}, 2))}) : listed({({ const Value t236709[] = {d_91556, G14_91557, (equal(get(d_91556, NM(107), SITE(153964)), TX(4092)) ? get(({ const Value t236710[] = {d_91556}; call(G.low7_4586, undefined, t236710, uint32_t(1)); }), NM(143), SITE(153963)) : Value(G.CHIN_4585)), Value(0.0), Value(0.0), made(SHAPE(820), {Value(0.25)})}; call(G.ghost_4589, undefined, t236709, uint32_t(6)); })}))});
}
// at 148958
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91839 = c.fn->held_()[0]; const Value t0_91840 = c.fn->held_()[1];  Value t_91841 = c[0]; 
return made(SHAPE(2395), {({ const Value t237213 = w_91839; ({ const Value t237214[] = {t_91841}; invoke(t237213, NM(6), SITE(154339), t237214, uint32_t(1)); }); }), made(SHAPE(880), {Value(({ double t237218 = ({ Value t237217 = ({ const Value t237215[] = {t_91841, Value(0.0), Value(0.6)}; call(G.S23_4649, undefined, t237215, uint32_t(3)); }); (num(t237217) * (1.0 - num(({ const Value t237216[] = {t_91841, Value((num(get(w_91839, NM(93), SITE(154340))) - 1.2)), Value((num(get(w_91839, NM(93), SITE(154341))) - 0.5))}; call(G.S23_4649, undefined, t237216, uint32_t(3)); })))); }); (t237218 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_91841) - num(t0_91840)) - 2.7)) * 6.0))))); }))})});
}
// function 149169
Value w17205(const Call& c) { (void)c;     Value q2_92028 = c[0]; Value n3_92029 = c[1]; 
return Value((Jmod(num(n3_92029), 3.0) < 2.0));
}
// db4 149523
Value w17259(const Call& c) { (void)c;     Value v_92138 = c[0]; 
return Value(Jpow(10.0, (num(v_92138) / 20.0)));
}
// layer 150312
Value f17369(Value n3_92462, Value a2_92441, Value live3_92451, Value run9_92430, bool marta_92440, Value c2_92452) { 
if (!truthy(get(a2_92441, NM(2108), SITE(156437)))) {
{
for (Keys t239477(live3_92451); t239477.next();) { Value id_92463 = t239477.now();
if ((equal(element(element(live3_92451, id_92463), 0.0), n3_92462) && !truthy(({ const Value t239479 = ({ const Value t239478 = run9_92430; !truthy(t239478) ? t239478 : Value(marta_92440); }); !truthy(t239479) ? t239479 : Value(equal(id_92463, TX(15100))); })))) {
(void)({ const Value t239480 = element(live3_92451, id_92463); const Value t239481 = element(t239480, Value(1.0)); ({ const Value t239482[] = {c2_92452}; call(t239481, t239480, t239482, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 150537
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p3_92598 = c[0]; 
return ({ const Value t239716[] = {p3_92598, made(SHAPE(2436), {t_92580, Value((Jmod(num(t_92580), 9.0) > 7.0)), Value(0.3)})}; call(G.dog2_3758, undefined, t239716, uint32_t(2)); });
}
// function 150848
Value w17472(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_92745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_92746 = c[0]; 
(void)({ const Value t240146 = p2_92746; ({ const Value t240147[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t240148 = listed({TX(3851), TX(2398), TX(3852), TX(3561)}); element(t240148, n3_92745->v); }), G.INK15_4707, Value(0.01)}; invoke(t240146, NM(97), SITE(157107), t240147, uint32_t(7)); }); });
(void)({ const Value t240149 = p2_92746; ({ const Value t240150[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3828), Value(0.0)}; invoke(t240149, NM(97), SITE(157108), t240150, uint32_t(6)); }); });
return undefined;
}
// leads 150963
Value w17498(const Call& c) { (void)c;     Value who4_92808 = c[0]; Value G14_92809 = c[1]; Value t_92810 = c[2]; Value dx_92811 = c[3]; 
return made(SHAPE(2449), {who4_92808, add(Value((num(get(get(G14_92809, NM(330), SITE(157185)), NM(0), SITE(157186))) - 0.25)), dx_92811), Value(1.0), TX(48), t_92810, Value(1.0), Value(1.0), Value((num(dx_92811) / 0.42)), made(SHAPE(566), {listed({Value(0.4), Value(((-0.12) + (equal(get(G14_92809, NM(9), SITE(157187)), TX(1209)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G14_92809, NM(9), SITE(157188)), TX(1209)) ? 0.0 : (-0.3))))}), Value((equal(get(G14_92809, NM(9), SITE(157189)), TX(1209)) ? 0.12 : 0.6))})});
}
// engine 151407
Value w17563(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_92945 = c.fn->held_()[0];  Value on13_92946 = c[0]; 
(void)({ const Value t240641 = ({ const Value t240640 = get(self, NM(1997), SITE(157489)); truthy(t240640) ? t240640 : on13_92946; }); set(self, NM(1997), t240641, SITE(157490)); t240641; });
(void)({ Value t240643; t240643 = ({ const Value t240644 = get(self, NM(3283), SITE(157491)); const Value t240645 = get(t240644, NM(1859), SITE(157492)); if (t240645.none()) goto L240642; ({ const Value t240646[] = {(truthy(on13_92946) ? ({ const Value t240652 = ({ const Value t240651 = ({ Value t240648; t240648 = ({ const Value t240649 = q2_92945; const Value t240650 = get(t240649, NM(2152), SITE(157493)); if (t240650.none()) goto L240647; call(t240650, t240649, nullptr, uint32_t(0)); }); L240647: t240648; }); truthy(t240651) ? t240651 : get(get(self, NM(154), SITE(157494)), NM(2152), SITE(157495)); }); truthy(t240652) ? t240652 : null; }) : null)}; call(t240645, t240644, t240646, uint32_t(1)); }); }); L240642: t240643; });
return undefined;
}
// function 151656
Value w17600(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93101 = c.fn->held_()[0]; const Value t_93100 = c.fn->held_()[1]; const Value front5_93099 = c.fn->held_()[2]; const Value p_93097 = c.fn->held_()[3]; const Value c2_93098 = c.fn->held_()[4];  const Value t240940 = listOf(c[0]); Value x_93102 = element(t240940, 0.0); Value y_93103 = element(t240940, 1.0); Value when_93104 = element(t240940, 2.0); Value d_93105 = element(t240940, 3.0); Value hop2_93106 = element(t240940, 4.0); Value col_93107 = element(t240940, 5.0); Value n3_93108 = c[1]; 
Value o_93109 = made(SHAPE(2460), {Value(((num(n3_93108) * 7.0) + 3.0)), T4_93101, null});
(void)({ const Value t240941 = element(element(G.COLS5_4793, col_93107), 0.0); set(o_93109, NM(134), t240941, SITE(157644)); t240941; });
(void)({ const Value t240942 = element(element(G.COLS5_4793, col_93107), 3.0); set(o_93109, NM(515), t240942, SITE(157645)); t240942; });
(void)({ const double t240943 = ((equal(n3_93108, Value(1.0)) || equal(n3_93108, Value(3.0))) ? (-1.0) : 1.0); set(o_93109, NM(85), Value(t240943), SITE(157646)); t240943; });
double u_93110 = (num(t_93100) - num(when_93104));
if (((u_93110 < 0.0) || less(t_93100, Value(0.0), 2))) {
{
if (!equal(front5_93099, Value(less(y_93103, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t240944[] = {p_93097, x_93102, y_93103, ({ Obj* t240945 = object(3); copyInto(t240945, o_93109); t240945->put(NM(602), Value((less(y_93103, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t240945, (less(y_93103, Value(0.0), 0) ? made(SHAPE(1577), {Value((((0.5 + (0.5 * std::sin((num(T4_93101) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t240945}; })}; call(G.hen_4770, undefined, t240944, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t240946 = d_93105; set(o_93109, NM(85), t240946, SITE(157647)); t240946; });
double air_93111 = (less(y_93103, Value(0.0), 1) ? (0.55 + (num(hop2_93106) * 0.5)) : 0.0); double land_93112 = ((-0.55) - (0.24 * Jmod(num(n3_93108), 3.0))); double v_93113 = (2.3 + (0.35 * num(n3_93108)));
if ((u_93110 < air_93111)) {
{
double q2_93117 = (u_93110 / air_93111); Value Y_93118 = ({ Value t240948 = ({ const Value t240947[] = {y_93103, Value(land_93112), Value((q2_93117 * q2_93117))}; call(G.mix31_4760, undefined, t240947, uint32_t(3)); }); add(t240948, Value(((((4.0 * num(hop2_93106)) * q2_93117) * (1.0 - q2_93117)) * 0.55))); });
if (!equal(front5_93099, Value((q2_93117 > 0.3)))) {
return undefined;
}
(void)({ const Value t240949[] = {p_93097, add(x_93102, Value(((num(d_93105) * u_93110) * 1.9))), Y_93118, ({ Obj* t240950 = object(4); copyInto(t240950, o_93109); t240950->put(NM(550), Value(0.95)); t240950->put(NM(788), Value(((u_93110 * num(G.TAU78_4757)) * 6.5))); t240950->put(NM(103), Value((-0.6))); Value{t240950}; })}; call(G.hen_4770, undefined, t240949, uint32_t(4)); });
if (less(n3_93108, Value(3.0), 0)) {
{ double i_93119 = 0.0;
for (; (i_93119 < 3.0); (i_93119 = (i_93119 + 1.0))) {
{
double a2_93120 = (u_93110 - (0.05 * i_93119));
if ((a2_93120 > 0.0)) {
(void)({ const Value t240952 = p_93097; ({ const Value t240953[] = {({ Value t240954 = add(x_93102, Value(((num(d_93105) * a2_93120) * 1.2))); add(t240954, Value((0.1 * i_93119))); }), Value(({ Value t240955 = add(y_93103, Value(0.2)); (num(t240955) - ((a2_93120 * 0.25) * (1.0 + (i_93119 * 0.3)))); })), Value(function(w17601, "", 1, {col_93107}, 2)), Value((std::sin(((a2_93120 * 5.0) + i_93119)) * 0.9))}; invoke(t240952, NM(404), SITE(157648), t240953, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_93114 = (u_93110 - air_93111); Value X_93115 = add(x_93102, Value((num(d_93105) * ((air_93111 * 1.9) + (run9_93114 * v_93113))))); double back4_93116 = (5.2 + (num(n3_93108) * 1.7));
if (!truthy(front5_93099)) {
return undefined;
}
if (((less(t_93100, Value(((G.START3_4786 + back4_93116) - 3.0)), 1) && less(d_93105, Value(0.0), 1)) && !equal(n3_93108, Value(1.0)))) {
{
double w_93122 = (((num(t_93100) - G.START3_4786) - back4_93116) + 3.0); double to_93123 = ({ double t240956 = (num(get(c2_93098, NM(160), SITE(157649))) - 0.75); (t240956 - (num(n3_93108) * 0.34)); }); Value from3_93124 = ({ Value t240957 = add(get(c2_93098, NM(160), SITE(157650)), Value(0.8)); add(t240957, Value((num(n3_93108) * 0.3))); }); double s2_93125 = Jmin((num(from3_93124) - to_93123), (w_93122 * 0.55));
(void)({ const Value t240958[] = {p_93097, Value((num(from3_93124) - s2_93125)), Value(land_93112), ({ Obj* t240959 = object(3); copyInto(t240959, o_93109); t240959->put(NM(85), Value((-1.0))); copyInto(t240959, ((s2_93125 < (num(from3_93124) - to_93123)) ? made(SHAPE(2171), {Value((s2_93125 / 0.1))}) : made(SHAPE(1577), {Value(((std::sin(({ double t240960 = (num(T4_93101) * 0.8); (t240960 + (num(n3_93108) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t240959}; })}; call(G.hen_4770, undefined, t240958, uint32_t(4)); });
return undefined;
}
}
if (({ double t240961 = std::fabs((num(X_93115) - 0.7)); (t240961 < ((num(get(c2_93098, NM(141), SITE(157651))) / 2.0) + 1.0)); })) {
(void)({ const Value t240962[] = {p_93097, X_93115, Value(land_93112), ({ Obj* t240963 = object(4); copyInto(t240963, o_93109); t240963->put(NM(79), Value((num(X_93115) / 0.055))); t240963->put(NM(550), Value(Jmax(0.0, (0.5 - (run9_93114 * 0.6))))); t240963->put(NM(788), Value(((run9_93114 * num(G.TAU78_4757)) * 6.0))); Value{t240963}; })}; call(G.hen_4770, undefined, t240962, uint32_t(4)); });
}
return undefined;
}
// all 152136
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93389 = c[0]; 
return Value((num(({ Value t241706 = ({ const Value t241702 = G.bank5_4808; ({ const Value t241703[] = {c2_93389, Value(0.0)}; invoke(t241702, NM(353), SITE(158060), t241703, uint32_t(2)); }); }); add(t241706, ({ const Value t241704 = G.bank5_4808; ({ const Value t241705[] = {c2_93389, Value(3.0)}; invoke(t241704, NM(353), SITE(158061), t241705, uint32_t(2)); }); })); })) / 2.0));
}
// function 152141
Value w17661(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0];  Value p3_93399 = c[0]; 
return ({ const Value t241722[] = {p3_93399, made(SHAPE(2467), {get(w_93392, NM(967), SITE(158081)), Value(({ double t241724 = ({ Value t241723 = get(w_93392, NM(76), SITE(158082)); (num(t241723) - num(get(w_93392, NM(88), SITE(158083)))); }); (t241724 / num(get(G.TRUCK2_4806, NM(97), SITE(158084)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_4807, undefined, t241722, uint32_t(2)); });
}
// pjob 154522
Value w17984(const Call& c) { (void)c;     Value q2_94706 = c[0]; 
return made(SHAPE(2510), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15727), listed({listed({Value(1.2), TX(674), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4120), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4120), Value((-5.0)), Value(0.6)})}), Value(function(w17985, "back", 1, {}, 2)), Value(function(w17988, "live", 2, {q2_94706}, 2))});
}
// live 154687
Value w18009(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94768 = c.fn->held_()[0];  Value p_94769 = c[0]; Value t_94770 = c[1]; 
(void)({ const Value t245219[] = {p_94769, get(q2_94768, NM(815), SITE(160517)), Value(6.5)}; call(G.auto_4900, undefined, t245219, uint32_t(3)); });
(void)({ const Value t245220[] = {p_94769, t_94770, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_94770, Value(3.4), 0) ? made(SHAPE(532), {TX(48)}) : (less(t_94770, Value(5.4), 0) ? made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245221[] = {Value(0.3), Value(0.16), ({ const Value t245222[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245222, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245221, uint32_t(3)); }), ({ const Value t245223[] = {Value((-0.42)), Value(0.06), ({ const Value t245224[] = {t_94770, Value(5.4), Value(6.2)}; call(G.st3_4843, undefined, t245224, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245223, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_4897, undefined, t245220, uint32_t(5)); });
(void)({ const Value t245225 = p_94769; ({ const Value t245226[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15745)}; invoke(t245225, NM(97), SITE(160518), t245226, uint32_t(5)); }); });
{ double a2_94771 = 0.06;
for (; (a2_94771 < 2.3); (void)(a2_94771 = (a2_94771 + 0.24))) {
{
(void)({ const Value t245228 = p_94769; ({ const Value t245229[] = {listed({listed({Value(a2_94771), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.0)}), listed({Value((a2_94771 + 0.14)), Value(0.82)}), listed({Value((a2_94771 + 0.07)), Value(0.92)}), listed({Value(a2_94771), Value(0.82)})}), TX(3565)}; invoke(t245228, NM(571), SITE(160519), t245229, uint32_t(2)); }); });
}
} }
for (Walk t245230(listed({Value(0.24), Value(0.64)})); t245230.next();) { Value y_94772 = t245230.now();
(void)({ const Value t245231 = p_94769; ({ const Value t245232[] = {Value(0.0), y_94772, Value(2.32), Value(0.07), TX(15746)}; invoke(t245231, NM(97), SITE(160520), t245232, uint32_t(5)); }); });
}
return undefined;
}
// box 154792
Value w18025(const Call& c) { (void)c;     Value q2_94813 = c[0]; 
return made(SHAPE(2500), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(450), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3647), Value((-10.0)), Value(0.2)})}), Value(function(w18026, "back", 3, {}, 2)), Value(function(w18030, "live", 2, {}, 2))});
}
// count 155270
Value w18110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246019 = get(self, NM(204), SITE(160805)); ({ const bool t246018 = !truthy(get(self, NM(891), SITE(160804))); set(t246019, NM(2250), Value(t246018), SITE(160806)); t246018; }); });
return undefined;
}
// function 155319
Value w18121(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_95061 = c[0]; 
Value a2_95062 = ({ const Value t246100 = self; invoke(t246100, NM(967), SITE(160922), nullptr, uint32_t(0)); });
if (truthy(a2_95062)) {
(void)({ const Value t246101 = self; ({ const Value t246102[] = {p2_95061, a2_95062}; invoke(t246101, NM(174), SITE(160923), t246102, uint32_t(2)); }); });
}
return undefined;
}
// function 155952
Value w18291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95397 = c[0]; 
return ({ const Value t247342 = self; ({ const Value t247343[] = {g_95397}; invoke(t247342, NM(204), SITE(162243), t247343, uint32_t(1)); }); });
}
// function 157172
Value w18442(const Call& c) { Globals& G = *now_; (void)c;     Value k_95551 = c[0]; 
return ({ const Value t248216 = ({ const Value t248213 = ({ const bool t248210 = !equal(get(G.S36_4966, NM(288), SITE(163065)), TX(2058)); t248210 ? Value(t248210) : get(G.flat8_5081, NM(2223), SITE(163066)); }); truthy(t248213) ? t248213 : ({ const Value t248211 = get(G.body2_4940, NM(43), SITE(163067)); ({ const Value t248212[] = {TX(4360)}; invoke(t248211, NM(2207), SITE(163068), t248212, uint32_t(1)); }); }); }); truthy(t248216) ? t248216 : Value(!truthy(({ const Value t248214 = listed({TX(4662), TX(2568), TX(4686), TX(795)}); ({ const Value t248215[] = {k_95551}; invoke(t248214, NM(241), SITE(163069), t248215, uint32_t(1)); }); }))); });
}
// function 157264
Value w18482(const Call& c) { Globals& G = *now_; (void)c;     Value k_95607 = c[0]; 
return ({ const Value t248458[] = {add(TX(16429), k_95607), (equal(k_95607, TX(1092)) ? TX(16430) : TX(16431)), listed({listed({Value(0.0), TX(16277)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16278)})}), Value((truthy(({ const Value t248459[] = {k_95607}; call(G.lively_74, undefined, t248459, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_95607, TX(1092)) ? TX(16432) : TX(16433))}; call(G.ask_5098, undefined, t248458, uint32_t(5)); });
}
// function 157633
Value w18558(const Call& c) { (void)c;     Value e_95695 = c[0]; 
if (truthy(get(get(get(e_95695, NM(3299), SITE(163738)), NM(2224), SITE(163739)), NM(886), SITE(163740)))) {
(void)f5414(get(get(get(e_95695, NM(3299), SITE(163741)), NM(2224), SITE(163742)), NM(886), SITE(163743)));
}
return undefined;
}
// key 157706
Value w18567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248940 = ({ const Value t248939 = get(G.pad_5152, NM(171), SITE(163754)); !truthy(t248939) ? t248939 : ({ const Value t248937 = G.pad_5152; ({ const Value t248938[] = {get(get(G.pad_5152, NM(41), SITE(163755)), NM(414), SITE(163756))}; invoke(t248937, NM(18), SITE(163757), t248938, uint32_t(1)); }); }); }); truthy(t248940) ? t248940 : TX(4587); });
}
// keep3 157896
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95735 = c[0]; 
Value o_95736 = G.focusOn_5142; Value d_95737 = ({ const Value t249105 = o_95736; !truthy(t249105) ? t249105 : ({ Obj* t249104 = object(1); copyInto(t249104, get(o_95736, NM(2224), SITE(163881))); Value{t249104}; }); }); Value n3_95738 = ({ const Value t249106 = call(G.things19_5141, undefined, nullptr, uint32_t(0)); ({ const Value t249107[] = {o_95736}; invoke(t249106, NM(328), SITE(163882), t249107, uint32_t(1)); }); });
(void)call(f3_95735, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5139, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t249108[] = {null}; call(G.point_5143, undefined, t249108, uint32_t(1)); });
}
Value l_95739 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
(void)({ const Value t249109[] = {(truthy(({ const Value t249114 = l_95739; ({ const Value t249115[] = {o_95736}; invoke(t249114, NM(241), SITE(163885), t249115, uint32_t(1)); }); })) ? o_95736 : ({ const Value t249113 = ({ const Value t249112 = ({ const Value t249110 = l_95739; ({ const Value t249111[] = {Value(function(w18613, "", 1, {d_95737}, 2))}; invoke(t249110, NM(326), SITE(163883), t249111, uint32_t(1)); }); }); truthy(t249112) ? t249112 : element(l_95739, Jmin(Jmax(0.0, num(n3_95738)), (num(lengthOf(l_95739, SITE(163884))) - 1.0))); }); truthy(t249113) ? t249113 : call(G.first2_5145, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5143, undefined, t249109, uint32_t(1)); });
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f27, "townfolk.js:33 at11"},
{(const void*)f41, "townfolk.js:63 leg3"},
{(const void*)f63, "shadows.js:28 h4"},
{(const void*)f181, "germanydom.js:13 tower"},
{(const void*)w248, "road.js:10 function"},
{(const void*)f260, "road.js:71 level_"},
{(const void*)w289, "road.js:138 function"},
{(const void*)f383, "road.js:208 list4"}, {(const void*)w383, "road.js:208 list4"},
{(const void*)w384, "road.js:208 function"},
{(const void*)w391, "road.js:211 lanesEach"},
{(const void*)f455, "massif.js:22 X"},
{(const void*)w644, "wildkin.js:17 ring"},
{(const void*)w779, "restplace.js:36 function"},
{(const void*)w795, "restplace.js:45 function"},
{(const void*)w880, "stationlocal.js:80 function"},
{(const void*)w915, "stationlocal.js:109 function"},
{(const void*)g922, "stationlocal.js:113 function"}, {(const void*)w922, "stationlocal.js:113 function"},
{(const void*)g951, "stationlocal.js:125 function"}, {(const void*)w951, "stationlocal.js:125 function"},
{(const void*)g1016, "stationlocal.js:169 function"}, {(const void*)w1016, "stationlocal.js:169 function"},
{(const void*)w1160, "stationwild.js:64 function"},
{(const void*)w1305, "stationplays.js:33 function"},
{(const void*)g1311, "stationplays.js:42 rider2"}, {(const void*)w1311, "stationplays.js:42 rider2"},
{(const void*)g1320, "stationmoon.js:15 function"}, {(const void*)w1320, "stationmoon.js:15 function"},
{(const void*)g1345, "stationmoon.js:25 function"}, {(const void*)w1345, "stationmoon.js:25 function"},
{(const void*)w1346, "stationmoon.js:25 function"},
{(const void*)w1348, "stationmoon.js:25 function"},
{(const void*)f1387, "stationway.js:13 foot"},
{(const void*)w1409, "stationway.js:58 function"},
{(const void*)f1421, "africabeasts.js:83 wild2"},
{(const void*)f1501, "carart.js:1192 at11"},
{(const void*)f1502, "carart.js:1193 cut3"},
{(const void*)w1516, "carart.js:1233 function"},
{(const void*)f1577, "carart.js:1368 sweep"},
{(const void*)f1582, "carart.js:1377 shine3"},
{(const void*)f1647, "roadcut.js:48 lay2"},
{(const void*)f1757, "roadpaint.js:103 lights"},
{(const void*)w1776, "cloudpaint.js:191 f3"},
{(const void*)f2006, "roadview.js:503 jag"},
{(const void*)w2047, "roadview.js:593 function"},
{(const void*)w2076, "roadview.js:644 function"},
{(const void*)f2104, "roadview.js:159 unlit2"},
{(const void*)w2217, "alpsvillage.js:34 function"},
{(const void*)f2296, "nevadaview.js:310 fronts4"}, {(const void*)w2296, "nevadaview.js:310 fronts4"},
{(const void*)w2308, "nevadaview.js:323 function"},
{(const void*)f2344, "nevadaland.js:104 r"},
{(const void*)w2364, "nevadaland.js:136 function"},
{(const void*)f2401, "nevadacanyon.js:51 r"},
{(const void*)w2482, "africaview.js:91 function"},
{(const void*)f2622, "asiaview.js:392 fronts7"}, {(const void*)w2622, "asiaview.js:392 fronts7"},
{(const void*)f2650, "asiaplaces.js:71 r"},
{(const void*)f2755, "floridaview.js:106 pools"},
{(const void*)f2852, "moonlock.js:38 stepLocks"}, {(const void*)w2852, "moonlock.js:38 stepLocks"},
{(const void*)f2872, "moonplace.js:50 roofAt"},
{(const void*)f2877, "moontown.js:138 id"},
{(const void*)w3089, "moonsky.js:16 function"},
{(const void*)f3203, "dreamview.js:96 W6"},
{(const void*)f3270, "japantokyo.js:44 planned"},
{(const void*)w3316, "japantokyo.js:137 function"},
{(const void*)f3371, "japantokyo.js:218 H5"},
{(const void*)f3373, "japantokyo.js:222 behindCity"},
{(const void*)w3386, "japantowns.js:16 function"},
{(const void*)f3388, "japantowns.js:19 pagoda"},
{(const void*)f3438, "japansights.js:75 commuter"},
{(const void*)w3468, "japanroad.js:17 function"},
{(const void*)f3676, "form3.js:156 deep4"},
{(const void*)f3704, "houses.js:21 at11"},
{(const void*)f3728, "houses.js:43 T4"},
{(const void*)f3780, "meet.js:16 col"},
{(const void*)f3790, "meet.js:50 board6"}, {(const void*)w3790, "meet.js:50 board6"},
{(const void*)w4008, "solid.js:115 function"},
{(const void*)f4085, "traffic.js:590 S37"},
{(const void*)w4113, "gl.js:232 lens2"},
{(const void*)w4208, "garage.js:14 function"},
{(const void*)w4374, "career.js:74 function"},
{(const void*)w4433, "career.js:383 function"},
{(const void*)w4527, "career.js:772 function"},
{(const void*)w4705, "shopunder.js:19 function"},
{(const void*)f4734, "shopollie.js:15 plan5"}, {(const void*)w4734, "shopollie.js:15 plan5"},
{(const void*)f4749, "shopollie.js:64 hang"},
{(const void*)f4772, "shopollie.js:89 dim6"},
{(const void*)w4829, "shopdrive.js:36 function"},
{(const void*)w4977, "shopshed.js:164 view"},
{(const void*)w5017, "shopshed.js:219 function"},
{(const void*)w5136, "shopacts.js:18 function"},
{(const void*)w5165, "shopacts.js:54 at"},
{(const void*)w5192, "shopacts.js:91 function"},
{(const void*)w5238, "shoplines.js:39 function"},
{(const void*)w5293, "shopdeal.js:112 function"},
{(const void*)w5369, "main.js:68 function"},
{(const void*)w5410, "main.js:372 function"},
{(const void*)w5483, "report.js:41 function"},
{(const void*)w5494, "beat.js:6 at"},
{(const void*)w5552, "motion.js:79 ground"},
{(const void*)w5640, "draw.js:160 function"},
{(const void*)w5668, "draw.js:213 Y"},
{(const void*)w5777, "dials2.js:216 back"},
{(const void*)w5807, "dials2.js:300 back"},
{(const void*)w5817, "dials2.js:323 max"},
{(const void*)w5962, "dials.js:201 back"},
{(const void*)w5984, "dials.js:263 front"},
{(const void*)w6000, "dials.js:294 back"},
{(const void*)w6088, "dials.js:404 pos"},
{(const void*)f6264, "germanyview.js:92 h4"},
{(const void*)w6277, "germanchurches.js:6 tri"},
{(const void*)w6280, "germanchurches.js:7 clock"},
{(const void*)f6372, "alpsview.js:33 q2"},
{(const void*)w6374, "alpsview.js:37 alpvillage"},
{(const void*)w6417, "alpsview.js:82 function"},
{(const void*)w6421, "alpsview.js:95 fences"},
{(const void*)w6452, "alpsview.js:145 dogsled"},
{(const void*)w6558, "germanysights.js:180 function"},
{(const void*)w6664, "germanylittles.js:4 one2"},
{(const void*)w6724, "germanylittles.js:103 function"},
{(const void*)w6777, "roadcars.js:8 box2"},
{(const void*)w6859, "roadfast.js:49 function"},
{(const void*)w6944, "roadroom.js:43 edge"},
{(const void*)w6978, "roadhand.js:51 function"},
{(const void*)w7011, "traffic.js:26 room"},
{(const void*)w7100, "figure.js:64 drum"},
{(const void*)w7228, "roadbeasts.js:40 veil"},
{(const void*)w7268, "roadside.js:87 function"},
{(const void*)w7314, "stationroom.js:23 locked"},
{(const void*)w7446, "stationlocal.js:37 function"},
{(const void*)g7504, "stationplays.js:86 roll4"}, {(const void*)w7504, "stationplays.js:86 roll4"},
{(const void*)w7528, "stationplays.js:101 function"},
{(const void*)w7542, "stationplays.js:106 function"},
{(const void*)g7562, "stationplays.js:121 function"}, {(const void*)w7562, "stationplays.js:121 function"},
{(const void*)g7595, "stationlife.js:52 out"}, {(const void*)w7595, "stationlife.js:52 out"},
{(const void*)w7619, "stationlife.js:94 leave"},
{(const void*)w7655, "stationlife.js:128 step"},
{(const void*)f7722, "stationlife.js:206 at11"},
{(const void*)w7730, "stationlife.js:213 function"},
{(const void*)w7731, "stationlife.js:213 function"},
{(const void*)w7739, "stationlife.js:222 function"},
{(const void*)w7980, "carart.js:1332 function"},
{(const void*)f8356, "weatherview.js:83 some2"}, {(const void*)w8356, "weatherview.js:83 some2"},
{(const void*)w8518, "alpssights.js:24 function"},
{(const void*)w8550, "alpssights.js:74 engadinvillage"},
{(const void*)w8566, "alpssights.js:102 marble"},
{(const void*)w8574, "alpsvillage.js:5 function"},
{(const void*)w8592, "alpsvillage.js:18 y"},
{(const void*)w8627, "alpsland.js:5 swisslake"},
{(const void*)w8629, "alpsland.js:8 jags"},
{(const void*)w8643, "alpsland.js:20 strip"},
{(const void*)w8667, "alpsland.js:80 wet3"},
{(const void*)w8737, "alpslittles.js:60 crystals"},
{(const void*)w8769, "alps.js:49 species"},
{(const void*)w8868, "nevadaview.js:227 hogans"},
{(const void*)w8897, "nevadaview.js:266 function"},
{(const void*)w8953, "nevadaland.js:8 function"},
{(const void*)w9111, "nevadasights.js:47 function"},
{(const void*)w9117, "nevadasights.js:53 cliffhouse"},
{(const void*)w9133, "nevadasights.js:75 function"},
{(const void*)w9153, "nevadasights.js:96 function"},
{(const void*)w9158, "nevadasights.js:104 sheepwagon"},
{(const void*)w9293, "nevadalittles.js:101 schoolkids"},
{(const void*)w9353, "nevadalittles.js:171 irrigator"},
{(const void*)w9511, "africaplants.js:32 quiver"},
{(const void*)w9528, "africalittles.js:4 straight2"},
{(const void*)w9639, "africaview.js:9 dam"},
{(const void*)w9710, "africaview.js:73 quivers"},
{(const void*)f9728, "africaview.js:160 mat5"},
{(const void*)w9854, "asiaview.js:33 turned"},
{(const void*)w9963, "asiaview.js:332 ducks"},
{(const void*)w10067, "asiaplaces.js:199 function"},
{(const void*)w10078, "asiaplaces.js:208 function"},
{(const void*)w10110, "asiaplaces.js:252 seaglow"},
{(const void*)w10212, "africaplaces.js:201 function"},
{(const void*)w10223, "africaplaces.js:213 carpets"},
{(const void*)w10392, "asia.js:18 function"},
{(const void*)w10446, "floridaview.js:29 seaoats"},
{(const void*)w10466, "floridaview.js:114 function"},
{(const void*)f10471, "floridaview.js:138 q2"},
{(const void*)w10502, "floridaview.js:175 stilthouse"},
{(const void*)f10521, "floridaview.js:196 g"},
{(const void*)w10574, "floridaview.js:257 boatforsale"},
{(const void*)w10579, "floridaview.js:263 turtlelog"},
{(const void*)w10632, "floridaplaces.js:17 body"},
{(const void*)w10641, "floridaplaces.js:34 harbour"},
{(const void*)w10646, "floridaplaces.js:41 flat5"},
{(const void*)w10652, "floridaplaces.js:142 rows_"},
{(const void*)w10659, "floridaplaces.js:151 gantries"},
{(const void*)w10668, "floridaplaces.js:158 function"},
{(const void*)w10682, "floridaplaces.js:174 grandhotel"},
{(const void*)f10750, "floridaplaces.js:238 ring5"},
{(const void*)w10780, "floridaplaces.js:272 function"},
{(const void*)w10795, "floridaplaces.js:290 blackbear"},
{(const void*)f10973, "moonstamp.js:60 L2"},
{(const void*)f11015, "moontown.js:39 r"},
{(const void*)w11028, "moontown.js:52 line"},
{(const void*)w11037, "moontown.js:60 function"},
{(const void*)w11065, "moontown.js:94 lawn"},
{(const void*)w11150, "mooncity.js:196 function"},
{(const void*)w11239, "moonsights.js:34 function"},
{(const void*)w11339, "dreamview.js:143 bigflag"},
{(const void*)w11371, "dream.js:26 snow"},
{(const void*)w11427, "japankit.js:85 curtain"},
{(const void*)w11430, "japankit.js:91 matsu"},
{(const void*)w11647, "japanlittles.js:32 blue"},
{(const void*)w11810, "japan.js:30 softly2"},
{(const void*)w11939, "mend.js:4 B7"},
{(const void*)w12020, "moon.js:39 sheet"},
{(const void*)w12099, "moon.js:102 function"},
{(const void*)w12181, "moon.js:146 function"},
{(const void*)w12321, "meet.js:1 canopy"},
{(const void*)w12405, "scene.js:70 function"},
{(const void*)w12432, "scene.js:84 function"},
{(const void*)w12466, "scene.js:114 function"},
{(const void*)f12476, "scene.js:125 dim6"},
{(const void*)w12478, "scene.js:125 C3"},
{(const void*)w12538, "scene.js:198 sunned"},
{(const void*)w12554, "scene.js:220 throws"},
{(const void*)w12746, "traffic.js:217 back"},
{(const void*)w12799, "traffic.js:288 face"},
{(const void*)w12900, "traffic.js:470 first"},
{(const void*)w13026, "traffic.js:667 nose"},
{(const void*)w13093, "eight.js:466 front"},
{(const void*)f13124, "young.js:7 D9"},
{(const void*)w13368, "icons.js:545 front"},
{(const void*)w13419, "cars3.js:282 rear"},
{(const void*)w13488, "groupc.js:5 function"},
{(const void*)w13584, "fleet.js:5 function"},
{(const void*)w13625, "mirror.js:21 function"},
{(const void*)w13719, "folk.js:26 throws"},
{(const void*)w13810, "view.js:47 function"},
{(const void*)w13827, "view.js:68 function"},
{(const void*)f13908, "clocks.js:156 a2"},
{(const void*)w13934, "clocks.js:229 clock"},
{(const void*)f13938, "clocks.js:236 mixed"},
{(const void*)w14029, "young.js:47 door"},
{(const void*)w14053, "eight.js:20 door"},
{(const void*)w14113, "cab.js:9 aside3"},
{(const void*)w14276, "shopthings.js:58 stand5"},
{(const void*)w14286, "shopthings.js:91 hoistHook"},
{(const void*)w14350, "shopwrecks.js:6 hex9"},
{(const void*)w14382, "shopwrecks.js:96 key"},
{(const void*)w14406, "scene.js:15 ease9"},
{(const void*)w14424, "scene.js:130 shrug"},
{(const void*)w14474, "scene.js:261 flatDrop"},
{(const void*)w14523, "scene.js:434 tyres"},
{(const void*)w14606, "crash.js:78 thrown"},
{(const void*)w14640, "ride.js:16 function"},
{(const void*)w14664, "strip.js:18 three"},
{(const void*)f14677, "strip.js:41 X"}, {(const void*)w14677, "strip.js:41 X"},
{(const void*)f14684, "strip.js:73 side7"},
{(const void*)w14728, "profile.js:19 paste"},
{(const void*)w14733, "garage.js:15 h"},
{(const void*)w14764, "garage.js:65 function"},
{(const void*)w14944, "surroundlife.js:52 function"},
{(const void*)w14954, "surroundlife.js:63 function"},
{(const void*)w14983, "surroundlife.js:93 function"},
{(const void*)w15051, "surroundlife.js:165 function"},
{(const void*)w15061, "surroundlife.js:175 function"},
{(const void*)w15113, "surroundlife.js:210 function"},
{(const void*)w15252, "surround.js:162 function"},
{(const void*)w15282, "surround.js:186 wave"},
{(const void*)w15357, "station.js:37 function"},
{(const void*)w15443, "station.js:206 function"},
{(const void*)w15507, "announcer.js:43 pick"},
{(const void*)w15534, "announcer.js:69 reply"},
{(const void*)w15562, "stage.js:41 helps"},
{(const void*)w15874, "career.js:193 baseOf2"},
{(const void*)w16303, "career.js:947 function"},
{(const void*)w16579, "shopollie.js:45 face3"},
{(const void*)w16694, "shopollie.js:185 function"},
{(const void*)w16959, "shopshed.js:54 function"},
{(const void*)w16974, "shopshed.js:66 state"},
{(const void*)w16979, "shopshed.js:72 function"},
{(const void*)w16988, "shopshed.js:85 function"},
{(const void*)w17033, "shopshed.js:154 ghost"},
{(const void*)w17041, "shopshed.js:161 dead"},
{(const void*)w17144, "shoplife.js:30 at"},
{(const void*)w17205, "shoplife.js:49 function"},
{(const void*)w17259, "shopsound.js:5 db4"},
{(const void*)f17369, "shop.js:83 layer"},
{(const void*)w17407, "shop.js:114 function"},
{(const void*)w17472, "shopdeal.js:42 function"},
{(const void*)w17498, "shopdeal.js:81 leads"},
{(const void*)w17563, "shopfilm.js:44 engine"},
{(const void*)w17600, "firstplaces.js:55 function"},
{(const void*)w17658, "firstplaces.js:155 all"},
{(const void*)w17661, "firstplaces.js:158 function"},
{(const void*)w17984, "weekcard.js:111 pjob"},
{(const void*)w18009, "weekcard.js:126 live"},
{(const void*)w18025, "weekcard.js:138 box"},
{(const void*)w18110, "weekcard.js:194 count"},
{(const void*)w18121, "weekcard.js:207 function"},
{(const void*)w18291, "careerview.js:240 function"},
{(const void*)w18442, "main.js:271 function"},
{(const void*)w18482, "main.js:306 function"},
{(const void*)w18558, "main.js:378 function"},
{(const void*)w18567, "main.js:393 key"},
{(const void*)w18612, "main.js:424 keep3"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
