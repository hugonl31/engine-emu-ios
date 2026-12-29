#include "game.hpp"
// stretches 519
Value f1(Value land_6660, Value R3_6661, Value road6_6662, Value seed2_6663, Value id_6664, Value L3_6665, Value items_6666) { Globals& G = *now_; 
Value first3_6667 = ({ const Value t1[] = {land_6660, R3_6661, road6_6662}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out9_6668 = listed({made(SHAPE(0), {Value(0.0), first3_6667})}); Value q2_6669 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6660, R3_6661, road6_6662}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6670 = element(G.CELL_47, road6_6662);
if (((!truthy(lengthOf(q2_6669, SITE(3))) || !truthy(cell3_6670)) || less(L3_6665, Value(5000.0), 0))) {
return out9_6668;
}

{ Box* k_6679 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6679 = box(k_6679->v); (k_6679->v = Value((num(k_6679->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6679->v, Value(0.5))) * num(cell3_6670)); (t8 < (num(L3_6665) - 1500.0)); })) break;
{

Value u_6681 = f6(Value(0.0), seed2_6663, id_6664, k_6679); Value what_6682 = null;
for (Walk t9(q2_6669); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6686 = element(t10, 0.0); Value p_6687 = element(t10, 1.0);
if (less((u_6681 = Value(({ Value t11 = u_6681; (num(t11) - (num(p_6687) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6682 = name_6686);
break;
}
}
}
if (!truthy(what_6682)) {
continue;
}
double from3_6683 = Jmax(1400.0, ({ double t12 = ((num(k_6679->v) * num(cell3_6670)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6663, id_6664, k_6679)))); })); double to_6684 = ({ double t14 = (num(L3_6665) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6679->v) * num(cell3_6670)); (t13 + (num(cell3_6670) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6663, id_6664, k_6679)))))); })); });
if (((to_6684 - from3_6683) < 1500.0)) {
continue;
}
if (equal(what_6682, TX(0))) {
{
Value x_6688 = Value(from3_6683); bool side7_6689 = less(f6(Value(3.0), seed2_6663, id_6664, k_6679), Value(0.5), 0);
Value l_6690 = Value(array());
while (less(x_6688, Value((to_6684 - 900.0)), 0)) {
{
double e_6691 = Jmin(to_6684, num(({ Value t15 = add(x_6688, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6690, SITE(4))), seed2_6663, id_6664, k_6679))))); })));
(void)({ const Value t16 = l_6690; ({ const Value t17[] = {listed({x_6688, Value((((to_6684 - e_6691) < 900.0) ? to_6684 : e_6691)), (side7_6689 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6689 = !side7_6689);
(void)(x_6688 = element(({ const Value t18 = l_6690; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6690); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6692 = element(t21, 0.0); Value b_6693 = element(t21, 1.0); Value n3_6694 = element(t21, 2.0);
if (!f3(a2_6692, b_6693, true, items_6666)) {
{
(void)({ const double t22 = 0.0; set(l_6690, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6694; undefined; });
}
}
for (Walk t23(l_6690); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6695 = element(t24, 0.0); Value n3_6696 = element(t24, 2.0);
(void)({ const Value t25 = out9_6668; ({ const Value t26[] = {made(SHAPE(0), {a2_6695, n3_6696})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6690, SITE(9)))) {
(void)({ const Value t27 = out9_6668; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6690; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6667})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6683), Value(to_6684), (!equal(what_6682, TX(2)) && !equal(what_6682, TX(3))), items_6666)) {
(void)({ const Value t31 = out9_6668; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6683), what_6682}), made(SHAPE(0), {Value(to_6684), first3_6667})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out9_6668;
}
// half5 8005
Value f72(Value l_7148) { 
Value r_7149 = Value(array());
for (Walk t646(l_7148); t646.next();) { Value q2_7150 = t646.now();
{
while ((less(lengthOf(r_7149, SITE(536)), Value(1.0), 1) && (({ Value t647 = element(r_7149, (num(lengthOf(r_7149, SITE(537))) - 2.0)); f71(t647, element(r_7149, (num(lengthOf(r_7149, SITE(538))) - 1.0)), q2_7150); }) <= 0.0))) {
(void)({ const Value t648 = r_7149; invoke(t648, NM(188), SITE(539), nullptr, uint32_t(0)); });
}
(void)({ const Value t649 = r_7149; ({ const Value t650[] = {q2_7150}; invoke(t649, NM(5), SITE(540), t650, uint32_t(1)); }); });
}
}
(void)({ const Value t651 = r_7149; invoke(t651, NM(188), SITE(541), nullptr, uint32_t(0)); });
return r_7149;
}
// roof 8387
Value w104(const Call& c) { (void)c;   const Value snow2_7380 = c.fn->held_()[0]; const Value mat5_7375 = c.fn->held_()[1];  Value q2_7425 = c[0]; 
return ({ const Value t972 = snow2_7380; truthy(t972) ? t972 : ({ const Value t970 = ({ const Value t969 = get(mat5_7375, NM(230), SITE(683)); truthy(t969) ? t969 : mat5_7375; }); ({ const Value t971[] = {q2_7425}; call(t970, undefined, t971, uint32_t(1)); }); }); });
}
// mast 11018
Value f195(Value K_8259, Value P14_8260, Value a2_8261, double H6_8262, double on13_8263) { 
(void)({ const Value t2576 = P14_8260; ({ const Value t2577[] = {listed({listed({Value((num(a2_8261) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8261) - 1.6)), Value(H6_8262)})}), listed({listed({add(a2_8261, Value(2.6)), Value((-1.0))}), listed({add(a2_8261, Value(1.6)), Value(H6_8262)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8260, NM(200), SITE(1685))))))}; invoke(t2576, NM(224), SITE(1686), t2577, uint32_t(5)); }); });
(void)({ const Value t2578 = P14_8260; ({ const Value t2579[] = {listed({listed({listed({Value((num(a2_8261) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8261) - 1.6)), Value(H6_8262)})}), listed({listed({add(a2_8261, Value(2.6)), Value((-1.0))}), listed({add(a2_8261, Value(1.6)), Value(H6_8262)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8260, NM(200), SITE(1687))))))}; invoke(t2578, NM(213), SITE(1688), t2579, uint32_t(3)); }); });
(void)({ const Value t2580 = P14_8260; ({ const Value t2581[] = {Value((num(a2_8261) - 5.0)), Value(H6_8262), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2580, NM(212), SITE(1689), t2581, uint32_t(5)); }); });
if ((on13_8263 > 0.02)) {
{
(void)({ const Value t2582 = P14_8260; ({ const Value t2583[] = {Value((num(a2_8261) - 4.6)), Value((H6_8262 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2584 = K_8259; ({ const Value t2585[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8263))}; invoke(t2584, NM(198), SITE(1690), t2585, uint32_t(2)); }); }), Value(false)}; invoke(t2582, NM(212), SITE(1691), t2583, uint32_t(6)); }); });
Value c2_8264 = get(K_8259, NM(110), SITE(1692)); double r_8265 = (26.0 * num(get(P14_8260, NM(200), SITE(1693)))); Value x_8266 = ({ const Value t2586 = P14_8260; ({ const Value t2587[] = {a2_8261}; invoke(t2586, NM(90), SITE(1694), t2587, uint32_t(1)); }); }); Value y_8267 = ({ const Value t2588 = P14_8260; ({ const Value t2589[] = {Value((H6_8262 + 2.5))}; invoke(t2588, NM(207), SITE(1695), t2589, uint32_t(1)); }); }); Value g_8268 = ({ const Value t2590 = c2_8264; ({ const Value t2591[] = {x_8266, y_8267, Value(0.0), x_8266, y_8267, Value(r_8265)}; invoke(t2590, NM(244), SITE(1696), t2591, uint32_t(6)); }); });
(void)({ const Value t2592 = g_8268; ({ const Value t2593[] = {Value(0.0), ({ const Value t2594 = K_8259; ({ const Value t2595[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8263))}; invoke(t2594, NM(198), SITE(1697), t2595, uint32_t(2)); }); })}; invoke(t2592, NM(234), SITE(1698), t2593, uint32_t(2)); }); });
(void)({ const Value t2596 = g_8268; ({ const Value t2597[] = {Value(0.25), ({ const Value t2598 = K_8259; ({ const Value t2599[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8263))}; invoke(t2598, NM(198), SITE(1699), t2599, uint32_t(2)); }); })}; invoke(t2596, NM(234), SITE(1700), t2597, uint32_t(2)); }); });
(void)({ const Value t2600 = g_8268; ({ const Value t2601[] = {Value(0.6), ({ const Value t2602 = K_8259; ({ const Value t2603[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8263))}; invoke(t2602, NM(198), SITE(1701), t2603, uint32_t(2)); }); })}; invoke(t2600, NM(234), SITE(1702), t2601, uint32_t(2)); }); });
(void)({ const Value t2604 = g_8268; ({ const Value t2605[] = {Value(1.0), ({ const Value t2606 = K_8259; ({ const Value t2607[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2606, NM(198), SITE(1703), t2607, uint32_t(2)); }); })}; invoke(t2604, NM(234), SITE(1704), t2605, uint32_t(2)); }); });
(void)({ const Value t2608 = g_8268; set(c2_8264, NM(49), t2608, SITE(1705)); t2608; });
(void)({ const Value t2609 = c2_8264; ({ const Value t2610[] = {Value((num(x_8266) - r_8265)), Value((num(y_8267) - r_8265)), Value((2.0 * r_8265)), Value((2.0 * r_8265))}; invoke(t2609, NM(243), SITE(1706), t2610, uint32_t(4)); }); });
}
}
return undefined;
}
// function 17180
Value w301(const Call& c) { (void)c;   const Value what_9140 = c.fn->held_()[0]; const Value x2_9141 = c.fn->held_()[1];  Value q2_9142 = c[0]; 
return Value((equal(element(q2_9142, 0.0), what_9140) && (std::fabs((num(element(q2_9142, 1.0)) - num(x2_9141))) < 8000.0)));
}
// function 16915
Value w345(const Call& c) { (void)c;   Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9288 = c[0]; 
return f325(q2_9288, TX(194), REG_8854);
}
// could 16930
Value f356(Value j_9308, Value key7_9309, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return ({ const Value t4836 = f331(j_9308, journeys9_8861, JOURNEYS_8855, seed2_8851); ({ const Value t4837[] = {Value(function(w357, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0), key7_9309}, 2))}; invoke(t4836, NM(4), SITE(3073), t4837, uint32_t(1)); }); });
}
// ok2 16938
Value f361(Value q2_9321, Value p_9319) { 
return ({ const Value t4852 = p_9319; ({ const Value t4853[] = {Value(function(w362, "", 1, {q2_9321}, 2))}; invoke(t4852, NM(276), SITE(3083), t4853, uint32_t(1)); }); });
}
Value w361(const Call& c) { (void)c; const Value p_9319 = c.fn->held_()[0]; return Value(f361(c[0], p_9319)); }
// mirror3 17746
Value f422(Value c2_9616, Value k_9617, Value T4_9618, Value body3_9619, double w_9620, bool cab3_9621) { Globals& G = *now_; 
Value q2_9622 = (cab3_9621 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_580, k_9617));
if (!truthy(q2_9622)) {
return undefined;
}
const Value t5271 = listOf(q2_9622); Value x_9623 = element(t5271, 0.0); Value y_9624 = element(t5271, 1.0); Value t5272 = element(t5271, 2.0); if (t5272.undef()) t5272 = Value(0.0); Value big3_9625 = t5272;
(void)({ const Value t5274 = (truthy(big3_9625) ? ({ const Value t5273[] = {TX(226)}; call(T4_9618, undefined, t5273, uint32_t(1)); }) : body3_9619); set(c2_9616, NM(49), t5274, SITE(3399)); t5274; });
(void)({ const Value t5276 = ({ const Value t5275[] = {TX(227)}; call(T4_9618, undefined, t5275, uint32_t(1)); }); set(c2_9616, NM(140), t5276, SITE(3400)); t5276; });
(void)({ const double t5277 = (w_9620 * 0.8); set(c2_9616, NM(144), Value(t5277), SITE(3401)); t5277; });
(void)({ const Value t5278 = c2_9616; invoke(t5278, NM(141), SITE(3402), nullptr, uint32_t(0)); });
if (less(big3_9625, Value(1.0), 1)) {
{
(void)({ const Value t5279 = c2_9616; ({ const Value t5280[] = {Value((num(x_9623) - 0.04)), y_9624, Value(0.16), Value(0.5)}; invoke(t5279, NM(235), SITE(3403), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = c2_9616; ({ const Value t5282[] = {x_9623, add(y_9624, Value(0.56))}; invoke(t5281, NM(148), SITE(3404), t5282, uint32_t(2)); }); });
(void)({ const Value t5283 = c2_9616; ({ const Value t5284[] = {Value((num(x_9623) - 0.22)), add(y_9624, Value(0.6))}; invoke(t5283, NM(147), SITE(3405), t5284, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9625)) {
(void)({ const Value t5285 = c2_9616; ({ const Value t5286[] = {Value((num(x_9623) - 0.1)), y_9624, Value(0.17), Value(0.3)}; invoke(t5285, NM(235), SITE(3406), t5286, uint32_t(4)); }); });
} else {
(void)({ const Value t5287 = c2_9616; ({ const Value t5288[] = {Value((num(x_9623) - 0.02)), add(y_9624, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_561)}; invoke(t5287, NM(142), SITE(3407), t5288, uint32_t(7)); }); });
}
}
(void)({ const Value t5289 = c2_9616; invoke(t5289, NM(143), SITE(3408), nullptr, uint32_t(0)); });
(void)({ const Value t5290 = c2_9616; invoke(t5290, NM(145), SITE(3409), nullptr, uint32_t(0)); });
return undefined;
}
// function 22661
Value w508(const Call& c) { (void)c;   const Value kit5_10273 = c.fn->held_()[0]; const Value o_10243 = c.fn->held_()[1]; const double R02_10286 = num(c.fn->held_()[2]); const Value skin3_10263 = c.fn->held_()[3]; const Value tint4_10248 = c.fn->held_()[4];   
return f513(kit5_10273, o_10243, R02_10286, skin3_10263, tint4_10248);
}
// handfan 23062
Value w566(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value it_10402 = c.fn->held_()[3];   
(void)({ const Value t7553[] = {listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(0.2)), add(y_10401, Value(0.14))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.24))}), listed({Value((num(x_10400) - 0.06)), add(y_10401, Value(0.2))})}), it_10402}; call(area5_10395, undefined, t7553, uint32_t(2)); });
return undefined;
}
// cuffs 23093
Value w574(const Call& c) { (void)c;   const Value disc_10396 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
(void)({ const Value t7587[] = {add(x_10400, Value(0.05)), y_10401, Value(0.04), ({ const Value t7588[] = {TX(385)}; call(tint4_10392, undefined, t7588, uint32_t(1)); })}; call(disc_10396, undefined, t7587, uint32_t(4)); });
return undefined;
}
// toe 23810
Value f623(Value l_10686, Value q2_10480, Box* c2_10474, Value suit2_10494, Value L42_10503, bool close3_10491, double down5_10520, Value o_10479, Value base9_10497) { Globals& G = *now_; 
const Value t8511 = listOf(element(get(l_10686, NM(584), SITE(5516)), 4.0)); Value fx2_10687 = element(t8511, 0.0); Value fy2_10688 = element(t8511, 1.0); Value w_10689 = element(get(l_10686, NM(30), SITE(5517)), 4.0);
if (truthy(get(q2_10480, NM(745), SITE(5518)))) {
{
(void)({ const Value t8512 = c2_10474->v; invoke(t8512, NM(141), SITE(5519), nullptr, uint32_t(0)); });
(void)({ const Value t8513 = c2_10474->v; ({ const Value t8514[] = {add(fx2_10687, Value(0.022)), add(fy2_10688, Value(0.004)), Value((num(w_10689) * 1.5)), Value((num(w_10689) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8513, NM(142), SITE(5520), t8514, uint32_t(7)); }); });
(void)({ Value t8517 = c2_10474->v; ({ const Value t8516 = (truthy(suit2_10494) ? get(suit2_10494, NM(755), SITE(5521)) : (truthy(get(l_10686, NM(312), SITE(5522))) ? ({ const Value t8515[] = {L42_10503, TX(446), Value(0.34)}; call(G.blend2_743, undefined, t8515, uint32_t(3)); }) : L42_10503)); set(t8517, NM(49), t8516, SITE(5523)); t8516; }); });
(void)({ const Value t8518 = c2_10474->v; invoke(t8518, NM(143), SITE(5524), nullptr, uint32_t(0)); });
if (((close3_10491 && !truthy(get(l_10686, NM(312), SITE(5525)))) && !truthy(suit2_10494))) {
{
(void)({ const Value t8519 = c2_10474->v; invoke(t8519, NM(141), SITE(5526), nullptr, uint32_t(0)); });
for (Walk t8520(listed({Value(0.0), Value(0.032)})); t8520.next();) { Value d_10691 = t8520.now();
{
(void)({ const Value t8521 = c2_10474->v; ({ const Value t8522[] = {add(add(fx2_10687, d_10691), Value(0.012)), add(fy2_10688, Value(0.012))}; invoke(t8521, NM(148), SITE(5527), t8522, uint32_t(2)); }); });
(void)({ const Value t8523 = c2_10474->v; ({ const Value t8524[] = {add(add(fx2_10687, d_10691), Value(0.022)), Value((num(fy2_10688) - 0.016))}; invoke(t8523, NM(147), SITE(5528), t8524, uint32_t(2)); }); });
}
}
(void)({ const Value t8525 = TX(475); set(c2_10474->v, NM(140), t8525, SITE(5529)); t8525; });
(void)({ const double t8526 = 0.008; set(c2_10474->v, NM(144), Value(t8526), SITE(5530)); t8526; });
(void)({ const Value t8527 = c2_10474->v; invoke(t8527, NM(145), SITE(5531), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10690 = (less(fy2_10688, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8528 = c2_10474->v; invoke(t8528, NM(54), SITE(5532), nullptr, uint32_t(0)); });
(void)({ const Value t8529 = c2_10474->v; ({ const Value t8530[] = {fx2_10687, fy2_10688}; invoke(t8529, NM(165), SITE(5533), t8530, uint32_t(2)); }); });
(void)({ const Value t8531 = c2_10474->v; ({ const Value t8532[] = {Value((truthy(down5_10520) ? (-1.2) : up6_10690))}; invoke(t8531, NM(531), SITE(5534), t8532, uint32_t(1)); }); });
(void)({ const Value t8533 = c2_10474->v; invoke(t8533, NM(141), SITE(5535), nullptr, uint32_t(0)); });
(void)({ const Value t8534 = c2_10474->v; ({ const Value t8535[] = {Value(((-num(w_10689)) * 0.85)), Value(0.035)}; invoke(t8534, NM(148), SITE(5536), t8535, uint32_t(2)); }); });
(void)({ const Value t8536 = c2_10474->v; ({ const Value t8537[] = {Value((num(w_10689) * 0.8)), Value(0.035)}; invoke(t8536, NM(147), SITE(5537), t8537, uint32_t(2)); }); });
(void)({ const Value t8538 = c2_10474->v; ({ const Value t8539[] = {Value((num(w_10689) * 1.55)), Value((-0.02))}; invoke(t8538, NM(147), SITE(5538), t8539, uint32_t(2)); }); });
(void)({ const Value t8540 = c2_10474->v; ({ const Value t8541[] = {Value(((-num(w_10689)) * 1.05)), Value((-0.02))}; invoke(t8540, NM(147), SITE(5539), t8541, uint32_t(2)); }); });
(void)({ const Value t8542 = c2_10474->v; invoke(t8542, NM(146), SITE(5540), nullptr, uint32_t(0)); });
(void)({ Value t8548 = c2_10474->v; ({ const Value t8547 = (truthy(suit2_10494) ? get(suit2_10494, NM(755), SITE(5541)) : (truthy(({ const Value t8546 = get(o_10479, NM(263), SITE(5544)); !truthy(t8546) ? t8546 : get(q2_10480, NM(776), SITE(5545)); })) ? ({ const Value t8543 = o_10479; ({ const Value t8544[] = {get(q2_10480, NM(776), SITE(5542))}; invoke(t8543, NM(263), SITE(5543), t8544, uint32_t(1)); }); }) : ({ const Value t8545[] = {base9_10497, TX(476), Value(0.75)}; call(G.blend2_743, undefined, t8545, uint32_t(3)); }))); set(t8548, NM(49), t8547, SITE(5546)); t8547; }); });
if (truthy(get(l_10686, NM(312), SITE(5547)))) {
(void)({ Value t8551 = c2_10474->v; ({ const Value t8550 = ({ const Value t8549[] = {get(c2_10474->v, NM(49), SITE(5548)), TX(446), Value(0.3)}; call(G.blend2_743, undefined, t8549, uint32_t(3)); }); set(t8551, NM(49), t8550, SITE(5549)); t8550; }); });
}
(void)({ const Value t8552 = c2_10474->v; invoke(t8552, NM(143), SITE(5550), nullptr, uint32_t(0)); });
(void)({ const Value t8553 = c2_10474->v; invoke(t8553, NM(61), SITE(5551), nullptr, uint32_t(0)); });
return undefined;
}
Value w623(const Call& c) { (void)c; const Value q2_10480 = c.fn->held_()[0]; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_10494 = c.fn->held_()[2]; const Value L42_10503 = c.fn->held_()[3]; const bool close3_10491 = truthy(c.fn->held_()[4]); const double down5_10520 = num(c.fn->held_()[5]); const Value o_10479 = c.fn->held_()[6]; const Value base9_10497 = c.fn->held_()[7]; return Value(f623(c[0], q2_10480, c2_10474, suit2_10494, L42_10503, close3_10491, down5_10520, o_10479, base9_10497)); }
// part 25624
Value f683(Value key7_11194, Value box10_11195, Value f3_11196, Box* c2_11147, Value base9_11155, Value fine_11157, Value near13_11156, Value close3_11158, Value al_11159, Box* A3_11171, Value K_11152) { Globals& G = *now_; 
return ({ const Value t10737[] = {c2_11147->v, add(add(add(add(add(key7_11194, TX(591)), base9_11155), fine_11157), near13_11156), close3_11158), box10_11195, Value(function(w684, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11147), 0), al_11159, Value(reinterpret_cast<uint64_t>(A3_11171), 0), K_11152, f3_11196}, 2))}; call(G.still3_749, undefined, t10737, uint32_t(4)); });
}
// function 27277
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11564 = c.fn->held_()[0]; const Value p_11569 = c.fn->held_()[1]; const Value css11_11566 = c.fn->held_()[2]; const Value I2_11581 = c.fn->held_()[3]; const Value T4_11559 = c.fn->held_()[4]; const Value n3_11571 = c.fn->held_()[5];   
Value V3_11706 = ({ const Value t12218[] = {add(get(G.IN_912, NM(336), SITE(7803)), Value(0.28))}; call(box10_11564, undefined, t12218, uint32_t(1)); });
(void)({ const Value t12219 = V3_11706; ({ const Value t12220[] = {Value((num(get(p_11569, NM(811), SITE(7804))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f729(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12219, NM(235), SITE(7805), t12220, uint32_t(5)); }); });
(void)({ const Value t12221 = V3_11706; ({ const Value t12222[] = {Value((num(get(p_11569, NM(811), SITE(7806))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12221, NM(235), SITE(7807), t12222, uint32_t(6)); }); });
(void)({ const Value t12223 = V3_11706; ({ const Value t12224[] = {Value((num(get(p_11569, NM(811), SITE(7808))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f729(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12223, NM(235), SITE(7809), t12224, uint32_t(6)); }); });
return undefined;
}
// P14 28071
Value f793(double X2_11959, double h4_11960, Value zz_11961, Value K_11940, Value i_11941) { 
return listed({({ const Value t12665 = K_11940; ({ const Value t12666[] = {add(get(i_11941, NM(64), SITE(8130)), Value(X2_11959)), zz_11961}; invoke(t12665, NM(268), SITE(8131), t12666, uint32_t(2)); }); }), ({ const Value t12667 = K_11940; ({ const Value t12668[] = {add(({ const Value t12669 = get(K_11940, NM(101), SITE(8132)); ({ const Value t12670[] = {add(get(i_11941, NM(64), SITE(8133)), Value(X2_11959))}; invoke(t12669, NM(344), SITE(8134), t12670, uint32_t(1)); }); }), Value(h4_11960)), zz_11961}; invoke(t12667, NM(269), SITE(8135), t12668, uint32_t(2)); }); })});
}
// restBack 28114
Value f795(Value K_11964, Value i_11965) { Globals& G = *now_; 
const Value t12682 = K_11964; needObject(t12682); Value c2_11966 = get(t12682, NM(110), SITE(8147)); Value world_11967 = get(t12682, NM(101), SITE(8148)); Value css11_11968 = get(t12682, NM(198), SITE(8149)); Value mixc14_11969 = get(t12682, NM(199), SITE(8150)); Value L3_11970 = get(t12682, NM(154), SITE(8151)); Value PX_11971 = get(t12682, NM(268), SITE(8152)); Value PY_11972 = get(t12682, NM(269), SITE(8153)); Value X02_11973 = get(t12682, NM(99), SITE(8154)); Value X12_11974 = get(t12682, NM(100), SITE(8155)); Value white2_11975 = get(t12682, NM(307), SITE(8156)); double a2_11976 = Jmax((({ Value t12683 = get(i_11965, NM(64), SITE(8157)); (num(t12683) - num(get(G.STOP_554, NM(80), SITE(8158)))); }) - 30.0), num(X02_11973)); double b_11977 = Jmin(num(add(({ Value t12684 = get(i_11965, NM(64), SITE(8159)); add(t12684, get(G.STOP_554, NM(80), SITE(8160))); }), Value(30.0))), num(X12_11974));
if ((b_11977 <= a2_11976)) {
return undefined;
}
Value XS_11978 = ({ const Value t12685 = K_11964; ({ const Value t12686[] = {Value(a2_11976), Value(b_11977), Value(3.0)}; invoke(t12685, NM(345), SITE(8161), t12686, uint32_t(3)); }); }); double n3_11979 = (num(lengthOf(XS_11978, SITE(8162))) - 1.0);
Value near13_11980 = Value(function(w796, "near13", 1, {i_11965}, 2)); Value far6_11981 = Value(function(w797, "far6", 1, {i_11965}, 2));
(void)f709(K_11964, i_11965, XS_11978);
Value tar5_11984 = ({ const Value t12687[] = {({ const Value t12688 = L3_11970; ({ const Value t12689[] = {({ const Value t12693 = ({ Value t12691; t12691 = ({ const Value t12692 = get(get(world_11967, NM(63), SITE(8163)), NM(501), SITE(8164)); if (t12692.none()) goto L12690; get(t12692, NM(342), SITE(8165)); }); L12690: t12691; }); truthy(t12693) ? t12693 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12688, NM(237), SITE(8166), t12689, uint32_t(1)); }); }), get(L3_11970, NM(204), SITE(8167)), Value(0.08)}; call(mixc14_11969, undefined, t12687, uint32_t(3)); });
(void)({ const Value t12694 = c2_11966; invoke(t12694, NM(141), SITE(8168), nullptr, uint32_t(0)); });
(void)f799(near13_11980, undefined, n3_11979, XS_11978, c2_11966, PX_11971, PY_11972, world_11967);
(void)f799(far6_11981, Value(true), n3_11979, XS_11978, c2_11966, PX_11971, PY_11972, world_11967);
(void)({ const Value t12695 = c2_11966; invoke(t12695, NM(146), SITE(8169), nullptr, uint32_t(0)); });
(void)({ const Value t12700 = ({ const Value t12696[] = {(less(white2_11975, Value(0.3), 1) ? ({ const Value t12697[] = {tar5_11984, ({ const Value t12698 = L3_11970; ({ const Value t12699[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12698, NM(237), SITE(8170), t12699, uint32_t(1)); }); }), Value((0.25 * num(white2_11975)))}; call(mixc14_11969, undefined, t12697, uint32_t(3)); }) : tar5_11984)}; call(css11_11968, undefined, t12696, uint32_t(1)); }); set(c2_11966, NM(49), t12700, SITE(8171)); t12700; });
(void)({ const Value t12701[] = {Value(function(w800, "", 0, {c2_11966}, 2))}; call(G.plain_322, undefined, t12701, uint32_t(1)); });
if (less(get(get(K_11964, NM(102), SITE(8172)), NM(468), SITE(8173)), Value(0.05), 1)) {
{
(void)({ const Value t12704 = ({ const Value t12702[] = {({ const Value t12703[] = {get(L3_11970, NM(246), SITE(8174)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11969, undefined, t12703, uint32_t(3)); }), Value((0.24 * num(get(get(K_11964, NM(102), SITE(8175)), NM(468), SITE(8176)))))}; call(css11_11968, undefined, t12702, uint32_t(2)); }); set(c2_11966, NM(49), t12704, SITE(8177)); t12704; });
(void)({ const Value t12705 = c2_11966; invoke(t12705, NM(143), SITE(8178), nullptr, uint32_t(0)); });
}
}
Value mark_11985 = ({ const Value t12706[] = {get(L3_11970, NM(204), SITE(8179)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11969, undefined, t12706, uint32_t(3)); }); Value P14_11986 = ({ const Value t12707[] = {K_11964}; call(G.paintOf_954, undefined, t12707, uint32_t(1)); }); Value slab2_11987 = Value(function(w801, "slab2", 5, {X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967}, 2));

(void)f803(Value(function(w804, "", 1, {near13_11980, i_11965}, 2)), 0.7, 1.4, c2_11966, n3_11979, XS_11978, css11_11968, mark_11985, PX_11971, PY_11972, world_11967);
Value own8_11989 = ({ const Value t12708[] = {world_11967, i_11965}; call(G.lookOf3_951, undefined, t12708, uint32_t(2)); }); Value lawn_11990 = (equal(get(own8_11989, NM(868), SITE(8188)), Value(false)) ? null : (truthy(get(own8_11989, NM(868), SITE(8187))) ? ({ const Value t12709[] = {get(own8_11989, NM(868), SITE(8180))}; call(P14_11986, undefined, t12709, uint32_t(1)); }) : (truthy(get(K_11964, NM(342), SITE(8186))) ? ({ const Value t12710[] = {get(K_11964, NM(342), SITE(8181)), ({ const Value t12711 = L3_11970; ({ const Value t12712[] = {({ const Value t12713 = get(get(get(K_11964, NM(63), SITE(8182)), NM(832), SITE(8183)), NM(869), SITE(8184)); truthy(t12713) ? t12713 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t12711, NM(237), SITE(8185), t12712, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11975) * 1.4)))))}; call(mixc14_11969, undefined, t12710, uint32_t(3)); }) : null)));
if (truthy(lawn_11990)) {
(void)({ double t12714 = (num(get(i_11965, NM(64), SITE(8189))) - 40.0); Value t12715 = add(get(i_11965, NM(64), SITE(8190)), Value(40.0)); f801(Value(t12714), t12715, Value((G.KERB2_953 + 0.1)), Value(27.9), lawn_11990, Value(0.85), X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
}
(void)({ double t12718 = (num(get(i_11965, NM(64), SITE(8191))) - 22.0); Value t12719 = add(get(i_11965, NM(64), SITE(8192)), Value(16.0)); double t12720 = G.KERB2_953; double t12721 = (G.KERB2_953 + 0.95); f801(Value(t12718), t12719, Value(t12720), Value(t12721), ({ const Value t12716[] = {({ const Value t12717[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11975) * 0.6))}; call(G.mix32_955, undefined, t12717, uint32_t(3)); })}; call(P14_11986, undefined, t12716, uint32_t(1)); }), undefined, X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
(void)({ double t12726 = (num(({ Value t12722 = get(i_11965, NM(64), SITE(8193)); add(t12722, get(G.WC_945, NM(75), SITE(8194))); })) - 0.4); Value t12727 = add(({ Value t12723 = get(i_11965, NM(64), SITE(8195)); add(t12723, get(G.WC_945, NM(76), SITE(8196))); }), Value(0.4)); double t12728 = G.KERB2_953; Value t12729 = add(get(G.WC_945, NM(88), SITE(8197)), Value(0.1)); f801(Value(t12726), t12727, Value(t12728), t12729, ({ const Value t12724[] = {({ const Value t12725[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11975) * 0.6))}; call(G.mix32_955, undefined, t12725, uint32_t(3)); })}; call(P14_11986, undefined, t12724, uint32_t(1)); }), undefined, X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
for (Walk t12730(G.TABLES_942); t12730.next();) { Value x_12012 = t12730.now();
(void)({ double t12733 = (num(add(get(i_11965, NM(64), SITE(8198)), x_12012)) - 1.9); Value t12734 = add(add(get(i_11965, NM(64), SITE(8199)), x_12012), Value(1.9)); double t12735 = (G.TZ_944 - 0.75); double t12736 = (G.TZ_944 + 0.75); f801(Value(t12733), t12734, Value(t12735), Value(t12736), ({ const Value t12731[] = {({ const Value t12732[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11975) * 0.7))}; call(G.mix32_955, undefined, t12732, uint32_t(3)); })}; call(P14_11986, undefined, t12731, uint32_t(1)); }), Value(0.8), X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
}
(void)({ double t12738 = (num(get(i_11965, NM(64), SITE(8200))) - 40.0); Value t12739 = add(get(i_11965, NM(64), SITE(8201)), Value(40.0)); double t12740 = (G.KERB2_953 - 0.14); double t12741 = G.KERB2_953; f801(Value(t12738), t12739, Value(t12740), Value(t12741), ({ const Value t12737[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11986, undefined, t12737, uint32_t(1)); }), undefined, X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
{ double q2_12013 = (-3.0);
for (; (q2_12013 <= 3.0); (q2_12013 = (q2_12013 + 1.0))) {
{
Value X_12014 = ({ Value t12743 = get(i_11965, NM(64), SITE(8202)); add(t12743, Value((q2_12013 * 6.6))); });
(void)({ double t12744 = (num(X_12014) - 0.06); f801(Value(t12744), add(X_12014, Value(0.06)), Value(14.5), Value(17.2), mark_11985, Value(0.5), X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
(void)({ double t12745 = (num(X_12014) - 0.06); f801(Value(t12745), add(X_12014, Value(0.06)), Value(19.8), Value(22.1), mark_11985, Value(0.4), X02_11973, X12_11974, c2_11966, css11_11968, PX_11971, PY_11972, world_11967); });
}
} }
(void)({ Value t12746 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f761(K_11964, i_11965, slab2_11987, mark_11985, t12746, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_11970, NM(189), SITE(8203)), Value(0.01), 1)) {
for (Walk t12747(G.LAMPS_946); t12747.next();) { Value x_12015 = t12747.now();
{
const Value t12748 = listOf(f798(add(get(i_11965, NM(64), SITE(8204)), x_12015), Value(24.2), PX_11971, PY_11972, world_11967)); Value X_12016 = element(t12748, 0.0); Value Y_12017 = element(t12748, 1.0); double m3_12018 = ({ Value t12749 = get(K_11964, NM(166), SITE(8205)); (num(t12749) / num(add(Value(24.2), get(K_11964, NM(257), SITE(8206))))); }); Value g_12019 = ({ const Value t12750 = c2_11966; ({ const Value t12751[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12750, NM(244), SITE(8207), t12751, uint32_t(6)); }); });
(void)({ const Value t12752 = g_12019; ({ const Value t12753[] = {Value(0.0), ({ const Value t12754[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_11970, NM(189), SITE(8208)))))}; call(css11_11968, undefined, t12754, uint32_t(2)); })}; invoke(t12752, NM(234), SITE(8209), t12753, uint32_t(2)); }); });
(void)({ const Value t12755 = g_12019; ({ const Value t12756[] = {Value(1.0), ({ const Value t12757[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11968, undefined, t12757, uint32_t(2)); })}; invoke(t12755, NM(234), SITE(8210), t12756, uint32_t(2)); }); });
(void)({ const Value t12758 = c2_11966; invoke(t12758, NM(54), SITE(8211), nullptr, uint32_t(0)); });
(void)({ const Value t12759 = c2_11966; ({ const Value t12760[] = {X_12016, Y_12017}; invoke(t12759, NM(165), SITE(8212), t12760, uint32_t(2)); }); });
(void)({ const Value t12761 = c2_11966; ({ const Value t12762[] = {Value((7.5 * m3_12018)), Value((1.9 * m3_12018))}; invoke(t12761, NM(137), SITE(8213), t12762, uint32_t(2)); }); });
(void)({ const Value t12763 = g_12019; set(c2_11966, NM(49), t12763, SITE(8214)); t12763; });
(void)({ const Value t12764 = c2_11966; ({ const Value t12765[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12764, NM(243), SITE(8215), t12765, uint32_t(4)); }); });
(void)({ const Value t12766 = c2_11966; invoke(t12766, NM(61), SITE(8216), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w795(const Call& c) { (void)c;  return Value(f795(c[0], c[1])); }
// function 29170
Value w937(const Call& c) { (void)c;     Value S37_12417 = c[0]; 
return ({ Obj* t14555 = object(5); copyInto(t14555, ({ const Value t14556 = S37_12417; ({ const Value t14557[] = {TX(709)}; invoke(t14556, NM(891), SITE(9258), t14557, uint32_t(1)); }); })); t14555->put(NM(123), Value(1.0)); t14555->put(NM(122), Value(1.0)); t14555->put(NM(133), Value((truthy(({ const Value t14558 = S37_12417; ({ const Value t14559[] = {Value(0.5)}; invoke(t14558, NM(584), SITE(9259), t14559, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14555->put(NM(114), TX(993)); Value{t14555}; });
}
// function 30349
Value w1121(const Call& c) { (void)c;     Value a2_12819 = c[0]; 
return ({ const Value t17280 = a2_12819; ({ const Value t17281[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17280, NM(906), SITE(11104), t17281, uint32_t(2)); }); });
}
// function 30873
Value w1166(const Call& c) { (void)c;   const Value S37_12912 = c.fn->held_()[0];  Value a2_12917 = c[0]; Value i_12918 = c[1]; 
return ({ const Value t18308 = a2_12917; ({ const Value t18309[] = {({ Value t18310 = add(get(S37_12912, NM(0), SITE(11836)), Value(3.4)); add(t18310, Value((num(i_12918) * 0.8))); }), get(S37_12912, NM(88), SITE(11837))}; invoke(t18308, NM(900), SITE(11838), t18309, uint32_t(2)); }); });
}
// pose3 31096
Value f1198(Value p_12987, Value secs_12988, Value o_12989, Value S37_12975, Value a2_12980) { if (missing(o_12989)) o_12989 = Value(object()); 
Value t0_12990 = get(S37_12975, NM(104), SITE(12153));
return ({ const Value t18746 = a2_12980; ({ const Value t18747[] = {p_12987, Value(function(w1199, "", 0, {S37_12975, t0_12990, secs_12988}, 2)), ({ Obj* t18748 = object(2); t18748->put(NM(943), Value(60.0)); copyInto(t18748, o_12989); Value{t18748}; })}; invoke(t18746, NM(904), SITE(12154), t18747, uint32_t(3)); }); });
}
// function 31956
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13274 = c[0]; 
Value T4_13275 = ({ const Value t20455 = get(S37_13274, NM(854), SITE(13222)); ({ const Value t20456[] = {S37_13274, get(S37_13274, NM(0), SITE(13223))}; invoke(t20455, NM(940), SITE(13224), t20456, uint32_t(2)); }); });
if (!truthy(T4_13275)) {
co_return undefined;
}
Value a2_13276 = ({ const Value t20457 = S37_13274; ({ const Value t20458[] = {({ const Value t20459 = S37_13274; ({ const Value t20460[] = {TX(663), TX(903), TX(709)}; invoke(t20459, NM(901), SITE(13225), t20460, uint32_t(3)); }); }), TX(35)}; invoke(t20457, NM(902), SITE(13226), t20458, uint32_t(2)); }); }); Value b_13277 = ({ const Value t20461 = S37_13274; ({ const Value t20462[] = {TX(877), TX(35)}; invoke(t20461, NM(902), SITE(13227), t20462, uint32_t(2)); }); }); const Value t20464 = listOf(({ const Value t20463[] = {T4_13275}; call(G.seats_975, undefined, t20463, uint32_t(1)); })); Value p_13278 = element(t20464, 0.0); Value q2_13279 = element(t20464, 1.0);
(void)({ const Value t20466 = ({ const Value t20465 = ({ 0.0; undefined; }); set(b_13277, NM(10), t20465, SITE(13228)); t20465; }); set(a2_13276, NM(10), t20466, SITE(13229)); t20466; });
(void)({ const Value t20467 = b_13277; const Value t20469 = get(t20467, NM(0), SITE(13230)); const double t20470 = (num(t20469) - 0.9); set(t20467, NM(0), Value(t20470), SITE(13231)); t20470; });
(void)(co_await Each{({ const Value t20471 = S37_13274; ({ const Value t20472[] = {({ const Value t20473 = a2_13276; ({ const Value t20474[] = {element(p_13278, 0.0), element(p_13278, 1.0), G.slow_981}; invoke(t20473, NM(900), SITE(13232), t20474, uint32_t(3)); }); }), ({ const Value t20475 = b_13277; ({ const Value t20476[] = {element(q2_13279, 0.0), element(q2_13279, 1.0), G.slow_981}; invoke(t20475, NM(900), SITE(13233), t20476, uint32_t(3)); }); })}; invoke(t20471, NM(240), SITE(13234), t20472, uint32_t(2)); }); })});
(void)({ const Value t20477 = element(p_13278, 2.0); set(a2_13276, NM(96), t20477, SITE(13235)); t20477; });
(void)({ const Value t20478 = element(q2_13279, 2.0); set(b_13277, NM(96), t20478, SITE(13236)); t20478; });
(void)({ const Value t20482 = ({ const Value t20481 = ({ const Value t20480 = ({ const Value t20479 = TX(857); set(b_13277, NM(95), t20479, SITE(13237)); t20479; }); set(b_13277, NM(438), t20480, SITE(13238)); t20480; }); set(a2_13276, NM(95), t20481, SITE(13239)); t20481; }); set(a2_13276, NM(438), t20482, SITE(13240)); t20482; });
(void)(co_await Each{({ const Value t20483 = S37_13274; ({ const Value t20484[] = {({ const Value t20485 = a2_13276; ({ const Value t20486[] = {TX(1000), Value(8.0), made(SHAPE(98), {TX(685)})}; invoke(t20485, NM(904), SITE(13241), t20486, uint32_t(3)); }); }), ({ const Value t20487 = b_13277; ({ const Value t20488[] = {TX(1157), Value(8.0), made(SHAPE(98), {TX(667)})}; invoke(t20487, NM(904), SITE(13242), t20488, uint32_t(3)); }); })}; invoke(t20483, NM(240), SITE(13243), t20484, uint32_t(2)); }); })});
Value k_13280 = ({ const Value t20489 = S37_13274; ({ const Value t20490[] = {TX(1262), add(get(a2_13276, NM(0), SITE(13244)), Value(0.3)), Value((G.TZ_944 - 0.1)), made(SHAPE(241), {Value(1.1)})}; invoke(t20489, NM(909), SITE(13245), t20490, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20491 = a2_13276; ({ const Value t20492[] = {TX(1001), Value(0.5), made(SHAPE(177), {Value(1.0)})}; invoke(t20491, NM(904), SITE(13246), t20492, uint32_t(3)); }); })});
(void)({ const Value t20493 = S37_13274; ({ const Value t20494[] = {({ const Value t20495 = b_13277; ({ const Value t20496[] = {TX(857), Value(6.0)}; invoke(t20495, NM(904), SITE(13247), t20496, uint32_t(2)); }); })}; invoke(t20493, NM(291), SITE(13248), t20494, uint32_t(1)); }); });
double to_13281 = ({ double t20497 = (num(element(get(S37_13274, NM(296), SITE(13249)), 1.0)) - 1.0); Jmin(t20497, (G.BIN_947 + 4.5)); });
(void)(co_await Each{({ const Value t20498[] = {S37_13274, k_13280, Value(to_13281), Value(0.0), Value(1.4)}; call(G.lob_5734, undefined, t20498, uint32_t(5)); })});
(void)({ const Value t20499 = S37_13274; ({ const Value t20500[] = {TX(1025), Value((-20.0)), b_13277}; invoke(t20499, NM(884), SITE(13250), t20500, uint32_t(3)); }); });
(void)({ const double t20501 = 0.0; set(a2_13276, NM(438), Value(t20501), SITE(13251)); t20501; });
(void)({ const Value t20502 = S37_13274; ({ const Value t20503[] = {({ const Value t20504 = b_13277; ({ const Value t20505[] = {TX(1001), Value(6.0)}; invoke(t20504, NM(904), SITE(13252), t20505, uint32_t(2)); }); })}; invoke(t20502, NM(291), SITE(13253), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = a2_13276; ({ const Value t20507[] = {TX(917), Value(1.6)}; invoke(t20506, NM(904), SITE(13254), t20507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20508 = a2_13276; ({ const Value t20509[] = {Value((to_13281 - 0.3)), Value(24.3), G.slow_981}; invoke(t20508, NM(900), SITE(13255), t20509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20510 = a2_13276; ({ const Value t20511[] = {TX(173), Value(1.6)}; invoke(t20510, NM(904), SITE(13256), t20511, uint32_t(2)); }); })});
(void)({ const bool t20512 = true; set(k_13280, NM(910), Value(t20512), SITE(13257)); t20512; });
(void)({ const Value t20513 = TX(685); set(a2_13276, NM(10), t20513, SITE(13258)); t20513; });
(void)(co_await Each{({ const Value t20514 = a2_13276; ({ const Value t20515[] = {Value((G.BIN_947 - 0.2)), Value(24.2), G.slow_981}; invoke(t20514, NM(900), SITE(13259), t20515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20516 = a2_13276; ({ const Value t20517[] = {TX(173), Value(1.6)}; invoke(t20516, NM(904), SITE(13260), t20517, uint32_t(2)); }); })});
(void)({ const Value t20518 = ({ 0.0; undefined; }); set(a2_13276, NM(10), t20518, SITE(13261)); t20518; });
(void)(co_await Each{({ const Value t20519 = a2_13276; ({ const Value t20520[] = {TX(807), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t20519, NM(904), SITE(13262), t20520, uint32_t(3)); }); })});
(void)({ const double t20521 = 0.0; set(b_13277, NM(438), Value(t20521), SITE(13263)); t20521; });
(void)(co_await Each{({ const Value t20522 = S37_13274; ({ const Value t20523[] = {({ const Value t20524 = a2_13276; ({ const Value t20525[] = {Value(1.0), G.slow_981}; invoke(t20524, NM(906), SITE(13264), t20525, uint32_t(2)); }); }), ({ const Value t20526 = b_13277; ({ const Value t20527[] = {Value(1.0), G.slow_981}; invoke(t20526, NM(906), SITE(13265), t20527, uint32_t(2)); }); })}; invoke(t20522, NM(240), SITE(13266), t20523, uint32_t(2)); }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33931
Value w1401(const Call& c) { (void)c;   const Value S37_13611 = c.fn->held_()[0];  Value a2_13615 = c[0]; Value i_13616 = c[1]; 
return ({ const Value t22601 = a2_13615; ({ const Value t22602[] = {Value(({ double t22603 = (num(get(S37_13611, NM(0), SITE(14599))) - 2.0); (t22603 + (num(i_13616) * 1.1)); })), get(S37_13611, NM(88), SITE(14600))}; invoke(t22601, NM(900), SITE(14601), t22602, uint32_t(2)); }); });
}
// function 35293
Value w1445(const Call& c) { (void)c;     Value e_13818 = c[0]; 
return ({ const Value t23108 = ({ const Value t23106 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13818))))); ({ const Value t23107[] = {Value(16.0)}; invoke(t23106, NM(968), SITE(14995), t23107, uint32_t(1)); }); }); ({ const Value t23109[] = {Value(2.0), TX(33)}; invoke(t23108, NM(969), SITE(14996), t23109, uint32_t(2)); }); });
}
// tiles 43819
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1213)) {
co_return undefined;
}
Value f3_15350 = ({ const Value t26992 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t26993[] = {Value(function(w1649, "", 1, {}, 2))}; invoke(t26992, NM(41), SITE(17891), t26993, uint32_t(1)); }); }); Value g_15351 = ({ const Value t26994 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t26995[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26994, NM(41), SITE(17892), t26995, uint32_t(1)); }); }); Value a2_15352 = ({ const Value t26996[] = {Value(({ double t26997 = G.N2_1208; (t26997 * G.N2_1208); }))}; construct(global(NM(490), SITE(17893)), t26996, uint32_t(1)); }); Value b_15353 = ({ const Value t26998[] = {Value(({ double t26999 = G.N2_1208; (t26999 * G.N2_1208); }))}; construct(global(NM(490), SITE(17894)), t26998, uint32_t(1)); });
{ double y_15356 = 0.0;
for (; ({ double t27001 = y_15356; (t27001 < G.N2_1208); }); (y_15356 = (y_15356 + 1.0))) {
{
{ double x_15357 = 0.0;
for (; ({ double t27003 = x_15357; (t27003 < G.N2_1208); }); (x_15357 = (x_15357 + 1.0))) {
{
double u_15358 = ({ double t27004 = x_15357; (t27004 / G.N2_1208); }); double v_15359 = ({ double t27005 = y_15356; (t27005 / G.N2_1208); }); double i_15360 = ({ double t27007 = ({ double t27006 = y_15356; (t27006 * G.N2_1208); }); (t27007 + x_15357); });
double s2_15361 = 0.0; double k_15362 = 1.0;
for (Walk t27008(f3_15350); t27008.next();) { Value q2_15363 = t27008.now();
{
(void)(s2_15361 = ({ double t27011 = s2_15361; (t27011 + ({ double t27010 = k_15362; (t27010 * num(({ const Value t27009[] = {Value(u_15358), Value(v_15359)}; call(q2_15363, undefined, t27009, uint32_t(2)); }))); })); }));
(void)(k_15362 = (k_15362 * 0.54));
}
}
(void)({ const double t27012 = (s2_15361 * 1.25); put(a2_15352, Value(i_15360), Value(t27012)); t27012; });
(void)({ const Value t27025 = ({ const Value t27013[] = {Value((1.0 - (({ double t27024 = ({ double t27020 = (0.56 * num(({ const Value t27014 = g_15351; const Value t27015 = element(t27014, Value(0.0)); ({ const Value t27016[] = {Value(u_15358), Value(v_15359)}; call(t27015, t27014, t27016, uint32_t(2)); }); }))); (t27020 + (0.29 * num(({ const Value t27017 = g_15351; const Value t27018 = element(t27017, Value(1.0)); ({ const Value t27019[] = {Value(u_15358), Value(v_15359)}; call(t27018, t27017, t27019, uint32_t(2)); }); })))); }); (t27024 + (0.15 * num(({ const Value t27021 = g_15351; const Value t27022 = element(t27021, Value(2.0)); ({ const Value t27023[] = {Value(u_15358), Value(v_15359)}; call(t27022, t27021, t27023, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t27013, uint32_t(1)); }); put(b_15353, Value(i_15360), t27025); t27025; });
}
} }
if (({ double t27026 = y_15356; (t27026 == (G.N2_1208 - 1.0)); })) {
{
(void)(G.F3_1212 = a2_15352);
(void)(G.G4_1213 = b_15353);
}
}
(void)(co_await Rest{Value(G.N2_1208)});
}
} }
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46111
Value w1702(const Call& c) { (void)c;     Value q2_16298 = c[0]; 
return listed({get(q2_16298, NM(68), SITE(18686)), get(q2_16298, NM(475), SITE(18687))});
}
// kAt 49963
Value f1795(Value X_16920, Value parts3_16897) { 
return get(({ const Value t29894 = ({ const Value t29892 = parts3_16897; ({ const Value t29893[] = {Value(function(w1796, "", 1, {X_16920}, 2))}; invoke(t29892, NM(332), SITE(19428), t29893, uint32_t(1)); }); }); truthy(t29894) ? t29894 : element(parts3_16897, 0.0); }), NM(117), SITE(19429));
}
// function 50343
Value w1874(const Call& c) { (void)c;   const Value c2_17271 = c.fn->held_()[0]; const Value PX_17272 = c.fn->held_()[1]; const double X_17280 = num(c.fn->held_()[2]); const double z_17281 = num(c.fn->held_()[3]); const Value PY_17273 = c.fn->held_()[4]; const Value H6_17277 = c.fn->held_()[5];  const Value t30344 = listOf(c[0]); Value a2_17283 = element(t30344, 0.0); Value b_17284 = element(t30344, 1.0); Value k_17285 = c[1]; 
return ({ const Value t30345 = c2_17271; const Value t30346 = element(t30345, (truthy(k_17285) ? TX(89) : TX(90))); ({ const Value t30347[] = {({ const Value t30348[] = {add(Value(X_17280), a2_17283), add(Value(z_17281), b_17284)}; call(PX_17272, undefined, t30348, uint32_t(2)); }), ({ const Value t30349[] = {({ const Value t30350[] = {add(Value(X_17280), a2_17283)}; call(H6_17277, undefined, t30350, uint32_t(1)); }), add(Value(z_17281), b_17284)}; call(PY_17273, undefined, t30349, uint32_t(2)); })}; call(t30346, t30345, t30347, uint32_t(2)); }); });
}
// function 50401
Value w1881(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17346 = truthy(c.fn->held_()[0]); const double X02_17351 = num(c.fn->held_()[1]); const double soft9_17342 = num(c.fn->held_()[2]); const double W8_17349 = num(c.fn->held_()[3]); const Value hx7_17347 = c.fn->held_()[4]; const double Y02_17352 = num(c.fn->held_()[5]); const double Hh_17350 = num(c.fn->held_()[6]); const Value css11_17315 = c.fn->held_()[7]; const Value mixc14_17316 = c.fn->held_()[8]; const Value BLACK22_17321 = c.fn->held_()[9]; const Value c2_17311 = c.fn->held_()[10]; const double r_17353 = num(c.fn->held_()[11]); const Value L3_17317 = c.fn->held_()[12]; const Value now4_17330 = c.fn->held_()[13];  Value k_17354 = c[0]; Value n3_17355 = c[1]; 
Value cx_17356 = (flat10_17346 ? Value(((X02_17351 + (soft9_17342 / 2.0)) + ((W8_17349 * num(add(n3_17355, Value(0.5)))) / 3.0))) : hx7_17347); double cy_17357 = (flat10_17346 ? (Y02_17352 + (Hh_17350 / 2.0)) : (Y02_17352 + ((Hh_17350 * num(add(n3_17355, Value(0.5)))) / 3.0))); bool on13_17358 = f1878(k_17354, now4_17330);
(void)({ const Value t30463 = (on13_17358 ? ({ const Value t30460[] = {element(G.LAMP3_1459, k_17354)}; call(css11_17315, undefined, t30460, uint32_t(1)); }) : ({ const Value t30461[] = {({ const Value t30462[] = {element(G.LAMP3_1459, k_17354), BLACK22_17321, Value(0.82)}; call(mixc14_17316, undefined, t30462, uint32_t(3)); })}; call(css11_17315, undefined, t30461, uint32_t(1)); })); set(c2_17311, NM(49), t30463, SITE(19825)); t30463; });
(void)({ const Value t30464 = c2_17311; invoke(t30464, NM(141), SITE(19826), nullptr, uint32_t(0)); });
(void)({ const Value t30465 = c2_17311; ({ const Value t30466[] = {cx_17356, Value(cy_17357), Value(r_17353), Value(0.0), Value(7.0)}; invoke(t30465, NM(158), SITE(19827), t30466, uint32_t(5)); }); });
(void)({ const Value t30467 = c2_17311; invoke(t30467, NM(143), SITE(19828), nullptr, uint32_t(0)); });
if (on13_17358) {
{
double R3_17359 = (r_17353 * (3.0 + (4.5 * num(get(L3_17317, NM(189), SITE(19829)))))); Value g_17360 = ({ const Value t30468 = c2_17311; ({ const Value t30469[] = {cx_17356, Value(cy_17357), Value(0.0), cx_17356, Value(cy_17357), Value(R3_17359)}; invoke(t30468, NM(244), SITE(19830), t30469, uint32_t(6)); }); });
(void)({ const Value t30470 = g_17360; ({ const Value t30471[] = {Value(0.0), ({ const Value t30472[] = {element(G.LAMP3_1459, k_17354), Value(0.55)}; call(css11_17315, undefined, t30472, uint32_t(2)); })}; invoke(t30470, NM(234), SITE(19831), t30471, uint32_t(2)); }); });
(void)({ const Value t30473 = g_17360; ({ const Value t30474[] = {Value(0.4), ({ const Value t30475[] = {element(G.LAMP3_1459, k_17354), Value(0.2)}; call(css11_17315, undefined, t30475, uint32_t(2)); })}; invoke(t30473, NM(234), SITE(19832), t30474, uint32_t(2)); }); });
(void)({ const Value t30476 = g_17360; ({ const Value t30477[] = {Value(1.0), ({ const Value t30478[] = {element(G.LAMP3_1459, k_17354), Value(0.0)}; call(css11_17315, undefined, t30478, uint32_t(2)); })}; invoke(t30476, NM(234), SITE(19833), t30477, uint32_t(2)); }); });
(void)({ const Value t30479 = g_17360; set(c2_17311, NM(49), t30479, SITE(19834)); t30479; });
(void)({ const Value t30480 = c2_17311; ({ const Value t30481[] = {Value((num(cx_17356) - R3_17359)), Value((cy_17357 - R3_17359)), Value((2.0 * R3_17359)), Value((2.0 * R3_17359))}; invoke(t30480, NM(243), SITE(19835), t30481, uint32_t(4)); }); });
}
}
return undefined;
}
// dazzle 51309
Value f1917(Value K_17871, double d_17872) { 
if ((std::fabs(d_17872) < 0.012)) {
return undefined;
}
const Value t31456 = K_17871; needObject(t31456); Value c2_17873 = get(t31456, NM(110), SITE(20223)); Value css11_17874 = get(t31456, NM(198), SITE(20224)); Value box10_17875 = get(t31456, NM(212), SITE(20225)); Value L3_17876 = get(t31456, NM(154), SITE(20226)); Value mixc14_17877 = get(t31456, NM(199), SITE(20227)); Value WHITE30_17878 = get(t31456, NM(1005), SITE(20228));
(void)({ const Value t31460 = ((d_17872 > 0.0) ? ({ const Value t31457[] = {({ const Value t31458[] = {get(L3_17876, NM(246), SITE(20229)), WHITE30_17878, Value(0.55)}; call(mixc14_17877, undefined, t31458, uint32_t(3)); }), Value(Jmin(0.42, (d_17872 * 0.55)))}; call(css11_17874, undefined, t31457, uint32_t(2)); }) : ({ const Value t31459[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17872) * 0.62)))}; call(css11_17874, undefined, t31459, uint32_t(2)); })); set(c2_17873, NM(49), t31460, SITE(20230)); t31460; });
(void)({ const Value t31461 = c2_17873; ({ const Value t31462[] = {get(box10_17875, NM(0), SITE(20231)), get(box10_17875, NM(33), SITE(20232)), get(box10_17875, NM(30), SITE(20233)), get(box10_17875, NM(167), SITE(20234))}; invoke(t31461, NM(243), SITE(20235), t31462, uint32_t(4)); }); });
return undefined;
}
// function 52969
Value w1956(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33493 = c2_17911->v; invoke(t33493, NM(143), SITE(21646), nullptr, uint32_t(0)); });
}
// base_ 53009
Value f1958(double X_18470, Value world_17913) { 
return ({ const Value t33546 = world_17913; ({ const Value t33547[] = {Value(X_18470)}; invoke(t33546, NM(344), SITE(21664), t33547, uint32_t(1)); }); });
}
// fronts14 53245
Value f1977(Box* f3_17932, Box* dz_17924, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* right_17946, Box* smear_18009, Value world_17913, Box* near13_18051, Box* clearOf_18058, Box* PX_17947, Box* PY_17948, Box* line8_18004, Box* c2_17911, Box* L3_17968, Box* hour_17984, Box* win3_17988, Box* yh_17944, Box* H0_17941, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* land_17929, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* kit__18015) { Globals& G = *now_; 
double z_18610 = 60.0; double m3_18611 = (num(f3_17932->v) / num(add(Value(z_18610), dz_17924->v))); double G15_18612 = 17.0; double a2_18613 = std::floor((((num(s2_17934->v) - ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21863)))) / m3_18611)) - 30.0) / G15_18612)); double b_18614 = std::ceil((num(add(add(s2_17934->v, Value(((num(right_17946->v) - num(carX_17942->v)) / m3_18611))), Value(12.0))) / G15_18612)); double blur3_18615 = (num(smear_18009->v) * m3_18611);
{ Box* i_18616 = box(Value(a2_18613));
for (bool t33941 = false;; t33941 = true) { if (t33941) { i_18616 = box(i_18616->v); (i_18616->v = Value((num(i_18616->v) + 1.0)));
 } if (!less(i_18616->v, Value(b_18614), 2)) break;
{
double X_18617 = (num(i_18616->v) * G15_18612); Value t_18619 = ({ const Value t33942[] = {made(SHAPE(380), {world_17913, near13_18051->v}), Value(X_18617)}; call(G.homeAt_213, undefined, t33942, uint32_t(2)); });
if (((!truthy(t_18619) || less(f1978(0.0, world_17913, i_18616), Value(0.66), 1)) || !f2206(Value((X_18617 + 8.0)), Value(24.0), near13_18051))) {
continue;
}
double W8_18620 = ((10.0 + (6.0 * num(f1978(1.0, world_17913, i_18616)))) * m3_18611); double fl_18621 = (1.0 + double(i32((num(f1978(2.0, world_17913, i_18616)) * 3.0)) | i32(0.0))); double H6_18622 = (((fl_18621 * 2.9) + 0.8) * m3_18611); Value x_18623 = f2154(Value(X_18617), Value(z_18610), carX_17942, s2_17934, f3_17932, dz_17924); double y_18624 = (f2155(({ const Value t33943 = world_17913; ({ const Value t33944[] = {Value((X_18617 + 7.0))}; invoke(t33943, NM(344), SITE(21864), t33944, uint32_t(1)); }); }), Value(z_18610), yh_17944, H0_17941, f3_17932, dz_17924) + 2.0); Value gable_18625 = f1978(3.0, world_17913, i_18616); double roof4_18626 = (less(gable_18625, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1978(4.0, world_17913, i_18616)))) * m3_18611) : (0.5 * m3_18611)); Value wall4_18627 = ({ Value t33945 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33945, double(i32((num(f1978(5.0, world_17913, i_18616)) * 5.0)) | i32(0.0))); }); Value ink_18628 = ({ const Value t33946[] = {line8_18004->v, Value(0.55)}; call(G.css_1468, undefined, t33946, uint32_t(2)); });
(void)({ const Value t33947 = ink_18628; set(c2_17911->v, NM(140), t33947, SITE(21865)); t33947; });
(void)({ const double t33948 = 1.0; set(c2_17911->v, NM(144), Value(t33948), SITE(21866)); t33948; });
if (truthy(({ const Value t33949 = get(get(world_17913, NM(63), SITE(21867)), NM(364), SITE(21868)); !truthy(t33949) ? t33949 : Value(less(f1978(9.0, world_17913, i_18616), Value(0.42), 0)); }))) {
{
(void)({ const Value t33950 = get(world_17913, NM(63), SITE(21869)); ({ const Value t33951[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), x_18623, Value(y_18624), Value(m3_18611), made(SHAPE(381), {Value((7.4 + (2.0 * num(f1978(1.0, world_17913, i_18616))))), Value(2.0), ({ Value t33952 = get(world_17913, NM(86), SITE(21870)); add(t33952, Value((num(i_18616->v) * 7.0))); })})}; invoke(t33950, NM(364), SITE(21871), t33951, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33953 = c2_17911->v; invoke(t33953, NM(141), SITE(21872), nullptr, uint32_t(0)); });
(void)({ const Value t33954 = c2_17911->v; ({ const Value t33955[] = {x_18623, Value((y_18624 - H6_18622)), Value(W8_18620), Value(H6_18622)}; invoke(t33954, NM(235), SITE(21873), t33955, uint32_t(4)); }); });
(void)({ Value t33961 = c2_17911->v; ({ const Value t33960 = ({ const Value t33956[] = {({ const Value t33957[] = {({ const Value t33958 = L3_17968->v; ({ const Value t33959[] = {wall4_18627}; invoke(t33958, NM(237), SITE(21874), t33959, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21875)), Value(0.2)}; call(G.mixc_1469, undefined, t33957, uint32_t(3)); })}; call(G.css_1468, undefined, t33956, uint32_t(1)); }); set(t33961, NM(49), t33960, SITE(21876)); t33960; }); });
(void)({ const Value t33962 = c2_17911->v; invoke(t33962, NM(143), SITE(21877), nullptr, uint32_t(0)); });
(void)({ const Value t33963 = c2_17911->v; invoke(t33963, NM(145), SITE(21878), nullptr, uint32_t(0)); });
(void)({ const Value t33964 = c2_17911->v; invoke(t33964, NM(141), SITE(21879), nullptr, uint32_t(0)); });
if (less(gable_18625, Value(0.3), 0)) {
{
(void)({ const Value t33965 = c2_17911->v; ({ const Value t33966[] = {Value((num(x_18623) - (0.4 * m3_18611))), Value((y_18624 - H6_18622))}; invoke(t33965, NM(148), SITE(21880), t33966, uint32_t(2)); }); });
(void)({ const Value t33967 = c2_17911->v; ({ const Value t33968[] = {add(x_18623, Value((W8_18620 / 2.0))), Value(((y_18624 - H6_18622) - (roof4_18626 * 1.3)))}; invoke(t33967, NM(147), SITE(21881), t33968, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_17911->v; ({ const Value t33970[] = {add(add(x_18623, Value(W8_18620)), Value((0.4 * m3_18611))), Value((y_18624 - H6_18622))}; invoke(t33969, NM(147), SITE(21882), t33970, uint32_t(2)); }); });
}
} else {
if (less(gable_18625, Value(0.75), 0)) {
{
(void)({ const Value t33971 = c2_17911->v; ({ const Value t33972[] = {Value((num(x_18623) - (0.4 * m3_18611))), Value((y_18624 - H6_18622))}; invoke(t33971, NM(148), SITE(21883), t33972, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_17911->v; ({ const Value t33974[] = {add(x_18623, Value((0.9 * m3_18611))), Value(((y_18624 - H6_18622) - roof4_18626))}; invoke(t33973, NM(147), SITE(21884), t33974, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_17911->v; ({ const Value t33976[] = {Value((num(add(x_18623, Value(W8_18620))) - (0.9 * m3_18611))), Value(((y_18624 - H6_18622) - roof4_18626))}; invoke(t33975, NM(147), SITE(21885), t33976, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_17911->v; ({ const Value t33978[] = {add(add(x_18623, Value(W8_18620)), Value((0.4 * m3_18611))), Value((y_18624 - H6_18622))}; invoke(t33977, NM(147), SITE(21886), t33978, uint32_t(2)); }); });
Value q2_18633 = add(x_18623, Value((W8_18620 * 0.72)));
(void)({ const Value t33979 = c2_17911->v; ({ const Value t33980[] = {q2_18633, Value(((y_18624 - H6_18622) - (roof4_18626 * 0.8)))}; invoke(t33979, NM(148), SITE(21887), t33980, uint32_t(2)); }); });
(void)({ const Value t33981 = c2_17911->v; ({ const Value t33982[] = {q2_18633, Value((((y_18624 - H6_18622) - roof4_18626) - (1.0 * m3_18611)))}; invoke(t33981, NM(147), SITE(21888), t33982, uint32_t(2)); }); });
(void)({ const Value t33983 = c2_17911->v; ({ const Value t33984[] = {add(q2_18633, Value((0.8 * m3_18611))), Value((((y_18624 - H6_18622) - roof4_18626) - (1.0 * m3_18611)))}; invoke(t33983, NM(147), SITE(21889), t33984, uint32_t(2)); }); });
(void)({ const Value t33985 = c2_17911->v; ({ const Value t33986[] = {add(q2_18633, Value((0.8 * m3_18611))), Value(((y_18624 - H6_18622) - (roof4_18626 * 0.8)))}; invoke(t33985, NM(147), SITE(21890), t33986, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33987 = c2_17911->v; ({ const Value t33988[] = {Value((num(x_18623) - (0.2 * m3_18611))), Value(((y_18624 - H6_18622) - roof4_18626)), Value((W8_18620 + (0.4 * m3_18611))), Value(roof4_18626)}; invoke(t33987, NM(235), SITE(21891), t33988, uint32_t(4)); }); });
}
}
(void)({ const Value t33989 = c2_17911->v; invoke(t33989, NM(146), SITE(21892), nullptr, uint32_t(0)); });
(void)({ Value t33995 = c2_17911->v; ({ const Value t33994 = ({ const Value t33990[] = {({ const Value t33991[] = {({ const Value t33992 = L3_17968->v; ({ const Value t33993[] = {(less(gable_18625, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33992, NM(357), SITE(21893), t33993, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21894)), Value(0.2)}; call(G.mixc_1469, undefined, t33991, uint32_t(3)); })}; call(G.css_1468, undefined, t33990, uint32_t(1)); }); set(t33995, NM(49), t33994, SITE(21895)); t33994; }); });
(void)({ const Value t33996 = c2_17911->v; invoke(t33996, NM(143), SITE(21896), nullptr, uint32_t(0)); });
(void)({ const Value t33997 = c2_17911->v; invoke(t33997, NM(145), SITE(21897), nullptr, uint32_t(0)); });
double nw_18629 = Jmax(2.0, Jround(((W8_18620 / m3_18611) / 3.0))); bool shopF_18630 = less(f1978(6.0, world_17913, i_18616), Value(0.4), 0); double open__18631 = ({ double t34001 = ({ Value t34000 = ({ const Value t33998[] = {get(L3_17968->v, NM(328), SITE(21898)), f1978(8.0, world_17913, i_18616), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1504, undefined, t33998, uint32_t(5)); }); (num(t34000) * (1.0 - (0.8 * num(({ const Value t33999[] = {hour_17984->v, add(Value(22.0), f1978(9.0, world_17913, i_18616)), add(Value(22.1), f1978(9.0, world_17913, i_18616))}; call(G.ease_28, undefined, t33999, uint32_t(3)); }))))); }); (t34001 * (less(hour_17984->v, add(Value(5.0), f1978(9.0, world_17913, i_18616)), 0) ? 0.2 : 1.0)); });
{ double u_18634 = 0.0;
for (; (u_18634 < fl_18621); (u_18634 = (u_18634 + 1.0))) {
{ double j_18635 = 0.0;
for (; (j_18635 < nw_18629); (j_18635 = (j_18635 + 1.0))) {
{
double wx_18636 = (num(add(x_18623, Value(((W8_18620 * (j_18635 + 0.5)) / nw_18629)))) - (0.55 * m3_18611)); double wy_18637 = (y_18624 - (((u_18634 * 2.9) + 2.3) * m3_18611)); Value on13_18638 = ({ const Value t34004[] = {({ const Value t34005[] = {i_18616->v, Value(j_18635), Value((u_18634 + 7.0))}; call(G.hash_29, undefined, t34005, uint32_t(3)); }), ({ const Value t34006[] = {i_18616->v, Value(j_18635), Value((u_18634 + 8.0))}; call(G.hash_29, undefined, t34006, uint32_t(3)); })}; call(win3_17988->v, undefined, t34004, uint32_t(2)); });
if ((!truthy(u_18634) && shopF_18630)) {
continue;
}
(void)({ Value t34013 = c2_17911->v; ({ const Value t34012 = ({ const Value t34007[] = {({ const Value t34008[] = {({ const Value t34009[] = {({ const Value t34010 = L3_17968->v; ({ const Value t34011[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34010, NM(237), SITE(21899), t34011, uint32_t(1)); }); }), get(L3_17968->v, NM(63), SITE(21900)), Value(0.3)}; call(G.mixc_1469, undefined, t34009, uint32_t(3)); }), G.WARM7_1543, Value((0.85 * num(on13_18638)))}; call(G.mixc_1469, undefined, t34008, uint32_t(3)); })}; call(G.css_1468, undefined, t34007, uint32_t(1)); }); set(t34013, NM(49), t34012, SITE(21901)); t34012; }); });
(void)({ const Value t34014 = c2_17911->v; ({ const Value t34015[] = {Value(wx_18636), Value(wy_18637), Value((1.1 * m3_18611)), Value((1.35 * m3_18611))}; invoke(t34014, NM(243), SITE(21902), t34015, uint32_t(4)); }); });
if (truthy(({ const bool t34016 = (blur3_18615 < 9.0); !t34016 ? Value(t34016) : Value(u_18634); }))) {
(void)({ const Value t34017 = c2_17911->v; ({ const Value t34018[] = {Value(wx_18636), Value(wy_18637), Value((1.1 * m3_18611)), Value((1.35 * m3_18611))}; invoke(t34017, NM(338), SITE(21903), t34018, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_18630) {
{
(void)({ Value t34024 = c2_17911->v; ({ const Value t34023 = ({ const Value t34019[] = {({ const Value t34020[] = {({ const Value t34021 = L3_17968->v; ({ const Value t34022[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34021, NM(237), SITE(21904), t34022, uint32_t(1)); }); }), G.WARM7_1543, Value((0.55 * open__18631))}; call(G.mixc_1469, undefined, t34020, uint32_t(3)); })}; call(G.css_1468, undefined, t34019, uint32_t(1)); }); set(t34024, NM(49), t34023, SITE(21905)); t34023; }); });
(void)({ const Value t34025 = c2_17911->v; ({ const Value t34026[] = {add(x_18623, Value((0.6 * m3_18611))), Value((y_18624 - (2.4 * m3_18611))), Value((W8_18620 - (1.2 * m3_18611))), Value((2.0 * m3_18611))}; invoke(t34025, NM(243), SITE(21906), t34026, uint32_t(4)); }); });
(void)({ Value t34032 = c2_17911->v; ({ const Value t34031 = ({ const Value t34027[] = {({ const Value t34028 = L3_17968->v; ({ const Value t34029[] = {({ Value t34030 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34030, double(i32((num(f1978(7.0, world_17913, i_18616)) * 3.0)) | i32(0.0))); })}; invoke(t34028, NM(237), SITE(21907), t34029, uint32_t(1)); }); })}; call(G.css_1468, undefined, t34027, uint32_t(1)); }); set(t34032, NM(49), t34031, SITE(21908)); t34031; }); });
(void)({ const Value t34033 = c2_17911->v; invoke(t34033, NM(141), SITE(21909), nullptr, uint32_t(0)); });
(void)({ const Value t34034 = c2_17911->v; ({ const Value t34035[] = {add(x_18623, Value((0.4 * m3_18611))), Value((y_18624 - (2.9 * m3_18611)))}; invoke(t34034, NM(148), SITE(21910), t34035, uint32_t(2)); }); });
(void)({ const Value t34036 = c2_17911->v; ({ const Value t34037[] = {Value((num(add(x_18623, Value(W8_18620))) - (0.4 * m3_18611))), Value((y_18624 - (2.9 * m3_18611)))}; invoke(t34036, NM(147), SITE(21911), t34037, uint32_t(2)); }); });
(void)({ const Value t34038 = c2_17911->v; ({ const Value t34039[] = {add(x_18623, Value(W8_18620)), Value((y_18624 - (2.3 * m3_18611)))}; invoke(t34038, NM(147), SITE(21912), t34039, uint32_t(2)); }); });
(void)({ const Value t34040 = c2_17911->v; ({ const Value t34041[] = {x_18623, Value((y_18624 - (2.3 * m3_18611)))}; invoke(t34040, NM(147), SITE(21913), t34041, uint32_t(2)); }); });
(void)({ const Value t34042 = c2_17911->v; invoke(t34042, NM(143), SITE(21914), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1977(const Call& c) { (void)c; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17912 = c.fn->held_()[4]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17913 = c.fn->held_()[7]; Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17914 = c.fn->held_()[27]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f1977(f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, world_17913, near13_18051, clearOf_18058, PX_17947, PY_17948, line8_18004, c2_17911, L3_17968, hour_17984, win3_17988, yh_17944, H0_17941, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, kit__18015)); }
// bays2 54844
Value f2081(Box* inTunnel_18025, Box* land_17929, Box* X02_18043, Box* X12_18044, Box* along3_18118, Box* c2_17911, Box* PX_17947, Box* PY_17948, Value world_17913, Box* frost_17998, Value asphalt_18120, Box* L3_17968, Box* ground4_18001, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; 
if (truthy(inTunnel_18025->v)) {
return undefined;
}
for (Walk t36221(({ const Value t36222 = get(land_17929->v, NM(91), SITE(23190)); ({ const Value t36223[] = {Value((num(X02_18043->v) - 10.0)), add(X12_18044->v, Value(10.0)), Value((-1.0))}; invoke(t36222, NM(1413), SITE(23191), t36223, uint32_t(3)); }); })); t36221.next();) { Value q2_19398 = t36221.now();
{
if (truthy(get(q2_19398, NM(79), SITE(23192)))) {
continue;
}
Value XS_19399 = ({ Value t36224 = get(q2_19398, NM(75), SITE(23193)); f2055(t36224, get(q2_19398, NM(76), SITE(23194)), Value(3.0)); });
(void)({ const Value t36225 = c2_17911->v; invoke(t36225, NM(141), SITE(23195), nullptr, uint32_t(0)); });
(void)({ const Value t36226 = XS_19399; ({ const Value t36227[] = {Value(function(w2084, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t36226, NM(12), SITE(23196), t36227, uint32_t(1)); }); });
{ double i_19406 = (num(lengthOf(XS_19399, SITE(23197))) - 1.0);
for (; (i_19406 >= 0.0); (i_19406 = (i_19406 - 1.0))) {
{
Value X_19407 = element(XS_19399, i_19406); double e_19408 = ({ double t36229 = f2082(X_19407, world_17913); (t36229 + f2083(X_19407, q2_19398)); });
(void)({ const Value t36230 = c2_17911->v; ({ const Value t36231[] = {f2154(X_19407, Value(e_19408), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t36232 = world_17913; ({ const Value t36233[] = {X_19407}; invoke(t36232, NM(344), SITE(23198), t36233, uint32_t(1)); }); }), Value(e_19408), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t36230, NM(147), SITE(23199), t36231, uint32_t(2)); }); });
}
} }
(void)({ const Value t36234 = c2_17911->v; invoke(t36234, NM(146), SITE(23200), nullptr, uint32_t(0)); });
(void)({ Value t36240 = c2_17911->v; ({ const Value t36239 = ({ const Value t36235[] = {f2170((truthy(get(q2_19398, NM(1372), SITE(23202))) ? asphalt_18120 : ({ const Value t36236[] = {({ const Value t36237 = L3_17968->v; ({ const Value t36238[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36237, NM(237), SITE(23201), t36238, uint32_t(1)); }); }), ground4_18001->v, Value(0.3)}; call(G.mixc_1469, undefined, t36236, uint32_t(3)); })), Value(0.5), snowy7_17997, white2_17962)}; call(G.css_1468, undefined, t36235, uint32_t(1)); }); set(t36240, NM(49), t36239, SITE(23203)); t36239; }); });
(void)({ const Value t36241 = c2_17911->v; invoke(t36241, NM(143), SITE(23204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54941
Value w2096(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36492 = c2_17911->v; invoke(t36492, NM(143), SITE(23335), nullptr, uint32_t(0)); });
}
// puff3 55452
Value f2139(Value x_19752, Value y_19753, Value r_19754, Value col_19755, Value a2_19756, Box* c2_17911) { Globals& G = *now_; 
Value g_19757 = ({ const Value t37271 = c2_17911->v; ({ const Value t37272[] = {x_19752, y_19753, Value(0.0), x_19752, y_19753, r_19754}; invoke(t37271, NM(244), SITE(23833), t37272, uint32_t(6)); }); });
(void)({ const Value t37273 = g_19757; ({ const Value t37274[] = {Value(0.0), ({ const Value t37275[] = {col_19755, a2_19756}; call(G.css_1468, undefined, t37275, uint32_t(2)); })}; invoke(t37273, NM(234), SITE(23834), t37274, uint32_t(2)); }); });
(void)({ const Value t37276 = g_19757; ({ const Value t37277[] = {Value(0.5), ({ const Value t37278[] = {col_19755, Value((num(a2_19756) * 0.55))}; call(G.css_1468, undefined, t37278, uint32_t(2)); })}; invoke(t37276, NM(234), SITE(23835), t37277, uint32_t(2)); }); });
(void)({ const Value t37279 = g_19757; ({ const Value t37280[] = {Value(1.0), ({ const Value t37281[] = {col_19755, Value(0.0)}; call(G.css_1468, undefined, t37281, uint32_t(2)); })}; invoke(t37279, NM(234), SITE(23836), t37280, uint32_t(2)); }); });
(void)({ const Value t37282 = g_19757; set(c2_17911->v, NM(49), t37282, SITE(23837)); t37282; });
(void)({ const Value t37283 = c2_17911->v; ({ const Value t37284[] = {Value((num(x_19752) - num(r_19754))), Value((num(y_19753) - num(r_19754))), Value((num(r_19754) * 2.0)), Value((num(r_19754) * 2.0))}; invoke(t37283, NM(243), SITE(23838), t37284, uint32_t(4)); }); });
return undefined;
}
// function 52037
Value w2183(const Call& c) { (void)c;   const Value hold4_19992 = c.fn->held_()[0]; const Value q2_20004 = c.fn->held_()[1];  Value a2_20005 = restArgs(c, 0); 
(void)({ const Value t37799 = hold4_19992; ({ const Value t37800[] = {Value(function(w2184, "", 1, {q2_20004, a2_20005}, 2))}; invoke(t37799, NM(5), SITE(24116), t37800, uint32_t(1)); }); });
return undefined;
}
// function 54692
Value w2248(const Call& c) { (void)c;   const Value RR__18126 = c.fn->held_()[0]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17912 = c.fn->held_()[9]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17913 = c.fn->held_()[11]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1820(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), RR__18126);
}
// function 59291
Value w2345(const Call& c) { (void)c;   const Value K_20915 = c.fn->held_()[0]; const Value n3_20916 = c.fn->held_()[1]; const Value z_20917 = c.fn->held_()[2]; const Value i0_20918 = c.fn->held_()[3]; const Value N8_20919 = c.fn->held_()[4]; const Value x02_20920 = c.fn->held_()[5]; const Value SP_20922 = c.fn->held_()[6]; const Value Y_20923 = c.fn->held_()[7];   
return f2339(K_20915, n3_20916, z_20917, i0_20918, N8_20919, x02_20920, SP_20922, Y_20923);
}
// function 59385
Value w2360(const Call& c) { Globals& G = *now_; (void)c;   const double X_21021 = num(c.fn->held_()[0]);  Value q2_21022 = c[0]; Value i_21023 = c[1]; 
return Value(Jmin(num(q2_21022), num(({ const Value t39507[] = {Value(({ double t39509 = (num(get(i_21023, NM(64), SITE(25331))) - X_21021); Jmax(t39509, (X_21021 - num(({ const Value t39508 = get(i_21023, NM(65), SITE(25332)); truthy(t39508) ? t39508 : get(i_21023, NM(64), SITE(25333)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t39507, uint32_t(3)); }))));
}
// granite 60870
Value f2397(Value K_21307, Value n3_21308, Value z_21309, Value i0_21310, Value N8_21311, Value x02_21312, Value dx_21313) { Globals& G = *now_; 
const Value t40142 = K_21307; needObject(t40142); Value c2_21314 = get(t40142, NM(110), SITE(25694)); Value css11_21315 = get(t40142, NM(198), SITE(25695)); Value mixc14_21316 = get(t40142, NM(199), SITE(25696)); Value L3_21317 = get(t40142, NM(154), SITE(25697)); Value sd_21318 = get(get(K_21307, NM(101), SITE(25698)), NM(86), SITE(25699)); double G15_21319 = (num(z_21309) * 0.34); double m3_21320 = ({ Value t40143 = get(K_21307, NM(166), SITE(25700)); (num(t40143) / num(add(z_21309, get(K_21307, NM(257), SITE(25701))))); }); Value on13_21321 = ({ const Value t40144[] = {K_21307, TX(1887)}; call(G.share_1795, undefined, t40144, uint32_t(2)); }); double a2_21322 = (std::floor(((num(i0_21310) * num(dx_21313)) / G15_21319)) - 1.0); double b_21323 = (std::ceil(((num(add(i0_21310, N8_21311)) * num(dx_21313)) / G15_21319)) + 1.0); Value base9_21324 = ({ const Value t40145 = K_21307; ({ const Value t40146[] = {z_21309, ({ const Value t40147 = K_21307; ({ const Value t40148[] = {({ const Value t40149 = L3_21317; ({ const Value t40150[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t40149, NM(237), SITE(25702), t40150, uint32_t(1)); }); }), Value(0.5)}; invoke(t40147, NM(253), SITE(25703), t40148, uint32_t(2)); }); })}; invoke(t40145, NM(256), SITE(25704), t40146, uint32_t(2)); }); }); Value dark4_21325 = ({ const Value t40151[] = {base9_21324, get(L3_21317, NM(63), SITE(25705)), Value(0.45)}; call(mixc14_21316, undefined, t40151, uint32_t(3)); }); Value sun_21326 = ({ const Value t40152[] = {K_21307}; call(G.sunSide_1757, undefined, t40152, uint32_t(1)); });
{ Box* g_21327 = box(Value(a2_21322));
for (bool t40153 = false;; t40153 = true) { if (t40153) { g_21327 = box(g_21327->v); (g_21327->v = Value((num(g_21327->v) + 1.0)));
 } if (!less(g_21327->v, Value(b_21323), 2)) break;
{

if (less(f2398(0.0, sd_21318, g_21327, n3_21308), Value(0.5), 1)) {
continue;
}
double X_21329 = (num(({ Value t40154 = add(g_21327->v, Value(0.2)); add(t40154, Value((0.6 * num(f2398(1.0, sd_21318, g_21327, n3_21308))))); })) * G15_21319);
if (less(({ const Value t40155[] = {Value(X_21329)}; call(on13_21321, undefined, t40155, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_21330 = add(({ const Value t40156 = K_21307; ({ const Value t40157[] = {({ const Value t40158 = get(K_21307, NM(63), SITE(25706)); ({ const Value t40159[] = {Value(X_21329), z_21309}; invoke(t40158, NM(6), SITE(25707), t40159, uint32_t(2)); }); }), z_21309}; invoke(t40156, NM(269), SITE(25708), t40157, uint32_t(2)); }); }), Value(2.0)); Value x_21331 = ({ const Value t40160 = K_21307; ({ const Value t40161[] = {Value(X_21329), z_21309}; invoke(t40160, NM(268), SITE(25709), t40161, uint32_t(2)); }); }); double w_21332 = ((num(z_21309) * (0.07 + (0.1 * num(f2398(2.0, sd_21318, g_21327, n3_21308))))) * m3_21320); double h4_21333 = (w_21332 * (0.24 + (0.3 * num(f2398(3.0, sd_21318, g_21327, n3_21308))))); double k_21334 = 9.0;
if (((({ Value t40162 = add(x_21331, Value(w_21332)); less(t40162, get(get(K_21307, NM(212), SITE(25710)), NM(0), SITE(25711)), 0); }) || ({ double t40163 = (num(x_21331) - w_21332); less(Value(t40163), get(K_21307, NM(272), SITE(25712)), 1); })) || (w_21332 < 5.0))) {
continue;
}
Value l_21335 = Value(array());
{ double e_21337 = 0.0;
for (; (e_21337 < k_21334); (e_21337 = (e_21337 + 1.0))) {
{
double u_21338 = ((((e_21337 + 0.5) / k_21334) * 2.0) - 1.0); double up6_21339 = (std::sqrt((1.0 - (u_21338 * u_21338))) * (0.5 + (0.5 * num(({ const Value t40165[] = {sd_21318, g_21327->v, Value(e_21337), n3_21308}; call(G.hash_29, undefined, t40165, uint32_t(4)); })))));
{ double q2_21340 = 0.0;
for (; (q2_21340 < 2.0); (q2_21340 = (q2_21340 + 1.0))) {
(void)({ const Value t40167 = l_21335; ({ const Value t40168[] = {listed({add(x_21331, Value(((u_21338 * w_21332) * 0.9))), Value((num(y02_21330) - ((h4_21333 * up6_21339) * (truthy(q2_21340) ? 0.42 : 0.86)))), Value((w_21332 * (0.13 + (0.1 * num(({ const Value t40169[] = {sd_21318, g_21327->v, Value(({ double t40170 = e_21337; (t40170 + (20.0 * q2_21340)); }))}; call(G.hash_29, undefined, t40169, uint32_t(3)); })))))), Value((h4_21333 * (0.2 + (0.16 * num(({ const Value t40171[] = {sd_21318, g_21327->v, Value(({ double t40172 = (e_21337 + 50.0); (t40172 + q2_21340); }))}; call(G.hash_29, undefined, t40171, uint32_t(3)); }))))))})}; invoke(t40167, NM(5), SITE(25713), t40168, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t40173 = l_21335; ({ const Value t40174[] = {Value(function(w2399, "", 2, {}, 2))}; invoke(t40173, NM(21), SITE(25714), t40174, uint32_t(1)); }); });
for (Walk t40175(l_21335); t40175.next();) { const Value t40176 = listOf(t40175.now()); Value cx_21343 = element(t40176, 0.0); Value cy_21344 = element(t40176, 1.0); Value rx_21345 = element(t40176, 2.0); Value ry_21346 = element(t40176, 3.0);
{
(void)({ const Value t40177 = c2_21314; invoke(t40177, NM(141), SITE(25715), nullptr, uint32_t(0)); });
(void)({ const Value t40178 = c2_21314; ({ const Value t40179[] = {cx_21343, cy_21344, rx_21345, ry_21346, Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t40178, NM(142), SITE(25716), t40179, uint32_t(7)); }); });
(void)({ const Value t40180 = c2_21314; ({ const Value t40181[] = {Value((num(cx_21343) - num(rx_21345))), cy_21344, Value((2.0 * num(rx_21345))), Value(Jmax(0.0, (num(y02_21330) - num(cy_21344))))}; invoke(t40180, NM(235), SITE(25717), t40181, uint32_t(4)); }); });
(void)({ const Value t40183 = ({ const Value t40182[] = {base9_21324}; call(css11_21315, undefined, t40182, uint32_t(1)); }); set(c2_21314, NM(49), t40183, SITE(25718)); t40183; });
(void)({ const Value t40184 = c2_21314; invoke(t40184, NM(143), SITE(25719), nullptr, uint32_t(0)); });
(void)({ const Value t40185 = c2_21314; invoke(t40185, NM(141), SITE(25720), nullptr, uint32_t(0)); });
(void)({ const Value t40186 = c2_21314; ({ const Value t40187[] = {Value((num(cx_21343) - ((num(sun_21326) * num(rx_21345)) * 0.3))), add(cy_21344, Value((num(ry_21346) * 0.28))), Value((num(rx_21345) * 0.7)), Value((num(ry_21346) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t40186, NM(142), SITE(25721), t40187, uint32_t(7)); }); });
(void)({ const Value t40189 = ({ const Value t40188[] = {dark4_21325, Value(0.42)}; call(css11_21315, undefined, t40188, uint32_t(2)); }); set(c2_21314, NM(49), t40189, SITE(25722)); t40189; });
(void)({ const Value t40190 = c2_21314; invoke(t40190, NM(143), SITE(25723), nullptr, uint32_t(0)); });
if (less(rx_21345, Value(6.0), 1)) {
{
(void)({ const Value t40191 = c2_21314; invoke(t40191, NM(141), SITE(25724), nullptr, uint32_t(0)); });
(void)({ const Value t40192 = c2_21314; ({ const Value t40193[] = {cx_21343, cy_21344, rx_21345, ry_21346, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t40192, NM(142), SITE(25725), t40193, uint32_t(7)); }); });
(void)({ const Value t40196 = ({ const Value t40194[] = {({ const Value t40195[] = {base9_21324, G.BLACK2_277, Value(0.5)}; call(mixc14_21316, undefined, t40195, uint32_t(3)); }), Value(0.45)}; call(css11_21315, undefined, t40194, uint32_t(2)); }); set(c2_21314, NM(140), t40196, SITE(25726)); t40196; });
(void)({ const double t40197 = 0.8; set(c2_21314, NM(144), Value(t40197), SITE(25727)); t40197; });
(void)({ const Value t40198 = c2_21314; invoke(t40198, NM(145), SITE(25728), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// mk 66012
Value f2499(Value K2_22015, Value x_22011, Value y_22012, double m3_21994, Value z_21989, Value L3_21987, Value zr_21983, Value r_22006) { Globals& G = *now_; 
return f92(K2_22015, made(SHAPE(31), {x_22011, y_22012, Value(m3_21994), ({ const Value t41711[] = {K2_22015, z_21989}; call(G.near23_1664, undefined, t41711, uint32_t(2)); }), ({ const Value t41712 = K2_22015; ({ const Value t41713[] = {({ const Value t41714 = K2_22015; ({ const Value t41715[] = {get(K2_22015, NM(204), SITE(26638)), get(L3_21987, NM(246), SITE(26639)), ({ const Value t41716 = K2_22015; ({ const Value t41717[] = {z_21989}; invoke(t41716, NM(264), SITE(26640), t41717, uint32_t(1)); }); })}; invoke(t41714, NM(199), SITE(26641), t41715, uint32_t(3)); }); }), Value((less(zr_21983, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t41712, NM(198), SITE(26642), t41713, uint32_t(2)); }); }), r_22006}), undefined);
}
Value w2499(const Call& c) { (void)c; const Value x_22011 = c.fn->held_()[0]; const Value y_22012 = c.fn->held_()[1]; const double m3_21994 = num(c.fn->held_()[2]); const Value z_21989 = c.fn->held_()[3]; const Value L3_21987 = c.fn->held_()[4]; const Value zr_21983 = c.fn->held_()[5]; const Value r_22006 = c.fn->held_()[6]; return Value(f2499(c[0], x_22011, y_22012, m3_21994, z_21989, L3_21987, zr_21983, r_22006)); }
// oldhouse 72518
Value f2731(Value K_23834, Value P14_23835, Value r_23836, Value mat5_23837, double i_23838, double W8_23839, double X_23840) { Globals& G = *now_; 
const Value t45497 = K_23834; needObject(t45497); Value L3_23841 = get(t45497, NM(154), SITE(28931)); bool big3_23842 = less(get(P14_23835, NM(200), SITE(28932)), Value(5.0), 1); double w_23843 = (W8_23839 + 0.03); double t_23844 = Jmod((Jmod(num(get(get(K_23834, NM(103), SITE(28933)), NM(104), SITE(28934))), 24.0) + 24.0), 24.0); bool open11_23845 = ((t_23844 > 6.5) && less(Value(t_23844), add(Value(21.6), ({ const Value t45498[] = {Value(5.0)}; call(r_23836, undefined, t45498, uint32_t(1)); })), 0)); double kind3_23846 = (less(({ const Value t45501[] = {Value(1.0)}; call(r_23836, undefined, t45501, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t45500[] = {Value(1.0)}; call(r_23836, undefined, t45500, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t45499[] = {Value(1.0)}; call(r_23836, undefined, t45499, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_23847 = ({ const Value t45502[] = {({ Value t45504 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t45504, double(i32((num(({ const Value t45503[] = {Value(2.0)}; call(r_23836, undefined, t45503, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45502, uint32_t(1)); }); Value tile_23848 = ({ const Value t45505[] = {({ Value t45507 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t45507, double(i32((num(({ const Value t45506[] = {Value(3.0)}; call(r_23836, undefined, t45506, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45505, uint32_t(1)); });

if ((kind3_23846 == 0.0)) {
{
Value wall4_23858 = ({ const Value t45508[] = {({ Value t45510 = G.OCHRE_2166; element(t45510, double(i32((num(({ const Value t45509[] = {Value(4.0)}; call(r_23836, undefined, t45509, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45508, uint32_t(1)); });
(void)({ const Value t45511 = P14_23835; ({ const Value t45512[] = {Value(0.0), Value(0.0), Value(w_23843), Value(6.3), wall4_23858}; invoke(t45511, NM(212), SITE(28935), t45512, uint32_t(5)); }); });
(void)f2732(0.5, (w_23843 - 0.5), 2.6, P14_23835, open11_23845, K_23834, L3_23841, wood4_23847, i_23838, mat5_23837, big3_23842, r_23836, X_23840, w_23843);
(void)({ const Value t45513 = P14_23835; ({ const Value t45514[] = {Value((-0.05)), Value(2.95), Value((w_23843 + 0.1)), Value(0.3), wood4_23847}; invoke(t45513, NM(212), SITE(28936), t45514, uint32_t(5)); }); });
(void)f2730(K_23834, P14_23835, 0.0, w_23843, 3.15, 0.55, 0.5, tile_23848, false);
(void)({ const Value t45515[] = {K_23834, P14_23835, Value((w_23843 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_23847, ({ const Value t45516[] = {Value(20.0)}; call(r_23836, undefined, t45516, uint32_t(1)); }), Value(big3_23842)}; call(G.louvre_2170, undefined, t45515, uint32_t(9)); });
(void)({ const Value t45517[] = {K_23834, P14_23835, Value((w_23843 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_23847, ({ const Value t45518[] = {Value(21.0)}; call(r_23836, undefined, t45518, uint32_t(1)); }), Value(big3_23842)}; call(G.louvre_2170, undefined, t45517, uint32_t(9)); });
if (less(({ const Value t45519[] = {Value(6.0)}; call(r_23836, undefined, t45519, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45520 = P14_23835; ({ const Value t45521[] = {Value(0.2), Value(3.8), Value((w_23843 - 0.4)), Value(0.12), wood4_23847}; invoke(t45520, NM(212), SITE(28937), t45521, uint32_t(5)); }); });
(void)({ const Value t45522 = P14_23835; ({ const Value t45523[] = {({ Arr* t45524 = array(2); t45524->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_23843 - 0.2)), Value(4.55)})})); spread(t45524, ({ const Value t45525 = global(NM(136), SITE(28938)); ({ const Value t45526[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2734, "", 2, {Value(w_23843)}, 2))}; invoke(t45525, NM(80), SITE(28939), t45526, uint32_t(2)); }); })); Value{t45524}; }), wood4_23847, Value(0.9)}; invoke(t45522, NM(213), SITE(28940), t45523, uint32_t(3)); }); });
}
}
(void)f2730(K_23834, P14_23835, 0.0, w_23843, 6.2, 1.9, 0.55, tile_23848, big3_23842);
if (less(({ const Value t45527[] = {Value(7.0)}; call(r_23836, undefined, t45527, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45528[] = {K_23834, P14_23835, Value((less(({ const Value t45529[] = {Value(8.0)}; call(r_23836, undefined, t45529, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_23843 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_23838) & i32(63.0))), mat5_23837}; call(G.bougain_2168, undefined, t45528, uint32_t(8)); });
}
{ double e_23861 = 0.0;
for (; (e_23861 < 3.0); (e_23861 = (e_23861 + 1.0))) {
if (less(({ const Value t45531[] = {Value(i_23838), Value(e_23861), Value(9.0)}; call(G.hash_29, undefined, t45531, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45532[] = {K_23834, P14_23835, Value((w_23843 * (0.2 + (0.3 * e_23861)))), Value(2.55), ({ Value t45534 = G.NEON3_2074; element(t45534, ({ Value t45533 = G.SILK_2167; element(t45533, Jmod(double(i32((i_23838 + e_23861)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2169, undefined, t45532, uint32_t(5)); });
}
} }
if ((big3_23842 && less(({ const Value t45535[] = {Value(9.0)}; call(r_23836, undefined, t45535, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t45536 = P14_23835; ({ const Value t45537[] = {Value((w_23843 * 0.28)), Value(3.36), Value((w_23843 * 0.44)), Value(0.5), ({ const Value t45538[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_23837, undefined, t45538, uint32_t(1)); })}; invoke(t45536, NM(212), SITE(28941), t45537, uint32_t(5)); }); });
(void)({ const Value t45539 = P14_23835; ({ const Value t45540[] = {({ Value t45542 = listed({TX(1987), TX(1988), TX(1989), TX(1990), TX(640), TX(1991)}); element(t45542, double(i32((num(({ const Value t45541[] = {Value(10.0)}; call(r_23836, undefined, t45541, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_23843 / 2.0)), Value(3.46), Value(0.36), ({ const Value t45543 = K_23834; ({ const Value t45544[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t45543, NM(198), SITE(28942), t45544, uint32_t(2)); }); })}; invoke(t45539, NM(60), SITE(28943), t45540, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_23846 == 1.0)) {
{
Value wall4_23862 = ({ const Value t45545[] = {({ Value t45547 = G.WASH_2119; element(t45547, double(i32((num(({ const Value t45546[] = {Value(4.0)}; call(r_23836, undefined, t45546, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45545, uint32_t(1)); }); Value pale2_23863 = ({ const Value t45548[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_23837, undefined, t45548, uint32_t(1)); }); Value sh3_23864 = ({ const Value t45549[] = {({ Value t45551 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t45551, double(i32((num(({ const Value t45550[] = {Value(5.0)}; call(r_23836, undefined, t45550, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45549, uint32_t(1)); });
(void)({ const Value t45552 = P14_23835; ({ const Value t45553[] = {Value(0.0), Value(0.0), Value(w_23843), Value(8.1), wall4_23862}; invoke(t45552, NM(212), SITE(28944), t45553, uint32_t(5)); }); });
(void)f2732(0.7, (w_23843 - 0.7), 2.7, P14_23835, open11_23845, K_23834, L3_23841, wood4_23847, i_23838, mat5_23837, big3_23842, r_23836, X_23840, w_23843);
(void)({ const Value t45554 = P14_23835; ({ const Value t45555[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_23843 / 2.0)), Value(3.4)}), listed({Value((w_23843 - 0.5)), Value(3.3), Value((w_23843 - 0.45)), Value(2.6)}), listed({Value((w_23843 - 0.45)), Value(0.0)}), listed({Value(w_23843), Value(0.0)}), listed({Value(w_23843), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_23862}; invoke(t45554, NM(461), SITE(28945), t45555, uint32_t(2)); }); });
(void)({ const Value t45556 = P14_23835; ({ const Value t45557[] = {Value((-0.05)), Value(3.65), Value((w_23843 + 0.1)), Value(0.25), pale2_23863}; invoke(t45556, NM(212), SITE(28946), t45557, uint32_t(5)); }); });
{ double e_23865 = 0.0;
for (; (e_23865 < 3.0); (e_23865 = (e_23865 + 1.0))) {
{
double a2_23866 = (w_23843 * (0.13 + (0.27 * e_23865))); Value q2_23867 = ({ const Value t45559[] = {Value((20.0 + e_23865))}; call(r_23836, undefined, t45559, uint32_t(1)); });
(void)({ const Value t45560 = P14_23835; ({ const Value t45561[] = {Value(a2_23866), Value(4.0), Value((w_23843 * 0.2)), Value(0.7), ({ const Value t45562[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_23838, 3.0) + ((Jmod(i_23838, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_23837, undefined, t45562, uint32_t(1)); })}; invoke(t45560, NM(212), SITE(28947), t45561, uint32_t(5)); }); });
(void)({ const Value t45563 = P14_23835; ({ const Value t45564[] = {listed({listed({Value(a2_23866), Value(4.7)}), listed({Value(a2_23866), Value(6.3)}), listed({Value(a2_23866), Value(6.95), Value((a2_23866 + (w_23843 * 0.1))), Value(7.0)}), listed({Value((a2_23866 + (w_23843 * 0.2))), Value(6.95), Value((a2_23866 + (w_23843 * 0.2))), Value(6.3)}), listed({Value((a2_23866 + (w_23843 * 0.2))), Value(4.7)})}), (less(q2_23867, Value(0.5), 0) ? ({ const Value t45565[] = {K_23834, Value((num(q2_23867) * 2.0))}; call(G.pane3_2078, undefined, t45565, uint32_t(2)); }) : sh3_23864)}; invoke(t45563, NM(461), SITE(28948), t45564, uint32_t(2)); }); });
if (big3_23842) {
(void)({ const Value t45566 = P14_23835; ({ const Value t45567[] = {({ Arr* t45568 = array(2); t45568->push(listed({listed({Value((a2_23866 + (w_23843 * 0.1))), Value(4.7)}), listed({Value((a2_23866 + (w_23843 * 0.1))), Value(7.0)})})); spread(t45568, (less(q2_23867, Value(0.5), 0) ? Value(array()) : ({ const Value t45569 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t45570[] = {Value(function(w2735, "", 1, {Value(a2_23866), Value(w_23843)}, 2))}; invoke(t45569, NM(41), SITE(28949), t45570, uint32_t(1)); }); }))); Value{t45568}; }), ({ const Value t45571[] = {K_23834, Value(0.28)}; call(G.shade5_2150, undefined, t45571, uint32_t(2)); }), Value(0.6)}; invoke(t45566, NM(213), SITE(28950), t45567, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45572 = P14_23835; ({ const Value t45573[] = {Value((-0.12)), Value(7.95), Value((w_23843 + 0.24)), Value(0.4), pale2_23863}; invoke(t45572, NM(212), SITE(28951), t45573, uint32_t(5)); }); });
if (less(({ const Value t45574[] = {Value(6.0)}; call(r_23836, undefined, t45574, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45575 = P14_23835; ({ const Value t45576[] = {listed({listed({Value((w_23843 * 0.2)), Value(8.35)}), listed({Value((w_23843 * 0.3)), Value(9.3), Value((w_23843 / 2.0)), Value(9.4)}), listed({Value((w_23843 * 0.7)), Value(9.3), Value((w_23843 * 0.8)), Value(8.35)})}), wall4_23862}; invoke(t45575, NM(461), SITE(28952), t45576, uint32_t(2)); }); });
} else {
{
(void)({ const Value t45577 = P14_23835; ({ const Value t45578[] = {Value(0.0), Value(8.35), Value(w_23843), Value(0.7), wall4_23862}; invoke(t45577, NM(212), SITE(28953), t45578, uint32_t(5)); }); });
{ double e_23869 = 0.0;
for (; (e_23869 < 5.0); (e_23869 = (e_23869 + 1.0))) {
(void)({ const Value t45580 = P14_23835; ({ const Value t45581[] = {Value((0.3 + ((e_23869 * (w_23843 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_23863, Value(false)}; invoke(t45580, NM(212), SITE(28954), t45581, uint32_t(6)); }); });
} }
}
}
(void)f2730(K_23834, P14_23835, 0.1, (w_23843 - 0.2), 8.6, 1.1, 0.0, tile_23848, false);
if (less(({ const Value t45582[] = {Value(7.0)}; call(r_23836, undefined, t45582, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_23870 = ({ Value t45583 = G.NEON3_2074; element(t45583, element(G.SILK_2167, (Jmod(i_23838, 6.0) + ((Jmod(i_23838, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t45584(listed({Value(0.45), Value((w_23843 - 0.45))})); t45584.next();) { Value d_23871 = t45584.now();
(void)({ const Value t45585[] = {K_23834, P14_23835, d_23871, Value(2.4), q2_23870, Value(0.34)}; call(G.silk_2169, undefined, t45585, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_23846 == 2.0)) {
{
(void)({ const Value t45586 = P14_23835; ({ const Value t45587[] = {Value(0.0), Value(0.0), Value(w_23843), Value(2.9), ({ const Value t45588[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_23837, undefined, t45588, uint32_t(1)); })}; invoke(t45586, NM(212), SITE(28955), t45587, uint32_t(5)); }); });
(void)f2732(0.4, (w_23843 - 0.4), 2.3, P14_23835, open11_23845, K_23834, L3_23841, wood4_23847, i_23838, mat5_23837, big3_23842, r_23836, X_23840, w_23843);
(void)f2730(K_23834, P14_23835, (-0.1), (w_23843 + 0.2), 2.75, 2.2, 0.7, ({ const Value t45589[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_23837, undefined, t45589, uint32_t(1)); }), big3_23842);
if (big3_23842) {
{ double e_23872 = 0.0;
for (; (e_23872 < 4.0); (e_23872 = (e_23872 + 1.0))) {
(void)({ const Value t45591 = P14_23835; ({ const Value t45592[] = {({ const Value t45593[] = {Value(((i_23838 * 3.0) + e_23872)), Value((w_23843 * (0.2 + (0.22 * e_23872)))), Value((3.4 + (1.1 * num(({ const Value t45594[] = {Value(i_23838), Value(e_23872)}; call(G.hash_29, undefined, t45594, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t45593, uint32_t(7)); }), ({ const Value t45595[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_23837, undefined, t45595, uint32_t(1)); }), Value(false)}; invoke(t45591, NM(211), SITE(28956), t45592, uint32_t(3)); }); });
} }
}
{ double e_23873 = 0.0;
for (; (e_23873 < 2.0); (e_23873 = (e_23873 + 1.0))) {
(void)({ const Value t45597[] = {K_23834, P14_23835, Value((w_23843 * (0.3 + (0.4 * e_23873)))), Value(2.35), ({ Value t45599 = G.NEON3_2074; element(t45599, ({ Value t45598 = G.SILK_2167; element(t45598, Jmod(double(i32((i_23838 + e_23873)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2169, undefined, t45597, uint32_t(5)); });
} }
(void)({ const Value t45600 = P14_23835; ({ const Value t45601[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_23847}; invoke(t45600, NM(212), SITE(28957), t45601, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45602 = P14_23835; ({ const Value t45603[] = {Value(0.0), Value(0.0), Value(w_23843), Value(7.4), ({ const Value t45604[] = {({ Value t45606 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t45606, double(i32((num(({ const Value t45605[] = {Value(30.0)}; call(r_23836, undefined, t45605, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23837, undefined, t45604, uint32_t(1)); })}; invoke(t45602, NM(212), SITE(28958), t45603, uint32_t(5)); }); });
(void)({ const Value t45607 = P14_23835; ({ const Value t45608[] = {Value(0.0), Value(7.3), Value(w_23843), Value(0.5), ({ const Value t45609[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23837, undefined, t45609, uint32_t(1)); })}; invoke(t45607, NM(212), SITE(28959), t45608, uint32_t(5)); }); });
(void)({ const Value t45610 = P14_23835; ({ const Value t45611[] = {Value(0.1), Value(3.6), Value((w_23843 - 0.2)), Value(0.3), ({ const Value t45612[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23837, undefined, t45612, uint32_t(1)); })}; invoke(t45610, NM(212), SITE(28960), t45611, uint32_t(5)); }); });
Value sh3_23874 = ({ const Value t45613[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_23837, undefined, t45613, uint32_t(1)); });
{ double e_23875 = 0.0;
for (; (e_23875 < 2.0); (e_23875 = (e_23875 + 1.0))) {
{
(void)({ const Value t45615[] = {K_23834, P14_23835, Value((w_23843 * (0.22 + (0.42 * e_23875)))), Value(4.4), Value(0.75), Value(2.0), sh3_23874, ({ const Value t45616[] = {Value((20.0 + e_23875))}; call(r_23836, undefined, t45616, uint32_t(1)); }), Value(big3_23842)}; call(G.louvre_2170, undefined, t45615, uint32_t(9)); });
(void)({ const Value t45617[] = {K_23834, P14_23835, Value((w_23843 * (0.22 + (0.42 * e_23875)))), Value(0.9), Value(0.75), Value(1.9), sh3_23874, ({ const Value t45618[] = {Value((23.0 + e_23875))}; call(r_23836, undefined, t45618, uint32_t(1)); }), Value(big3_23842)}; call(G.louvre_2170, undefined, t45617, uint32_t(9)); });
}
} }
(void)f2730(K_23834, P14_23835, 0.3, (w_23843 - 0.6), 7.8, 1.3, 0.1, tile_23848, big3_23842);
if (less(({ const Value t45619[] = {Value(27.0)}; call(r_23836, undefined, t45619, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45620[] = {K_23834, P14_23835, Value((less(({ const Value t45621[] = {Value(28.0)}; call(r_23836, undefined, t45621, uint32_t(1)); }), Value(0.6), 0) ? (w_23843 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t45622[] = {Value(29.0)}; call(r_23836, undefined, t45622, uint32_t(1)); }))))), Value(4.0), ({ const Value t45623[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_23837, undefined, t45623, uint32_t(1)); })}; call(G.plant3_2123, undefined, t45620, uint32_t(6)); });
} else {
if (less(({ const Value t45624[] = {Value(28.0)}; call(r_23836, undefined, t45624, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t45625[] = {K_23834, P14_23835, Value((w_23843 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_23838) & i32(63.0))), mat5_23837}; call(G.bougain_2168, undefined, t45625, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// over12 74131
Value f2772(Value K_24238, Value n3_24239, Value z_24240, Value i0_24241, Value N8_24242, Value x02_24243, Value dx_24244, Value SP_24245, Value Y_24246) { Globals& G = *now_; 
(void)({ const Value t46352 = G.view4_2036; ({ const Value t46353[] = {K_24238, n3_24239, z_24240, i0_24241, N8_24242, x02_24243, dx_24244, SP_24245, Y_24246}; invoke(t46352, NM(459), SITE(29385), t46353, uint32_t(9)); }); });
(void)f2620(K_24238, z_24240, i0_24241, N8_24242, dx_24244, G.backhouse_2218);
Value A3_24247 = ({ Value t46354 = get(K_24238, NM(351), SITE(29386)); element(t46354, get(K_24238, NM(352), SITE(29387))); }); Value B12_24248 = ({ Value t46355 = get(K_24238, NM(351), SITE(29388)); element(t46355, get(K_24238, NM(354), SITE(29389))); });
if (truthy(({ const bool t46356 = less(z_24240, Value(7000.0), 3); !t46356 ? Value(t46356) : f2773(TX(2006), A3_24247, B12_24248); }))) {
(void)f2764(K_24238, n3_24239, z_24240, i0_24241, N8_24242, x02_24243, dx_24244, SP_24245, Y_24246);
}
if (truthy(({ const bool t46357 = equal(z_24240, Value(1800.0)); !t46357 ? Value(t46357) : f2773(TX(2007), A3_24247, B12_24248); }))) {
(void)f2760(K_24238);
}
if (truthy(({ const bool t46358 = less(z_24240, Value(260.0), 2); !t46358 ? Value(t46358) : f2773(TX(2008), A3_24247, B12_24248); }))) {
(void)f2768(K_24238, z_24240, i0_24241, N8_24242, x02_24243, dx_24244, SP_24245, Y_24246);
}
if (truthy(({ const bool t46359 = (equal(z_24240, Value(95.0)) || equal(z_24240, Value(68.0))); !t46359 ? Value(t46359) : f2773(TX(2009), A3_24247, B12_24248); }))) {
(void)f2673(K_24238, z_24240, i0_24241, N8_24242, x02_24243, dx_24244, SP_24245, Y_24246, undefined);
}
if (truthy(({ const bool t46360 = (((equal(z_24240, Value(1800.0)) || equal(z_24240, Value(900.0))) || equal(z_24240, Value(480.0))) || equal(z_24240, Value(260.0))); !t46360 ? Value(t46360) : f2773(TX(1766), A3_24247, B12_24248); }))) {
(void)({ const Value t46361[] = {K_24238, z_24240, i0_24241, N8_24242, x02_24243, dx_24244, SP_24245, Y_24246}; call(G.skyline3_5956, undefined, t46361, uint32_t(8)); });
}
return undefined;
}
Value w2772(const Call& c) { (void)c;  return Value(f2772(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// done2 78374
Value f2822(Box* l_24688, Value c2_24669, Value PX_24673, double z1_24681, Value PY_24674, double z0_24682, Value css11_24670, Value mixc14_24671, Value water5_24689, Value L3_24672, Value K_24668, Value world_24675) { 
if (less(lengthOf(l_24688->v, SITE(29922)), Value(2.0), 0)) {
{
(void)(l_24688->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47352 = c2_24669; invoke(t47352, NM(141), SITE(29923), nullptr, uint32_t(0)); });
(void)({ const Value t47353 = l_24688->v; ({ const Value t47354[] = {Value(function(w2823, "", 2, {c2_24669, PX_24673, Value(z1_24681), PY_24674, K_24668, world_24675}, 2))}; invoke(t47353, NM(12), SITE(29924), t47354, uint32_t(1)); }); });
for (Walk t47355(({ const Value t47357 = ({ const Value t47356 = l_24688->v; invoke(t47356, NM(197), SITE(29925), nullptr, uint32_t(0)); }); invoke(t47357, NM(187), SITE(29926), nullptr, uint32_t(0)); })); t47355.next();) { Value X_24697 = t47355.now();
(void)({ const Value t47358 = c2_24669; ({ const Value t47359[] = {({ const Value t47360[] = {X_24697, Value(z0_24682)}; call(PX_24673, undefined, t47360, uint32_t(2)); }), add(({ const Value t47361[] = {f2820(X_24697, K_24668, world_24675), Value(z0_24682)}; call(PY_24674, undefined, t47361, uint32_t(2)); }), Value(1.0))}; invoke(t47358, NM(147), SITE(29927), t47359, uint32_t(2)); }); });
}
(void)({ const Value t47362 = c2_24669; invoke(t47362, NM(146), SITE(29928), nullptr, uint32_t(0)); });
Value y02_24693 = ({ const Value t47363[] = {f2820(element(l_24688->v, 0.0), K_24668, world_24675), Value(z1_24681)}; call(PY_24674, undefined, t47363, uint32_t(2)); }); Value g_24694 = ({ const Value t47364 = c2_24669; ({ const Value t47365[] = {Value(0.0), y02_24693, Value(0.0), ({ const Value t47366[] = {f2820(element(l_24688->v, 0.0), K_24668, world_24675), Value(z0_24682)}; call(PY_24674, undefined, t47366, uint32_t(2)); })}; invoke(t47364, NM(233), SITE(29929), t47365, uint32_t(4)); }); });
(void)({ const Value t47367 = g_24694; ({ const Value t47368[] = {Value(0.0), ({ const Value t47369[] = {({ const Value t47370[] = {water5_24689, get(L3_24672, NM(63), SITE(29930)), Value(0.62)}; call(mixc14_24671, undefined, t47370, uint32_t(3)); })}; call(css11_24670, undefined, t47369, uint32_t(1)); })}; invoke(t47367, NM(234), SITE(29931), t47368, uint32_t(2)); }); });
(void)({ const Value t47371 = g_24694; ({ const Value t47372[] = {Value(0.35), ({ const Value t47373[] = {({ const Value t47374[] = {water5_24689, get(L3_24672, NM(63), SITE(29932)), Value(0.3)}; call(mixc14_24671, undefined, t47374, uint32_t(3)); })}; call(css11_24670, undefined, t47373, uint32_t(1)); })}; invoke(t47371, NM(234), SITE(29933), t47372, uint32_t(2)); }); });
(void)({ const Value t47375 = g_24694; ({ const Value t47376[] = {Value(1.0), ({ const Value t47377[] = {({ const Value t47378[] = {water5_24689, get(L3_24672, NM(63), SITE(29934)), Value(0.42)}; call(mixc14_24671, undefined, t47378, uint32_t(3)); })}; call(css11_24670, undefined, t47377, uint32_t(1)); })}; invoke(t47375, NM(234), SITE(29935), t47376, uint32_t(2)); }); });
(void)({ const Value t47379 = g_24694; set(c2_24669, NM(49), t47379, SITE(29936)); t47379; });
(void)({ const Value t47380 = c2_24669; invoke(t47380, NM(143), SITE(29937), nullptr, uint32_t(0)); });
(void)({ const Value t47382 = ({ const Value t47381[] = {get(K_24668, NM(204), SITE(29938)), Value(0.45)}; call(css11_24670, undefined, t47381, uint32_t(2)); }); set(c2_24669, NM(140), t47382, SITE(29939)); t47382; });
(void)({ const double t47383 = 0.8; set(c2_24669, NM(144), Value(t47383), SITE(29940)); t47383; });
(void)({ const Value t47384 = c2_24669; invoke(t47384, NM(145), SITE(29941), nullptr, uint32_t(0)); });
(void)(l_24688->v = Value(array()));
return undefined;
}
// r 80582
Value f2869(double e_25132, Value world_25112, Value n3_25103, Box* i_25126) { Globals& G = *now_; 
return ({ const Value t48228[] = {get(world_25112, NM(86), SITE(30441)), Value(((1750.0 + e_25132) + (num(n3_25103) * 7.0))), i_25126->v}; call(G.hash_29, undefined, t48228, uint32_t(3)); });
}
// boards8 80732
Value f2881(Value K_25240, Value n3_25241, Value z_25242, Value i0_25243, Value N8_25244, Value x02_25245, Value dx_25246, Value SP_25247, Value Y_25248) { Globals& G = *now_; 
const Value t48421 = K_25240; needObject(t48421); Value c2_25249 = get(t48421, NM(110), SITE(30551)); Value css11_25250 = get(t48421, NM(198), SITE(30552)); Value mixc14_25251 = get(t48421, NM(199), SITE(30553)); Value L3_25252 = get(t48421, NM(154), SITE(30554)); Value tone3_25253 = get(t48421, NM(256), SITE(30555)); Value world_25254 = get(t48421, NM(101), SITE(30556)); Value f3_25255 = get(t48421, NM(166), SITE(30557)); Value dz_25256 = get(t48421, NM(257), SITE(30558)); Value PX_25257 = get(t48421, NM(268), SITE(30559)); Value PY_25258 = get(t48421, NM(269), SITE(30560)); double m3_25259 = (num(f3_25255) / num(add(z_25242, dz_25256))); double F6_25260 = 260.0; Value sd_25261 = get(world_25254, NM(86), SITE(30561)); double D9_25262 = (less(z_25242, Value(200.0), 1) ? 5.0 : 2.6); double a2_25264 = std::floor(((num(i0_25243) * num(dx_25246)) / D9_25262)); double b_25265 = std::ceil(((num(add(i0_25243, N8_25244)) * num(dx_25246)) / D9_25262));
for (Walk t48422(listed({Value(1.0), Value(0.0)})); t48422.next();) { Value pale2_25267 = t48422.now();
{
Value post2_25268 = Value(array()); Value rail3_25269 = Value(array());
{ double i_25271 = a2_25264;
for (; (i_25271 < b_25265); (i_25271 = (i_25271 + 1.0))) {
{
double X_25272 = (i_25271 * D9_25262); double j_25273 = std::floor((X_25272 / F6_25260));
if (((((!equal(Value((less(({ const Value t48424[] = {sd_25261, add(Value(1770.0), n3_25241), Value(j_25273)}; call(G.hash_29, undefined, t48424, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_25267) || less(({ const Value t48425[] = {sd_25261, add(Value(1773.0), n3_25241), Value(j_25273)}; call(G.hash_29, undefined, t48425, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t48426[] = {K_25240, Value(X_25272), TX(2048)}; call(G.share4_2410, undefined, t48426, uint32_t(3)); }), Value(0.6), 0)) || (less(z_25242, Value(130.0), 0) && !truthy(({ const Value t48427 = K_25240; ({ const Value t48428[] = {Value(X_25272), Value(24.0)}; invoke(t48427, NM(277), SITE(30562), t48428, uint32_t(2)); }); })))) || less(({ const Value t48429 = get(K_25240, NM(63), SITE(30563)); ({ const Value t48430[] = {Value(X_25272), z_25242}; invoke(t48429, NM(278), SITE(30564), t48430, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_25274 = ({ const Value t48431[] = {Value(X_25272), z_25242}; call(PX_25257, undefined, t48431, uint32_t(2)); }); Value y_25275 = f2882(X_25272, PY_25258, K_25240, z_25242);
if ((less(x_25274, Value((num(get(get(K_25240, NM(212), SITE(30565)), NM(0), SITE(30566))) - 20.0)), 0) || less(x_25274, add(get(K_25240, NM(272), SITE(30567)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t48432 = post2_25268; ({ const Value t48433[] = {listed({x_25274, y_25275})}; invoke(t48432, NM(5), SITE(30568), t48433, uint32_t(1)); }); });
if ((less(({ const Value t48434[] = {sd_25261, add(Value(1776.0), n3_25241), Value(double(i32(i_25271) >> (u32(5.0) & 31)))}; call(G.hash_29, undefined, t48434, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t48435 = K_25240; ({ const Value t48436[] = {Value((X_25272 + D9_25262)), Value(24.0)}; invoke(t48435, NM(277), SITE(30569), t48436, uint32_t(2)); }); })) && less(z_25242, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t48437 = rail3_25269; ({ const Value t48438[] = {listed({x_25274, y_25275, ({ const Value t48439[] = {Value((X_25272 + D9_25262)), z_25242}; call(PX_25257, undefined, t48439, uint32_t(2)); }), f2882((X_25272 + D9_25262), PY_25258, K_25240, z_25242)})}; invoke(t48437, NM(5), SITE(30570), t48438, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_25268, SITE(30571)))) {
continue;
}
Value col_25270 = ({ const Value t48440[] = {({ const Value t48441[] = {z_25242, ({ const Value t48442 = L3_25252; ({ const Value t48443[] = {(truthy(pale2_25267) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t48442, NM(237), SITE(30572), t48443, uint32_t(1)); }); })}; call(tone3_25253, undefined, t48441, uint32_t(2)); }), get(L3_25252, NM(63), SITE(30573)), Value((0.1 + (0.4 * (1.0 - num(get(L3_25252, NM(231), SITE(30574)))))))}; call(mixc14_25251, undefined, t48440, uint32_t(3)); });
(void)({ const Value t48444 = c2_25249; invoke(t48444, NM(141), SITE(30575), nullptr, uint32_t(0)); });
for (Walk t48445(rail3_25269); t48445.next();) { const Value t48446 = listOf(t48445.now()); Value x_25276 = element(t48446, 0.0); Value y_25277 = element(t48446, 1.0); Value x2_25278 = element(t48446, 2.0); Value y2_25279 = element(t48446, 3.0);
for (Walk t48447((less(z_25242, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t48447.next();) { Value h4_25280 = t48447.now();
{
(void)({ const Value t48448 = c2_25249; ({ const Value t48449[] = {x_25276, Value((num(y_25277) - (num(h4_25280) * m3_25259)))}; invoke(t48448, NM(148), SITE(30576), t48449, uint32_t(2)); }); });
(void)({ const Value t48450 = c2_25249; ({ const Value t48451[] = {x2_25278, Value((num(y2_25279) - (num(h4_25280) * m3_25259)))}; invoke(t48450, NM(147), SITE(30577), t48451, uint32_t(2)); }); });
}
}
}
(void)({ const Value t48453 = ({ const Value t48452[] = {col_25270, Value(0.95)}; call(css11_25250, undefined, t48452, uint32_t(2)); }); set(c2_25249, NM(140), t48453, SITE(30578)); t48453; });
(void)({ const double t48454 = Jmax(0.8, (0.15 * m3_25259)); set(c2_25249, NM(144), Value(t48454), SITE(30579)); t48454; });
(void)({ const Value t48455 = c2_25249; invoke(t48455, NM(145), SITE(30580), nullptr, uint32_t(0)); });
(void)({ const Value t48456 = c2_25249; invoke(t48456, NM(141), SITE(30581), nullptr, uint32_t(0)); });
for (Walk t48457(post2_25268); t48457.next();) { const Value t48458 = listOf(t48457.now()); Value x_25281 = element(t48458, 0.0); Value y_25282 = element(t48458, 1.0);
{
(void)({ const Value t48459 = c2_25249; ({ const Value t48460[] = {x_25281, y_25282}; invoke(t48459, NM(148), SITE(30582), t48460, uint32_t(2)); }); });
(void)({ const Value t48461 = c2_25249; ({ const Value t48462[] = {x_25281, Value((num(y_25282) - (1.5 * m3_25259)))}; invoke(t48461, NM(147), SITE(30583), t48462, uint32_t(2)); }); });
}
}
(void)({ const double t48463 = Jmax(0.9, (0.14 * m3_25259)); set(c2_25249, NM(144), Value(t48463), SITE(30584)); t48463; });
(void)({ const Value t48464 = c2_25249; invoke(t48464, NM(145), SITE(30585), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roofAt 84236
double f2941(Value h4_25785, Value X_25786, Value z_25787, Value sd_25788) { Globals& G = *now_; 
double rag_25789 = ({ double t49889 = (6.0 + (num(z_25787) * 0.035)); (t49889 * num(({ const Value t49886[] = {sd_25788, Value(7010.0), Value(({ double t49888 = ({ double t49887 = Jmod(num(get(h4_25785, NM(86), SITE(31366))), 97.0); (t49887 + (num(z_25787) / 60.0)); }); (t49888 + (num(X_25786) / (30.0 + (num(z_25787) * 0.12)))); }))}; call(G.noise_30, undefined, t49886, uint32_t(3)); }))); }); double d_25790 = ({ double t49894 = ((({ double t49890 = (num(X_25786) - num(get(h4_25785, NM(75), SITE(31367)))); Jmin(t49890, (num(get(h4_25785, NM(76), SITE(31368))) - num(X_25786))); }) + rag_25789) - 4.0); (t49894 - (less(z_25787, Value(40.0), 1) ? ({ double t49893 = (num(z_25787) * 0.05); (t49893 * (0.5 + (0.5 * num(({ const Value t49891[] = {sd_25788, Value(7011.0), Value(({ double t49892 = Jmod(num(get(h4_25785, NM(86), SITE(31369))), 89.0); (t49892 + (num(z_25787) / 90.0)); }))}; call(G.noise_30, undefined, t49891, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_25790 <= 0.0)) {
return (-9.0);
}
double side7_25791 = (1.0 - std::exp(((-d_25790) / (equal(get(h4_25785, NM(9), SITE(31370)), TX(2092)) ? 46.0 : 62.0)))); double u_25792 = (num(z_25787) / num(get(h4_25785, NM(109), SITE(31371)))); double arch4_25793 = (equal(get(h4_25785, NM(9), SITE(31372)), TX(2092)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_25792) * u_25792)))) : (1.0 - ((0.28 * u_25792) * u_25792))); double rough_25794 = ({ double t49899 = (1.0 + ({ double t49896 = (equal(get(h4_25785, NM(9), SITE(31373)), TX(2092)) ? 0.1 : 0.055); (t49896 * num(({ const Value t49895[] = {sd_25788, Value(7012.0), add(Value((num(X_25786) / (24.0 + (num(z_25787) * 0.1)))), z_25787)}; call(G.noise_30, undefined, t49895, uint32_t(3)); }))); })); (t49899 + (0.05 * num(({ const Value t49897[] = {sd_25788, Value(7013.0), Value(({ double t49898 = (num(X_25786) / (7.0 + (num(z_25787) * 0.03))); (t49898 + (num(z_25787) * 3.0)); }))}; call(G.noise_30, undefined, t49897, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_25785, NM(407), SITE(31374))) * arch4_25793) * side7_25791) - 4.0) * rough_25794)));
}
// r 85921
Value f2995(Value n3_26217, Value Q_26196, double key7_26201, Box* i_26208) { Globals& G = *now_; 
return ({ const Value t50764[] = {add(get(Q_26196, NM(86), SITE(31984)), Value(key7_26201)), add(Value(7320.0), n3_26217), i_26208->v}; call(G.hash_29, undefined, t50764, uint32_t(3)); });
}
Value w2995(const Call& c) { (void)c; const Value Q_26196 = c.fn->held_()[0]; const double key7_26201 = num(c.fn->held_()[1]); Box* i_26208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2995(c[0], Q_26196, key7_26201, i_26208)); }
// PY 87238
Value w3145(const Call& c) { (void)c;     Value h4_27092 = c[0]; 
return Value((-num(h4_27092)));
}
// function 89272
Value w3236(const Call& c) { (void)c;   const double N8_27813 = num(c.fn->held_()[0]); const Value x_27809 = c.fn->held_()[1];  Value __27816 = c[0]; Value q2_27817 = c[1]; 
double u_27818 = (((num(q2_27817) / (N8_27813 - 1.0)) * 2.0) - 1.0);
return listed({add(x_27809, Value((u_27818 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_27818 * u_27818)))))});
}
// function 92398
Value w3429(const Call& c) { (void)c;     Value q2_29246 = c[0]; 
return Value(equal(({ Value t57827; t57827 = ({ const Value t57828 = q2_29246; if (t57828.none()) goto L57826; get(t57828, NM(70), SITE(36028)); }); L57826: t57827; }), TX(2192)));
}
// function 94820
Value w3553(const Call& c) { (void)c;     Value v_30230 = c[0]; 
return Value((num(v_30230) * 0.9));
}
// r 95916
Value f3557(double n3_30278, double id_30273) { Globals& G = *now_; 
return ({ const Value t60758[] = {Value(id_30273), Value(n3_30278), Value(91.0)}; call(G.hash_29, undefined, t60758, uint32_t(3)); });
}
// fill 97249
Value w3578(const Call& c) { (void)c; Value self = c.self;  const Value own8_30323 = c.fn->held_()[0]; Box* told5_30327 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_30319 = c.fn->held_()[3]; const Value Y_30320 = c.fn->held_()[4]; const Value out9_30322 = c.fn->held_()[5]; Box* n3_30328 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_30404 = c[0]; Value r_30405 = c[1]; 
(void)({ const Value t60889 = get(own8_30323, NM(143), SITE(37572)); ({ const Value t60890[] = {self, argumentsOf(c)}; invoke(t60889, NM(1642), SITE(37573), t60890, uint32_t(2)); }); });
if (truthy(({ const Value t60891 = q2_30404; !truthy(t60891) ? t60891 : Value(equal(Value(kindOf(q2_30404)), TX(200))); }))) {
return undefined;
}
if (truthy(told5_30327->v)) {
return undefined;
}
(void)(told5_30327->v = Value(true));
for (Walk t60892(subs_30325->v); t60892.next();) { Value l_30406 = t60892.now();
(void)f3566(l_30406, self, X_30319, Y_30320, out9_30322, n3_30328);
}
return undefined;
}
// plot2 97693
Value f3591(Value sc_30507, Value X_30508, Value n3_30509, Value side7_30510) { Globals& G = *now_; 
Value w_30511 = get(sc_30507, NM(30), SITE(37615)); Value id_30512 = get(get(w_30511, NM(63), SITE(37616)), NM(1), SITE(37617)); Value T4_30513 = element(G.PLOTS_3047, id_30512); Value W8_30514 = ({ Value t61024; t61024 = ({ const Value t61025 = T4_30513; if (t61025.none()) goto L61023; element(t61025, element(G.Z4_3044, n3_30509)); }); L61023: t61024; });
if (((!truthy(W8_30514) || less(element(G.Z4_3044, n3_30509), Value(900.0), 1)) || less(({ const Value t61026 = w_30511; ({ const Value t61027[] = {X_30508, Value(function(w3592, "", 1, {}, 2))}; invoke(t61026, NM(274), SITE(37618), t61027, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_30515 = equal(id_30512, TX(60)); double k_30516 = (less(side7_30510, Value(0.0), 1) ? G.OTHER_3045 : 0.0); Value sd_30517 = get(w_30511, NM(86), SITE(37619));
Box* i_30518 = box(Value(std::floor((num(X_30508) / num(W8_30514)))));
if (less(({ const Value t61028[] = {w_30511, i_30518->v, W8_30514, n3_30509, Value(asia2_30515), Value(k_30516)}; call(G.cross2_3050, undefined, t61028, uint32_t(6)); }), X_30508, 1)) {
(i_30518->v = Value((num(i_30518->v) - 1.0)));
}

Value a2_30520 = ({ const Value t61029[] = {w_30511, i_30518->v, W8_30514, n3_30509, Value(asia2_30515), Value(k_30516)}; call(G.cross2_3050, undefined, t61029, uint32_t(6)); }); Value b_30521 = ({ const Value t61030[] = {w_30511, add(i_30518->v, Value(1.0)), W8_30514, n3_30509, Value(asia2_30515), Value(k_30516)}; call(G.cross2_3050, undefined, t61030, uint32_t(6)); });
if ((less(f3593(0.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509), Value((asia2_30515 ? 0.93 : 0.9)), 1) || less(({ const Value t61031 = get(sc_30507, NM(63), SITE(37620)); ({ const Value t61032[] = {X_30508, element(G.Z4_3044, n3_30509)}; invoke(t61031, NM(278), SITE(37621), t61032, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t61036 = listOf(({ const Value t61033 = (asia2_30515 ? G.crop_5936 : G.crop2_2796); ({ const Value t61034[] = {({ Value t61035 = get(sc_30507, NM(308), SITE(37622)); add(t61035, Value(((num(f3593(1.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)) - 0.5) * (asia2_30515 ? 34.0 : 16.0)))); })}; call(t61033, undefined, t61034, uint32_t(1)); }); })); Value c2_30522 = element(t61036, 0.0); Value u_30523 = element(t61036, 1.0);
if ((!asia2_30515 && less(f3593(7.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509), Value(0.1), 0))) {
(void)(c2_30522 = TX(2188));
}
Value q2_30524 = (equal(c2_30522, TX(2188)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_30522, TX(47)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_30522, TX(13)) ? ({ const Value t61037[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_30523))))}; call(G.mixc4_3046, undefined, t61037, uint32_t(3)); }) : (equal(c2_30522, TX(20)) ? (asia2_30515 ? ({ const Value t61038[] = {({ const Value t61039[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_30523}; call(G.mixc4_3046, undefined, t61039, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3593(3.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)) * 0.5))}; call(G.mixc4_3046, undefined, t61038, uint32_t(3)); }) : ({ const Value t61040[] = {({ const Value t61041[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t61042[] = {u_30523, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t61042, uint32_t(3)); })}; call(G.mixc4_3046, undefined, t61041, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t61044 = (num(({ const Value t61043[] = {u_30523, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t61043, uint32_t(3)); })) * 0.7); (t61044 + (num(f3593(3.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)) * 0.12)); }))}; call(G.mixc4_3046, undefined, t61040, uint32_t(3)); })) : (equal(c2_30522, TX(1968)) ? (asia2_30515 ? ({ const Value t61045[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t61046[] = {add(u_30523, Value((0.3 * (num(f3593(3.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t61046, uint32_t(3)); })}; call(G.mixc4_3046, undefined, t61045, uint32_t(3)); }) : ({ const Value t61047[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61048[] = {add(u_30523, Value((0.3 * (num(f3593(3.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t61048, uint32_t(3)); })}; call(G.mixc4_3046, undefined, t61047, uint32_t(3)); })) : (asia2_30515 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t61049[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3593(4.0, sd_30517, asia2_30515, i_30518, k_30516, n3_30509)}; call(G.mixc4_3046, undefined, t61049, uint32_t(3)); })))))));
return listed({(asia2_30515 ? ({ const Value t61050 = sc_30507; ({ const Value t61051[] = {f699(q2_30524, undefined)}; invoke(t61050, NM(326), SITE(37623), t61051, uint32_t(1)); }); }) : f699(q2_30524, undefined)), Value((equal(c2_30522, TX(47)) && less(get(sc_30507, NM(307), SITE(37624)), Value(0.35), 0))), a2_30520, b_30521});
}
// towers2 97744
Value f3601(Value sc_30571, Value L3_30572, Value out9_30573, double S03_30574, Value len_30575, Value put6_30576) { Globals& G = *now_; 
Value w_30577 = get(sc_30571, NM(30), SITE(37653)); Value sd_30578 = get(w_30577, NM(86), SITE(37654));
if (truthy(({ const bool t61109 = !equal(get(get(w_30577, NM(63), SITE(37655)), NM(1), SITE(37656)), TX(60)); t61109 ? Value(t61109) : get(w_30577, NM(71), SITE(37657)); }))) {
return undefined;
}
Value any2_30579 = ({ const Value t61110 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61111[] = {Value(function(w3602, "", 1, {w_30577, Value(S03_30574), len_30575}, 2))}; invoke(t61110, NM(8), SITE(37658), t61111, uint32_t(1)); }); });
if (!truthy(any2_30579)) {
return undefined;
}
for (Walk t61112(listed({Value((-1.0)), Value(1.0)})); t61112.next();) { Value side7_30582 = t61112.now();
for (Walk t61113(listed({listed({G.KARST2_3052, TX(1973)}), listed({G.KARST2_3052, TX(1974)}), listed({G.STACKS2_3053, TX(1975)})})); t61113.next();) { const Value t61114 = listOf(t61113.now()); Value T4_30583 = element(t61114, 0.0); Value kind3_30584 = element(t61114, 1.0);
for (Keys t61115(T4_30583); t61115.next();) { Value key7_30585 = t61115.now();
{
double z_30586 = num(key7_30585); const Value t61116 = listOf(element(T4_30583, key7_30585)); Value G15_30587 = element(t61116, 0.0); Value p_30588 = element(t61116, 1.0); Value lo_30589 = element(t61116, 2.0); Value hi_30590 = element(t61116, 3.0); Value n3_30591 = ({ const Value t61117[] = {Value(z_30586)}; call(G.rowOf2_3048, undefined, t61117, uint32_t(1)); });
if (((equal(kind3_30584, TX(1974)) && (z_30586 < 1000.0)) || (less(side7_30582, Value(0.0), 1) && !equal(kind3_30584, TX(1973))))) {
continue;
}
{ double i_30592 = (std::floor((S03_30574 / num(G15_30587))) - 1.0);
for (; ({ double t61119 = ((i_30592 + 0.1) * num(G15_30587)); less(Value(t61119), add(Value(S03_30574), len_30575), 0); }); (i_30592 = (i_30592 + 1.0))) {
{
double j_30593 = ({ double t61120 = i_30592; (t61120 + (less(side7_30582, Value(0.0), 1) ? G.OTHER_3045 : 0.0)); }); double X_30595 = (({ double t61121 = (i_30592 + 0.1); (t61121 + (0.8 * num(f3604(1.0, sd_30578, n3_30591, j_30593)))); }) * num(G15_30587));
if ((((X_30595 < S03_30574) || less(Value(X_30595), add(Value(S03_30574), len_30575), 3)) || less(f3604(0.0, sd_30578, n3_30591, j_30593), p_30588, 1))) {
continue;
}
Value a2_30596 = ({ const Value t61122 = w_30577; ({ const Value t61123[] = {Value(X_30595), Value(function(w3605, "", 1, {kind3_30584}, 2))}; invoke(t61122, NM(274), SITE(37659), t61123, uint32_t(2)); }); });
if ((less(a2_30596, Value((equal(kind3_30584, TX(1975)) ? 0.5 : 0.2)), 0) || (equal(kind3_30584, TX(1975)) ? less(({ const Value t61124[] = {sd_30578, Value(1911.0), Value(((X_30595 / 2100.0) + z_30586))}; call(G.noise_30, undefined, t61124, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61126 = ({ const Value t61125[] = {sd_30578, Value(1910.0), Value(((X_30595 + (less(side7_30582, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_30, undefined, t61125, uint32_t(3)); }); less(t61126, Value(((1.0 - (2.0 * num((equal(kind3_30584, TX(1974)) ? Value(0.62) : a2_30596)))) * 0.42)), 1); })))) {
continue;
}
bool sea_30597 = !equal(kind3_30584, TX(1973)); double h4_30598 = ({ Value t61128 = ({ const Value t61127[] = {lo_30589, hi_30590, Value(Jpow(num(f3604(3.0, sd_30578, n3_30591, j_30593)), 1.5))}; call(G.mix_26, undefined, t61127, uint32_t(3)); }); (num(t61128) * (equal(kind3_30584, TX(1974)) ? 0.8 : 1.0)); });
if ((sea_30597 && equal(({ const Value t61129 = sc_30571; ({ const Value t61130[] = {Value(X_30595), Value(z_30586), Value((-1.0))}; invoke(t61129, NM(1451), SITE(37660), t61130, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61133 = (h4_30598 * num(({ const Value t61131[] = {Value(0.55), Value(1.25), ({ const Value t61132[] = {Value(j_30593), Value(4.0)}; call(G.hash_29, undefined, t61132, uint32_t(2)); })}; call(G.mix_26, undefined, t61131, uint32_t(3)); }))); f3606(sc_30571, L3_30572, out9_30573, X_30595, z_30586, side7_30582, h4_30598, t61133, add(Value((j_30593 * 31.0)), n3_30591), sea_30597, put6_30576); });
if (less(f3604(6.0, sd_30578, n3_30591, j_30593), Value(0.5), 0)) {
{
double q2_30601 = (h4_30598 * (0.42 + (0.3 * num(f3604(9.0, sd_30578, n3_30591, j_30593)))));
(void)({ double t61137 = (X_30595 + ({ double t61134 = (h4_30598 * (less(f3604(7.0, sd_30578, n3_30591, j_30593), Value(0.5), 0) ? (-1.0) : 1.0)); (t61134 * (0.5 + (0.3 * num(f3604(8.0, sd_30578, n3_30591, j_30593))))); })); double t61138 = (q2_30601 * num(({ const Value t61135[] = {Value(0.55), Value(1.25), ({ const Value t61136[] = {Value((j_30593 + 5000.0)), Value(4.0)}; call(G.hash_29, undefined, t61136, uint32_t(2)); })}; call(G.mix_26, undefined, t61135, uint32_t(3)); }))); f3606(sc_30571, L3_30572, out9_30573, t61137, z_30586, side7_30582, q2_30601, t61138, add(Value(((j_30593 + 5000.0) * 31.0)), n3_30591), sea_30597, put6_30576); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 98055
Value w3635(const Call& c) { (void)c;   const Value ro_30815 = c.fn->held_()[0];  Value p2_30838 = c[0]; 
return add(f3632(p2_30838), Value(0.4));
}
// arch 98513
Value f3645(Value q2_30889) { 
double a2_30890 = ((-num(get(q2_30889, NM(1647), SITE(37870)))) - 1.0); Value b_30891 = add(get(q2_30889, NM(1648), SITE(37871)), Value(1.0)); double m3_30892 = (num(add(Value(a2_30890), b_30891)) / 2.0); double r_30893 = ((num(b_30891) - a2_30890) / 2.0); double n3_30894 = 12.0; Value l_30895 = listed({listed({Value(a2_30890), Value(0.0)})});
{ double i_30896 = 0.0;
for (; (i_30896 <= n3_30894); (i_30896 = (i_30896 + 1.0))) {
{
double u_30897 = (-std::cos(((M_PI * i_30896) / n3_30894)));
(void)({ const Value t61512 = l_30895; ({ const Value t61513[] = {listed({Value((m3_30892 + (r_30893 * u_30897))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_30897 * u_30897)))), 0.92))))})}; invoke(t61512, NM(5), SITE(37872), t61513, uint32_t(1)); }); });
}
} }
(void)({ const Value t61514 = l_30895; ({ const Value t61515[] = {listed({b_30891, Value(0.0)})}; invoke(t61514, NM(5), SITE(37873), t61515, uint32_t(1)); }); });
return l_30895;
}
// high4 98551
double f3653(Value o_30956, Value B12_30912, double mid6_30925, double wide4_30926) { Globals& G = *now_; 
return ({ double t61700 = (G.TOP5_3089 + 0.75); (t61700 + (truthy(({ const Value t61699 = get(B12_30912, NM(602), SITE(37960)); !truthy(t61699) ? t61699 : Value((std::fabs((num(o_30956) - mid6_30925)) < Jmin((wide4_30926 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 101111
Value w3736(const Call& c) { (void)c;   const Value X_31540 = c.fn->held_()[0]; const double n3_31548 = num(c.fn->held_()[1]); const double e_31550 = num(c.fn->held_()[2]); const Value h4_31545 = c.fn->held_()[3]; const Value o_31542 = c.fn->held_()[4]; const double w_31543 = num(c.fn->held_()[5]); const bool whole2_31547 = truthy(c.fn->held_()[6]);  Value u_31560 = c[0]; Value k_31561 = c[1]; 
return listed({({ Value t62566 = add(X_31540, u_31560); add(t62566, Value((equal(k_31561, Value(n3_31548)) ? (-e_31550) : (truthy(k_31561) ? (0.2 * (num(({ const Value t62565[] = {Value(94.0), k_31561}; call(h4_31545, undefined, t62565, uint32_t(2)); })) - 0.5)) : (e_31550 * 0.5))))); }), ({ Value t62567 = add(o_31542, Value(w_31543)); add(t62567, Value(f3734(k_31561, 1.0, whole2_31547, h4_31545, w_31543))); })});
}
// function 101229
Value w3754(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31676 = c[0]; Value X_31677 = c[1]; Value h4_31678 = c[2]; 
if (less(({ const Value t62684[] = {Value(0.0)}; call(h4_31678, undefined, t62684, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_31679 = ({ Value t62686 = add(L3_31470, Value(1.0)); add(t62686, Value((7.6 * num(({ const Value t62685[] = {Value(1.0)}; call(h4_31678, undefined, t62685, uint32_t(1)); }))))); }); double k_31680 = ((num(({ const Value t62687[] = {Value(2.0)}; call(h4_31678, undefined, t62687, uint32_t(1)); })) - 0.5) * 5.0); double g_31681 = (5.0 + (9.0 * num(({ const Value t62688[] = {Value(3.0)}; call(h4_31678, undefined, t62688, uint32_t(1)); }))));
for (Walk t62689(listed({Value(0.0), Value(1.45)})); t62689.next();) { Value e_31682 = t62689.now();
{
Value l_31683 = Value(array());
{ double j_31684 = 0.0;
for (; (j_31684 < 6.0); (j_31684 = (j_31684 + 1.0))) {
{
double u_31685 = (j_31684 / 5.0);
Value oo_31686 = add(add(o_31679, e_31682), Value(((k_31680 * u_31685) * u_31685)));
(void)({ const Value t62691 = l_31683; ({ const Value t62692[] = {listed({add(X_31677, Value((g_31681 * u_31685))), Value(Jmax(num(L3_31470), Jmin(num(R3_31471), num(oo_31686))))})}; invoke(t62691, NM(5), SITE(38376), t62692, uint32_t(1)); }); });
}
} }
(void)({ const Value t62693 = out9_31469; ({ const Value t62694[] = {made(SHAPE(580), {l_31683, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t62693, NM(5), SITE(38377), t62694, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bf 103707
double f3846(Value y_32328, Box* B12_32300, Value o_32315, Value r4_32309, Value rise_32316, Value back4_32317) { Globals& G = *now_; 
return ({ double t64228 = (num(B12_32300->v) - num(o_32315)); (t64228 + (num(({ const Value t64227[] = {Value(((num(y_32328) - num(get(r4_32309, NM(611), SITE(39620)))) / num(rise_32316)))}; call(G.clamp_25, undefined, t64227, uint32_t(1)); })) * num(back4_32317))); });
}
Value w3846(const Call& c) { (void)c; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_32315 = c.fn->held_()[1]; const Value r4_32309 = c.fn->held_()[2]; const Value rise_32316 = c.fn->held_()[3]; const Value back4_32317 = c.fn->held_()[4]; return Value(f3846(c[0], B12_32300, o_32315, r4_32309, rise_32316, back4_32317)); }
// lit6 103794
Value f3876(Value q2_32464, Value tone3_32269) { Globals& G = *now_; 
return (truthy(({ const Value t64340 = ({ const Value t64336 = get(tone3_32269, NM(300), SITE(39683)); !truthy(t64336) ? t64336 : q2_32464; }); !truthy(t64340) ? t64340 : Value(({ Value t64339 = ({ const Value t64337[] = {q2_32464}; call(G.lum_3237, undefined, t64337, uint32_t(1)); }); less(t64339, Value(((2.4 * num(({ const Value t64338[] = {get(tone3_32269, NM(317), SITE(39684))}; call(G.lum_3237, undefined, t64338, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_32269, NM(317), SITE(39682)) : q2_32464);
}
// b1 103941
Value f3916(Value q2_32630) { 
return (truthy(get(q2_32630, NM(200), SITE(39864))) ? get(get(q2_32630, NM(200), SITE(39858)), NM(76), SITE(39859)) : ({ Value t64546 = get(get(q2_32630, NM(64), SITE(39860)), NM(76), SITE(39861)); add(t64546, get(get(q2_32630, NM(64), SITE(39862)), NM(842), SITE(39863))); }));
}
// lamp8 104425
Value f3979(Value px3_33036, Value py2_33037, Value lit6_33038, Value c2_33039, double k_33040, Value x_33019, double r_33026) { Globals& G = *now_; if (missing(k_33040)) k_33040 = 1.0; 
if (truthy(lit6_33038)) {
{
Value g_33041 = ({ const Value t65083 = x_33019; ({ const Value t65084[] = {px3_33036, py2_33037, Value(0.0), px3_33036, py2_33037, Value(((r_33026 * 2.1) * k_33040))}; invoke(t65083, NM(244), SITE(40323), t65084, uint32_t(6)); }); });
(void)({ const Value t65085 = g_33041; ({ const Value t65086[] = {Value(0.0), add(c2_33039, TX(2418))}; invoke(t65085, NM(234), SITE(40324), t65086, uint32_t(2)); }); });
(void)({ const Value t65087 = g_33041; ({ const Value t65088[] = {Value(1.0), add(c2_33039, TX(2419))}; invoke(t65087, NM(234), SITE(40325), t65088, uint32_t(2)); }); });
(void)({ const Value t65089 = g_33041; set(x_33019, NM(49), t65089, SITE(40326)); t65089; });
(void)({ const Value t65090 = x_33019; invoke(t65090, NM(141), SITE(40327), nullptr, uint32_t(0)); });
(void)({ const Value t65091 = x_33019; ({ const Value t65092[] = {px3_33036, py2_33037, Value(((r_33026 * 2.1) * k_33040)), Value(0.0), Value(G.TAU54_3274)}; invoke(t65091, NM(158), SITE(40328), t65092, uint32_t(5)); }); });
(void)({ const Value t65093 = x_33019; invoke(t65093, NM(143), SITE(40329), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65094 = x_33019; invoke(t65094, NM(141), SITE(40330), nullptr, uint32_t(0)); });
(void)({ const Value t65095 = x_33019; ({ const Value t65096[] = {px3_33036, py2_33037, Value((r_33026 * k_33040)), Value(0.0), Value(G.TAU54_3274)}; invoke(t65095, NM(158), SITE(40331), t65096, uint32_t(5)); }); });
(void)({ const Value t65097 = (truthy(lit6_33038) ? c2_33039 : TX(243)); set(x_33019, NM(49), t65097, SITE(40332)); t65097; });
(void)({ const Value t65098 = x_33019; invoke(t65098, NM(143), SITE(40333), nullptr, uint32_t(0)); });
(void)({ const Value t65099 = (truthy(lit6_33038) ? TX(1348) : TX(2420)); set(x_33019, NM(140), t65099, SITE(40334)); t65099; });
(void)({ const double t65100 = (truthy(lit6_33038) ? 0.8 : 1.1); set(x_33019, NM(144), Value(t65100), SITE(40335)); t65100; });
(void)({ const Value t65101 = x_33019; invoke(t65101, NM(145), SITE(40336), nullptr, uint32_t(0)); });
return undefined;
}
// function 105074
Value w4005(const Call& c) { (void)c;     Value a2_33224 = c[0]; Value b_33225 = c[1]; 
return Value(({ Value t65547 = get(b_33225, NM(768), SITE(40645)); (num(t65547) - num(get(a2_33224, NM(768), SITE(40646)))); }));
}
// function 105536
Value w4040(const Call& c) { (void)c;   const double h4_33387 = num(c.fn->held_()[0]); const Value q2_33386 = c.fn->held_()[1]; const Value out9_33315 = c.fn->held_()[2]; const Value cache2_33320 = c.fn->held_()[3]; const Value sc_33313 = c.fn->held_()[4]; const Value S03_33317 = c.fn->held_()[5];  const Value t66109 = listOf(c[0]); Value X_33388 = element(t66109, 0.0); Value o_33389 = element(t66109, 1.0); Value i_33390 = c[1]; 
return f4048(X_33388, o_33389, add(Value(h4_33387), ({ const Value t66113 = ({ Value t66111; t66111 = ({ const Value t66112 = get(q2_33386, NM(33), SITE(40907)); if (t66112.none()) goto L66110; element(t66112, i_33390); }); L66110: t66111; }); truthy(t66113) ? t66113 : Value(0.0); })), out9_33315, cache2_33320, sc_33313, S03_33317);
}
// any2 106267
bool f4153(Value k_34139, Value S03_34099, Value S110_34100, Value w_34097) { 
return less(({ Value t67185 = ({ Value t67184 = f4151(S03_34099, k_34139, w_34097); add(t67184, f4151(Value((num(add(S03_34099, S110_34100)) / 2.0)), k_34139, w_34097)); }); add(t67185, f4151(S110_34100, k_34139, w_34097)); }), Value(0.4), 1);
}
// find2 108374
Value f4171(Value y_34262, double dir_34263, Value from3_34241, Value len_34240, Value corner4_34245, Value turn5_34249, Value W8_34237, double reach6_34248, Value X_34238) { Globals& G = *now_; 
Value z0_34264 = ((dir_34263 > 0.0) ? from3_34241 : len_34240);
double q2_34265 = 0.0;
if (((!truthy(corner4_34245) || (dir_34263 < 0.0)) || !truthy(({ const Value t67249[] = {corner4_34245, y_34262}; call(G.round8_3440, undefined, t67249, uint32_t(2)); })))) {
{
Value l_34266 = element(turn5_34249, ((dir_34263 > 0.0) ? 0.0 : 1.0)); Value w_34267 = ({ const Value t67250[] = {y_34262}; call(W8_34237, undefined, t67250, uint32_t(1)); });
{ double i_34268 = (num(lengthOf(l_34266, SITE(41691))) - 1.0);
for (; (i_34268 >= 0.0); (i_34268 = (i_34268 - 1.0))) {
if (((num(w_34267) * num(element(l_34266, i_34268))) > 0.43)) {
return add(z0_34264, Value(((dir_34263 * (i_34268 + 1.0)) / 2.0)));
}
} }
return z0_34264;
}
}
{ double d_34269 = 0.0;
for (; (d_34269 < reach6_34248); (void)(d_34269 = (d_34269 + 0.5))) {
if ((std::fabs(({ Value t67255 = ({ const Value t67253[] = {y_34262, add(z0_34264, Value((dir_34263 * (d_34269 + 0.5))))}; call(X_34238, undefined, t67253, uint32_t(2)); }); (num(t67255) - num(({ const Value t67254[] = {y_34262, add(z0_34264, Value((dir_34263 * d_34269)))}; call(X_34238, undefined, t67254, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_34265 = (d_34269 + 0.5));
}
} }
return add(z0_34264, Value((dir_34263 * q2_34265)));
}
// up6 108786
double f4257(double m4_34701, Value Ol_34633, Value len_34625) { 
return (({ Value t68396 = f4256(m4_34701, Ol_34633, len_34625); (num(t68396) - num(f4256((m4_34701 - 12.0), Ol_34633, len_34625))); }) / 12.0);
}
// quad2 109141
Value f4339(Value q2_35126, Value f3_35127, double k_35128, double md_35129, Value n4_35130, Value put6_34663, Value V3_34662, Value len_34625) { 
for (Walk t68760(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68760.next();) { Value i_35131 = t68760.now();
(void)({ Value t68762 = element(q2_35126, i_35131); f4275(t68762, ({ const Value t68761[] = {element(q2_35126, i_35131)}; call(f3_35127, undefined, t68761, uint32_t(1)); }), Value(k_35128), Value(md_35129), n4_35130, V3_34662, len_34625); });
}
return undefined;
}
// at14 126601
Value f4459(double u_35770, double v_35771, double S37_35767, double C5_35768) { 
return glue({({ const Value t70127 = Value(((30.0 + (S37_35767 * u_35770)) + (C5_35768 * v_35771))); ({ const Value t70128[] = {Value(1.0)}; invoke(t70127, NM(157), SITE(43071), t70128, uint32_t(1)); }); }), TX(25), ({ const Value t70129 = Value((((-13.0) + (C5_35768 * u_35770)) - (S37_35767 * v_35771))); ({ const Value t70130[] = {Value(1.0)}; invoke(t70129, NM(157), SITE(43072), t70130, uint32_t(1)); }); })});
}
// function 127200
Value w4475(const Call& c) { (void)c;      
return Value(1.0);
}
// dim11 132891
Value f4514(Value c2_36047, Value k_36048) { 
return ({ const Value t70562 = c2_36047; ({ const Value t70563[] = {Value(function(w4515, "", 1, {k_36048}, 2))}; invoke(t70562, NM(41), SITE(43355), t70563, uint32_t(1)); }); });
}
// untilStop 137955
Value f4588(Value ghost2_36584, Value finish2_36585, Value end_36586) { 
Value n3_36587 = ({ const Value t71547 = ghost2_36584; ({ const Value t71548[] = {Value(function(w4589, "", 1, {finish2_36585}, 2))}; invoke(t71547, NM(480), SITE(43890), t71548, uint32_t(1)); }); });
if (less(n3_36587, Value(0.0), 0)) {
(void)(n3_36587 = Value((num(lengthOf(ghost2_36584, SITE(43891))) - 1.0)));
}
Value pos_36588 = ({ const Value t71549 = ghost2_36584; ({ const Value t71550[] = {Value(0.0), add(n3_36587, Value(1.0))}; invoke(t71549, NM(197), SITE(43892), t71550, uint32_t(2)); }); });
Value p_36589 = element(pos_36588, n3_36587); double v_36590 = (({ Value t71551 = element(pos_36588, n3_36587); (num(t71551) - num(element(pos_36588, Jmax(0.0, (num(n3_36587) - 1.0))))); }) * 10.0);
double dec_36591 = Jmax(6.9, ({ double t71554 = ({ double t71552 = v_36590; (t71552 * v_36590); }); (t71554 / (2.0 * Jmax(5.0, ({ double t71553 = (num(end_36586) - 12.0); (t71553 - num(p_36589)); })))); }));
while (((v_36590 > 0.0) && less(lengthOf(pos_36588, SITE(43893)), Value(2400.0), 0))) {
{
(void)(v_36590 = Jmax(0.0, (v_36590 - (dec_36591 * 0.1))));
(void)(p_36589 = ({ Value t71555 = p_36589; add(t71555, Value((v_36590 * 0.1))); }));
(void)({ const Value t71556 = pos_36588; ({ const Value t71557[] = {p_36589}; invoke(t71556, NM(5), SITE(43894), t71557, uint32_t(1)); }); });
}
}
return pos_36588;
}
// bodily 145999
bool f4685(Value x_37016, Box* FAULTS2_36736) { 
return equal(get(element(FAULTS2_36736->v, get(x_37016, NM(166), SITE(44755))), NM(1759), SITE(44756)), TX(1437));
}
Value w4685(const Call& c) { (void)c; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4685(c[0], FAULTS2_36736)); }
// function 148465
Value w4866(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_37610 = c.fn->held_()[0]; const Value s2_37609 = c.fn->held_()[1];  Value k2_37616 = c[0]; 
return ({ const bool t74107 = (!truthy(get(element(G.SITS2_4560, k2_37616), NM(391), SITE(46285))) && !truthy(({ const Value t74103 = seen2_37610; ({ const Value t74104[] = {k2_37616}; invoke(t74103, NM(249), SITE(46286), t74104, uint32_t(1)); }); }))); !t74107 ? Value(t74107) : ({ const Value t74105 = element(G.SITS2_4560, k2_37616); ({ const Value t74106[] = {s2_37609}; invoke(t74105, NM(1197), SITE(46287), t74106, uint32_t(1)); }); }); });
}
// function 148511
Value w4874(const Call& c) { (void)c;   const Value what_37640 = c.fn->held_()[0];  Value x_37653 = c[0]; 
return Value(!equal(get(x_37653, NM(166), SITE(46385)), what_37640));
}
// function 149464
Value w4883(const Call& c) { (void)c;   const Value out9_37685 = c.fn->held_()[0];  Value g_37686 = c[0]; Value k_37687 = c[1]; 
return ({ const Value t74347 = out9_37685; ({ const Value t74348[] = {add(TX(3171), k_37687)}; invoke(t74347, NM(5), SITE(46492), t74348, uint32_t(1)); }); });
}
// function 149622
Value w4908(const Call& c) { (void)c;   const Value e_37746 = c.fn->held_()[0];  Value k3_37754 = c[0]; 
return Value(({ Value t74675 = element(get(e_37746, NM(2050), SITE(46824)), k3_37754); !equal(t74675, get(e_37746, NM(2049), SITE(46825))); }));
}
// function 150232
Value w4956(const Call& c) { Globals& G = *now_; (void)c;     Value p_37972 = c[0]; 
return (equal(get(p_37972, NM(911), SITE(47975)), Value(1.0)) ? glue({get(({ Value t75705 = G.CLASSES_4438; element(t75705, get(p_37972, NM(2008), SITE(47967))); }), NM(18), SITE(47968)), TX(3454), get(p_37972, NM(1981), SITE(47969)), TX(3455)}) : glue({({ const Value t75706[] = {({ const Value t75707[] = {get(p_37972, NM(911), SITE(47970))}; call(G.nth_4606, undefined, t75707, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75706, uint32_t(1)); }), TX(3349), get(({ Value t75708 = G.CLASSES_4438; element(t75708, get(p_37972, NM(2008), SITE(47971))); }), NM(18), SITE(47972)), TX(3456), get(p_37972, NM(1981), SITE(47973)), TX(3457), get(p_37972, NM(436), SITE(47974)), TX(3458)}));
}
// today2 150383
Value f4976(Value s2_38012) { Globals& G = *now_; 
Value refs_38013 = ({ Arr* t75887 = array(3); spread(t75887, ({ const Value t75888 = get(s2_38012, NM(1376), SITE(48123)); ({ const Value t75889[] = {Value(function(w4977, "", 1, {}, 2))}; invoke(t75888, NM(41), SITE(48124), t75889, uint32_t(1)); }); })); spread(t75887, (truthy(get(s2_38012, NM(1977), SITE(48125))) ? listed({TX(3176)}) : Value(array()))); spread(t75887, ({ const Value t75890 = get(s2_38012, NM(1983), SITE(48126)); ({ const Value t75891[] = {Value(function(w4978, "", 2, {}, 2))}; invoke(t75890, NM(41), SITE(48127), t75891, uint32_t(1)); }); })); Value{t75887}; }); Value car3_38014 = ({ const Value t75898 = ({ const Value t75897 = ({ const Value t75896 = get(s2_38012, NM(1977), SITE(48128)); truthy(t75896) ? t75896 : element(({ const Value t75894 = ({ const Value t75892 = get(s2_38012, NM(1376), SITE(48129)); ({ const Value t75893[] = {Value(function(w4979, "", 1, {s2_38012}, 2))}; invoke(t75892, NM(4), SITE(48130), t75893, uint32_t(1)); }); }); ({ const Value t75895[] = {Value(function(w4980, "", 2, {}, 2))}; invoke(t75894, NM(21), SITE(48131), t75895, uint32_t(1)); }); }), 0.0); }); truthy(t75897) ? t75897 : element(get(s2_38012, NM(1376), SITE(48132)), 0.0); }); truthy(t75898) ? t75898 : null; }); Value days_38015 = Value(array()); Value asks_38016 = Value(array());
Value rows3_38017 = ({ const Value t75905 = ({ const Value t75903 = ({ const Value t75901 = ({ const Value t75899 = f4882(s2_38012); ({ const Value t75900[] = {Value(function(w4981, "", 1, {s2_38012}, 2))}; invoke(t75899, NM(41), SITE(48133), t75900, uint32_t(1)); }); }); ({ const Value t75902[] = {global(NM(481), SITE(48134))}; invoke(t75901, NM(4), SITE(48135), t75902, uint32_t(1)); }); }); ({ const Value t75904[] = {Value(function(w4982, "", 1, {refs_38013, s2_38012}, 2))}; invoke(t75903, NM(41), SITE(48136), t75904, uint32_t(1)); }); }); ({ const Value t75906[] = {Value(function(w4990, "", 2, {}, 2))}; invoke(t75905, NM(21), SITE(48137), t75906, uint32_t(1)); }); });
for (Walk t75907(listed({TX(2865), TX(2864)})); t75907.next();) { Value day17_38049 = t75907.now();
{
Value l2_38050 = ({ const Value t75908 = rows3_38017; ({ const Value t75909[] = {Value(function(w4991, "", 1, {day17_38049}, 2))}; invoke(t75908, NM(4), SITE(48138), t75909, uint32_t(1)); }); }); Value row7_38051 = Value(function(w4992, "row7", 1, {s2_38012}, 2)); Value can5_38052 = ({ const Value t75910 = l2_38050; ({ const Value t75911[] = {Value(function(w4993, "", 1, {}, 2))}; invoke(t75910, NM(4), SITE(48139), t75911, uint32_t(1)); }); });
(void)({ const Value t75912 = days_38015; ({ const Value t75913[] = {made(SHAPE(803), {day17_38049, (equal(day17_38049, TX(2865)) ? ({ const Value t75914 = get(s2_38012, NM(1975), SITE(48140)); truthy(t75914) ? t75914 : get(s2_38012, NM(1976), SITE(48141)); }) : get(s2_38012, NM(1976), SITE(48142))), (truthy(element(can5_38052, 0.0)) ? f4992(element(can5_38052, 0.0), s2_38012) : null), ({ const Value t75917 = (truthy(element(can5_38052, 0.0)) ? ({ const Value t75915 = l2_38050; ({ const Value t75916[] = {Value(function(w4994, "", 1, {can5_38052}, 2))}; invoke(t75915, NM(4), SITE(48143), t75916, uint32_t(1)); }); }) : l2_38050); ({ const Value t75918[] = {row7_38051}; invoke(t75917, NM(41), SITE(48144), t75918, uint32_t(1)); }); }), (!truthy(lengthOf(refs_38013, SITE(48147))) ? TX(3482) : (truthy(({ Value t75921; t75921 = ({ const Value t75922 = element(l2_38050, 0.0); if (t75922.none()) goto L75920; get(t75922, NM(835), SITE(48146)); }); L75920: t75921; })) ? ({ const Value t75919[] = {get(element(l2_38050, 0.0), NM(835), SITE(48145))}; call(G.low6_4466, undefined, t75919, uint32_t(1)); }) : TX(3483)))})}; invoke(t75912, NM(5), SITE(48148), t75913, uint32_t(1)); }); });
}
}
if (truthy(get(s2_38012, NM(748), SITE(48149)))) {
(void)({ const Value t75923 = asks_38016; ({ const Value t75924[] = {made(SHAPE(804), {TX(857), get(get(s2_38012, NM(748), SITE(48150)), NM(1888), SITE(48151)), get(get(s2_38012, NM(748), SITE(48152)), NM(60), SITE(48153)), get(element(get(({ const Value t75925 = G.V2_4631; ({ const Value t75926[] = {s2_38012}; invoke(t75925, NM(1849), SITE(48154), t75926, uint32_t(1)); }); }), NM(1906), SITE(48155)), 0.0), NM(1902), SITE(48156))})}; invoke(t75923, NM(5), SITE(48157), t75924, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_38012, NM(1876), SITE(48158)), SITE(48159)))) {
(void)({ const Value t75927 = asks_38016; ({ const Value t75928[] = {({ Obj* t75929 = object(2); t75929->put(NM(9), TX(3484)); copyInto(t75929, ({ const Value t75932 = get(({ const Value t75930 = G.V2_4631; ({ const Value t75931[] = {s2_38012}; invoke(t75930, NM(1849), SITE(48160), t75931, uint32_t(1)); }); }), NM(1906), SITE(48161)); ({ const Value t75933[] = {Value(function(w4995, "", 1, {}, 2))}; invoke(t75932, NM(332), SITE(48162), t75933, uint32_t(1)); }); })); Value{t75929}; })}; invoke(t75927, NM(5), SITE(48163), t75928, uint32_t(1)); }); });
}
Value sat_38018 = element(days_38015, 1.0); bool none2_38019 = (!truthy(lengthOf(get(s2_38012, NM(1376), SITE(48164)), SITE(48165))) && !truthy(get(s2_38012, NM(1977), SITE(48166)))); Value l_38020 = f4864(s2_38012); Value rest5_38021 = ({ const Value t75938 = ({ const Value t75936 = listed({(truthy(lengthOf(get(l_38020, NM(2039), SITE(48171)), SITE(48172))) ? glue({lengthOf(get(l_38020, NM(2039), SITE(48167)), SITE(48168)), TX(2851), (less(lengthOf(get(l_38020, NM(2039), SITE(48169)), SITE(48170)), Value(1.0), 1) ? TX(484) : TX(26)), TX(3485)}) : TX(26)), ({ const Value t75934[] = {({ const Value t75935[] = {s2_38012}; call(G.weekSum_4577, undefined, t75935, uint32_t(1)); })}; call(G.movesText_4471, undefined, t75934, uint32_t(1)); })}); ({ const Value t75937[] = {global(NM(481), SITE(48173))}; invoke(t75936, NM(4), SITE(48174), t75937, uint32_t(1)); }); }); ({ const Value t75939[] = {TX(2756)}; invoke(t75938, NM(42), SITE(48175), t75939, uint32_t(1)); }); }); Value next3_38022 = ({ const Value t75940[] = {(({ Value t75941 = get(s2_38012, NM(1849), SITE(48176)); less(t75941, Value(G.WEEKS_4395), 3); }) ? TX(3486) : TX(3487)), listed({TX(2793)}), ({ Obj* t75942 = object(2); t75942->put(NM(1115), rest5_38021); copyInto(t75942, ({ const Value t75943[] = {({ const Value t75944[] = {({ const Value t75946 = ({ const Value t75945[] = {s2_38012}; call(G.weekSum_4577, undefined, t75945, uint32_t(1)); }); ({ const Value t75947[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t75946, NM(41), SITE(48177), t75947, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t75944, uint32_t(1)); })}; call(G.net3_4578, undefined, t75943, uint32_t(1)); })); Value{t75942}; })}; call(G.ch_4625, undefined, t75940, uint32_t(3)); });
Value main_38023 = (less(get(s2_38012, NM(866), SITE(48187)), Value(0.0), 0) ? ({ Obj* t75948 = object(2); copyInto(t75948, ({ const Value t75949[] = {TX(3488), listed({TX(2926)})}; call(G.go_4626, undefined, t75949, uint32_t(2)); })); t75948->put(NM(1115), TX(3489)); Value{t75948}; }) : (none2_38019 ? ({ Obj* t75950 = object(2); copyInto(t75950, ({ const Value t75951[] = {TX(3490), listed({TX(3491)})}; call(G.go_4626, undefined, t75951, uint32_t(2)); })); t75950->put(NM(1115), glue({lengthOf(get(s2_38012, NM(1699), SITE(48178)), SITE(48179)), TX(3492)})); Value{t75950}; }) : (truthy(({ const bool t75956 = !truthy(get(sat_38018, NM(840), SITE(48185))); !t75956 ? Value(t75956) : get(sat_38018, NM(1957), SITE(48186)); })) ? ({ Obj* t75952 = object(2); copyInto(t75952, ({ const Value t75953[] = {get(get(sat_38018, NM(1957), SITE(48180)), NM(1903), SITE(48181)), get(get(sat_38018, NM(1957), SITE(48182)), NM(484), SITE(48183))}; call(G.go_4626, undefined, t75953, uint32_t(2)); })); t75952->put(NM(1115), (truthy(({ const Value t75954 = rows3_38017; ({ const Value t75955[] = {Value(function(w4997, "", 1, {}, 2))}; invoke(t75954, NM(8), SITE(48184), t75955, uint32_t(1)); }); })) ? TX(3493) : TX(2864))); Value{t75952}; }) : next3_38022)));
Value best2_38024 = ({ const Value t75957[] = {s2_38012}; call(G.place5_4615, undefined, t75957, uint32_t(1)); }); Value work2_38025 = ({ const Value t75964 = ({ const Value t75962 = get(({ const Value t75960 = get(({ const Value t75958 = G.V2_4631; ({ const Value t75959[] = {s2_38012}; invoke(t75958, NM(1849), SITE(48188), t75959, uint32_t(1)); }); }), NM(1906), SITE(48189)); ({ const Value t75961[] = {Value(function(w4998, "", 1, {}, 2))}; invoke(t75960, NM(332), SITE(48190), t75961, uint32_t(1)); }); }), NM(1902), SITE(48191)); ({ const Value t75963[] = {Value(function(w4999, "", 1, {}, 2))}; invoke(t75962, NM(4), SITE(48192), t75963, uint32_t(1)); }); }); ({ const Value t75965[] = {Value(function(w5000, "", 1, {s2_38012}, 2))}; invoke(t75964, NM(41), SITE(48193), t75965, uint32_t(1)); }); });
Value id_38026 = ({ const Value t75966 = G.TALE_4633; ({ const Value t75967[] = {s2_38012}; invoke(t75966, NM(1938), SITE(48194), t75967, uint32_t(1)); }); }); Value tale2_38027 = ({ const Value t75971 = id_38026; !truthy(t75971) ? t75971 : ({ Obj* t75968 = object(3); copyInto(t75968, ({ const Value t75969 = G.TALE_4633; ({ const Value t75970[] = {s2_38012, id_38026}; invoke(t75969, NM(60), SITE(48195), t75970, uint32_t(2)); }); })); t75968->put(NM(1896), Value(equal(get(get(s2_38012, NM(1934), SITE(48196)), NM(1896), SITE(48197)), id_38026))); t75968->put(NM(1849), get(s2_38012, NM(1849), SITE(48198))); Value{t75968}; }); });
return made(SHAPE(805), {tale2_38027, ({ const Value t75972 = G.TALE_4633; ({ const Value t75973[] = {s2_38012}; invoke(t75972, NM(1844), SITE(48199), t75973, uint32_t(1)); }); }), car3_38014, (!truthy(car3_38014) ? TX(26) : (equal(get(s2_38012, NM(1977), SITE(48208)), car3_38014) ? TX(3494) : (({ Value t75983 = get(car3_38014, NM(906), SITE(48207)); less(t75983, ({ const Value t75982[] = {s2_38012}; call(G.stamp2_4502, undefined, t75982, uint32_t(1)); }), 1); }) ? TX(3495) : (truthy(get(car3_38014, NM(1864), SITE(48206))) ? TX(3496) : (((less(get(car3_38014, NM(1840), SITE(48203)), Value(0.0), 2) || less(get(car3_38014, NM(1860), SITE(48204)), Value(0.0), 2)) || less(get(car3_38014, NM(1868), SITE(48205)), Value(0.0), 2)) ? TX(3497) : (truthy(lengthOf(({ const Value t75981[] = {car3_38014}; call(G.lastRuns_4498, undefined, t75981, uint32_t(1)); }), SITE(48202))) ? glue({TX(3498), ({ const Value t75974[] = {({ const Value t75975[] = {car3_38014}; call(G.expected_4499, undefined, t75975, uint32_t(1)); })}; call(G.sec5_4403, undefined, t75974, uint32_t(1)); }), TX(2700)}) : ({ const Value t75980 = element(({ const Value t75978 = ({ const Value t75976 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t75977[] = {Value(function(w5001, "", 1, {car3_38014}, 2))}; invoke(t75976, NM(4), SITE(48200), t75977, uint32_t(1)); }); }); ({ const Value t75979[] = {Value(function(w5002, "", 1, {car3_38014}, 2))}; invoke(t75978, NM(41), SITE(48201), t75979, uint32_t(1)); }); }), 0.0); truthy(t75980) ? t75980 : TX(3499); }))))))), ({ const Value t75984 = asks_38016; ({ const Value t75985[] = {Value(function(w5003, "", 1, {s2_38012}, 2))}; invoke(t75984, NM(41), SITE(48209), t75985, uint32_t(1)); }); }), days_38015, work2_38025, get(s2_38012, NM(1877), SITE(48210)), main_38023, ((equal(main_38023, next3_38022) || (none2_38019 && !truthy(lengthOf(get(s2_38012, NM(1699), SITE(48211)), SITE(48212))))) ? null : next3_38022), listed({listed({TX(3491), glue({lengthOf(get(s2_38012, NM(1699), SITE(48213)), SITE(48214)), TX(3500)}), TX(3501)}), listed({TX(3502), TX(3503), TX(3504)}), listed({TX(654), (truthy(best2_38024) ? element(({ const Value t75986 = best2_38024; ({ const Value t75987[] = {TX(190)}; invoke(t75986, NM(45), SITE(48215), t75987, uint32_t(1)); }); }), 0.0) : TX(3505)), TX(3506)}), listed({TX(2926), (truthy(get(s2_38012, NM(1910), SITE(48218))) ? ({ const Value t75988[] = {Value((-num(get(get(s2_38012, NM(1910), SITE(48216)), NM(37), SITE(48217)))))}; call(G.money_4401, undefined, t75988, uint32_t(1)); }) : TX(3507)), TX(3508)}), listed({TX(3509), glue({TX(3510), ({ const Value t75994 = ({ Value t75990; t75990 = ({ const Value t75993 = ({ const Value t75991 = get(s2_38012, NM(1986), SITE(48219)); ({ const Value t75992[] = {Value((-1.0))}; invoke(t75991, NM(6), SITE(48220), t75992, uint32_t(1)); }); }); if (t75993.none()) goto L75989; get(t75993, NM(30), SITE(48221)); }); L75989: t75990; }); !t75994.none() ? t75994 : Value(1.0); })}), TX(3511)})})});
}
// moveLine 150635
Value f5011(Value s2_38083) { Globals& G = *now_; 
if (truthy(({ const bool t76120 = !truthy(get(s2_38083, NM(1934), SITE(48353))); t76120 ? Value(t76120) : get(get(s2_38083, NM(1934), SITE(48354)), NM(204), SITE(48355)); }))) {
return undefined;
}
(void)({ Value t76123 = get(s2_38083, NM(1934), SITE(48356)); ({ const Value t76122 = ({ const Value t76121[] = {s2_38083}; call(G.stamp2_4502, undefined, t76121, uint32_t(1)); }); set(t76123, NM(204), t76122, SITE(48357)); t76122; }); });

for (Walk t76124(({ Arr* t76125 = array(3); spread(t76125, get(s2_38083, NM(1376), SITE(48358))); t76125->push(get(s2_38083, NM(1977), SITE(48359))); spread(t76125, ({ const Value t76126 = get(s2_38083, NM(1699), SITE(48360)); ({ const Value t76127[] = {Value(function(w5013, "", 1, {}, 2))}; invoke(t76126, NM(41), SITE(48361), t76127, uint32_t(1)); }); })); Value{t76125}; })); t76124.next();) { Value c2_38087 = t76124.now();
if (truthy(c2_38087)) {
{
(void)({ const double t76128 = 1.0; set(c2_38087, NM(133), Value(t76128), SITE(48362)); t76128; });
for (Walk t76129(get(c2_38087, NM(1862), SITE(48363))); t76129.next();) { Value l_38088 = t76129.now();
if (equal(get(l_38088, NM(768), SITE(48364)), Value(2.0))) {
{
if (equal(get(l_38088, NM(201), SITE(48365)), TX(3536))) {
(void)eraseName(l_38088, NM(201));
} else {
if (!truthy(get(l_38088, NM(201), SITE(48366)))) {
(void)({ const Value t76132 = ({ const Value t76130[] = {({ Value t76131 = get(l_38088, NM(2002), SITE(48367)); add(t76131, Value(f5012(get(c2_38087, NM(92), SITE(48368))))); })}; call(G.r3_4399, undefined, t76130, uint32_t(1)); }); set(l_38088, NM(2002), t76132, SITE(48369)); t76132; });
}
}
}
}
}
}
}
}
for (Keys t76133(get(s2_38083, NM(303), SITE(48370))); t76133.next();) { Value i_38089 = t76133.now();
(void)({ Value t76137 = get(s2_38083, NM(303), SITE(48372)); ({ const Value t76136 = ({ const Value t76134[] = {({ Value t76135 = element(get(s2_38083, NM(303), SITE(48371)), i_38089); add(t76135, Value(f5012(i_38089))); })}; call(G.r3_4399, undefined, t76134, uint32_t(1)); }); put(t76137, i_38089, t76136); t76136; }); });
}
(void)({ Value t76140 = get(s2_38083, NM(1862), SITE(48375)); ({ const Value t76139 = ({ Obj* t76138 = object(1); copyInto(t76138, get(get(s2_38083, NM(1862), SITE(48373)), NM(1957), SITE(48374))); Value{t76138}; }); set(t76140, NM(1051), t76139, SITE(48376)); t76139; }); });
(void)({ Value t76142 = get(s2_38083, NM(1862), SITE(48377)); ({ const Value t76141 = Value(object()); set(t76142, NM(1957), t76141, SITE(48378)); t76141; }); });
return undefined;
}
Value w5011(const Call& c) { (void)c;  return Value(f5011(c[0])); }
// function 151255
Value w5031(const Call& c) { (void)c;     Value p2_38207 = c[0]; 
return ({ const Value t76452 = p2_38207; ({ const Value t76453[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3633), Value(0.0)}; invoke(t76452, NM(108), SITE(48550), t76453, uint32_t(6)); }); });
}
// function 152376
Value w5144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38594 = c[0]; 
return ({ const Value t77229[] = {p2_38594, made(SHAPE(831), {Value(1.0)})}; call(G.silencer_1360, undefined, t77229, uint32_t(2)); });
}
// function 152754
Value w5175(const Call& c) { (void)c;   const Value p2_38722 = c.fn->held_()[0];  const Value t77512 = listOf(c[0]); Value a2_38723 = element(t77512, 0.0); Value w2_38724 = element(t77512, 1.0); Value h5_38725 = element(t77512, 2.0); Value q3_38726 = element(t77512, 3.0); Value n3_38727 = c[1]; 
(void)({ const Value t77513 = p2_38722; ({ const Value t77514[] = {a2_38723, Value(0.0), w2_38724, h5_38725, TX(3865), TX(3866), Value(0.02)}; invoke(t77513, NM(108), SITE(49211), t77514, uint32_t(7)); }); });
(void)({ const Value t77515 = p2_38722; ({ const Value t77516[] = {add(a2_38723, Value(0.008)), Value(0.006), Value((num(w2_38724) - 0.016)), Value((num(h5_38725) * (0.35 + (0.1 * Jmod((num(n3_38727) * 3.0), 5.0))))), element(listed({TX(3867), TX(3694), TX(3603), TX(3868), TX(3869), TX(3867), TX(3870)}), n3_38727), Value(0.0)}; invoke(t77515, NM(108), SITE(49212), t77516, uint32_t(6)); }); });
(void)({ const Value t77517 = p2_38722; ({ const Value t77518[] = {Value((num(a2_38723) - 0.004)), Value((num(h5_38725) - 0.015)), add(w2_38724, Value(0.008)), Value(0.022), ({ Value t77519 = listed({TX(1611), TX(1619), TX(1613)}); element(t77519, Jmod(num(n3_38727), 3.0)); })}; invoke(t77517, NM(108), SITE(49213), t77518, uint32_t(5)); }); });
(void)({ const Value t77520 = p2_38722; ({ const Value t77521[] = {add(a2_38723, Value(0.012)), Value((num(h5_38725) * 0.3)), Value((num(w2_38724) - 0.024)), Value(0.042), TX(3854), Value(0.0)}; invoke(t77520, NM(108), SITE(49214), t77521, uint32_t(6)); }); });
(void)({ const Value t77522 = p2_38722; ({ const Value t77523[] = {q3_38726, add(a2_38723, Value((num(w2_38724) / 2.0))), Value(((num(h5_38725) * 0.3) + 0.01)), Value(0.026), TX(3856)}; invoke(t77522, NM(104), SITE(49215), t77523, uint32_t(5)); }); });
return undefined;
}
// still8 153557
Value f5234(Value x_38925, Value V3_38926, Value P14_38927, Value s2_38928) { Globals& G = *now_; 
const Value t77974 = V3_38926; needObject(t77974); Value k_38929 = get(t77974, NM(117), SITE(49450)); Value X_38930 = get(t77974, NM(90), SITE(49451)); Value g_38931 = get(t77974, NM(33), SITE(49452)); Value w_38932 = get(t77974, NM(30), SITE(49453)); Value h4_38933 = get(t77974, NM(167), SITE(49454)); Value B12_38934 = get(V3_38926, NM(67), SITE(49455)); Value p_38935 = ({ const Value t77975[] = {x_38925, k_38929}; construct(G.Pen2_1336, t77975, uint32_t(2)); }); Value R3_38936 = ({ const Value t77976[] = {Value(17.0)}; call(G.rng4_4780, undefined, t77976, uint32_t(1)); }); Value D9_38937 = ({ Value t77977 = G.PLACES6_4788; element(t77977, get(P14_38927, NM(911), SITE(49456))); }); const Value t77979 = ({ const Value t77978[] = {s2_38928}; call(G.light3_4790, undefined, t77978, uint32_t(1)); }); needObject(t77979); Value d_38938 = get(t77979, NM(768), SITE(49457)); Value dim11_38939 = get(t77979, NM(218), SITE(49458)); Value up6_38940 = get(t77979, NM(616), SITE(49459)); Value lo_38941 = get(t77979, NM(1036), SITE(49460)); double L3_38942 = (num(w_38932) / num(k_38929)); bool sn_38943 = equal(get(s2_38928, NM(468), SITE(49461)), Value(2.0)); Value hz_38944 = get(s2_38928, NM(1330), SITE(49462));
Value G15_38945 = undefined;
(void)(G15_38945 = ({ const Value t77980 = x_38925; ({ const Value t77981[] = {Value(0.0), Value(0.0), Value(0.0), B12_38934}; invoke(t77980, NM(233), SITE(49463), t77981, uint32_t(4)); }); }));
(void)({ const Value t77982 = G15_38945; ({ const Value t77983[] = {Value(0.0), ({ const Value t77984[] = {up6_38940}; call(G.css10_4786, undefined, t77984, uint32_t(1)); })}; invoke(t77982, NM(234), SITE(49464), t77983, uint32_t(2)); }); });
(void)({ const Value t77985 = G15_38945; ({ const Value t77986[] = {Value(1.0), ({ const Value t77987[] = {lo_38941}; call(G.css10_4786, undefined, t77987, uint32_t(1)); })}; invoke(t77985, NM(234), SITE(49465), t77986, uint32_t(2)); }); });
(void)({ const Value t77988 = G15_38945; set(x_38925, NM(49), t77988, SITE(49466)); t77988; });
(void)({ const Value t77989 = x_38925; ({ const Value t77990[] = {Value(0.0), Value(0.0), w_38932, B12_38934}; invoke(t77989, NM(243), SITE(49467), t77990, uint32_t(4)); }); });
if ((less(d_38938, Value(0.35), 0) && !truthy(get(s2_38928, NM(468), SITE(49468))))) {
{ double n3_38952 = 0.0;
for (; (n3_38952 < 40.0); (n3_38952 = (n3_38952 + 1.0))) {
{
(void)({ const Value t77993 = glue({TX(3629), Value(({ double t77992 = ((0.35 - num(d_38938)) * 2.0); (t77992 * num(call(R3_38936, undefined, nullptr, uint32_t(0)))); })), TX(76)}); set(x_38925, NM(49), t77993, SITE(49469)); t77993; });
(void)({ const Value t77994 = x_38925; ({ const Value t77995[] = {Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * num(w_38932))), Value(((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * num(B12_38934)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t77994, NM(243), SITE(49470), t77995, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_38928, NM(468), SITE(49471))) && less(d_38938, Value(0.3), 0))) {
(void)({ const Value t77996 = p_38935; ({ const Value t77997[] = {({ const Value t77998[] = {Value((num(get(P14_38927, NM(168), SITE(49472))) - 0.9))}; call(X_38930, undefined, t77998, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_38934) - (3.5 * num(k_38929))))), Value(function(w5235, "", 1, {up6_38940}, 2))}; invoke(t77996, NM(6), SITE(49473), t77997, uint32_t(3)); }); });
}
if (!equal(get(D9_38937, NM(9), SITE(49474)), TX(3202))) {
(void)({ const Value t77999 = p_38935; ({ const Value t78000[] = {Value(0.0), B12_38934, Value(function(w5236, "", 1, {Value(L3_38942), dim11_38939, Value(sn_38943), d_38938, R3_38936, hz_38944}, 2))}; invoke(t77999, NM(6), SITE(49475), t78000, uint32_t(3)); }); });
}
const Value t78001 = listOf(get(P14_38927, NM(423), SITE(49476))); Value a0_38948 = element(t78001, 0.0); Value a1_38949 = element(t78001, 1.0); double W8_38951 = (num(a1_38949) - num(a0_38948));
if (equal(get(D9_38937, NM(9), SITE(49477)), TX(651))) {
{
(void)f5242(Value(function(w5243, "", 1, {Value(W8_38951), dim11_38939, D9_38937, R3_38936, Value(sn_38943), d_38938}, 2)), p_38935, X_38930, a0_38948, B12_38934);
(void)f5241(TX(3942), Value(function(w5247, "", 1, {dim11_38939, D9_38937}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3943), Value(function(w5248, "", 1, {dim11_38939, D9_38937, d_38938}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3944), Value(function(w5249, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(1737), Value(function(w5250, "", 1, {dim11_38939, D9_38937}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3945), Value(function(w5251, "", 1, {d_38938, dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
}
} else {
if (equal(get(D9_38937, NM(9), SITE(49478)), TX(3947))) {
{
(void)f5242(Value(function(w5252, "", 1, {Value(W8_38951), R3_38936, dim11_38939, D9_38937}, 2)), p_38935, X_38930, a0_38948, B12_38934);
(void)f5241(TX(3948), Value(function(w5253, "", 1, {dim11_38939, D9_38937}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3949), Value(function(w5254, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3950), Value(function(w5255, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(1796), Value(function(w5256, "", 1, {dim11_38939, R3_38936}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
}
} else {
if (equal(get(D9_38937, NM(9), SITE(49479)), TX(1951))) {
{
(void)f5242(Value(function(w5257, "", 1, {Value(W8_38951), dim11_38939, D9_38937}, 2)), p_38935, X_38930, a0_38948, B12_38934);
(void)f5241(TX(1737), Value(function(w5258, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(2144), Value(function(w5259, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3951), Value(function(w5261, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
}
}
}
}
if (equal(get(D9_38937, NM(9), SITE(49480)), TX(3202))) {
(void)({ const Value t78002 = p_38935; ({ const Value t78003[] = {Value(0.0), B12_38934, Value(function(w5263, "", 1, {Value(L3_38942), dim11_38939, R3_38936, d_38938}, 2))}; invoke(t78002, NM(6), SITE(49481), t78003, uint32_t(3)); }); });
}
(void)f5241(TX(652), Value(function(w5264, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3952), Value(function(w5265, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3953), Value(function(w5269, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
if (equal(get(D9_38937, NM(9), SITE(49482)), TX(651))) {
{
(void)f5241(TX(921), Value(function(w5270, "", 1, {dim11_38939, D9_38937, s2_38928}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
(void)f5241(TX(3946), Value(function(w5271, "", 1, {dim11_38939}, 2)), p_38935, X_38930, B12_38934, k_38929, P14_38927);
}
}
if (equal(get(D9_38937, NM(9), SITE(49483)), TX(651))) {
(void)({ const Value t78004 = p_38935; ({ const Value t78005[] = {({ const Value t78006[] = {get(P14_38927, NM(2162), SITE(49484))}; call(X_38930, undefined, t78006, uint32_t(1)); }), B12_38934, Value(function(w5273, "", 1, {Value(L3_38942), X_38930, P14_38927, k_38929, dim11_38939, D9_38937, Value(sn_38943), d_38938}, 2))}; invoke(t78004, NM(6), SITE(49485), t78005, uint32_t(3)); }); });
}
(void)(G15_38945 = ({ const Value t78007 = x_38925; ({ const Value t78008[] = {Value(0.0), B12_38934, Value(0.0), g_38931}; invoke(t78007, NM(233), SITE(49486), t78008, uint32_t(4)); }); }));
(void)({ const Value t78009 = G15_38945; ({ const Value t78010[] = {Value(0.0), ({ const Value t78011[] = {({ const Value t78012[] = {({ const Value t78013[] = {get(D9_38937, NM(342), SITE(49487))}; call(G.hex11_4787, undefined, t78013, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4785, undefined, t78012, uint32_t(3)); })}; call(dim11_38939, undefined, t78011, uint32_t(1)); })}; invoke(t78009, NM(234), SITE(49488), t78010, uint32_t(2)); }); });
(void)({ const Value t78014 = G15_38945; ({ const Value t78015[] = {Value(1.0), ({ const Value t78016[] = {get(D9_38937, NM(342), SITE(49489))}; call(dim11_38939, undefined, t78016, uint32_t(1)); })}; invoke(t78014, NM(234), SITE(49490), t78015, uint32_t(2)); }); });
(void)({ const Value t78017 = G15_38945; set(x_38925, NM(49), t78017, SITE(49491)); t78017; });
(void)({ const Value t78018 = x_38925; ({ const Value t78019[] = {Value(0.0), B12_38934, w_38932, Value((num(g_38931) - num(B12_38934)))}; invoke(t78018, NM(243), SITE(49492), t78019, uint32_t(4)); }); });
{ double n3_39054 = 0.0;
for (; (n3_39054 < (L3_38942 * 26.0)); (n3_39054 = (n3_39054 + 1.0))) {
{
(void)({ const Value t78024 = ({ const Value t78021[] = {({ const Value t78022[] = {({ const Value t78023[] = {get(D9_38937, NM(342), SITE(49493))}; call(G.hex11_4787, undefined, t78023, uint32_t(1)); }), (less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc13_4785, undefined, t78022, uint32_t(3)); }), Value(0.7)}; call(dim11_38939, undefined, t78021, uint32_t(2)); }); set(x_38925, NM(49), t78024, SITE(49494)); t78024; });
(void)({ const Value t78025 = x_38925; ({ const Value t78026[] = {Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * num(w_38932))), add(B12_38934, Value(({ Value t78027 = call(R3_38936, undefined, nullptr, uint32_t(0)); (num(t78027) * (num(g_38931) - num(B12_38934))); }))), Value(1.6), Value(1.1)}; invoke(t78025, NM(243), SITE(49495), t78026, uint32_t(4)); }); });
}
} }
(void)({ const Value t78028 = TX(3954); set(x_38925, NM(49), t78028, SITE(49496)); t78028; });
(void)({ const Value t78029 = x_38925; invoke(t78029, NM(141), SITE(49497), nullptr, uint32_t(0)); });
(void)({ const Value t78030 = x_38925; ({ const Value t78031[] = {({ const Value t78032[] = {add(get(P14_38927, NM(110), SITE(49498)), Value(0.8))}; call(X_38930, undefined, t78032, uint32_t(1)); }), Value((num(g_38931) - (0.17 * num(k_38929)))), Value((0.3 * num(k_38929))), Value((0.05 * num(k_38929))), Value(0.0), Value(0.0), G.TAU72_4776}; invoke(t78030, NM(142), SITE(49499), t78031, uint32_t(7)); }); });
(void)({ const Value t78033 = x_38925; ({ const Value t78034[] = {({ const Value t78035[] = {add(get(P14_38927, NM(110), SITE(49500)), Value(1.1))}; call(X_38930, undefined, t78035, uint32_t(1)); }), Value((num(g_38931) - (0.13 * num(k_38929)))), Value((0.12 * num(k_38929))), Value((0.03 * num(k_38929))), Value(0.0), Value(0.0), G.TAU72_4776}; invoke(t78033, NM(142), SITE(49501), t78034, uint32_t(7)); }); });
(void)({ const Value t78036 = x_38925; invoke(t78036, NM(143), SITE(49502), nullptr, uint32_t(0)); });
(void)({ const Value t78037 = p_38935; ({ const Value t78038[] = {Value(0.0), B12_38934, Value(function(w5274, "", 1, {Value(L3_38942), R3_38936, dim11_38939, Value(sn_38943)}, 2))}; invoke(t78037, NM(6), SITE(49503), t78038, uint32_t(3)); }); });
if (equal(get(s2_38928, NM(468), SITE(49504)), Value(1.0))) {
for (Walk t78039(listed({listed({Value((num(get(P14_38927, NM(110), SITE(49505))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_38927, NM(168), SITE(49506))) - 0.8)), Value(0.3)}), listed({add(get(P14_38927, NM(108), SITE(49507)), Value(0.7)), Value(0.35)})})); t78039.next();) { const Value t78040 = listOf(t78039.now()); Value a2_39057 = element(t78040, 0.0); Value r_39058 = element(t78040, 1.0);
{
(void)({ const Value t78043 = ({ const Value t78041[] = {({ const Value t78042[] = {lo_38941, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc13_4785, undefined, t78042, uint32_t(3)); }), Value(0.5)}; call(G.css10_4786, undefined, t78041, uint32_t(2)); }); set(x_38925, NM(49), t78043, SITE(49508)); t78043; });
(void)({ const Value t78044 = x_38925; invoke(t78044, NM(141), SITE(49509), nullptr, uint32_t(0)); });
(void)({ const Value t78045 = x_38925; ({ const Value t78046[] = {({ const Value t78047[] = {a2_39057}; call(X_38930, undefined, t78047, uint32_t(1)); }), Value((num(g_38931) - (0.12 * num(k_38929)))), Value((num(r_39058) * num(k_38929))), Value((0.05 * num(k_38929))), Value(0.0), Value(0.0), G.TAU72_4776}; invoke(t78045, NM(142), SITE(49510), t78046, uint32_t(7)); }); });
(void)({ const Value t78048 = x_38925; invoke(t78048, NM(143), SITE(49511), nullptr, uint32_t(0)); });
}
}
}
if (sn_38943) {
{
(void)({ const Value t78050 = ({ const Value t78049[] = {TX(3955), Value(0.82)}; call(dim11_38939, undefined, t78049, uint32_t(2)); }); set(x_38925, NM(49), t78050, SITE(49512)); t78050; });
(void)({ const Value t78051 = x_38925; ({ const Value t78052[] = {Value(0.0), B12_38934, w_38932, Value(((num(g_38931) - num(B12_38934)) * 0.42))}; invoke(t78051, NM(243), SITE(49513), t78052, uint32_t(4)); }); });
}
}
(void)(G15_38945 = ({ const Value t78053 = x_38925; ({ const Value t78054[] = {Value(0.0), g_38931, Value(0.0), h4_38933}; invoke(t78053, NM(233), SITE(49514), t78054, uint32_t(4)); }); }));
(void)({ const Value t78055 = G15_38945; ({ const Value t78056[] = {Value(0.0), ({ const Value t78057[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim11_38939, undefined, t78057, uint32_t(1)); })}; invoke(t78055, NM(234), SITE(49515), t78056, uint32_t(2)); }); });
(void)({ const Value t78058 = G15_38945; ({ const Value t78059[] = {Value(1.0), ({ const Value t78060[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim11_38939, undefined, t78060, uint32_t(1)); })}; invoke(t78058, NM(234), SITE(49516), t78059, uint32_t(2)); }); });
(void)({ const Value t78061 = G15_38945; set(x_38925, NM(49), t78061, SITE(49517)); t78061; });
(void)({ const Value t78062 = x_38925; ({ const Value t78063[] = {Value(0.0), g_38931, w_38932, Value((num(h4_38933) - num(g_38931)))}; invoke(t78062, NM(243), SITE(49518), t78063, uint32_t(4)); }); });
(void)({ const Value t78065 = ({ const Value t78064[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim11_38939, undefined, t78064, uint32_t(1)); }); set(x_38925, NM(49), t78065, SITE(49519)); t78065; });
(void)({ const Value t78066 = x_38925; ({ const Value t78067[] = {Value(0.0), g_38931, w_38932, Value((0.08 * num(k_38929)))}; invoke(t78066, NM(243), SITE(49520), t78067, uint32_t(4)); }); });
{ double n3_39059 = 0.0;
for (; (n3_39059 < (L3_38942 * 9.0)); (n3_39059 = (n3_39059 + 1.0))) {
{
(void)({ const Value t78070 = ({ const Value t78069[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim11_38939, undefined, t78069, uint32_t(2)); }); set(x_38925, NM(49), t78070, SITE(49521)); t78070; });
(void)({ const Value t78071 = x_38925; invoke(t78071, NM(141), SITE(49522), nullptr, uint32_t(0)); });
(void)({ const Value t78072 = x_38925; ({ const Value t78073[] = {Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * num(w_38932))), add(g_38931, Value(((0.12 + (num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_38929)))), Value(((0.02 + (num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_38929))), Value((0.02 * num(k_38929))), Value(0.0), Value(0.0), G.TAU72_4776}; invoke(t78072, NM(142), SITE(49523), t78073, uint32_t(7)); }); });
(void)({ const Value t78074 = x_38925; invoke(t78074, NM(143), SITE(49524), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t78076 = ({ const Value t78075[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim11_38939, undefined, t78075, uint32_t(2)); }); set(x_38925, NM(49), t78076, SITE(49525)); t78076; });
(void)({ const Value t78077 = x_38925; ({ const Value t78078[] = {Value(0.0), g_38931, w_38932, Value(1.0)}; invoke(t78077, NM(243), SITE(49526), t78078, uint32_t(4)); }); });
return undefined;
}
Value w5234(const Call& c) { (void)c;  return Value(f5234(c[0], c[1], c[2], c[3])); }
// function 154823
Value w5347(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p4_39246 = c[0]; 
return ({ const Value t79196[] = {p4_39246, made(SHAPE(755), {t_39224})}; call(G.mouse_1388, undefined, t79196, uint32_t(2)); });
}
// at 155609
Value w5388(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39363 = c.fn->held_()[0]; const Value y_39364 = c.fn->held_()[1]; const Value X_39362 = c.fn->held_()[2];  Value t_39366 = c[0]; 
Value u_39367 = ({ const Value t79574[] = {t_39366, Value(3.0), Value(4.2)}; call(G.S19_4850, undefined, t79574, uint32_t(3)); }); Value M7_39368 = listed({({ const Value t79575 = r_39363; ({ const Value t79576[] = {t_39366}; invoke(t79575, NM(6), SITE(50257), t79576, uint32_t(1)); }); }), ({ const Value t79577 = y_39364; ({ const Value t79578[] = {t_39366}; invoke(t79577, NM(6), SITE(50258), t79578, uint32_t(1)); }); })});
if (truthy(({ const Value t79579[] = {t_39366, Value(3.0), Value(4.2)}; call(G.on6_4851, undefined, t79579, uint32_t(3)); }))) {
(void)({ Value t79582 = element(M7_39368, 0.0); Value t79583 = ({ const Value t79580[] = {add(X_39362, Value(0.55)), add(X_39362, Value(0.82)), u_39367}; call(G.mix25_4845, undefined, t79580, uint32_t(3)); }); Value t79584 = ({ const Value t79581[] = {Value(0.95), Value(0.92), u_39367}; call(G.mix25_4845, undefined, t79581, uint32_t(3)); }); f5118(t79582, t79583, t79584, made(SHAPE(836), {Value(1.0)})); });
}
if (truthy(({ const Value t79585[] = {t_39366, Value(4.2), Value(12.2)}; call(G.on6_4851, undefined, t79585, uint32_t(3)); }))) {
(void)({ Value t79586 = element(M7_39368, 0.0); Value t79587 = add(X_39362, Value(0.84)); f5118(t79586, t79587, Value(0.95), made(SHAPE(836), {Value(1.0)})); });
}
if (less(t_39366, Value(12.3), 1)) {
(void)({ const Value t79588 = TX(979); set(element(M7_39368, 1.0), NM(95), t79588, SITE(50259)); t79588; });
}
return made(SHAPE(866), {Value(1.0), M7_39368, listed({Value(function(w5389, "", 1, {X_39362}, 2))}), listed({Value(function(w5391, "", 1, {t_39366, X_39362, u_39367}, 2))})});
}
// view 155752
Value w5409(const Call& c) { Globals& G = *now_; (void)c;   const double x02_39429 = num(c.fn->held_()[0]); const double mid6_39431 = num(c.fn->held_()[1]);  Value t_39432 = c[0]; 
return (truthy(({ const Value t79713[] = {t_39432, Value(7.4), Value(10.6)}; call(G.on6_4851, undefined, t79713, uint32_t(3)); })) ? listed({Value((x02_39429 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t79709[] = {Value((mid6_39431 - 0.45)), Value(mid6_39431), ({ const Value t79710[] = {t_39432, Value(4.0), Value(5.4)}; call(G.S19_4850, undefined, t79710, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79709, uint32_t(3)); }), Value(1.15), ({ const Value t79711[] = {Value(1.12), Value(1.3), ({ const Value t79712[] = {t_39432, Value(4.0), Value(5.4)}; call(G.S19_4850, undefined, t79712, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79711, uint32_t(3)); })}));
}
// view 155768
Value w5414(const Call& c) { (void)c;   const double mid6_39454 = num(c.fn->held_()[0]); const Value f3_39453 = c.fn->held_()[1];  Value t_39455 = c[0]; 
return ((less(t_39455, Value(4.3), 0) || less(t_39455, Value(8.2), 1)) ? listed({Value(mid6_39454), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_39453, NM(0), SITE(50370))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 155954
Value w5485(const Call& c) { (void)c;     Value p4_39670 = c[0]; 
return f1719(p4_39670, undefined);
}
// function 159656
Value w5770(const Call& c) { (void)c;   const Value f3_40809 = c.fn->held_()[0];  Value c3_40811 = c[0]; 
return Value(({ Value t82093 = get(c3_40811, NM(92), SITE(52011)); equal(t82093, get(get(f3_40809, NM(768), SITE(52012)), NM(92), SITE(52013))); }));
}
// nearOf 466
Value w5975(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41450 = c[0]; 
return Value(({ double t84725 = ({ double t84724 = G.OURS_33; (t84724 - G.HALF_34); }); (t84725 - num(get(q2_41450, NM(1289), SITE(54706)))); }));
}
// function 1607
Value w6072(const Call& c) { (void)c;     Value i_42025 = c[0]; 
return get(i_42025, NM(110), SITE(55870));
}
// worry 1693
Value w6085(const Call& c) { Globals& G = *now_; (void)c;     Value k_42075 = c[0]; Value v_42076 = c[1]; Value warn_42077 = c[2]; Value alarm_42078 = c[3]; 
return (equal(k_42075, TX(2995)) ? (less(v_42076, Value(15.0), 2) ? get(G.C_114, NM(1080), SITE(55949)) : (less(v_42076, Value(35.0), 2) ? get(G.C_114, NM(58), SITE(55950)) : get(G.C_114, NM(59), SITE(55951)))) : (truthy(({ const Value t86118 = alarm_42078; !truthy(t86118) ? t86118 : Value(less(v_42076, alarm_42078, 3)); })) ? get(G.C_114, NM(1080), SITE(55952)) : (truthy(({ const Value t86117 = warn_42077; !truthy(t86117) ? t86117 : Value(less(v_42076, warn_42077, 3)); })) ? get(G.C_114, NM(58), SITE(55953)) : get(G.C_114, NM(59), SITE(55954)))));
}
// live 2342
Value w6176(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value oilP2_42351 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value oilT2_42352 = c.fn->held_()[3]; const Value volt2_42356 = c.fn->held_()[4]; const Value num22_42357 = c.fn->held_()[5]; const Value ITAL_42364 = c.fn->held_()[6];  Value p_42532 = c[0]; Value S37_42533 = c[1]; Value D9_42534 = c[2]; Value v_42535 = c[3]; 
Value t_42536 = get(v_42535, NM(104), SITE(56680));
(void)({ const Value t87110 = listed({({ const Value t87104[] = {t_42536}; call(water5_42353, undefined, t87104, uint32_t(1)); }), ({ const Value t87105[] = {t_42536}; call(oilP2_42351, undefined, t87105, uint32_t(1)); }), ({ const Value t87106[] = {t_42536, D9_42534}; call(fuel2_42354, undefined, t87106, uint32_t(2)); }), ({ const Value t87107[] = {t_42536}; call(oilT2_42352, undefined, t87107, uint32_t(1)); }), ({ const Value t87108[] = {t_42536}; call(volt2_42356, undefined, t87108, uint32_t(1)); }), Value((num(({ const Value t87109[] = {t_42536}; call(volt2_42356, undefined, t87109, uint32_t(1)); })) * 0.8))}); ({ const Value t87111[] = {Value(function(w6177, "", 2, {p_42532, self}, 2))}; invoke(t87110, NM(12), SITE(56681), t87111, uint32_t(1)); }); });
(void)({ const Value t87112[] = {p_42532, get(v_42535, NM(881), SITE(56682)), Value(122.0), Value(9.0), Value(24.0), TX(5157), Value(60.0)}; call(num22_42357, undefined, t87112, uint32_t(7)); });
(void)({ const Value t87113 = p_42532; ({ const Value t87114[] = {get(v_42535, NM(2530), SITE(56683)), Value(122.0), Value(26.0), Value(7.8), TX(5161), made(SHAPE(1109), {Value(60.0)})}; invoke(t87113, NM(60), SITE(56684), t87114, uint32_t(6)); }); });
(void)({ const Value t87115 = p_42532; ({ const Value t87116[] = {get(v_42535, NM(57), SITE(56685)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t87117 = v_42535; ({ const Value t87118[] = {TX(5157), TX(5164)}; invoke(t87117, NM(205), SITE(56686), t87118, uint32_t(2)); }); }), ({ Obj* t87119 = object(2); copyInto(t87119, ITAL_42364); t87119->put(NM(2493), Value(24.0)); Value{t87119}; })}; invoke(t87115, NM(2521), SITE(56687), t87116, uint32_t(6)); }); });
(void)({ const Value t87120 = p_42532; ({ const Value t87121[] = {Value(0.0), Value((-8.0)), ({ const Value t87122 = p_42532; ({ const Value t87123[] = {S37_42533, get(v_42535, NM(28), SITE(56688))}; invoke(t87122, NM(1370), SITE(56689), t87123, uint32_t(2)); }); }), TX(5047), Value(69.0), Value(5.0), TX(5165), Value(14.0)}; invoke(t87120, NM(527), SITE(56690), t87121, uint32_t(8)); }); });
(void)({ const Value t87124 = p_42532; ({ const Value t87125[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1693)}; invoke(t87124, NM(215), SITE(56691), t87125, uint32_t(4)); }); });
(void)({ const Value t87126 = p_42532; ({ const Value t87127[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5166)}; invoke(t87126, NM(313), SITE(56692), t87127, uint32_t(5)); }); });
return undefined;
}
// function 3209
Value w6239(const Call& c) { (void)c;   const Value p_42994 = c.fn->held_()[0];  const Value t88399 = listOf(c[0]); Value c2_43010 = element(t88399, 0.0); Value on13_43011 = element(t88399, 1.0); Value i_43012 = c[1]; 
return ({ const Value t88400 = p_42994; ({ const Value t88401[] = {Value(((-8.0) + (num(i_43012) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_43011) ? c2_43010 : TX(204))}; invoke(t88400, NM(215), SITE(57435), t88401, uint32_t(4)); }); });
}
// back 3283
Value w6246(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_42361 = c.fn->held_()[0]; const Value figured_42376 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2]; const Value clk2_42348 = c.fn->held_()[3];  Value p_43047 = c[0]; Value S37_43048 = c[1]; Value D9_43049 = c[2]; 
Value W8_43050 = TX(5038); Value G15_43051 = TX(5447); Value x_43052 = get(p_43047, NM(0), SITE(57474));
(void)({ const Value t88477 = p_43047; ({ const Value t88478[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t88479 = p_43047; ({ const Value t88480[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5331), TX(5298)}; invoke(t88479, NM(1044), SITE(57475), t88480, uint32_t(6)); }); })}; invoke(t88477, NM(212), SITE(57476), t88478, uint32_t(6)); }); });
(void)({ const Value t88481 = x_43052; invoke(t88481, NM(54), SITE(57477), nullptr, uint32_t(0)); });
(void)({ const Value t88482 = x_43052; invoke(t88482, NM(141), SITE(57478), nullptr, uint32_t(0)); });
(void)({ const Value t88483 = x_43052; ({ const Value t88484[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t88483, NM(235), SITE(57479), t88484, uint32_t(4)); }); });
(void)({ const Value t88485 = x_43052; invoke(t88485, NM(262), SITE(57480), nullptr, uint32_t(0)); });
{ double i_43059 = 0.0;
for (; (i_43059 < 62.0); (i_43059 = (i_43059 + 1.0))) {
(void)({ const Value t88487 = p_43047; ({ const Value t88488[] = {(truthy(Jmod(i_43059, 2.0)) ? TX(2410) : TX(1474)), Value(1.6), Value(((-178.0) + (i_43059 * 5.8))), Value(70.0), Value((((-178.0) + (i_43059 * 5.8)) + 13.0)), Value(98.0)}; invoke(t88487, NM(204), SITE(57481), t88488, uint32_t(6)); }); });
} }
{ double i_43060 = 0.0;
for (; (i_43060 < 62.0); (i_43060 = (i_43060 + 1.0))) {
(void)({ const Value t88490 = p_43047; ({ const Value t88491[] = {TX(3967), Value(1.2), Value(((-165.0) + (i_43060 * 5.8))), Value(70.0), Value(((-178.0) + (i_43060 * 5.8))), Value(98.0)}; invoke(t88490, NM(204), SITE(57482), t88491, uint32_t(6)); }); });
} }
(void)({ const Value t88492 = x_43052; invoke(t88492, NM(61), SITE(57483), nullptr, uint32_t(0)); });
(void)({ const Value t88493 = p_43047; ({ const Value t88494[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5448)}; invoke(t88493, NM(235), SITE(57484), t88494, uint32_t(5)); }); });
(void)({ const Value t88495 = p_43047; ({ const Value t88496[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t88497 = p_43047; ({ const Value t88498[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5449), TX(5234), TX(1521)}; invoke(t88497, NM(1044), SITE(57485), t88498, uint32_t(7)); }); }), TX(5037), Value(1.4)}; invoke(t88495, NM(250), SITE(57486), t88496, uint32_t(5)); }); });
(void)({ const Value t88499 = p_43047; ({ const Value t88500[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5032), TX(5028), Value(1.2)}; invoke(t88499, NM(250), SITE(57487), t88500, uint32_t(5)); }); });
for (Walk t88501(listed({get(self, NM(154), SITE(57488)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(69), SITE(57489))})); t88501.next();) { const Value t88502 = listOf(t88501.now()); Value X_43061 = element(t88502, 0.0); Value y_43062 = element(t88502, 1.0); Value r4_43063 = element(t88502, 2.0);
{
(void)({ const Value t88503 = p_43047; ({ const Value t88504[] = {X_43061, y_43062, add(r4_43063, Value(7.0)), TX(5028)}; invoke(t88503, NM(215), SITE(57490), t88504, uint32_t(4)); }); });
(void)({ const Value t88505 = p_43047; ({ const Value t88506[] = {X_43061, y_43062, add(r4_43063, Value(6.0)), Value(1.2), TX(5200)}; invoke(t88505, NM(313), SITE(57491), t88506, uint32_t(5)); }); });
(void)({ const Value t88507 = p_43047; ({ const Value t88508[] = {X_43061, y_43062, add(r4_43063, Value(2.0)), TX(5155), TX(5356)}; invoke(t88507, NM(663), SITE(57492), t88508, uint32_t(5)); }); });
}
}
(void)({ const Value t88509 = p_43047; ({ const Value t88510[] = {S37_43048, Value(72.0), made(SHAPE(1105), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_43050, W8_43050, G15_43051}), TX(5348)})}; invoke(t88509, NM(2522), SITE(57493), t88510, uint32_t(3)); }); });
(void)({ const Value t88511 = p_43047; ({ const Value t88512[] = {S37_43048, get(S37_43048, NM(1080), SITE(57494)), get(S37_43048, NM(260), SITE(57495)), Value(72.5), Value(4.6), TX(5450)}; invoke(t88511, NM(883), SITE(57496), t88512, uint32_t(6)); }); });
(void)({ const Value t88513 = p_43047; ({ const Value t88514[] = {S37_43048, Value(51.0), Value(13.0), W8_43050, made(SHAPE(1106), {SANS3_42361, TX(5380)})}; invoke(t88513, NM(2523), SITE(57497), t88514, uint32_t(5)); }); });
(void)({ const Value t88515 = p_43047; ({ const Value t88516[] = {TX(5451), Value(0.0), Value(33.0), Value(7.4), W8_43050, made(SHAPE(1109), {Value(40.0)})}; invoke(t88515, NM(570), SITE(57498), t88516, uint32_t(6)); }); });
(void)({ const Value t88517 = p_43047; ({ const Value t88518[] = {add(TX(5044), get(S37_43048, NM(2524), SITE(57499))), Value(0.0), Value(42.0), Value(6.8), W8_43050, made(SHAPE(1109), {Value(40.0)})}; invoke(t88517, NM(570), SITE(57500), t88518, uint32_t(6)); }); });
const Value t88519 = listOf(get(self, NM(69), SITE(57501))); Value a2_43053 = element(t88519, 0.0); Value b_43054 = element(t88519, 1.0); Value r_43055 = element(t88519, 2.0);
(void)({ const Value t88520[] = {p_43047, a2_43053, b_43054, add(r_43055, Value(1.0)), Value(200.0), made(SHAPE(1135), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_42361, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_42376, undefined, t88520, uint32_t(6)); });
(void)({ const Value t88521 = p_43047; ({ const Value t88522[] = {get(U2_42359, NM(97), SITE(57502)), a2_43053, add(b_43054, Value(34.0)), Value(6.8), W8_43050, made(SHAPE(1109), {Value(34.0)})}; invoke(t88521, NM(570), SITE(57503), t88522, uint32_t(6)); }); });
const Value t88523 = listOf(get(self, NM(154), SITE(57504))); Value l_43056 = element(t88523, 0.0); Value m3_43057 = element(t88523, 1.0); Value q2_43058 = element(t88523, 2.0);
{ double k_43064 = 0.0;
for (; (k_43064 <= 8.0); (k_43064 = (k_43064 + 1.0))) {
{
Value w_43065 = ({ const Value t88525[] = {Value((218.0 - (9.5 * k_43064)))}; call(clk2_42348, undefined, t88525, uint32_t(1)); }); double c2_43066 = std::cos(num(w_43065)); double s2_43067 = std::sin(num(w_43065)); bool e_43068 = (Jmod(k_43064, 4.0) == 0.0);
(void)({ const Value t88526 = p_43047; ({ const Value t88527[] = {((k_43064 < 1.0) ? TX(5348) : W8_43050), Value((e_43068 ? 2.6 : 1.3)), add(l_43056, Value((c2_43066 * num(q2_43058)))), add(m3_43057, Value((s2_43067 * num(q2_43058)))), add(l_43056, Value((c2_43066 * (num(q2_43058) - (e_43068 ? 9.0 : 6.0))))), add(m3_43057, Value((s2_43067 * (num(q2_43058) - (e_43068 ? 9.0 : 6.0)))))}; invoke(t88526, NM(204), SITE(57505), t88527, uint32_t(6)); }); });
if ((k_43064 == 0.0)) {
(void)({ const Value t88528 = p_43047; ({ const Value t88529[] = {TX(38), add(l_43056, Value((c2_43066 * (num(q2_43058) - 16.0)))), add(m3_43057, Value((s2_43067 * (num(q2_43058) - 16.0)))), Value(7.6), TX(5380), SANS3_42361}; invoke(t88528, NM(2521), SITE(57506), t88529, uint32_t(6)); }); });
}
if ((k_43064 == 8.0)) {
(void)({ const Value t88530 = p_43047; ({ const Value t88531[] = {TX(5452), add(l_43056, Value((c2_43066 * (num(q2_43058) - 17.0)))), add(m3_43057, Value((s2_43067 * (num(q2_43058) - 17.0)))), Value(7.2), W8_43050}; invoke(t88530, NM(570), SITE(57507), t88531, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t88532 = p_43047; ({ const Value t88533[] = {TX(5453), l_43056, add(m3_43057, Value(17.0)), Value(6.8), W8_43050, made(SHAPE(1109), {Value(34.0)})}; invoke(t88532, NM(570), SITE(57508), t88533, uint32_t(6)); }); });
(void)({ const Value t88534 = p_43047; ({ const Value t88535[] = {Value((num(l_43056) - 25.0)), Value((num(m3_43057) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5054), TX(5196), Value(1.0)}; invoke(t88534, NM(212), SITE(57509), t88535, uint32_t(8)); }); });
return undefined;
}
// back 3400
Value w6255(const Call& c) { (void)c; Value self = c.self;  const Value U2_42359 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value SANS3_42361 = c.fn->held_()[2];  Value p_43132 = c[0]; Value S37_43133 = c[1]; Value D9_43134 = c[2]; 
Value Y_43135 = TX(5468); Value A3_43136 = TX(5469); Value W8_43137 = TX(2471);
(void)({ const Value t88656 = p_43132; ({ const Value t88657[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t88658 = p_43132; ({ const Value t88659[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5204), TX(5470), TX(5471)}; invoke(t88658, NM(1044), SITE(57577), t88659, uint32_t(7)); }); }), TX(5105), Value(1.2)}; invoke(t88656, NM(212), SITE(57578), t88657, uint32_t(8)); }); });
for (Walk t88660(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t88660.next();) { const Value t88661 = listOf(t88660.now()); Value a2_43143 = element(t88661, 0.0); Value b_43144 = element(t88661, 1.0);
(void)({ const Value t88662 = p_43132; ({ const Value t88663[] = {a2_43143, b_43144, Value(3.8), add(a2_43143, b_43144)}; invoke(t88662, NM(2536), SITE(57579), t88663, uint32_t(4)); }); });
}
(void)({ const Value t88664 = p_43132; ({ const Value t88665[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t88666 = p_43132; ({ const Value t88667[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5472), TX(5155)}; invoke(t88666, NM(1044), SITE(57580), t88667, uint32_t(6)); }); })}; invoke(t88664, NM(215), SITE(57581), t88665, uint32_t(4)); }); });
(void)({ const Value t88668 = p_43132; ({ const Value t88669[] = {Value(76.0), Value(2.0), Value(91.0), TX(5114)}; invoke(t88668, NM(215), SITE(57582), t88669, uint32_t(4)); }); });
(void)({ const Value t88670 = p_43132; ({ const Value t88671[] = {Value(76.0), Value(2.0), Value(88.0), TX(5094), TX(5400)}; invoke(t88670, NM(663), SITE(57583), t88671, uint32_t(5)); }); });
(void)({ const Value t88672 = p_43132; ({ const Value t88673[] = {S37_43133, get(S37_43133, NM(1080), SITE(57584)), get(S37_43133, NM(260), SITE(57585)), Value(84.0), Value(5.0), TX(5473)}; invoke(t88672, NM(883), SITE(57586), t88673, uint32_t(6)); }); });
(void)({ const Value t88674 = p_43132; ({ const Value t88675[] = {S37_43133, Value(84.0), made(SHAPE(1132), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_43135, Y_43135, TX(5474)}), Value(5.0), TX(5303)})}; invoke(t88674, NM(2522), SITE(57587), t88675, uint32_t(3)); }); });
(void)({ const Value t88676 = p_43132; ({ const Value t88677[] = {S37_43133, Value(60.0), Value(17.0), Y_43135, made(SHAPE(1106), {made(SHAPE(1080), {Value(0.56), Value(0.14), Value(1.0)}), TX(5402)})}; invoke(t88676, NM(2523), SITE(57588), t88677, uint32_t(5)); }); });
(void)({ const Value t88678 = p_43132; ({ const Value t88679[] = {add(TX(5093), get(S37_43133, NM(2524), SITE(57589))), Value(76.0), Value((-26.0)), Value(7.0), TX(5475), made(SHAPE(1109), {Value(54.0)})}; invoke(t88678, NM(570), SITE(57590), t88679, uint32_t(6)); }); });
(void)({ const Value t88680 = p_43132; ({ const Value t88681[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5476), TX(5477), Value(1.0)}; invoke(t88680, NM(212), SITE(57591), t88681, uint32_t(8)); }); });
(void)({ const Value t88682 = p_43132; ({ const Value t88683[] = {get(U2_42359, NM(97), SITE(57592)), Value(100.0), Value(62.0), Value(6.4), TX(5478), made(SHAPE(102), {Value(5.0)})}; invoke(t88682, NM(570), SITE(57593), t88683, uint32_t(6)); }); });
(void)({ const Value t88684 = p_43132; ({ const Value t88685[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t88686 = p_43132; ({ const Value t88687[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5472), TX(5155)}; invoke(t88686, NM(1044), SITE(57594), t88687, uint32_t(6)); }); })}; invoke(t88684, NM(215), SITE(57595), t88685, uint32_t(4)); }); });
(void)({ const Value t88688 = p_43132; ({ const Value t88689[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5114)}; invoke(t88688, NM(215), SITE(57596), t88689, uint32_t(4)); }); });
(void)({ const Value t88690 = p_43132; ({ const Value t88691[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5094), TX(5400)}; invoke(t88690, NM(663), SITE(57597), t88691, uint32_t(5)); }); });
{ double k_43145 = 0.0;
for (; (k_43145 <= 20.0); (k_43145 = (k_43145 + 1.0))) {
{
Value w_43146 = ({ const Value t88693[] = {Value(((-60.0) + (12.0 * k_43145)))}; call(clk2_42348, undefined, t88693, uint32_t(1)); }); double c2_43147 = std::cos(num(w_43146)); double s2_43148 = std::sin(num(w_43146)); bool b_43149 = (Jmod(k_43145, 5.0) == 0.0);
(void)({ const Value t88694 = p_43132; ({ const Value t88695[] = {((k_43145 > 13.0) ? TX(5473) : A3_43136), Value((b_43149 ? 2.8 : 1.2)), Value(((-120.0) + (c2_43147 * 49.0))), Value(((-30.0) + (s2_43148 * 49.0))), Value(((-120.0) + (c2_43147 * (b_43149 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_43148 * (b_43149 ? 40.0 : 44.0))))}; invoke(t88694, NM(204), SITE(57598), t88695, uint32_t(6)); }); });
if (b_43149) {
(void)({ const Value t88696 = p_43132; ({ const Value t88697[] = {({ Value t88698 = listed({TX(33), TX(5479), TX(4456), TX(5480), TX(5481)}); element(t88698, (k_43145 / 5.0)); }), Value(((-120.0) + (c2_43147 * 29.0))), Value(((-30.0) + (s2_43148 * 29.0))), Value(11.0), A3_43136, ({ Obj* t88699 = object(2); copyInto(t88699, SANS3_42361); t88699->put(NM(2493), Value(20.0)); Value{t88699}; })}; invoke(t88696, NM(2521), SITE(57599), t88697, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t88700 = p_43132; ({ const Value t88701[] = {TX(2938), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5482)}; invoke(t88700, NM(570), SITE(57600), t88701, uint32_t(5)); }); });
for (Walk t88702(listed({listed({Value((-150.0)), Value(5.0), TX(5005)}), listed({Value((-92.0)), Value(5.0), TX(5483)})})); t88702.next();) { const Value t88703 = listOf(t88702.now()); Value x_43150 = element(t88703, 0.0); Value n3_43151 = element(t88703, 1.0); Value l_43152 = element(t88703, 2.0);
{
(void)({ const Value t88704 = p_43132; ({ const Value t88705[] = {x_43150, Value(62.0), Value(27.0), ({ const Value t88706 = p_43132; ({ const Value t88707[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5472), TX(5155)}; invoke(t88706, NM(1044), SITE(57601), t88707, uint32_t(6)); }); })}; invoke(t88704, NM(215), SITE(57602), t88705, uint32_t(4)); }); });
(void)({ const Value t88708 = p_43132; ({ const Value t88709[] = {x_43150, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1136), {n3_43151, l_43152, W8_43137, TX(5054), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t88708, NM(1115), SITE(57603), t88709, uint32_t(6)); }); });
}
}
(void)({ const Value t88710 = p_43132; ({ const Value t88711[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5476), TX(5477), Value(1.0)}; invoke(t88710, NM(212), SITE(57604), t88711, uint32_t(8)); }); });
(void)f6256(TX(5484), Value((-44.0)), Value((-42.0)), 38.0, p_43132);
for (Walk t88712(get(self, NM(154), SITE(57605))); t88712.next();) { const Value t88713 = listOf(t88712.now()); Value x_43153 = element(t88713, 0.0); Value y_43154 = element(t88713, 1.0); Value s2_43155 = element(t88713, 3.0);
(void)f6256(s2_43155, x_43153, add(y_43154, Value(15.4)), 38.0, p_43132);
}
(void)({ const Value t88714 = p_43132; ({ const Value t88715[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5476), TX(5477), Value(1.0)}; invoke(t88714, NM(212), SITE(57606), t88715, uint32_t(8)); }); });
return undefined;
}
// live 3434
Value w6257(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43156 = c[0]; Value S37_43157 = c[1]; Value D9_43158 = c[2]; Value v_43159 = c[3]; 
Value t_43160 = get(v_43159, NM(104), SITE(57609)); Value N8_43161 = TX(5487); Value R02_43162 = TX(5488); Value off3_43163 = TX(5489); Value on13_43164 = listed({Value(!!truthy(get(t_43160, NM(2535), SITE(57610)))), ({ const Value t88721 = get(v_43159, NM(81), SITE(57611)); !truthy(t88721) ? t88721 : Value(less(({ const Value t88720 = get(t_43160, NM(2528), SITE(57612)); !t88720.none() ? t88720 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t88723 = get(v_43159, NM(81), SITE(57613)); !truthy(t88723) ? t88723 : Value(less(({ const Value t88722 = get(t_43160, NM(2511), SITE(57614)); truthy(t88722) ? t88722 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t88724 = get(self, NM(154), SITE(57615)); ({ const Value t88725[] = {Value(function(w6258, "", 2, {p_43156, v_43159, on13_43164}, 2))}; invoke(t88724, NM(12), SITE(57616), t88725, uint32_t(1)); }); });
(void)({ const Value t88726 = p_43156; ({ const Value t88727[] = {get(v_43159, NM(881), SITE(57617)), Value(110.0), Value(39.0), Value(21.0), R02_43162, off3_43163, made(SHAPE(1138), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t88726, NM(2529), SITE(57618), t88727, uint32_t(7)); }); });
(void)({ const Value t88728 = p_43156; ({ const Value t88729[] = {(truthy(get(v_43159, NM(81), SITE(57620))) ? Value(Jround(num(({ const Value t88730 = get(t_43160, NM(2333), SITE(57619)); !t88730.none() ? t88730 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_43162, off3_43163, made(SHAPE(1138), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t88728, NM(2529), SITE(57621), t88729, uint32_t(7)); }); });
(void)({ const Value t88731 = p_43156; ({ const Value t88732[] = {get(v_43159, NM(57), SITE(57622)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t88733 = v_43159; ({ const Value t88734[] = {R02_43162, TX(5490)}; invoke(t88733, NM(205), SITE(57623), t88734, uint32_t(2)); }); }), off3_43163, made(SHAPE(1139), {Value(20.0), Value(0.08)})}; invoke(t88731, NM(2529), SITE(57624), t88732, uint32_t(7)); }); });
(void)({ const Value t88735 = p_43156; ({ const Value t88736[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t88737[] = {t_43160}; call(water5_42353, undefined, t88737, uint32_t(1)); }), TX(5491)}; invoke(t88735, NM(2527), SITE(57625), t88736, uint32_t(7)); }); });
(void)({ const Value t88738 = p_43156; ({ const Value t88739[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t88740[] = {Value((num(({ const Value t88741 = get(t_43160, NM(2511), SITE(57626)); truthy(t88741) ? t88741 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_42350, undefined, t88740, uint32_t(3)); }), TX(5491)}; invoke(t88738, NM(2527), SITE(57627), t88739, uint32_t(7)); }); });
(void)({ const Value t88742 = p_43156; ({ const Value t88743[] = {Value((-120.0)), Value((-30.0)), ({ const Value t88744[] = {Value(((-60.0) + (240.0 * num(({ const Value t88745[] = {Value((num((truthy(get(v_43159, NM(81), SITE(57629))) ? ({ const Value t88746 = get(t_43160, NM(1863), SITE(57628)); truthy(t88746) ? t88746 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_42350, undefined, t88745, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88744, uint32_t(1)); }), TX(5047), Value(44.0), Value(4.0), N8_43161, Value(9.0)}; invoke(t88742, NM(527), SITE(57630), t88743, uint32_t(8)); }); });
(void)({ const Value t88747 = p_43156; ({ const Value t88748[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5492)}; invoke(t88747, NM(215), SITE(57631), t88748, uint32_t(4)); }); });
(void)({ const Value t88749 = p_43156; ({ const Value t88750[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5105)}; invoke(t88749, NM(313), SITE(57632), t88750, uint32_t(5)); }); });
(void)({ const Value t88751 = p_43156; ({ const Value t88752[] = {Value(76.0), Value(2.0), ({ const Value t88753 = p_43156; ({ const Value t88754[] = {S37_43157, get(v_43159, NM(28), SITE(57633))}; invoke(t88753, NM(1370), SITE(57634), t88754, uint32_t(2)); }); }), TX(5047), Value(76.0), Value(6.0), N8_43161, Value(15.0)}; invoke(t88751, NM(527), SITE(57635), t88752, uint32_t(8)); }); });
(void)({ const Value t88755 = p_43156; ({ const Value t88756[] = {Value(76.0), Value(2.0), Value(14.0), TX(5492)}; invoke(t88755, NM(215), SITE(57636), t88756, uint32_t(4)); }); });
(void)({ const Value t88757 = p_43156; ({ const Value t88758[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5105)}; invoke(t88757, NM(313), SITE(57637), t88758, uint32_t(5)); }); });
return undefined;
}
// function 3787
Value w6289(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43366 = c.fn->held_()[1]; const Value W8_43369 = c.fn->held_()[2];  const Value t89281 = listOf(c[0]); Value X_43375 = element(t89281, 0.0); Value y_43376 = element(t89281, 1.0); Value d_43377 = element(t89281, 2.0); Value a2_43378 = element(t89281, 3.0); Value b_43379 = element(t89281, 4.0); Value i_43380 = c[1]; 
{ double k_43381 = 0.0;
for (; (k_43381 <= 4.0); (k_43381 = (k_43381 + 1.0))) {
{
Value w_43382 = ({ const Value t89283[] = {Value((num(d_43377) * ((-52.0) + (20.0 * k_43381))))}; call(clk2_42348, undefined, t89283, uint32_t(1)); }); double c2_43383 = std::cos(num(w_43382)); double s2_43384 = std::sin(num(w_43382));
(void)({ const Value t89284 = p_43366; ({ const Value t89285[] = {((truthy(i_43380) ? (k_43381 == 4.0) : (k_43381 == 0.0)) ? TX(5348) : W8_43369), Value((truthy(Jmod(k_43381, 2.0)) ? 1.0 : 2.0)), add(X_43375, Value((c2_43383 * 20.5))), add(y_43376, Value((s2_43384 * 20.5))), add(X_43375, Value((c2_43383 * 15.8))), add(y_43376, Value((s2_43384 * 15.8)))}; invoke(t89284, NM(204), SITE(57927), t89285, uint32_t(6)); }); });
}
} }
(void)({ const Value t89286 = p_43366; ({ const Value t89287[] = {a2_43378, Value((num(X_43375) - (num(d_43377) * 11.0))), add(y_43376, Value(6.0)), Value(6.4), W8_43369, made(SHAPE(102), {Value(5.0)})}; invoke(t89286, NM(570), SITE(57928), t89287, uint32_t(6)); }); });
(void)({ const Value t89288 = p_43366; ({ const Value t89289[] = {b_43379, add(X_43375, Value((num(d_43377) * 11.0))), add(y_43376, Value(6.0)), Value(6.4), W8_43369, made(SHAPE(102), {Value(5.0)})}; invoke(t89288, NM(570), SITE(57929), t89289, uint32_t(6)); }); });
return undefined;
}
// max 3872
Value w6299(const Call& c) { (void)c;     Value r_43435 = c[0]; 
return Value((std::ceil(((num(r_43435) * 1.05) / 1000.0)) * 1000.0));
}
// function 4021
Value w6315(const Call& c) { (void)c;   const Value p_43540 = c.fn->held_()[0];  const Value t89661 = listOf(c[0]); Value c2_43556 = element(t89661, 0.0); Value on13_43557 = element(t89661, 1.0); Value i_43558 = c[1]; 
return ({ const Value t89662 = p_43540; ({ const Value t89663[] = {Value((-3.4)), Value(((-52.0) + (num(i_43558) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_43557) ? c2_43556 : TX(5155))}; invoke(t89662, NM(212), SITE(58151), t89663, uint32_t(6)); }); });
}
// kitOf 4733
Value w6327(const Call& c) { Globals& G = *now_; (void)c;     Value place8_43628 = c[0]; 
return ({ const Value t89842 = ({ const Value t89840 = ({ const Value t89838 = global(NM(2), SITE(58252)); ({ const Value t89839[] = {G.KITS_164}; invoke(t89838, NM(421), SITE(58253), t89839, uint32_t(1)); }); }); ({ const Value t89841[] = {Value(function(w6328, "", 1, {place8_43628}, 2))}; invoke(t89840, NM(332), SITE(58254), t89841, uint32_t(1)); }); }); truthy(t89842) ? t89842 : TX(26); });
}
// dots 4916
Value w6345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_43639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_43767 = c[0]; Value px3_43768 = c[1]; Value py2_43769 = c[2]; Value h4_43770 = c[3]; Value on13_43771 = c[4]; Value ghost2_43772 = c[5]; Value t90035 = c[6]; if (t90035.undef()) t90035 = Value(object()); Value o_43773 = t90035; 
Value x_43774 = get(self, NM(0), SITE(58384)); double d_43775 = (num(h4_43770) / 7.0); Value n3_43776 = ({ const Value t90036 = get(o_43773, NM(1591), SITE(58385)); truthy(t90036) ? t90036 : Value(0.0); });
(void)(s2_43767 = Value(toStr(s2_43767)));
if (truthy(n3_43776)) {
(void)(s2_43767 = ({ const Value t90037 = s2_43767; ({ const Value t90038[] = {n3_43776, TX(190)}; invoke(t90037, NM(969), SITE(58386), t90038, uint32_t(2)); }); }));
}
double W8_43777 = (((num(lengthOf(s2_43767, SITE(58387))) * 6.0) * d_43775) - d_43775); double sx_43778 = (truthy(get(o_43773, NM(2493), SITE(58389))) ? Jmin(1.0, (num(get(o_43773, NM(2493), SITE(58388))) / W8_43777)) : 1.0);
(void)({ const Value t90039 = x_43774; invoke(t90039, NM(54), SITE(58390), nullptr, uint32_t(0)); });
(void)({ const Value t90040 = x_43774; ({ const Value t90041[] = {px3_43768, py2_43769}; invoke(t90040, NM(165), SITE(58391), t90041, uint32_t(2)); }); });
(void)({ const Value t90042 = x_43774; ({ const Value t90043[] = {Value(sx_43778), Value(1.0)}; invoke(t90042, NM(137), SITE(58392), t90043, uint32_t(2)); }); });
for (Walk t90044(listed({Value(0.0), Value(1.0)})); t90044.next();) { Value lit6_43780 = t90044.now();
{
Value col_43781 = (truthy(lit6_43780) ? on13_43771 : ghost2_43772);
if (!truthy(col_43781)) {
continue;
}
(void)({ const Value t90045 = col_43781; set(x_43774, NM(49), t90045, SITE(58393)); t90045; });
{ double c2_43782 = 0.0;
for (; ({ double t90047 = c2_43782; less(Value(t90047), lengthOf(s2_43767, SITE(58394)), 0); }); (c2_43782 = (c2_43782 + 1.0))) {
{ double i_43783 = 0.0;
for (; (i_43783 < 7.0); (i_43783 = (i_43783 + 1.0))) {
{
Value m3_43784 = ({ const Value t90049[] = {({ Value t90053 = ({ const Value t90052 = ({ Value t90051 = G.DOT_178; element(t90051, ({ Value t90050 = s2_43767; element(t90050, c2_43782); })); }); truthy(t90052) ? t90052 : element(G.DOT_178, TX(190)); }); element(t90053, i_43783); }), Value(36.0)}; call(global(NM(1088), SITE(58395)), undefined, t90049, uint32_t(2)); });
{ double j_43785 = 0.0;
for (; (j_43785 < 5.0); (j_43785 = (j_43785 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_43784)) >> (u32((4.0 - j_43785)) & 31))) & i32(1.0))), lit6_43780)) {
(void)({ const Value t90055 = x_43774; ({ const Value t90056[] = {Value(((((-W8_43777) / 2.0) + (({ double t90057 = (c2_43782 * 6.0); (t90057 + j_43785); }) * d_43775)) + (d_43775 * 0.07))), Value((({ double t90058 = ((-num(h4_43770)) / 2.0); (t90058 + (i_43783 * d_43775)); }) + (d_43775 * 0.07))), Value((d_43775 * 0.86)), Value((d_43775 * 0.86))}; invoke(t90055, NM(243), SITE(58396), t90056, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_43779 = ({ const Value t90059 = s2_43767; invoke(t90059, NM(1038), SITE(58397), nullptr, uint32_t(0)); });
(void)({ Value t90061; t90061 = ({ const Value t90062 = _Pen_43639->v; const Value t90063 = get(t90062, NM(456), SITE(58398)); if (t90063.none()) goto L90060; ({ const Value t90064[] = {x_43774, q2_43779, Value((((W8_43777 / 2.0) - ((num(lengthOf(q2_43779, SITE(58399))) * 6.0) * d_43775)) + d_43775)), Value(((-num(h4_43770)) / 2.0)), Value((((num(lengthOf(q2_43779, SITE(58400))) * 6.0) * d_43775) - d_43775)), h4_43770}; call(t90063, t90062, t90064, uint32_t(6)); }); }); L90060: t90061; });
(void)({ const Value t90065 = x_43774; invoke(t90065, NM(61), SITE(58401), nullptr, uint32_t(0)); });
return undefined;
}
// max 6003
Value w6439(const Call& c) { (void)c;     Value r_44314 = c[0]; 
return Value((less(r_44314, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// pos 6431
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44507 = c[0]; Value r_44508 = c[1]; 
Value f3_44509 = ({ const Value t92246[] = {Value((num(r_44508) / num(get(S37_44507, NM(260), SITE(59788)))))}; call(G.clamp3_170, undefined, t92246, uint32_t(1)); });
return listed({add(({ const Value t92247 = self; ({ const Value t92248[] = {f3_44509}; invoke(t92247, NM(90), SITE(59789), t92248, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t92249 = self; ({ const Value t92250[] = {f3_44509}; invoke(t92249, NM(207), SITE(59790), t92250, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// once 8055
Value w6607(const Call& c) { (void)c;     Value world_45071 = c[0]; Value t_45072 = c[1]; Value G15_45073 = c[2]; Value n3_45074 = c[3]; Value key7_45075 = c[4]; 
Value m3_45076 = ({ const Value t93731 = t_45072; Value t93730 = get(t93731, NM(1095), SITE(60937)); if (!truthy(t93730)) { t93730 = Value(object()); set(t93731, NM(1095), t93730, SITE(60938)); } t93730; });
return ({ const Value t93733 = m3_45076; const Value t93734 = key7_45075; Value t93732 = element(t93733, t93734); if (!truthy(t93732)) { t93732 = ({ const Value t93735 = global(NM(136), SITE(60939)); ({ const Value t93736[] = {made(SHAPE(10), {n3_45074}), Value(function(w6608, "", 2, {t_45072, G15_45073, world_45071, key7_45075, n3_45074}, 2))}; invoke(t93735, NM(80), SITE(60940), t93736, uint32_t(2)); }); }); put(t93733, t93734, t93732); } t93732; });
}
// box 8090
Value w6614(const Call& c) { (void)c;     Value L3_45101 = c[0]; 
double a2_45102 = 9.0; double b_45103 = (-9.0); double d_45104 = 9.0; double e_45105 = (-9.0);
for (Walk t93768(L3_45101); t93768.next();) { Value l_45106 = t93768.now();
for (Walk t93769(l_45106); t93769.next();) { const Value t93770 = listOf(t93769.now()); Value x_45107 = element(t93770, 0.0); Value y_45108 = element(t93770, 1.0);
{
(void)(a2_45102 = Jmin(a2_45102, num(x_45107)));
(void)(b_45103 = Jmax(b_45103, num(x_45107)));
(void)(d_45104 = Jmin(d_45104, num(y_45108)));
(void)(e_45105 = Jmax(e_45105, num(y_45108)));
}
}
}
return listed({Value(a2_45102), Value(b_45103), Value(d_45104), Value(e_45105)});
}
// toFro 8574
Value w6619(const Call& c) { (void)c;     Value K_45132 = c[0]; Value reach6_45133 = c[1]; Value speed_45134 = c[2]; Value t93801 = c[3]; if (t93801.undef()) t93801 = Value(0.0); Value ph_45135 = t93801; 
double T4_45136 = ((num(reach6_45133) * 2.0) / num(speed_45134)); double u_45137 = Jmod(num(add(Value((num(get(K_45132, NM(105), SITE(60972))) / T4_45136)), ph_45135)), 2.0); double go4_45138 = ((u_45137 < 1.0) ? u_45137 : (2.0 - u_45137));
return made(SHAPE(1187), {Value((((go4_45138 - 0.5) * 2.0) * num(reach6_45133))), Value(((u_45137 < 1.0) ? 1.0 : (-1.0))), Value(((go4_45138 * num(reach6_45133)) * 2.0))});
}
// domview 10754
Value w6803(const Call& c) { (void)c;     Value K_46063 = c[0]; Value i_46064 = c[1]; Value T4_46065 = c[2]; 
Value P14_46066 = f92(K_46063, T4_46065, made(SHAPE(907), {Value((-72.0))}));
(void)({ const Value t95965 = P14_46066; ({ const Value t95966[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t95965, NM(212), SITE(62436), t95966, uint32_t(5)); }); });
(void)({ Value t95970 = ({ Obj* t95967 = object(3); copyInto(t95967, T4_46065); t95967->put(NM(90), Value(({ Value t95968 = get(T4_46065, NM(90), SITE(62437)); (num(t95968) - (72.0 * num(get(T4_46065, NM(200), SITE(62438))))); }))); t95967->put(NM(33), Value(({ Value t95969 = get(T4_46065, NM(33), SITE(62439)); (num(t95969) - (6.0 * num(get(T4_46065, NM(200), SITE(62440))))); }))); Value{t95967}; }); f186(K_46063, t95970, get(i_46064, NM(86), SITE(62441))); });
return undefined;
}
// side7 13092
Value f6937(double d_47063, Value l_47057, Value a2_47052, Value w_47053) { 
return ({ const Value t98974 = l_47057; ({ const Value t98975[] = {Value(function(w6938, "", 1, {a2_47052, Value(d_47063), w_47053}, 2))}; invoke(t98974, NM(41), SITE(64628), t98975, uint32_t(1)); }); });
}
// elevated 13699
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value K_47421 = c[0]; Value i_47422 = c[1]; Value T4_47423 = c[2]; 
Value P14_47424 = f92(K_47421, T4_47423, made(SHAPE(1199), {Value(1.0)})); Value g_47425 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_47426 = 190.0; Value l_47427 = Value(array()); Value z_47428 = get(i_47422, NM(88), SITE(65252));
{ double a2_47430 = (-W8_47426);
for (; (a2_47430 <= W8_47426); (void)(a2_47430 = (a2_47430 + 16.0))) {
(void)({ const Value t100039 = l_47427; ({ const Value t100040[] = {listed({listed({Value(a2_47430), Value(0.0)}), listed({Value(a2_47430), Value(5.2)})}), listed({listed({Value((a2_47430 - 2.4)), Value(5.2)}), listed({Value(a2_47430), Value(3.4)}), listed({Value((a2_47430 + 2.4)), Value(5.2)})})}; invoke(t100039, NM(5), SITE(65253), t100040, uint32_t(2)); }); });
} }
(void)({ const Value t100041 = P14_47424; ({ const Value t100042[] = {l_47427, g_47425, Value(Jmax(1.4, (0.5 * num(get(T4_47423, NM(200), SITE(65254))))))}; invoke(t100041, NM(213), SITE(65255), t100042, uint32_t(3)); }); });
Value x_47429 = ({ const Value t100043[] = {K_47421, Value(1500.0), Value(11.0), ({ const Value t100044 = T4_47423; ({ const Value t100045[] = {Value(1.0)}; invoke(t100044, NM(108), SITE(65256), t100045, uint32_t(1)); }); }), Value((less(({ const Value t100046 = T4_47423; ({ const Value t100047[] = {Value(2.0)}; invoke(t100046, NM(108), SITE(65257), t100047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_282, undefined, t100043, uint32_t(5)); });
{ double e_47431 = 0.0;
for (; (e_47431 < 6.0); (e_47431 = (e_47431 + 1.0))) {
{
Value a2_47432 = add(x_47429, Value(((e_47431 - 3.0) * 13.2)));
if ((std::fabs(num(a2_47432)) > (W8_47426 + 60.0))) {
continue;
}
(void)({ const Value t100049 = P14_47424; ({ const Value t100050[] = {a2_47432, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t100049, NM(212), SITE(65258), t100050, uint32_t(5)); }); });
(void)({ const Value t100051 = P14_47424; ({ const Value t100052[] = {add(a2_47432, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(423), {Value(1.0)})}; invoke(t100051, NM(222), SITE(65259), t100052, uint32_t(10)); }); });
(void)({ const Value t100053 = P14_47424; ({ const Value t100054[] = {a2_47432, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t100053, NM(212), SITE(65260), t100054, uint32_t(6)); }); });
(void)({ const Value t100055 = P14_47424; ({ const Value t100056[] = {add(a2_47432, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t100055, NM(216), SITE(65261), t100056, uint32_t(6)); }); });
}
} }
(void)({ const Value t100057 = P14_47424; ({ const Value t100058[] = {Value((-W8_47426)), Value(5.2), Value((W8_47426 * 2.0)), Value(1.7), g_47425}; invoke(t100057, NM(212), SITE(65262), t100058, uint32_t(5)); }); });
(void)({ const Value t100059 = P14_47424; ({ const Value t100060[] = {listed({listed({Value((-W8_47426)), Value(5.2)}), listed({Value(W8_47426), Value(5.2)})}), listed({listed({Value((-W8_47426)), Value(6.9)}), listed({Value(W8_47426), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t100059, NM(224), SITE(65263), t100060, uint32_t(5)); }); });
(void)({ z_47428; undefined; });
return undefined;
}
// mat5 14695
Value f7061(Value q2_48082, Value a2_48083, Value css11_48077, Value mixc14_48078, Value K_48075, Value z_48076, Value L3_48079, double dark4_48080) { if (missing(a2_48083)) a2_48083 = Value(1.0); 
return ({ const Value t101846[] = {({ const Value t101847[] = {({ const Value t101848 = K_48075; ({ const Value t101849[] = {z_48076, ({ const Value t101850 = L3_48079; ({ const Value t101851[] = {q2_48082}; invoke(t101850, NM(237), SITE(66323), t101851, uint32_t(1)); }); })}; invoke(t101848, NM(256), SITE(66324), t101849, uint32_t(2)); }); }), get(L3_48079, NM(63), SITE(66325)), Value(dark4_48080)}; call(mixc14_48078, undefined, t101847, uint32_t(3)); }), a2_48083}; call(css11_48077, undefined, t101846, uint32_t(2)); });
}
Value w7061(const Call& c) { (void)c; const Value css11_48077 = c.fn->held_()[0]; const Value mixc14_48078 = c.fn->held_()[1]; const Value K_48075 = c.fn->held_()[2]; const Value z_48076 = c.fn->held_()[3]; const Value L3_48079 = c.fn->held_()[4]; const double dark4_48080 = num(c.fn->held_()[5]); return Value(f7061(c[0], c[1], css11_48077, mixc14_48078, K_48075, z_48076, L3_48079, dark4_48080)); }
// beachboat 15797
Value w7143(const Call& c) { Globals& G = *now_; (void)c;     Value K_48384 = c[0]; Value q2_48385 = c[1]; Value T4_48386 = c[2]; 
Value P14_48387 = f92(K_48384, T4_48386, made(SHAPE(177), {Value((less(({ const Value t102435 = T4_48386; ({ const Value t102436[] = {Value(1.0)}; invoke(t102435, NM(108), SITE(66726), t102436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_48388 = ({ Value t102439 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t102439, double(i32((num(({ const Value t102437 = T4_48386; ({ const Value t102438[] = {Value(2.0)}; invoke(t102437, NM(108), SITE(66727), t102438, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t102440 = T4_48386; ({ const Value t102441[] = {get(T4_48386, NM(0), SITE(66728)), get(T4_48386, NM(33), SITE(66729)), Value(4.0)}; invoke(t102440, NM(289), SITE(66730), t102441, uint32_t(3)); }); });
(void)({ const Value t102442 = P14_48387; ({ const Value t102443[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_48388}; invoke(t102442, NM(211), SITE(66731), t102443, uint32_t(2)); }); });
(void)({ const Value t102444 = P14_48387; ({ const Value t102445[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t102444, NM(213), SITE(66732), t102445, uint32_t(3)); }); });
(void)({ const Value t102446 = P14_48387; ({ const Value t102447[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t102446, NM(212), SITE(66733), t102447, uint32_t(5)); }); });
(void)({ const Value t102448 = P14_48387; ({ const Value t102449[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_48387, NM(205), SITE(66734)), Value(0.9)}; invoke(t102448, NM(213), SITE(66735), t102449, uint32_t(3)); }); });
(void)({ const Value t102450 = P14_48387; ({ const Value t102451[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t102450, NM(211), SITE(66736), t102451, uint32_t(2)); }); });
{ double e_48389 = 0.0;
for (; (e_48389 < 4.0); (e_48389 = (e_48389 + 1.0))) {
(void)({ const Value t102453 = P14_48387; ({ const Value t102454[] = {({ Arr* t102455 = array(2); t102455->push(listed({listed({Value((5.4 + (e_48389 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_48389 * 1.4))), Value(2.0)})})); spread(t102455, ((e_48389 < 3.0) ? listed({listed({listed({Value((5.4 + (e_48389 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_48389 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_48389 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t102455}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t102453, NM(213), SITE(66737), t102454, uint32_t(3)); }); });
} }
if (truthy(({ const Value t102456[] = {K_48384}; call(G.out_522, undefined, t102456, uint32_t(1)); }))) {
(void)({ const Value t102457[] = {K_48384, q2_48385, Value(5.6), made(SHAPE(1251), {TX(616), TX(6312), Value(1.0), Value(3.0), TX(371)})}; call(G.one2_524, undefined, t102457, uint32_t(4)); });
}
return undefined;
}
// snackstand 16080
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48553 = c[0]; Value q2_48554 = c[1]; Value T4_48555 = c[2]; 
Value P14_48556 = f92(K_48553, T4_48555, undefined);
(void)({ const Value t102861 = T4_48555; ({ const Value t102862[] = {get(T4_48555, NM(0), SITE(66974)), get(T4_48555, NM(33), SITE(66975)), Value(2.6)}; invoke(t102861, NM(289), SITE(66976), t102862, uint32_t(3)); }); });
(void)({ const Value t102863 = P14_48556; ({ const Value t102864[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t102867 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t102867, double(i32((num(({ const Value t102865 = T4_48555; ({ const Value t102866[] = {Value(1.0)}; invoke(t102865, NM(108), SITE(66977), t102866, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t102863, NM(212), SITE(66978), t102864, uint32_t(5)); }); });
(void)({ const Value t102868 = P14_48556; ({ const Value t102869[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t102870 = K_48553; ({ const Value t102871[] = {({ const Value t102872 = K_48553; ({ const Value t102873[] = {({ const Value t102874 = get(K_48553, NM(154), SITE(66979)); ({ const Value t102875[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t102874, NM(237), SITE(66980), t102875, uint32_t(1)); }); }), G.WARM3_276, Value((0.85 * num(({ const Value t102876 = get(K_48553, NM(154), SITE(66981)); ({ const Value t102877[] = {({ const Value t102878 = T4_48555; ({ const Value t102879[] = {Value(2.0)}; invoke(t102878, NM(108), SITE(66982), t102879, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t102876, NM(81), SITE(66983), t102877, uint32_t(4)); }); }))))}; invoke(t102872, NM(199), SITE(66984), t102873, uint32_t(3)); }); })}; invoke(t102870, NM(198), SITE(66985), t102871, uint32_t(1)); }); })}; invoke(t102868, NM(212), SITE(66986), t102869, uint32_t(5)); }); });
(void)({ const Value t102880[] = {P14_48556, K_48553, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_48554, NM(92), SITE(66987))}; call(G.inside2_530, undefined, t102880, uint32_t(7)); });
(void)({ const Value t102881 = P14_48556; ({ const Value t102882[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t102881, NM(212), SITE(66988), t102882, uint32_t(5)); }); });
(void)({ const Value t102883 = P14_48556; ({ const Value t102884[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t102883, NM(212), SITE(66989), t102884, uint32_t(5)); }); });
(void)({ const Value t102885 = P14_48556; ({ const Value t102886[] = {TX(6354), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t102885, NM(60), SITE(66990), t102886, uint32_t(5)); }); });
(void)({ const Value t102887 = P14_48556; ({ const Value t102888[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_48556, NM(205), SITE(66991)), Value(1.4)}; invoke(t102887, NM(213), SITE(66992), t102888, uint32_t(3)); }); });
(void)({ const Value t102889 = P14_48556; ({ const Value t102890[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t102889, NM(228), SITE(66993), t102890, uint32_t(7)); }); });
for (Walk t102891(listed({Value(3.4), Value(5.0)})); t102891.next();) { Value a2_48557 = t102891.now();
{
(void)({ const Value t102892 = P14_48556; ({ const Value t102893[] = {listed({listed({listed({a2_48557, Value(0.0)}), listed({a2_48557, Value(1.05)})})}), get(P14_48556, NM(205), SITE(66994)), Value(1.1)}; invoke(t102892, NM(213), SITE(66995), t102893, uint32_t(3)); }); });
(void)({ const Value t102894 = P14_48556; ({ const Value t102895[] = {a2_48557, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t102894, NM(216), SITE(66996), t102895, uint32_t(5)); }); });
}
}
if ((less(get(get(K_48553, NM(154), SITE(66997)), NM(328), SITE(66998)), Value((-12.0)), 1) && less(get(get(K_48553, NM(102), SITE(66999)), NM(83), SITE(67000)), Value(0.4), 0))) {
{ double e_48558 = 0.0;
for (; (e_48558 < 5.0); (e_48558 = (e_48558 + 1.0))) {
(void)({ const Value t102897[] = {K_48553, q2_48554, ({ Value t102898 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t102898, e_48558); }), made(SHAPE(181), {Value((((e_48558 == 0.0) || (e_48558 > 2.0)) ? 1.0 : (-1.0))), ((e_48558 < 3.0) ? TX(614) : ({ 0.0; undefined; }))}), Value(e_48558)}; call(G.one2_524, undefined, t102897, uint32_t(5)); });
} }
}
return undefined;
}
// function 16265
Value w7183(const Call& c) { (void)c;     Value e_48665 = c[0]; 
return listed({listed({Value(((-num(e_48665)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_48665) * 0.8))), Value(0.05)})});
}
// of 17592
Value w7231(const Call& c) { Globals& G = *now_; (void)c;     Value l_48849 = c[0]; Value a2_48850 = c[1]; Value b_48851 = c[2]; 
return element(l_48849, double(i32(({ Value t103639 = ({ const Value t103638[] = {Value(double(i32(num(a2_48850)) | i32(0.0))), Value(53.0), b_48851}; call(G.hash_29, undefined, t103638, uint32_t(3)); }); (num(t103639) * num(lengthOf(l_48849, SITE(67453)))); })) | i32(0.0)));
}
// box2 17961
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value more7_48877 = c[0]; 
return ({ Obj* t103672 = object(9); t103672->put(NM(512), Value(1.5)); t103672->put(NM(513), Value((-12.1))); t103672->put(NM(407), Value(4.0)); t103672->put(NM(76), TX(6382)); t103672->put(NM(532), G.UNDER_594); t103672->put(NM(168), TX(6383)); t103672->put(NM(30), G.BOG_593); t103672->put(NM(514), listed({Value((-12.1)), Value(1.0)})); copyInto(t103672, more7_48877); Value{t103672}; });
}
// roomy 19625
Value w7365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49372 = c[0]; Value b_49373 = c[1]; 
Value E2_49374 = get(get(self, NM(811), SITE(68849)), NM(261), SITE(68850));
if (truthy(E2_49374)) {
{
{ Value x_49375 = a2_49372;
for (; less(x_49375, b_49373, 0); (void)(x_49375 = add(x_49375, Value(20.0)))) {
if ((less(({ const Value t105033 = E2_49374; ({ const Value t105034[] = {x_49375, Value(1.0)}; invoke(t105033, NM(1273), SITE(68851), t105034, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t105035 = E2_49374; ({ const Value t105036[] = {x_49375, Value((-1.0))}; invoke(t105035, NM(1273), SITE(68852), t105036, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// halts 19830
Value w7385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49478 = c[0]; Value back4_49479 = c[1]; Value R3_49480 = c[2]; Value time_49481 = c[3]; 
Value T4_49482 = get(self, NM(811), SITE(69136)); Value w_49483 = get(T4_49482, NM(30), SITE(69137)); Value l_49484 = ({ const Value t105300 = ({ const Value t105298 = w_49483; ({ const Value t105299[] = {Value((num(s2_49478) - num(back4_49479))), add(s2_49478, R3_49480), TX(189)}; invoke(t105298, NM(73), SITE(69138), t105299, uint32_t(3)); }); }); set(self, NM(168), t105300, SITE(69139)); t105300; }); Value out9_49485 = Value(array());
for (Walk t105301(l_49484); t105301.next();) { Value i_49486 = t105301.now();
{
const Value t105302 = listOf(f15(i_49486, time_49481, get(w_49483, NM(63), SITE(69140)))); Value c2_49487 = element(t105302, 0.0); Value left_49488 = element(t105302, 1.0);
Value F6_49489 = ({ const Value t105303 = get(self, NM(450), SITE(69141)); ({ const Value t105304[] = {get(i_49486, NM(64), SITE(69142))}; invoke(t105303, NM(159), SITE(69143), t105304, uint32_t(1)); }); });
if (!truthy(F6_49489)) {
{
if (less(get(get(self, NM(450), SITE(69144)), NM(160), SITE(69145)), Value(30.0), 1)) {
(void)({ const Value t105305 = get(self, NM(450), SITE(69146)); invoke(t105305, NM(161), SITE(69147), nullptr, uint32_t(0)); });
}
(void)({ const Value t105306 = get(self, NM(450), SITE(69148)); ({ const Value t105307[] = {get(i_49486, NM(64), SITE(69149)), (F6_49489 = construct(global(NM(433), SITE(69150)), nullptr, uint32_t(0)))}; invoke(t105306, NM(162), SITE(69151), t105307, uint32_t(2)); }); });
}
}
if (equal(c2_49487, TX(20))) {
{
(void)({ const Value t105308 = F6_49489; invoke(t105308, NM(161), SITE(69152), nullptr, uint32_t(0)); });
(void)({ const bool t105309 = false; set(F6_49489, NM(1080), Value(t105309), SITE(69153)); t105309; });
continue;
}
}
if (!truthy(get(F6_49489, NM(1080), SITE(69154)))) {
{
(void)({ const bool t105310 = true; set(F6_49489, NM(1080), Value(t105310), SITE(69155)); t105310; });
for (Walk t105311(get(T4_49482, NM(168), SITE(69156))); t105311.next();) { Value o_49490 = t105311.now();
{
double x_49491 = ({ double t105314 = (({ double t105313 = ({ Value t105312 = get(i_49486, NM(64), SITE(69157)); (num(t105312) - num(get(o_49490, NM(64), SITE(69158)))); }); (t105313 * num(get(o_49490, NM(96), SITE(69159)))); }) - 7.5); (t105314 - (num(get(o_49490, NM(11), SITE(69160))) / 2.0)); });
if (((x_49491 > (-2.0)) && (((({ Value t105315 = get(o_49490, NM(150), SITE(69161)); (num(t105315) * num(get(o_49490, NM(150), SITE(69162)))); }) / 2.0) / Jmax(0.1, (x_49491 - 1.0))) > 2.6))) {
(void)({ const Value t105316 = F6_49489; ({ const Value t105317[] = {o_49490}; invoke(t105316, NM(437), SITE(69163), t105317, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t105318 = out9_49485; ({ const Value t105319[] = {made(SHAPE(1292), {get(i_49486, NM(64), SITE(69164)), Value(1.0), Value(true), Value(true), F6_49489, Value(true), left_49488})}; invoke(t105318, NM(5), SITE(69165), t105319, uint32_t(1)); }); });
}
}
return out9_49485;
}
// fresh 19869
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t105324 = 0.0; set(get(self, NM(168), SITE(69170)), NM(7), Value(t105324), SITE(69171)); t105324; });
(void)({ Value t105327 = get(self, NM(2650), SITE(69173)); ({ const double t105326 = ({ const double t105325 = 0.0; put(get(self, NM(2650), SITE(69172)), Value(1.0), Value(t105325)); t105325; }); put(t105327, Value(0.0), Value(t105326)); t105326; }); });
return undefined;
}
// fiddle 22323
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value t_50528 = c[0]; 
return made(SHAPE(1337), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t108322[] = {Value((num(t_50528) * 8.0))}; call(G.sin2_709, undefined, t108322, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t108323[] = {Value((num(t_50528) * 8.0))}; call(G.sin2_709, undefined, t108323, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t108324[] = {Value((num(t_50528) * 4.0))}; call(G.sin2_709, undefined, t108324, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t108325[] = {Value(0.0), ({ const Value t108326[] = {Value((num(t_50528) * 8.0))}; call(G.sin2_709, undefined, t108326, uint32_t(1)); })}; call(G.max2_712, undefined, t108325, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// laugh 22338
Value w7587(const Call& c) { Globals& G = *now_; (void)c;     Value t_50539 = c[0]; 
return made(SHAPE(1318), {Value((0.1 + (0.1 * num(({ const Value t108349[] = {({ const Value t108350[] = {Value((num(t_50539) * 6.0))}; call(G.sin2_709, undefined, t108350, uint32_t(1)); })}; call(G.abs_711, undefined, t108349, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t108351[] = {Value((num(t_50539) * 12.0))}; call(G.sin2_709, undefined, t108351, uint32_t(1)); })))))});
}
// weld 22426
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value t_50603 = c[0]; 
return made(SHAPE(1328), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t108448[] = {Value((num(t_50603) * 21.0))}; call(G.sin2_709, undefined, t108448, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 26435
Value w7737(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_50959 = c.fn->held_()[0]; const Value n3_50958 = c.fn->held_()[1]; const double m3_50960 = num(c.fn->held_()[2]);  Value q2_50975 = c[0]; Value i_50976 = c[1]; 
return ({ const Value t109062 = q2_50975; !truthy(t109062) ? t109062 : Value(!truthy(({ const Value t109060 = self; ({ const Value t109061[] = {Value(f7733(i_50976, n3_50958, m3_50960)), side7_50959}; invoke(t109060, NM(362), SITE(72777), t109061, uint32_t(2)); }); }))); });
}
// function 26511
Value w7750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_51048 = c[0]; 
return ({ const Value t109226 = element(q2_51048, 2.0); !truthy(t109226) ? t109226 : ({ const Value t109224 = self; ({ const Value t109225[] = {element(q2_51048, 0.0)}; invoke(t109224, NM(1374), SITE(72896), t109225, uint32_t(1)); }); }); });
}
// function 26872
Value w7803(const Call& c) { (void)c;     Value a2_51210 = c[0]; 
return get(a2_51210, NM(959), SITE(73135));
}
// function 27650
Value w7842(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_51333 = c.fn->held_()[0]; const Value id_51331 = c.fn->held_()[1]; const Value i_51332 = c.fn->held_()[2];  Value x_51334 = c[0]; 
if (truthy(front6_51333)) {
return ({ const Value t110127 = element(G.AHEAD_931, id_51331); !t110127.none() ? t110127 : Value(5.35); });
}
if (equal(id_51331, TX(41))) {
{
double k_51335 = Jmod(num(({ const Value t110128 = get(i_51332, NM(86), SITE(73580)); truthy(t110128) ? t110128 : Value(0.0); })), 3.0);
if (!(k_51335 == 1.0)) {
return Value((truthy(k_51335) ? 6.0 : 5.75));
}
double n3_51336 = 0.0;
while (((n3_51336 < 3.0) && less(x_51334, element(({ Value t110129 = G.THATCH_930; element(t110129, (n3_51336 + 1.0)); }), 0.0), 1))) {
(n3_51336 = (n3_51336 + 1.0));
}
const Value t110131 = listOf(({ Value t110130 = G.THATCH_930; element(t110130, n3_51336); })); Value a2_51337 = element(t110131, 0.0); Value h4_51338 = element(t110131, 1.0); const Value t110133 = listOf(({ Value t110132 = G.THATCH_930; element(t110132, (n3_51336 + 1.0)); })); Value b_51339 = element(t110133, 0.0); Value j_51340 = element(t110133, 1.0);
return Value((num(add(h4_51338, Value(({ double t110135 = ({ double t110134 = (num(j_51340) - num(h4_51338)); (t110134 * (num(x_51334) - num(a2_51337))); }); (t110135 / (num(b_51339) - num(a2_51337))); })))) - 0.08));
}
}
return ({ const Value t110138 = element(G.TOPS2_928, id_51331); !t110138.none() ? t110138 : (equal(get(i_51332, NM(70), SITE(73583)), TX(184)) ? Value((5.25 + (num(x_51334) * 0.0136))) : ({ const Value t110137 = ({ Value t110136 = G.OWN3_929; element(t110136, get(i_51332, NM(70), SITE(73581))); }); !t110137.none() ? t110137 : get(G.OWN3_929, NM(501), SITE(73582)); })); });
}
// function 33051
Value w8002(const Call& c) { (void)c;   const Value S37_51876 = c.fn->held_()[0];  Value a2_51878 = c[0]; Value i_51879 = c[1]; 
return ({ const Value t112740 = a2_51878; ({ const Value t112741[] = {Value(({ double t112742 = (num(get(S37_51876, NM(0), SITE(75730))) - 0.8); (t112742 + (num(i_51879) * 1.6)); })), get(S37_51876, NM(88), SITE(75731))}; invoke(t112740, NM(900), SITE(75732), t112741, uint32_t(2)); }); });
}
// function 33191
Value w8018(const Call& c) { (void)c;     Value a2_51921 = c[0]; 
return Value(({ const double t113065 = 1.0; set(a2_51921, NM(96), Value(t113065), SITE(75947)); t113065; }));
}
// do 34388
static Sleeper g8082(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_52120 = c[0]; Value t114037 = c[1]; if (t114037.undef()) t114037 = Value(2.0); Value secs_52121 = t114037; Value t114038 = c[2]; if (t114038.undef()) t114038 = Value(object()); Value o_52122 = t114038; 
if (truthy(({ const bool t114039 = !truthy(get(self, NM(410), SITE(76678))); !t114039 ? Value(t114039) : get(get(self, NM(854), SITE(76679)), NM(899), SITE(76680)); }))) {
{
if (truthy(({ const Value t114040 = G.NOAIR_1033; ({ const Value t114041[] = {pose3_52120}; invoke(t114040, NM(10), SITE(76681), t114041, uint32_t(1)); }); }))) {
{
(void)(pose3_52120 = TX(50));
(void)(o_52122 = ({ Obj* t114042 = object(2); copyInto(t114042, o_52122); t114042->put(NM(10), ({ 0.0; undefined; })); Value{t114042}; }));
}
} else {
(void)(pose3_52120 = ({ const Value t114044 = ({ Value t114043 = G.SIP_1034; element(t114043, pose3_52120); }); truthy(t114044) ? t114044 : pose3_52120; }));
}
}
}
const Value t114045 = o_52122; needObject(t114045); Value dir_52123 = get(t114045, NM(96), SITE(76682)); Value t114046 = get(t114045, NM(943), SITE(76683)); if (t114046.undef()) t114046 = Value(90.0); Value most_52124 = t114046; Value more7_52125 = restOf(t114045, {NM(96), NM(943)});
if ((equal(pose3_52120, TX(666)) && equal(get(o_52122, NM(10), SITE(76684)), TX(681)))) {
(void)({ const Value t114047 = get(self, NM(575), SITE(76685)); ({ const Value t114048[] = {TX(4272), Value((-30.0)), self, Value(0.8)}; invoke(t114047, NM(884), SITE(76686), t114048, uint32_t(4)); }); });
}
if (truthy(dir_52123)) {
(void)({ const Value t114049 = dir_52123; set(self, NM(96), t114049, SITE(76687)); t114049; });
}
if (({ Value t114050 = get(self, NM(95), SITE(76688)); !equal(t114050, pose3_52120); })) {
(void)({ const double t114051 = 0.0; set(self, NM(104), Value(t114051), SITE(76689)); t114051; });
}
(void)({ const Value t114052 = pose3_52120; set(self, NM(95), t114052, SITE(76690)); t114052; });
Value was_52126 = Value(object());
for (Keys t114053(more7_52125); t114053.next();) { Value k_52128 = t114053.now();
{
(void)({ const Value t114054 = element(self, k_52128); put(was_52126, k_52128, t114054); t114054; });
(void)({ const Value t114055 = element(more7_52125, k_52128); put(self, k_52128, t114055); t114055; });
}
}
Value t_52127 = Value(0.0);
while ((equal(Value(kindOf(secs_52121)), TX(98)) ? (!truthy(call(secs_52121, undefined, nullptr, uint32_t(0))) && less(t_52127, most_52124, 0)) : less(t_52127, secs_52121, 0))) {
(void)(t_52127 = ({ Value t114056 = t_52127; add(t114056, (co_await Rest{undefined})); }));
}
(void)({ const Value t114057 = global(NM(2), SITE(76691)); ({ const Value t114058[] = {self, was_52126}; invoke(t114057, NM(406), SITE(76692), t114058, uint32_t(2)); }); });
if (!truthy(get(o_52122, NM(896), SITE(76693)))) {
{
(void)({ const Value t114060 = ({ const Value t114059 = get(self, NM(438), SITE(76694)); truthy(t114059) ? t114059 : TX(51); }); set(self, NM(95), t114060, SITE(76695)); t114060; });
(void)({ const double t114061 = 0.0; set(self, NM(104), Value(t114061), SITE(76696)); t114061; });
}
}
co_return undefined;
}
Value w8082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35147
Value w8201(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_52497 = c.fn->held_()[0]; const Value P14_52489 = c.fn->held_()[1]; const Value b_52498 = c.fn->held_()[2];  const Value t115227 = c[0]; needObject(t115227); Value e_52499 = get(t115227, NM(212), SITE(77794)); 
double X_52500 = ({ Value t115228 = add(a2_52497, P14_52489); (num(t115228) - num(get(e_52499, NM(0), SITE(77795)))); }); double Y_52501 = ({ double t115229 = (30.0 - num(b_52498)); (t115229 - num(get(e_52499, NM(33), SITE(77796)))); });
return Value((({ Value t115232 = ({ const Value t115230[] = {Value(({ double t115231 = (X_52500 * num(get(e_52499, NM(110), SITE(77797)))); (t115231 + (Y_52501 * num(get(e_52499, NM(64), SITE(77798))))); }))}; call(G.abs7_1024, undefined, t115230, uint32_t(1)); }); less(t115232, add(get(e_52499, NM(75), SITE(77799)), Value(0.25)), 0); }) && ({ Value t115235 = ({ const Value t115233[] = {Value(({ double t115234 = (Y_52501 * num(get(e_52499, NM(110), SITE(77800)))); (t115234 - (X_52500 * num(get(e_52499, NM(64), SITE(77801))))); }))}; call(G.abs7_1024, undefined, t115233, uint32_t(1)); }); less(t115235, add(get(e_52499, NM(76), SITE(77802)), Value(0.25)), 0); })));
}
// alone 35244
Value w8221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52571 = c[0]; Value a2_52572 = c[1]; 
Value P14_52573 = get(self, NM(911), SITE(77915));
if (!truthy(P14_52573)) {
return undefined;
}
(void)({ Value t115409 = ({ Obj* t115396 = object(2); copyInto(t115396, K_52571); t115396->put(NM(854), self); Value{t115396}; }); Value t115410 = ({ const Value t115397 = K_52571; ({ const Value t115398[] = {({ Value t115399 = get(P14_52573, NM(64), SITE(77916)); add(t115399, get(a2_52572, NM(0), SITE(77917))); }), get(a2_52572, NM(88), SITE(77918))}; invoke(t115397, NM(268), SITE(77919), t115398, uint32_t(2)); }); }); Value t115411 = ({ const Value t115400 = K_52571; ({ const Value t115401[] = {({ Value t115406 = ({ const Value t115402 = get(K_52571, NM(101), SITE(77920)); ({ const Value t115403[] = {({ Value t115404 = get(P14_52573, NM(64), SITE(77921)); add(t115404, get(a2_52572, NM(0), SITE(77922))); })}; invoke(t115402, NM(344), SITE(77923), t115403, uint32_t(1)); }); }); add(t115406, ({ const Value t115405 = get(a2_52572, NM(616), SITE(77924)); truthy(t115405) ? t115405 : Value(0.0); })); }), get(a2_52572, NM(88), SITE(77925))}; invoke(t115400, NM(269), SITE(77926), t115401, uint32_t(2)); }); }); f1441(t115409, a2_52572, t115410, t115411, ({ Value t115408 = get(K_52571, NM(166), SITE(77927)); (num(t115408) / num(({ Value t115407 = get(a2_52572, NM(88), SITE(77928)); add(t115407, get(K_52571, NM(257), SITE(77929))); }))); })); });
return undefined;
}
// tent 35759
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value K_53140 = c[0]; Value a2_53141 = c[1]; Value x_53142 = c[2]; Value y_53143 = c[3]; Value m3_53144 = c[4]; Value t_53145 = c[5]; Value line8_53146 = c[6]; 
return ({ const Value t116224 = ({ const Value t116223[] = {K_53140, a2_53141, x_53142, y_53143, m3_53144, line8_53146}; call(G.pen2_1046, undefined, t116223, uint32_t(6)); }); ({ const Value t116225[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t116226[] = {({ const Value t116227 = get(a2_53141, NM(131), SITE(78364)); truthy(t116227) ? t116227 : TX(6559); })}; call(t_53145, undefined, t116226, uint32_t(1)); })}; invoke(t116224, NM(250), SITE(78365), t116225, uint32_t(2)); }); });
}
// rnd 35804
Value w8308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116255[] = {get(get(self, NM(30), SITE(78379)), NM(86), SITE(78380)), Value(830.0), Value(({ const Value t116256 = self; const Value t116258 = get(t116256, NM(97), SITE(78381)); const double t116259 = (num(t116258) + 1.0); set(t116256, NM(97), Value(t116259), SITE(78382)); t116259; }))}; call(G.hash_29, undefined, t116255, uint32_t(3)); });
}
// function 36978
Value w8346(const Call& c) { (void)c;     Value a2_53352 = c[0]; Value q2_53353 = c[1]; 
return add(a2_53352, element(q2_53353, 1.0));
}
// field 43227
Value w8473(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1417;
}
// looks 43430
Value w8572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53954 = c[0]; Value b_53955 = c[1]; Value t118206 = c[2]; if (t118206.undef()) t118206 = Value(1.0); Value side7_53956 = t118206; 
Value out9_53957 = Value(array());
{ Value n3_53958 = ({ const Value t118208[] = {Value((num(a2_53954) / G.STEP5_1183))}; call(G.floor4_1186, undefined, t118208, uint32_t(1)); });
for (; less(Value(({ Value t118209 = n3_53958; (num(t118209) * G.STEP5_1183); })), b_53955, 0); (n3_53958 = Value((num(n3_53958) + 1.0)))) {
{
Value k_53959 = ({ const Value t118210 = self; ({ const Value t118211[] = {Value((({ Value t118212 = n3_53958; (num(t118212) * G.STEP5_1183); }) + 1.0)), side7_53956}; invoke(t118210, NM(70), SITE(79766), t118211, uint32_t(2)); }); }); Value q2_53960 = ({ const Value t118213 = out9_53957; ({ const Value t118214[] = {Value((-1.0))}; invoke(t118213, NM(6), SITE(79767), t118214, uint32_t(1)); }); });
if (truthy(({ const Value t118216 = q2_53960; !truthy(t118216) ? t118216 : Value(({ Value t118215 = get(get(q2_53960, NM(117), SITE(79768)), NM(179), SITE(79769)); equal(t118215, get(k_53959, NM(179), SITE(79770))); })); }))) {
(void)({ const Value t118220 = ({ const Value t118217[] = {b_53955, Value(({ double t118219 = ({ Value t118218 = n3_53958; (num(t118218) * G.STEP5_1183); }); (t118219 + G.STEP5_1183); }))}; call(G.min9_1188, undefined, t118217, uint32_t(2)); }); set(q2_53960, NM(76), t118220, SITE(79771)); t118220; });
} else {
(void)({ const Value t118221 = out9_53957; ({ const Value t118222[] = {made(SHAPE(1458), {({ const Value t118223[] = {a2_53954, Value(({ Value t118224 = n3_53958; (num(t118224) * G.STEP5_1183); }))}; call(G.max9_1189, undefined, t118223, uint32_t(2)); }), ({ const Value t118225[] = {b_53955, Value(({ double t118227 = ({ Value t118226 = n3_53958; (num(t118226) * G.STEP5_1183); }); (t118227 + G.STEP5_1183); }))}; call(G.min9_1188, undefined, t118225, uint32_t(2)); }), k_53959})}; invoke(t118221, NM(5), SITE(79772), t118222, uint32_t(1)); }); });
}
}
} }
return out9_53957;
}
// someLane 43517
double f8601(Value X_54077, Value u_54078, Value w_54019) { Globals& G = *now_; 
const Value t118467 = listOf(f8600(X_54077, w_54019)); Value n3_54079 = element(t118467, 0.0); Value m3_54080 = element(t118467, 1.0); Value q2_54081 = element(t118467, 2.0); double k_54082 = ((num(u_54078) * num(({ Value t118468 = add(n3_54079, m3_54080); add(t118468, Value((0.7 * num(n3_54079)))); }))) - 0.7);
return (((k_54082 < 0.0) || (k_54082 < 1.0)) ? 0.0 : (less(Value(k_54082), n3_54079, 0) ? ({ double t118470 = G.LANE_32; (t118470 * num(({ const Value t118469[] = {Value(k_54082)}; call(G.floor4_1186, undefined, t118469, uint32_t(1)); }))); }) : ({ double t118476 = ({ Value t118472 = ({ const Value t118471[] = {q2_54081}; call(G.base_39, undefined, t118471, uint32_t(1)); }); (num(t118472) - G.OURS_33); }); (t118476 + ({ double t118475 = G.LANE_32; (t118475 * num(({ const Value t118473[] = {Value((num(m3_54080) - 1.0)), ({ const Value t118474[] = {Value((k_54082 - num(n3_54079)))}; call(G.floor4_1186, undefined, t118474, uint32_t(1)); })}; call(G.min9_1188, undefined, t118473, uint32_t(2)); }))); })); })));
}
Value w8601(const Call& c) { (void)c; const Value w_54019 = c.fn->held_()[0]; return Value(f8601(c[0], c[1], w_54019)); }
// deck 44384
Value w8699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54856 = c[0]; Value ph_54857 = c[1]; Value r_54858 = c[2]; Value p_54859 = c[3]; 
Value a2_54860 = ({ const Value t119586[] = {Value((-0.5)), Value(0.5)}; call(r_54858, undefined, t119586, uint32_t(2)); }); double ca_54861 = std::cos(num(a2_54860)); double sa_54862 = std::sin(num(a2_54860)); Value s0_54863 = ({ const Value t119587[] = {s2_54856, Value(7.0)}; call(G.hash_29, undefined, t119587, uint32_t(2)); }); Value s1_54864 = ({ const Value t119588[] = {s2_54856, Value(8.0)}; call(G.hash_29, undefined, t119588, uint32_t(2)); }); Value torn_54865 = ({ const Value t119589[] = {Value(0.6), Value(1.25)}; call(r_54858, undefined, t119589, uint32_t(2)); }); Value gap3_54866 = ({ const Value t119590 = get(p_54859, NM(275), SITE(80054)); !t119590.none() ? t119590 : Value(0.12); });
return Value(function(w8700, "", 3, {Value(ca_54861), Value(sa_54862), s0_54863, s1_54864, ph_54857, torn_54865, p_54859, gap3_54866}, 2));
}
// bell2 44834
Value w8713(const Call& c) { (void)c;     Value x_54952 = c[0]; const Value t119723 = listOf(c[1]); Value m3_54953 = element(t119723, 0.0); Value w_54954 = element(t119723, 1.0); 
return Value(std::exp((-Jpow(((num(x_54952) - num(m3_54953)) / num(w_54954)), 2.0))));
}
// tiles 46459
Value w8807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55438 = c[0]; Value e_55439 = c[1]; Value c2_55440 = c[2]; Value P14_55441 = c[3]; Value t_55442 = c[4]; 
(void)({ const Value t121446 = ({ const Value t121445[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_55441, undefined, t121445, uint32_t(1)); }); set(c2_55440, NM(49), t121446, SITE(81734)); t121446; });
{ double i_55443 = 0.0;
for (; (i_55443 < 5.0); (i_55443 = (i_55443 + 1.0))) {
{
(void)({ const Value t121448 = c2_55440; invoke(t121448, NM(54), SITE(81735), nullptr, uint32_t(0)); });
(void)({ const Value t121449 = c2_55440; ({ const Value t121450[] = {Value(({ double t121452 = ((-i_55443) * 0.9); (t121452 + (0.5 * std::sin(({ double t121451 = (num(t_55442) * 2.0); (t121451 + (i_55443 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t121453 = (num(t_55442) * 1.7); (t121453 + (i_55443 * 1.3)); }))))}; invoke(t121449, NM(165), SITE(81736), t121450, uint32_t(2)); }); });
(void)({ const Value t121454 = c2_55440; ({ const Value t121455[] = {Value(({ double t121456 = (num(t_55442) * (4.0 + i_55443)); (t121456 + i_55443); }))}; invoke(t121454, NM(531), SITE(81737), t121455, uint32_t(1)); }); });
(void)({ const Value t121457 = c2_55440; invoke(t121457, NM(141), SITE(81738), nullptr, uint32_t(0)); });
(void)({ const Value t121458 = c2_55440; ({ const Value t121459[] = {Value((-0.2)), Value((-0.06))}; invoke(t121458, NM(148), SITE(81739), t121459, uint32_t(2)); }); });
(void)({ const Value t121460 = c2_55440; ({ const Value t121461[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t121460, NM(329), SITE(81740), t121461, uint32_t(4)); }); });
(void)({ const Value t121462 = c2_55440; ({ const Value t121463[] = {Value(0.2), Value(0.02)}; invoke(t121462, NM(147), SITE(81741), t121463, uint32_t(2)); }); });
(void)({ const Value t121464 = c2_55440; ({ const Value t121465[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t121464, NM(329), SITE(81742), t121465, uint32_t(4)); }); });
(void)({ const Value t121466 = c2_55440; invoke(t121466, NM(146), SITE(81743), nullptr, uint32_t(0)); });
(void)({ const Value t121467 = c2_55440; invoke(t121467, NM(143), SITE(81744), nullptr, uint32_t(0)); });
(void)({ const Value t121468 = c2_55440; invoke(t121468, NM(61), SITE(81745), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// track3 47399
Value f8884(Value z_55936, double w_55937, Value c2_55916, Value R3_55915) { 
(void)({ const Value t122923 = c2_55916; invoke(t122923, NM(141), SITE(82956), nullptr, uint32_t(0)); });
(void)({ const Value t122924 = R3_55915; ({ const Value t122925[] = {({ const Value t122926 = z_55936; ({ const Value t122927[] = {Value(function(w8885, "", 1, {Value(w_55937)}, 2))}; invoke(t122926, NM(41), SITE(82957), t122927, uint32_t(1)); }); })}; invoke(t122924, NM(172), SITE(82958), t122925, uint32_t(1)); }); });
(void)({ const Value t122928 = R3_55915; ({ const Value t122929[] = {({ const Value t122930 = z_55936; ({ const Value t122931[] = {Value(function(w8886, "", 1, {Value(w_55937)}, 2))}; invoke(t122930, NM(41), SITE(82959), t122931, uint32_t(1)); }); })}; invoke(t122928, NM(513), SITE(82960), t122929, uint32_t(1)); }); });
(void)({ const Value t122932 = c2_55916; invoke(t122932, NM(146), SITE(82961), nullptr, uint32_t(0)); });
return undefined;
}
// stones 47921
Value w8922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56453 = c[0]; Value A3_56454 = c[1]; 
const Value t123747 = K_56453; needObject(t123747); Value c2_56455 = get(t123747, NM(110), SITE(83649)); Value box10_56456 = get(t123747, NM(212), SITE(83650)); Value css11_56457 = get(t123747, NM(198), SITE(83651)); Value mixc14_56458 = get(t123747, NM(199), SITE(83652)); Value L3_56459 = get(t123747, NM(154), SITE(83653)); Value here3_56460 = get(t123747, NM(102), SITE(83654)); Value f3_56461 = get(t123747, NM(166), SITE(83655)); Value dz_56462 = get(t123747, NM(257), SITE(83656)); Value WHITE30_56463 = get(t123747, NM(1005), SITE(83657)); Value PX_56464 = get(t123747, NM(268), SITE(83658)); Value PY_56465 = get(t123747, NM(269), SITE(83659)); Value world_56466 = get(t123747, NM(101), SITE(83660)); Value time_56467 = get(t123747, NM(105), SITE(83661)); Value h4_56468 = get(here3_56460, NM(1237), SITE(83662)); Value own8_56469 = ({ const Value t123748 = get(get(K_56453, NM(103), SITE(83663)), NM(150), SITE(83664)); truthy(t123748) ? t123748 : Value(0.0); }); Value speed_56470 = ({ Value t123751 = ({ const Value t123749 = self; ({ const Value t123750[] = {own8_56469}; invoke(t123749, NM(1107), SITE(83665), t123750, uint32_t(1)); }); }); add(t123751, get(here3_56460, NM(245), SITE(83666))); }); double climb_56471 = (num(own8_56469) * num(({ const Value t123752 = get(here3_56460, NM(370), SITE(83667)); truthy(t123752) ? t123752 : Value(0.0); }))); Value sky2_56472 = ({ const Value t123753 = self; ({ const Value t123754[] = {K_56453}; invoke(t123753, NM(2820), SITE(83668), t123754, uint32_t(1)); }); }); double big3_56473 = ({ double t123756 = std::sqrt((({ Value t123755 = get(box10_56456, NM(30), SITE(83669)); (num(t123755) * num(get(box10_56456, NM(167), SITE(83670)))); }) / 100000.0)); (t123756 * num(get(self, NM(877), SITE(83671)))); }); double fall3_56474 = 14.0; double fast_56475 = (fall3_56474 / 8.5); Value expo_56476 = ({ const Value t123757[] = {Value((1.15 * num(({ const Value t123758 = get(self, NM(939), SITE(83672)); truthy(t123758) ? t123758 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t123757, uint32_t(3)); }); Value ice_56477 = ({ const Value t123759[] = {get(L3_56459, NM(204), SITE(83673)), WHITE30_56463, Value(0.75)}; call(mixc14_56458, undefined, t123759, uint32_t(3)); });
(void)({ const Value t123760 = TX(72); set(c2_56455, NM(139), t123760, SITE(83674)); t123760; });
for (Walk t123761(listed({listed({Value(((120.0 * num(h4_56468)) * big3_56473)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_56468)) * big3_56473)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t123761.next();) { const Value t123762 = listOf(t123761.now()); Value n3_56481 = element(t123762, 0.0); Value z0_56482 = element(t123762, 1.0); Value z1_56483 = element(t123762, 2.0); Value w_56484 = element(t123762, 3.0); Value al_56485 = element(t123762, 4.0);
{
(void)({ const Value t123763 = c2_56455; invoke(t123763, NM(141), SITE(83675), nullptr, uint32_t(0)); });
double N8_56486 = Jround((num(n3_56481) * num(({ const Value t123764 = sky2_56472; ({ const Value t123765[] = {Value((num(add(z0_56482, z1_56483)) / 2.0))}; invoke(t123764, NM(1595), SITE(83676), t123765, uint32_t(1)); }); }))));
{ double i_56487 = 0.0;
for (; (i_56487 < N8_56486); (i_56487 = (i_56487 + 1.0))) {
{
double k_56488 = (0.75 + (0.5 * num(({ const Value t123767[] = {Value(63.0), Value(i_56487), z0_56482}; call(G.hash_29, undefined, t123767, uint32_t(3)); })))); Value p_56489 = ({ const Value t123768 = sky2_56472; ({ const Value t123769[] = {add(z0_56482, Value(({ double t123771 = (num(z1_56483) - num(z0_56482)); (t123771 * num(({ const Value t123770[] = {Value(61.0), Value(i_56487), z0_56482}; call(G.hash_29, undefined, t123770, uint32_t(3)); }))); }))), ({ const Value t123772[] = {Value(62.0), Value(i_56487), z0_56482}; call(G.hash_29, undefined, t123772, uint32_t(3)); }), add(add(Value((i_56487 * 200.0)), z0_56482), Value(13.0)), Value((fast_56475 * k_56488)), Value(0.0), Value(0.0)}; invoke(t123768, NM(6), SITE(83677), t123769, uint32_t(6)); }); });
if (!truthy(p_56489)) {
continue;
}
double dx_56490 = ({ double t123773 = (num(speed_56470) * num(expo_56476)); (t123773 * num(get(p_56489, NM(200), SITE(83678)))); }); double dy_56491 = ({ double t123774 = (((fall3_56474 * k_56488) + climb_56471) * num(expo_56476)); (t123774 * num(get(p_56489, NM(200), SITE(83679)))); }); Value l_56492 = ({ const Value t123775[] = {Value(dx_56490), Value(dy_56491), Value(34.0)}; call(G.cut_1319, undefined, t123775, uint32_t(3)); });
(void)({ const Value t123776 = c2_56455; ({ const Value t123777[] = {get(p_56489, NM(0), SITE(83680)), get(p_56489, NM(33), SITE(83681))}; invoke(t123776, NM(148), SITE(83682), t123777, uint32_t(2)); }); });
(void)({ const Value t123778 = c2_56455; ({ const Value t123779[] = {({ Value t123780 = get(p_56489, NM(0), SITE(83683)); add(t123780, Value((dx_56490 * num(l_56492)))); }), Value(({ Value t123781 = get(p_56489, NM(33), SITE(83684)); (num(t123781) - (dy_56491 * num(l_56492))); }))}; invoke(t123778, NM(147), SITE(83685), t123779, uint32_t(2)); }); });
}
} }
(void)({ const Value t123783 = ({ const Value t123782[] = {ice_56477, Value((num(al_56485) * (0.5 + (0.5 * num(get(L3_56459, NM(231), SITE(83686)))))))}; call(css11_56457, undefined, t123782, uint32_t(2)); }); set(c2_56455, NM(140), t123783, SITE(83687)); t123783; });
(void)({ const Value t123784 = w_56484; set(c2_56455, NM(144), t123784, SITE(83688)); t123784; });
(void)({ const Value t123785 = c2_56455; invoke(t123785, NM(145), SITE(83689), nullptr, uint32_t(0)); });
}
}
double P14_56478 = (((num(get(box10_56456, NM(30), SITE(83690))) * 62.0) / num(f3_56461)) + 6.0);
(void)({ const Value t123786 = c2_56455; invoke(t123786, NM(141), SITE(83691), nullptr, uint32_t(0)); });
{ double i_56496 = 0.0; double n3_56497 = Jround(({ double t123789 = ((90.0 * num(h4_56468)) * big3_56473); (t123789 * Jmax(1.0, (P14_56478 / ({ Value t123788 = get(K_56453, NM(100), SITE(83692)); (num(t123788) - num(get(K_56453, NM(99), SITE(83693)))); })))); }));
for (; (i_56496 < n3_56497); (i_56496 = (i_56496 + 1.0))) {
{
double top2_56498 = (0.06 + (0.42 * Jpow(num(({ const Value t123790[] = {Value(64.0), Value(i_56496)}; call(G.hash_29, undefined, t123790, uint32_t(2)); })), 2.0))); double T4_56499 = (2.0 * std::sqrt(((2.0 * top2_56498) / 9.81))); Value u_56500 = ({ double t123792 = (num(time_56467) / (T4_56499 + 0.25)); add(Value(t123792), ({ const Value t123791[] = {Value(65.0), Value(i_56496)}; call(G.hash_29, undefined, t123791, uint32_t(2)); })); }); double j_56501 = std::floor(num(u_56500)); double t_56502 = ((num(u_56500) - j_56501) * (T4_56499 + 0.25));
if ((t_56502 > T4_56499)) {
continue;
}
double z_56503 = (23.0 + (16.0 * num(({ const Value t123793[] = {Value(66.0), Value(i_56496), Value(j_56501)}; call(G.hash_29, undefined, t123793, uint32_t(3)); })))); Value X_56504 = ({ Value t123799 = ({ Value t123796 = get(K_56453, NM(99), SITE(83694)); add(t123796, Value(Jmod((Jmod(({ double t123795 = (num(({ const Value t123794[] = {Value(67.0), Value(i_56496), Value(j_56501)}; call(G.hash_29, undefined, t123794, uint32_t(3)); })) * P14_56478); (t123795 - num(get(K_56453, NM(99), SITE(83695)))); }), P14_56478) + P14_56478), P14_56478))); }); add(t123799, Value((({ double t123798 = (num(({ const Value t123797[] = {Value(68.0), Value(i_56496), Value(j_56501)}; call(G.hash_29, undefined, t123797, uint32_t(3)); })) - 0.5); (t123798 + (num(get(here3_56460, NM(245), SITE(83696))) * 0.04)); }) * t_56502))); }); double m3_56505 = (num(f3_56461) / num(add(Value(z_56503), dz_56462)));
(void)({ Value t123804 = ({ const Value t123800[] = {X_56504, Value(z_56503)}; call(PX_56464, undefined, t123800, uint32_t(2)); }); f8923(t123804, ({ const Value t123801[] = {Value((num(add(({ const Value t123802 = world_56466; ({ const Value t123803[] = {X_56504}; invoke(t123802, NM(344), SITE(83697), t123803, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_56498)) * t_56502)))) - ((4.905 * t_56502) * t_56502))), Value(z_56503)}; call(PY_56465, undefined, t123801, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_56505)), c2_56455); });
}
} }
Value B12_56480 = ({ Value t123805 = G.ART_1168; element(t123805, get(get(K_56453, NM(103), SITE(83698)), NM(9), SITE(83699))); });
if (truthy(({ const Value t123806 = B12_56480; !truthy(t123806) ? t123806 : Value(less(lengthOf(B12_56480, SITE(83700)), Value(2.9), 1)); }))) {
{ double i_56506 = 0.0; double n3_56507 = Jround((16.0 * num(h4_56468)));
for (; (i_56506 < n3_56507); (i_56506 = (i_56506 + 1.0))) {
{
double top2_56508 = (0.1 + (0.5 * num(({ const Value t123808[] = {Value(71.0), Value(i_56506)}; call(G.hash_29, undefined, t123808, uint32_t(2)); })))); double vy_56509 = std::sqrt(((2.0 * 9.81) * top2_56508)); double T4_56510 = (0.42 + (0.2 * num(({ const Value t123809[] = {Value(72.0), Value(i_56506)}; call(G.hash_29, undefined, t123809, uint32_t(2)); })))); Value u_56511 = ({ double t123811 = (num(time_56467) / T4_56510); add(Value(t123811), ({ const Value t123810[] = {Value(73.0), Value(i_56506)}; call(G.hash_29, undefined, t123810, uint32_t(2)); })); }); double j_56512 = std::floor(num(u_56511)); double t_56513 = ((num(u_56511) - j_56512) * T4_56510); double q2_56514 = (num(({ const Value t123812[] = {Value(74.0), Value(i_56506), Value(j_56512)}; call(G.hash_29, undefined, t123812, uint32_t(3)); })) - 0.5); double y_56515 = ({ Value t123814 = get(B12_56480, NM(344), SITE(83701)); (num(t123814) * num(((q2_56514 > 0.2) ? ({ const Value t123813[] = {Value(0.7), Value(0.56), Value(((q2_56514 - 0.2) / 0.3))}; call(G.mix_26, undefined, t123813, uint32_t(3)); }) : Value(((q2_56514 > 0.08) ? 0.84 : ((q2_56514 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t123821 = ({ Value t123819 = get(A3_56454, NM(1169), SITE(83702)); add(t123819, Value(({ double t123818 = ({ double t123817 = ({ double t123816 = (q2_56514 * num(get(A3_56454, NM(11), SITE(83703)))); (t123816 + (((num(({ const Value t123815[] = {Value(75.0), Value(i_56506), Value(j_56512)}; call(G.hash_29, undefined, t123815, uint32_t(3)); })) - 0.5) * 1.6) * t_56513)); }); (t123817 - (((num(speed_56470) * 0.35) * t_56513) * t_56513)); }); (t123818 * num(get(A3_56454, NM(827), SITE(83704)))); }))); }); double t123822 = ({ Value t123820 = get(A3_56454, NM(1479), SITE(83705)); (num(t123820) - (Jmax(0.0, ((y_56515 + (vy_56509 * t_56513)) - ((4.905 * t_56513) * t_56513))) * num(get(A3_56454, NM(827), SITE(83706))))); }); f8923(t123821, Value(t123822), Jmax(0.6, (0.015 * num(get(A3_56454, NM(827), SITE(83707))))), c2_56455); });
}
} }
}
(void)({ const Value t123824 = ({ const Value t123823[] = {ice_56477, Value((0.9 * (0.45 + (0.55 * num(get(L3_56459, NM(231), SITE(83708)))))))}; call(css11_56457, undefined, t123823, uint32_t(2)); }); set(c2_56455, NM(49), t123824, SITE(83709)); t123824; });
(void)({ const Value t123825 = c2_56455; invoke(t123825, NM(143), SITE(83710), nullptr, uint32_t(0)); });
(void)({ const Value t123826 = c2_56455; invoke(t123826, NM(141), SITE(83711), nullptr, uint32_t(0)); });
for (Walk t123827(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t123827.next();) { Value z_56516 = t123827.now();
{
double m3_56517 = (num(f3_56461) / num(add(z_56516, dz_56462))); double G15_56518 = 0.42;
if (less(get(K_56453, NM(349), SITE(83712)), Value(14.0), 1)) {
break;
}
{ double i_56519 = std::floor((num(get(K_56453, NM(99), SITE(83713))) / G15_56518));
for (; ({ double t123829 = i_56519; (t123829 <= (num(get(K_56453, NM(100), SITE(83714))) / G15_56518)); }); (i_56519 = (i_56519 + 1.0))) {
{
Value q2_56520 = ({ const Value t123830[] = {get(world_56466, NM(86), SITE(83715)), Value(double(i32((2150.0 + (num(z_56516) * 10.0))) | i32(0.0))), Value(i_56519)}; call(G.hash_29, undefined, t123830, uint32_t(3)); });
if (less(q2_56520, Value((0.75 * num(h4_56468))), 1)) {
continue;
}
double X_56521 = ({ double t123831 = (i_56519 * G15_56518); (t123831 + ((G15_56518 * num(q2_56520)) * 1.3)); }); double r_56522 = Jmax(0.45, (0.012 * m3_56517));
(void)({ const Value t123832 = c2_56455; ({ const Value t123833[] = {Value((num(({ const Value t123834[] = {Value(X_56521), z_56516}; call(PX_56464, undefined, t123834, uint32_t(2)); })) - r_56522)), Value((num(({ const Value t123835[] = {({ const Value t123836 = world_56466; ({ const Value t123837[] = {Value(X_56521)}; invoke(t123836, NM(344), SITE(83716), t123837, uint32_t(1)); }); }), add(z_56516, Value((0.8 * (num(({ const Value t123838[] = {get(world_56466, NM(86), SITE(83717)), Value(2151.0), Value(i_56519), z_56516}; call(G.hash_29, undefined, t123838, uint32_t(4)); })) - 0.5))))}; call(PY_56465, undefined, t123835, uint32_t(2)); })) - r_56522)), Value((2.0 * r_56522)), Value((1.6 * r_56522))}; invoke(t123832, NM(235), SITE(83718), t123833, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t123840 = ({ const Value t123839[] = {ice_56477, Value((0.55 * (0.45 + (0.55 * num(get(L3_56459, NM(231), SITE(83719)))))))}; call(css11_56457, undefined, t123839, uint32_t(2)); }); set(c2_56455, NM(49), t123840, SITE(83720)); t123840; });
(void)({ const Value t123841 = c2_56455; invoke(t123841, NM(143), SITE(83721), nullptr, uint32_t(0)); });
(void)({ const Value t123842 = TX(657); set(c2_56455, NM(139), t123842, SITE(83722)); t123842; });
return undefined;
}
// hung 49044
Value w9044(const Call& c) { (void)c;     Value p_57009 = c[0]; Value t125055 = c[1]; if (t125055.undef()) t125055 = Value(object()); Value s2_57010 = t125055; 
(void)({ const Value t125056 = p_57009; ({ const Value t125057[] = {Value(0.5), Value(0.1), Value(function(w9045, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t125056, NM(410), SITE(84432), t125057, uint32_t(6)); }); });
if (truthy(get(s2_57010, NM(2186), SITE(84433)))) {
(void)({ const Value t125058 = p_57009; ({ const Value t125059[] = {TX(6865), Value(0.0), TX(4256), Value(0.014)}; invoke(t125058, NM(768), SITE(84434), t125059, uint32_t(4)); }); });
}
(void)({ const Value t125060 = p_57009; ({ const Value t125061[] = {Value(0.0), Value(0.0), Value(function(w9046, "", 1, {s2_57010}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t125060, NM(410), SITE(84435), t125061, uint32_t(6)); }); });
return undefined;
}
// state 49203
Value w9078(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value(0.0)});
}
// baseOf 49946
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value K_57379 = c[0]; Value a2_57380 = c[1]; Value b_57381 = c[2]; 
Value l_57382 = ({ const Value t125753 = ({ const Value t125752[] = {get(K_57379, NM(101), SITE(84929))}; call(G.ageOf_1207, undefined, t125752, uint32_t(1)); }); ({ const Value t125754[] = {a2_57380, b_57381}; invoke(t125753, NM(330), SITE(84930), t125754, uint32_t(2)); }); }); Value q2_57383 = ({ const Value t125755 = l_57382; ({ const Value t125756[] = {Value(function(w9125, "", 2, {}, 2))}; invoke(t125755, NM(478), SITE(84931), t125756, uint32_t(1)); }); });
(void)({ Value t125758 = G.R0_1456; ({ const Value t125757 = get(q2_57383, NM(117), SITE(84932)); set(t125758, NM(117), t125757, SITE(84933)); t125757; }); });
return ({ const Value t125759[] = {K_57379, get(get(q2_57383, NM(117), SITE(84934)), NM(263), SITE(84935))}; call(G.tarCol_1452, undefined, t125759, uint32_t(2)); });
}
// cone2 51725
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57814 = c[0]; 
Value l_57815 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_57816 = 0.0;
for (; (i_57816 < 30.0); (i_57816 = (i_57816 + 1.0))) {
{
double y_57817 = (0.14 + ((0.82 * i_57816) / 30.0)); double d_57818 = (truthy(double(i32(i_57816) & i32(1.0))) ? 1.0 : (-1.0)); double w_57819 = ((((1.0 - y_57817) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t126640[] = {s2_57814, Value(i_57816)}; call(G.hash_29, undefined, t126640, uint32_t(2)); })))));
(void)({ const Value t126641 = l_57815; ({ const Value t126642[] = {listed({Value(0.0), Value(y_57817), Value(((d_57818 * w_57819) * 0.6)), Value((y_57817 - 0.012)), Value(1.0)}), listed({Value(((d_57818 * w_57819) * 0.6)), Value((y_57817 - 0.012)), Value((d_57818 * w_57819)), Value((y_57817 + 0.012)), Value(1.0)})}; invoke(t126641, NM(5), SITE(85493), t126642, uint32_t(2)); }); });
if ((y_57817 < 0.75)) {
(void)({ const Value t126643 = l_57815; ({ const Value t126644[] = {listed({Value(((d_57818 * w_57819) * 0.55)), Value((y_57817 - 0.01)), Value(((d_57818 * w_57819) * 0.62)), Value((y_57817 - 0.035)), Value(1.0)})}; invoke(t126643, NM(5), SITE(85494), t126644, uint32_t(1)); }); });
}
}
} }
return l_57815;
}
// overlift 57189
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value K_58696 = c[0]; Value i_58697 = c[1]; 
(void)({ const Value t128940[] = {K_58696, i_58697, Value(100.0), Value(940.0)}; call(G.lift_1640, undefined, t128940, uint32_t(4)); });
return undefined;
}
// function 57369
Value w9383(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_58842 = c.fn->held_()[0];  Value K_58843 = c[0]; Value l_58844 = c[1]; Value T4_58845 = c[2]; 
for (Walk t129220(l_58844); t129220.next();) { Value p_58846 = t129220.now();
{
Value P14_58847 = ({ const Value t129221 = global(NM(2), SITE(87002)); ({ const Value t129222[] = {f92(K_58843, made(SHAPE(31), {get(p_58846, NM(0), SITE(87003)), get(p_58846, NM(33), SITE(87004)), get(T4_58845, NM(200), SITE(87005)), ({ const Value t129223[] = {K_58843, get(T4_58845, NM(88), SITE(87006))}; call(G.near23_1664, undefined, t129223, uint32_t(2)); }), get(T4_58845, NM(205), SITE(87007)), get(T4_58845, NM(108), SITE(87008))}), undefined), made(SHAPE(414), {K_58843})}; invoke(t129221, NM(406), SITE(87009), t129222, uint32_t(2)); }); });
(void)({ const Value t129224[] = {P14_58847, p_58846, T4_58845}; call(f3_58842, undefined, t129224, uint32_t(3)); });
}
}
return undefined;
}
// stall2 57950
Value w9447(const Call& c) { (void)c;     Value P14_59051 = c[0]; Value a2_59052 = c[1]; Value w_59053 = c[2]; Value q1_59054 = c[3]; Value q2_59055 = c[4]; Value t129583 = c[5]; if (t129583.undef()) t129583 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_59056 = t129583; 
(void)({ const Value t129584 = P14_59051; ({ const Value t129585[] = {listed({listed({listed({a2_59052, Value(0.0)}), listed({a2_59052, Value(2.4)})}), listed({listed({add(a2_59052, w_59053), Value(0.0)}), listed({add(a2_59052, w_59053), Value(2.4)})})}), get(P14_59051, NM(205), SITE(87290)), Value(1.1)}; invoke(t129584, NM(213), SITE(87291), t129585, uint32_t(3)); }); });
(void)({ const Value t129586 = P14_59051; ({ const Value t129587[] = {Value((num(a2_59052) - 0.1)), Value(0.35), add(w_59053, Value(0.2)), Value(0.6), wood4_59056}; invoke(t129586, NM(212), SITE(87292), t129587, uint32_t(5)); }); });
{ double e_59057 = 0.0;
for (; (e_59057 < 6.0); (e_59057 = (e_59057 + 1.0))) {
(void)({ const Value t129589 = P14_59051; ({ const Value t129590[] = {listed({listed({Value(({ double t129592 = (num(a2_59052) - 0.2); (t129592 + (({ Value t129591 = add(w_59053, Value(0.4)); (num(t129591) * e_59057); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t129594 = (num(a2_59052) - 0.2); (t129594 + (({ Value t129593 = add(w_59053, Value(0.4)); (num(t129593) * (e_59057 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t129596 = (num(a2_59052) - 0.5); (t129596 + (({ Value t129595 = add(w_59053, Value(1.0)); (num(t129595) * (e_59057 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t129598 = (num(a2_59052) - 0.5); (t129598 + (({ Value t129597 = add(w_59053, Value(1.0)); (num(t129597) * e_59057); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_59057) & i32(1.0))) ? q1_59054 : q2_59055), Value(false)}; invoke(t129589, NM(211), SITE(87293), t129590, uint32_t(3)); }); });
} }
(void)({ const Value t129599 = P14_59051; ({ const Value t129600[] = {listed({listed({listed({Value((num(a2_59052) - 0.5)), Value(2.25)}), listed({add(add(a2_59052, w_59053), Value(0.5)), Value(2.25)})})}), get(P14_59051, NM(205), SITE(87294)), Value(0.8)}; invoke(t129599, NM(213), SITE(87295), t129600, uint32_t(3)); }); });
return undefined;
}
// pinyon 59040
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59596 = c[0]; 
double lean5_59597 = ((num(({ const Value t130702[] = {s2_59596, Value(1.0)}; call(G.hash_29, undefined, t130702, uint32_t(2)); })) - 0.5) * 0.12); Value m3_59598 = listed({({ const Value t130703[] = {Value(0.0), Value(0.0), Value(lean5_59597), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1739, undefined, t130703, uint32_t(6)); })}); double n3_59599 = 11.0;
{ double i_59601 = 0.0;
for (; (i_59601 < n3_59599); (i_59601 = (i_59601 + 1.0))) {
{
Value a2_59602 = add(Value((i_59601 * 2.4)), s2_59596); double q2_59603 = std::sqrt(((i_59601 + 0.4) / n3_59599)); double x_59604 = (lean5_59597 + ((std::cos(num(a2_59602)) * 0.34) * q2_59603)); double y_59605 = (0.56 + ((std::sin(num(a2_59602)) * 0.33) * q2_59603));
(void)({ const Value t130705 = m3_59598; ({ const Value t130706[] = {({ const Value t130707[] = {Value(({ double t130708 = (num(s2_59596) * 5.0); (t130708 + i_59601); })), Value(x_59604), Value(y_59605), Value((0.15 + (0.07 * num(({ const Value t130709[] = {s2_59596, Value(i_59601), Value(3.0)}; call(G.hash_29, undefined, t130709, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1746, undefined, t130707, uint32_t(5)); })}; invoke(t130705, NM(5), SITE(87914), t130706, uint32_t(1)); }); });
}
} }
(void)({ const Value t130710 = m3_59598; ({ const Value t130711[] = {({ const Value t130712[] = {s2_59596, Value(lean5_59597), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1746, undefined, t130712, uint32_t(5)); })}; invoke(t130710, NM(5), SITE(87915), t130711, uint32_t(1)); }); });
Value g_59600 = ({ const Value t130713[] = {m3_59598}; call(G.many_1737, undefined, t130713, uint32_t(1)); });
(void)({ const Value t130715 = listed({({ const Value t130714[] = {Value(0.0), Value(0.0), Value((lean5_59597 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1739, undefined, t130714, uint32_t(6)); })}); set(g_59600, NM(596), t130715, SITE(87916)); t130715; });
return g_59600;
}
// function 59990
Value w9616(const Call& c) { (void)c;     Value a2_59943 = c[0]; 
return listed({listed({a2_59943, Value(0.0)}), listed({a2_59943, Value(6.0)})});
}
// roadrunner 60139
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_60071 = c[0]; Value q2_60072 = c[1]; Value T4_60073 = c[2]; 
double span6_60074 = 60.0; double u_60075 = Jmod(num(({ double t132330 = (num(get(K_60071, NM(105), SITE(88951))) * 0.08); add(Value(t132330), ({ const Value t132328 = T4_60073; ({ const Value t132329[] = {Value(1.0)}; invoke(t132328, NM(108), SITE(88952), t132329, uint32_t(1)); }); })); })), 2.0); double a2_60076 = ((u_60075 < 1.0) ? u_60075 : (2.0 - u_60075)); double s2_60077 = ({ double t132333 = (num(({ const Value t132331[] = {Value(a2_60076), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t132331, uint32_t(3)); })) * 0.5); (t132333 + (num(({ const Value t132332[] = {Value(a2_60076), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t132332, uint32_t(3)); })) * 0.5)); }); bool run9_60078 = (((a2_60076 > 0.1) && (a2_60076 < 0.38)) || ((a2_60076 > 0.6) && (a2_60076 < 0.9))); double dir_60079 = ((u_60075 < 1.0) ? 1.0 : (-1.0)); Value X_60080 = add(get(q2_60072, NM(64), SITE(88953)), Value(((s2_60077 - 0.5) * span6_60074)));
(void)({ const Value t132334 = K_60071; ({ const Value t132335[] = {TX(768), X_60080, get(q2_60072, NM(88), SITE(88954)), made(SHAPE(393), {Value(dir_60079), (run9_60078 ? Value((((s2_60077 * span6_60074) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7201), Value(0.0)})}; invoke(t132334, NM(928), SITE(88955), t132335, uint32_t(4)); }); });
if ((run9_60078 && less(get(get(K_60071, NM(102), SITE(88956)), NM(468), SITE(88957)), Value(0.2), 0))) {
(void)({ const Value t132336 = K_60071; ({ const Value t132337[] = {Value((num(X_60080) - (dir_60079 * 0.4))), get(get(K_60071, NM(101), SITE(88958)), NM(344), SITE(88959)), get(q2_60072, NM(88), SITE(88960)), Value(dir_60079), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t132336, NM(647), SITE(88961), t132337, uint32_t(9)); }); });
}
return undefined;
}
// badlands 60661
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value X_60385 = c[0]; Value z_60386 = c[1]; Value base9_60387 = c[2]; Value k_60388 = c[3]; Value sd_60389 = c[4]; 
double off3_60390 = Jmax(0.0, (num(z_60386) - 36.0)); double R3_60391 = (0.5 + (0.5 * num(({ const Value t133132[] = {sd_60389, add(Value(1430.0), k_60388), Value((num(X_60385) / ((num(z_60386) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t133132, uint32_t(3)); }))));
if (less(z_60386, Value(60.0), 0)) {
return base9_60387;
}
if (less(z_60386, Value(5000.0), 1)) {
return ({ const Value t133134 = ({ const Value t133133[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1788, undefined, t133133, uint32_t(3)); }); ({ const Value t133135[] = {X_60385, z_60386, base9_60387, k_60388, sd_60389}; call(t133134, undefined, t133135, uint32_t(5)); }); });
}
Value on13_60392 = ({ const Value t133136[] = {({ const Value t133137[] = {sd_60389, Value((1435.0 + (less(z_60386, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_60385) / (900.0 + (num(z_60386) * 0.4))))}; call(G.noise_30, undefined, t133137, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t133136, uint32_t(3)); }); double w_60393 = (less(z_60386, Value(120.0), 0) ? 26.0 : ((num(z_60386) * 0.16) + 22.0)); double h4_60394 = (less(z_60386, Value(120.0), 0) ? 3.0 : (less(z_60386, Value(200.0), 0) ? 8.0 : (less(z_60386, Value(300.0), 0) ? 19.0 : (less(z_60386, Value(600.0), 0) ? 36.0 : (less(z_60386, Value(1200.0), 0) ? 62.0 : (less(z_60386, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t133140 = add(base9_60387, Value((off3_60390 * 0.004))); add(t133140, Value((({ double t133139 = ((h4_60394 * 0.1) + (h4_60394 * num(({ const Value t133138[] = {sd_60389, Value((1770.0 + (num(k_60388) * 3.0))), X_60385, Value(w_60393)}; call(G.cone3_1787, undefined, t133138, uint32_t(4)); })))); (t133139 * (0.12 + (0.88 * num(on13_60392)))); }) * (0.6 + (0.5 * R3_60391))))); });
}
// function 61182
Value w9741(const Call& c) { (void)c;   const Value busy3_60554 = c.fn->held_()[0];  Value q2_60565 = c[0]; Value i_60566 = c[1]; Value a2_60567 = c[2]; 
return Value((!truthy(({ const Value t133372 = busy3_60554; ({ const Value t133373[] = {Value(function(w9742, "", 1, {q2_60565}, 2))}; invoke(t133372, NM(8), SITE(89566), t133373, uint32_t(1)); }); })) && (!truthy(i_60566) || (({ Value t133374 = get(q2_60565, NM(64), SITE(89567)); (num(t133374) - num(get(element(a2_60567, (num(i_60566) - 1.0)), NM(64), SITE(89568)))); }) > 200.0))));
}
// species 61556
Value w9774(const Call& c) { (void)c;     Value r_60643 = c[0]; 
return (less(r_60643, Value(0.74), 0) ? listed({TX(7441), Value(3.6), Value(9.5)}) : (less(r_60643, Value(0.86), 0) ? listed({TX(7263), Value(1.0), Value(2.2)}) : (less(r_60643, Value(0.94), 0) ? listed({TX(7264), Value(0.8), Value(1.7)}) : listed({TX(7442), Value(2.0), Value(4.0)}))));
}
// function 62768
Value w9855(const Call& c) { (void)c;     Value a2_61010 = c[0]; Value b_61011 = c[1]; 
return Value(({ Value t134250 = element(b_61011, 1.0); (num(t134250) - num(element(a2_61010, 1.0))); }));
}
// bale 63780
Value f9943(double a2_61610, double b_61611, double w_61612, double H6_61613, Value P14_61607) { 
(void)({ const Value t136018 = P14_61607; ({ const Value t136019[] = {Value(a2_61610), Value(b_61611), Value(w_61612), Value(H6_61613), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t136018, NM(212), SITE(91161), t136019, uint32_t(5)); }); });
Value l_61614 = Value(array());
{ double y_61615 = (b_61611 + 1.2);
for (; (y_61615 < (b_61611 + H6_61613)); (void)(y_61615 = (y_61615 + 1.2))) {
(void)({ const Value t136021 = l_61614; ({ const Value t136022[] = {listed({listed({Value(a2_61610), Value(y_61615)}), listed({Value((a2_61610 + w_61612)), Value(y_61615)})})}; invoke(t136021, NM(5), SITE(91162), t136022, uint32_t(1)); }); });
} }
{ double x_61616 = (a2_61610 + 2.4);
for (; (x_61616 < (a2_61610 + w_61612)); (void)(x_61616 = (x_61616 + 2.4))) {
(void)({ const Value t136024 = l_61614; ({ const Value t136025[] = {listed({listed({Value(x_61616), Value(b_61611)}), listed({Value(x_61616), Value((b_61611 + H6_61613))})})}; invoke(t136024, NM(5), SITE(91163), t136025, uint32_t(1)); }); });
} }
(void)({ const Value t136026 = P14_61607; ({ const Value t136027[] = {l_61614, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t136026, NM(213), SITE(91164), t136027, uint32_t(3)); }); });
return undefined;
}
// function 64230
Value w10004(const Call& c) { (void)c;   const Value K_61918 = c.fn->held_()[0]; const Value q2_61919 = c.fn->held_()[1];  Value X12_61924 = c[0]; 
return ({ const Value t136758 = get(K_61918, NM(63), SITE(91674)); ({ const Value t136759[] = {X12_61924, get(q2_61919, NM(88), SITE(91675))}; invoke(t136758, NM(6), SITE(91676), t136759, uint32_t(2)); }); });
}
// function 65616
Value w10149(const Call& c) { (void)c;     Value __62794 = c[0]; Value e_62795 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_62795) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_62795) * 4.0))), Value(1.9)})});
}
// h4 66581
Value f10212(double n3_63122, Value s2_63118) { Globals& G = *now_; 
return ({ const Value t139637[] = {s2_63118, Value(n3_63122)}; call(G.hash_29, undefined, t139637, uint32_t(2)); });
}
// plantain 66693
Value w10245(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139764[] = {Value(5.0), G.banana_1970}; call(G.set5_1955, undefined, t139764, uint32_t(2)); });
}
// lions 67127
Value w10309(const Call& c) { Globals& G = *now_; (void)c;     Value K_63476 = c[0]; Value q2_63477 = c[1]; Value T4_63478 = c[2]; 
(void)({ double t140126 = (num(get(q2_63477, NM(64), SITE(93593))) - 1.5); Value t140127 = add(get(q2_63477, NM(88), SITE(93594)), Value(1.5)); Value t140128 = get(q2_63477, NM(92), SITE(93595)); f2531(K_63476, TX(2022), Value(t140126), t140127, Value(5.4), t140128, Value(function(w10310, "", 1, {T4_63478}, 2)), undefined, undefined); });
Value n3_63479 = ({ const Value t140129[] = {T4_63478, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2000, undefined, t140129, uint32_t(4)); });
{ double j_63481 = 0.0;
for (; less(Value(j_63481), n3_63479, 0); (j_63481 = (j_63481 + 1.0))) {
(void)({ const Value t140131 = K_63476; ({ const Value t140132[] = {TX(7675), Value(({ double t140133 = (num(get(q2_63477, NM(64), SITE(93596))) - 3.0); (t140133 + (j_63481 * 2.4)); })), Value(({ Value t140134 = get(q2_63477, NM(88), SITE(93597)); (num(t140134) - (0.6 * double(i32(j_63481) & i32(1.0)))); })), made(SHAPE(1673), {Value((truthy(double(i32(j_63481) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_63481 == 0.0)), Value(({ double t140135 = (num(get(K_63476, NM(105), SITE(93598))) * 0.8); (t140135 + (j_63481 * 2.0)); })), Value(((std::sin(({ double t140136 = (num(get(K_63476, NM(105), SITE(93599))) * 0.3); (t140136 + (j_63481 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t140131, NM(928), SITE(93600), t140132, uint32_t(4)); }); });
} }
if (less(({ const Value t140137 = T4_63478; ({ const Value t140138[] = {Value(5.0)}; invoke(t140137, NM(108), SITE(93601), t140138, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140139 = K_63476; ({ const Value t140140[] = {TX(7676), add(get(q2_63477, NM(64), SITE(93602)), Value(4.6)), get(q2_63477, NM(88), SITE(93603)), made(SHAPE(1674), {Value((-1.0)), Value((num(get(K_63476, NM(105), SITE(93604))) * 0.8))})}; invoke(t140139, NM(928), SITE(93605), t140140, uint32_t(4)); }); });
}
return undefined;
}
// kraal 67717
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value K_63917 = c[0]; Value i_63918 = c[1]; Value T4_63919 = c[2]; 
if (!truthy(({ const Value t141381[] = {K_63917, i_63918, Value((-46.0)), Value(46.0)}; call(G.wide2_2020, undefined, t141381, uint32_t(4)); }))) {
return undefined;
}
double n3_63920 = (3.0 + double(i32((num(({ const Value t141382 = T4_63919; ({ const Value t141383[] = {Value(1.0)}; invoke(t141382, NM(108), SITE(94391), t141383, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_63921 = ({ const Value t141384[] = {K_63917}; call(G.lampOn2_2017, undefined, t141384, uint32_t(1)); }); Value wall4_63922 = ({ Value t141387 = G.CLAY2_1991; element(t141387, double(i32((num(({ const Value t141385 = T4_63919; ({ const Value t141386[] = {Value(2.0)}; invoke(t141385, NM(108), SITE(94392), t141386, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_63923 = (equal(get(get(K_63917, NM(102), SITE(94393)), NM(355), SITE(94394)), TX(7714)) || equal(get(K_63917, NM(352), SITE(94395)), TX(7714)));
{
double x_63929 = (f10392((n3_63920 - 1.0), n3_63920, T4_63919) + 15.0); Value P14_63930 = ({ const Value t141388[] = {K_63917, i_63918, T4_63919, Value(x_63929)}; call(G.at5_2019, undefined, t141388, uint32_t(4)); }); Value R3_63931 = ({ Value t141389 = get(T4_63919, NM(206), SITE(94396)); f2526(K_63917, P14_63930, t141389, 0.0, 8.5, get(i_63918, NM(86), SITE(94397))); });
(void)({ const Value t141390 = R3_63931; invoke(t141390, NM(513), SITE(94398), nullptr, uint32_t(0)); });
{ double j_63932 = 0.0;
for (; (j_63932 < 4.0); (j_63932 = (j_63932 + 1.0))) {
(void)({ const Value t141392 = K_63917; ({ const Value t141393[] = {(home2_63923 ? TX(1147) : (less(({ const Value t141394 = T4_63919; ({ const Value t141395[] = {Value(9.0)}; invoke(t141394, NM(108), SITE(94399), t141395, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1147) : TX(687))), Value(({ double t141396 = (num(add(get(i_63918, NM(64), SITE(94400)), Value(x_63929))) - 5.0); (t141396 + (j_63932 * 3.2)); })), get(i_63918, NM(88), SITE(94401)), made(SHAPE(1690), {Value((truthy(double(i32(j_63932) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t141397 = get(K_63917, NM(105), SITE(94402)); add(t141397, Value(j_63932)); }), Value(((j_63932 == 2.0) ? 0.8 : 0.1)), TX(7715), Value(double(i32(j_63932) & i32(3.0)))})}; invoke(t141392, NM(928), SITE(94403), t141393, uint32_t(4)); }); });
} }
(void)({ const Value t141398 = R3_63931; invoke(t141398, NM(336), SITE(94404), nullptr, uint32_t(0)); });
}
{ double e_63933 = 0.0;
for (; (e_63933 < n3_63920); (e_63933 = (e_63933 + 1.0))) {
{
Value P14_63934 = ({ const Value t141400[] = {K_63917, i_63918, T4_63919, Value(f10392(e_63933, n3_63920, T4_63919))}; call(G.at5_2019, undefined, t141400, uint32_t(4)); });
if (truthy(({ const bool t141403 = less(({ const Value t141401 = T4_63919; ({ const Value t141402[] = {Value((40.0 + e_63933))}; invoke(t141401, NM(108), SITE(94405), t141402, uint32_t(1)); }); }), Value(0.24), 0); !t141403 ? Value(t141403) : Value(e_63933); }))) { (void)({ const Value t141404[] = {K_63917, P14_63934, get(T4_63919, NM(206), SITE(94406)), ({ Value t141405 = get(i_63918, NM(86), SITE(94407)); add(t141405, Value(e_63933)); }), made(SHAPE(433), {Value((-3.0)), Value(6.2), lit6_63921, Value(false)})}; call(G.tinhouse_5905, undefined, t141404, uint32_t(5)); });
 } else { (void)({ const Value t141406[] = {K_63917, P14_63934, get(T4_63919, NM(206), SITE(94408)), ({ Value t141407 = get(i_63918, NM(86), SITE(94409)); add(t141407, Value((e_63933 * 3.0))); }), made(SHAPE(1691), {Value((2.1 + (0.7 * num(({ const Value t141408 = T4_63919; ({ const Value t141409[] = {Value((50.0 + e_63933))}; invoke(t141408, NM(108), SITE(94410), t141409, uint32_t(1)); }); }))))), (less(({ const Value t141410 = T4_63919; ({ const Value t141411[] = {Value((60.0 + e_63933))}; invoke(t141410, NM(108), SITE(94411), t141411, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_63922 : ({ 0.0; undefined; })), lit6_63921})}; call(G.rondavel_5904, undefined, t141406, uint32_t(5)); });
 }
}
} }
Value Q_63925 = ({ const Value t141412[] = {K_63917, i_63918, T4_63919, Value((f10392(0.0, n3_63920, T4_63919) - 6.0))}; call(G.at5_2019, undefined, t141412, uint32_t(4)); });
if (less(({ const Value t141413 = T4_63919; ({ const Value t141414[] = {Value(3.0)}; invoke(t141413, NM(108), SITE(94412), t141414, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2525(K_63917, Q_63925, get(T4_63919, NM(206), SITE(94413)), 0.0, MISSING);
} else {
(void)({ double t141416 = (num(({ Value t141415 = get(i_63918, NM(64), SITE(94414)); add(t141415, Value(f10392(0.0, n3_63920, T4_63919))); })) - 7.0); Value t141417 = get(i_63918, NM(88), SITE(94415)); Value t141418 = get(i_63918, NM(86), SITE(94416)); f2531(K_63917, TX(7716), Value(t141416), t141417, Value(7.0), t141418, get(T4_63919, NM(206), SITE(94417)), undefined, undefined); });
}
Value W8_63926 = ({ const Value t141419[] = {K_63917, i_63918, T4_63919, Value((f10392(1.0, n3_63920, T4_63919) - 3.6))}; call(G.at5_2019, undefined, t141419, uint32_t(4)); });
(void)({ const Value t141420[] = {K_63917, ({ const Value t141421[] = {K_63917, get(i_63918, NM(86), SITE(94418)), Value(0.0)}; call(G.day10_1982, undefined, t141421, uint32_t(3)); }), Value(function(w10393, "", 0, {W8_63926, T4_63919, i_63918}, 2))}; call(G.show_1984, undefined, t141420, uint32_t(3)); });
Value nite_63927 = ({ const Value t141422[] = {K_63917, get(i_63918, NM(86), SITE(94419))}; call(G.lamp4_1983, undefined, t141422, uint32_t(2)); });
(void)({ const Value t141423[] = {K_63917, nite_63927, Value(function(w10394, "", 0, {K_63917, i_63918, T4_63919, Value(n3_63920)}, 2))}; call(G.show_1984, undefined, t141423, uint32_t(3)); });
(void)({ const Value t141424[] = {K_63917, Value((1.0 - num(nite_63927))), Value(function(w10395, "", 0, {K_63917, i_63918, Value(n3_63920), T4_63919}, 2))}; call(G.show_1984, undefined, t141424, uint32_t(3)); });
return undefined;
}
// function 69149
Value w10527(const Call& c) { (void)c;   const double x_64557 = num(c.fn->held_()[0]);  Value __64558 = c[0]; Value k_64559 = c[1]; 
return listed({listed({Value(((x_64557 - 0.46) + (num(k_64559) * 0.23))), Value(0.0)}), listed({Value(((x_64557 - 0.3) + (num(k_64559) * 0.15))), Value(0.66)})});
}
// ruins 70759
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65176 = c[0]; Value i_65177 = c[1]; Value T4_65178 = c[2]; 
const Value t144958 = T4_65178; needObject(t144958); Value r_65179 = get(t144958, NM(108), SITE(96681)); double dir_65180 = (less(({ const Value t144959[] = {Value(1.0)}; call(r_65179, undefined, t144959, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_65181 = ({ const Value t144960[] = {K_65176, get(T4_65178, NM(90), SITE(96682)), add(get(T4_65178, NM(33), SITE(96683)), Value(1.0)), get(T4_65178, NM(200), SITE(96684)), get(T4_65178, NM(204), SITE(96685)), Value(dir_65180)}; call(G.pen5_2079, undefined, t144960, uint32_t(6)); }); Value st4_65182 = ({ const Value t144961 = T4_65178; ({ const Value t144962[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t144961, NM(206), SITE(96686), t144962, uint32_t(1)); }); }); Value dk_65183 = ({ const Value t144963 = T4_65178; ({ const Value t144964[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t144963, NM(206), SITE(96687), t144964, uint32_t(1)); }); }); Value moss_65184 = ({ const Value t144965 = T4_65178; ({ const Value t144966[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t144965, NM(206), SITE(96688), t144966, uint32_t(1)); }); }); const Value t144967 = K_65176; needObject(t144967); Value c2_65185 = get(t144967, NM(110), SITE(96689));
(void)({ const double t144968 = 0.9; set(c2_65185, NM(144), Value(t144968), SITE(96690)); t144968; });
(void)({ const Value t144969 = P14_65181; ({ const Value t144970[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_65182}; invoke(t144969, NM(211), SITE(96691), t144970, uint32_t(2)); }); });
(void)({ const Value t144971 = P14_65181; ({ const Value t144972[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_65182}; invoke(t144971, NM(211), SITE(96692), t144972, uint32_t(2)); }); });

(void)f10652((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t144973[] = {Value(5.0)}; call(r_65179, undefined, t144973, uint32_t(1)); })))), 40.0, r_65179, P14_65181, st4_65182, K_65176, T4_65178);
(void)f10652(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t144974[] = {Value(6.0)}; call(r_65179, undefined, t144974, uint32_t(1)); })))), 60.0, r_65179, P14_65181, st4_65182, K_65176, T4_65178);
(void)f10652(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t144975[] = {Value(7.0)}; call(r_65179, undefined, t144975, uint32_t(1)); })))), 80.0, r_65179, P14_65181, st4_65182, K_65176, T4_65178);
(void)({ const Value t144976 = P14_65181; ({ const Value t144977[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_65183}; invoke(t144976, NM(212), SITE(96693), t144977, uint32_t(5)); }); });
(void)({ const Value t144978 = P14_65181; ({ const Value t144979[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_65182}; invoke(t144978, NM(211), SITE(96694), t144979, uint32_t(2)); }); });
(void)({ const Value t144980 = c2_65185; invoke(t144980, NM(141), SITE(96695), nullptr, uint32_t(0)); });
for (Walk t144981(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t144981.next();) { const Value t144982 = listOf(t144981.now()); Value a2_65201 = element(t144982, 0.0); Value h4_65202 = element(t144982, 1.0);
{ double e_65203 = 0.0;
for (; (e_65203 < 6.0); (e_65203 = (e_65203 + 1.0))) {
{
Value x_65204 = add(a2_65201, Value(((e_65203 - 2.5) * 0.55)));
(void)({ const Value t144984 = c2_65185; ({ const Value t144985[] = {({ const Value t144986 = P14_65181; ({ const Value t144987[] = {a2_65201}; invoke(t144986, NM(90), SITE(96696), t144987, uint32_t(1)); }); }), ({ const Value t144988 = P14_65181; ({ const Value t144989[] = {add(h4_65202, Value(1.0))}; invoke(t144988, NM(207), SITE(96697), t144989, uint32_t(1)); }); })}; invoke(t144984, NM(148), SITE(96698), t144985, uint32_t(2)); }); });
(void)({ const Value t144990 = c2_65185; ({ const Value t144991[] = {({ const Value t144992 = P14_65181; ({ const Value t144993[] = {add(x_65204, Value(0.3))}; invoke(t144992, NM(90), SITE(96699), t144993, uint32_t(1)); }); }), ({ const Value t144994 = P14_65181; ({ const Value t144995[] = {h4_65202}; invoke(t144994, NM(207), SITE(96700), t144995, uint32_t(1)); }); }), ({ const Value t144996 = P14_65181; ({ const Value t144997[] = {Value((num(x_65204) - 0.4))}; invoke(t144996, NM(90), SITE(96701), t144997, uint32_t(1)); }); }), ({ const Value t144998 = P14_65181; ({ const Value t144999[] = {Value((num(h4_65202) * 0.5))}; invoke(t144998, NM(207), SITE(96702), t144999, uint32_t(1)); }); }), ({ const Value t145000 = P14_65181; ({ const Value t145001[] = {Value(({ double t145002 = (num(x_65204) * 1.0); (t145002 + ((e_65203 - 2.5) * 0.5)); }))}; invoke(t145000, NM(90), SITE(96703), t145001, uint32_t(1)); }); }), ({ const Value t145003 = P14_65181; ({ const Value t145004[] = {Value(0.0)}; invoke(t145003, NM(207), SITE(96704), t145004, uint32_t(1)); }); })}; invoke(t144990, NM(340), SITE(96705), t144991, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t145007 = ({ const Value t145005 = T4_65178; ({ const Value t145006[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t145005, NM(206), SITE(96706), t145006, uint32_t(1)); }); }); set(c2_65185, NM(140), t145007, SITE(96707)); t145007; });
(void)({ const double t145008 = Jmax(1.2, (0.34 * num(get(T4_65178, NM(200), SITE(96708))))); set(c2_65185, NM(144), Value(t145008), SITE(96709)); t145008; });
(void)({ const Value t145009 = c2_65185; invoke(t145009, NM(145), SITE(96710), nullptr, uint32_t(0)); });
(void)({ const double t145010 = 0.9; set(c2_65185, NM(144), Value(t145010), SITE(96711)); t145010; });
for (Walk t145011(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t145011.next();) { const Value t145012 = listOf(t145011.now()); Value a2_65205 = element(t145012, 0.0); Value h4_65206 = element(t145012, 1.0); Value w_65207 = element(t145012, 2.0);
{
(void)({ const Value t145013 = P14_65181; ({ const Value t145014[] = {listed({listed({Value((num(a2_65205) - 1.0)), Value(4.4)}), listed({Value((num(a2_65205) - 0.5)), Value(6.0)}), listed({Value((num(a2_65205) - 2.8)), h4_65206}), listed({Value((num(a2_65205) - 2.0)), h4_65206}), listed({a2_65205, Value(6.8)}), listed({add(a2_65205, Value(1.6)), add(h4_65206, Value(1.4))}), listed({add(a2_65205, Value(2.4)), add(h4_65206, Value(1.2))}), listed({add(a2_65205, Value(0.6)), Value(6.0)}), listed({add(a2_65205, Value(1.0)), Value(4.4)})}), ({ const Value t145015 = T4_65178; ({ const Value t145016[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t145015, NM(206), SITE(96712), t145016, uint32_t(1)); }); }), Value(false)}; invoke(t145013, NM(211), SITE(96713), t145014, uint32_t(3)); }); });
(void)({ const Value t145017 = P14_65181; ({ const Value t145018[] = {({ const Value t145019[] = {({ Value t145020 = get(i_65177, NM(86), SITE(96714)); add(t145020, Value(double(i32(num(a2_65205)) | i32(0.0)))); }), a2_65205, h4_65206, w_65207, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2093, undefined, t145019, uint32_t(7)); }), ({ const Value t145021 = T4_65178; ({ const Value t145022[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t145021, NM(206), SITE(96715), t145022, uint32_t(1)); }); })}; invoke(t145017, NM(211), SITE(96716), t145018, uint32_t(2)); }); });
(void)({ const Value t145023 = P14_65181; ({ const Value t145024[] = {({ const Value t145025[] = {add(get(i_65177, NM(86), SITE(96717)), Value(9.0)), add(a2_65205, Value(1.4)), add(h4_65206, Value(2.2)), Value((num(w_65207) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2093, undefined, t145025, uint32_t(7)); }), ({ const Value t145026 = T4_65178; ({ const Value t145027[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t145026, NM(206), SITE(96718), t145027, uint32_t(1)); }); })}; invoke(t145023, NM(211), SITE(96719), t145024, uint32_t(2)); }); });
}
}
(void)({ const Value t145028 = P14_65181; ({ const Value t145029[] = {({ const Value t145030[] = {get(i_65177, NM(86), SITE(96720)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t145030, uint32_t(7)); }), moss_65184, Value(false)}; invoke(t145028, NM(211), SITE(96721), t145029, uint32_t(3)); }); });
(void)({ const Value t145031 = P14_65181; ({ const Value t145032[] = {({ const Value t145033[] = {add(get(i_65177, NM(86), SITE(96722)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t145033, uint32_t(7)); }), moss_65184, Value(false)}; invoke(t145031, NM(211), SITE(96723), t145032, uint32_t(3)); }); });
if (less(({ const Value t145034[] = {Value(8.0)}; call(r_65179, undefined, t145034, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_65208 = 0.0;
for (; (e_65208 < 3.0); (e_65208 = (e_65208 + 1.0))) {
(void)({ const Value t145036 = K_65176; ({ const Value t145037[] = {TX(572), ({ Value t145038 = get(i_65177, NM(64), SITE(96724)); add(t145038, Value((dir_65180 * ((-24.0) + (e_65208 * 1.3))))); }), Value((num(get(i_65177, NM(88), SITE(96725))) - 1.0)), made(SHAPE(1593), {Value((truthy(double(i32(e_65208) & i32(1.0))) ? (-1.0) : 1.0)), TX(7763), ({ Value t145039 = get(K_65176, NM(105), SITE(96726)); add(t145039, Value(e_65208)); })})}; invoke(t145036, NM(928), SITE(96727), t145037, uint32_t(4)); }); });
} }
}
return undefined;
}
// nets 70867
Value w10657(const Call& c) { Globals& G = *now_; (void)c;     Value K_65248 = c[0]; Value i_65249 = c[1]; Value T4_65250 = c[2]; 
const Value t145241 = T4_65250; needObject(t145241); Value r_65251 = get(t145241, NM(108), SITE(96843)); Value lev_65252 = ({ const Value t145248 = ({ Value t145243; t145243 = ({ const Value t145247 = get(({ Value t145246 = get(K_65248, NM(351), SITE(96844)); element(t145246, get(({ const Value t145244 = get(K_65248, NM(101), SITE(96845)); ({ const Value t145245[] = {get(i_65249, NM(64), SITE(96846)), Value(12.0)}; invoke(t145244, NM(6), SITE(96847), t145245, uint32_t(2)); }); }), NM(355), SITE(96848))); }), NM(400), SITE(96849)); if (t145247.none()) goto L145242; get(t145247, NM(401), SITE(96850)); }); L145242: t145243; }); !t145248.none() ? t145248 : Value(0.0); }); Value y_65253 = ({ const Value t145249 = K_65248; ({ const Value t145250[] = {lev_65252, get(i_65249, NM(88), SITE(96851))}; invoke(t145249, NM(269), SITE(96852), t145250, uint32_t(2)); }); }); const Value t145251 = K_65248; needObject(t145251); Value c2_65254 = get(t145251, NM(110), SITE(96853)); Value css11_65255 = get(t145251, NM(198), SITE(96854)); Value L3_65256 = get(t145251, NM(154), SITE(96855));
{ double j_65257 = 0.0;
for (; (j_65257 < 2.0); (j_65257 = (j_65257 + 1.0))) {
{
Value P14_65258 = ({ const Value t145253[] = {K_65248, ({ Value t145255 = get(T4_65250, NM(90), SITE(96856)); add(t145255, Value(({ double t145254 = (j_65257 * 26.0); (t145254 * num(get(T4_65250, NM(200), SITE(96857)))); }))); }), y_65253, get(T4_65250, NM(200), SITE(96858)), get(T4_65250, NM(204), SITE(96859)), Value((truthy(j_65257) ? (-1.0) : 1.0))}; call(G.pen5_2079, undefined, t145253, uint32_t(6)); }); double lift6_65259 = (0.5 + (0.5 * std::sin(({ double t145258 = ({ double t145257 = (num(get(K_65248, NM(105), SITE(96860))) * 0.13); (t145257 + (num(({ const Value t145256[] = {Value(1.0)}; call(r_65251, undefined, t145256, uint32_t(1)); })) * 6.0)); }); (t145258 + (j_65257 * 2.0)); })))); double h4_65260 = (0.4 + (5.4 * num(({ const Value t145259[] = {Value(lift6_65259), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t145259, uint32_t(3)); })))); Value wood4_65261 = ({ const Value t145260 = T4_65250; ({ const Value t145261[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t145260, NM(206), SITE(96861), t145261, uint32_t(1)); }); });
(void)({ const double t145262 = 0.9; set(c2_65254, NM(144), Value(t145262), SITE(96862)); t145262; });
(void)({ const Value t145263 = P14_65258; ({ const Value t145264[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_65260 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_65261, Value(Jmax(1.1, (0.2 * num(get(T4_65250, NM(200), SITE(96863))))))}; invoke(t145263, NM(213), SITE(96864), t145264, uint32_t(3)); }); });
(void)({ const Value t145265 = P14_65258; ({ const Value t145266[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_65261}; invoke(t145265, NM(212), SITE(96865), t145266, uint32_t(5)); }); });
(void)({ const Value t145267 = P14_65258; ({ const Value t145268[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t145269 = T4_65250; ({ const Value t145270[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t145269, NM(206), SITE(96866), t145270, uint32_t(1)); }); })}; invoke(t145267, NM(211), SITE(96867), t145268, uint32_t(2)); }); });
(void)({ const Value t145271 = P14_65258; ({ const Value t145272[] = {listed({listed({Value((-6.4)), Value((h4_65260 + 1.0))}), listed({Value((-4.0)), Value((h4_65260 + 5.4)), Value(0.0), Value((h4_65260 + 6.0))}), listed({Value(4.0), Value((h4_65260 + 5.4)), Value(6.4), Value((h4_65260 + 1.0))})}), null, wood4_65261}; invoke(t145271, NM(461), SITE(96868), t145272, uint32_t(3)); }); });
(void)({ const Value t145273 = P14_65258; ({ const Value t145274[] = {listed({listed({Value((-4.0)), Value((h4_65260 + 1.6))}), listed({Value((-2.0)), Value((h4_65260 + 5.0)), Value(0.0), Value((h4_65260 + 6.0))}), listed({Value(2.0), Value((h4_65260 + 5.0)), Value(4.0), Value((h4_65260 + 1.6))})}), null, wood4_65261}; invoke(t145273, NM(461), SITE(96869), t145274, uint32_t(3)); }); });
(void)({ const Value t145275 = P14_65258; ({ const Value t145276[] = {listed({listed({Value((-6.4)), Value((h4_65260 + 1.0))}), listed({Value(0.0), Value((h4_65260 - 2.4)), Value(6.4), Value((h4_65260 + 1.0))}), listed({Value(0.0), Value((h4_65260 + 0.4)), Value((-6.4)), Value((h4_65260 + 1.0))})}), ({ const Value t145277[] = {({ const Value t145278 = K_65248; ({ const Value t145279[] = {get(L3_65256, NM(246), SITE(96870)), get(L3_65256, NM(204), SITE(96871)), Value(0.3)}; invoke(t145278, NM(199), SITE(96872), t145279, uint32_t(3)); }); }), Value(0.28)}; call(css11_65255, undefined, t145277, uint32_t(2)); })}; invoke(t145275, NM(461), SITE(96873), t145276, uint32_t(2)); }); });
if (less(get(T4_65250, NM(200), SITE(96874)), Value(1.6), 1)) {
{
Value l_65262 = Value(array());
{ double e_65263 = 1.0;
for (; (e_65263 < 8.0); (e_65263 = (e_65263 + 1.0))) {
(void)({ const Value t145281 = l_65262; ({ const Value t145282[] = {listed({listed({Value(((-6.4) + (e_65263 * 1.6))), Value(((h4_65260 + 0.8) - (std::sin(((e_65263 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_65263 * 1.6))), Value(((h4_65260 + 1.0) - (std::sin(((e_65263 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t145281, NM(5), SITE(96875), t145282, uint32_t(1)); }); });
} }
(void)({ const Value t145283 = P14_65258; ({ const Value t145284[] = {l_65262, ({ const Value t145285[] = {get(K_65248, NM(204), SITE(96876)), Value(0.3)}; call(css11_65255, undefined, t145285, uint32_t(2)); }), Value(0.6)}; invoke(t145283, NM(213), SITE(96877), t145284, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// express 70913
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value i_65281 = c[1]; Value T4_65282 = c[2]; 
const Value t145362 = T4_65282; needObject(t145362); Value r_65283 = get(t145362, NM(108), SITE(96929)); const Value t145363 = f52(i_65281, get(K_65280, NM(105), SITE(96930))); needObject(t145363); Value X02_65284 = get(t145363, NM(0), SITE(96931)); Value dir_65285 = get(t145363, NM(96), SITE(96932)); Value n3_65286 = get(t145363, NM(97), SITE(96933)); Value span6_65287 = get(t145363, NM(151), SITE(96934)); Value z_65288 = get(i_65281, NM(88), SITE(96935)); double m3_65289 = ({ Value t145364 = get(K_65280, NM(166), SITE(96936)); (num(t145364) / num(add(z_65288, get(K_65280, NM(257), SITE(96937))))); }); double L1_65290 = 20.0; const Value t145365 = K_65280; needObject(t145365); Value c2_65291 = get(t145365, NM(110), SITE(96938)); Value css11_65292 = get(t145365, NM(198), SITE(96939)); Value L3_65293 = get(t145365, NM(154), SITE(96940)); Value blue2_65294 = ({ const Value t145366 = T4_65282; ({ const Value t145367[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t145366, NM(206), SITE(96941), t145367, uint32_t(1)); }); }); Value red_65295 = ({ const Value t145368 = T4_65282; ({ const Value t145369[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t145368, NM(206), SITE(96942), t145369, uint32_t(1)); }); }); Value pale2_65296 = ({ const Value t145370 = T4_65282; ({ const Value t145371[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t145370, NM(206), SITE(96943), t145371, uint32_t(1)); }); }); Value dark4_65297 = ({ const Value t145372 = T4_65282; ({ const Value t145373[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t145372, NM(206), SITE(96944), t145373, uint32_t(1)); }); });
(void)({ const double t145374 = 0.8; set(c2_65291, NM(144), Value(t145374), SITE(96945)); t145374; });
{ double j_65298 = 0.0;
for (; less(Value(j_65298), n3_65286, 0); (j_65298 = (j_65298 + 1.0))) {
{
double wx_65299 = (num(X02_65284) - ((num(dir_65285) * j_65298) * (L1_65290 + 0.8))); Value x_65300 = ({ const Value t145376 = K_65280; ({ const Value t145377[] = {Value(wx_65299), z_65288}; invoke(t145376, NM(268), SITE(96946), t145377, uint32_t(2)); }); }); double W8_65301 = (L1_65290 * m3_65289);
if (((less(x_65300, Value((num(get(get(K_65280, NM(212), SITE(96947)), NM(0), SITE(96948))) - W8_65301)), 0) || less(x_65300, add(get(K_65280, NM(272), SITE(96949)), Value(W8_65301)), 1)) || ({ double t145378 = std::fabs((wx_65299 - num(get(i_65281, NM(64), SITE(96950))))); (t145378 > ((num(span6_65287) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t145379 = get(K_65280, NM(101), SITE(96951)); ({ const Value t145380[] = {Value(wx_65299), Value(function(w10660, "", 1, {}, 2))}; invoke(t145379, NM(274), SITE(96952), t145380, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t145382 = (1.0 - num(({ const Value t145381[] = {Value(std::fabs((wx_65299 - num(get(i_65281, NM(64), SITE(96953)))))), Value(((num(span6_65287) / 2.0) - 440.0)), Value(((num(span6_65287) / 2.0) - 40.0))}; call(G.ease_28, undefined, t145381, uint32_t(3)); }))); set(c2_65291, NM(163), Value(t145382), SITE(96954)); t145382; });
Value P14_65302 = ({ const Value t145383[] = {K_65280, x_65300, Value((num(({ const Value t145384 = K_65280; ({ const Value t145385[] = {({ const Value t145386 = get(K_65280, NM(63), SITE(96955)); ({ const Value t145387[] = {Value(wx_65299), z_65288}; invoke(t145386, NM(6), SITE(96956), t145387, uint32_t(2)); }); }), z_65288}; invoke(t145384, NM(269), SITE(96957), t145385, uint32_t(2)); }); })) - (0.8 * m3_65289))), Value(m3_65289), get(T4_65282, NM(204), SITE(96958)), dir_65285}; call(G.pen5_2079, undefined, t145383, uint32_t(6)); }); double h4_65303 = (L1_65290 / 2.0);
(void)({ const Value t145388 = P14_65302; ({ const Value t145389[] = {Value(((-h4_65303) + 0.4)), Value(0.3), Value((L1_65290 - 0.8)), Value(0.7), dark4_65297, Value(false)}; invoke(t145388, NM(212), SITE(96959), t145389, uint32_t(6)); }); });
if (!truthy(j_65298)) {
{
(void)({ const Value t145390 = P14_65302; ({ const Value t145391[] = {listed({listed({Value((-h4_65303)), Value(1.0)}), listed({Value((-h4_65303)), Value(3.9)}), listed({Value((h4_65303 - 2.6)), Value(3.9)}), listed({Value((h4_65303 - 0.9)), Value(3.0)}), listed({Value(h4_65303), Value(2.4)}), listed({Value(h4_65303), Value(1.0)})}), red_65295}; invoke(t145390, NM(211), SITE(96960), t145391, uint32_t(2)); }); });
(void)({ const Value t145392 = P14_65302; ({ const Value t145393[] = {Value((-h4_65303)), Value(1.5), Value(L1_65290), Value(0.5), ({ const Value t145394 = T4_65282; ({ const Value t145395[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t145394, NM(206), SITE(96961), t145395, uint32_t(1)); }); }), Value(false)}; invoke(t145392, NM(212), SITE(96962), t145393, uint32_t(6)); }); });
(void)({ const Value t145396 = P14_65302; ({ const Value t145397[] = {Value((h4_65303 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t145398[] = {G.BLACK11_2071, Value(0.7)}; call(css11_65292, undefined, t145398, uint32_t(2)); }), Value(false)}; invoke(t145396, NM(212), SITE(96963), t145397, uint32_t(6)); }); });
(void)({ const Value t145400 = ({ const Value t145399[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_65293, NM(189), SITE(96964))))))}; call(css11_65292, undefined, t145399, uint32_t(2)); }); set(c2_65291, NM(49), t145400, SITE(96965)); t145400; });
(void)({ const Value t145401 = c2_65291; ({ const Value t145402[] = {Value((num(({ const Value t145403 = P14_65302; ({ const Value t145404[] = {Value((h4_65303 - 0.2))}; invoke(t145403, NM(90), SITE(96966), t145404, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t145405 = P14_65302; ({ const Value t145406[] = {Value(2.0)}; invoke(t145405, NM(207), SITE(96967), t145406, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t145401, NM(243), SITE(96968), t145402, uint32_t(4)); }); });
if (less(get(L3_65293, NM(189), SITE(96969)), Value(0.01), 1)) {
(void)({ const Value t145407[] = {K_65280, ({ const Value t145408 = P14_65302; ({ const Value t145409[] = {Value(h4_65303)}; invoke(t145408, NM(90), SITE(96970), t145409, uint32_t(1)); }); }), ({ const Value t145410 = P14_65302; ({ const Value t145411[] = {Value(2.0)}; invoke(t145410, NM(207), SITE(96971), t145411, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_65293, NM(189), SITE(96972)))))}; call(G.glow2_2080, undefined, t145407, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t145412 = P14_65302; ({ const Value t145413[] = {Value((-h4_65303)), Value(1.0), Value(L1_65290), Value(2.7), blue2_65294}; invoke(t145412, NM(212), SITE(96973), t145413, uint32_t(5)); }); });
(void)({ const Value t145414 = P14_65302; ({ const Value t145415[] = {Value((-h4_65303)), Value(2.05), Value(L1_65290), Value(1.0), pale2_65296, Value(false)}; invoke(t145414, NM(212), SITE(96974), t145415, uint32_t(6)); }); });
(void)({ const Value t145416 = P14_65302; ({ const Value t145417[] = {Value((-h4_65303)), Value(1.2), Value(L1_65290), Value(0.22), red_65295, Value(false)}; invoke(t145416, NM(212), SITE(96975), t145417, uint32_t(6)); }); });
(void)({ const Value t145418 = P14_65302; ({ const Value t145419[] = {listed({listed({Value((-h4_65303)), Value(3.7)}), listed({Value(((-h4_65303) + 0.6)), Value(4.1)}), listed({Value((h4_65303 - 0.6)), Value(4.1)}), listed({Value(h4_65303), Value(3.7)})}), dark4_65297}; invoke(t145418, NM(211), SITE(96976), t145419, uint32_t(2)); }); });
Value win3_65304 = ({ const Value t145420[] = {({ const Value t145421 = K_65280; ({ const Value t145422[] = {({ const Value t145423 = K_65280; ({ const Value t145424[] = {({ const Value t145425 = L3_65293; ({ const Value t145426[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t145425, NM(237), SITE(96977), t145426, uint32_t(1)); }); }), get(L3_65293, NM(63), SITE(96978)), Value(0.3)}; invoke(t145423, NM(199), SITE(96979), t145424, uint32_t(3)); }); }), G.WARM11_2070, Value((0.9 * num(get(L3_65293, NM(189), SITE(96980)))))}; invoke(t145421, NM(199), SITE(96981), t145422, uint32_t(3)); }); })}; call(css11_65292, undefined, t145420, uint32_t(1)); });
{ double e_65306 = 0.0;
for (; (e_65306 < 8.0); (e_65306 = (e_65306 + 1.0))) {
(void)({ const Value t145428 = P14_65302; ({ const Value t145429[] = {Value((((-h4_65303) + 1.4) + (e_65306 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_65304, Value(false)}; invoke(t145428, NM(212), SITE(96982), t145429, uint32_t(6)); }); });
} }
if ((m3_65289 > 2.6)) {
{
{ double e_65307 = 0.0;
for (; (e_65307 < 8.0); (e_65307 = (e_65307 + 1.0))) {
if (less(({ const Value t145431[] = {Value(({ double t145432 = (40.0 + e_65307); (t145432 + (j_65298 * 8.0)); }))}; call(r_65283, undefined, t145431, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t145433 = P14_65302; ({ const Value t145434[] = {Value((((-h4_65303) + 2.1) + (e_65307 * 2.24))), Value(2.4), Value(0.2), ({ const Value t145435 = T4_65282; ({ const Value t145436[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t145435, NM(206), SITE(96983), t145436, uint32_t(1)); }); }), Value(false)}; invoke(t145433, NM(215), SITE(96984), t145434, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t145437 = 1.0; set(c2_65291, NM(163), Value(t145437), SITE(96985)); t145437; });
return undefined;
}
// spirit 71343
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value q2_65597 = c[1]; Value T4_65598 = c[2]; 
const Value t146359 = T4_65598; needObject(t146359); Value m3_65599 = get(t146359, NM(200), SITE(97569)); Value P14_65600 = ({ const Value t146360[] = {K_65596, get(T4_65598, NM(0), SITE(97570)), get(T4_65598, NM(33), SITE(97571)), m3_65599, get(T4_65598, NM(205), SITE(97572))}; call(G.pen5_2079, undefined, t146360, uint32_t(5)); }); Value f3_65601 = get(T4_65598, NM(143), SITE(97573)); const Value t146361 = K_65596; needObject(t146361); Value c2_65602 = get(t146361, NM(110), SITE(97574)); Value time_65603 = get(t146361, NM(105), SITE(97575));
(void)({ const Value t146362 = T4_65598; ({ const Value t146363[] = {get(T4_65598, NM(0), SITE(97576)), get(T4_65598, NM(33), SITE(97577)), Value(0.7)}; invoke(t146362, NM(289), SITE(97578), t146363, uint32_t(3)); }); });
(void)({ const double t146364 = 0.9; set(c2_65602, NM(144), Value(t146364), SITE(97579)); t146364; });
(void)({ const Value t146365 = P14_65600; ({ const Value t146366[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t146367[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65601, undefined, t146367, uint32_t(1)); })}; invoke(t146365, NM(212), SITE(97580), t146366, uint32_t(5)); }); });
(void)({ const Value t146368 = P14_65600; ({ const Value t146369[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t146370[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65601, undefined, t146370, uint32_t(1)); })}; invoke(t146368, NM(212), SITE(97581), t146369, uint32_t(5)); }); });
(void)({ const Value t146371 = P14_65600; ({ const Value t146372[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t146373[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_65601, undefined, t146373, uint32_t(1)); })}; invoke(t146371, NM(212), SITE(97582), t146372, uint32_t(5)); }); });
(void)({ const Value t146374 = P14_65600; ({ const Value t146375[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t146376 = K_65596; ({ const Value t146377[] = {({ const Value t146378 = K_65596; ({ const Value t146379[] = {({ const Value t146380 = get(K_65596, NM(154), SITE(97583)); ({ const Value t146381[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t146380, NM(237), SITE(97584), t146381, uint32_t(1)); }); }), G.WARM11_2070, Value((0.8 * num(get(get(K_65596, NM(154), SITE(97585)), NM(189), SITE(97586)))))}; invoke(t146378, NM(199), SITE(97587), t146379, uint32_t(3)); }); })}; invoke(t146376, NM(198), SITE(97588), t146377, uint32_t(1)); }); })}; invoke(t146374, NM(212), SITE(97589), t146375, uint32_t(5)); }); });
(void)({ const Value t146382 = P14_65600; ({ const Value t146383[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t146384[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_65601, undefined, t146384, uint32_t(1)); })}; invoke(t146382, NM(461), SITE(97590), t146383, uint32_t(2)); }); });
(void)({ const Value t146385 = P14_65600; ({ const Value t146386[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t146387[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_65601, undefined, t146387, uint32_t(1)); })}; invoke(t146385, NM(461), SITE(97591), t146386, uint32_t(3)); }); });
(void)({ const Value t146388 = P14_65600; ({ const Value t146389[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t146390[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_65601, undefined, t146390, uint32_t(1)); }), Value(false)}; invoke(t146388, NM(215), SITE(97592), t146389, uint32_t(5)); }); });
if (less(get(get(K_65596, NM(154), SITE(97593)), NM(189), SITE(97594)), Value(0.01), 1)) {
(void)({ const Value t146391[] = {K_65596, ({ const Value t146392 = P14_65600; ({ const Value t146393[] = {Value(0.0)}; invoke(t146392, NM(90), SITE(97595), t146393, uint32_t(1)); }); }), ({ const Value t146394 = P14_65600; ({ const Value t146395[] = {Value(1.6)}; invoke(t146394, NM(207), SITE(97596), t146395, uint32_t(1)); }); }), Value((1.6 * num(m3_65599))), G.WARM11_2070, Value((0.4 * num(get(get(K_65596, NM(154), SITE(97597)), NM(189), SITE(97598)))))}; call(G.glow2_2080, undefined, t146391, uint32_t(6)); });
}
{ double e_65604 = 0.0;
for (; (e_65604 < 3.0); (e_65604 = (e_65604 + 1.0))) {
{
Value u_65605 = f47(time_65603, 0.2, e_65604, Value(3.0), undefined);
(void)({ Value t146404 = ({ const Value t146397 = P14_65600; ({ const Value t146398[] = {Value((0.55 + (std::sin(({ double t146399 = (num(u_65605) * 6.0); (t146399 + e_65604); })) * 0.1)))}; invoke(t146397, NM(90), SITE(97599), t146398, uint32_t(1)); }); }); Value t146405 = ({ const Value t146400 = P14_65600; ({ const Value t146401[] = {Value((1.4 + (num(u_65605) * 1.5)))}; invoke(t146400, NM(207), SITE(97600), t146401, uint32_t(1)); }); }); double t146406 = ((0.05 + (num(u_65605) * 0.18)) * num(m3_65599)); Value t146407 = ({ const Value t146402 = K_65596; ({ const Value t146403[] = {get(get(K_65596, NM(154), SITE(97601)), NM(246), SITE(97602)), G.WHITE12_2069, Value(0.3)}; invoke(t146402, NM(199), SITE(97603), t146403, uint32_t(3)); }); }); double t146408 = (0.3 * (1.0 - num(u_65605))); f55(c2_65602, t146404, t146405, t146406, t146407, Value(t146408), Value(e_65604)); });
}
} }
return undefined;
}
// monkeys 71608
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_65816 = c[0]; Value q2_65817 = c[1]; Value T4_65818 = c[2]; 
double n3_65819 = (3.0 + double(i32((num(({ const Value t146934 = T4_65818; ({ const Value t146935[] = {Value(1.0)}; invoke(t146934, NM(108), SITE(97999), t146935, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65820 = 0.0;
for (; (j_65820 < n3_65819); (j_65820 = (j_65820 + 1.0))) {
{
bool go4_65821 = less(({ const Value t146937 = T4_65818; ({ const Value t146938[] = {Value((3.0 + j_65820))}; invoke(t146937, NM(108), SITE(98000), t146938, uint32_t(1)); }); }), Value(0.35), 0); double u_65822 = ({ double t146939 = (num(get(K_65816, NM(105), SITE(98001))) * 0.3); (t146939 + (j_65820 * 2.0)); }); Value X_65823 = add(({ Value t146940 = get(q2_65817, NM(64), SITE(98002)); add(t146940, Value(((j_65820 - (n3_65819 / 2.0)) * 1.5))); }), Value((go4_65821 ? (std::sin(u_65822) * 3.0) : 0.0)));
(void)({ const Value t146941 = K_65816; ({ const Value t146942[] = {(go4_65821 ? TX(1028) : TX(572)), X_65823, get(q2_65817, NM(88), SITE(98003)), made(SHAPE(1726), {Value((go4_65821 ? ((std::cos(u_65822) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_65820) & i32(1.0))) ? (-1.0) : 1.0))), (go4_65821 ? Value(((((std::sin(u_65822) * 3.0) * ((std::cos(u_65822) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t146944 = (num(({ const Value t146943 = get(q2_65817, NM(92), SITE(98004)); truthy(t146943) ? t146943 : Value(1.0); })) * 7.0); (t146944 + j_65820); })), (go4_65821 ? Value(0.0) : ({ const Value t146945[] = {Value(std::sin(({ double t146946 = (num(get(K_65816, NM(105), SITE(98005))) * 0.17); (t146946 + (j_65820 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t146945, uint32_t(3)); })), ({ Value t146947 = listed({TX(7797), TX(7798), TX(7799)}); element(t146947, Jmod(j_65820, 3.0)); }), TX(7800), Value(({ double t146948 = (num(get(K_65816, NM(105), SITE(98006))) * 1.5); (t146948 + j_65820); }))})}; invoke(t146941, NM(928), SITE(98007), t146942, uint32_t(4)); }); });
}
} }
(void)({ const Value t146950 = ({ const Value t146949[] = {K_65816, get(T4_65818, NM(0), SITE(98008)), get(T4_65818, NM(33), SITE(98009)), get(T4_65818, NM(200), SITE(98010)), get(T4_65818, NM(205), SITE(98011))}; call(G.pen5_2079, undefined, t146949, uint32_t(5)); }); ({ const Value t146951[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t146952 = T4_65818; ({ const Value t146953[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t146952, NM(143), SITE(98012), t146953, uint32_t(1)); }); })}; invoke(t146950, NM(211), SITE(98013), t146951, uint32_t(2)); }); });
return undefined;
}
// shade 72048
Value w10738(const Call& c) { (void)c;      
return undefined;
}
// teafactory 73171
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66371 = c[0]; Value i_66372 = c[1]; Value T4_66373 = c[2]; 
const Value t148557 = T4_66373; needObject(t148557); Value r_66374 = get(t148557, NM(108), SITE(98988)); Value P14_66375 = ({ const Value t148558[] = {K_66371, T4_66373}; call(G.P0_2149, undefined, t148558, uint32_t(2)); }); Value wall4_66376 = ({ const Value t148559 = T4_66373; ({ const Value t148560[] = {({ Value t148562 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t148562, double(i32((num(({ const Value t148561[] = {Value(1.0)}; call(r_66374, undefined, t148561, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t148559, NM(206), SITE(98989), t148560, uint32_t(1)); }); }); Value rim4_66377 = ({ const Value t148563 = T4_66373; ({ const Value t148564[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t148563, NM(206), SITE(98990), t148564, uint32_t(1)); }); }); const Value t148565 = K_66371; needObject(t148565); Value L3_66378 = get(t148565, NM(154), SITE(98991));
(void)({ const Value t148566 = P14_66375; ({ const Value t148567[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_66376}; invoke(t148566, NM(212), SITE(98992), t148567, uint32_t(5)); }); });
{ double y_66379 = 0.0;
for (; (y_66379 < 4.0); (y_66379 = (y_66379 + 1.0))) {
{
(void)({ const Value t148569 = P14_66375; ({ const Value t148570[] = {Value((-27.0)), Value(((3.2 * y_66379) + 3.1)), Value(54.0), Value(0.22), rim4_66377, Value(false)}; invoke(t148569, NM(212), SITE(98993), t148570, uint32_t(6)); }); });
{ double e_66380 = 0.0;
for (; (e_66380 < 17.0); (e_66380 = (e_66380 + 1.0))) {
(void)({ const Value t148572 = P14_66375; ({ const Value t148573[] = {Value(((-26.0) + (e_66380 * 3.1))), Value(((y_66379 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t148574[] = {K_66371, ({ const Value t148575[] = {get(i_66372, NM(86), SITE(98994)), Value(y_66379), Value(double(i32(e_66380) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t148575, uint32_t(3)); })}; call(G.pane3_2078, undefined, t148574, uint32_t(2)); }), Value(less(get(T4_66373, NM(200), SITE(98995)), Value(2.2), 1))}; invoke(t148572, NM(212), SITE(98996), t148573, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t148576 = P14_66375; ({ const Value t148577[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t148578 = T4_66373; ({ const Value t148579[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t148578, NM(206), SITE(98997), t148579, uint32_t(1)); }); })}; invoke(t148576, NM(211), SITE(98998), t148577, uint32_t(2)); }); });
(void)({ const Value t148580 = P14_66375; ({ const Value t148581[] = {({ const Value t148582 = global(NM(136), SITE(98999)); ({ const Value t148583[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10796, "", 2, {}, 2))}; invoke(t148582, NM(80), SITE(99000), t148583, uint32_t(2)); }); }), ({ const Value t148584[] = {K_66371, Value(0.14)}; call(G.shade5_2150, undefined, t148584, uint32_t(2)); }), Value(0.7)}; invoke(t148580, NM(213), SITE(99001), t148581, uint32_t(3)); }); });
(void)({ const Value t148585 = P14_66375; ({ const Value t148586[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t148587 = T4_66373; ({ const Value t148588[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t148587, NM(206), SITE(99002), t148588, uint32_t(1)); }); })}; invoke(t148585, NM(212), SITE(99003), t148586, uint32_t(5)); }); });
(void)({ const Value t148589 = P14_66375; ({ const Value t148590[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t148591 = T4_66373; ({ const Value t148592[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t148591, NM(206), SITE(99004), t148592, uint32_t(1)); }); })}; invoke(t148589, NM(211), SITE(99005), t148590, uint32_t(2)); }); });
(void)({ const Value t148593 = P14_66375; ({ const Value t148594[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t148595 = T4_66373; ({ const Value t148596[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t148595, NM(206), SITE(99006), t148596, uint32_t(1)); }); })}; invoke(t148593, NM(212), SITE(99007), t148594, uint32_t(5)); }); });
{ double e_66383 = 0.0;
for (; (e_66383 < 5.0); (e_66383 = (e_66383 + 1.0))) {
{
Value u_66384 = ({ Value t148598 = get(K_66371, NM(105), SITE(99008)); f47(t148598, 0.08, e_66383, Value(5.0), undefined); });
(void)({ Value t148606 = get(K_66371, NM(110), SITE(99009)); Value t148607 = ({ const Value t148599 = P14_66375; ({ const Value t148600[] = {Value((31.6 + ((6.0 * num(u_66384)) * num(u_66384))))}; invoke(t148599, NM(90), SITE(99010), t148600, uint32_t(1)); }); }); Value t148608 = ({ const Value t148601 = P14_66375; ({ const Value t148602[] = {Value((14.6 + (8.0 * num(u_66384))))}; invoke(t148601, NM(207), SITE(99011), t148602, uint32_t(1)); }); }); double t148609 = ({ double t148603 = (0.6 + (2.2 * num(u_66384))); (t148603 * num(get(T4_66373, NM(200), SITE(99012)))); }); Value t148610 = ({ const Value t148604 = K_66371; ({ const Value t148605[] = {get(L3_66378, NM(246), SITE(99013)), G.WHITE13_2145, Value(0.3)}; invoke(t148604, NM(199), SITE(99014), t148605, uint32_t(3)); }); }); double t148611 = (0.36 * (1.0 - num(u_66384))); f55(t148606, t148607, t148608, t148609, t148610, Value(t148611), Value(e_66383)); });
}
} }
(void)({ const Value t148612 = P14_66375; ({ const Value t148613[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_66377}; invoke(t148612, NM(212), SITE(99015), t148613, uint32_t(5)); }); });
(void)({ const Value t148614 = P14_66375; ({ const Value t148615[] = {TX(7816), Value(0.0), Value(14.35), Value(1.4), ({ const Value t148616 = K_66371; ({ const Value t148617[] = {G.WHITE13_2145, Value(0.94)}; invoke(t148616, NM(198), SITE(99016), t148617, uint32_t(2)); }); })}; invoke(t148614, NM(60), SITE(99017), t148615, uint32_t(5)); }); });
(void)({ const Value t148618 = K_66371; ({ const Value t148619[] = {made(SHAPE(1717), {TX(1982), get(i_66372, NM(86), SITE(99018)), Value((num(get(i_66372, NM(64), SITE(99019))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7777), TX(7779), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66372, NM(88), SITE(99020))) - 1.0)), Value(function(w10797, "", 1, {K_66371, i_66372}, 2))}; invoke(t148618, NM(1455), SITE(99021), t148619, uint32_t(3)); }); });
if (less(get(L3_66378, NM(189), SITE(99022)), Value(0.01), 1)) {
(void)({ const Value t148620[] = {K_66371, P14_66375, ({ const Value t148621 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t148622[] = {Value(function(w10798, "", 1, {}, 2))}; invoke(t148621, NM(41), SITE(99023), t148622, uint32_t(1)); }); }), G.WARM12_2146, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t148620, uint32_t(6)); });
}
return undefined;
}
// function 74387
Value w10882(const Call& c) { (void)c;   const Value r_67030 = c.fn->held_()[0];  Value a2_67039 = c[0]; 
return ({ const Value t150290[] = {add(a2_67039, Value(20.0))}; call(r_67030, undefined, t150290, uint32_t(1)); });
}
// function 74957
Value w10936(const Call& c) { (void)c;   Box* f3_67457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __67458 = c[0]; Value e_67459 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_67459) * 1.186))), Value((num(f3_67457->v) * 5.0))}), listed({Value(((-17.2) + (num(e_67459) * 1.186))), Value(((num(f3_67457->v) * 5.0) + 1.0))})});
}
// function 77192
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value e_68239 = c[0]; 
return ({ const Value t153470 = ({ const Value t153469[] = {e_68239}; call(G.day12_2280, undefined, t153469, uint32_t(1)); }); !truthy(t153470) ? t153470 : Value(less(get(get(e_68239, NM(102), SITE(101854)), NM(468), SITE(101855)), Value(0.1), 0)); });
}
// ground 77575
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value d_68252 = c[0]; 
return ({ const Value t153474[] = {d_68252}; call(G.rice_2086, undefined, t153474, uint32_t(1)); });
}
// roadboards 79229
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_68921 = c[0]; Value i_68922 = c[1]; Value T4_68923 = c[2]; 
const Value t155454 = T4_68923; needObject(t155454); Value r_68924 = get(t155454, NM(108), SITE(103040)); Value P14_68925 = ({ const Value t155455[] = {K_68921, i_68922, T4_68923}; call(G.begin_2316, undefined, t155455, uint32_t(3)); }); Value mat5_68926 = ({ const Value t155456[] = {K_68921}; call(G.near6_2076, undefined, t155456, uint32_t(1)); }); const Value t155457 = K_68921; needObject(t155457); Value c2_68927 = get(t155457, NM(110), SITE(103041)); Value L3_68928 = get(t155457, NM(154), SITE(103042));
{ double j_68929 = 0.0;
for (; (j_68929 < 3.0); (j_68929 = (j_68929 + 1.0))) {
{
double a2_68930 = ((-22.0) + (j_68929 * 17.0)); double h4_68931 = (5.0 + (2.0 * num(({ const Value t155459[] = {Value(j_68929)}; call(r_68924, undefined, t155459, uint32_t(1)); })))); double k_68932 = Jmod(num(({ Value t155460 = get(i_68922, NM(86), SITE(103043)); add(t155460, Value((j_68929 * 3.0))); })), 9.0); Value back4_68933 = ({ const Value t155461[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_68932)}; call(mat5_68926, undefined, t155461, uint32_t(1)); });
(void)({ const Value t155462 = P14_68925; ({ const Value t155463[] = {listed({listed({listed({Value((a2_68930 + 2.5)), Value(0.0)}), listed({Value((a2_68930 + 2.5)), Value(h4_68931)})}), listed({listed({Value((a2_68930 + 10.5)), Value(0.0)}), listed({Value((a2_68930 + 10.5)), Value(h4_68931)})})}), ({ const Value t155464[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_68926, undefined, t155464, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_68925, NM(200), SITE(103044))))))}; invoke(t155462, NM(213), SITE(103045), t155463, uint32_t(3)); }); });
(void)({ const Value t155465 = P14_68925; ({ const Value t155466[] = {Value(a2_68930), Value(h4_68931), Value(13.0), Value(4.6), back4_68933}; invoke(t155465, NM(212), SITE(103046), t155466, uint32_t(5)); }); });
Value t_68934 = element(listed({listed({TX(7981), TX(7982)}), listed({TX(7983), TX(7984)}), listed({TX(7985), TX(7986)}), listed({TX(7970), TX(7987)}), listed({TX(7988), TX(7989)}), listed({TX(7990), TX(7991)}), listed({TX(7992), TX(7993)}), listed({TX(7994), TX(7995)}), listed({TX(7996), TX(7997)})}), k_68932); Value dark4_68935 = (truthy(({ const Value t155467 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t155468[] = {Value(k_68932)}; invoke(t155467, NM(249), SITE(103047), t155468, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t155469 = P14_68925; ({ const Value t155470[] = {element(t_68934, 0.0), Value((a2_68930 + 6.5)), Value((h4_68931 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_68934, 0.0), SITE(103048)))))), ({ const Value t155471 = K_68921; ({ const Value t155472[] = {dark4_68935, Value(0.97)}; invoke(t155471, NM(198), SITE(103049), t155472, uint32_t(2)); }); })}; invoke(t155469, NM(60), SITE(103050), t155470, uint32_t(5)); }); });
(void)({ const Value t155473 = P14_68925; ({ const Value t155474[] = {element(t_68934, 1.0), Value((a2_68930 + 6.5)), Value((h4_68931 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_68934, 1.0), SITE(103051)))))), ({ const Value t155475 = K_68921; ({ const Value t155476[] = {dark4_68935, Value(0.9)}; invoke(t155475, NM(198), SITE(103052), t155476, uint32_t(2)); }); })}; invoke(t155473, NM(60), SITE(103053), t155474, uint32_t(5)); }); });
if (less(get(L3_68928, NM(189), SITE(103054)), Value(0.02), 1)) {
{
(void)({ const Value t155479 = ({ const Value t155477 = K_68921; ({ const Value t155478[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_68928, NM(189), SITE(103055)))))}; invoke(t155477, NM(198), SITE(103056), t155478, uint32_t(2)); }); }); set(c2_68927, NM(49), t155479, SITE(103057)); t155479; });
(void)({ const Value t155480 = c2_68927; ({ const Value t155481[] = {({ const Value t155482 = P14_68925; ({ const Value t155483[] = {Value(a2_68930)}; invoke(t155482, NM(90), SITE(103058), t155483, uint32_t(1)); }); }), ({ const Value t155484 = P14_68925; ({ const Value t155485[] = {Value((h4_68931 + 4.6))}; invoke(t155484, NM(207), SITE(103059), t155485, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68925, NM(200), SITE(103060))))), Value((4.6 * num(get(P14_68925, NM(200), SITE(103061)))))}; invoke(t155480, NM(243), SITE(103062), t155481, uint32_t(4)); }); });
}
}
(void)({ const Value t155486[] = {K_68921, P14_68925, listed({listed({Value((a2_68930 + 2.0)), Value((h4_68931 - 0.3))}), listed({Value((a2_68930 + 6.5)), Value((h4_68931 - 0.3))}), listed({Value((a2_68930 + 11.0)), Value((h4_68931 - 0.3))})}), G.WARM14_2306, Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t155486, uint32_t(6)); });
}
} }
return undefined;
}
// swimmer 79459
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69067 = c[0]; Value X_69068 = c[1]; Value z_69069 = c[2]; Value seed2_69070 = c[3]; 
double m3_69071 = ({ Value t155897 = get(K_69067, NM(166), SITE(103278)); (num(t155897) / num(add(z_69069, get(K_69067, NM(257), SITE(103279))))); }); Value x_69072 = ({ const Value t155898 = K_69067; ({ const Value t155899[] = {X_69068, z_69069}; invoke(t155898, NM(268), SITE(103280), t155899, uint32_t(2)); }); }); Value y_69073 = ({ const Value t155900 = K_69067; ({ const Value t155901[] = {Value(0.0), z_69069}; invoke(t155900, NM(269), SITE(103281), t155901, uint32_t(2)); }); });
(void)({ Value t155909 = get(K_69067, NM(110), SITE(103288)); ({ const Value t155908 = ({ const Value t155902 = K_69067; ({ const Value t155903[] = {({ const Value t155904 = K_69067; ({ const Value t155905[] = {({ const Value t155906 = get(K_69067, NM(154), SITE(103282)); ({ const Value t155907[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t155906, NM(237), SITE(103283), t155907, uint32_t(1)); }); }), get(get(K_69067, NM(154), SITE(103284)), NM(63), SITE(103285)), Value(0.25)}; invoke(t155904, NM(199), SITE(103286), t155905, uint32_t(3)); }); })}; invoke(t155902, NM(198), SITE(103287), t155903, uint32_t(1)); }); }); set(t155909, NM(49), t155908, SITE(103289)); t155908; }); });
(void)({ const Value t155910 = get(K_69067, NM(110), SITE(103290)); invoke(t155910, NM(141), SITE(103291), nullptr, uint32_t(0)); });
(void)({ const Value t155911 = get(K_69067, NM(110), SITE(103292)); ({ const Value t155912[] = {x_69072, Value((num(y_69073) - (0.2 * m3_69071))), Value(Jmax(1.0, (0.17 * m3_69071))), Value(0.0), Value(G.TAU41_2304)}; invoke(t155911, NM(158), SITE(103293), t155912, uint32_t(5)); }); });
(void)({ const Value t155913 = get(K_69067, NM(110), SITE(103294)); invoke(t155913, NM(143), SITE(103295), nullptr, uint32_t(0)); });
(void)({ Value t155917 = get(K_69067, NM(110), SITE(103299)); ({ const Value t155916 = ({ const Value t155914 = K_69067; ({ const Value t155915[] = {G.WHITE15_2305, Value((0.3 + (0.3 * num(get(get(K_69067, NM(154), SITE(103296)), NM(231), SITE(103297))))))}; invoke(t155914, NM(198), SITE(103298), t155915, uint32_t(2)); }); }); set(t155917, NM(49), t155916, SITE(103300)); t155916; }); });
(void)({ const Value t155918 = get(K_69067, NM(110), SITE(103301)); ({ const Value t155919[] = {Value((num(x_69072) - (0.5 * m3_69071))), y_69073, Value(m3_69071), Value(1.0)}; invoke(t155918, NM(243), SITE(103302), t155919, uint32_t(4)); }); });
(void)({ seed2_69070; undefined; });
return undefined;
}
// gantries 81138
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_69819 = c[0]; Value i_69820 = c[1]; Value T4_69821 = c[2]; 
Value P14_69822 = ({ const Value t157865[] = {K_69819, i_69820, T4_69821}; call(G.float_2318, undefined, t157865, uint32_t(3)); }); const Value t157866 = T4_69821; needObject(t157866); Value r_69823 = get(t157866, NM(108), SITE(104552)); Value mat5_69824 = get(t157866, NM(206), SITE(104553)); Value m3_69825 = get(t157866, NM(200), SITE(104554)); Value steel_69826 = ({ const Value t157867[] = {({ Value t157868 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t157868, Jmod(num(get(i_69820, NM(86), SITE(104555))), 3.0)); })}; call(mat5_69824, undefined, t157867, uint32_t(1)); });
(void)({ const Value t157869 = P14_69822; ({ const Value t157870[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t157871[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_69824, undefined, t157871, uint32_t(1)); })}; invoke(t157869, NM(212), SITE(104556), t157870, uint32_t(5)); }); });
{ double e_69828 = 0.0;
for (; (e_69828 < 46.0); (e_69828 = (e_69828 + 1.0))) {
{
double h4_69829 = (1.0 + double(i32((num(({ const Value t157873[] = {Value(e_69828)}; call(r_69823, undefined, t157873, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_69830 = 0.0;
for (; (y_69830 < h4_69829); (y_69830 = (y_69830 + 1.0))) {
(void)({ const Value t157875 = P14_69822; ({ const Value t157876[] = {Value(((-186.0) + (e_69828 * 8.0))), Value((3.5 + (y_69830 * 2.7))), Value(7.4), Value(2.6), ({ const Value t157877[] = {({ Value t157880 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t157880, Jmod(num(({ double t157879 = ({ double t157878 = (e_69828 * 3.0); (t157878 + y_69830); }); add(Value(t157879), get(i_69820, NM(86), SITE(104557))); })), 5.0)); })}; call(mat5_69824, undefined, t157877, uint32_t(1)); }), Value(less(m3_69825, Value(1.2), 1))}; invoke(t157875, NM(212), SITE(104558), t157876, uint32_t(6)); }); });
} }
}
} }
Value S37_69827 = ({ const Value t157881[] = {K_69819, ({ const Value t157882 = K_69819; ({ const Value t157883[] = {Value((num(get(i_69820, NM(64), SITE(104559))) - 20.0)), Value((num(get(i_69820, NM(88), SITE(104560))) - 30.0))}; invoke(t157882, NM(268), SITE(104561), t157883, uint32_t(2)); }); }), ({ const Value t157884 = K_69819; ({ const Value t157885[] = {Value(0.0), Value((num(get(i_69820, NM(88), SITE(104562))) - 30.0))}; invoke(t157884, NM(269), SITE(104563), t157885, uint32_t(2)); }); }), Value(({ Value t157887 = get(K_69819, NM(166), SITE(104564)); (num(t157887) / num(({ double t157886 = (num(get(i_69820, NM(88), SITE(104565))) - 30.0); add(Value(t157886), get(K_69819, NM(257), SITE(104566))); }))); })), get(P14_69822, NM(205), SITE(104567))}; call(G.pen5_2079, undefined, t157881, uint32_t(5)); });
(void)({ const Value t157888 = S37_69827; ({ const Value t157889[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t157890[] = {({ const Value t157892 = ({ Value t157891 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t157891, double(i32(Jmod(num(get(i_69820, NM(86), SITE(104568))), 3.0)) ^ i32(1.0))); }); truthy(t157892) ? t157892 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_69824, undefined, t157890, uint32_t(1)); })}; invoke(t157888, NM(461), SITE(104569), t157889, uint32_t(2)); }); });
(void)({ const Value t157893 = S37_69827; ({ const Value t157894[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t157895[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_69824, undefined, t157895, uint32_t(1)); })}; invoke(t157893, NM(212), SITE(104570), t157894, uint32_t(5)); }); });
(void)({ const Value t157896[] = {K_69819, S37_69827, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_69820, NM(86), SITE(104571)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2389, undefined, t157896, uint32_t(12)); });
(void)({ const Value t157897 = S37_69827; ({ const Value t157898[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t157899[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_69824, undefined, t157899, uint32_t(1)); })}; invoke(t157897, NM(212), SITE(104572), t157898, uint32_t(5)); }); });
{ double e_69831 = 0.0;
for (; (e_69831 < 14.0); (e_69831 = (e_69831 + 1.0))) {
{
double h4_69832 = (2.0 + double(i32((num(({ const Value t157901[] = {Value((60.0 + e_69831))}; call(r_69823, undefined, t157901, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_69833 = 0.0;
for (; (y_69833 < h4_69832); (y_69833 = (y_69833 + 1.0))) {
(void)({ const Value t157903 = S37_69827; ({ const Value t157904[] = {Value(((-80.0) + (e_69831 * 13.0))), Value((12.0 + (y_69833 * 2.7))), Value(12.4), Value(2.6), ({ const Value t157905[] = {({ Value t157908 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t157908, Jmod(num(({ double t157907 = ({ double t157906 = (e_69831 * 2.0); (t157906 + (y_69833 * 3.0)); }); add(Value(t157907), get(i_69820, NM(86), SITE(104573))); })), 5.0)); })}; call(mat5_69824, undefined, t157905, uint32_t(1)); }), Value(less(m3_69825, Value(1.2), 1))}; invoke(t157903, NM(212), SITE(104574), t157904, uint32_t(6)); }); });
} }
}
} }
for (Walk t157909(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t157909.next();) { Value a2_69834 = t157909.now();
{
bool up6_69835 = less(({ const Value t157910[] = {add(a2_69834, Value(200.0))}; call(r_69823, undefined, t157910, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t157911 = P14_69822; ({ const Value t157912[] = {listed({listed({listed({Value((num(a2_69834) - 8.0)), Value(3.0)}), listed({Value((num(a2_69834) - 8.0)), Value(40.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(3.0)}), listed({add(a2_69834, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_69834) - 8.0)), Value(22.0)}), listed({add(a2_69834, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_69834) - 8.0)), Value(40.0)}), listed({add(a2_69834, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(40.0)}), listed({add(a2_69834, Value(14.0)), Value(62.0)})})}), steel_69826, Value(Jmax(1.4, (1.7 * num(m3_69825))))}; invoke(t157911, NM(213), SITE(104575), t157912, uint32_t(3)); }); });
(void)({ const Value t157913 = P14_69822; ({ const Value t157914[] = {(up6_69835 ? listed({listed({listed({Value((num(a2_69834) - 22.0)), Value(40.0)}), listed({add(a2_69834, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(40.0)}), listed({add(a2_69834, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(62.0)}), listed({add(a2_69834, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_69834) - 22.0)), Value(40.0)}), listed({add(a2_69834, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(62.0)}), listed({add(a2_69834, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_69834, Value(14.0)), Value(62.0)}), listed({Value((num(a2_69834) - 20.0)), Value(40.0)})})})), steel_69826, Value(Jmax(1.3, (1.5 * num(m3_69825))))}; invoke(t157913, NM(213), SITE(104576), t157914, uint32_t(3)); }); });
if (less(get(get(K_69819, NM(154), SITE(104577)), NM(189), SITE(104578)), Value(0.01), 1)) {
(void)({ const Value t157915[] = {K_69819, P14_69822, listed({listed({add(a2_69834, Value(14.0)), Value(62.0)}), listed({add(a2_69834, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2129, undefined, t157915, uint32_t(4)); });
}
}
}
(void)({ const Value t157916[] = {K_69819, P14_69822, ({ const Value t157917 = global(NM(136), SITE(104579)); ({ const Value t157918[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11400, "", 2, {}, 2))}; invoke(t157917, NM(80), SITE(104580), t157918, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t157916, uint32_t(6)); });
return undefined;
}
// function 81757
Value w11456(const Call& c) { (void)c;   const double x02_70245 = num(c.fn->held_()[0]);  Value __70252 = c[0]; Value e_70253 = c[1]; 
return Value((num(add(Value(std::ceil((x02_70245 / 42.0))), e_70253)) * 42.0));
}
// at14 82090
Value f11488(double a2_70487, double k_70488, double R3_70480, double H6_70481) { if (missing(k_70488)) k_70488 = 1.0; 
return listed({Value(((std::cos(a2_70487) * R3_70480) * k_70488)), Value((H6_70481 + ((std::sin(a2_70487) * R3_70480) * k_70488)))});
}
// pace3 82218
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_70566 = c[0]; Value T4_70567 = c[1]; Value v_70568 = c[2]; Value far6_70569 = c[3]; Value t160431 = c[4]; if (t160431.undef()) t160431 = Value(3.0); Value n3_70570 = t160431; 
double u_70571 = (({ double t160438 = ({ double t160437 = ({ double t160436 = ({ double t160435 = (num(get(K_70566, NM(105), SITE(105919))) * num(v_70568)); (t160435 + ({ double t160434 = (num(far6_70569) * 2.0); (t160434 * num(({ const Value t160432 = T4_70567; ({ const Value t160433[] = {n3_70570}; invoke(t160432, NM(108), SITE(105920), t160433, uint32_t(1)); }); }))); })); }); Jmod(t160436, (num(far6_70569) * 2.0)); }); (t160437 + (num(far6_70569) * 2.0)); }); Jmod(t160438, (num(far6_70569) * 2.0)); }) - num(far6_70569));
return listed({Value(u_70571), ({ const Value t160439[] = {Value(std::fabs(u_70571)), far6_70569, Value((num(far6_70569) * 0.85))}; call(G.ease_28, undefined, t160439, uint32_t(3)); })});
}
// birdwatchers 82297
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70635 = c[0]; Value q2_70636 = c[1]; Value T4_70637 = c[2]; 
{ double e_70640 = 0.0;
for (; (e_70640 < 4.0); (e_70640 = (e_70640 + 1.0))) {
(void)({ const Value t160568 = K_70635; ({ const Value t160569[] = {({ Value t160570 = get(q2_70636, NM(64), SITE(105991)); add(t160570, Value((e_70640 * 1.3))); }), ({ Value t160571 = get(q2_70636, NM(88), SITE(105992)); add(t160571, Value((double(i32(e_70640) & i32(1.0)) * 0.5))); }), ({ Obj* t160572 = object(6); copyInto(t160572, ({ const Value t160573 = K_70635; ({ const Value t160574[] = {({ Value t160575 = get(q2_70636, NM(92), SITE(105993)); add(t160575, Value(e_70640)); })}; invoke(t160573, NM(330), SITE(105994), t160574, uint32_t(1)); }); })); t160572->put(NM(96), Value(1.0)); t160572->put(NM(125), Value(1.0)); t160572->put(NM(126), ({ Value t160576 = listed({TX(7230), TX(6309), TX(7232)}); element(t160576, Jmod(e_70640, 3.0)); })); t160572->put(NM(10), ((e_70640 < 3.0) ? TX(615) : ({ 0.0; undefined; }))); t160572->put(NM(113), TX(590)); Value{t160572}; })}; invoke(t160568, NM(107), SITE(105995), t160569, uint32_t(3)); }); });
} }
Value P14_70638 = ({ const Value t160577[] = {K_70635, T4_70637}; call(G.S0_2422, undefined, t160577, uint32_t(2)); }); Value f3_70639 = get(T4_70637, NM(143), SITE(105996));
(void)({ const Value t160578 = P14_70638; ({ const Value t160579[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t160580[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_70639, undefined, t160580, uint32_t(1)); }), Value(1.3)}; invoke(t160578, NM(213), SITE(105997), t160579, uint32_t(3)); }); });
(void)({ const Value t160581 = P14_70638; ({ const Value t160582[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t160583[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_70639, undefined, t160583, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_70638, NM(200), SITE(105998))))))}; invoke(t160581, NM(213), SITE(105999), t160582, uint32_t(3)); }); });
return undefined;
}
// field 82716
Value w11560(const Call& c) { (void)c;   const Value K_70873 = c.fn->held_()[0]; const Value z_70876 = c.fn->held_()[1];  Value Q_70885 = c[0]; 
return ({ const Value t161247 = get(K_70873, NM(63), SITE(106386)); ({ const Value t161248[] = {Q_70885, z_70876}; invoke(t161247, NM(6), SITE(106387), t161248, uint32_t(2)); }); });
}
// plain5 82940
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value X_70990 = c[0]; Value z_70991 = c[1]; Value base9_70992 = c[2]; Value k_70993 = c[3]; Value sd_70994 = c[4]; 
Value n3_70995 = ({ const Value t161490[] = {sd_70994, k_70993, X_70990, Value(((num(z_70991) * 0.42) + 230.0)), Value(((num(z_70991) * 0.15) + 70.0)), Value(((num(z_70991) * 0.05) + 22.0))}; call(G.N32_2460, undefined, t161490, uint32_t(6)); });
return Value(({ double t161493 = ({ double t161491 = (num(base9_70992) - 0.8); (t161491 + ((Jmin(num(z_70991), 1400.0) * 0.0011) * num(n3_70995))); }); (t161493 + (less(z_70991, Value(1500.0), 1) ? (4.0 + ({ double t161492 = (0.0009 * num(z_70991)); (t161492 * num(add(Value(1.0), n3_70995))); })) : 0.0)); }));
}
// function 83450
Value w11617(const Call& c) { (void)c;     Value e_71026 = c[0]; 
return Value((less(get(e_71026, NM(308), SITE(106548)), Value(110.0), 1) && less(get(e_71026, NM(308), SITE(106549)), Value(300.0), 0)));
}
// soundAt 84191
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value w_71179 = c[0]; Value s2_71180 = c[1]; 
Value r_71181 = ({ const Value t161729[] = {w_71179, s2_71180}; call(G.roofOver_2505, undefined, t161729, uint32_t(2)); });
return (!truthy(r_71181) ? TX(26) : (truthy(({ const Value t161735[] = {w_71179, s2_71180}; call(G.lockAt_2485, undefined, t161735, uint32_t(2)); })) ? TX(646) : (equal(r_71181, TX(1401)) ? TX(1401) : ({ const Value t161734 = ({ Value t161731; t161731 = ({ const Value t161733 = ({ const Value t161732[] = {w_71179, s2_71180}; call(G.hallAt_2504, undefined, t161732, uint32_t(2)); }); if (t161733.none()) goto L161730; get(t161733, NM(9), SITE(106752)); }); L161730: t161731; }); truthy(t161734) ? t161734 : TX(646); }))));
}
// busker 85235
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71855 = c[0]; 
Value k_71856 = (truthy(double(i32(num(get(E2_71855, NM(92), SITE(107424)))) & i32(1.0))) ? TX(959) : TX(744));
if (less(get(E2_71855, NM(905), SITE(107425)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t163138 = E2_71855; ({ const Value t163139[] = {Value(1.0), Value(0.0), made(SHAPE(1792), {k_71856, (equal(k_71856, TX(744)) ? TX(744) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t163138, NM(891), SITE(107426), t163139, uint32_t(3)); }); });
(void)({ const Value t163140 = get(E2_71855, NM(614), SITE(107427)); ({ const Value t163141[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t163142 = E2_71855; ({ const Value t163143[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t163142, NM(156), SITE(107428), t163143, uint32_t(1)); }); }), Value(true)}; invoke(t163140, NM(212), SITE(107429), t163141, uint32_t(6)); }); });
for (Walk t163144(({ const Value t163146 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t163146, NM(3), SITE(107430), nullptr, uint32_t(0)); })); t163144.next();) { const Value t163145 = listOf(t163144.now()); Value i_71857 = element(t163145, 0.0); Value x_71858 = element(t163145, 1.0);
if (less(({ const Value t163147 = E2_71855; ({ const Value t163148[] = {add(Value(10.0), i_71857)}; invoke(t163147, NM(108), SITE(107431), t163148, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t163149 = E2_71855; ({ const Value t163150[] = {add(Value(2.0), i_71857), x_71858, ({ Obj* t163151 = object(3); t163151->put(NM(95), element(listed({TX(965), TX(51), TX(50)}), i_71857)); t163151->put(NM(96), Value((-1.0))); copyInto(t163151, (equal(i_71857, Value(1.0)) ? made(SHAPE(505), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t163151}; })}; invoke(t163149, NM(891), SITE(107432), t163150, uint32_t(3)); }); });
}
}
(void)({ const Value t163152[] = {E2_71855, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2563, undefined, t163152, uint32_t(5)); });
return undefined;
}
// function 85601
Value w11841(const Call& c) { (void)c;   const Value h4_72005 = c.fn->held_()[0]; const Value w_72004 = c.fn->held_()[1];   

return made(SHAPE(1811), {h4_72005, add(TX(512), get(h4_72005, NM(86), SITE(107666))), get(h4_72005, NM(86), SITE(107667)), get(h4_72005, NM(9), SITE(107668)), Value(true), f11842(0.0, h4_72005), f11842(1.0, h4_72005), Value(function(w11844, "ground", 1, {w_72004, h4_72005}, 2)), Value(function(w11845, "roof", 2, {h4_72005, w_72004}, 2)), Value(function(w11846, "top", 1, {h4_72005}, 2)), Value(function(w11847, "may", 2, {h4_72005, w_72004}, 2))});
}
// function 85906
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value k_72035 = c[0]; 
return element(G.BEASTS_813, k_72035);
}
// ground 87233
Value w11901(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72129 = c.fn->held_()[0]; const Value s2_72135 = c.fn->held_()[1]; const Value q2_72130 = c.fn->held_()[2]; const Value sum5_72134 = c.fn->held_()[3];  Value X_72149 = c[0]; 
return Value((num(({ const Value t163718 = w_72129; ({ const Value t163719[] = {({ const Value t163720[] = {Value(f11894(X_72149, sum5_72134)), get(q2_72130, NM(64), SITE(107866)), get(q2_72130, NM(65), SITE(107867))}; call(G.clamp_25, undefined, t163720, uint32_t(3)); })}; invoke(t163718, NM(344), SITE(107868), t163719, uint32_t(1)); }); })) - 0.35));
}
// soft5 87717
Value w11913(const Call& c) { (void)c;     Value K_72176 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_72176, NM(154), SITE(107891)), NM(189), SITE(107892))))));
}
// door 87833
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72251 = c[0]; 
(void)({ const Value t163931[] = {B12_72251, G.HULL2_2660, G.DADO_2661}; call(G.base5_2659, undefined, t163931, uint32_t(3)); });
(void)({ const Value t163932 = B12_72251; ({ const Value t163933[] = {({ const Value t163934 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t163935[] = {Value(function(w11931, "", 1, {}, 2))}; invoke(t163934, NM(41), SITE(107969), t163935, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t163932, NM(211), SITE(107970), t163933, uint32_t(3)); }); });
(void)({ const Value t163936 = B12_72251; ({ const Value t163937[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t163936, NM(212), SITE(107971), t163937, uint32_t(6)); }); });
(void)({ const Value t163938 = B12_72251; ({ const Value t163939[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t163938, NM(215), SITE(107972), t163939, uint32_t(5)); }); });
(void)({ const Value t163940 = B12_72251; ({ const Value t163941[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t163940, NM(215), SITE(107973), t163941, uint32_t(5)); }); });
(void)({ const Value t163942 = B12_72251; ({ const Value t163943[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t163942, NM(204), SITE(107974), t163943, uint32_t(3)); }); });
(void)({ const Value t163944 = B12_72251; ({ const Value t163945[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t163944, NM(204), SITE(107975), t163945, uint32_t(3)); }); });
for (Walk t163946(listed({Value(0.4), Value(1.2), Value(2.0)})); t163946.next();) { Value y_72253 = t163946.now();
(void)({ const Value t163947 = B12_72251; ({ const Value t163948[] = {Value((-1.36)), y_72253, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t163947, NM(212), SITE(107976), t163948, uint32_t(5)); }); });
}
(void)({ const Value t163949 = B12_72251; ({ const Value t163950[] = {TX(8241), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t163949, NM(60), SITE(107977), t163950, uint32_t(5)); }); });
(void)({ const Value t163951 = B12_72251; ({ const Value t163952[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t163951, NM(212), SITE(107978), t163952, uint32_t(6)); }); });
(void)({ const Value t163953 = B12_72251; ({ const Value t163954[] = {TX(2184), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t163953, NM(60), SITE(107979), t163954, uint32_t(5)); }); });
(void)({ const Value t163955 = B12_72251; ({ const Value t163956[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2645)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t163955, NM(204), SITE(107980), t163956, uint32_t(3)); }); });
(void)({ const Value t163957 = B12_72251; ({ const Value t163958[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2645)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t163957, NM(204), SITE(107981), t163958, uint32_t(3)); }); });
{ double y_72254 = 0.3;
for (; ({ double t163960 = y_72254; (t163960 < G.H3_2645); }); (void)(y_72254 = (y_72254 + 0.34))) {
(void)({ const Value t163961 = B12_72251; ({ const Value t163962[] = {listed({listed({Value(4.4), Value(y_72254)}), listed({Value(4.9), Value(y_72254)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t163961, NM(204), SITE(107982), t163962, uint32_t(3)); }); });
} }
(void)({ const Value t163963 = B12_72251; ({ const Value t163964[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t163963, NM(212), SITE(107983), t163964, uint32_t(6)); }); });
{ double e_72255 = 0.0;
for (; (e_72255 < 4.0); (e_72255 = (e_72255 + 1.0))) {
(void)({ const Value t163966 = B12_72251; ({ const Value t163967[] = {Value((-5.0)), Value((3.3 - (e_72255 * 0.42))), Value((2.2 - (0.4 * double(i32(e_72255) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t163966, NM(212), SITE(107984), t163967, uint32_t(6)); }); });
} }
(void)({ const Value t163968[] = {B12_72251, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2662, undefined, t163968, uint32_t(4)); });
(void)({ const Value t163969[] = {B12_72251, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163969, uint32_t(2)); });
return undefined;
}
// H6 89126
double f12009(Value u_72739) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_72739) * M_PI) / 2.0)), 0.8)));
}
Value w12009(const Call& c) { (void)c;  return Value(f12009(c[0])); }
// dayOf2 90603
Value w12114(const Call& c) { (void)c;     Value K_73300 = c[0]; 
return Value(Jmod(num(({ Value t166771 = get(get(K_73300, NM(101), SITE(109618)), NM(327), SITE(109619)); add(t166771, Value((num(get(get(K_73300, NM(103), SITE(109620)), NM(104), SITE(109621))) / 24.0))); })), 365.0));
}
// pickOf2 91483
Value w12206(const Call& c) { (void)c;     Value l_73772 = c[0]; Value h4_73773 = c[1]; 
return element(l_73772, ({ double t167599 = (num(lengthOf(l_73772, SITE(109987))) - 1.0); Jmin(t167599, double(i32((num(h4_73773) * num(lengthOf(l_73772, SITE(109988))))) | i32(0.0))); }));
}
// konbini 93059
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value K_74130 = c[0]; Value i_74131 = c[1]; Value T4_74132 = c[2]; 
const Value t168084 = T4_74132; needObject(t168084); Value r_74133 = get(t168084, NM(108), SITE(110218)); Value P14_74134 = ({ const Value t168085[] = {K_74130, T4_74132}; call(G.at6_2908, undefined, t168085, uint32_t(2)); }); Value f3_74135 = ({ const Value t168086[] = {K_74130}; call(G.near6_2076, undefined, t168086, uint32_t(1)); }); double w_74136 = (14.0 + (3.0 * num(({ const Value t168087[] = {Value(1.0)}; call(r_74133, undefined, t168087, uint32_t(1)); })))); Value s2_74137 = get(i_74131, NM(86), SITE(110219));
(void)({ const Value t168088 = P14_74134; ({ const Value t168089[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t168090[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_74135, undefined, t168090, uint32_t(1)); }), Value(false)}; invoke(t168088, NM(211), SITE(110220), t168089, uint32_t(3)); }); });
(void)({ Value t168091 = get(i_74131, NM(64), SITE(110221)); f3485(K_74130, P14_74134, ((-w_74136) / 2.0), w_74136, s2_74137, t168091, get(i_74131, NM(88), SITE(110222))); });
const Value t168094 = listOf(({ Value t168093 = G.KONBINI_2915; element(t168093, ({ const Value t168092[] = {s2_74137, Value(4.0)}; call(G.mod2_2856, undefined, t168092, uint32_t(2)); })); })); Value st4_74138 = element(t168094, 1.0);
(void)({ const Value t168095 = P14_74134; ({ const Value t168096[] = {listed({listed({listed({Value(((w_74136 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_74136 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t168097[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_74135, undefined, t168097, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74134, NM(200), SITE(110223))))))}; invoke(t168095, NM(213), SITE(110224), t168096, uint32_t(3)); }); });
(void)({ const Value t168098 = st4_74138; ({ const Value t168099[] = {Value(function(w12277, "", 2, {P14_74134, Value(w_74136), K_74130}, 2))}; invoke(t168098, NM(12), SITE(110225), t168099, uint32_t(1)); }); });
(void)({ const Value t168100 = P14_74134; ({ const Value t168101[] = {Value(((w_74136 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t168100, NM(212), SITE(110226), t168101, uint32_t(5)); }); });
(void)({ const Value t168102 = P14_74134; ({ const Value t168103[] = {element(({ Value t168105 = G.KONBINI_2915; element(t168105, ({ const Value t168104[] = {s2_74137, Value(4.0)}; call(G.mod2_2856, undefined, t168104, uint32_t(2)); })); }), 0.0), Value(((w_74136 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t168106 = K_74130; ({ const Value t168107[] = {element(st4_74138, 0.0), Value(0.98)}; invoke(t168106, NM(198), SITE(110227), t168107, uint32_t(2)); }); })}; invoke(t168102, NM(60), SITE(110228), t168103, uint32_t(5)); }); });
(void)({ const Value t168108[] = {K_74130, P14_74134, Value(((w_74136 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8290), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(525), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2808, undefined, t168108, uint32_t(9)); });
(void)({ const Value t168109[] = {K_74130, P14_74134, Value(((w_74136 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_74138, 0.0), Value(0.5)}; call(G.halo4_2807, undefined, t168109, uint32_t(8)); });
for (Walk t168110(listed({listed({Value((((-w_74136) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_74136 / 2.0) + 1.0)), Value(2.0)})})); t168110.next();) { const Value t168111 = listOf(t168110.now()); Value a2_74141 = element(t168111, 0.0); Value k_74142 = element(t168111, 1.0);
if (less(({ const Value t168112[] = {add(Value(10.0), k_74142)}; call(r_74133, undefined, t168112, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t168113[] = {K_74130, add(get(i_74131, NM(64), SITE(110229)), a2_74141), Value((num(get(i_74131, NM(88), SITE(110230))) - 3.2)), ({ Value t168115 = listed({TX(2237), TX(2238), TX(2241), TX(2331), TX(2240), TX(2294)}); element(t168115, double(i32((num(({ const Value t168114[] = {add(Value(14.0), k_74142)}; call(r_74133, undefined, t168114, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t168116[] = {add(Value(18.0), k_74142)}; call(r_74133, undefined, t168116, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_74137, k_74142)}; call(G.park3_2911, undefined, t168113, uint32_t(6)); });
}
}
return undefined;
}
// yy 93879
double f12297(double u_74313, Box* q2_74311) { 
return ((16.6 - (num(q2_74311->v) * 3.4)) - (5.0 * std::sin((u_74313 * M_PI))));
}
// reflect 94571
Value w12360(const Call& c) { (void)c;     Value K_74804 = c[0]; Value P14_74805 = c[1]; Value l_74806 = c[2]; Value q2_74807 = c[3]; Value t170167 = c[4]; if (t170167.undef()) t170167 = Value(0.42); Value al_74808 = t170167; 
const Value t170168 = K_74804; needObject(t170168); Value c2_74809 = get(t170168, NM(110), SITE(111288));
(void)({ const Value t170169 = c2_74809; invoke(t170169, NM(54), SITE(111289), nullptr, uint32_t(0)); });
(void)({ const Value t170176 = ({ const Value t170170 = K_74804; ({ const Value t170171[] = {({ const Value t170172 = K_74804; ({ const Value t170173[] = {({ const Value t170174 = get(K_74804, NM(154), SITE(111290)); ({ const Value t170175[] = {q2_74807}; invoke(t170174, NM(237), SITE(111291), t170175, uint32_t(1)); }); }), get(get(K_74804, NM(154), SITE(111292)), NM(246), SITE(111293)), Value(0.35)}; invoke(t170172, NM(199), SITE(111294), t170173, uint32_t(3)); }); }), al_74808}; invoke(t170170, NM(198), SITE(111295), t170171, uint32_t(2)); }); }); set(c2_74809, NM(49), t170176, SITE(111296)); t170176; });
(void)({ const Value t170177 = c2_74809; invoke(t170177, NM(141), SITE(111297), nullptr, uint32_t(0)); });
for (Walk t170178(l_74806); t170178.next();) { const Value t170179 = listOf(t170178.now()); Value a2_74810 = element(t170179, 0.0); Value w_74811 = element(t170179, 1.0); Value h4_74812 = element(t170179, 2.0);
{ double e_74813 = 0.0;
for (; (e_74813 < 7.0); (e_74813 = (e_74813 + 1.0))) {
{
double y_74814 = (({ double t170181 = ((-num(h4_74812)) * 0.5); (t170181 * (e_74813 + 0.4)); }) / 7.0); Value x_74815 = add(a2_74810, Value(({ double t170183 = (0.22 * num(w_74811)); (t170183 * std::sin(({ double t170182 = (num(get(K_74804, NM(105), SITE(111298))) * 1.1); (t170182 + (e_74813 * 1.9)); }))); }))); double W8_74816 = (num(w_74811) * (1.0 - (e_74813 * 0.08)));
(void)({ const Value t170184 = c2_74809; ({ const Value t170185[] = {({ const Value t170186 = P14_74805; ({ const Value t170187[] = {Value((num(x_74815) - (W8_74816 / 2.0)))}; invoke(t170186, NM(90), SITE(111299), t170187, uint32_t(1)); }); }), ({ const Value t170188 = P14_74805; ({ const Value t170189[] = {Value(y_74814)}; invoke(t170188, NM(207), SITE(111300), t170189, uint32_t(1)); }); }), Value((W8_74816 * num(get(P14_74805, NM(200), SITE(111301))))), Value(Jmax(0.7, ({ double t170190 = (num(h4_74812) * 0.042); (t170190 * num(get(P14_74805, NM(200), SITE(111302)))); })))}; invoke(t170184, NM(235), SITE(111303), t170185, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t170191 = c2_74809; invoke(t170191, NM(143), SITE(111304), nullptr, uint32_t(0)); });
(void)({ const Value t170192 = c2_74809; invoke(t170192, NM(61), SITE(111305), nullptr, uint32_t(0)); });
return undefined;
}
// solid2 94619
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value K_74857 = c[0]; Value X_74858 = c[1]; 
Value w_74859 = get(K_74857, NM(101), SITE(111334)); Value R3_74860 = get(({ const Value t170264 = w_74859; ({ const Value t170265[] = {X_74858}; invoke(t170264, NM(6), SITE(111335), t170265, uint32_t(1)); }); }), NM(355), SITE(111336)); Value r_74861 = element(get(get(w_74859, NM(63), SITE(111337)), NM(371), SITE(111338)), R3_74860);
if (truthy(({ const Value t170267 = ({ const bool t170266 = !truthy(r_74861); t170266 ? Value(t170266) : get(r_74861, NM(393), SITE(111339)); }); truthy(t170267) ? t170267 : Value(less(get(r_74861, NM(380), SITE(111340)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_74862 = (truthy(get(r_74861, NM(2955), SITE(111344))) ? Value(1.0) : ({ const Value t170268 = get(r_74861, NM(2954), SITE(111341)); !t170268.none() ? t170268 : Value((truthy(get(r_74861, NM(79), SITE(111343))) ? 0.22 : (truthy(get(r_74861, NM(880), SITE(111342))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t170269[] = {get(w_74859, NM(86), SITE(111345)), Value(4801.0), Value(std::floor(((num(X_74858) / G.G7_2937) / 7.0)))}; call(G.hash_29, undefined, t170269, uint32_t(3)); }), p_74862, 0));
}
// one8 95317
Value f12439(Value X_75301, Value j_75302, Value dir_75303, Value u_75304, Value K_75293, Value q2_75294, Value summer3_75297, bool par_75299, Value T4_75295) { Globals& G = *now_; 
(void)({ Value t171460 = get(q2_75294, NM(88), SITE(112029)); Value t171461 = add(Value((num(get(q2_75294, NM(92), SITE(112030))) * 3.0)), j_75302); f3552(K_75293, X_75301, t171460, t171461, made(SHAPE(1864), {summer3_75297, dir_75303, (equal(u_75304, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t171459[] = {u_75304}; call(G.step3_2952, undefined, t171459, uint32_t(1)); })) * 1.25)), j_75302)), Value((equal(j_75302, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_75299 && !truthy(j_75302))) {
{
Value P14_75305 = ({ const Value t171462[] = {K_75293, ({ const Value t171463 = K_75293; ({ const Value t171464[] = {X_75301, get(q2_75294, NM(88), SITE(112031))}; invoke(t171463, NM(268), SITE(112032), t171464, uint32_t(2)); }); }), ({ const Value t171465 = K_75293; ({ const Value t171466[] = {({ const Value t171467 = get(K_75293, NM(101), SITE(112033)); ({ const Value t171468[] = {X_75301}; invoke(t171467, NM(344), SITE(112034), t171468, uint32_t(1)); }); }), get(q2_75294, NM(88), SITE(112035))}; invoke(t171465, NM(269), SITE(112036), t171466, uint32_t(2)); }); }), get(T4_75295, NM(200), SITE(112037)), get(T4_75295, NM(205), SITE(112038)), dir_75303}; call(G.pen6_2793, undefined, t171462, uint32_t(6)); }); Value f3_75306 = ({ const Value t171469[] = {K_75293}; call(G.near6_2076, undefined, t171469, uint32_t(1)); }); Value c2_75307 = ({ Value t171471 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t171471, ({ const Value t171470[] = {get(q2_75294, NM(92), SITE(112039)), Value(3.0)}; call(G.mod2_2856, undefined, t171470, uint32_t(2)); })); });
(void)({ const Value t171472 = P14_75305; ({ const Value t171473[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t171474[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75306, undefined, t171474, uint32_t(1)); }), Value(1.0)}; invoke(t171472, NM(213), SITE(112040), t171473, uint32_t(3)); }); });
(void)({ const Value t171475 = P14_75305; ({ const Value t171476[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t171477[] = {c2_75307}; call(f3_75306, undefined, t171477, uint32_t(1)); })}; invoke(t171475, NM(461), SITE(112041), t171476, uint32_t(2)); }); });
(void)({ const Value t171478 = P14_75305; ({ const Value t171479[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t171480[] = {({ const Value t171481[] = {c2_75307, G.WHITE23_2782, Value(0.4)}; call(G.rgb4_2797, undefined, t171481, uint32_t(3)); })}; call(f3_75306, undefined, t171480, uint32_t(1)); }), Value(0.8)}; invoke(t171478, NM(213), SITE(112042), t171479, uint32_t(3)); }); });
}
}
return undefined;
}
Value w12439(const Call& c) { (void)c; const Value K_75293 = c.fn->held_()[0]; const Value q2_75294 = c.fn->held_()[1]; const Value summer3_75297 = c.fn->held_()[2]; const bool par_75299 = truthy(c.fn->held_()[3]); const Value T4_75295 = c.fn->held_()[4]; return Value(f12439(c[0], c[1], c[2], c[3], K_75293, q2_75294, summer3_75297, par_75299, T4_75295)); }
// function 97672
Value w12630(const Call& c) { (void)c; Value self = c.self;    Value a2_76195 = c[0]; Value b_76196 = c[1]; Value side7_76197 = c[2]; 
Box* out9_76198 = box(Value(array()));
(void)({ const Value t173580 = self; ({ const Value t173581[] = {Value((num(add(a2_76195, b_76196)) / 2.0)), Value(function(w12631, "", 1, {a2_76195, b_76196, side7_76197, Value(reinterpret_cast<uint64_t>(out9_76198), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t173580, NM(1751), SITE(113323), t173581, uint32_t(4)); }); });
return out9_76198->v;
}
// man 99217
Value w12724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76693 = c[0]; Value d_76694 = c[1]; Value t174206 = c[2]; if (t174206.undef()) t174206 = Value(0.38); Value y_76695 = t174206; Value t174207 = c[3]; if (t174207.undef()) t174207 = Value(0.0); Value sit2_76696 = t174207; Value t174208 = c[4]; if (t174208.undef()) t174208 = Value((-1.0)); Value who4_76697 = t174208; 
double n3_76698 = double(i32(({ Value t174210 = ({ const Value t174209 = self; invoke(t174209, NM(108), SITE(113753), nullptr, uint32_t(0)); }); (num(t174210) * G.FANS_3116); })) | i32(0.0));
(void)({ const Value t174211 = get(self, NM(107), SITE(113754)); ({ const Value t174212[] = {listed({X_76693, d_76694, y_76695, (less(who4_76697, Value(0.0), 0) ? Value(n3_76698) : who4_76697), ({ const Value t174213 = self; invoke(t174213, NM(108), SITE(113755), nullptr, uint32_t(0)); }), ({ const Value t174214 = self; invoke(t174214, NM(108), SITE(113756), nullptr, uint32_t(0)); }), sit2_76696})}; invoke(t174211, NM(5), SITE(113757), t174212, uint32_t(1)); }); });
return undefined;
}
// put6 100545
Value f12846(double w_77572, Value fn_77573, Box* x_77555, Value g_77552) { 
while (!({ Value t176503 = x_77555->v; f12843(t176503, add(x_77555->v, Value(w_77572)), g_77552); })) {
(void)(x_77555->v = add(x_77555->v, Value(1.5)));
}
(void)({ const Value t176504[] = {x_77555->v}; call(fn_77573, undefined, t176504, uint32_t(1)); });
(void)(x_77555->v = add(x_77555->v, Value((w_77572 + 1.0))));
return undefined;
}
// half5 102488
double f13052(Value s2_78567, Value d_78527) { 
return std::sqrt(Jmax(0.0, ({ double t178333 = Jpow((num(get(d_78527, NM(69), SITE(115978))) - 3.0), 2.0); (t178333 - Jpow((num(s2_78567) - num(get(d_78527, NM(1040), SITE(115979)))), 2.0)); })));
}
// function 102705
Value w13137(const Call& c) { (void)c;   const Value h4_78906 = c.fn->held_()[0];  Value s2_78914 = c[0]; 
return Value((less(s2_78914, add(get(h4_78906, NM(75), SITE(116232)), Value(8.0)), 1) && less(s2_78914, Value((num(get(h4_78906, NM(76), SITE(116233))) - 8.0)), 0)));
}
// P14 102718
Value f13141(Value e_78943, double r_78944, double u_78945, Value pt_78931, Value f3_78939, Value o_78940) { 
Value p_78946 = ({ const Value t178742[] = {f3_78939, add(o_78940, Value(((std::sin(num(e_78943)) * r_78944) * 0.5))), Value(u_78945)}; call(pt_78931, undefined, t178742, uint32_t(3)); }); double d_78947 = (std::cos(num(e_78943)) * r_78944);
return listed({({ Value t178743 = element(p_78946, 0.0); add(t178743, Value((num(get(f3_78939, NM(97), SITE(116259))) * d_78947))); }), element(p_78946, 1.0), Value(({ Value t178744 = element(p_78946, 2.0); (num(t178744) - (num(get(f3_78939, NM(110), SITE(116260))) * d_78947)); }))});
}
// function 103152
Value w13208(const Call& c) { (void)c;   const Value put6_79274 = c.fn->held_()[0]; const Value q2_79268 = c.fn->held_()[1]; const Value sc_79264 = c.fn->held_()[2]; const Value out9_79265 = c.fn->held_()[3]; const double a2_79269 = num(c.fn->held_()[4]); const double b_79270 = num(c.fn->held_()[5]);  Value s2_79316 = c[0]; Value n3_79317 = c[1]; 
Value f3_79318 = f13201(Value((num(s2_79316) - 0.66)), sc_79264, out9_79265);
if (f13205(s2_79316, a2_79269, b_79270)) {
{
(void)f13209(add(TX(8512), n3_79317), (-5.9), 1.5, 5.64, 0.52, put6_79274, f3_79318, out9_79265);
if (equal(n3_79317, Value(0.0))) {
(void)f13209(TX(8509), (-3.1), 3.6, 5.64, 0.52, put6_79274, f3_79318, out9_79265);
}
if (((equal(n3_79317, Value(0.0)) && equal(get(q2_79268, NM(9), SITE(116839)), TX(1401))) && less(get(q2_79268, NM(91), SITE(116840)), Value(0.0), 1))) {
{
Value g_79325 = f13201(Value((num(s2_79316) - 1.56)), sc_79264, out9_79265);
(void)({ const Value t179320[] = {TX(8508), f13202(g_79325, Value((-5.8)), Value(10.2), out9_79265), f13202(g_79325, Value(0.6), Value(10.2), out9_79265), f13202(g_79325, Value(0.6), Value(11.25), out9_79265), f13202(g_79325, Value((-5.8)), Value(11.25), out9_79265)}; call(put6_79274, undefined, t179320, uint32_t(5)); });
}
}
}
}
return undefined;
}
// barrier 104378
Value w13259(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6301;
}
// doors 104384
Value w13265(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6308;
}
// boards9 105646
Value w13322(const Call& c) { (void)c;     Value m3_79699 = c[0]; Value a2_79700 = c[1]; Value b_79701 = c[2]; 
Value l_79702 = Value(array());
{ double X_79703 = 100.0;
for (; ({ double t180189 = X_79703; (t180189 < (num(get(m3_79699, NM(1677), SITE(117402))) - 20.0)); }); (void)(X_79703 = (X_79703 + 100.0))) {
(void)({ const Value t180190 = l_79702; ({ const Value t180191[] = {listed({Value(X_79703), add(Value(X_79703), TX(1742)), Value(0.0)})}; invoke(t180190, NM(5), SITE(117403), t180191, uint32_t(1)); }); });
} }
for (Walk t180192(listed({Value(100.0), Value(50.0)})); t180192.next();) { Value q2_79704 = t180192.now();
if (({ double t180193 = (num(get(m3_79699, NM(65), SITE(117404))) - num(q2_79704)); less(Value(t180193), add(get(m3_79699, NM(1677), SITE(117405)), Value(20.0)), 1); })) {
(void)({ const Value t180194 = l_79702; ({ const Value t180195[] = {listed({Value((num(get(m3_79699, NM(65), SITE(117406))) - num(q2_79704))), add(q2_79704, TX(1742)), Value(1.0)})}; invoke(t180194, NM(5), SITE(117407), t180195, uint32_t(1)); }); });
}
}
return ({ const Value t180196 = l_79702; ({ const Value t180197[] = {Value(function(w13323, "", 1, {m3_79699, a2_79700, b_79701}, 2))}; invoke(t180196, NM(4), SITE(117408), t180197, uint32_t(1)); }); });
}
// florida 106179
Value w13336(const Call& c) { (void)c;     Value R3_79748 = c[0]; 
return (truthy(get(R3_79748, NM(1549), SITE(117467))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 106188
Value w13344(const Call& c) { (void)c;   const double mid6_79761 = num(c.fn->held_()[0]);  Value K_79764 = c[0]; 
return f3357(K_79764, mid6_79761, 1700.0);
}
// drop 106456
Value w13361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180420(listed({get(self, NM(183), SITE(117619)), get(self, NM(271), SITE(117620)), get(self, NM(596), SITE(117621))})); t180420.next();) { Value m3_79814 = t180420.now();
{
for (Walk t180421(({ const Value t180422 = m3_79814; invoke(t180422, NM(1278), SITE(117622), nullptr, uint32_t(0)); })); t180421.next();) { Value q2_79815 = t180421.now();
(void)({ const Value t180423 = self; ({ const Value t180424[] = {q2_79815}; invoke(t180423, NM(450), SITE(117623), t180424, uint32_t(1)); }); });
}
(void)({ const Value t180425 = m3_79814; invoke(t180425, NM(161), SITE(117624), nullptr, uint32_t(0)); });
}
}
for (Walk t180426(({ const Value t180427 = get(self, NM(434), SITE(117625)); invoke(t180427, NM(1278), SITE(117626), nullptr, uint32_t(0)); })); t180426.next();) { Value q2_79816 = t180426.now();
{
(void)({ Value t180429; t180429 = ({ const Value t180430 = get(q2_79816, NM(1698), SITE(117627)); if (t180430.none()) goto L180428; invoke(t180430, NM(450), SITE(117628), nullptr, uint32_t(0)); }); L180428: t180429; });
(void)({ const Value t180431 = get(self, NM(286), SITE(117629)); ({ const Value t180432[] = {get(q2_79816, NM(423), SITE(117630))}; invoke(t180431, NM(450), SITE(117631), t180432, uint32_t(1)); }); });
(void)({ const Value t180433 = get(self, NM(286), SITE(117632)); ({ const Value t180434[] = {get(q2_79816, NM(200), SITE(117633))}; invoke(t180433, NM(450), SITE(117634), t180434, uint32_t(1)); }); });
}
}
(void)({ const Value t180435 = get(self, NM(434), SITE(117635)); invoke(t180435, NM(161), SITE(117636), nullptr, uint32_t(0)); });
return undefined;
}
// mild 106495
Value w13365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79821 = c[0]; Value d_79822 = c[1]; Value h4_79823 = c[2]; 
Value m3_79824 = get(get(self, NM(30), SITE(117681)), NM(71), SITE(117682)); double k_79825 = (1.0 - num(({ const Value t180470[] = {Value(({ double t180472 = ((num(get(m3_79824, NM(64), SITE(117683))) - 60.0) - num(X_79821)); Jmax(Jmax(t180472, (({ double t180471 = (num(X_79821) - num(get(m3_79824, NM(64), SITE(117684)))); (t180471 - num(get(m3_79824, NM(65), SITE(117685)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t180470, uint32_t(3)); })));
if ((k_79825 <= 0.0)) {
return h4_79823;
}
Value H6_79826 = ({ const Value t180473 = get(self, NM(30), SITE(117686)); ({ const Value t180474[] = {X_79821}; invoke(t180473, NM(344), SITE(117687), t180474, uint32_t(1)); }); });
if (truthy(({ Value t180476; t180476 = ({ const Value t180477 = get(get(self, NM(30), SITE(117688)), NM(1716), SITE(117689)); if (t180477.none()) goto L180475; get(t180477, NM(217), SITE(117690)); }); L180475: t180476; }))) {
return ({ const Value t180478[] = {h4_79823, Value((num(H6_79826) - 0.5)), Value((k_79825 * (1.0 - num(({ const Value t180479[] = {d_79822, Value(40.0), Value(90.0)}; call(G.ease_28, undefined, t180479, uint32_t(3)); })))))}; call(G.mix_26, undefined, t180478, uint32_t(3)); });
}
double r_79827 = ({ double t180480 = (Jmax(0.0, (num(d_79822) - 14.0)) * 0.045); (t180480 + (Jmax(0.0, (num(d_79822) - 130.0)) * 0.22)); });
return ({ const Value t180481[] = {h4_79823, ({ const Value t180482[] = {h4_79823, Value(((num(H6_79826) - r_79827) - 0.06)), add(H6_79826, Value(r_79827))}; call(G.clamp_25, undefined, t180482, uint32_t(3)); }), Value(k_79825)}; call(G.mix_26, undefined, t180481, uint32_t(3)); });
}
// calm_ 106574
Value w13378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79874 = c[0]; Value side7_79875 = c[1]; Value o_79876 = c[2]; Value z_79877 = c[3]; 
Value f0_79878 = Value(function(w13379, "f0", 1, {side7_79875, z_79877, self}, 2)); Value k_79879 = (less(side7_79875, Value(0.0), 0) ? get(p_79874, NM(2960), SITE(117770)) : get(p_79874, NM(1395), SITE(117771)));
if ((!less(k_79879, Value(0.00002), 1) || less(o_79876, Value(80.0), 0))) {
return ({ const Value t180592[] = {get(p_79874, NM(64), SITE(117772))}; call(f0_79878, undefined, t180592, uint32_t(1)); });
}
double b0_79880 = std::fabs(num(({ const Value t180593[] = {p_79874, Value((num(side7_79875) * num(o_79876)))}; call(G.bow2_3029, undefined, t180593, uint32_t(2)); }))); double r0_79881 = ((b0_79880 * num(k_79879)) / 0.9); double out9_79882 = (truthy(get(self, NM(299), SITE(117773))) ? 0.0 : ({ Value t180596 = ({ const Value t180594[] = {Value(r0_79881), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t180594, uint32_t(3)); }); Jmax(num(t180596), num(({ const Value t180595[] = {Value((num(o_79876) - b0_79880)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t180595, uint32_t(3)); }))); })); Value H8_79883 = ((out9_79882 > 0.0) ? ({ const Value t180597[] = {Value((num(({ const Value t180598 = get(self, NM(30), SITE(117774)); ({ const Value t180599[] = {get(p_79874, NM(64), SITE(117775))}; invoke(t180598, NM(344), SITE(117776), t180599, uint32_t(1)); }); })) - 8.0)), ({ const Value t180600 = self; ({ const Value t180601[] = {get(p_79874, NM(64), SITE(117777))}; invoke(t180600, NM(3058), SITE(117778), t180601, uint32_t(1)); }); }), Value(({ Value t180604 = ({ const Value t180602[] = {Value(r0_79881), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t180602, uint32_t(3)); }); Jmax(num(t180604), num(({ const Value t180603[] = {Value((num(o_79876) - b0_79880)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t180603, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t180597, uint32_t(3)); }) : Value(0.0));
Value u_79885 = ({ const Value t180605[] = {Value((num(k_79879) * std::fabs(num(({ const Value t180606[] = {p_79874, o_79876}; call(G.bow2_3029, undefined, t180606, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t180605, uint32_t(3)); });
if (less(u_79885, Value(0.02), 0)) {
return f13380(get(p_79874, NM(64), SITE(117779)), f0_79878, out9_79882, H8_79883);
}
double W8_79886 = (num(u_79885) * Jmin(620.0, (0.8 / num(k_79879))));
double a2_79887 = 0.0; double n3_79888 = 0.0;
{ double e_79892 = (-3.0);
for (; (e_79892 <= 3.0); (e_79892 = (e_79892 + 1.0))) {
{
double g_79893 = (1.0 - (std::fabs(e_79892) / 4.5));
(void)(a2_79887 = ({ double t180609 = a2_79887; (t180609 + (g_79893 * num(f13380(({ Value t180608 = get(p_79874, NM(64), SITE(117780)); add(t180608, Value(((e_79892 * W8_79886) / 3.0))); }), f0_79878, out9_79882, H8_79883)))); }));
(void)(n3_79888 = (n3_79888 + g_79893));
}
} }
return Value(({ double t180610 = a2_79887; (t180610 / n3_79888); }));
}
// function 106855
Value w13448(const Call& c) { (void)c;   const Value X2_80184 = c.fn->held_()[0]; const Value r_80185 = c.fn->held_()[1];  Value q2_80186 = c[0]; 
return Value((less(X2_80184, Value(((num(get(q2_80186, NM(64), SITE(118402))) - num(r_80185)) - 20.0)), 1) && less(X2_80184, add(add(get(q2_80186, NM(65), SITE(118403)), r_80185), Value(20.0)), 0)));
}
// col 107071
Value w13492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80397 = c[0]; Value out9_80398 = c[1]; 
Value c2_80399 = ({ const Value t181661 = get(self, NM(104), SITE(118710)); ({ const Value t181662[] = {s2_80397, Value(object())}; invoke(t181661, NM(6), SITE(118711), t181662, uint32_t(2)); }); }); Value q2_80400 = ({ const Value t181663 = get(self, NM(30), SITE(118712)); ({ const Value t181664[] = {s2_80397}; invoke(t181663, NM(98), SITE(118713), t181664, uint32_t(1)); }); }); Value st4_80401 = ({ const Value t181665 = get(out9_80398, NM(73), SITE(118714)); ({ const Value t181666[] = {Value(function(w13493, "", 1, {s2_80397}, 2))}; invoke(t181665, NM(332), SITE(118715), t181666, uint32_t(1)); }); });
return ({ Obj* t181667 = object(11); t181667->put(NM(64), s2_80397); copyInto(t181667, ({ const Value t181668 = get(self, NM(104), SITE(118716)); ({ const Value t181669[] = {s2_80397, Value(object())}; invoke(t181668, NM(963), SITE(118717), t181669, uint32_t(2)); }); })); t181667->put(NM(0), Value(({ Value t181670 = get(c2_80399, NM(0), SITE(118718)); (num(t181670) - num(get(out9_80398, NM(0), SITE(118719)))); }))); t181667->put(NM(33), Value(({ Value t181671 = get(c2_80399, NM(33), SITE(118720)); (num(t181671) - num(get(out9_80398, NM(33), SITE(118721)))); }))); t181667->put(NM(88), Value(({ Value t181672 = get(c2_80399, NM(88), SITE(118722)); (num(t181672) - num(get(out9_80398, NM(88), SITE(118723)))); }))); t181667->put(NM(110), Value(std::cos(num(get(c2_80399, NM(75), SITE(118724)))))); t181667->put(NM(97), Value(std::sin(num(get(c2_80399, NM(75), SITE(118725)))))); t181667->put(NM(186), get(c2_80399, NM(33), SITE(118726))); t181667->put(NM(1647), Value((num(({ const Value t181673[] = {q2_80400}; call(G.farOf_43, undefined, t181673, uint32_t(1)); })) - 30.0))); t181667->put(NM(1648), ({ double t181678 = (30.0 - num(({ const Value t181674[] = {q2_80400}; call(G.nearOf_42, undefined, t181674, uint32_t(1)); }))); add(Value(t181678), (truthy(st4_80401) ? ({ const Value t181675 = self; ({ const Value t181676[] = {st4_80401, s2_80397, Value((30.0 - num(({ const Value t181677[] = {q2_80400}; call(G.nearOf_42, undefined, t181677, uint32_t(1)); }))))}; invoke(t181675, NM(1398), SITE(118727), t181676, uint32_t(3)); }); }) : Value(0.0))); })); t181667->put(NM(1651), Value((30.0 - num(({ const Value t181679[] = {q2_80400}; call(G.nearOf_42, undefined, t181679, uint32_t(1)); }))))); Value{t181667}; });
}
// function 107337
Value w13545(const Call& c) { (void)c;     Value i_80761 = c[0]; 
return Value((equal(get(i_80761, NM(9), SITE(119308)), TX(40)) && !truthy(get(i_80761, NM(74), SITE(119309)))));
}
// size2 107363
double f13549(Value q2_80788, Value f3_80777) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_80788) * num(f3_80777))));
}
// back 109725
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81683 = c[0]; 
(void)({ const Value t184277[] = {P14_81683, TX(8563)}; call(G.line5_3474, undefined, t184277, uint32_t(2)); });
(void)({ const Value t184278 = P14_81683; ({ const Value t184279[] = {({ const Value t184280[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3453, undefined, t184280, uint32_t(5)); }), TX(1407), Value(0.75)}; invoke(t184278, NM(166), SITE(121223), t184279, uint32_t(3)); }); });
(void)({ const Value t184281 = P14_81683; ({ const Value t184282[] = {({ const Value t184283[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3453, undefined, t184283, uint32_t(5)); }), TX(2489)}; invoke(t184281, NM(166), SITE(121224), t184282, uint32_t(2)); }); });
(void)({ const Value t184284 = P14_81683; ({ const Value t184285[] = {({ const Value t184286[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3451, undefined, t184286, uint32_t(5)); }), TX(8564)}; invoke(t184284, NM(76), SITE(121225), t184285, uint32_t(2)); }); });
(void)({ const Value t184287[] = {P14_81683, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8565), Value(true), Value(2.4), TX(8564)}; call(G.lam_6332, undefined, t184287, uint32_t(6)); });
(void)({ const Value t184288 = P14_81683; ({ const Value t184289[] = {TX(1412), ({ const Value t184290[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3451, undefined, t184290, uint32_t(5)); })}; invoke(t184288, NM(225), SITE(121226), t184289, uint32_t(2)); }); });
(void)({ const Value t184291 = P14_81683; ({ const Value t184292[] = {({ const Value t184293[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3451, undefined, t184293, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t184291, NM(166), SITE(121227), t184292, uint32_t(3)); }); });
return undefined;
}
// back 111289
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81956 = c[0]; 
(void)({ const Value t186052[] = {P14_81956, ({ const Value t186053[] = {G.TROL_3520}; call(G.shell2_3456, undefined, t186053, uint32_t(1)); }), Value(function(w13844, "", 0, {P14_81956}, 2))}; call(G.inside9_3458, undefined, t186052, uint32_t(3)); });
for (Walk t186054(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t186054.next();) { Value x_81957 = t186054.now();
(void)({ const Value t186055[] = {P14_81956, ({ const Value t186056[] = {Value((num(x_81957) - 32.0)), Value(146.0), add(x_81957, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3451, undefined, t186056, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3494, undefined, t186055, uint32_t(5)); });
}
for (Walk t186057(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t186057.next();) { Value x_81958 = t186057.now();
(void)({ const Value t186058 = P14_81956; ({ const Value t186059[] = {({ const Value t186060[] = {Value((num(x_81958) - 34.6)), Value(143.4), add(x_81958, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3451, undefined, t186060, uint32_t(5)); }), Value(1.6), TX(2534), Value(0.8)}; invoke(t186058, NM(168), SITE(121720), t186059, uint32_t(4)); }); });
}
(void)({ const Value t186061[] = {P14_81956, ({ const Value t186062[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3451, undefined, t186062, uint32_t(4)); }), Value(function(w13845, "", 0, {P14_81956}, 2))}; call(G.inside9_3458, undefined, t186061, uint32_t(3)); });
for (Walk t186063(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t186063.next();) { Value x_81960 = t186063.now();
(void)({ const Value t186064 = P14_81956; ({ const Value t186065[] = {({ const Value t186066[] = {Value((num(x_81960) - 16.0)), Value(52.0), add(x_81960, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3451, undefined, t186066, uint32_t(5)); }), Value(0.9), TX(2534), Value(0.6)}; invoke(t186064, NM(168), SITE(121721), t186065, uint32_t(4)); }); });
}
(void)f4397(P14_81956, TX(23), Value(100.0), 122.0, 6.4, TX(1414), undefined);
(void)f4397(P14_81956, TX(1839), Value(84.0), 122.0, 5.0, TX(1414), undefined);
(void)({ const Value t186067 = P14_81956; ({ const Value t186068[] = {TX(2514), ({ const Value t186069[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3452, undefined, t186069, uint32_t(3)); })}; invoke(t186067, NM(225), SITE(121722), t186068, uint32_t(2)); }); });
(void)({ const Value t186070 = P14_81956; ({ const Value t186071[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t186070, NM(547), SITE(121723), t186071, uint32_t(4)); }); });
(void)({ const Value t186072 = P14_81956; ({ const Value t186073[] = {({ const Value t186074[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3451, undefined, t186074, uint32_t(5)); }), TX(2489)}; invoke(t186072, NM(166), SITE(121724), t186073, uint32_t(2)); }); });
(void)({ const Value t186075 = P14_81956; ({ const Value t186076[] = {TX(1412), ({ const Value t186077[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3451, undefined, t186077, uint32_t(5)); })}; invoke(t186075, NM(225), SITE(121725), t186076, uint32_t(2)); }); });
return undefined;
}
// back 111423
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81971 = c[0]; 
(void)({ const Value t186182[] = {P14_81971, ({ const Value t186183[] = {G.KTRU_3525}; call(G.shell2_3456, undefined, t186183, uint32_t(1)); }), Value(function(w13854, "", 0, {P14_81971}, 2))}; call(G.inside9_3458, undefined, t186182, uint32_t(3)); });
(void)({ const Value t186184[] = {P14_81971, ({ const Value t186185[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3453, undefined, t186185, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3494, undefined, t186184, uint32_t(5)); });
(void)({ const Value t186186[] = {P14_81971, ({ const Value t186187[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3453, undefined, t186187, uint32_t(5)); }), Value(function(w13855, "", 0, {P14_81971}, 2))}; call(G.inside9_3458, undefined, t186186, uint32_t(3)); });
(void)({ const Value t186188 = P14_81971; ({ const Value t186189[] = {TX(8684), Value(2.6), TX(2489), Value(1.0)}; invoke(t186188, NM(168), SITE(121753), t186189, uint32_t(4)); }); });
for (Walk t186190(listed({Value(20.0), Value(40.0)})); t186190.next();) { Value x_81973 = t186190.now();
(void)({ const Value t186191 = P14_81971; ({ const Value t186192[] = {glue({TX(1626), x_81973, TX(8583), x_81973, TX(8685)}), Value(1.8), TX(2489), Value(1.0)}; invoke(t186191, NM(1775), SITE(121754), t186192, uint32_t(4)); }); });
}
Value g_81972 = ({ const Value t186193[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3451, undefined, t186193, uint32_t(5)); });
(void)({ const Value t186194 = P14_81971; ({ const Value t186195[] = {g_81972}; invoke(t186194, NM(166), SITE(121755), t186195, uint32_t(1)); }); });
(void)({ const Value t186196 = P14_81971; ({ const Value t186197[] = {g_81972, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3459, Value(0.3)}), listed({Value(0.5), G.SH_3459, Value(0.06)}), listed({Value(0.92), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t186196, NM(201), SITE(121756), t186197, uint32_t(4)); }); });
(void)({ const Value t186198 = P14_81971; ({ const Value t186199[] = {g_81972, Value(0.7), TX(2484), Value(0.8)}; invoke(t186198, NM(168), SITE(121757), t186199, uint32_t(4)); }); });
for (Walk t186200(listed({Value(70.0), Value(79.0), Value(88.0)})); t186200.next();) { Value y_81974 = t186200.now();
(void)({ const Value t186201 = P14_81971; ({ const Value t186202[] = {glue({TX(8658), y_81974, TX(8659), y_81974}), Value(0.7), TX(2484), Value(0.5)}; invoke(t186201, NM(168), SITE(121758), t186202, uint32_t(4)); }); });
}
(void)({ const Value t186203 = P14_81971; ({ const Value t186204[] = {({ const Value t186205[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3451, undefined, t186205, uint32_t(5)); }), TX(2489)}; invoke(t186203, NM(76), SITE(121759), t186204, uint32_t(2)); }); });
for (Walk t186206(listed({Value(30.0)})); t186206.next();) { Value x_81975 = t186206.now();
(void)({ const Value t186207 = P14_81971; ({ const Value t186208[] = {({ const Value t186209[] = {Value((num(x_81975) - 3.0)), Value(58.0), add(x_81975, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3451, undefined, t186209, uint32_t(5)); }), TX(2489)}; invoke(t186207, NM(76), SITE(121760), t186208, uint32_t(2)); }); });
}
(void)({ const Value t186210 = P14_81971; ({ const Value t186211[] = {({ const Value t186212[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3451, undefined, t186212, uint32_t(5)); }), TX(2489)}; invoke(t186210, NM(166), SITE(121761), t186211, uint32_t(2)); }); });
(void)({ const Value t186213 = P14_81971; ({ const Value t186214[] = {({ const Value t186215[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3451, undefined, t186215, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t186213, NM(201), SITE(121762), t186214, uint32_t(4)); }); });
(void)({ const Value t186216[] = {P14_81971, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8686), Value(false), Value(1.0), TX(2489)}; call(G.lam_6332, undefined, t186216, uint32_t(6)); });
(void)({ const Value t186217[] = {P14_81971, Value(47.0)}; call(G.keip_3522, undefined, t186217, uint32_t(2)); });
(void)({ const Value t186218[] = {P14_81971, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3466, undefined, t186218, uint32_t(4)); });
return undefined;
}
// back 112043
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82070 = c[0]; 
Value g_82071 = ({ const Value t186657[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3450, undefined, t186657, uint32_t(4)); });
(void)({ const Value t186658 = P14_82070; ({ const Value t186659[] = {g_82071, Value(1.4), TX(2484), Value(0.85)}; invoke(t186658, NM(168), SITE(121887), t186659, uint32_t(4)); }); });
(void)({ const Value t186660 = P14_82070; ({ const Value t186661[] = {g_82071, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t186660, NM(201), SITE(121888), t186661, uint32_t(4)); }); });
for (Walk t186662(listed({Value(0.0), Value(58.0)})); t186662.next();) { Value x_82072 = t186662.now();
{
(void)({ const Value t186663 = P14_82070; ({ const Value t186664[] = {({ const Value t186665[] = {Value((num(x_82072) - (truthy(x_82072) ? 4.0 : 0.0))), Value(120.0), add(x_82072, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3451, undefined, t186665, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t186663, NM(76), SITE(121889), t186664, uint32_t(3)); }); });
(void)({ const Value t186666 = P14_82070; ({ const Value t186667[] = {glue({TX(1626), add(x_82072, Value(4.0)), TX(8712), add(x_82072, Value(4.0)), TX(8713)}), Value(0.7), TX(1415), Value(0.5)}; invoke(t186666, NM(1775), SITE(121890), t186667, uint32_t(4)); }); });
}
}
for (Walk t186668(listed({Value(158.0), Value(214.0)})); t186668.next();) { Value y_82073 = t186668.now();
{
(void)({ const Value t186669 = P14_82070; ({ const Value t186670[] = {({ const Value t186671[] = {Value((-114.0)), y_82073, Value(114.0), add(y_82073, Value(7.0)), Value(1.0)}; call(G.bx_3451, undefined, t186671, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t186669, NM(166), SITE(121891), t186670, uint32_t(3)); }); });
(void)({ const Value t186672 = P14_82070; ({ const Value t186673[] = {glue({TX(8714), y_82073, TX(8715), y_82073}), Value(0.8), TX(1415), Value(0.45)}; invoke(t186672, NM(168), SITE(121892), t186673, uint32_t(4)); }); });
(void)({ const Value t186674 = P14_82070; ({ const Value t186675[] = {glue({TX(8714), add(y_82073, Value(7.0)), TX(8715), add(y_82073, Value(7.0))}), Value(0.6), TX(1346), Value(0.6)}; invoke(t186674, NM(168), SITE(121893), t186675, uint32_t(4)); }); });
}
}
(void)({ const Value t186676 = P14_82070; ({ const Value t186677[] = {({ const Value t186678[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3452, undefined, t186678, uint32_t(3)); }), TX(2502)}; invoke(t186676, NM(76), SITE(121894), t186677, uint32_t(2)); }); });
(void)({ const Value t186679 = P14_82070; ({ const Value t186680[] = {({ const Value t186681[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3452, undefined, t186681, uint32_t(3)); }), TX(1415)}; invoke(t186679, NM(76), SITE(121895), t186680, uint32_t(2)); }); });
(void)({ const Value t186682 = P14_82070; ({ const Value t186683[] = {({ const Value t186684[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3451, undefined, t186684, uint32_t(5)); }), TX(2502)}; invoke(t186682, NM(76), SITE(121896), t186683, uint32_t(2)); }); });
(void)({ const Value t186685 = P14_82070; ({ const Value t186686[] = {({ const Value t186687[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3451, undefined, t186687, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t186685, NM(201), SITE(121897), t186686, uint32_t(4)); }); });
(void)f4435(P14_82070, 104.0, undefined);
return undefined;
}
// face 112533
Value w13934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82176 = c[0]; 
(void)({ const Value t187175 = P14_82176; ({ const Value t187176[] = {({ const Value t187177[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3451, undefined, t187177, uint32_t(4)); }), TX(1415), Value(0.55)}; invoke(t187175, NM(166), SITE(122055), t187176, uint32_t(3)); }); });
return undefined;
}
// lid 112583
Value w13940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82189 = c[0]; 
(void)({ const Value t187221 = P14_82189; ({ const Value t187222[] = {({ const Value t187223[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3451, undefined, t187223, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t187221, NM(166), SITE(122068), t187222, uint32_t(2)); }); });
return undefined;
}
// nose 113396
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82355 = c[0]; 
Value v_82356 = ({ const Value t188351[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3453, undefined, t188351, uint32_t(7)); });
(void)({ const Value t188352[] = {P14_82355, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3564, undefined, t188352, uint32_t(3)); });
if (!truthy(get(get(P14_82355, NM(94), SITE(122448)), NM(519), SITE(122449)))) {
{
(void)({ Value t188353 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t188354 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4411(P14_82355, Value(0.0), Value(152.0), 0.95, t188353, t188354, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t188355 = P14_82355; ({ const Value t188356[] = {v_82356, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3461, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t188355, NM(201), SITE(122450), t188356, uint32_t(4)); }); });
(void)({ const Value t188357 = P14_82355; ({ const Value t188358[] = {v_82356, Value(2.6), TX(2489), Value(1.0)}; invoke(t188357, NM(168), SITE(122451), t188358, uint32_t(4)); }); });
(void)({ const Value t188359 = P14_82355; ({ const Value t188360[] = {v_82356, Value(0.8), TX(1414), Value(0.8)}; invoke(t188359, NM(168), SITE(122452), t188360, uint32_t(4)); }); });
(void)({ const Value t188361 = P14_82355; ({ const Value t188362[] = {TX(8827), Value(1.1), TX(1415), Value(0.95)}; invoke(t188361, NM(168), SITE(122453), t188362, uint32_t(4)); }); });
Value f3_82357 = ({ const Value t188363[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3450, undefined, t188363, uint32_t(6)); });
(void)({ const Value t188364 = P14_82355; ({ const Value t188365[] = {({ const Value t188366[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3450, undefined, t188366, uint32_t(4)); }), TX(1415), Value(0.34)}; invoke(t188364, NM(166), SITE(122454), t188365, uint32_t(3)); }); });
(void)({ const Value t188367 = P14_82355; ({ const Value t188368[] = {f3_82357, TX(1437)}; invoke(t188367, NM(166), SITE(122455), t188368, uint32_t(2)); }); });
(void)({ const Value t188369 = P14_82355; ({ const Value t188370[] = {f3_82357, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188369, NM(201), SITE(122456), t188370, uint32_t(4)); }); });
(void)({ const Value t188371 = P14_82355; ({ const Value t188372[] = {f3_82357, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3459, Value(0.3)}), listed({Value(0.25), G.SH_3459, Value(0.0)}), listed({Value(0.75), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.3)})})}; invoke(t188371, NM(1774), SITE(122457), t188372, uint32_t(4)); }); });
(void)({ const Value t188373 = P14_82355; ({ const Value t188374[] = {f3_82357, Value(0.6), TX(2484), Value(0.7)}; invoke(t188373, NM(168), SITE(122458), t188374, uint32_t(4)); }); });
(void)({ const Value t188375 = P14_82355; ({ const Value t188376[] = {({ const Value t188377[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3453, undefined, t188377, uint32_t(5)); }), TX(2534)}; invoke(t188375, NM(166), SITE(122459), t188376, uint32_t(2)); }); });
(void)({ const Value t188378 = P14_82355; ({ const Value t188379[] = {TX(8828), Value(3.0), TX(2502), Value(1.0)}; invoke(t188378, NM(168), SITE(122460), t188379, uint32_t(4)); }); });
Value m3_82358 = TX(8829);
(void)({ const Value t188380 = P14_82355; ({ const Value t188381[] = {m3_82358, TX(1437)}; invoke(t188380, NM(166), SITE(122461), t188381, uint32_t(2)); }); });
(void)({ const Value t188382 = P14_82355; ({ const Value t188383[] = {m3_82358, Value(0.5), TX(2484), Value(0.7)}; invoke(t188382, NM(168), SITE(122462), t188383, uint32_t(4)); }); });
(void)({ const Value t188384 = P14_82355; ({ const Value t188385[] = {({ const Value t188386[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3452, undefined, t188386, uint32_t(3)); }), TX(1414)}; invoke(t188384, NM(166), SITE(122463), t188385, uint32_t(2)); }); });
(void)({ const Value t188387 = P14_82355; ({ const Value t188388[] = {TX(173), glue({TX(8830)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t188387, NM(225), SITE(122464), t188388, uint32_t(3)); }); });
(void)({ const Value t188389 = P14_82355; ({ const Value t188390[] = {({ const Value t188391[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3452, undefined, t188391, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t188389, NM(168), SITE(122465), t188390, uint32_t(4)); }); });
(void)({ const Value t188392 = P14_82355; ({ const Value t188393[] = {TX(1839), ({ const Value t188394[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3452, undefined, t188394, uint32_t(3)); })}; invoke(t188392, NM(225), SITE(122466), t188393, uint32_t(2)); }); });
(void)({ const Value t188395 = P14_82355; ({ const Value t188396[] = {({ const Value t188397[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3452, undefined, t188397, uint32_t(3)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t188395, NM(1775), SITE(122467), t188396, uint32_t(4)); }); });
(void)({ const Value t188398 = P14_82355; ({ const Value t188399[] = {TX(8831), Value(1.8), TX(1414), Value(1.0)}; invoke(t188398, NM(1775), SITE(122468), t188399, uint32_t(4)); }); });
(void)({ const Value t188400 = P14_82355; ({ const Value t188401[] = {({ const Value t188402[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3451, undefined, t188402, uint32_t(5)); }), TX(2489)}; invoke(t188400, NM(76), SITE(122469), t188401, uint32_t(2)); }); });
return undefined;
}
// function 114071
Value w14048(const Call& c) { (void)c;   const Value P14_82479 = c.fn->held_()[0];   
return f4436(P14_82479, 48.0, 60.0, 82.0);
}
// nose 114297
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82523 = c[0]; 
(void)({ const Value t189323[] = {P14_82523, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3573, undefined, t189323, uint32_t(5)); });
(void)({ const Value t189324[] = {P14_82523, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3570, undefined, t189324, uint32_t(5)); });
(void)({ const Value t189325[] = {P14_82523, ({ const Value t189326[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3451, undefined, t189326, uint32_t(4)); }), Value(function(w14071, "", 0, {P14_82523}, 2))}; call(G.inside9_3458, undefined, t189325, uint32_t(3)); });
for (Walk t189327(listed({Value(40.0), Value(84.0)})); t189327.next();) { Value x_82524 = t189327.now();
{
(void)({ const Value t189328 = P14_82523; ({ const Value t189329[] = {({ const Value t189330[] = {Value((num(x_82524) - 9.0)), Value(312.0), add(x_82524, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3451, undefined, t189330, uint32_t(5)); }), TX(1415)}; invoke(t189328, NM(76), SITE(122746), t189329, uint32_t(2)); }); });
(void)({ const Value t189331 = P14_82523; ({ const Value t189332[] = {({ const Value t189333[] = {Value((num(x_82524) - 7.0)), Value(313.4), add(x_82524, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3451, undefined, t189333, uint32_t(5)); }), TX(1579)}; invoke(t189331, NM(76), SITE(122747), t189332, uint32_t(2)); }); });
}
}
return undefined;
}
// once2 116558
Value w14153(const Call& c) { (void)c;     Value n3_83088 = c[0]; Value f3_83089 = c[1]; 
return Value(function(w14154, "", 1, {n3_83088, f3_83089}, 2));
}
// dress5 116623
Value w14176(const Call& c) { (void)c;     Value P14_83179 = c[0]; Value col_83180 = c[1]; Value f3_83181 = c[2]; 
if (!truthy(col_83180)) {
return call(f3_83181, undefined, nullptr, uint32_t(0));
}
Value k_83182 = get(P14_83179, NM(117), SITE(124337));
(void)({ const Value t193964 = ({ Obj* t193963 = object(6); copyInto(t193963, k_83182); t193963->put(NM(32), col_83180); t193963->put(NM(109), f14177(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_83180)); t193963->put(NM(189), f14177(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_83180)); t193963->put(NM(241), f14177(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_83180)); t193963->put(NM(205), f14177(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_83180)); Value{t193963}; }); set(P14_83179, NM(117), t193964, SITE(124338)); t193964; });
(void)call(f3_83181, undefined, nullptr, uint32_t(0));
(void)({ const Value t193965 = k_83182; set(P14_83179, NM(117), t193965, SITE(124339)); t193965; });
return undefined;
}
// dash 118463
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83562 = c[0]; 
(void)({ const Value t197812 = P14_83562; ({ const Value t197813[] = {({ const Value t197814[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3610, undefined, t197814, uint32_t(5)); }), TX(1414)}; invoke(t197812, NM(76), SITE(125622), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_83562; ({ const Value t197816[] = {({ const Value t197817[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3610, undefined, t197817, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t197815, NM(1776), SITE(125623), t197816, uint32_t(4)); }); });
Value t_83563 = ({ const Value t197818[] = {TX(10508)}; call(G.half2_3605, undefined, t197818, uint32_t(1)); });
(void)({ const Value t197819 = P14_83562; ({ const Value t197820[] = {t_83563}; invoke(t197819, NM(166), SITE(125624), t197820, uint32_t(1)); }); });
(void)({ const Value t197821 = P14_83562; ({ const Value t197822[] = {t_83563, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.1)}), listed({Value(0.85), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.9)})})}; invoke(t197821, NM(201), SITE(125625), t197822, uint32_t(4)); }); });
(void)({ const Value t197823 = P14_83562; ({ const Value t197824[] = {t_83563, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1749), Value(0.9)}), listed({Value(0.24), TX(1749), Value(0.0)}), listed({Value(0.33), TX(1346), Value(0.35)}), listed({Value(0.42), TX(1749), Value(0.0)}), listed({Value(0.58), TX(1749), Value(0.0)}), listed({Value(0.67), TX(1346), Value(0.35)}), listed({Value(0.76), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t197823, NM(1774), SITE(125626), t197824, uint32_t(4)); }); });
(void)({ const Value t197825 = P14_83562; ({ const Value t197826[] = {t_83563, Value(0.5), TX(2484), Value(0.8)}; invoke(t197825, NM(168), SITE(125627), t197826, uint32_t(4)); }); });
Value c2_83564 = ({ const Value t197827[] = {TX(10509)}; call(G.half2_3605, undefined, t197827, uint32_t(1)); });
(void)({ const Value t197828 = P14_83562; ({ const Value t197829[] = {c2_83564, TX(1414)}; invoke(t197828, NM(166), SITE(125628), t197829, uint32_t(2)); }); });
(void)({ const Value t197830 = P14_83562; ({ const Value t197831[] = {c2_83564, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1414)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), TX(1558)})})}; invoke(t197830, NM(201), SITE(125629), t197831, uint32_t(4)); }); });
(void)({ const Value t197832 = P14_83562; ({ const Value t197833[] = {c2_83564, Value(0.45), TX(1415), Value(0.6)}; invoke(t197832, NM(168), SITE(125630), t197833, uint32_t(4)); }); });
(void)({ const Value t197834 = P14_83562; ({ const Value t197835[] = {({ const Value t197836[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3609, undefined, t197836, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t197834, NM(166), SITE(125631), t197835, uint32_t(2)); }); });
(void)({ const Value t197837 = P14_83562; ({ const Value t197838[] = {({ const Value t197839[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3609, undefined, t197839, uint32_t(3)); }), TX(1415)}; invoke(t197837, NM(166), SITE(125632), t197838, uint32_t(2)); }); });
for (Walk t197840(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1417)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t197840.next();) { const Value t197841 = listOf(t197840.now()); Value x_83565 = element(t197841, 0.0); Value q2_83566 = element(t197841, 1.0);
(void)({ const Value t197842 = P14_83562; ({ const Value t197843[] = {({ const Value t197844[] = {x_83565, Value((-46.6)), Value(0.9)}; call(G.ov2_3609, undefined, t197844, uint32_t(3)); }), q2_83566}; invoke(t197842, NM(166), SITE(125633), t197843, uint32_t(2)); }); });
}
return undefined;
}
// function 118982
Value w14271(const Call& c) { (void)c;   const Value p_83665 = c.fn->held_()[0]; const Value j_83672 = c.fn->held_()[1];  Value a2_83673 = c[0]; Value v_83674 = c[1]; Value m3_83675 = c[2]; 
return add(a2_83673, Value((num(v_83674) * num(element(p_83665, add(Value((num(m3_83675) * 2.0)), j_83672))))));
}
// dash 121195
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84248 = c[0]; 
(void)({ const Value t202530[] = {P14_84248, TX(11466), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3702, undefined, t202530, uint32_t(6)); });
(void)({ const Value t202531 = P14_84248; ({ const Value t202532[] = {TX(11467), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1415), Value(0.9)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t202531, NM(201), SITE(127433), t202532, uint32_t(4)); }); });
(void)({ const Value t202533 = P14_84248; ({ const Value t202534[] = {({ const Value t202535[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3690, undefined, t202535, uint32_t(5)); }), TX(1415)}; invoke(t202533, NM(166), SITE(127434), t202534, uint32_t(2)); }); });
{ double i_84250 = 0.0;
for (; (i_84250 < 11.0); (i_84250 = (i_84250 + 1.0))) {
for (Walk t202537(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t202537.next();) { Value y_84251 = t202537.now();
(void)({ const Value t202538 = P14_84248; ({ const Value t202539[] = {({ const Value t202540[] = {Value((39.8 + (i_84250 * 1.36))), y_84251, Value(0.34)}; call(G.el_3691, undefined, t202540, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t202538, NM(166), SITE(127435), t202539, uint32_t(2)); }); });
}
} }
Value b_84249 = TX(11468);
(void)({ const Value t202541 = P14_84248; ({ const Value t202542[] = {b_84249, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202541, NM(166), SITE(127436), t202542, uint32_t(2)); }); });
(void)({ const Value t202543 = P14_84248; ({ const Value t202544[] = {b_84249, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.8), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t202543, NM(201), SITE(127437), t202544, uint32_t(4)); }); });
(void)({ const Value t202545 = P14_84248; ({ const Value t202546[] = {b_84249, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t202545, NM(168), SITE(127438), t202546, uint32_t(4)); }); });
for (Walk t202547(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t202547.next();) { Value x_84252 = t202547.now();
{
(void)({ const Value t202548 = P14_84248; ({ const Value t202549[] = {({ const Value t202550[] = {x_84252, Value((-40.6)), Value(1.5)}; call(G.el_3691, undefined, t202550, uint32_t(3)); }), TX(1415)}; invoke(t202548, NM(166), SITE(127439), t202549, uint32_t(2)); }); });
(void)({ const Value t202551 = P14_84248; ({ const Value t202552[] = {({ const Value t202553[] = {x_84252, Value((-40.4)), Value(0.9)}; call(G.el_3691, undefined, t202553, uint32_t(3)); }), TX(1414)}; invoke(t202551, NM(166), SITE(127440), t202552, uint32_t(2)); }); });
}
}
(void)({ const Value t202554 = P14_84248; ({ const Value t202555[] = {({ const Value t202556[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3691, undefined, t202556, uint32_t(3)); }), TX(2502)}; invoke(t202554, NM(166), SITE(127441), t202555, uint32_t(2)); }); });
(void)({ const Value t202557 = P14_84248; ({ const Value t202558[] = {({ const Value t202559[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3691, undefined, t202559, uint32_t(3)); }), TX(1415)}; invoke(t202557, NM(166), SITE(127442), t202558, uint32_t(2)); }); });
(void)({ const Value t202560 = P14_84248; ({ const Value t202561[] = {TX(11469), Value(0.5), TX(1415), Value(0.8)}; invoke(t202560, NM(168), SITE(127443), t202561, uint32_t(4)); }); });
(void)({ const Value t202562[] = {P14_84248, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3703, undefined, t202562, uint32_t(5)); });
return undefined;
}
// s2 121526
Value f14392(Value d_84332, Value P14_84329, Value c2_84330) { 
(void)({ const Value t203124 = P14_84329; ({ const Value t203125[] = {d_84332, c2_84330}; invoke(t203124, NM(76), SITE(127661), t203125, uint32_t(2)); }); });
(void)({ const Value t203126 = P14_84329; ({ const Value t203127[] = {d_84332, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t203126, NM(1775), SITE(127662), t203127, uint32_t(4)); }); });
return undefined;
}
// front 123995
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85007 = c[0]; 
(void)({ const Value t207359 = P14_85007; ({ const Value t207360[] = {({ const Value t207361[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t207361, uint32_t(4)); }), TX(1415)}; invoke(t207359, NM(166), SITE(129320), t207360, uint32_t(2)); }); });
(void)({ const Value t207362 = P14_85007; ({ const Value t207363[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t207362, NM(518), SITE(129321), t207363, uint32_t(3)); }); });
(void)({ const Value t207364[] = {P14_85007, ({ const Value t207365[] = {G.E45f_3742}; call(G.half2_3605, undefined, t207365, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3612, undefined, t207364, uint32_t(6)); });
Value T4_85008 = ({ const Value t207366[] = {TX(12423)}; call(G.half2_3605, undefined, t207366, uint32_t(1)); });
(void)({ const Value t207367 = P14_85007; ({ const Value t207368[] = {T4_85008, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207367, NM(166), SITE(129322), t207368, uint32_t(2)); }); });
(void)({ const Value t207369 = P14_85007; ({ const Value t207370[] = {T4_85008, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t207369, NM(201), SITE(129323), t207370, uint32_t(4)); }); });
(void)({ const Value t207371[] = {P14_85007, ({ const Value t207372[] = {TX(12424)}; call(G.half2_3605, undefined, t207372, uint32_t(1)); }), ({ const Value t207373[] = {TX(12425)}; call(G.half2_3605, undefined, t207373, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3614, undefined, t207371, uint32_t(5)); });
(void)({ const Value t207374 = P14_85007; ({ const Value t207375[] = {({ const Value t207376[] = {TX(12426)}; call(G.shut_3607, undefined, t207376, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t207374, NM(76), SITE(129324), t207375, uint32_t(3)); }); });
(void)({ const Value t207377 = P14_85007; ({ const Value t207378[] = {({ const Value t207379[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3610, undefined, t207379, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t207377, NM(166), SITE(129325), t207378, uint32_t(3)); }); });
(void)({ const Value t207380 = P14_85007; ({ const Value t207381[] = {({ const Value t207382[] = {TX(12427)}; call(G.run4_3608, undefined, t207382, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t207380, NM(168), SITE(129326), t207381, uint32_t(4)); }); });
(void)({ const Value t207383 = P14_85007; ({ const Value t207384[] = {({ const Value t207385[] = {TX(12428)}; call(G.half2_3605, undefined, t207385, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1346), Value(0.34)}), listed({Value(0.5), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.06)})})}; invoke(t207383, NM(201), SITE(129327), t207384, uint32_t(4)); }); });
(void)({ const Value t207386 = P14_85007; ({ const Value t207387[] = {({ const Value t207388[] = {TX(12429)}; call(G.run4_3608, undefined, t207388, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t207386, NM(168), SITE(129328), t207387, uint32_t(4)); }); });
Value O2_85009 = ({ const Value t207389[] = {TX(12430)}; call(G.shut_3607, undefined, t207389, uint32_t(1)); });
(void)({ const Value t207390 = P14_85007; ({ const Value t207391[] = {O2_85009, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t207390, NM(76), SITE(129329), t207391, uint32_t(2)); }); });
for (Walk t207392(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t207392.next();) { Value y_85013 = t207392.now();
(void)({ const Value t207393 = P14_85007; ({ const Value t207394[] = {glue({TX(8697), y_85013, TX(8967), Value(Jround((40.0 + ((num(y_85013) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t207393, NM(1775), SITE(129330), t207394, uint32_t(4)); }); });
}
(void)({ const Value t207395 = P14_85007; ({ const Value t207396[] = {O2_85009, Value(0.5), TX(2484), Value(0.8)}; invoke(t207395, NM(1775), SITE(129331), t207396, uint32_t(4)); }); });
(void)({ const Value t207397 = P14_85007; ({ const Value t207398[] = {({ const Value t207399[] = {TX(12431)}; call(G.shut_3607, undefined, t207399, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.36)})})}; invoke(t207397, NM(1776), SITE(129332), t207398, uint32_t(4)); }); });
Value L3_85010 = ({ const Value t207400[] = {TX(12432)}; call(G.shut_3607, undefined, t207400, uint32_t(1)); });
(void)({ const Value t207401 = P14_85007; ({ const Value t207402[] = {L3_85010, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t207401, NM(76), SITE(129333), t207402, uint32_t(2)); }); });
(void)({ const Value t207403 = P14_85007; ({ const Value t207404[] = {({ const Value t207405[] = {TX(12433)}; call(G.shut_3607, undefined, t207405, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t207403, NM(1776), SITE(129334), t207404, uint32_t(4)); }); });
(void)({ const Value t207406 = P14_85007; ({ const Value t207407[] = {({ const Value t207408[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3609, undefined, t207408, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t207406, NM(76), SITE(129335), t207407, uint32_t(2)); }); });
(void)({ const Value t207409 = P14_85007; ({ const Value t207410[] = {TX(173), ({ const Value t207411[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3609, undefined, t207411, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t207409, NM(225), SITE(129336), t207410, uint32_t(3)); }); });
(void)({ const Value t207412 = P14_85007; ({ const Value t207413[] = {({ const Value t207414[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3609, undefined, t207414, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t207412, NM(1775), SITE(129337), t207413, uint32_t(4)); }); });
(void)({ const Value t207415 = P14_85007; ({ const Value t207416[] = {({ const Value t207417[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3609, undefined, t207417, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t207415, NM(76), SITE(129338), t207416, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_85007; ({ const Value t207419[] = {TX(1482), ({ const Value t207420[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3609, undefined, t207420, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t207418, NM(225), SITE(129339), t207419, uint32_t(3)); }); });
(void)({ const Value t207421 = P14_85007; ({ const Value t207422[] = {({ const Value t207423[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3609, undefined, t207423, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t207421, NM(1775), SITE(129340), t207422, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_85007; ({ const Value t207425[] = {TX(1839), ({ const Value t207426[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3609, undefined, t207426, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t207424, NM(225), SITE(129341), t207425, uint32_t(3)); }); });
(void)({ const Value t207427 = P14_85007; ({ const Value t207428[] = {L3_85010, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t207427, NM(1776), SITE(129342), t207428, uint32_t(4)); }); });
(void)({ const Value t207429 = P14_85007; ({ const Value t207430[] = {L3_85010, Value(0.55), TX(2484), Value(0.8)}; invoke(t207429, NM(1775), SITE(129343), t207430, uint32_t(4)); }); });
Value e_85011 = ({ const Value t207431[] = {TX(12434)}; call(G.shut_3607, undefined, t207431, uint32_t(1)); });
(void)({ const Value t207432 = P14_85007; ({ const Value t207433[] = {e_85011, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t207432, NM(76), SITE(129344), t207433, uint32_t(2)); }); });
(void)({ const Value t207434 = P14_85007; ({ const Value t207435[] = {TX(8540), ({ const Value t207436[] = {TX(12435)}; call(G.shut_3607, undefined, t207436, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t207434, NM(225), SITE(129345), t207435, uint32_t(3)); }); });
(void)({ const Value t207437 = P14_85007; ({ const Value t207438[] = {e_85011, Value(0.4), TX(2484), Value(0.7)}; invoke(t207437, NM(1775), SITE(129346), t207438, uint32_t(4)); }); });
(void)({ const Value t207439 = P14_85007; ({ const Value t207440[] = {({ const Value t207441[] = {TX(12436)}; call(G.shut_3607, undefined, t207441, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t207439, NM(76), SITE(129347), t207440, uint32_t(2)); }); });
for (Walk t207442(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t207442.next();) { Value x_85014 = t207442.now();
(void)({ const Value t207443 = P14_85007; ({ const Value t207444[] = {glue({TX(1626), x_85014, TX(12437)}), Value(0.7), TX(1437), Value(0.9)}; invoke(t207443, NM(1775), SITE(129348), t207444, uint32_t(4)); }); });
}
for (Walk t207445(listed({Value(33.0), Value(37.4)})); t207445.next();) { Value y_85015 = t207445.now();
(void)({ const Value t207446 = P14_85007; ({ const Value t207447[] = {glue({TX(12438), y_85015, TX(12439)}), Value(0.6), TX(1437), Value(0.8)}; invoke(t207446, NM(1775), SITE(129349), t207447, uint32_t(4)); }); });
}
Value G15_85012 = ({ const Value t207448[] = {TX(12440)}; call(G.half2_3605, undefined, t207448, uint32_t(1)); });
(void)({ const Value t207449 = P14_85007; ({ const Value t207450[] = {G15_85012, TX(1415)}; invoke(t207449, NM(166), SITE(129350), t207450, uint32_t(2)); }); });
for (Walk t207451(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t207451.next();) { Value x_85016 = t207451.now();
{
(void)({ const Value t207452 = P14_85007; ({ const Value t207453[] = {glue({TX(1626), x_85016, TX(12441)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207452, NM(168), SITE(129351), t207453, uint32_t(4)); }); });
if (truthy(x_85016)) {
(void)({ const Value t207454 = P14_85007; ({ const Value t207455[] = {glue({TX(1626), Value((-num(x_85016))), TX(12441)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207454, NM(168), SITE(129352), t207455, uint32_t(4)); }); });
}
}
}
for (Walk t207456(listed({Value(27.4), Value(31.8), Value(36.2)})); t207456.next();) { Value y_85017 = t207456.now();
(void)({ const Value t207457 = P14_85007; ({ const Value t207458[] = {glue({TX(11342), y_85017, TX(12442)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207457, NM(168), SITE(129353), t207458, uint32_t(4)); }); });
}
(void)({ const Value t207459 = P14_85007; ({ const Value t207460[] = {({ const Value t207461[] = {TX(12440)}; call(G.half2_3605, undefined, t207461, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.8)}; invoke(t207459, NM(168), SITE(129354), t207460, uint32_t(4)); }); });
(void)({ const Value t207462 = P14_85007; ({ const Value t207463[] = {({ const Value t207464[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3609, undefined, t207464, uint32_t(3)); }), TX(1415)}; invoke(t207462, NM(76), SITE(129355), t207463, uint32_t(2)); }); });
(void)({ const Value t207465 = P14_85007; ({ const Value t207466[] = {({ const Value t207467[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3609, undefined, t207467, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t207465, NM(76), SITE(129356), t207466, uint32_t(2)); }); });
(void)({ const Value t207468 = P14_85007; ({ const Value t207469[] = {({ const Value t207470[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3609, undefined, t207470, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t207468, NM(1776), SITE(129357), t207469, uint32_t(4)); }); });
(void)({ const Value t207471 = P14_85007; ({ const Value t207472[] = {({ const Value t207473[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3609, undefined, t207473, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t207471, NM(1775), SITE(129358), t207472, uint32_t(4)); }); });
(void)({ const Value t207474 = P14_85007; ({ const Value t207475[] = {({ const Value t207476[] = {TX(12443)}; call(G.half2_3605, undefined, t207476, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.16)})})}; invoke(t207474, NM(201), SITE(129359), t207475, uint32_t(4)); }); });
(void)({ const Value t207477 = P14_85007; ({ const Value t207478[] = {({ const Value t207479[] = {TX(12444)}; call(G.arch2_3606, undefined, t207479, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t207477, NM(168), SITE(129360), t207478, uint32_t(4)); }); });
(void)({ const Value t207480 = P14_85007; ({ const Value t207481[] = {({ const Value t207482[] = {TX(12445)}; call(G.half2_3605, undefined, t207482, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t207480, NM(166), SITE(129361), t207481, uint32_t(3)); }); });
(void)({ const Value t207483 = P14_85007; ({ const Value t207484[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t207483, NM(547), SITE(129362), t207484, uint32_t(4)); }); });
(void)({ const Value t207485 = P14_85007; ({ const Value t207486[] = {({ const Value t207487[] = {TX(12446)}; call(G.run4_3608, undefined, t207487, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t207485, NM(1775), SITE(129363), t207486, uint32_t(4)); }); });
return undefined;
}
// wing2 125833
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85431 = c[0]; Value x02_85432 = c[1]; Value x12_85433 = c[2]; Value y02_85434 = c[3]; Value y12_85435 = c[4]; Value h4_85436 = c[5]; Value s2_85437 = c[6]; Value t210917 = c[7]; if (t210917.undef()) t210917 = Value(object()); Value o_85438 = t210917; 
return ({ const Value t210918[] = {P14_85431, x02_85432, x12_85433, y02_85434, y12_85435, h4_85436, s2_85437, ({ Obj* t210919 = object(2); t210919->put(NM(6), Value(1.0)); copyInto(t210919, o_85438); Value{t210919}; })}; call(G.swell_3767, undefined, t210918, uint32_t(8)); });
}
// function 127768
Value w14801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86640 = c.fn->held_()[0]; const Value S37_86656 = c.fn->held_()[1]; const Value time_86643 = c.fn->held_()[2]; const Value spot6_86644 = c.fn->held_()[3]; const double jr_86657 = num(c.fn->held_()[4]);  Value g_86658 = c[0]; Value k_86659 = c[1]; 
if ((less(g_86658, Value((num(s2_86640) - 4.0)), 0) || less(g_86658, add(s2_86640, Value(900.0)), 1))) {
return undefined;
}
Value o_86660 = element(get(S37_86656, NM(94), SITE(132233)), k_86659); bool move3_86661 = (std::fabs(num(element(get(S37_86656, NM(150), SITE(132234)), k_86659))) > 0.01); double n3_86662 = (less(o_86660, Value(0.97), 1) ? 0.0 : ((move3_86661 || less(o_86660, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_86663 = (!(n3_86662 == 1.0) || (Jmod((num(time_86643) * 3.0), 1.0) < 0.6)); Value C5_86664 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_86662); double near13_86665 = (1.0 - num(({ const Value t213748[] = {Value((num(g_86658) - num(s2_86640))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t213748, uint32_t(3)); })));
{ double j_86666 = 0.0;
for (; (j_86666 < 3.0); (j_86666 = (j_86666 + 1.0))) {
{
bool lit6_86667 = ((j_86666 == n3_86662) && on13_86663); Value c2_86668 = ({ Value t213750 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t213750, j_86666); });
(void)({ const Value t213751[] = {Value((num(g_86658) - 1.17)), Value(((j_86666 - 1.0) * 0.58)), Value(5.9), Value((lit6_86667 ? 0.24 : 0.17)), c2_86668, Value((lit6_86667 ? 1.0 : 0.1))}; call(spot6_86644, undefined, t213751, uint32_t(6)); });
(void)({ const Value t213752[] = {Value((num(g_86658) - 1.06)), Value((jr_86657 - 0.02)), Value((2.4 + (j_86666 * 0.56))), Value((lit6_86667 ? 0.22 : 0.15)), c2_86668, Value((lit6_86667 ? 1.0 : 0.1))}; call(spot6_86644, undefined, t213752, uint32_t(6)); });
if (lit6_86667) {
{
(void)({ const Value t213753[] = {Value((num(g_86658) - 1.2)), Value(((j_86666 - 1.0) * 0.58)), Value(5.9), ({ const Value t213754[] = {Value(1.6), Value(0.8), Value(near13_86665)}; call(G.mix_26, undefined, t213754, uint32_t(3)); }), c2_86668, Value(0.5)}; call(spot6_86644, undefined, t213753, uint32_t(6)); });
(void)({ const Value t213755[] = {Value((num(g_86658) - 1.1)), Value((jr_86657 - 0.02)), Value((2.4 + (j_86666 * 0.56))), Value(1.1), c2_86668, Value(0.4)}; call(spot6_86644, undefined, t213755, uint32_t(6)); });
}
}
}
} }
(void)({ C5_86664; undefined; });
return undefined;
}
// paint 128090
Value w14818(const Call& c) { (void)c;   const Value life_86808 = c.fn->held_()[0]; const Value K_86801 = c.fn->held_()[1]; const Value a2_86821 = c.fn->held_()[2]; const Value dir_86849 = c.fn->held_()[3]; const Value air_86845 = c.fn->held_()[4]; const Value walk4_86841 = c.fn->held_()[5]; const Value pose3_86842 = c.fn->held_()[6];   
return ({ const Value t214245 = life_86808; ({ const Value t214246[] = {K_86801, ({ const Value t214247 = global(NM(2), SITE(132670)); ({ const Value t214248[] = {({ const Value t214249 = global(NM(2), SITE(132671)); ({ const Value t214250[] = {({ const Value t214251 = global(NM(2), SITE(132672)); ({ const Value t214252[] = {a2_86821}; invoke(t214251, NM(1407), SITE(132673), t214252, uint32_t(1)); }); })}; invoke(t214249, NM(1467), SITE(132674), t214250, uint32_t(1)); }); }), a2_86821, made(SHAPE(5), {dir_86849, (truthy(air_86845) ? ({ 0.0; undefined; }) : walk4_86841), pose3_86842}), (truthy(air_86845) ? made(SHAPE(2066), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t214247, NM(406), SITE(132675), t214248, uint32_t(4)); }); })}; invoke(t214245, NM(1513), SITE(132676), t214246, uint32_t(2)); }); });
}
// on 129980
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value p_87909 = c[0]; Value v_87910 = c[1]; Value t_87911 = c[2]; Value c2_87912 = c[3]; Value D9_87913 = c[4]; 
Value I2_87914 = TX(13207); Value G15_87915 = TX(13208);
(void)({ const Value t217167 = p_87909; ({ const Value t217168[] = {get(v_87910, NM(881), SITE(135307)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_87914, G15_87915, made(SHAPE(2097), {Value(3.0), Value(0.06)})}; invoke(t217167, NM(2529), SITE(135308), t217168, uint32_t(7)); }); });
(void)({ const Value t217169 = p_87909; ({ const Value t217170[] = {get(G.U_107, NM(97), SITE(135309)), Value(6.6), Value(2.1), Value(1.1), I2_87914}; invoke(t217169, NM(3158), SITE(135310), t217170, uint32_t(5)); }); });
(void)({ const Value t217171 = D9_87913; ({ const Value t217172[] = {p_87909, TX(13209), Value((-4.0)), Value(4.6), Value(1.9), I2_87914}; invoke(t217171, NM(1016), SITE(135311), t217172, uint32_t(6)); }); });
(void)({ const Value t217173 = D9_87913; ({ const Value t217174[] = {p_87909, TX(13191), Value(4.8), Value(4.6), Value(1.5), I2_87914}; invoke(t217173, NM(1016), SITE(135312), t217174, uint32_t(6)); }); });
return undefined;
}
// door 131450
Value w15159(const Call& c) { (void)c;     Value D9_88664 = c[0]; 
(void)({ const Value t219129 = D9_88664; ({ const Value t219130[] = {TX(13347), Value(0.4), TX(1415), Value(0.8)}; invoke(t219129, NM(168), SITE(136730), t219130, uint32_t(4)); }); });
{ double b_88665 = 3.0;
for (; (b_88665 < 60.0); (void)(b_88665 = (b_88665 + 6.0))) {
(void)({ const Value t219132 = D9_88664; ({ const Value t219133[] = {({ const Value t219134 = D9_88664; ({ const Value t219135[] = {Value(b_88665), Value(1.7), Value(0.5)}; invoke(t219134, NM(40), SITE(136731), t219135, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t219132, NM(166), SITE(136732), t219133, uint32_t(2)); }); });
} }
(void)({ const Value t219136 = D9_88664; ({ const Value t219137[] = {({ const Value t219138 = D9_88664; ({ const Value t219139[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t219138, NM(212), SITE(136733), t219139, uint32_t(5)); }); }), TX(1415)}; invoke(t219136, NM(166), SITE(136734), t219137, uint32_t(2)); }); });
(void)({ const Value t219140 = D9_88664; ({ const Value t219141[] = {TX(13348), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t219140, NM(168), SITE(136735), t219141, uint32_t(5)); }); });
(void)({ const Value t219142 = D9_88664; ({ const Value t219143[] = {TX(13349), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t219142, NM(313), SITE(136736), t219143, uint32_t(4)); }); });
{ double i_88666 = 0.0;
for (; (i_88666 < 9.0); (i_88666 = (i_88666 + 1.0))) {
(void)({ const Value t219145 = D9_88664; ({ const Value t219146[] = {listed({listed({Value((8.0 + (i_88666 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_88666 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t219145, NM(168), SITE(136737), t219146, uint32_t(4)); }); });
} }
return undefined;
}
// state 132512
Value w15233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// outside 136001
Value w15485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(141008)), TX(13574)) && less(get(get(self, NM(584), SITE(141009)), NM(152), SITE(141010)), Value(0.8), 1)));
}
// end 136601
Value w15523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t225600 = self; invoke(t225600, NM(743), SITE(141721), nullptr, uint32_t(0)); });
(void)({ Value t225602; t225602 = ({ const Value t225603 = get(self, NM(1370), SITE(141722)); if (t225603.none()) goto L225601; invoke(t225603, NM(65), SITE(141723), nullptr, uint32_t(0)); }); L225601: t225602; });
(void)({ const Value t225604 = null; set(self, NM(1370), t225604, SITE(141724)); t225604; });
(void)({ const double t225605 = 0.0; set(self, NM(117), Value(t225605), SITE(141725)); t225605; });
return undefined;
}
// paint 136953
Value w15574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90942 = c[0]; Value rival_90943 = c[1]; Value dt_90944 = c[2]; 
if (truthy(({ const bool t226178 = !truthy(get(self, NM(1454), SITE(142361))); !t226178 ? Value(t226178) : ({ const Value t226173 = get(get(self, NM(64), SITE(142362)), NM(460), SITE(142363)); ({ const Value t226174[] = {({ const Value t226175 = G.TICK_13; invoke(t226175, NM(6), SITE(142364), nullptr, uint32_t(0)); }), ({ const Value t226177 = get(t_90942, NM(1386), SITE(142365)); !t226177.none() ? t226177 : Value((num(({ const Value t226176 = get(t_90942, NM(1798), SITE(142366)); truthy(t226176) ? t226176 : Value(0.0); })) / 3.6)); })}; invoke(t226173, NM(376), SITE(142367), t226174, uint32_t(2)); }); }); }))) {
(void)({ const Value t226179 = get(self, NM(64), SITE(142368)); invoke(t226179, NM(2493), SITE(142369), nullptr, uint32_t(0)); });
}
Value x_90945 = ({ const Value t226180 = get(self, NM(64), SITE(142370)); invoke(t226180, NM(1170), SITE(142371), nullptr, uint32_t(0)); });
if ((!truthy(x_90945) || !truthy(get(self, NM(1416), SITE(142372))))) {
return undefined;
}
const Value t226181 = get(self, NM(64), SITE(142373)); needObject(t226181); Value w_90946 = get(t226181, NM(30), SITE(142374)); Value h4_90947 = get(t226181, NM(167), SITE(142375)); Value FIN_90948 = get(get(self, NM(1416), SITE(142376)), NM(1677), SITE(142377)); Value end_90949 = add(FIN_90948, get(get(self, NM(1416), SITE(142378)), NM(1809), SITE(142379))); Value pos_90950 = ({ const Value t226182 = get(t_90942, NM(1730), SITE(142380)); truthy(t226182) ? t226182 : Value(0.0); }); Value f3_90951 = ({ const Value t226183 = self; invoke(t226183, NM(238), SITE(142381), nullptr, uint32_t(0)); }); Value wide4_90952 = get(f3_90951, NM(271), SITE(142382)); Value menus_90953 = ({ const Value t226188 = ({ const Value t226184 = get(get(global(NM(31), SITE(142383)), NM(32), SITE(142384)), NM(43), SITE(142385)); ({ const Value t226185[] = {TX(4669)}; invoke(t226184, NM(2300), SITE(142386), t226185, uint32_t(1)); }); }); truthy(t226188) ? t226188 : Value(!truthy(({ const Value t226186 = get(get(global(NM(31), SITE(142387)), NM(32), SITE(142388)), NM(43), SITE(142389)); ({ const Value t226187[] = {TX(4668)}; invoke(t226186, NM(2300), SITE(142390), t226187, uint32_t(1)); }); }))); }); bool over21_90954 = (!truthy(wide4_90952) && less(get(f3_90951, NM(38), SITE(142391)), Value(0.0), 1)); double mapH_90955 = (truthy(wide4_90952) ? 48.0 : (less(get(G.HUD_144, NM(1563), SITE(142392)), Value(1.0), 1) ? 0.0 : (over21_90954 ? 50.0 : Jmin(58.0, (num(h4_90947) * 0.34))))); Value menu_90956 = ({ const Value t226189 = wide4_90952; !truthy(t226189) ? t226189 : menus_90953; }); Value veil4_90957 = ({ const Value t226193 = (({ Value t226192 = get(self, NM(817), SITE(142395)); equal(t226192, ({ 0.0; undefined; })); }) ? Value(num(menus_90953)) : ({ Value t226191 = get(self, NM(817), SITE(142393)); add(t226191, Value(({ double t226190 = (num(menus_90953) - num(get(self, NM(817), SITE(142394)))); (t226190 * Jmin(1.0, (num(dt_90944) * 6.0))); }))); })); set(self, NM(817), t226193, SITE(142396)); t226193; }); double crown3_90958 = (over21_90954 ? ({ Value t226195 = get(f3_90951, NM(38), SITE(142397)); (num(t226195) - ({ double t226194 = (1.0 - num(veil4_90957)); (t226194 * num(get(f3_90951, NM(1364), SITE(142398)))); })); }) : 0.0); Value map_90959 = Value(function(w15575, "map", 0, {menu_90956, x_90945, wide4_90952, w_90946, f3_90951, rival_90943, Value(crown3_90958), Value(over21_90954), Value(mapH_90955), end_90949, FIN_90948, t_90942, h4_90947, self}, 2));
(void)({ Value t226198 = (!truthy(wide4_90952) ? null : (less(get(G.HUD_144, NM(1563), SITE(142403)), Value(2.0), 1) ? made(SHAPE(2170), {Value((num(w_90946) * 0.25)), Value((num(w_90946) * 0.5)), Value((num(h4_90947) - 12.0))}) : ({ const Value t226196 = self; ({ const Value t226197[] = {get(f3_90951, NM(168), SITE(142399)), Value((num(w_90946) - num(get(f3_90951, NM(108), SITE(142400))))), Value((num(h4_90947) - num(get(f3_90951, NM(949), SITE(142401)))))}; invoke(t226196, NM(204), SITE(142402), t226197, uint32_t(3)); }); }))); f17(t226198, get(get(self, NM(64), SITE(142404)), NM(298), SITE(142405))); });
if ((!truthy(wide4_90952) && !over21_90954)) {
(void)call(map_90959, undefined, nullptr, uint32_t(0));
}
Value top2_90960 = (truthy(wide4_90952) ? Value(4.0) : (over21_90954 ? add(get(f3_90951, NM(38), SITE(142406)), Value((truthy(mapH_90955) ? 68.0 : 16.0))) : Value((mapH_90955 + 10.0)))); double high4_90961 = (over21_90954 ? 0.0 : (num(top2_90960) - 4.0)); double H6_90962 = (num(h4_90947) - num(top2_90960)); Value tall_90963 = ({ const Value t226199 = wide4_90952; truthy(t226199) ? t226199 : Value((H6_90962 > 230.0)); }); Value sky2_90964 = (truthy(wide4_90952) ? get(f3_90951, NM(38), SITE(142407)) : (over21_90954 ? Value(((crown3_90958 + mapH_90955) + 8.0)) : top2_90960)); double k0_90965 = ({ Value t226202 = (truthy(wide4_90952) ? ({ const Value t226200[] = {Value((num(w_90946) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4123, undefined, t226200, uint32_t(3)); }) : Value((truthy(tall_90963) ? 17.0 : (less(w_90946, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t226202), (((H6_90962 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t226201 = G.ART_1168; element(t226201, get(self, NM(9), SITE(142408))); }), NM(344), SITE(142409)))))); }); Value sc_90966 = get(self, NM(1939), SITE(142410)); bool on13_90967 = less(get(sc_90966, NM(401), SITE(142411)), Value(0.0), 1);
(void)({ const Value t226203 = sc_90966; ({ const Value t226204[] = {t_90942, dt_90944, pos_90950}; invoke(t226203, NM(376), SITE(142412), t226204, uint32_t(3)); }); });
Value cam_90968 = ({ const Value t226205 = self; ({ const Value t226206[] = {({ const Value t226207 = sc_90966; invoke(t226207, NM(1388), SITE(142413), nullptr, uint32_t(0)); }), t_90942, dt_90944, w_90946, Value(k0_90965)}; invoke(t226205, NM(3401), SITE(142414), t226206, uint32_t(5)); }); }); Value mo_90969 = get(self, NM(1323), SITE(142415)); Value a2_90970 = ({ Value t226208 = G.ART_1168; element(t226208, get(self, NM(9), SITE(142416))); }); Value at14_90971 = (on13_90967 ? get(cam_90968, NM(6), SITE(142417)) : Value(0.36)); bool quiet3_90972 = ((std::fabs((num(get(cam_90968, NM(1324), SITE(142418))) - 1.0)) < 0.02) && less(get(t_90942, NM(1731), SITE(142419)), Value(4.0), 0));
(void)({ const Value t226209 = mo_90969; ({ const Value t226210[] = {t_90942, dt_90944, made(SHAPE(2171), {at14_90971, Value(Jmin(0.3, ((num(lengthOf(a2_90970, SITE(142420))) * k0_90965) / num(w_90946)))), Value(0.08), get(element(get(a2_90970, NM(557), SITE(142421)), 0.0), NM(108), SITE(142422)), Value(0.1)})}; invoke(t226209, NM(376), SITE(142423), t226210, uint32_t(3)); }); });
Value hold4_90973 = ({ const Value t226211 = mo_90969; ({ const Value t226212[] = {(truthy(({ const Value t226214 = ({ const Value t226213 = rival_90943; !truthy(t226213) ? t226213 : Value(less(get(t_90942, NM(1731), SITE(142425)), Value(2.0), 3)); }); !truthy(t226214) ? t226214 : Value(quiet3_90972); })) ? Value((num(get(rival_90943, NM(1730), SITE(142424))) - num(pos_90950))) : null), Value(k0_90965), w_90946, at14_90971, lengthOf(a2_90970, SITE(142426)), dt_90944}; invoke(t226211, NM(27), SITE(142427), t226212, uint32_t(6)); }); }); double k_90974 = ({ double t226216 = ({ double t226215 = (k0_90965 * num(get(cam_90968, NM(1324), SITE(142428)))); Jmin(t226215, Jmax(k0_90965, ((H6_90962 * 0.86) / Jmax(1.0, num(get(cam_90968, NM(983), SITE(142429))))))); }); (t226216 * (truthy(get(mo_90969, NM(81), SITE(142431))) ? (Jmin(1.0, num(get(mo_90969, NM(312), SITE(142430)))) * num(hold4_90973)) : 1.0)); }); double eye4_90975 = ({ double t226220 = (on13_90967 ? ({ Value t226217 = get(cam_90968, NM(3290), SITE(142432)); (num(t226217) - ((num(get(cam_90968, NM(6), SITE(142433))) * num(w_90946)) / k_90974)); }) : (num(pos_90950) - ((num(w_90946) * 0.36) / k_90974))); (t226220 - num((truthy(get(mo_90969, NM(81), SITE(142435))) ? ({ const Value t226218 = mo_90969; ({ const Value t226219[] = {w_90946, Value(k_90974)}; invoke(t226218, NM(1325), SITE(142434), t226219, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_90976 = Value(function(w15576, "X", 1, {Value(eye4_90975), Value(k_90974)}, 2)); Value near13_90977 = (truthy(wide4_90952) ? Value((num(h4_90947) * num(get(f3_90951, NM(429), SITE(142436))))) : add(top2_90960, Value((H6_90962 * (less(get(G.HUD_144, NM(1563), SITE(142437)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_90978 = listed({Value((num(near13_90977) - (truthy(tall_90963) ? Jmin((H6_90962 * 0.46), (4.7 * k0_90965)) : (H6_90962 * 0.46)))), near13_90977});
bool help_90979 = ((less(get(self, NM(2281), SITE(142438)), Value(0.0), 1) && less(get(t_90942, NM(1731), SITE(142439)), Value(2.0), 2)) && less(pos_90950, Value(30.0), 0));
if (help_90979) {
(void)({ const Value t226221 = get(self, NM(1742), SITE(142440)); ({ const Value t226222[] = {dt_90944, pos_90950, ({ const Value t226223 = get(t_90942, NM(1731), SITE(142441)); truthy(t226223) ? t226223 : Value(0.0); })}; invoke(t226221, NM(376), SITE(142442), t226222, uint32_t(3)); }); });
}
{
double to_90988 = ((less(get(t_90942, NM(1731), SITE(142443)), Value(2.0), 0) && less(pos_90950, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_90989 = ({ const Value t226224 = get(self, NM(814), SITE(142444)); !t226224.none() ? t226224 : Value(to_90988); });
(void)({ const Value t226226 = add(o_90989, ({ const Value t226225[] = {Value((to_90988 - num(o_90989))), Value(((-num(dt_90944)) * 1.1)), Value((num(dt_90944) * 0.6))}; call(G.clamp21_4123, undefined, t226225, uint32_t(3)); })); set(self, NM(814), t226226, SITE(142445)); t226226; });
}
Value ve_90980 = (truthy(({ Value t226228; t226228 = ({ const Value t226229 = get(self, NM(3393), SITE(142447)); if (t226229.none()) goto L226227; get(t226229, NM(102), SITE(142448)); }); L226227: t226228; })) ? get(self, NM(3393), SITE(142446)) : null); Value cheer_90981 = ({ const Value t226230 = self; ({ const Value t226231[] = {t_90942, dt_90944}; invoke(t226230, NM(1992), SITE(142449), t226231, uint32_t(2)); }); });
if (truthy(ve_90980)) {
(void)({ const Value t226232 = cheer_90981; set(ve_90980, NM(2226), t226232, SITE(142450)); t226232; });
}
Value flat10_90982 = Value(function(w15577, "flat10", 0, {x_90945, dt_90944, mo_90969, Value(k_90974), Value(high4_90961), w_90946, h4_90947, lane3_90978, ve_90980, t_90942, top2_90960, Value(eye4_90975), Value(on13_90967), cam_90968, Value(k0_90965), FIN_90948, X_90976, end_90949, sky2_90964, wide4_90952, f3_90951, Value(H6_90962), rival_90943, pos_90950, sc_90966, Value(help_90979), a2_90970, self}, 2));
Value ride4_90983 = ({ const Value t226233 = self; ({ const Value t226234[] = {ve_90980, FIN_90948, end_90949}; invoke(t226233, NM(377), SITE(142451), t226234, uint32_t(3)); }); });
if (!truthy(ride4_90983)) {
(void)call(flat10_90982, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_91017 = get(self, NM(69), SITE(142452)); Value g_91018 = ({ const Value t226239 = ({ Value t226236; t226236 = ({ const Value t226237 = self; const Value t226238 = get(t226237, NM(3402), SITE(142453)); if (t226238.none()) goto L226235; call(t226238, t226237, nullptr, uint32_t(0)); }); L226235: t226236; }); truthy(t226239) ? t226239 : Value(object()); }); Value c2_91019 = get(sc_90966, NM(1748), SITE(142454)); Value v_91020 = ({ const Value t226241 = get(t_90942, NM(1386), SITE(142455)); !t226241.none() ? t226241 : Value((num(({ const Value t226240 = get(t_90942, NM(1798), SITE(142456)); truthy(t226240) ? t226240 : Value(0.0); })) / 3.6)); }); Value coat3_91021 = ({ const Value t226246 = rival_90943; !truthy(t226246) ? t226246 : ({ const Value t226243 = rival_90943; Value t226242 = get(t226243, NM(1003), SITE(142457)); if (!truthy(t226242)) { t226242 = ({ const Value t226244[] = {get(rival_90943, NM(9), SITE(142459)), ({ const Value t226245[] = {get(rival_90943, NM(18), SITE(142460))}; call(G.idOf_1128, undefined, t226245, uint32_t(1)); })}; call(G.other_1129, undefined, t226244, uint32_t(2)); }); set(t226243, NM(1003), t226242, SITE(142458)); } t226242; }); });
(void)({ const Value t226247 = get(ve_90980, NM(105), SITE(142461)); set(R3_91017, NM(105), t226247, SITE(142462)); t226247; });
Value hurt_91022 = ({ const Value t226248 = self; ({ const Value t226249[] = {t_90942, rival_90943, dt_90944, get(R3_91017, NM(64), SITE(142463))}; invoke(t226248, NM(445), SITE(142464), t226249, uint32_t(4)); }); }); Value W8_91023 = (truthy(({ const Value t226254 = ({ const Value t226250 = get(sc_90966, NM(1932), SITE(142466)); !truthy(t226250) ? t226250 : get(sc_90966, NM(401), SITE(142467)); }); truthy(t226254) ? t226254 : ({ Value t226252; t226252 = ({ const Value t226253 = get(self, NM(1423), SITE(142468)); if (t226253.none()) goto L226251; get(t226253, NM(74), SITE(142469)); }); L226251: t226252; }); })) ? get(self, NM(1423), SITE(142465)) : null);
(void)({ const Value t226256 = (truthy(W8_91023) ? ({ const Value t226255 = get(W8_91023, NM(459), SITE(142470)); truthy(t226255) ? t226255 : Value(less(pos_90950, Value(0.0), 0)); }) : Value((less(get(t_90942, NM(1731), SITE(142471)), Value(4.0), 3) || !!truthy(get(sc_90966, NM(905), SITE(142472)))))); set(R3_91017, NM(906), t226256, SITE(142473)); t226256; });
if (truthy(({ const Value t226257 = rival_90943; !truthy(t226257) ? t226257 : Value(less(dt_90944, Value(0.0), 1)); }))) {
{
Value o_91030 = ({ const Value t226259 = self; Value t226258 = get(t226259, NM(3400), SITE(142474)); if (!truthy(t226258)) { t226258 = made(SHAPE(2172), {get(rival_90943, NM(1730), SITE(142476)), Value(0.0)}); set(t226259, NM(3400), t226258, SITE(142475)); } t226258; });
if ((std::fabs(({ Value t226260 = get(rival_90943, NM(1730), SITE(142477)); (num(t226260) - num(get(o_91030, NM(584), SITE(142478)))); })) > 30.0)) {
(void)({ const double t226261 = 0.0; set(o_91030, NM(150), Value(t226261), SITE(142479)); t226261; });
} else {
(void)({ const Value t226262 = o_91030; const Value t226264 = get(t226262, NM(150), SITE(142480)); const Value t226265 = add(t226264, Value(({ double t226268 = ({ double t226267 = (({ Value t226266 = get(rival_90943, NM(1730), SITE(142481)); (num(t226266) - num(get(o_91030, NM(584), SITE(142482)))); }) / num(dt_90944)); (t226267 - num(get(o_91030, NM(150), SITE(142483)))); }); (t226268 * Jmin(1.0, (num(dt_90944) * 8.0))); }))); set(t226262, NM(150), t226265, SITE(142484)); t226265; });
}
(void)({ const double t226271 = ((({ Value t226270 = get(o_91030, NM(150), SITE(142485)); less(t226270, Value((num(({ const Value t226269 = get(o_91030, NM(30), SITE(142486)); !t226269.none() ? t226269 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_90943, NM(1730), SITE(142487)), FIN_90948, 1)) ? 1.0 : 0.0); set(self, NM(3403), Value(t226271), SITE(142488)); t226271; });
(void)({ const Value t226272 = get(o_91030, NM(150), SITE(142489)); set(o_91030, NM(30), t226272, SITE(142490)); t226272; });
(void)({ const Value t226273 = get(rival_90943, NM(1730), SITE(142491)); set(o_91030, NM(584), t226273, SITE(142492)); t226273; });
}
}
Value dead2_91024 = ({ const Value t226274 = W8_91023; !truthy(t226274) ? t226274 : Value(less(get(get(W8_91023, NM(584), SITE(142493)), NM(1797), SITE(142494)), Value(0.12), 1)); }); Value st4_91025 = made(SHAPE(2173), {({ double t226276 = ({ Value t226275 = add(get(R3_91017, NM(64), SITE(142495)), pos_90950); (num(t226275) - (num(lengthOf(a2_90970, SITE(142496))) / 2.0)); }); add(Value(t226276), (truthy(W8_91023) ? get(get(W8_91023, NM(584), SITE(142497)), NM(345), SITE(142498)) : Value(0.0))); }), v_91020, get(ve_90980, NM(105), SITE(142499)), get(get(self, NM(3394), SITE(142500)), NM(82), SITE(142501)), get(self, NM(9), SITE(142502)), lengthOf(a2_90970, SITE(142503)), Value((({ Value t226277 = get(t_90942, NM(1379), SITE(142504)); equal(t226277, ({ 0.0; undefined; })); }) || less(get(t_90942, NM(1379), SITE(142505)), Value(0.0), 1))), mo_90969, ({ const Value t226278 = get(sc_90966, NM(226), SITE(142506)); !truthy(t226278) ? t226278 : made(SHAPE(2174), {(truthy(dead2_91024) ? Value(0.0) : get(get(sc_90966, NM(226), SITE(142507)), NM(429), SITE(142508))), (truthy(dead2_91024) ? Value(0.0) : get(get(sc_90966, NM(226), SITE(142509)), NM(407), SITE(142510))), get(get(sc_90966, NM(226), SITE(142511)), NM(515), SITE(142512))}); }), made(SHAPE(2175), {get(ve_90980, NM(1017), SITE(142513)), ({ const Value t226279 = get(t_90942, NM(1731), SITE(142514)); truthy(t226279) ? t226279 : Value(0.0); }), ({ const Value t226280 = get(t_90942, NM(229), SITE(142515)); truthy(t226280) ? t226280 : Value(0.0); }), ({ const Value t226281 = get(t_90942, NM(1729), SITE(142516)); truthy(t226281) ? t226281 : Value(0.0); }), get(self, NM(1707), SITE(142517)), cheer_90981, pos_90950, (help_90979 ? get(self, NM(1742), SITE(142518)) : null), (truthy(({ const Value t226282 = c2_91019; !truthy(t226282) ? t226282 : Value(!truthy(get(c2_91019, NM(2747), SITE(142519)))); })) ? c2_91019 : null), ({ const Value t226287 = rival_90943; !truthy(t226287) ? t226287 : made(SHAPE(2176), {get(rival_90943, NM(1423), SITE(142520)), get(rival_90943, NM(9), SITE(142521)), coat3_91021, get(rival_90943, NM(1730), SITE(142522)), ({ const Value t226286 = ({ Value t226284; t226284 = ({ const Value t226285 = get(self, NM(3400), SITE(142523)); if (t226285.none()) goto L226283; get(t226285, NM(150), SITE(142524)); }); L226283: t226284; }); truthy(t226286) ? t226286 : Value(0.0); }), get(self, NM(3403), SITE(142525))}); })})});
double B12_91026 = (H6_90962 + 4.0); double was_91027 = (less(w_90946, Value(B12_91026), 1) ? (B12_91026 * 0.86) : (num(w_90946) * 0.76)); double lens0_91028 = Jmin((was_91027 * 1.25), (num(w_90946) * 0.76)); Value far6_91029 = made(SHAPE(2177), {Value(lens0_91028), Value((1.0 - (((((less(w_90946, Value(B12_91026), 1) ? 0.64 : 0.6) * B12_91026) * lens0_91028) / was_91027) / num(h4_90947))))});
(void)({ const Value t226288 = x_90945; invoke(t226288, NM(54), SITE(142526), nullptr, uint32_t(0)); });
(void)({ const Value t226289 = x_90945; invoke(t226289, NM(141), SITE(142527), nullptr, uint32_t(0)); });
(void)({ const Value t226290 = x_90945; ({ const Value t226291[] = {Value(0.0), Value(high4_90961), w_90946, Value((num(h4_90947) - high4_90961))}; invoke(t226290, NM(235), SITE(142528), t226291, uint32_t(4)); }); });
(void)({ const Value t226292 = x_90945; invoke(t226292, NM(262), SITE(142529), nullptr, uint32_t(0)); });
(void)({ const Value t226293 = ride4_90983; ({ const Value t226294[] = {x_90945, made(SHAPE(1872), {Value(0.0), Value(high4_90961), w_90946, Value((num(h4_90947) - high4_90961))}), st4_91025, ({ Obj* t226295 = object(14); copyInto(t226295, (over21_90954 ? far6_91029 : Value(object()))); t226295->put(NM(450), ({ const bool t226296 = ((over21_90954 && less(get(G.HUD_144, NM(1563), SITE(142530)), Value(2.0), 1)) && !truthy(menus_90953)); !t226296 ? Value(t226296) : get(f3_90951, NM(1922), SITE(142531)); })); t226295->put(NM(1423), (on13_90967 ? get(self, NM(1423), SITE(142532)) : null)); t226295->put(NM(3214), hurt_91022); t226295->put(NM(1327), ({ const Value t226297 = get(g_91018, NM(1327), SITE(142533)); truthy(t226297) ? t226297 : Value(0.0); })); t226295->put(NM(104), t_90942); t226295->put(NM(2155), get(self, NM(912), SITE(142534))); t226295->put(NM(183), Value(({ Value t226300 = ({ const Value t226298[] = {({ const Value t226299 = get(self, NM(814), SITE(142535)); truthy(t226299) ? t226299 : Value(0.0); })}; call(G.ease11_4125, undefined, t226298, uint32_t(1)); }); (num(t226300) * (truthy(wide4_90952) ? 0.4 : 1.0)); }))); t226295->put(NM(271), wide4_90952); t226295->put(NM(2253), Value(1.0)); t226295->put(NM(402), Value(function(w15580, "floor", 0, {f3_90951}, 2))); t226295->put(NM(1922), get(f3_90951, NM(1922), SITE(142536))); t226295->put(NM(190), Value((truthy(({ const Value t226302 = ({ const Value t226301 = get(sc_90966, NM(226), SITE(142537)); !truthy(t226301) ? t226301 : Value(!truthy(dead2_91024)); }); !truthy(t226302) ? t226302 : Value((less(get(get(sc_90966, NM(226), SITE(142538)), NM(429), SITE(142539)), Value(0.3), 1) || less(get(get(sc_90966, NM(226), SITE(142540)), NM(407), SITE(142541)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t226295->put(NM(2161), get(self, NM(2161), SITE(142542))); Value{t226295}; }), flat10_90982}; invoke(t226293, NM(279), SITE(142543), t226294, uint32_t(5)); }); });
if (less(get(self, NM(2161), SITE(142544)), Value(0.01), 1)) {
(void)({ const Value t226303 = self; const Value t226305 = get(t226303, NM(2161), SITE(142545)); const double t226306 = (num(t226305) * (1.0 - (num(dt_90944) * 3.0))); set(t226303, NM(2161), Value(t226306), SITE(142546)); t226306; });
}
if (truthy(({ const Value t226310 = ({ const Value t226309 = ({ const Value t226308 = ({ const Value t226307 = get(ride4_90983, NM(2358), SITE(142547)); !truthy(t226307) ? t226307 : Value(less(get(G.HUD_144, NM(1563), SITE(142548)), Value(2.0), 0)); }); !truthy(t226308) ? t226308 : rival_90943; }); !truthy(t226309) ? t226309 : Value((std::fabs((num(get(rival_90943, NM(1730), SITE(142549))) - num(pos_90950))) > 25.0)); }); !truthy(t226310) ? t226310 : Value(less(get(t_90942, NM(1731), SITE(142550)), Value(4.0), 0)); }))) {
{
(void)({ const Value t226312 = ({ const Value t226311[] = {Value(13.0), Value(600.0)}; call(G.F_115, undefined, t226311, uint32_t(2)); }); set(x_90945, NM(48), t226312, SITE(142551)); t226312; });
Value s2_91031 = glue({get(rival_90943, NM(18), SITE(142552)), TX(190), ({ const Value t226313 = Value(std::fabs((num(get(rival_90943, NM(1730), SITE(142553))) - num(pos_90950)))); ({ const Value t226314[] = {Value(0.0)}; invoke(t226313, NM(157), SITE(142554), t226314, uint32_t(1)); }); }), TX(13587), (less(get(rival_90943, NM(1730), SITE(142555)), pos_90950, 0) ? TX(4770) : TX(4705))});
(void)({ const Value t226315 = ve_90980; ({ const Value t226316[] = {x_90945, s2_91031, add(get(f3_90951, NM(3404), SITE(142556)), Value(8.0)), add(sky2_90964, Value((truthy(wide4_90952) ? 18.0 : 20.0))), get(G.C_114, NM(60), SITE(142557))}; invoke(t226315, NM(60), SITE(142558), t226316, uint32_t(5)); }); });
}
}
(void)({ const Value t226317 = x_90945; invoke(t226317, NM(61), SITE(142559), nullptr, uint32_t(0)); });
}
}
bool cab3_90984 = (!!truthy(({ Value t226319; t226319 = ({ const Value t226320 = ride4_90983; if (t226320.none()) goto L226318; get(t226320, NM(2358), SITE(142560)); }); L226318: t226319; })) && equal(({ Value t226322; t226322 = get(({ const Value t226323 = self; const Value t226324 = get(t226323, NM(3402), SITE(142561)); if (t226324.none()) goto L226321; call(t226324, t226323, nullptr, uint32_t(0)); }), NM(1327), SITE(142562)); L226321: t226322; }), Value(2.0)));
if (truthy(wide4_90952)) {
{
Value q2_91032 = ({ const Value t226325 = x_90945; ({ const Value t226326[] = {Value(0.0), Value((num(h4_90947) * 0.56)), Value(0.0), h4_90947}; invoke(t226325, NM(233), SITE(142563), t226326, uint32_t(4)); }); });
(void)({ const Value t226327 = q2_91032; ({ const Value t226328[] = {Value(0.0), TX(13588)}; invoke(t226327, NM(234), SITE(142564), t226328, uint32_t(2)); }); });
(void)({ const Value t226329 = q2_91032; ({ const Value t226330[] = {Value(0.24), glue({TX(1852), (cab3_90984 ? Value(0.0) : ({ Value t226331 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t226331, get(G.HUD_144, NM(1563), SITE(142565))); })), TX(76)})}; invoke(t226329, NM(234), SITE(142566), t226330, uint32_t(2)); }); });
(void)({ const Value t226332 = q2_91032; ({ const Value t226333[] = {Value(1.0), glue({TX(1852), (less(get(G.HUD_144, NM(1563), SITE(142568)), Value(2.0), 1) ? Value(0.0) : (cab3_90984 ? Value(0.3) : ({ Value t226334 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t226334, get(G.HUD_144, NM(1563), SITE(142567))); }))), TX(76)})}; invoke(t226332, NM(234), SITE(142569), t226333, uint32_t(2)); }); });
(void)({ const Value t226335 = q2_91032; set(x_90945, NM(49), t226335, SITE(142570)); t226335; });
(void)({ const Value t226336 = x_90945; ({ const Value t226337[] = {Value(0.0), Value((num(h4_90947) * 0.56)), w_90946, Value((num(h4_90947) * 0.44))}; invoke(t226336, NM(243), SITE(142571), t226337, uint32_t(4)); }); });
Value u_91033 = ({ const Value t226338 = x_90945; ({ const Value t226339[] = {Value(0.0), Value(0.0), Value(0.0), sky2_90964}; invoke(t226338, NM(233), SITE(142572), t226339, uint32_t(4)); }); });
(void)({ const Value t226340 = u_91033; ({ const Value t226341[] = {Value(0.0), TX(13589)}; invoke(t226340, NM(234), SITE(142573), t226341, uint32_t(2)); }); });
(void)({ const Value t226342 = u_91033; ({ const Value t226343[] = {Value(1.0), TX(13588)}; invoke(t226342, NM(234), SITE(142574), t226343, uint32_t(2)); }); });
(void)({ const Value t226344 = u_91033; set(x_90945, NM(49), t226344, SITE(142575)); t226344; });
(void)({ const Value t226345 = x_90945; ({ const Value t226346[] = {Value(0.0), Value(0.0), w_90946, sky2_90964}; invoke(t226345, NM(243), SITE(142576), t226346, uint32_t(4)); }); });
(void)call(map_90959, undefined, nullptr, uint32_t(0));
}
}
if (over21_90954) {
{
Value q2_91034 = ({ const Value t226347 = x_90945; ({ const Value t226348[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t226349 = add(get(f3_90951, NM(38), SITE(142577)), Value(34.0)); (num(t226349) * (0.35 + (0.3 * num(veil4_90957)))); }))}; invoke(t226347, NM(233), SITE(142578), t226348, uint32_t(4)); }); });
(void)({ const Value t226350 = q2_91034; ({ const Value t226351[] = {Value(0.0), glue({TX(1852), Value((0.5 * Jmax(0.3, num(veil4_90957)))), TX(76)})}; invoke(t226350, NM(234), SITE(142579), t226351, uint32_t(2)); }); });
(void)({ const Value t226352 = q2_91034; ({ const Value t226353[] = {Value(1.0), TX(13588)}; invoke(t226352, NM(234), SITE(142580), t226353, uint32_t(2)); }); });
(void)({ const Value t226354 = q2_91034; set(x_90945, NM(49), t226354, SITE(142581)); t226354; });
(void)({ const Value t226355 = x_90945; ({ const Value t226356[] = {Value(0.0), Value(0.0), w_90946, add(get(f3_90951, NM(38), SITE(142582)), Value(34.0))}; invoke(t226355, NM(243), SITE(142583), t226356, uint32_t(4)); }); });
(void)call(map_90959, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_90942, NM(1731), SITE(142584)), Value(2.0), 2) && less(pos_90950, Value(40.0), 0))) {
(void)({ const Value t226357 = self; ({ const Value t226358[] = {x_90945, add((truthy(wide4_90952) ? get(f3_90951, NM(3404), SITE(142585)) : (truthy(get(f3_90951, NM(1661), SITE(142587))) ? get(f3_90951, NM(168), SITE(142586)) : Value(6.0))), Value(4.0)), Value((num(w_90946) - num((truthy(({ const Value t226360 = wide4_90952; !truthy(t226360) ? t226360 : Value(!truthy(get(f3_90951, NM(1922), SITE(142591)))); })) ? get(f3_90951, NM(3405), SITE(142588)) : (truthy(({ const Value t226359 = wide4_90952; truthy(t226359) ? t226359 : get(f3_90951, NM(1661), SITE(142590)); })) ? add(get(f3_90951, NM(108), SITE(142589)), Value(4.0)) : Value(12.0)))))), add(sky2_90964, Value((truthy(tall_90963) ? 8.0 : 2.0))), Value(Jmin((H6_90962 - 6.0), (truthy(wide4_90952) ? 152.0 : (truthy(tall_90963) ? 178.0 : 124.0)))), t_90942, rival_90943, pos_90950, w_90946, h4_90947}; invoke(t226357, NM(229), SITE(142592), t226358, uint32_t(10)); }); });
}
return undefined;
}
// o 137773
Value w15682(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91290 = c[0]; Value v_91291 = c[1]; 
Value e_91292 = ({ const Value t227398 = get(self, NM(212), SITE(143632)); ({ const Value t227399[] = {glue({TX(13749), k_91290, TX(13750)})}; invoke(t227398, NM(2324), SITE(143633), t227399, uint32_t(1)); }); });
if (truthy(e_91292)) {
(void)({ const Value t227400 = v_91291; set(e_91292, NM(2267), t227400, SITE(143634)); t227400; });
}
return undefined;
}
// function 138144
Value w15714(const Call& c) { (void)c;   const Value stay_91366 = c.fn->held_()[0];  const Value t227709 = listOf(c[0]); Value k2_91369 = element(t227709, 0.0); 
return ({ const Value t227710 = stay_91366; ({ const Value t227711[] = {k2_91369}; invoke(t227710, NM(10), SITE(143915), t227711, uint32_t(1)); }); });
}
// worry 138413
Value w15723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_91394 = get(self, NM(921), SITE(144052));
if (truthy(({ const Value t227867 = ({ const Value t227866 = ({ const bool t227864 = (looseEqual(get(n3_91394, NM(3483), SITE(144053)), null) || !truthy(get(n3_91394, NM(1188), SITE(144054)))); t227864 ? Value(t227864) : get(n3_91394, NM(1998), SITE(144055)); }); truthy(t227866) ? t227866 : Value(({ Value t227865 = get(self, NM(104), SITE(144056)); less(t227865, get(n3_91394, NM(3483), SITE(144057)), 0); })); }); truthy(t227867) ? t227867 : Value(less(get(n3_91394, NM(3484), SITE(144058)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t227868 = n3_91394; const Value t227870 = get(t227868, NM(3484), SITE(144059)); const double t227871 = (num(t227870) + 1.0); set(t227868, NM(3484), Value(t227871), SITE(144060)); t227871; });
(void)({ const Value t227874 = ({ Value t227873 = add(get(self, NM(104), SITE(144061)), Value(5.0)); add(t227873, Value((5.0 * num(({ const Value t227872 = self; invoke(t227872, NM(1251), SITE(144062), nullptr, uint32_t(0)); }))))); }); set(n3_91394, NM(3483), t227874, SITE(144063)); t227874; });
if (({ Value t227876 = ({ const Value t227875 = self; invoke(t227875, NM(1251), SITE(144064), nullptr, uint32_t(0)); }); less(t227876, Value((0.35 + (0.5 * num(get(self, NM(3449), SITE(144065)))))), 0); })) {
(void)({ const Value t227877 = self; ({ const Value t227878[] = {Value(3.0), listed({TX(13765), TX(13766), TX(13761)}), made(SHAPE(2193), {Value(0.25)})}; invoke(t227877, NM(871), SITE(144066), t227878, uint32_t(3)); }); });
}
return undefined;
}
// function 138432
Value w15726(const Call& c) { (void)c;     Value p_91398 = c[0]; 
return Value(less(get(p_91398, NM(3480), SITE(144096)), Value(1.0), 1));
}
// function 139110
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value e_91706 = c[0]; 
return Value((({ double t229238 = ({ Value t229235 = ({ const Value t229233[] = {e_91706, TX(6321), TX(13244), TX(6324)}; call(G.at12_4200, undefined, t229233, uint32_t(4)); }); (num(t229235) * num(({ Value t229234 = get(e_91706, NM(300), SITE(145281)); add(t229234, Value((0.8 * num(get(e_91706, NM(3535), SITE(145282)))))); }))); }); (t229238 * num(add(Value(0.25), ({ const Value t229236 = e_91706; ({ const Value t229237[] = {Value(35.0), Value(130.0)}; invoke(t229236, NM(374), SITE(145283), t229237, uint32_t(2)); }); })))); }) * 0.7));
}
// function 139254
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value e_91840 = c[0]; 
return Value((({ Value t230223 = ({ const Value t230222[] = {e_91840, TX(154), TX(13790), TX(6318), TX(13846), TX(1745), TX(2070), TX(13828), TX(13815)}; call(G.at12_4200, undefined, t230222, uint32_t(9)); }); (num(t230223) * (equal(get(e_91840, NM(355), SITE(145733)), TX(13815)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 139295
Value w16010(const Call& c) { Globals& G = *now_; (void)c;     Value e_91881 = c[0]; 
return ({ const Value t230413[] = {get(e_91881, NM(84), SITE(145844)), Value(2.0), Value(6.0)}; call(G.up3_4198, undefined, t230413, uint32_t(3)); });
}
// at 139602
Value w16184(const Call& c) { (void)c;   const Value tags_92069 = c.fn->held_()[0];  Value t_92080 = restArgs(c, 0); 
return Value((truthy(({ const Value t231641 = t_92080; ({ const Value t231642[] = {Value(function(w16185, "", 1, {tags_92069}, 2))}; invoke(t231641, NM(8), SITE(146543), t231642, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// near_ 139616
Value w16190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_92092 = c[0]; Value r_92093 = c[1]; 
return Value((truthy(({ Value t231653; t231653 = ({ const Value t231654 = get(self, NM(434), SITE(146547)); if (t231654.none()) goto L231652; ({ const Value t231655[] = {Value(function(w16191, "", 1, {what_92092, r_92093, self}, 2))}; invoke(t231654, NM(8), SITE(146548), t231655, uint32_t(1)); }); }); L231652: t231653; })) ? 1.0 : 0.0));
}
// constructor 140214
Value w16259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_92381 = c[0]; Value t232689 = c[1]; if (t232689.undef()) t232689 = Value(object()); const Value t232690 = t232689; needObject(t232690); Value t232691 = get(t232690, NM(1252), SITE(147564)); if (t232691.undef()) t232691 = get(global(NM(39), SITE(147565)), NM(1252), SITE(147566)); Value random_92382 = t232691; Value t232692 = get(t232690, NM(1862), SITE(147567)); if (t232692.undef()) t232692 = null; Value log_92383 = t232692; 
(void)({ const Value t232693 = host4_92381; set(self, NM(167), t232693, SITE(147568)); t232693; });
(void)({ const Value t232694 = random_92382; set(self, NM(1251), t232694, SITE(147569)); t232694; });
(void)({ const Value t232695 = log_92383; set(self, NM(1862), t232695, SITE(147570)); t232695; });
(void)({ const Value t232696 = Value(object()); set(self, NM(3448), t232696, SITE(147571)); t232696; });
(void)({ const Value t232697 = Value(object()); set(self, NM(3579), t232697, SITE(147572)); t232697; });
(void)({ const Value t232698 = construct(global(NM(375), SITE(147573)), nullptr, uint32_t(0)); set(self, NM(2832), t232698, SITE(147574)); t232698; });
(void)({ const Value t232699 = null; set(self, NM(63), t232699, SITE(147575)); t232699; });
(void)({ const double t232700 = 0.8; set(self, NM(2285), Value(t232700), SITE(147576)); t232700; });
(void)({ const double t232701 = 0.8; set(self, NM(101), Value(t232701), SITE(147577)); t232701; });
(void)({ const double t232702 = 1.0; set(self, NM(2283), Value(t232702), SITE(147578)); t232702; });
(void)({ const double t232703 = 0.0; set(self, NM(705), Value(t232703), SITE(147579)); t232703; });
(void)({ const double t232704 = 0.0; set(self, NM(104), Value(t232704), SITE(147580)); t232704; });
(void)({ const Value t232705 = null; set(self, NM(1253), t232705, SITE(147581)); t232705; });
(void)({ const Value t232706 = Value(array()); set(self, NM(1342), t232706, SITE(147582)); t232706; });
(void)({ const Value t232707 = Value(array()); set(self, NM(424), t232707, SITE(147583)); t232707; });
(void)({ const Value t232708 = Value(object()); set(self, NM(261), t232708, SITE(147584)); t232708; });
(void)({ const Value t232709 = Value(object()); set(self, NM(438), t232709, SITE(147585)); t232709; });
(void)({ const double t232710 = 0.0; set(self, NM(183), Value(t232710), SITE(147586)); t232710; });
(void)({ const double t232711 = 0.0; set(self, NM(1798), Value(t232711), SITE(147587)); t232711; });
(void)({ const double t232712 = 0.0; set(self, NM(83), Value(t232712), SITE(147588)); t232712; });
(void)({ const double t232713 = (-9.0); set(self, NM(2811), Value(t232713), SITE(147589)); t232713; });
(void)({ const Value t232714 = Value(array()); set(self, NM(3580), t232714, SITE(147590)); t232714; });
(void)({ const Value t232715 = construct(global(NM(375), SITE(147591)), nullptr, uint32_t(0)); set(self, NM(1376), t232715, SITE(147592)); t232715; });
(void)({ const Value t232716 = null; set(self, NM(3581), t232716, SITE(147593)); t232716; });
(void)({ const Value t232717 = null; set(self, NM(921), t232717, SITE(147594)); t232717; });
(void)({ const Value t232718 = construct(global(NM(375), SITE(147595)), nullptr, uint32_t(0)); set(self, NM(3582), t232718, SITE(147596)); t232718; });
(void)({ const Value t232721 = ({ const Value t232719[] = {made(SHAPE(2243), {Value(function(w16260, "takes", 1, {self}, 2)), Value(function(w16261, "long", 1, {self}, 2)), Value(function(w16262, "sounding", 0, {self}, 2)), Value(function(w16265, "play", 1, {self}, 2)), Value(function(w16266, "stop", 2, {self}, 2)), Value(function(w16267, "warm", 1, {self}, 2)), Value(function(w16268, "cue", 3, {self}, 2))}), made(SHAPE(2244), {random_92382, ({ const Value t232720 = log_92383; !truthy(t232720) ? t232720 : Value(function(w16269, "", 1, {log_92383}, 2)); })})}; construct(G.Surround_4231, t232719, uint32_t(2)); }); set(self, NM(3583), t232721, SITE(147597)); t232721; });
return self;
}
// guests 140516
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_92513 = c[0]; Value state4_92514 = c[1]; 
if (truthy(({ const Value t233231 = get(self, NM(899), SITE(148051)); truthy(t233231) ? t233231 : Value(less(get(self, NM(183), SITE(148052)), Value(0.1), 0)); }))) {
{
(void)({ const Value t233232 = get(self, NM(1376), SITE(148053)); invoke(t233232, NM(161), SITE(148054), nullptr, uint32_t(0)); });
(void)({ const Value t233233 = null; set(self, NM(74), t233233, SITE(148055)); t233233; });
return undefined;
}
}
if (truthy(list4_92513)) {
{
for (Walk t233234(list4_92513); t233234.next();) { Value g_92520 = t233234.now();
{
Box* q2_92521 = box(({ const Value t233235 = get(self, NM(1376), SITE(148056)); ({ const Value t233236[] = {g_92520}; invoke(t233235, NM(159), SITE(148057), t233236, uint32_t(1)); }); }));
if (!truthy(q2_92521->v)) {
(void)({ const Value t233237 = get(self, NM(1376), SITE(148058)); ({ const Value t233238[] = {g_92520, (q2_92521->v = made(SHAPE(2258), {Value((less(({ const Value t233239 = self; invoke(t233239, NM(1251), SITE(148059), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t233240 = self; invoke(t233240, NM(1251), SITE(148060), nullptr, uint32_t(0)); }))))}))}; invoke(t233237, NM(162), SITE(148061), t233238, uint32_t(2)); }); });
}
Value C6_92522 = Value(function(w16296, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_92521), 0), self}, 2));
if (((!truthy(get(q2_92521->v, NM(410), SITE(148062))) && less(get(g_92520, NM(150), SITE(148063)), Value(9.0), 0)) && less(get(g_92520, NM(104), SITE(148064)), Value(0.0), 0))) {
{
(void)({ const bool t233241 = true; set(q2_92521->v, NM(410), Value(t233241), SITE(148065)); t233241; });
(void)({ const Value t233242[] = {TX(4599), Value(0.0), Value((-13.0))}; call(C6_92522, undefined, t233242, uint32_t(3)); });
}
}
if (truthy(get(g_92520, NM(1939), SITE(148066)))) {
(void)({ Value t233247 = q2_92521->v; ({ const bool t233246 = ({ Value t233245 = q2_92521->v; ({ const bool t233244 = ({ const bool t233243 = true; set(q2_92521->v, NM(835), Value(t233243), SITE(148067)); t233243; }); set(t233245, NM(337), Value(t233244), SITE(148068)); t233244; }); }); set(t233247, NM(906), Value(t233246), SITE(148069)); t233246; }); });
}
if (((!truthy(get(q2_92521->v, NM(906), SITE(148070))) && less(get(g_92520, NM(104), SITE(148071)), Value(0.6), 1)) && !truthy(get(g_92520, NM(910), SITE(148072))))) {
{
(void)({ const bool t233248 = true; set(q2_92521->v, NM(906), Value(t233248), SITE(148073)); t233248; });
(void)({ const Value t233249[] = {TX(1118), Value(0.0), Value((-14.0))}; call(C6_92522, undefined, t233249, uint32_t(3)); });
(void)({ const Value t233250[] = {(less(({ const Value t233251 = self; invoke(t233251, NM(1251), SITE(148074), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1057) : TX(1156)), add(Value(1.4), ({ const Value t233252 = self; invoke(t233252, NM(1251), SITE(148075), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_92522, undefined, t233250, uint32_t(3)); });
}
}
if (truthy(({ const Value t233256 = ({ const Value t233255 = ({ const Value t233253 = get(q2_92521->v, NM(906), SITE(148076)); !truthy(t233253) ? t233253 : Value(!truthy(get(q2_92521->v, NM(337), SITE(148077)))); }); !truthy(t233255) ? t233255 : Value(({ Value t233254 = get(g_92520, NM(104), SITE(148078)); less(t233254, add(Value(24.0), get(q2_92521->v, NM(768), SITE(148079))), 1); })); }); !truthy(t233256) ? t233256 : Value(!truthy(get(g_92520, NM(910), SITE(148080)))); }))) {
{
(void)({ const bool t233257 = true; set(q2_92521->v, NM(337), Value(t233257), SITE(148081)); t233257; });
if (less(({ const Value t233258 = self; invoke(t233258, NM(1251), SITE(148082), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t233259 = self; ({ const Value t233260[] = {TX(1127), Value(0.0), Value((-20.0)), made(SHAPE(2206), {Value(0.5), Value(0.3)})}; invoke(t233259, NM(3493), SITE(148083), t233260, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t233261 = !truthy(get(q2_92521->v, NM(835), SITE(148084))); !t233261 ? Value(t233261) : get(g_92520, NM(910), SITE(148085)); }))) {
{
(void)({ const bool t233262 = true; set(q2_92521->v, NM(835), Value(t233262), SITE(148086)); t233262; });
(void)({ const Value t233263[] = {(less(({ const Value t233264 = self; invoke(t233264, NM(1251), SITE(148087), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1057) : TX(1156)), Value(0.0), Value((-12.0))}; call(C6_92522, undefined, t233263, uint32_t(3)); });
(void)({ const Value t233265[] = {TX(1135), Value(0.9), Value((-14.0))}; call(C6_92522, undefined, t233265, uint32_t(3)); });
(void)({ const Value t233266[] = {TX(4575), Value(2.6), Value((-14.0))}; call(C6_92522, undefined, t233266, uint32_t(3)); });
}
}
}
}
for (Walk t233267(({ const Value t233268 = get(self, NM(1376), SITE(148088)); invoke(t233268, NM(421), SITE(148089), nullptr, uint32_t(0)); })); t233267.next();) { Value g_92526 = t233267.now();
if (!truthy(({ const Value t233269 = list4_92513; ({ const Value t233270[] = {g_92526}; invoke(t233269, NM(249), SITE(148090), t233270, uint32_t(1)); }); }))) {
(void)({ const Value t233271 = get(self, NM(1376), SITE(148091)); ({ const Value t233272[] = {g_92526}; invoke(t233271, NM(476), SITE(148092), t233272, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_92515 = (equal(state4_92514, TX(648)) || equal(state4_92514, TX(649)));
if ((busy3_92515 && !truthy(get(self, NM(74), SITE(148093))))) {
(void)({ const Value t233275 = made(SHAPE(2259), {({ Value t233274 = add(get(self, NM(104), SITE(148094)), Value(6.0)); add(t233274, Value((6.0 * num(({ const Value t233273 = self; invoke(t233273, NM(1251), SITE(148095), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(74), t233275, SITE(148096)); t233275; });
}
Value o_92516 = get(self, NM(74), SITE(148097));
if ((((!truthy(o_92516) || !busy3_92515) || ({ Value t233276 = get(self, NM(104), SITE(148098)); less(t233276, get(o_92516, NM(474), SITE(148099)), 0); })) || less(get(o_92516, NM(97), SITE(148100)), Value(3.0), 1))) {
return undefined;
}
({ const Value t233277 = o_92516; const Value t233279 = get(t233277, NM(97), SITE(148101)); const double t233280 = (num(t233279) + 1.0); set(t233277, NM(97), Value(t233280), SITE(148102)); t233280; });
(void)({ const Value t233283 = ({ Value t233282 = add(get(self, NM(104), SITE(148103)), Value(16.0)); add(t233282, Value((30.0 * num(({ const Value t233281 = self; invoke(t233281, NM(1251), SITE(148104), nullptr, uint32_t(0)); }))))); }); set(o_92516, NM(474), t233283, SITE(148105)); t233283; });
double side7_92517 = (less(({ const Value t233284 = self; invoke(t233284, NM(1251), SITE(148106), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_92518 = Value(function(w16297, "C5", 3, {Value(side7_92517), self}, 2)); double stay_92519 = (18.0 + (40.0 * num(({ const Value t233285 = self; invoke(t233285, NM(1251), SITE(148107), nullptr, uint32_t(0)); }))));
(void)({ const Value t233286[] = {TX(4599), Value(0.0), Value((-13.0))}; call(C5_92518, undefined, t233286, uint32_t(3)); });
(void)({ const Value t233287[] = {TX(1118), Value(6.6), Value((-14.0))}; call(C5_92518, undefined, t233287, uint32_t(3)); });
(void)({ const Value t233288[] = {TX(1057), Value(8.4), Value((-12.0))}; call(C5_92518, undefined, t233288, uint32_t(3)); });
if (less(({ const Value t233289 = self; invoke(t233289, NM(1251), SITE(148108), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t233290 = self; ({ const Value t233291[] = {TX(1127), Value(14.0), Value((-20.0)), made(SHAPE(2260), {Value(0.5), Value(0.3), TX(3201)})}; invoke(t233290, NM(3493), SITE(148109), t233291, uint32_t(4)); }); });
}
(void)({ const Value t233292[] = {TX(1156), Value(stay_92519), Value((-12.0))}; call(C5_92518, undefined, t233292, uint32_t(3)); });
(void)({ const Value t233293[] = {TX(1135), Value((stay_92519 + 0.9)), Value((-14.0))}; call(C5_92518, undefined, t233293, uint32_t(3)); });
(void)({ const Value t233294[] = {TX(4575), Value((stay_92519 + 2.6)), Value((-14.0))}; call(C5_92518, undefined, t233294, uint32_t(3)); });
return undefined;
}
// function 140764
Value w16330(const Call& c) { (void)c;      
return null;
}
// set 141354
Value w16377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234458 = c[0]; if (t234458.undef()) t234458 = Value(object()); const Value t234459 = t234458; needObject(t234459); Value level2_92877 = get(t234459, NM(401), SITE(149251)); Value volume_92878 = get(t234459, NM(2283), SITE(149252)); Value mic_92879 = get(t234459, NM(705), SITE(149253)); 
if (!looseEqual(level2_92877, null)) {
(void)({ const Value t234461 = ({ const Value t234460[] = {Value(num(level2_92877)), Value(0.0), Value(1.6)}; call(G.lim6_4254, undefined, t234460, uint32_t(3)); }); set(self, NM(401), t234461, SITE(149254)); t234461; });
}
if (!looseEqual(volume_92878, null)) {
(void)({ const Value t234463 = ({ const Value t234462[] = {Value(num(volume_92878)), Value(0.0), Value(1.6)}; call(G.lim6_4254, undefined, t234462, uint32_t(3)); }); set(self, NM(2283), t234463, SITE(149255)); t234463; });
}
if (!looseEqual(mic_92879, null)) {
(void)({ const Value t234465 = ({ const Value t234464[] = {Value(double(i32(num(mic_92879)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4254, undefined, t234464, uint32_t(3)); }); set(self, NM(705), t234465, SITE(149256)); t234465; });
}
(void)({ const Value t234466 = self; invoke(t234466, NM(341), SITE(149257), nullptr, uint32_t(0)); });
return undefined;
}
// drop 141592
Value w16409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234764 = add(({ const Value t234763 = get(self, NM(341), SITE(149562)); truthy(t234763) ? t234763 : Value(0.0); }), Value(1.0)); set(self, NM(341), t234764, SITE(149563)); t234764; });
(void)({ const bool t234766 = ({ const bool t234765 = false; set(self, NM(1826), Value(t234765), SITE(149564)); t234765; }); set(self, NM(2291), Value(t234766), SITE(149565)); t234766; });
(void)({ const double t234767 = 0.0; set(self, NM(910), Value(t234767), SITE(149566)); t234767; });
(void)({ const Value t234768 = Value(object()); set(self, NM(150), t234768, SITE(149567)); t234768; });
(void)({ const Value t234769 = self; invoke(t234769, NM(2332), SITE(149568), nullptr, uint32_t(0)); });
(void)({ const Value t234770 = get(self, NM(167), SITE(149569)); ({ const Value t234771[] = {TX(13909), made(SHAPE(2283), {Value(object()), Value(24000.0), Value(true)})}; invoke(t234770, NM(2269), SITE(149570), t234771, uint32_t(2)); }); });
return undefined;
}
// function 141610
Value w16414(const Call& c) { (void)c;   const Value file2_92986 = c.fn->held_()[0];  Value r_92992 = c[0]; 
if (!truthy(get(r_92992, NM(1197), SITE(149616)))) {
throw Thrown{({ Value t234850 = add(file2_92986, TX(190)); add(t234850, get(r_92992, NM(2444), SITE(149617))); })};
}
return ({ const Value t234851 = r_92992; invoke(t234851, NM(3501), SITE(149618), nullptr, uint32_t(0)); });
}
// function 141631
Value w16418(const Call& c) { (void)c;   const Value files_93005 = c.fn->held_()[0]; const Value n3_93010 = c.fn->held_()[1];  Value e_93011 = c[0]; 
return ({ const Value t234874 = global(NM(2228), SITE(149633)); ({ const Value t234875[] = {TX(13910), element(files_93005, n3_93010), e_93011}; invoke(t234874, NM(58), SITE(149634), t234875, uint32_t(3)); }); });
}
// say 141728
Value w16443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_93075 = c[0]; Value what_93076 = restArgs(c, 1); 
if (truthy(({ const Value t235040 = ({ const Value t235035 = ({ const Value t235034 = ({ const bool t235033 = !truthy(get(self, NM(1826), SITE(149745))); !t235033 ? Value(t235033) : rank_93075; }); !truthy(t235034) ? t235034 : get(self, NM(1578), SITE(149746)); }); !truthy(t235035) ? t235035 : get(get(self, NM(162), SITE(149747)), NM(2233), SITE(149748)); }); !truthy(t235040) ? t235040 : Value(!truthy(({ Value t235037; t235037 = ({ const Value t235038 = self; const Value t235039 = get(t235038, NM(1431), SITE(149749)); if (t235039.none()) goto L235036; call(t235039, t235038, nullptr, uint32_t(0)); }); L235036: t235037; }))); }))) {
(void)({ const Value t235042 = listed({({ const Value t235041 = global(NM(1010), SITE(149750)); invoke(t235041, NM(921), SITE(149751), nullptr, uint32_t(0)); }), rank_93075, what_93076}); set(self, NM(1625), t235042, SITE(149752)); t235042; });
}
if (truthy(({ const bool t235047 = (!truthy(get(self, NM(1826), SITE(149753))) || !truthy(get(get(self, NM(162), SITE(149754)), NM(2233), SITE(149755)))); t235047 ? Value(t235047) : ({ Value t235044; t235044 = ({ const Value t235045 = self; const Value t235046 = get(t235045, NM(1431), SITE(149756)); if (t235046.none()) goto L235043; call(t235046, t235045, nullptr, uint32_t(0)); }); L235043: t235044; }); }))) {
return Value(false);
}
Value now4_93077 = ({ const Value t235048 = global(NM(1010), SITE(149757)); invoke(t235048, NM(921), SITE(149758), nullptr, uint32_t(0)); }); Value lone2_93078 = ({ const Value t235049 = what_93076; invoke(t235049, NM(618), SITE(149759), nullptr, uint32_t(0)); }); Value g_93079 = ({ const Value t235050 = lone2_93078; ({ const Value t235051[] = {Value(function(w16444, "", 1, {}, 2))}; invoke(t235050, NM(332), SITE(149760), t235051, uint32_t(1)); }); }); Value fig_93080 = ({ const Value t235052 = lone2_93078; ({ const Value t235053[] = {Value(function(w16445, "", 1, {}, 2))}; invoke(t235052, NM(332), SITE(149761), t235053, uint32_t(1)); }); });
if ((!truthy(g_93079) && !truthy(fig_93080))) {
return Value(false);
}
if (({ Value t235056 = ({ const Value t235054 = self; invoke(t235054, NM(1251), SITE(149762), nullptr, uint32_t(0)); }); less(t235056, element(({ Value t235055 = G.CHANCE_4263; element(t235055, get(get(self, NM(162), SITE(149763)), NM(2233), SITE(149764))); }), rank_93075), 1); })) {
return Value(false);
}
if (truthy(({ const bool t235061 = equal(rank_93075, Value(0.0)); !t235061 ? Value(t235061) : ({ const Value t235060 = ({ const Value t235057 = self; invoke(t235057, NM(905), SITE(149765), nullptr, uint32_t(0)); }); truthy(t235060) ? t235060 : Value(({ double t235059 = (num(now4_93077) - num(get(self, NM(2052), SITE(149766)))); (t235059 < (num(({ Value t235058 = G.REST3_4264; element(t235058, get(get(self, NM(162), SITE(149767)), NM(2233), SITE(149768))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t235062 = get(self, NM(614), SITE(149769)); !truthy(t235062) ? t235062 : Value(!truthy(get(get(self, NM(614), SITE(149770)), NM(74), SITE(149771)))); }))) {
{
Value i_93089 = ({ const Value t235063 = lone2_93078; ({ const Value t235064[] = {Value(function(w16446, "", 1, {self}, 2))}; invoke(t235063, NM(480), SITE(149772), t235064, uint32_t(1)); }); }); Value c2_93090 = ({ const bool t235067 = less(i_93089, Value(0.0), 3); !t235067 ? Value(t235067) : ({ const Value t235065 = self; ({ const Value t235066[] = {element(lone2_93078, i_93089)}; invoke(t235065, NM(3134), SITE(149773), t235066, uint32_t(1)); }); }); });
if (truthy(c2_93090)) {
{
(void)({ const Value t235068 = self; ({ const Value t235069[] = {listed({c2_93090}), Value(equal(rank_93075, Value(2.0))), get(get(self, NM(614), SITE(149774)), NM(1), SITE(149775))}; invoke(t235068, NM(871), SITE(149776), t235069, uint32_t(3)); }); });
(void)({ const Value t235070 = lone2_93078; ({ const Value t235071[] = {i_93089, Value(1.0)}; invoke(t235070, NM(292), SITE(149777), t235071, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_93078, 0.0))), TX(1737))) {
(void)({ const Value t235072 = lone2_93078; invoke(t235072, NM(208), SITE(149778), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_93078, SITE(149779)))) {
(void)({ const Value t235073 = self; ({ Arr* t235074 = array(2); t235074->push(Value(1.0)); spread(t235074, lone2_93078); const Value t235074r = invoke(t235073, NM(949), SITE(149780), t235074->a, uint32_t(t235074->n)); keep(t235074); t235074r; }); });
}
return Value(true);
}
}
}
}
Box* who4_93081 = box(({ const Value t235075 = self; ({ const Value t235076[] = {g_93079}; invoke(t235075, NM(3630), SITE(149781), t235076, uint32_t(1)); }); }));
if (!truthy(who4_93081->v)) {
return Value(false);
}
if (truthy(({ const Value t235079 = fig_93080; !truthy(t235079) ? t235079 : Value(!truthy(lengthOf(({ const Value t235077 = self; ({ const Value t235078[] = {who4_93081->v, fig_93080}; invoke(t235077, NM(1181), SITE(149782), t235078, uint32_t(2)); }); }), SITE(149783)))); }))) {
(void)(who4_93081->v = ({ const Value t235084 = ({ const Value t235082 = ({ const Value t235080 = global(NM(2), SITE(149784)); ({ const Value t235081[] = {get(self, NM(921), SITE(149785))}; invoke(t235080, NM(421), SITE(149786), t235081, uint32_t(1)); }); }); ({ const Value t235083[] = {Value(function(w16447, "", 1, {fig_93080, self}, 2))}; invoke(t235082, NM(332), SITE(149787), t235083, uint32_t(1)); }); }); truthy(t235084) ? t235084 : who4_93081->v; }));
}
Value car3_93082 = ({ const Value t235085 = lone2_93078; ({ const Value t235086[] = {Value(function(w16448, "", 1, {}, 2))}; invoke(t235085, NM(4), SITE(149788), t235086, uint32_t(1)); }); });
Value N8_93083 = get(self, NM(921), SITE(149789));
if (truthy(({ const Value t235087 = car3_93082; ({ const Value t235088[] = {Value(function(w16449, "", 1, {N8_93083, Value(reinterpret_cast<uint64_t>(who4_93081), 0)}, 2))}; invoke(t235087, NM(8), SITE(149790), t235088, uint32_t(1)); }); }))) {
(void)(who4_93081->v = ({ const Value t235093 = ({ const Value t235091 = ({ const Value t235089 = global(NM(2), SITE(149791)); ({ const Value t235090[] = {N8_93083}; invoke(t235089, NM(421), SITE(149792), t235090, uint32_t(1)); }); }); ({ const Value t235092[] = {Value(function(w16450, "", 1, {car3_93082, N8_93083}, 2))}; invoke(t235091, NM(332), SITE(149793), t235092, uint32_t(1)); }); }); truthy(t235093) ? t235093 : who4_93081->v; }));
}
{ Value i_93097 = lengthOf(lone2_93078, SITE(149794));
for (; truthy(({ const double t235095 = num(i_93097); i_93097 = Value((t235095 - 1.0)); t235095; })); ) {
if (truthy(({ const Value t235099 = ({ const Value t235096 = regex(TX(13914), ""); ({ const Value t235097[] = {element(lone2_93078, i_93097)}; invoke(t235096, NM(196), SITE(149795), t235097, uint32_t(1)); }); }); !truthy(t235099) ? t235099 : Value(!truthy(({ Value t235098 = element(N8_93083, who4_93081->v); element(t235098, element(lone2_93078, i_93097)); }))); }))) {
{
Value k_93098 = (truthy(({ const Value t235105 = ({ const Value t235100 = regex(TX(13915), ""); ({ const Value t235101[] = {element(lone2_93078, (num(i_93097) - 1.0))}; invoke(t235100, NM(196), SITE(149796), t235101, uint32_t(1)); }); }); !truthy(t235105) ? t235105 : Value(!truthy(({ Value t235103; t235103 = ({ const Value t235104 = get(self, NM(614), SITE(149797)); if (t235104.none()) goto L235102; get(t235104, NM(74), SITE(149798)); }); L235102: t235103; }))); })) ? Value((num(i_93097) - 1.0)) : i_93097);
(void)({ const Value t235106 = lone2_93078; ({ const Value t235107[] = {k_93098, Value(((num(i_93097) - num(k_93098)) + 1.0))}; invoke(t235106, NM(292), SITE(149799), t235107, uint32_t(2)); }); });
}
}
} }
Value rec_93084 = ({ const Value t235108 = lone2_93078; ({ const Value t235109[] = {TX(3116)}; invoke(t235108, NM(249), SITE(149800), t235109, uint32_t(1)); }); }); Value swap3_93085 = ({ const Value t235113 = rec_93084; !truthy(t235113) ? t235113 : Value(({ Value t235112 = ({ const Value t235110 = self; invoke(t235110, NM(1251), SITE(149801), nullptr, uint32_t(0)); }); less(t235112, Value((0.4 * num(element(({ Value t235111 = G.CHANCE_4263; element(t235111, get(get(self, NM(162), SITE(149802)), NM(2233), SITE(149803))); }), 0.0)))), 0); })); });
if (truthy(swap3_93085)) {
(void)({ const Value t235114 = lone2_93078; ({ const Value t235115[] = {({ const Value t235116 = lone2_93078; ({ const Value t235117[] = {TX(3116)}; invoke(t235116, NM(334), SITE(149804), t235117, uint32_t(1)); }); }), Value(1.0)}; invoke(t235114, NM(292), SITE(149805), t235115, uint32_t(2)); }); });
}
Value l_93086 = ({ const Value t235120 = ({ const Value t235118 = lone2_93078; ({ const Value t235119[] = {Value(function(w16452, "", 1, {Value(reinterpret_cast<uint64_t>(who4_93081), 0), self}, 2))}; invoke(t235118, NM(452), SITE(149806), t235119, uint32_t(1)); }); }); ({ const Value t235121[] = {global(NM(481), SITE(149807))}; invoke(t235120, NM(4), SITE(149808), t235121, uint32_t(1)); }); });
if (!truthy(({ const Value t235122 = l_93086; ({ const Value t235123[] = {Value(function(w16453, "", 1, {}, 2))}; invoke(t235122, NM(8), SITE(149809), t235123, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t235124 = self; ({ const Value t235125[] = {l_93086, Value(equal(rank_93075, Value(2.0))), who4_93081->v}; invoke(t235124, NM(871), SITE(149810), t235125, uint32_t(3)); }); });
if (truthy(swap3_93085)) {
{
Value c2_93101 = ({ const bool t235130 = !truthy(({ const Value t235126 = self; ({ const Value t235127[] = {TX(3116)}; invoke(t235126, NM(3631), SITE(149811), t235127, uint32_t(1)); }); })); !t235130 ? Value(t235130) : ({ const Value t235128 = self; ({ const Value t235129[] = {who4_93081->v, TX(3116)}; invoke(t235128, NM(901), SITE(149812), t235129, uint32_t(2)); }); }); });
if (truthy(c2_93101)) {
(void)({ const Value t235131 = self; ({ const Value t235132[] = {listed({Value(0.2), c2_93101}), Value(false), who4_93081->v}; invoke(t235131, NM(871), SITE(149813), t235132, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_93084)) {
{
Value m3_93102 = ({ const Value t235133 = lone2_93078; ({ const Value t235134[] = {Value(function(w16454, "", 1, {}, 2))}; invoke(t235133, NM(332), SITE(149814), t235134, uint32_t(1)); }); });
if (truthy(m3_93102)) {
(void)({ const Value t235135 = self; ({ const Value t235136[] = {m3_93102, Value((0.4 * num(element(({ Value t235137 = G.CHANCE_4263; element(t235137, get(get(self, NM(162), SITE(149815)), NM(2233), SITE(149816))); }), 0.0))))}; invoke(t235135, NM(3631), SITE(149817), t235136, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// straps 142646
Value w16535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93477 = c[0]; 
const Value t236315 = get(self, NM(150), SITE(150826)); needObject(t236315); Value k_93478 = get(t236315, NM(117), SITE(150827)); Value X_93479 = get(t236315, NM(90), SITE(150828)); Value g_93480 = get(get(self, NM(150), SITE(150829)), NM(33), SITE(150830)); Value A3_93481 = ({ Value t236316 = G.ART_1168; element(t236316, get(self, NM(92), SITE(150831))); }); Value kind3_93482 = get(get(self, NM(1939), SITE(150832)), NM(9), SITE(150833)); Value ax2_93483 = get(A3_93481, NM(557), SITE(150834)); Value first3_93484 = element(ax2_93483, 0.0); Value end_93485 = ({ const Value t236317 = ax2_93483; ({ const Value t236318[] = {Value((-1.0))}; invoke(t236317, NM(6), SITE(150835), t236318, uint32_t(1)); }); }); double hold4_93486 = Jmin(0.3, (num(get(first3_93484, NM(108), SITE(150836))) * 0.95)); Value o_93487 = get(get(self, NM(1939), SITE(150837)), NM(304), SITE(150838)); Value u_93488 = get(self, NM(6), SITE(150839));
Value one8_93489 = Value(function(w16536, "one8", 4, {u_93488, X_93479, o_93487, g_93480, k_93478, x_93477, self}, 2));
if (equal(kind3_93482, TX(8520))) {
{
(void)({ const Value t236319[] = {add(get(A3_93481, NM(514), SITE(150840)), Value(0.75)), Value(0.5), Value((num(get(A3_93481, NM(514), SITE(150841))) - 0.3))}; call(one8_93489, undefined, t236319, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t236320 = TX(657); set(x_93477, NM(139), t236320, SITE(150842)); t236320; });
if (equal(kind3_93482, TX(1217))) {
{
(void)({ const Value t236321[] = {Value((num(get(end_93485, NM(0), SITE(150843))) - 0.22)), Value((num(get(A3_93481, NM(344), SITE(150844))) * 0.74)), add(get(end_93485, NM(0), SITE(150845)), Value(0.62))}; call(one8_93489, undefined, t236321, uint32_t(3)); });
(void)({ const Value t236322[] = {Value((-0.12)), Value((num(get(A3_93481, NM(344), SITE(150846))) * 0.5)), Value((num(get(A3_93481, NM(514), SITE(150847))) - 0.45))}; call(one8_93489, undefined, t236322, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t236323[] = {Value(0.05), Value(hold4_93486), Value((num(get(A3_93481, NM(514), SITE(150848))) - 0.72)), Value(true)}; call(one8_93489, undefined, t236323, uint32_t(4)); });
(void)({ const Value t236324[] = {Value((-0.1)), Value(hold4_93486), Value((num(get(A3_93481, NM(514), SITE(150849))) - 0.52))}; call(one8_93489, undefined, t236324, uint32_t(3)); });
(void)({ const Value t236325[] = {Value((num(get(end_93485, NM(0), SITE(150850))) - 0.05)), Value(hold4_93486), add(get(A3_93481, NM(512), SITE(150851)), Value(0.5)), Value(true)}; call(one8_93489, undefined, t236325, uint32_t(4)); });
(void)({ const Value t236326[] = {add(get(end_93485, NM(0), SITE(150852)), Value(0.1)), Value(hold4_93486), add(get(A3_93481, NM(512), SITE(150853)), Value(0.32))}; call(one8_93489, undefined, t236326, uint32_t(3)); });
return undefined;
}
// put 144510
Value w16717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_94525 = c[0]; Value v_94526 = c[1]; 
if (truthy(({ const bool t239041 = equal(k_94525, TX(14010)); !t239041 ? Value(t239041) : get(self, NM(101), SITE(153244)); }))) {
{
Value a2_94527 = ({ const Value t239043 = ({ Value t239042 = G.SHARE3_4328; element(t239042, get(get(self, NM(162), SITE(153245)), NM(560), SITE(153246))); }); !t239043.none() ? t239043 : Value(0.85); }); Value b_94528 = ({ const Value t239044 = element(G.SHARE3_4328, v_94526); !t239044.none() ? t239044 : Value(0.85); });
if (less(b_94528, a2_94527, 0)) {
(void)({ const Value t239046 = get(({ const Value t239045[] = {get(self, NM(101), SITE(153247))}; call(G.liveOf_1581, undefined, t239045, uint32_t(1)); }), NM(560), SITE(153248)); ({ const Value t239047[] = {Value((num(b_94528) / num(a2_94527)))}; invoke(t239046, NM(320), SITE(153249), t239047, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t239048 = (equal(k_94525, TX(1746)) && !equal(v_94526, get(get(self, NM(162), SITE(153250)), NM(63), SITE(153251)))); !t239048 ? Value(t239048) : get(self, NM(101), SITE(153252)); }))) {
(void)({ const Value t239049 = self; ({ const Value t239050[] = {Value(true)}; invoke(t239049, NM(54), SITE(153253), t239050, uint32_t(1)); }); });
}
(void)({ const Value t239051 = v_94526; put(get(self, NM(162), SITE(153254)), k_94525, t239051); t239051; });
(void)({ const Value t239052 = get(get(self, NM(3402), SITE(153255)), NM(1498), SITE(153256)); ({ const Value t239053[] = {TX(14004), get(self, NM(162), SITE(153257))}; invoke(t239052, NM(162), SITE(153258), t239053, uint32_t(2)); }); });
if (isIn(k_94525, G.TOUR_4327)) {
(void)({ const Value t239054 = null; set(self, NM(513), t239054, SITE(153259)); t239054; });
}
if (equal(k_94525, TX(14005))) {
(void)({ const Value t239055 = null; set(self, NM(82), t239055, SITE(153260)); t239055; });
}
if (equal(k_94525, TX(14007))) {
{
(void)({ Value t239057; t239057 = ({ const Value t239058 = get(self, NM(2188), SITE(153261)); if (t239058.none()) goto L239056; ({ const Value t239059[] = {v_94526}; invoke(t239058, NM(427), SITE(153262), t239059, uint32_t(1)); }); }); L239056: t239057; });
(void)({ const Value t239060 = self; invoke(t239060, NM(1200), SITE(153263), nullptr, uint32_t(0)); });
if ((equal(v_94526, Value(G.LIVE2_1285)) && !truthy(get(get(self, NM(162), SITE(153264)), NM(82), SITE(153265))))) {
(void)({ const Value t239061 = null; set(self, NM(82), t239061, SITE(153266)); t239061; });
}
}
}
if (isIn(k_94525, G.OWN4_1288)) {
(void)({ Value t239063; t239063 = ({ const Value t239064 = get(self, NM(2188), SITE(153267)); if (t239064.none()) goto L239062; ({ const Value t239065[] = {get(self, NM(162), SITE(153268))}; invoke(t239064, NM(1704), SITE(153269), t239065, uint32_t(1)); }); }); L239062: t239063; });
}
if (equal(k_94525, TX(14008))) {
{
(void)({ const Value t239066 = ({ 0.0; undefined; }); set(self, NM(886), t239066, SITE(153270)); t239066; });
(void)({ const Value t239067 = null; set(self, NM(101), t239067, SITE(153271)); t239067; });
}
}
if (equal(k_94525, TX(1746))) {
{
if (!truthy(element(G.LANDS_3023, v_94526))) {
(void)({ const double t239068 = 0.0; set(get(self, NM(162), SITE(153272)), NM(63), Value(t239068), SITE(153273)); t239068; });
}
(void)({ const Value t239071 = ({ const Value t239070 = ({ Value t239069 = get(self, NM(1363), SITE(153274)); element(t239069, get(self, NM(1), SITE(153275))); }); truthy(t239070) ? t239070 : Value(object()); }); set(self, NM(619), t239071, SITE(153276)); t239071; });
(void)({ const Value t239073 = ({ const Value t239072 = get(get(self, NM(619), SITE(153277)), NM(64), SITE(153278)); !t239072.none() ? t239072 : Value(1200.0); }); set(self, NM(1730), t239073, SITE(153279)); t239073; });
(void)({ const Value t239075 = ({ const Value t239074 = get(get(self, NM(619), SITE(153280)), NM(3256), SITE(153281)); !t239074.none() ? t239074 : Value(0.0); }); set(self, NM(3256), t239075, SITE(153282)); t239075; });
(void)({ const Value t239076 = null; set(self, NM(101), t239076, SITE(153283)); t239076; });
(void)({ const Value t239077 = null; set(self, NM(82), t239077, SITE(153284)); t239077; });
(void)({ const Value t239078 = self; ({ const Value t239079[] = {Value(true)}; invoke(t239078, NM(54), SITE(153285), t239079, uint32_t(1)); }); });
}
}
return undefined;
}
// save 144541
Value w16718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94529 = c[0]; 
Value t_94530 = ({ const Value t239080 = global(NM(1010), SITE(153286)); invoke(t239080, NM(921), SITE(153287), nullptr, uint32_t(0)); });
if ((!truthy(now4_94529) && ((num(t_94530) - num(({ const Value t239081 = get(self, NM(3443), SITE(153288)); truthy(t239081) ? t239081 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t239082 = t_94530; set(self, NM(3443), t239082, SITE(153289)); t239082; });
(void)({ const Value t239086 = made(SHAPE(2332), {(truthy(get(self, NM(101), SITE(153293))) ? get(self, NM(86), SITE(153290)) : get(get(self, NM(619), SITE(153291)), NM(86), SITE(153292))), Value(Jround(num(get(self, NM(1730), SITE(153294))))), Value(Jround(num(get(self, NM(3256), SITE(153295))))), (truthy(({ const Value t239085 = get(self, NM(101), SITE(153301)); truthy(t239085) ? t239085 : Value(looseEqual(get(get(self, NM(619), SITE(153302)), NM(64), SITE(153303)), null)); })) ? ({ const Value t239084 = get(({ Value t239083 = G.LANDS_3023; element(t239083, get(get(self, NM(162), SITE(153296)), NM(63), SITE(153297))); }), NM(41), SITE(153298)); truthy(t239084) ? t239084 : Value(1.0); }) : get(get(self, NM(619), SITE(153299)), NM(41), SITE(153300)))}); set(self, NM(619), t239086, SITE(153304)); t239086; });
(void)({ const Value t239088 = ({ Obj* t239087 = object(2); copyInto(t239087, (truthy(get(get(self, NM(1363), SITE(153307)), NM(86), SITE(153308))) ? made(SHAPE(2333), {get(self, NM(1363), SITE(153305))}) : get(self, NM(1363), SITE(153306)))); { const Name k_ = nameOf(get(self, NM(1), SITE(153309))); t239087->put(k_, get(self, NM(619), SITE(153310))); } Value{t239087}; }); set(self, NM(1363), t239088, SITE(153311)); t239088; });
(void)({ const Value t239089 = get(get(self, NM(3402), SITE(153312)), NM(1498), SITE(153313)); ({ const Value t239090[] = {TX(14003), get(self, NM(1363), SITE(153314))}; invoke(t239089, NM(162), SITE(153315), t239090, uint32_t(2)); }); });
if (truthy(({ const Value t239091 = get(self, NM(2188), SITE(153316)); !truthy(t239091) ? t239091 : Value(!looseEqual(get(self, NM(82), SITE(153317)), null)); }))) {
(void)({ const Value t239092 = get(get(self, NM(3402), SITE(153318)), NM(1498), SITE(153319)); ({ const Value t239093[] = {TX(14009), made(SHAPE(2334), {({ const Value t239094 = global(NM(491), SITE(153320)); invoke(t239094, NM(921), SITE(153321), nullptr, uint32_t(0)); }), get(self, NM(231), SITE(153322)), Value((Jround((Jmod(num(get(self, NM(82), SITE(153323))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(162), SITE(153324)), NM(389), SITE(153325)), get(get(self, NM(2188), SITE(153326)), NM(921), SITE(153327))})}; invoke(t239092, NM(162), SITE(153328), t239093, uint32_t(2)); }); });
}
return undefined;
}
// shade8 145083
Value f16779(double y02_94782, double y12_94783, double a0_94784, Value a1_94785, Value x_94713, Value w_94714) { 
Value q2_94786 = ({ const Value t240055 = x_94713; ({ const Value t240056[] = {Value(0.0), Value(y02_94782), Value(0.0), Value(y12_94783)}; invoke(t240055, NM(233), SITE(154638), t240056, uint32_t(4)); }); });
(void)({ const Value t240057 = q2_94786; ({ const Value t240058[] = {Value(0.0), glue({TX(1852), Value(a0_94784), TX(76)})}; invoke(t240057, NM(234), SITE(154639), t240058, uint32_t(2)); }); });
(void)({ const Value t240059 = q2_94786; ({ const Value t240060[] = {Value(1.0), glue({TX(1852), a1_94785, TX(76)})}; invoke(t240059, NM(234), SITE(154640), t240060, uint32_t(2)); }); });
(void)({ const Value t240061 = q2_94786; set(x_94713, NM(49), t240061, SITE(154641)); t240061; });
(void)({ const Value t240062 = x_94713; ({ const Value t240063[] = {Value(0.0), Value(Jmin(y02_94782, y12_94783)), w_94714, Value(std::fabs((y12_94783 - y02_94782)))}; invoke(t240062, NM(243), SITE(154642), t240063, uint32_t(4)); }); });
return undefined;
}
// need3 145183
Value f16794(Value L3_94826, Value x_94713) { 
return ({ const Value t240143 = L3_94826; ({ const Value t240144[] = {Value(function(w16795, "", 2, {x_94713}, 2)), Value((-11.0))}; invoke(t240143, NM(478), SITE(154695), t240144, uint32_t(2)); }); });
}
// layout 145537
Value w16827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_94933 = ({ const Value t240469 = get(self, NM(1), SITE(154941)); truthy(t240469) ? t240469 : TX(26); });
return ({ const Value t240475 = ({ Value t240470 = G.NAMES10_4351; element(t240470, get(self, NM(367), SITE(154942))); }); truthy(t240475) ? t240475 : (truthy(({ const Value t240473 = regex(TX(14118), "i"); ({ const Value t240474[] = {id_94933}; invoke(t240473, NM(196), SITE(154947), t240474, uint32_t(1)); }); })) ? get(G.NAMES10_4351, NM(3709), SITE(154943)) : (truthy(({ const Value t240471 = regex(TX(14117), "i"); ({ const Value t240472[] = {id_94933}; invoke(t240471, NM(196), SITE(154946), t240472, uint32_t(1)); }); })) ? get(G.NAMES10_4351, NM(3710), SITE(154944)) : get(G.NAMES10_4351, NM(3709), SITE(154945)))); });
}
// act 146491
Value w16883(const Call& c) { (void)c;     Value x_95062 = c[0]; Value k_95063 = c[1]; 
(void)({ Value t240888 = get(x_95062, NM(166), SITE(155317)); ({ const double t240887 = (equal(k_95063, TX(14149)) ? 1.0 : 0.0); set(t240888, NM(504), Value(t240887), SITE(155318)); t240887; }); });
return undefined;
}
// tease 146624
Value w16921(const Call& c) { (void)c;      
return TX(14302);
}
// then 146804
Value w16974(const Call& c) { (void)c;     Value x_95148 = c[0]; Value k_95149 = c[1]; 
return (equal(k_95149, TX(2438)) ? listed({listed({TX(26), TX(14556)})}) : (equal(k_95149, TX(2436)) ? listed({listed({TX(26), TX(14557)})}) : (equal(k_95149, TX(3058)) ? listed({listed({TX(26), TX(14558)})}) : listed({listed({TX(26), TX(14559)})}))));
}
// act 147233
Value w17093(const Call& c) { (void)c;     Value x_95276 = c[0]; Value k_95277 = c[1]; Value D9_95278 = c[2]; 
(void)({ Value t241038 = get(x_95276, NM(166), SITE(155598)); ({ const double t241037 = (truthy(({ const Value t241036 = get(get(x_95276, NM(166), SITE(155596)), NM(1952), SITE(155597)); truthy(t241036) ? t241036 : Value(!equal(k_95277, TX(2467))); })) ? 1.0 : 0.0); set(t241038, NM(1952), Value(t241037), SITE(155599)); t241037; }); });
if (!equal(k_95277, TX(2467))) {
(void)({ const Value t241039 = D9_95278; ({ const Value t241040[] = {get(x_95276, NM(64), SITE(155600))}; invoke(t241039, NM(2037), SITE(155601), t241040, uint32_t(1)); }); });
}
return undefined;
}
// canHave 147714
Value w17174(const Call& c) { Globals& G = *now_; (void)c;     Value i_95379 = c[0]; 
return ({ const Value t241153 = ({ const Value t241151 = global(NM(2), SITE(155707)); ({ const Value t241152[] = {G.FAULTS_4428}; invoke(t241151, NM(421), SITE(155708), t241152, uint32_t(1)); }); }); ({ const Value t241154[] = {Value(function(w17175, "", 1, {i_95379}, 2))}; invoke(t241153, NM(4), SITE(155709), t241154, uint32_t(1)); }); });
}
// landOf3 148078
Value w17264(const Call& c) { Globals& G = *now_; (void)c;     Value id_95546 = c[0]; 
Value t_95547 = ({ const Value t241457 = Value(toStr(({ const Value t241456 = id_95546; !t241456.none() ? t241456 : TX(26); }))); invoke(t241457, NM(1930), SITE(155934), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4533, t_95547)) ? t_95547 : (truthy(({ const Value t241468 = regex(TX(15109), ""); ({ const Value t241469[] = {t_95547}; invoke(t241468, NM(196), SITE(155940), t241469, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t241466 = regex(TX(15108), ""); ({ const Value t241467[] = {t_95547}; invoke(t241466, NM(196), SITE(155939), t241467, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t241464 = regex(TX(15107), ""); ({ const Value t241465[] = {t_95547}; invoke(t241464, NM(196), SITE(155938), t241465, uint32_t(1)); }); })) ? TX(60) : (truthy(({ const Value t241462 = regex(TX(15106), ""); ({ const Value t241463[] = {t_95547}; invoke(t241462, NM(196), SITE(155937), t241463, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t241460 = regex(TX(15105), ""); ({ const Value t241461[] = {t_95547}; invoke(t241460, NM(196), SITE(155936), t241461, uint32_t(1)); }); })) ? TX(644) : (truthy(({ const Value t241458 = regex(TX(15104), ""); ({ const Value t241459[] = {t_95547}; invoke(t241458, NM(196), SITE(155935), t241459, uint32_t(1)); }); })) ? TX(43) : TX(12))))))));
}
// swap 148866
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95777 = c[0]; Value id_95778 = c[1]; Value k_95779 = c[2]; 
(void)({ const Value t242157[] = {s2_95777}; call(G.free2_4568, undefined, t242157, uint32_t(1)); });
Value c2_95780 = ({ const Value t242158[] = {s2_95777, id_95778}; call(G.own7_4503, undefined, t242158, uint32_t(2)); }); Value n3_95781 = ({ Value t242160; t242160 = ({ Value t242162 = ({ const Value t242161 = c2_95780; if (t242161.none()) goto L242159; get(t242161, NM(851), SITE(156463)); }); element(t242162, num(k_95779)); }); L242159: t242160; });
(void)({ const Value t242163[] = {n3_95781, TX(2827)}; call(G.need2_4567, undefined, t242163, uint32_t(2)); });
(void)({ Value t242165 = get(c2_95780, NM(851), SITE(156465)); double t242166 = num(k_95779); ({ const Value t242164 = get(c2_95780, NM(1669), SITE(156464)); put(t242165, Value(t242166), t242164); t242164; }); });
(void)({ const Value t242167 = n3_95781; set(c2_95780, NM(1669), t242167, SITE(156466)); t242167; });
return undefined;
}
// function 149089
Value w17439(const Call& c) { (void)c;   const Value c2_95855 = c.fn->held_()[0];  Value g_95859 = c[0]; 
return Value(({ Value t242641 = get(g_95859, NM(912), SITE(156801)); !equal(t242641, get(c2_95855, NM(1), SITE(156802))); }));
}
// function 149376
Value w17474(const Call& c) { (void)c;     Value x_95943 = c[0]; 
return element(x_95943, 1.0);
}
// gain 149652
Value w17498(const Call& c) { (void)c;     Value s2_95986 = c[0]; Value e_95987 = c[1]; Value id_95988 = c[2]; Value p_95989 = c[3]; 
Value l_95990 = ({ Value t242945; t242945 = ({ const Value t242947 = ({ Value t242946 = get(s2_95986, NM(1981), SITE(157086)); element(t242946, get(e_95987, NM(2008), SITE(157087))); }); if (t242947.none()) goto L242944; element(t242947, id_95988); }); L242944: t242945; }); double k_95991 = (std::ceil((num(get(s2_95986, NM(1849), SITE(157088))) / 2.0)) - 1.0);
if (truthy(l_95990)) {
(void)({ const Value t242949 = add(({ const Value t242948 = element(l_95990, k_95991); truthy(t242948) ? t242948 : Value(0.0); }), p_95989); put(l_95990, Value(k_95991), t242949); t242949; });
}
return undefined;
}
// function 150373
Value w17513(const Call& c) { (void)c;     Value x_96027 = c[0]; 
return get(x_96027, NM(2009), SITE(157145));
}
// function 150569
Value w17609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value t_96219 = c[0]; 
return ({ const Value t243981[] = {get(element(G.TYRES2_4426, t_96219), NM(18), SITE(158168)), listed({TX(2995), get(c2_96192, NM(1), SITE(158169)), t_96219}), made(SHAPE(2441), {({ const Value t243982[] = {get(c2_96192, NM(92), SITE(158170)), t_96219, get(get(c2_96192, NM(511), SITE(158171)), NM(271), SITE(158172))}; call(G.tyrePrice_4573, undefined, t243982, uint32_t(3)); }), glue({get(element(G.TYRES2_4426, t_96219), NM(456), SITE(158173)), TX(15692), get(element(G.TYRES2_4426, t_96219), NM(854), SITE(158174)), TX(15693)})})}; call(G.ch_4625, undefined, t243981, uint32_t(3)); });
}
// function 152055
Value w17824(const Call& c) { (void)c;     Value c2_96735 = c[0]; 
return ({ const Value t245434 = c2_96735; ({ const Value t245435[] = {TX(631), Value(function(w17825, "", 1, {c2_96735}, 2))}; invoke(t245434, NM(2156), SITE(159842), t245435, uint32_t(2)); }); });
}
// function 153451
Value w18063(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153947
Value w18132(const Call& c) { (void)c;     Value c2_97339 = c[0]; 
const Value t246941 = c2_97339; needObject(t246941); Value P14_97340 = get(t246941, NM(614), SITE(160999)); double u_97341 = Jmod(num(get(c2_97339, NM(104), SITE(161000))), 31.0);
if (((u_97341 > 14.0) || equal(get(P14_97340, NM(911), SITE(161001)), TX(3202)))) {
return undefined;
}
Value a2_97342 = add(get(P14_97340, NM(2162), SITE(161002)), Value(0.3)); double y_97343 = (truthy(({ const bool t246942 = equal(get(P14_97340, NM(911), SITE(161003)), TX(3221)); t246942 ? Value(t246942) : get(get(get(c2_97339, NM(614), SITE(161004)), NM(6), SITE(161005)), NM(2181), SITE(161006)); })) ? 2.42 : 2.78); double fly3_97344 = ((u_97341 > 11.0) ? ((u_97341 - 11.0) / 3.0) : 0.0); double hop2_97345 = (std::floor((u_97341 / 2.4)) * 0.09);
(void)({ const Value t246943 = get(c2_97339, NM(584), SITE(161007)); ({ const Value t246944[] = {({ const Value t246945 = c2_97339; ({ const Value t246946[] = {add(add((truthy(get(get(get(c2_97339, NM(614), SITE(161009)), NM(6), SITE(161010)), NM(2181), SITE(161011))) ? a2_97342 : add(get(P14_97340, NM(110), SITE(161008)), Value(0.4))), Value(hop2_97345)), Value((fly3_97344 * 1.6)))}; invoke(t246945, NM(90), SITE(161012), t246946, uint32_t(1)); }); }), Value(({ Value t246947 = get(get(c2_97339, NM(2150), SITE(161013)), NM(67), SITE(161014)); (num(t246947) - ((y_97343 + (fly3_97344 * 1.6)) * num(get(get(c2_97339, NM(2150), SITE(161015)), NM(117), SITE(161016))))); })), Value(function(w18133, "", 1, {Value(fly3_97344), c2_97339}, 2))}; invoke(t246943, NM(6), SITE(161017), t246944, uint32_t(3)); }); });
return undefined;
}
// has7 154039
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value H6_97398 = c[0]; Value k_97399 = c[1]; 
return Value(({ Value t247081 = ({ const Value t247078 = ({ Value t247076; t247076 = ({ const Value t247077 = H6_97398; if (t247077.none()) goto L247075; get(t247077, NM(1922), SITE(161128)); }); L247075: t247076; }); !t247078.none() ? t247078 : Value(25.0); }); less(t247081, element(({ const Value t247079 = G.OWNED_4813; ({ const Value t247080[] = {Value(function(w18157, "", 1, {k_97399}, 2))}; invoke(t247079, NM(332), SITE(161129), t247080, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 154227
Value w18178(const Call& c) { (void)c;   Box* n3_97456 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_97457 = c[0]; 
return ({ const Value t247355 = p2_97457; ({ const Value t247356[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_97456->v)) & i32(1.0))) ? TX(16135) : TX(3836)), Value(0.017)}; invoke(t247355, NM(168), SITE(161271), t247356, uint32_t(3)); }); });
}
// function 154574
Value w18187(const Call& c) { (void)c;   const Value d_97480 = c.fn->held_()[0];  Value q2_97486 = c[0]; 
return Value((num(q2_97486) * (0.2 + (0.8 * num(d_97480)))));
}
// at 154948
Value w18266(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97680 = c.fn->held_()[0]; const Value t0_97683 = c.fn->held_()[1]; const Value P14_97679 = c.fn->held_()[2];  Value t_97684 = c[0]; 
return made(SHAPE(2488), {({ const Value t247978 = w_97680; ({ const Value t247979[] = {t_97684}; invoke(t247978, NM(6), SITE(161751), t247979, uint32_t(1)); }); }), made(SHAPE(2514), {Value((truthy(({ const Value t247980[] = {t_97684, Value(1.6), add(t0_97683, Value(2.8))}; call(G.on5_4803, undefined, t247980, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t247983 = ({ const Value t247981[] = {t_97684, Value(1.2), Value(1.6)}; call(G.on5_4803, undefined, t247981, uint32_t(3)); }); truthy(t247983) ? t247983 : ({ const Value t247982[] = {t_97684, add(t0_97683, Value(2.5)), add(t0_97683, Value(2.8))}; call(G.on5_4803, undefined, t247982, uint32_t(3)); }); })}), (truthy(({ const Value t247984[] = {t_97684, add(t0_97683, Value(0.4)), add(t0_97683, Value(2.6))}; call(G.on5_4803, undefined, t247984, uint32_t(3)); })) ? listed({Value(function(w18267, "", 1, {P14_97679}, 2))}) : Value(array()))});
}
// function 155166
Value w18302(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_97767 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_97768 = c[0]; 
(void)({ const Value t248233 = p3_97768; ({ const Value t248234[] = {TX(16224), TX(1693), Value(0.0)}; invoke(t248233, NM(768), SITE(161885), t248234, uint32_t(3)); }); });
(void)({ const Value t248235 = p3_97768; ({ const Value t248236[] = {TX(16225), ({ Value t248237 = listed({TX(3996), TX(211), TX(4007), TX(1613), TX(1721), TX(3997), TX(3708)}); element(t248237, n3_97767->v); }), G.INK14_4849, Value(0.006)}; invoke(t248235, NM(768), SITE(161886), t248236, uint32_t(4)); }); });
(void)({ const Value t248238 = p3_97768; ({ const Value t248239[] = {TX(16226), (equal(n3_97767->v, Value(4.0)) ? TX(16227) : TX(1707)), Value(0.0)}; invoke(t248238, NM(768), SITE(161887), t248239, uint32_t(3)); }); });
(void)({ const Value t248240 = p3_97768; ({ const Value t248241[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4360), Value(0.008)}; invoke(t248240, NM(168), SITE(161888), t248241, uint32_t(3)); }); });
if (equal(n3_97767->v, Value(4.0))) {
(void)({ const Value t248242 = p3_97768; ({ const Value t248243[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(327), Value(0.004)}; invoke(t248242, NM(168), SITE(161889), t248243, uint32_t(3)); }); });
}
return undefined;
}
// plan 155277
Value w18316(const Call& c) { (void)c;     Value i_97794 = c[0]; Value wide4_97795 = c[1]; Value G15_97796 = c[2]; Value q2_97797 = c[3]; 
Value c2_97798 = get(G15_97796, NM(110), SITE(161960));
return made(SHAPE(2517), {Value(array()), Value(object()), Value((num(c2_97798) - 1.6)), add(c2_97798, Value(1.6)), c2_97798, add(c2_97798, Value(1.2)), Value((num(c2_97798) - 1.6))});
}
// function 155481
Value w18349(const Call& c) { Globals& G = *now_; (void)c;   const Value what_97912 = c.fn->held_()[0]; const Value t_97909 = c.fn->held_()[1];  Value p2_97917 = c[0]; 
(void)({ const Value t248693[] = {p2_97917, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1363, undefined, t248693, uint32_t(3)); });
(void)({ const Value t248694[] = {p2_97917, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1363, undefined, t248694, uint32_t(3)); });
(void)({ const Value t248695 = p2_97917; ({ const Value t248696[] = {Value(0.0), Value((-1.38)), Value(function(w18350, "", 1, {what_97912}, 2)), Value((0.04 * std::sin((num(t_97909) * 2.2))))}; invoke(t248695, NM(410), SITE(162165), t248696, uint32_t(4)); }); });
return undefined;
}
// at 157161
Value w18499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98300 = c.fn->held_()[0]; const Value t0_98301 = c.fn->held_()[1];  Value t_98302 = c[0]; 
return made(SHAPE(2542), {({ const Value t249388 = w_98300; ({ const Value t249389[] = {t_98302}; invoke(t249388, NM(6), SITE(162649), t249389, uint32_t(1)); }); }), made(SHAPE(950), {Value(({ double t249393 = ({ Value t249392 = ({ const Value t249390[] = {t_98302, Value(0.0), Value(0.6)}; call(G.S23_4935, undefined, t249390, uint32_t(3)); }); (num(t249392) * (1.0 - num(({ const Value t249391[] = {t_98302, Value((num(get(w_98300, NM(104), SITE(162650))) - 1.2)), Value((num(get(w_98300, NM(104), SITE(162651))) - 0.5))}; call(G.S23_4935, undefined, t249391, uint32_t(3)); })))); }); (t249393 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_98302) - num(t0_98301)) - 2.7)) * 6.0))))); }))})});
}
// function 157162
Value w18500(const Call& c) { (void)c;     Value c2_98303 = c[0]; 
return get(get(c2_98303, NM(404), SITE(162652)), NM(912), SITE(162653));
}
// function 157285
Value w18537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98412 = c[0]; 
const Value t249700 = c2_98412; needObject(t249700); Value P14_98413 = get(t249700, NM(614), SITE(162884)); Value g_98414 = ({ const Value t249701[] = {get(c2_98412, NM(892), SITE(162885)), Value((num(get(P14_98413, NM(37), SITE(162886))) - 0.5))}; construct(G.Way2_4691, t249701, uint32_t(2)); }); Value h4_98415 = ({ const Value t249702[] = {TX(2787), get(P14_98413, NM(426), SITE(162887))}; construct(G.Way2_4691, t249702, uint32_t(2)); }); Value a2_98416 = get(P14_98413, NM(3829), SITE(162888));
(void)({ const Value t249705 = ({ const Value t249703 = g_98414; ({ const Value t249704[] = {a2_98416, Value(1.35)}; invoke(t249703, NM(900), SITE(162889), t249704, uint32_t(2)); }); }); ({ const Value t249706[] = {Value(1.0)}; invoke(t249705, NM(625), SITE(162890), t249706, uint32_t(1)); }); });
Value t0_98417 = get(g_98414, NM(104), SITE(162891));
(void)({ const Value t249715 = ({ const Value t249713 = ({ const Value t249711 = ({ const Value t249709 = ({ const Value t249707 = g_98414; ({ const Value t249708[] = {TX(48), Value(3.0)}; invoke(t249707, NM(904), SITE(162892), t249708, uint32_t(2)); }); }); ({ const Value t249710[] = {TX(917), Value(0.8)}; invoke(t249709, NM(904), SITE(162893), t249710, uint32_t(2)); }); }); ({ const Value t249712[] = {TX(738), Value(3.0)}; invoke(t249711, NM(904), SITE(162894), t249712, uint32_t(2)); }); }); ({ const Value t249714[] = {Value((num(get(P14_98413, NM(37), SITE(162895))) - 0.5)), Value(1.35)}; invoke(t249713, NM(900), SITE(162896), t249714, uint32_t(2)); }); }); ({ const Value t249716[] = {Value(1.0)}; invoke(t249715, NM(65), SITE(162897), t249716, uint32_t(1)); }); });
(void)({ const Value t249725 = ({ const Value t249723 = ({ const Value t249721 = ({ const Value t249719 = ({ const Value t249717 = h4_98415; ({ const Value t249718[] = {Value((num(t0_98417) - 0.3))}; invoke(t249717, NM(917), SITE(162898), t249718, uint32_t(1)); }); }); ({ const Value t249720[] = {Value((-1.0))}; invoke(t249719, NM(625), SITE(162899), t249720, uint32_t(1)); }); }); ({ const Value t249722[] = {TX(932), Value(3.0)}; invoke(t249721, NM(904), SITE(162900), t249722, uint32_t(2)); }); }); ({ const Value t249724[] = {TX(911), Value(4.2), made(SHAPE(101), {TX(4171), TX(410)})}; invoke(t249723, NM(904), SITE(162901), t249724, uint32_t(3)); }); }); invoke(t249725, NM(65), SITE(162902), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {({ const Value t249726[] = {g_98414, h4_98415}; call(G.long_4938, undefined, t249726, uint32_t(2)); }), listed({listed({add(t0_98417, Value(0.2)), TX(3201), TX(16338)}), listed({add(t0_98417, Value(3.2)), TX(2787), TX(16363)})}), Value(array()), Value(function(w18538, "at", 1, {h4_98415, g_98414}, 2))});
}
// function 158139
Value w18663(const Call& c) { (void)c;   const Value x_98736 = c.fn->held_()[0];   
(void)eraseName(x_98736, NM(53));
return undefined;
}
// function 159437
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value p3_99346 = c[0]; 
return ({ const Value t252575 = p3_99346; ({ const Value t252576[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3998), G.INK16_5019, Value(0.06)}; invoke(t252575, NM(108), SITE(165588), t252576, uint32_t(7)); }); });
}
// hem 159820
double f18953(Value a2_99540, Value u_99533) { 
return ({ double t253114 = ({ double t253111 = (0.2 + (0.035 * std::sin((num(a2_99540) * 5.1)))); (t253111 + (0.02 * std::sin(((num(a2_99540) * 11.0) + 1.0)))); }); (t253114 + ({ double t253113 = (0.05 * std::sin(({ double t253112 = (num(u_99533) * 9.0); (t253112 + (num(a2_99540) * 2.0)); }))); (t253113 * Jmin(1.0, (num(u_99533) * 6.0))); })); });
}
// function 160363
Value w19020(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99871 = c.fn->held_()[0]; const Value p_99870 = c.fn->held_()[1];  Value s2_99874 = c[0]; Value n3_99875 = c[1]; 
Value o_99876 = ({ const Value t253945 = G.bank5_5094; ({ const Value t253946[] = {c2_99871, n3_99875}; invoke(t253945, NM(359), SITE(166430), t253946, uint32_t(2)); }); }); Value q2_99877 = ({ const Value t253947 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t253948[] = {Value(function(w19021, "", 2, {o_99876}, 2))}; invoke(t253947, NM(41), SITE(166431), t253948, uint32_t(1)); }); });
(void)({ const Value t253949 = p_99870; ({ const Value t253950[] = {s2_99874, Value(((-1.32) + (num(n3_99875) * 0.88))), Value(2.98), Value(0.72), glue({TX(2389), q2_99877, TX(76)})}; invoke(t253949, NM(104), SITE(166432), t253950, uint32_t(5)); }); });
if (less(o_99876, Value(0.01), 1)) {
(void)({ const Value t253951 = p_99870; ({ const Value t253952[] = {Value(((-1.32) + (num(n3_99875) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_99876)))}; invoke(t253951, NM(288), SITE(166433), t253952, uint32_t(5)); }); });
}
return undefined;
}
// function 160587
Value w19052(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_99937 = c[0]; 
return Value(({ Value t254199 = get(q2_99937, NM(1), SITE(166654)); equal(t254199, get(self, NM(81), SITE(166655))); }));
}
// function 160764
Value w19070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_100017 = c.fn->held_()[0]; const Value b_100018 = c.fn->held_()[1];  Value p2_100026 = c[0]; 
return ({ const Value t254440 = q2_100017; ({ const Value t254441[] = {p2_100026, b_100018, get(self, NM(768), SITE(166914))}; invoke(t254440, NM(67), SITE(166915), t254441, uint32_t(3)); }); });
}
// function 161042
Value w19084(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_100179 = c.fn->held_()[0];  Value p2_100183 = c[0]; 
(void)({ const Value t254900 = p2_100183; ({ const Value t254901[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t254902 = p2_100183; ({ const Value t254903[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16740)}), listed({Value(0.5), TX(16741)}), listed({Value(1.0), TX(16742)})}; invoke(t254902, NM(201), SITE(167380), t254903, uint32_t(7)); }); })}; invoke(t254900, NM(584), SITE(167381), t254901, uint32_t(2)); }); });
(void)({ const Value t254904 = p2_100183; ({ const Value t254905[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(16743)}; invoke(t254904, NM(108), SITE(167382), t254905, uint32_t(5)); }); });
{ double i_100184 = 0.0;
for (; (i_100184 < 11.0); (i_100184 = (i_100184 + 1.0))) {
{
double a2_100185 = ({ double t254908 = ((-1.0) + (i_100184 * 0.2)); (t254908 + (0.02 * std::sin(({ double t254907 = (num(T4_100179) * 0.6); (t254907 + i_100184); })))); }); double l_100186 = (0.07 + (0.05 * num(({ const Value t254909[] = {Value(4.0), Value(i_100184)}; call(G.hash_29, undefined, t254909, uint32_t(2)); })))); Value e_100187 = listed({Value((std::sin(a2_100185) * l_100186)), Value((0.1 + (std::cos(a2_100185) * l_100186)))});
(void)({ const Value t254910 = p2_100183; ({ const Value t254911[] = {listed({listed({Value((std::sin(a2_100185) * 0.015)), Value(0.095)}), e_100187}), TX(16744), Value(0.006)}; invoke(t254910, NM(168), SITE(167383), t254911, uint32_t(3)); }); });
for (Walk t254912(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t254912.next();) { const Value t254913 = listOf(t254912.now()); Value u_100188 = element(t254913, 0.0); Value v_100189 = element(t254913, 1.0);
(void)({ const Value t254914 = p2_100183; ({ const Value t254915[] = {add(element(e_100187, 0.0), u_100188), add(element(e_100187, 1.0), v_100189), Value(0.0125), ({ Value t254916 = listed({TX(16745), TX(16746), TX(16747)}); element(t254916, Jmod(i_100184, 3.0)); }), Value(0.0)}; invoke(t254914, NM(94), SITE(167384), t254915, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// heap 161198
Value w19108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100301 = c[0]; 
const Value t255167 = self; needObject(t255167); Value L3_100302 = get(t255167, NM(154), SITE(167562)); Value w_100303 = get(t255167, NM(30), SITE(167563)); Value low9_100304 = get(t255167, NM(429), SITE(167564)); Value k_100305 = get(L3_100302, NM(117), SITE(167565));
if (truthy(low9_100304)) {
return listed({Value(({ double t255168 = (num(w_100303) / 2.0); (t255168 + (((num(s2_100301) - 2.0) * 0.168) * num(k_100305))); })), add(({ Value t255174 = ({ Value t255170 = get(L3_100302, NM(811), SITE(167566)); add(t255170, Value(({ double t255169 = (0.036 * num(k_100305)); (t255169 * G.F5_5105); }))); }); add(t255174, Value((0.5 * ({ double t255173 = ({ Value t255171 = get(L3_100302, NM(38), SITE(167567)); (num(t255171) - num(get(L3_100302, NM(811), SITE(167568)))); }); (t255173 - ({ double t255172 = (0.066 * num(k_100305)); (t255172 * G.F5_5105); })); })))); }), Value(4.0))});
}
bool back4_100306 = less(s2_100301, Value(3.0), 0);
return (back4_100306 ? listed({Value(({ double t255175 = (num(w_100303) * 0.585); (t255175 + (((num(s2_100301) - 1.0) * 0.16) * num(k_100305))); })), add(({ Value t255177 = get(L3_100302, NM(811), SITE(167569)); add(t255177, Value(({ double t255176 = (0.045 * num(k_100305)); (t255176 * G.F5_5105); }))); }), Value(6.0))}) : listed({Value(({ double t255178 = (num(w_100303) * 0.585); (t255178 + (((num(s2_100301) - 3.5) * 0.16) * num(k_100305))); })), ({ Value t255182 = add(({ Value t255180 = get(L3_100302, NM(811), SITE(167570)); add(t255180, Value(({ double t255179 = (0.045 * num(k_100305)); (t255179 * G.F5_5105); }))); }), Value(8.0)); add(t255182, Value(({ double t255181 = (0.078 * num(k_100305)); (t255181 * G.F5_5105); }))); })}));
}
// cross 161946
Value w19219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100670 = c[0]; Value n3_100671 = c[1]; Value u_100672 = c[2]; 
const Value t256119 = listOf(({ const Value t256118[] = {n3_100671}; call(G.cell2_5166, undefined, t256118, uint32_t(1)); })); Value x_100673 = element(t256119, 0.0); Value y_100674 = element(t256119, 1.0); Value W8_100675 = element(t256119, 2.0); Value h4_100676 = element(t256119, 3.0); double a2_100677 = (num(W8_100675) * 0.3); double b_100678 = (num(h4_100676) * 0.28);
for (Walk t256120(listed({listed({({ const Value t256122[] = {Value((num(u_100672) / 0.4))}; call(G.clamp49_5151, undefined, t256122, uint32_t(1)); }), listed({Value(({ double t256123 = (num(x_100673) - a2_100677); (t256123 + f19220(1.0, n3_100671, W8_100675)); })), ({ Value t256124 = add(y_100674, Value(b_100678)); add(t256124, Value(f19220(2.0, n3_100671, W8_100675))); })}), listed({({ Value t256125 = add(x_100673, Value(a2_100677)); add(t256125, Value(f19220(3.0, n3_100671, W8_100675))); }), Value(({ double t256126 = (num(y_100674) - b_100678); (t256126 + f19220(4.0, n3_100671, W8_100675)); }))})}), listed({({ const Value t256127[] = {Value(((num(u_100672) - 0.6) / 0.4))}; call(G.clamp49_5151, undefined, t256127, uint32_t(1)); }), listed({({ Value t256128 = add(x_100673, Value(a2_100677)); add(t256128, Value(f19220(5.0, n3_100671, W8_100675))); }), ({ Value t256129 = add(y_100674, Value(b_100678)); add(t256129, Value(f19220(6.0, n3_100671, W8_100675))); })}), listed({Value(({ double t256130 = (num(x_100673) - a2_100677); (t256130 + f19220(7.0, n3_100671, W8_100675)); })), Value(({ double t256131 = (num(y_100674) - b_100678); (t256131 + f19220(8.0, n3_100671, W8_100675)); }))})})})); t256120.next();) { const Value t256121 = listOf(t256120.now()); Value q2_100681 = element(t256121, 0.0); Value s2_100682 = element(t256121, 1.0); Value e_100683 = element(t256121, 2.0);
if (less(q2_100681, Value(0.0), 1)) {
(void)({ const Value t256132 = p_100670; ({ const Value t256133[] = {listed({s2_100682, listed({({ const Value t256134[] = {element(s2_100682, 0.0), element(e_100683, 0.0), q2_100681}; call(G.mix37_5152, undefined, t256134, uint32_t(3)); }), ({ const Value t256135[] = {element(s2_100682, 1.0), element(e_100683, 1.0), q2_100681}; call(G.mix37_5152, undefined, t256135, uint32_t(3)); })})}), TX(16906), Value(0.0042)}; invoke(t256132, NM(168), SITE(168222), t256133, uint32_t(3)); }); });
}
}
return undefined;
}
// live 163234
Value w19422(const Call& c) { Globals& G = *now_; (void)c;     Value p_101381 = c[0]; Value t_101382 = c[1]; 
for (Walk t257868(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t257868.next();) { const Value t257869 = listOf(t257868.now()); Value a2_101385 = element(t257869, 0.0); Value d_101386 = element(t257869, 1.0);
{
(void)({ const Value t257870 = p_101381; ({ const Value t257871[] = {Value(((num(a2_101385) - (num(d_101386) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17126)}; invoke(t257870, NM(108), SITE(168980), t257871, uint32_t(5)); }); });
(void)({ const Value t257872 = p_101381; ({ const Value t257873[] = {Value(({ double t257874 = (num(a2_101385) - (num(d_101386) * 0.2)); Jmin(t257874, num(add(a2_101385, Value((num(d_101386) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(16960)}; invoke(t257872, NM(108), SITE(168981), t257873, uint32_t(5)); }); });
}
}
(void)({ const Value t257875[] = {p_101381, Value(1.2), TX(2781), made(SHAPE(2640), {t_101382, TX(1000), TX(614), TX(1721)})}; call(G.man2_5182, undefined, t257875, uint32_t(4)); });
Value u_101383 = (less(t_101382, Value(4.4), 0) ? ({ const Value t257876[] = {t_101382, Value(2.2), Value(4.3)}; call(G.st3_5129, undefined, t257876, uint32_t(3)); }) : Value((1.0 - num(({ const Value t257877[] = {t_101382, Value(5.2), Value(6.7)}; call(G.st3_5129, undefined, t257877, uint32_t(3)); }))))); Value X_101384 = ({ const Value t257878[] = {Value(3.36), Value(2.35), u_101383}; call(G.mix38_5174, undefined, t257878, uint32_t(3)); });
(void)({ const Value t257879[] = {p_101381, Value(4.2), TX(2694), ({ Obj* t257880 = object(4); t257880->put(NM(104), t_101382); t257880->put(NM(96), Value((-1.0))); t257880->put(NM(95), TX(1001)); copyInto(t257880, ((less(t_101382, Value(1.8), 1) && less(t_101382, Value(7.0), 0)) ? made(SHAPE(863), {made(SHAPE(1328), {Value(0.47), Value((0.12 + (0.3 * num(u_101383)))), listed({Value(({ double t257882 = ((4.2 - num(X_101384)) - 0.16); (t257882 - (0.52 * num(({ const Value t257881[] = {Value((0.12 + (0.3 * num(u_101383))))}; call(G.sin9_5177, undefined, t257881, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t257883[] = {Value((0.12 + (0.3 * num(u_101383))))}; call(G.cos8_5178, undefined, t257883, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_101382, Value(7.0), 3) ? made(SHAPE(863), {made(SHAPE(1328), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t257880}; })}; call(G.man2_5182, undefined, t257879, uint32_t(4)); });
(void)({ const Value t257884 = p_101381; ({ const Value t257885[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4468), G.INK21_5172, Value(0.01)}; invoke(t257884, NM(108), SITE(168982), t257885, uint32_t(7)); }); });
for (Walk t257886(listed({Value(1.85), Value(3.6)})); t257886.next();) { Value a2_101387 = t257886.now();
(void)({ const Value t257887 = p_101381; ({ const Value t257888[] = {a2_101387, Value(0.3), Value(0.06), Value(0.4), TX(16960)}; invoke(t257887, NM(108), SITE(168983), t257888, uint32_t(5)); }); });
}
(void)({ const Value t257889 = p_101381; ({ const Value t257890[] = {Value(2.05), Value(0.75), Value(function(w19423, "", 1, {}, 2))}; invoke(t257889, NM(410), SITE(168984), t257890, uint32_t(3)); }); });
(void)({ const Value t257891 = p_101381; ({ const Value t257892[] = {Value(2.62), Value(0.75), Value(function(w19424, "", 1, {}, 2))}; invoke(t257891, NM(410), SITE(168985), t257892, uint32_t(3)); }); });
(void)({ const Value t257893 = p_101381; ({ const Value t257894[] = {Value(3.55), Value(0.75), Value(function(w19425, "", 1, {}, 2))}; invoke(t257893, NM(410), SITE(168986), t257894, uint32_t(3)); }); });
(void)({ const Value t257895 = p_101381; ({ const Value t257896[] = {X_101384, Value(0.75), Value(function(w19426, "", 1, {t_101382}, 2))}; invoke(t257895, NM(410), SITE(168987), t257896, uint32_t(3)); }); });
if (less(t_101382, Value(6.75), 1)) {
(void)({ const Value t257897 = p_101381; ({ const Value t257898[] = {Value(3.2), Value(0.75), Value(function(w19427, "", 1, {}, 2))}; invoke(t257897, NM(410), SITE(168988), t257898, uint32_t(3)); }); });
}
return undefined;
}
// pick5 163461
Value w19459(const Call& c) { (void)c;     Value d_101472 = c[0]; 
return (equal(get(d_101472, NM(117), SITE(169089)), TX(2662)) ? add(TX(2662), ({ const Value t258157 = get(d_101472, NM(1181), SITE(169087)); truthy(t258157) ? t258157 : TX(197); })) : get(d_101472, NM(117), SITE(169088)));
}
// function 163472
Value w19463(const Call& c) { (void)c;     const Value t258185 = listOf(c[0]); Value t_101478 = element(t258185, 0.0); Value n3_101479 = element(t258185, 1.0); Value v_101480 = element(t258185, 2.0); Value s2_101481 = element(t258185, 3.0); Value b_101482 = element(t258185, 4.0); Value till2_101483 = element(t258185, 5.0); 
return listed({t_101478, n3_101479, Value((num(v_101480) - 3.0)), s2_101481, b_101482, till2_101483});
}
// back 164322
Value w19578(const Call& c) { Globals& G = *now_; (void)c;     Value p_101888 = c[0]; Value w_101889 = c[1]; Value h4_101890 = c[2]; 
(void)({ const Value t259118[] = {p_101888, w_101889, h4_101890, made(SHAPE(2690), {listed({TX(4578), TX(17325)}), listed({TX(17326), TX(17327)}), TX(17328), TX(17329), Value(0.7), Value(0.2)})}; call(G.strip3_5259, undefined, t259118, uint32_t(4)); });
(void)({ const Value t259119[] = {p_101888, Value(4.5), Value(0.42)}; call(G.eye3_5238, undefined, t259119, uint32_t(3)); });
(void)({ const Value t259120[] = {p_101888, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5239, undefined, t259120, uint32_t(4)); });
(void)({ const Value t259121[] = {p_101888, w_101889, Value((-0.42)), TX(17277), TX(17278), Value(30.0)}; call(G.grass2_5232, undefined, t259121, uint32_t(6)); });
return undefined;
}
// function 164376
Value w19585(const Call& c) { (void)c;   const Value q3_101906 = c.fn->held_()[0];  Value p2_101908 = c[0]; 
(void)({ const Value t259195 = p2_101908; ({ const Value t259196[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17338)}; invoke(t259195, NM(108), SITE(169665), t259196, uint32_t(5)); }); });
if (!equal(get(q3_101906, NM(901), SITE(169666)), TX(3793))) {
(void)({ const Value t259197 = p2_101908; ({ const Value t259198[] = {Value(0.5), Value(1.05), Value(function(w19586, "", 1, {}, 2))}; invoke(t259197, NM(410), SITE(169667), t259198, uint32_t(3)); }); });
}
if (equal(get(q3_101906, NM(901), SITE(169668)), TX(2125))) {
{
(void)({ const Value t259199 = p2_101908; ({ const Value t259200[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17219)}; invoke(t259199, NM(108), SITE(169669), t259200, uint32_t(5)); }); });
(void)({ const Value t259201 = p2_101908; ({ const Value t259202[] = {TX(17345), Value(0.43), Value(1.49), Value(0.17), TX(3679)}; invoke(t259201, NM(104), SITE(169670), t259202, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t259205 = ({ const Value t259203 = q3_101906; ({ const Value t259204[] = {TX(2095), Value(18.0)}; invoke(t259203, NM(3893), SITE(169671), t259204, uint32_t(2)); }); }); !truthy(t259205) ? t259205 : Value(!equal(get(q3_101906, NM(901), SITE(169672)), TX(2125))); }))) {
(void)({ const Value t259206 = p2_101908; ({ const Value t259207[] = {Value(1.55), Value(1.05), Value(function(w19587, "", 1, {}, 2))}; invoke(t259206, NM(410), SITE(169673), t259207, uint32_t(3)); }); });
}
return undefined;
}
// over 165345
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value p_102403 = c[0]; Value t_102404 = c[1]; 
(void)({ const Value t260563 = p_102403; ({ const Value t260564[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t260563, NM(288), SITE(170264), t260564, uint32_t(6)); }); });
{ double i_102405 = 0.0;
for (; (i_102405 < 6.0); (i_102405 = (i_102405 + 1.0))) {
{
double u_102406 = Jmod(num(({ double t260567 = (num(t_102404) * 0.12); add(Value(t260567), ({ const Value t260566[] = {Value(i_102405), Value(5.0)}; call(G.hash_29, undefined, t260566, uint32_t(2)); })); })), 1.0);
(void)({ const Value t260568 = p_102403; ({ const Value t260569[] = {Value((1.1 + (0.7 * num(({ const Value t260570[] = {Value(i_102405), Value(1.0)}; call(G.hash_29, undefined, t260570, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_102406))), Value(0.006), glue({TX(17583), Value((0.6 * (1.0 - u_102406))), TX(76)}), Value(0.0)}; invoke(t260568, NM(94), SITE(170265), t260569, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165587
Value w19815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102564 = c[0]; 
(void)({ const Value t260954 = p2_102564; ({ const Value t260955[] = {TX(17637), TX(3578), G.INK22_5224, Value(0.003)}; invoke(t260954, NM(768), SITE(170457), t260955, uint32_t(4)); }); });
{ double i_102565 = 0.0;
for (; (i_102565 < 4.0); (i_102565 = (i_102565 + 1.0))) {
(void)({ const Value t260957 = p2_102564; ({ const Value t260958[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_102565 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_102565 * 0.022)))})}), TX(17638), Value(0.004)}; invoke(t260957, NM(168), SITE(170458), t260958, uint32_t(3)); }); });
} }
return undefined;
}
// frame 166184
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102834 = c[0]; 
if (truthy(get(self, NM(81), SITE(171126)))) {
(void)({ const Value t261745 = get(self, NM(1378), SITE(171127)); ({ const Value t261746[] = {dt_102834}; invoke(t261745, NM(238), SITE(171128), t261746, uint32_t(1)); }); });
} else {
(void)({ const Value t261747 = get(self, NM(3691), SITE(171129)); ({ const Value t261748[] = {dt_102834}; invoke(t261747, NM(238), SITE(171130), t261748, uint32_t(1)); }); });
}
return undefined;
}
// function 166393
Value w19958(const Call& c) { (void)c;   const double id_102886 = num(c.fn->held_()[0]);  Value l_102888 = c[0]; 
return Value(equal(get(l_102888, NM(1), SITE(171414)), Value(id_102886)));
}
// race 166553
Value w19978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_102923 = f4923(get(self, NM(64), SITE(171624)));
if (!truthy(run9_102923)) {
return undefined;
}
(void)({ const Value t262227 = self; invoke(t262227, NM(2052), SITE(171625), nullptr, uint32_t(0)); });
(void)({ const Value t262228 = listed({TX(2793)}); set(self, NM(6), t262228, SITE(171626)); t262228; });
(void)({ const Value t262229 = get(self, NM(3402), SITE(171627)); ({ const Value t262230[] = {run9_102923, made(SHAPE(2775), {Value(function(w19979, "began", 0, {self}, 2)), Value(function(w19980, "done", 1, {self}, 2))})}; invoke(t262229, NM(2253), SITE(171628), t262230, uint32_t(2)); }); });
return undefined;
}
// steps_ 166683
Value w20007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102988 = c[0]; 
return glue({TX(17796), ({ const Value t262485[] = {get(g_102988, NM(1888), SITE(171949))}; call(G.h3_5297, undefined, t262485, uint32_t(1)); }), TX(17797), ({ const Value t262488 = ({ const Value t262486 = get(g_102988, NM(602), SITE(171950)); ({ const Value t262487[] = {Value(function(w20008, "", 1, {}, 2))}; invoke(t262486, NM(41), SITE(171951), t262487, uint32_t(1)); }); }); ({ const Value t262489[] = {TX(26)}; invoke(t262488, NM(42), SITE(171952), t262489, uint32_t(1)); }); }), TX(17798)});
}
// function 166828
Value w20080(const Call& c) { (void)c;     Value l_103157 = c[0]; Value k_103158 = c[1]; 
return glue({TX(4644), add(k_103158, Value(1.0)), TX(4647), (equal(get(l_103157, NM(1001), SITE(172461)), TX(3224)) ? TX(15515) : TX(17931)), (truthy(get(l_103157, NM(2004), SITE(172464))) ? glue({TX(17932), ({ const Value t262989 = get(l_103157, NM(2004), SITE(172462)); ({ const Value t262990[] = {Value(2.0)}; invoke(t262989, NM(157), SITE(172463), t262990, uint32_t(1)); }); })}) : TX(26)), (less(get(l_103157, NM(1450), SITE(172465)), Value(0.0), 0) ? TX(17933) : TX(26)), TX(4647), (looseEqual(get(l_103157, NM(2002), SITE(172468)), null) ? TX(3301) : ({ const Value t262991 = get(l_103157, NM(2002), SITE(172466)); ({ const Value t262992[] = {Value(3.0)}; invoke(t262991, NM(157), SITE(172467), t262992, uint32_t(1)); }); })), TX(4650)});
}
// function 166846
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value t_103183 = c[0]; 
return glue({TX(17796), ({ const Value t263067[] = {get(t_103183, NM(1888), SITE(172544))}; call(G.h3_5297, undefined, t263067, uint32_t(1)); }), TX(17795), (truthy(lengthOf(get(t_103183, NM(586), SITE(172548)), SITE(172549))) ? glue({TX(17953), ({ const Value t263070 = ({ const Value t263068 = get(t_103183, NM(586), SITE(172545)); ({ const Value t263069[] = {Value(function(w20098, "", 1, {}, 2))}; invoke(t263068, NM(41), SITE(172546), t263069, uint32_t(1)); }); }); ({ const Value t263071[] = {TX(26)}; invoke(t263070, NM(42), SITE(172547), t263071, uint32_t(1)); }); }), TX(17954)}) : TX(17955)), TX(4638)});
}
// function 166846
Value w20098(const Call& c) { Globals& G = *now_; (void)c;     Value r_103184 = c[0]; 
return glue({TX(17942), (truthy(element(r_103184, 3.0)) ? TX(624) : TX(26)), TX(17956), element(r_103184, 0.0), TX(4647), ({ const Value t263072[] = {element(r_103184, 1.0)}; call(G.h3_5297, undefined, t263072, uint32_t(1)); }), TX(4647), element(r_103184, 2.0), TX(4650)});
}
// function 168366
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value k_103487 = c[0]; 
return ({ const Value t264575 = ({ const Value t264572 = G.TOUCH_5500; ({ const Value t264573[] = {k_103487}; invoke(t264572, NM(249), SITE(173952), t264573, uint32_t(1)); }); }); truthy(t264575) ? t264575 : Value(({ Value t264574 = element(get(G.S36_5332, NM(2314), SITE(173953)), k_103487); equal(t264574, element(G.CONTROLS_5330, k_103487)); })); });
}
// lit 168934
Value w20451(const Call& c) { Globals& G = *now_; (void)c;     Value l_103572 = c[0]; 
if (equal(G.sheet8_5466, TX(18082))) {
(void)({ const Value t265042 = ({ const Value t265040 = G.shEl_5468; ({ const Value t265041[] = {TX(18507)}; invoke(t265040, NM(2327), SITE(174341), t265041, uint32_t(1)); }); }); ({ const Value t265043[] = {Value(function(w20452, "", 1, {l_103572}, 2))}; invoke(t265042, NM(12), SITE(174342), t265043, uint32_t(1)); }); });
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f72, "shadows.js:40 half5"},
{(const void*)w104, "germanykit.js:16 roof"},
{(const void*)f195, "germanydom.js:98 mast"},
{(const void*)w301, "road.js:138 function"},
{(const void*)w345, "road.js:38 function"},
{(const void*)f356, "road.js:49 could"},
{(const void*)f361, "road.js:50 ok2"}, {(const void*)w361, "road.js:50 ok2"},
{(const void*)f422, "roadfine.js:35 mirror3"},
{(const void*)w508, "figure.js:169 function"},
{(const void*)w566, "figure.js:200 handfan"},
{(const void*)w574, "figure.js:200 cuffs"},
{(const void*)f623, "fauna.js:181 toe"}, {(const void*)w623, "fauna.js:181 toe"},
{(const void*)f683, "wildkin.js:99 part"},
{(const void*)w750, "stationroom.js:99 function"},
{(const void*)f793, "roadstop.js:189 P14"},
{(const void*)f795, "restplace.js:18 restBack"}, {(const void*)w795, "restplace.js:18 restBack"},
{(const void*)w937, "stationlocal.js:107 function"},
{(const void*)w1121, "stationwild.js:41 function"},
{(const void*)w1166, "stationwild.js:59 function"},
{(const void*)f1198, "stationrest.js:16 pose3"},
{(const void*)g1289, "stationmoonrest.js:25 function"}, {(const void*)w1289, "stationmoonrest.js:25 function"},
{(const void*)w1401, "stationmoon.js:33 function"},
{(const void*)w1445, "stationlife.js:231 function"},
{(const void*)g1648, "cloudpaint.js:12 tiles"}, {(const void*)w1648, "cloudpaint.js:12 tiles"},
{(const void*)w1702, "weather.js:176 function"},
{(const void*)f1795, "roadpaint.js:22 kAt"},
{(const void*)w1874, "roadpaint.js:93 function"},
{(const void*)w1881, "roadpaint.js:108 function"},
{(const void*)f1917, "lightview.js:36 dazzle"},
{(const void*)w1956, "roadview.js:338 function"},
{(const void*)f1958, "roadview.js:345 base_"},
{(const void*)f1977, "roadview.js:375 fronts14"}, {(const void*)w1977, "roadview.js:375 fronts14"},
{(const void*)f2081, "roadview.js:593 bays2"},
{(const void*)w2096, "roadview.js:606 function"},
{(const void*)f2139, "roadview.js:690 puff3"},
{(const void*)w2183, "roadview.js:181 function"},
{(const void*)w2248, "roadview.js:563 function"},
{(const void*)w2345, "nevadaview.js:110 function"},
{(const void*)w2360, "nevadaview.js:130 function"},
{(const void*)f2397, "nevadaland.js:57 granite"},
{(const void*)f2499, "nevadacity.js:154 mk"}, {(const void*)w2499, "nevadacity.js:154 mk"},
{(const void*)f2731, "asiaplaces.js:87 oldhouse"},
{(const void*)f2772, "africaplaces.js:57 over12"}, {(const void*)w2772, "africaplaces.js:57 over12"},
{(const void*)f2822, "floridaview.js:92 done2"},
{(const void*)f2869, "floridaplaces.js:56 r"},
{(const void*)f2881, "floridaplaces.js:78 boards8"},
{(const void*)f2941, "moonplace.js:50 roofAt"},
{(const void*)f2995, "mooncity.js:70 r"}, {(const void*)w2995, "mooncity.js:70 r"},
{(const void*)w3145, "mooncity.js:247 PY"},
{(const void*)w3236, "moonrest.js:31 function"},
{(const void*)w3429, "japantokyo.js:195 function"},
{(const void*)w3553, "japanlittles.js:23 function"},
{(const void*)f3557, "japancars.js:22 r"},
{(const void*)w3578, "mould.js:19 fill"},
{(const void*)f3591, "coarse.js:12 plot2"},
{(const void*)f3601, "coarse.js:39 towers2"},
{(const void*)w3635, "gallery.js:17 function"},
{(const void*)f3645, "portal.js:21 arch"},
{(const void*)f3653, "portal.js:34 high4"},
{(const void*)w3736, "sites.js:318 function"},
{(const void*)w3754, "sites.js:341 function"},
{(const void*)f3846, "form3.js:123 bf"}, {(const void*)w3846, "form3.js:123 bf"},
{(const void*)f3876, "form3.js:103 lit6"},
{(const void*)f3916, "form3.js:153 b1"},
{(const void*)f3979, "lineup.js:13 lamp8"},
{(const void*)w4005, "storypeople.js:35 function"},
{(const void*)w4040, "meet.js:50 function"},
{(const void*)f4153, "wetland.js:10 any2"},
{(const void*)f4171, "skin.js:10 find2"},
{(const void*)f4257, "solid.js:38 up6"},
{(const void*)f4339, "solid.js:86 quad2"},
{(const void*)f4459, "out.js:76 at14"},
{(const void*)w4475, "rows.js:9 function"},
{(const void*)f4514, "fork.js:14 dim11"},
{(const void*)f4588, "rival.js:22 untilStop"},
{(const void*)f4685, "builder.js:20 bodily"}, {(const void*)w4685, "builder.js:20 bodily"},
{(const void*)w4866, "career.js:477 function"},
{(const void*)w4874, "career.js:505 function"},
{(const void*)w4883, "career.js:654 function"},
{(const void*)w4908, "career.js:693 function"},
{(const void*)w4956, "career.js:834 function"},
{(const void*)f4976, "career.js:869 today2"},
{(const void*)f5011, "career.js:989 moveLine"}, {(const void*)w5011, "career.js:989 moveLine"},
{(const void*)w5031, "shopyard.js:19 function"},
{(const void*)w5144, "shopunder.js:39 function"},
{(const void*)w5175, "shopollie.js:66 function"},
{(const void*)f5234, "shopdrive.js:27 still8"}, {(const void*)w5234, "shopdrive.js:27 still8"},
{(const void*)w5347, "shophome.js:116 function"},
{(const void*)w5388, "shopshed.js:143 at"},
{(const void*)w5409, "shopshed.js:184 view"},
{(const void*)w5414, "shopshed.js:191 view"},
{(const void*)w5485, "shopshed.js:263 function"},
{(const void*)w5770, "shopfilm.js:53 function"},
{(const void*)w5975, "roadshape.js:21 nearOf"},
{(const void*)w6072, "draw.js:119 function"},
{(const void*)w6085, "draw.js:157 worry"},
{(const void*)w6176, "dials2.js:65 live"},
{(const void*)w6239, "dials2.js:247 function"},
{(const void*)w6246, "dials2.js:262 back"},
{(const void*)w6255, "dials2.js:287 back"},
{(const void*)w6257, "dials2.js:296 live"},
{(const void*)w6289, "dials2.js:367 function"},
{(const void*)w6299, "dials2.js:385 max"},
{(const void*)w6315, "dials2.js:420 function"},
{(const void*)w6327, "swaps.js:420 kitOf"},
{(const void*)w6345, "dials.js:56 dots"},
{(const void*)w6439, "dials.js:266 max"},
{(const void*)w6476, "dials.js:335 pos"},
{(const void*)w6607, "many.js:26 once"},
{(const void*)w6614, "leafwork.js:12 box"},
{(const void*)w6619, "germanykit.js:42 toFro"},
{(const void*)w6803, "germanydom.js:61 domview"},
{(const void*)f6937, "germanysights.js:6 side7"},
{(const void*)w6975, "germanysights.js:92 elevated"},
{(const void*)f7061, "germanyland.js:57 mat5"}, {(const void*)w7061, "germanyland.js:57 mat5"},
{(const void*)w7143, "germanylittles.js:32 beachboat"},
{(const void*)w7167, "germanylittles.js:76 snackstand"},
{(const void*)w7183, "germanylittles.js:101 function"},
{(const void*)w7231, "roadfine.js:4 of"},
{(const void*)w7240, "roadcars.js:8 box2"},
{(const void*)w7365, "roadclose.js:44 roomy"},
{(const void*)w7385, "roadclose.js:88 halts"},
{(const void*)w7387, "roadknown.js:7 fresh"},
{(const void*)w7578, "figure.js:61 fiddle"},
{(const void*)w7587, "figure.js:70 laugh"},
{(const void*)w7647, "figure.js:131 weld"},
{(const void*)w7737, "roadside.js:49 function"},
{(const void*)w7750, "roadside.js:78 function"},
{(const void*)w7803, "stationroom.js:23 function"},
{(const void*)w7842, "roadstop.js:91 function"},
{(const void*)w8002, "stationplays.js:92 function"},
{(const void*)w8018, "stationplays.js:101 function"},
{(const void*)g8082, "stationlife.js:49 do"}, {(const void*)w8082, "stationlife.js:49 do"},
{(const void*)w8201, "stationlife.js:194 function"},
{(const void*)w8221, "stationlife.js:215 alone"},
{(const void*)w8304, "stationlife.js:260 tent"},
{(const void*)w8308, "roadsky.js:32 rnd"},
{(const void*)w8346, "roadherd.js:22 function"},
{(const void*)w8473, "shopwrecks.js:1 field"},
{(const void*)w8572, "roadage.js:67 looks"},
{(const void*)f8601, "roadage.js:92 someLane"}, {(const void*)w8601, "roadage.js:92 someLane"},
{(const void*)w8699, "cloudpaint.js:175 deck"},
{(const void*)w8713, "clouds.js:50 bell2"},
{(const void*)w8807, "wild.js:70 tiles"},
{(const void*)f8884, "weatherview.js:77 track3"},
{(const void*)w8922, "weatherview.js:169 stones"},
{(const void*)w9044, "shopwrecks.js:62 hung"},
{(const void*)w9078, "shopwrecks.js:107 state"},
{(const void*)w9124, "roadpaint.js:14 baseOf"},
{(const void*)w9211, "roadview.js:105 cone2"},
{(const void*)w9350, "alpsvillage.js:65 overlift"},
{(const void*)w9383, "alpsland.js:18 function"},
{(const void*)w9447, "alpslittles.js:7 stall2"},
{(const void*)w9559, "nevadaview.js:40 pinyon"},
{(const void*)w9616, "nevadaview.js:235 function"},
{(const void*)w9642, "nevadaview.js:270 roadrunner"},
{(const void*)w9700, "nevadaland.js:17 badlands"},
{(const void*)w9741, "nevadaland.js:121 function"},
{(const void*)w9774, "nevadaregions.js:17 species"},
{(const void*)w9855, "nevadasights.js:49 function"},
{(const void*)f9943, "nevadasights.js:155 bale"},
{(const void*)w10004, "nevadalittles.js:63 function"},
{(const void*)w10149, "nevadacity.js:79 function"},
{(const void*)f10212, "africaplants.js:19 h4"},
{(const void*)w10245, "africaplants.js:32 plantain"},
{(const void*)w10309, "africalittles.js:46 lions"},
{(const void*)w10391, "africaview.js:23 kraal"},
{(const void*)w10527, "africamarket.js:23 function"},
{(const void*)w10651, "asiaview.js:235 ruins"},
{(const void*)w10657, "asiaview.js:254 nets"},
{(const void*)w10659, "asiaview.js:259 express"},
{(const void*)w10692, "asiaview.js:313 spirit"},
{(const void*)w10714, "asiaview.js:348 monkeys"},
{(const void*)w10738, "asiaview.js:419 shade"},
{(const void*)w10795, "asiaplaces.js:187 teafactory"},
{(const void*)w10882, "africaplaces.js:116 function"},
{(const void*)w10936, "africaplaces.js:178 function"},
{(const void*)w11136, "asia.js:25 function"},
{(const void*)w11149, "asia.js:70 ground"},
{(const void*)w11263, "floridaview.js:199 roadboards"},
{(const void*)w11279, "floridaview.js:221 swimmer"},
{(const void*)w11399, "floridaplaces.js:151 gantries"},
{(const void*)w11456, "floridaplaces.js:209 function"},
{(const void*)f11488, "floridaplaces.js:238 at14"},
{(const void*)w11503, "floridaplaces.js:251 pace3"},
{(const void*)w11514, "floridaplaces.js:264 birdwatchers"},
{(const void*)w11560, "floridacity.js:25 field"},
{(const void*)w11585, "florida.js:18 plain5"},
{(const void*)w11617, "florida.js:81 function"},
{(const void*)w11674, "moonplace.js:33 soundAt"},
{(const void*)w11802, "moontown.js:90 busker"},
{(const void*)w11841, "mooncity.js:15 function"},
{(const void*)w11859, "mooncity.js:65 function"},
{(const void*)w11901, "mooncity.js:242 ground"},
{(const void*)w11913, "moonlockview.js:8 soft5"},
{(const void*)w11930, "moonlockview.js:25 door"},
{(const void*)f12009, "moonstation.js:66 H6"}, {(const void*)w12009, "moonstation.js:66 H6"},
{(const void*)w12114, "japankit.js:7 dayOf2"},
{(const void*)w12206, "japantokyo.js:7 pickOf2"},
{(const void*)w12276, "japansights.js:23 konbini"},
{(const void*)f12297, "japanplaces.js:33 yy"},
{(const void*)w12360, "japanplaces.js:96 reflect"},
{(const void*)w12367, "japanroad.js:6 solid2"},
{(const void*)f12439, "japanlittles.js:89 one8"}, {(const void*)w12439, "japanlittles.js:89 one8"},
{(const void*)w12630, "stamps.js:70 function"},
{(const void*)w12724, "sites.js:35 man"},
{(const void*)f12846, "sites.js:219 put6"},
{(const void*)f13052, "moon.js:115 half5"},
{(const void*)w13137, "moon.js:150 function"},
{(const void*)f13141, "moon.js:151 P14"},
{(const void*)w13208, "moon.js:230 function"},
{(const void*)w13259, "meet.js:1 barrier"},
{(const void*)w13265, "meet.js:1 doors"},
{(const void*)w13322, "meet.js:76 boards9"},
{(const void*)w13336, "skyline.js:5 florida"},
{(const void*)w13344, "skyline.js:10 function"},
{(const void*)w13361, "scene.js:26 drop"},
{(const void*)w13365, "scene.js:32 mild"},
{(const void*)w13378, "scene.js:50 calm_"},
{(const void*)w13448, "scene.js:103 function"},
{(const void*)w13492, "scene.js:144 col"},
{(const void*)w13545, "scene.js:205 function"},
{(const void*)f13549, "scene.js:211 size2"},
{(const void*)w13722, "traffic.js:87 back"},
{(const void*)w13843, "traffic.js:294 back"},
{(const void*)w13853, "traffic.js:316 back"},
{(const void*)w13897, "traffic.js:410 back"},
{(const void*)w13934, "traffic.js:469 face"},
{(const void*)w13940, "traffic.js:474 lid"},
{(const void*)w13993, "traffic.js:575 nose"},
{(const void*)w14048, "traffic.js:654 function"},
{(const void*)w14070, "traffic.js:673 nose"},
{(const void*)w14153, "young.js:5 once2"},
{(const void*)w14176, "young.js:22 dress5"},
{(const void*)w14250, "young.js:639 dash"},
{(const void*)w14271, "street.js:5 function"},
{(const void*)w14377, "icons.js:299 dash"},
{(const void*)f14392, "icons.js:443 s2"},
{(const void*)w14475, "cars2.js:39 front"},
{(const void*)w14541, "hoods.js:7 wing2"},
{(const void*)w14801, "moonview.js:96 function"},
{(const void*)w14818, "yard.js:26 paint"},
{(const void*)w15011, "clocks.js:101 on"},
{(const void*)w15159, "street.js:61 door"},
{(const void*)w15233, "cab.js:19 state"},
{(const void*)w15485, "crash.js:42 outside"},
{(const void*)w15523, "ride.js:13 end"},
{(const void*)w15574, "strip.js:38 paint"},
{(const void*)w15682, "garage.js:81 o"},
{(const void*)w15714, "crowd.js:67 function"},
{(const void*)w15723, "crowd.js:132 worry"},
{(const void*)w15726, "crowd.js:140 function"},
{(const void*)w15838, "surroundlife.js:38 function"},
{(const void*)w15972, "surroundlife.js:179 function"},
{(const void*)w16010, "surroundlife.js:208 function"},
{(const void*)w16184, "surround.js:186 at"},
{(const void*)w16190, "surround.js:189 near_"},
{(const void*)w16259, "station.js:35 constructor"},
{(const void*)w16295, "station.js:104 guests"},
{(const void*)w16330, "station.js:155 function"},
{(const void*)w16377, "radio.js:29 set"},
{(const void*)w16409, "announcer.js:41 drop"},
{(const void*)w16414, "announcer.js:48 function"},
{(const void*)w16418, "announcer.js:53 function"},
{(const void*)w16443, "announcer.js:77 say"},
{(const void*)w16535, "stage.js:130 straps"},
{(const void*)w16717, "tour.js:30 put"},
{(const void*)w16718, "tour.js:31 save"},
{(const void*)f16779, "tour.js:169 shade8"},
{(const void*)f16794, "tour.js:194 need3"},
{(const void*)w16827, "pad.js:28 layout"},
{(const void*)w16883, "story.js:38 act"},
{(const void*)w16921, "story.js:114 tease"},
{(const void*)w16974, "story.js:220 then"},
{(const void*)w17093, "story.js:424 act"},
{(const void*)w17174, "career.js:108 canHave"},
{(const void*)w17264, "career.js:325 landOf3"},
{(const void*)w17412, "career.js:548 swap"},
{(const void*)w17439, "career.js:573 function"},
{(const void*)w17474, "career.js:615 function"},
{(const void*)w17498, "career.js:700 gain"},
{(const void*)w17513, "career.js:862 function"},
{(const void*)w17609, "career.js:956 function"},
{(const void*)w17824, "shopmarta.js:35 function"},
{(const void*)w18063, "shopollie.js:192 function"},
{(const void*)w18132, "shopdrive.js:63 function"},
{(const void*)w18156, "shophome.js:12 has7"},
{(const void*)w18178, "shophome.js:36 function"},
{(const void*)w18187, "shophome.js:77 function"},
{(const void*)w18266, "shophome.js:138 at"},
{(const void*)w18302, "shopshed.js:48 function"},
{(const void*)w18316, "shopshed.js:55 plan"},
{(const void*)w18349, "shopshed.js:94 function"},
{(const void*)w18499, "shoplife.js:30 at"},
{(const void*)w18500, "shoplife.js:30 function"},
{(const void*)w18537, "shoplife.js:42 function"},
{(const void*)w18663, "shop.js:14 function"},
{(const void*)w18883, "shopbig.js:57 function"},
{(const void*)f18953, "firstplaces.js:48 hem"},
{(const void*)w19020, "firstplaces.js:162 function"},
{(const void*)w19052, "firstevening.js:56 function"},
{(const void*)w19070, "firstevening.js:95 function"},
{(const void*)w19084, "firstevening.js:141 function"},
{(const void*)w19108, "firstevening.js:170 heap"},
{(const void*)w19219, "lastweek.js:48 cross"},
{(const void*)w19422, "weekcard.js:167 live"},
{(const void*)w19459, "weekcard.js:189 pick5"},
{(const void*)w19463, "weekcard.js:193 function"},
{(const void*)w19578, "storyart.js:91 back"},
{(const void*)w19585, "storyart.js:95 function"},
{(const void*)w19765, "storyart.js:179 over"},
{(const void*)w19815, "storyart.js:197 function"},
{(const void*)w19917, "storyview.js:68 frame"},
{(const void*)w19958, "careerview.js:90 function"},
{(const void*)w19978, "careerview.js:121 race"},
{(const void*)w20007, "careerview.js:158 steps_"},
{(const void*)w20080, "careerview.js:237 function"},
{(const void*)w20097, "careerview.js:246 function"},
{(const void*)w20098, "careerview.js:246 function"},
{(const void*)w20359, "main.js:359 function"},
{(const void*)w20451, "main.js:447 lit"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
