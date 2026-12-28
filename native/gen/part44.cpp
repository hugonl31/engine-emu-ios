#include "game.hpp"
// hammer 8520
Value w114(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1057 = listed({listed({Value((num(x_6528) - 0.02)), Value((num(y_6529) - 0.04))}), listed({add(x_6528, Value(0.16)), add(y_6529, Value(0.2))})}); f63(t1057, 0.03, ({ const Value t1056[] = {TX(127)}; call(tint4_6520, undefined, t1056, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1059 = listed({listed({add(x_6528, Value(0.1)), add(y_6529, Value(0.23))}), listed({add(x_6528, Value(0.22)), add(y_6529, Value(0.14))})}); f63(t1059, 0.07, ({ const Value t1058[] = {TX(103)}; call(tint4_6520, undefined, t1058, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// hat 8556
Value w124(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value o_6526 = c.fn->held_()[4];   
return ({ const Value t1097[] = {listed({listed({Value((num(x_6528) - 0.1)), add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.16)), add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.1)), Value((num(y_6529) - 0.1))}), listed({Value((num(x_6528) - 0.04)), Value((num(y_6529) - 0.1))})}), ({ const Value t1098[] = {({ const Value t1099 = get(o_6526, NM(159), SITE(654)); truthy(t1099) ? t1099 : TX(96); })}; call(tint4_6520, undefined, t1098, uint32_t(1)); })}; call(area5_6523, undefined, t1097, uint32_t(2)); });
}
// poolsIn 9067
Value f176(Value w_6751, double a2_6752, Value b_6753) { Globals& G = *now_; 
Value out7_6754 = Value(array()); double G14_6755 = 11.0;
if (truthy(({ const bool t1606 = equal(get(get(w_6751, NM(287), SITE(923)), NM(1), SITE(924)), TX(210)); t1606 ? Value(t1606) : get(w_6751, NM(288), SITE(925)); }))) {
return out7_6754;
}
{ Box* i_6756 = box(Value(std::floor((a2_6752 / G14_6755))));
for (bool t1607 = false;; t1607 = true) { if (t1607) { i_6756 = box(i_6756->v); (i_6756->v = Value((num(i_6756->v) + 1.0)));
 } if (!({ Value t1608 = i_6756->v; less(t1608, Value(std::ceil((num(b_6753) / G14_6755))), 2); })) break;
{
double X_6757 = (num(i_6756->v) * G14_6755); Value c2_6758 = ({ const Value t1609 = w_6751; ({ const Value t1610[] = {Value(X_6757)}; invoke(t1609, NM(289), SITE(926), t1610, uint32_t(1)); }); });
if ((!truthy(({ Value t1612; t1612 = ({ const Value t1613 = get(c2_6758, NM(96), SITE(927)); if (t1613.none()) goto L1611; get(t1613, NM(290), SITE(928)); }); L1611: t1612; })) || (X_6757 < 0.0))) {
continue;
}
Value T4_6759 = ({ const Value t1614[] = {c2_6758}; call(G.townOf_293, undefined, t1614, uint32_t(1)); });
if (truthy(({ const Value t1615 = T4_6759; !truthy(t1615) ? t1615 : Value((less(Value(X_6757), add(get(T4_6759, NM(283), SITE(929)), Value(8.0)), 0) || (X_6757 > (num(get(T4_6759, NM(85), SITE(930))) - 8.0)))); }))) {
continue;
}
Value g_6760 = ({ const Value t1616[] = {w_6751, Value(X_6757)}; call(G.glowOf_289, undefined, t1616, uint32_t(2)); }); Value S37_6761 = ({ const Value t1617 = w_6751; ({ const Value t1618[] = {Value(X_6757)}; invoke(t1617, NM(305), SITE(931), t1618, uint32_t(1)); }); });
for (Walk t1619(listed({Value((-1.0)), Value(1.0)})); t1619.next();) { Value side7_6762 = t1619.now();
{

if (({ Value t1620 = f177(0.0, w_6751, side7_6762, i_6756); less(t1620, Value((0.35 + (0.6 * num(g_6760)))), 1); })) {
continue;
}
double kerb2_6764 = (less(side7_6762, Value(0.0), 0) ? (num(({ const Value t1621[] = {S37_6761}; call(G.farOf_42, undefined, t1621, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t1622[] = {S37_6761}; call(G.nearOf_41, undefined, t1622, uint32_t(1)); }))));
(void)({ const Value t1623 = out7_6754; ({ const Value t1624[] = {made(SHAPE(12), {Value((X_6757 + ((G14_6755 * (num(f177(1.0, w_6751, side7_6762, i_6756)) - 0.5)) * 0.7))), Value((num(side7_6762) * ((kerb2_6764 + 5.2) + (2.6 * num(f177(2.0, w_6751, side7_6762, i_6756)))))), Value((6.0 + (5.0 * num(f177(3.0, w_6751, side7_6762, i_6756))))), Value((5.4 + (3.0 * num(f177(4.0, w_6751, side7_6762, i_6756))))), ((less(g_6760, Value(1.0), 3) && less(f177(5.0, w_6751, side7_6762, i_6756), Value(0.55), 0)) ? ({ Value t1625 = G.NEON_294; element(t1625, double(i32((num(f177(6.0, w_6751, side7_6762, i_6756)) * 6.0)) | i32(0.0))); }) : ({ Value t1626 = G.WARM_295; element(t1626, double(i32((num(f177(6.0, w_6751, side7_6762, i_6756)) * 3.0)) | i32(0.0))); })), Value(({ double t1627 = (0.3 + (0.3 * num(f177(7.0, w_6751, side7_6762, i_6756)))); (t1627 * (0.4 + (0.6 * num(g_6760)))); }))})}; invoke(t1623, NM(5), SITE(932), t1624, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6756->v), 2.0) == 0.0)) {
(void)({ const Value t1628 = out7_6754; ({ const Value t1629[] = {made(SHAPE(12), {Value(X_6757), Value(((({ Value t1632 = ({ const Value t1630[] = {S37_6761}; call(G.nearOf_41, undefined, t1630, uint32_t(1)); }); (num(t1632) - num(({ const Value t1631[] = {S37_6761}; call(G.farOf_42, undefined, t1631, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t1635 = ({ const Value t1633[] = {S37_6761}; call(G.farOf_42, undefined, t1633, uint32_t(1)); }); (num(t1635) - num(({ const Value t1634[] = {S37_6761}; call(G.nearOf_41, undefined, t1634, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6760))))})}; invoke(t1628, NM(5), SITE(933), t1629, uint32_t(1)); }); });
}
}
} }
return out7_6754;
}
// box 9853
Value w235(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7224 = c[0]; Value b_7225 = c[1]; Value w_7226 = c[2]; Value h4_7227 = c[3]; Value q2_7228 = c[4]; Value t2209 = c[5]; if (t2209.undef()) t2209 = Value(true); Value s2_7229 = t2209; 
(void)({ const Value t2210 = P14_7213->v; ({ const Value t2211[] = {listed({listed({a2_7224, b_7225}), listed({add(a2_7224, w_7226), b_7225}), listed({add(a2_7224, w_7226), add(b_7225, h4_7227)}), listed({a2_7224, add(b_7225, h4_7227)})}), q2_7228, s2_7229}; invoke(t2210, NM(129), SITE(1319), t2211, uint32_t(3)); }); });
return undefined;
}
// roof 9893
Value w240(const Call& c) { (void)c;   const Value snow2_7210 = c.fn->held_()[0]; const Value mat5_7205 = c.fn->held_()[1];  Value q2_7255 = c[0]; 
return ({ const Value t2251 = snow2_7210; truthy(t2251) ? t2251 : ({ const Value t2249 = ({ const Value t2248 = get(mat5_7205, NM(388), SITE(1340)); truthy(t2248) ? t2248 : mat5_7205; }); ({ const Value t2250[] = {q2_7255}; call(t2249, undefined, t2250, uint32_t(1)); }); }); });
}
// l 9955
Value f248(double u_7321, double v_7322, Value a2_7313, Value w_7315, Value b_7314, double e_7319, Value w1_7318, Value h4_7316) { 
return listed({listed({add(a2_7313, Value((num(w_7315) * u_7321))), b_7314}), listed({({ Value t2360 = add(a2_7313, Value(e_7319)); add(t2360, Value((num(w1_7318) * u_7321))); }), add(b_7314, h4_7316)}), listed({({ Value t2361 = add(a2_7313, Value(e_7319)); add(t2361, Value((num(w1_7318) * v_7322))); }), add(b_7314, h4_7316)}), listed({add(a2_7313, Value((num(w_7315) * v_7322))), b_7314})});
}
// faces 10086
Value f259(Value K_7411, Value n3_7412, Value z_7413, Value i0_7414, Value N8_7415, Value x02_7416, Value dx_7417, Value SP_7418, Value Y_7419, Value o_7420) { Globals& G = *now_; 
const Value t2545 = K_7411; needObject(t2545); Value c2_7421 = get(t2545, NM(127), SITE(1479)); Value css11_7422 = get(t2545, NM(359), SITE(1480)); Value mixc12_7423 = get(t2545, NM(360), SITE(1481)); Value L2_7424 = get(t2545, NM(97), SITE(1482)); Value world_7425 = get(t2545, NM(308), SITE(1483)); Value tone3_7426 = get(t2545, NM(408), SITE(1484)); Value sd_7427 = ({ Value t2547 = get(world_7425, NM(296), SITE(1485)); add(t2547, ({ const Value t2546 = get(o_7420, NM(341), SITE(1486)); truthy(t2546) ? t2546 : Value(0.0); })); }); double m3_7428 = ({ Value t2548 = get(K_7411, NM(101), SITE(1487)); (num(t2548) / num(add(z_7413, get(K_7411, NM(409), SITE(1488))))); }); Value l_7429 = Value(array());
bool any2_7430 = false;
{ double i_7435 = 0.0;
for (; less(Value(i_7435), N8_7415, 0); (i_7435 = (i_7435 + 1.0))) {
{
double X_7436 = (num(add(i0_7414, Value(i_7435))) * num(dx_7417)); Value q2_7437 = ({ const Value t2550 = o_7420; ({ const Value t2551[] = {Value(X_7436), z_7413}; invoke(t2550, NM(14), SITE(1489), t2551, uint32_t(2)); }); }); double d_7438 = (less(q2_7437, Value(0.01), 2) ? 0.0 : ({ double t2555 = ((num(q2_7437) * num(get(o_7420, NM(314), SITE(1490)))) * m3_7428); (t2555 * ({ double t2554 = (0.72 + (0.5 * num(({ const Value t2552[] = {sd_7427, add(Value(1610.0), n3_7412), Value((X_7436 / ((num(z_7413) * 0.09) + 20.0)))}; call(G.noise_29, undefined, t2552, uint32_t(3)); })))); (t2554 + (0.3 * (num(({ const Value t2553[] = {sd_7427, Value(1611.0), add(i0_7414, Value(i_7435))}; call(G.hash_28, undefined, t2553, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t2556 = l_7429; ({ const Value t2557[] = {Value(Jmax(0.0, d_7438))}; invoke(t2556, NM(5), SITE(1491), t2557, uint32_t(1)); }); });
if ((d_7438 > 2.0)) {
(void)(any2_7430 = true);
}
}
} }
if (!any2_7430) {
return undefined;
}
Value base9_7431 = ({ const Value t2558 = L2_7424; ({ const Value t2559[] = {(equal(Value(kindOf(get(o_7420, NM(368), SITE(1494)))), TX(252)) ? ({ const Value t2560 = o_7420; ({ const Value t2561[] = {z_7413}; invoke(t2560, NM(368), SITE(1492), t2561, uint32_t(1)); }); }) : get(o_7420, NM(368), SITE(1493)))}; invoke(t2558, NM(393), SITE(1495), t2559, uint32_t(1)); }); }); Value rock2_7432 = ({ const Value t2562[] = {z_7413, ({ const Value t2563 = K_7411; ({ const Value t2564[] = {base9_7431, Value(0.3)}; invoke(t2563, NM(405), SITE(1496), t2564, uint32_t(2)); }); })}; call(tone3_7426, undefined, t2562, uint32_t(2)); }); Value sideY_7433 = listed({({ const Value t2565 = global(NM(39), SITE(1497)); ({ Arr* t2566 = array(1); spread(t2566, ({ const Value t2567 = Y_7419; ({ const Value t2568[] = {Value(0.0), N8_7415}; invoke(t2567, NM(410), SITE(1498), t2568, uint32_t(2)); }); })); const Value t2566r = invoke(t2565, NM(411), SITE(1499), t2566->a, uint32_t(t2566->n)); keep(t2566); t2566r; }); }), ({ const Value t2569 = global(NM(39), SITE(1500)); ({ Arr* t2570 = array(1); spread(t2570, ({ const Value t2571 = global(NM(319), SITE(1501)); ({ const Value t2572[] = {l_7429, Value(function(w260, "", 2, {Y_7419}, 2))}; invoke(t2571, NM(320), SITE(1502), t2572, uint32_t(2)); }); })); const Value t2570r = invoke(t2569, NM(412), SITE(1503), t2570->a, uint32_t(t2570->n)); keep(t2570); t2570r; }); })});
double a2_7434 = (-1.0);
{ double i_7441 = 0.0;
for (; less(Value(i_7441), N8_7415, 2); (i_7441 = (i_7441 + 1.0))) {
{
bool on13_7442 = (less(Value(i_7441), N8_7415, 0) && less(element(l_7429, i_7441), Value(1.2), 1));
if ((on13_7442 && (a2_7434 < 0.0))) {
(void)(a2_7434 = i_7441);
}
if ((on13_7442 || (a2_7434 < 0.0))) {
continue;
}
double b_7443 = (i_7441 - 1.0);
if (((b_7443 - a2_7434) > 1.0)) {
{
(void)({ const Value t2574 = c2_7421; invoke(t2574, NM(148), SITE(1504), nullptr, uint32_t(0)); });
{ double e_7446 = a2_7434;
for (; (e_7446 <= b_7443); (e_7446 = (e_7446 + 1.0))) {
(void)({ const Value t2576 = c2_7421; ({ const Value t2577[] = {add(x02_7416, Value((e_7446 * num(SP_7418)))), element(Y_7419, e_7446)}; invoke(t2576, NM(62), SITE(1505), t2577, uint32_t(2)); }); });
} }
{ double e_7447 = b_7443;
for (; ({ double t2579 = e_7447; (t2579 >= a2_7434); }); (e_7447 = (e_7447 - 1.0))) {
(void)({ const Value t2580 = c2_7421; ({ const Value t2581[] = {add(x02_7416, Value((e_7447 * num(SP_7418)))), ({ Value t2582 = element(Y_7419, e_7447); add(t2582, element(l_7429, e_7447)); })}; invoke(t2580, NM(62), SITE(1506), t2581, uint32_t(2)); }); });
} }
(void)({ const Value t2583 = c2_7421; invoke(t2583, NM(158), SITE(1507), nullptr, uint32_t(0)); });
Value g_7444 = ({ const Value t2584 = c2_7421; ({ const Value t2585[] = {Value(0.0), element(sideY_7433, 0.0), Value(0.0), element(sideY_7433, 1.0)}; invoke(t2584, NM(66), SITE(1508), t2585, uint32_t(4)); }); });
(void)({ const Value t2586 = g_7444; ({ const Value t2587[] = {Value(0.0), ({ const Value t2588[] = {({ const Value t2589[] = {rock2_7432, (less(get(L2_7424, NM(389), SITE(1510)), Value(0.3), 1) ? ({ const Value t2590 = L2_7424; ({ const Value t2591[] = {base9_7431}; invoke(t2590, NM(351), SITE(1509), t2591, uint32_t(1)); }); }) : rock2_7432), Value((0.35 * num(get(L2_7424, NM(406), SITE(1511)))))}; call(mixc12_7423, undefined, t2589, uint32_t(3)); })}; call(css11_7422, undefined, t2588, uint32_t(1)); })}; invoke(t2586, NM(68), SITE(1512), t2587, uint32_t(2)); }); });
(void)({ const Value t2592 = g_7444; ({ const Value t2593[] = {Value(1.0), ({ const Value t2594[] = {({ const Value t2595[] = {rock2_7432, get(L2_7424, NM(287), SITE(1513)), Value(0.22)}; call(mixc12_7423, undefined, t2595, uint32_t(3)); })}; call(css11_7422, undefined, t2594, uint32_t(1)); })}; invoke(t2592, NM(68), SITE(1514), t2593, uint32_t(2)); }); });
(void)({ const Value t2596 = g_7444; set(c2_7421, NM(49), t2596, SITE(1515)); t2596; });
(void)({ const Value t2597 = c2_7421; invoke(t2597, NM(74), SITE(1516), nullptr, uint32_t(0)); });
if (truthy(get(o_7420, NM(413), SITE(1517)))) {
{
(void)({ const Value t2598 = c2_7421; invoke(t2598, NM(54), SITE(1518), nullptr, uint32_t(0)); });
(void)({ const Value t2599 = c2_7421; invoke(t2599, NM(414), SITE(1519), nullptr, uint32_t(0)); });
{ double q2_7448 = 1.0;
for (; ({ double t2601 = q2_7448; less(Value(t2601), get(o_7420, NM(413), SITE(1520)), 0); }); (q2_7448 = (q2_7448 + 1.0))) {
{
double up6_7449 = (({ double t2603 = ({ double t2602 = q2_7448; (t2602 / num(get(o_7420, NM(413), SITE(1521)))); }); (t2603 * num(get(o_7420, NM(314), SITE(1522)))); }) * m3_7428); Value tint4_7450 = ({ const Value t2607 = ({ const Value t2606 = get(o_7420, NM(91), SITE(1523)); !truthy(t2606) ? t2606 : ({ Value t2605 = get(o_7420, NM(91), SITE(1524)); element(t2605, ({ double t2604 = q2_7448; Jmod(t2604, num(lengthOf(get(o_7420, NM(91), SITE(1525)), SITE(1526)))); })); }); }); truthy(t2607) ? t2607 : null; });
(void)({ const Value t2608 = c2_7421; invoke(t2608, NM(148), SITE(1527), nullptr, uint32_t(0)); });
{ double e_7451 = a2_7434;
for (; (e_7451 <= b_7443); (e_7451 = (e_7451 + 1.0))) {
(void)({ const Value t2610 = c2_7421; ({ const Value t2611[] = {add(x02_7416, Value((e_7451 * num(SP_7418)))), ({ Value t2613 = add(element(Y_7419, e_7451), Value(up6_7449)); add(t2613, Value((1.6 * num(({ const Value t2612[] = {sd_7427, Value((1612.0 + q2_7448)), Value((num(add(i0_7414, Value(e_7451))) / 5.0))}; call(G.noise_29, undefined, t2612, uint32_t(3)); }))))); })}; invoke(t2610, NM(62), SITE(1528), t2611, uint32_t(2)); }); });
} }
if (truthy(tint4_7450)) {
{
double th_7452 = (({ double t2614 = (num(get(o_7420, NM(314), SITE(1529))) * m3_7428); (t2614 / num(get(o_7420, NM(413), SITE(1530)))); }) * 0.8);
{ double e_7453 = b_7443;
for (; ({ double t2616 = e_7453; (t2616 >= a2_7434); }); (e_7453 = (e_7453 - 1.0))) {
(void)({ const Value t2617 = c2_7421; ({ const Value t2618[] = {add(x02_7416, Value((e_7453 * num(SP_7418)))), add(add(element(Y_7419, e_7453), Value(up6_7449)), Value(th_7452))}; invoke(t2617, NM(62), SITE(1531), t2618, uint32_t(2)); }); });
} }
(void)({ const Value t2625 = ({ const Value t2619[] = {({ const Value t2620[] = {z_7413, ({ const Value t2621 = K_7411; ({ const Value t2622[] = {({ const Value t2623 = L2_7424; ({ const Value t2624[] = {tint4_7450}; invoke(t2623, NM(393), SITE(1532), t2624, uint32_t(1)); }); }), Value(0.3)}; invoke(t2621, NM(405), SITE(1533), t2622, uint32_t(2)); }); })}; call(tone3_7426, undefined, t2620, uint32_t(2)); }), Value(0.8)}; call(css11_7422, undefined, t2619, uint32_t(2)); }); set(c2_7421, NM(49), t2625, SITE(1534)); t2625; });
(void)({ const Value t2626 = c2_7421; invoke(t2626, NM(74), SITE(1535), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t2631 = ({ const Value t2627[] = {({ const Value t2628[] = {rock2_7432, G.BLACK2_341, Value(0.5)}; call(mixc12_7423, undefined, t2628, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t2629 = K_7411; ({ const Value t2630[] = {z_7413}; invoke(t2629, NM(415), SITE(1536), t2630, uint32_t(1)); }); })))))}; call(css11_7422, undefined, t2627, uint32_t(2)); }); set(c2_7421, NM(146), t2631, SITE(1537)); t2631; });
(void)({ const double t2632 = 0.8; set(c2_7421, NM(147), Value(t2632), SITE(1538)); t2632; });
(void)({ const Value t2633 = c2_7421; invoke(t2633, NM(150), SITE(1539), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t2634 = c2_7421; invoke(t2634, NM(61), SITE(1540), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2635 = c2_7421; invoke(t2635, NM(148), SITE(1541), nullptr, uint32_t(0)); });
double G14_7445 = Jmax(1.0, Jround((num(({ const Value t2636 = get(o_7420, NM(416), SITE(1542)); truthy(t2636) ? t2636 : Value(14.0); })) / num(dx_7417))));
{ double e_7454 = (a2_7434 + 1.0);
for (; (e_7454 < b_7443); (e_7454 = (e_7454 + 1.0))) {
if (((Jmod(num(add(i0_7414, Value(e_7454))), G14_7445) == 0.0) || less(({ const Value t2638[] = {sd_7427, Value(1613.0), add(i0_7414, Value(e_7454))}; call(G.hash_28, undefined, t2638, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7455 = ({ const Value t2639[] = {sd_7427, Value(1614.0), add(i0_7414, Value(e_7454))}; call(G.hash_28, undefined, t2639, uint32_t(3)); }); Value x_7456 = ({ Value t2640 = add(x02_7416, Value((e_7454 * num(SP_7418)))); add(t2640, Value(((num(h4_7455) - 0.5) * num(SP_7418)))); });
(void)({ const Value t2641 = c2_7421; ({ const Value t2642[] = {x_7456, ({ Value t2643 = element(Y_7419, e_7454); add(t2643, Value((num(element(l_7429, e_7454)) * 0.06))); })}; invoke(t2641, NM(149), SITE(1543), t2642, uint32_t(2)); }); });
(void)({ const Value t2644 = c2_7421; ({ const Value t2645[] = {add(x_7456, Value(((num(({ const Value t2646[] = {sd_7427, Value(1615.0), add(i0_7414, Value(e_7454))}; call(G.hash_28, undefined, t2646, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t2648 = element(Y_7419, e_7454); add(t2648, Value(({ Value t2647 = element(l_7429, e_7454); (num(t2647) * (0.45 + (0.5 * num(h4_7455)))); }))); })}; invoke(t2644, NM(62), SITE(1544), t2645, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t2654 = ({ const Value t2649[] = {({ const Value t2650[] = {rock2_7432, G.BLACK2_341, Value(0.6)}; call(mixc12_7423, undefined, t2650, uint32_t(3)); }), Value(({ double t2653 = (0.42 * (1.0 - num(({ const Value t2651 = K_7411; ({ const Value t2652[] = {z_7413}; invoke(t2651, NM(415), SITE(1545), t2652, uint32_t(1)); }); })))); (t2653 * (0.4 + (0.6 * num(get(L2_7424, NM(389), SITE(1546)))))); }))}; call(css11_7422, undefined, t2649, uint32_t(2)); }); set(c2_7421, NM(146), t2654, SITE(1547)); t2654; });
(void)({ const double t2655 = (less(z_7413, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7421, NM(147), Value(t2655), SITE(1548)); t2655; });
(void)({ const Value t2656 = c2_7421; invoke(t2656, NM(150), SITE(1549), nullptr, uint32_t(0)); });
(void)({ const Value t2657 = c2_7421; invoke(t2657, NM(148), SITE(1550), nullptr, uint32_t(0)); });
{ double e_7457 = (a2_7434 + 1.0);
for (; (e_7457 < b_7443); (e_7457 = (e_7457 + 1.0))) {
if ((less(({ const Value t2659[] = {sd_7427, Value(1616.0), add(i0_7414, Value(e_7457))}; call(G.hash_28, undefined, t2659, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7429, e_7457), Value(5.0), 1))) {
{
Value x_7458 = add(x02_7416, Value((e_7457 * num(SP_7418)))); double w_7459 = (num(SP_7418) * (1.0 + (2.0 * num(({ const Value t2660[] = {sd_7427, Value(1617.0), add(i0_7414, Value(e_7457))}; call(G.hash_28, undefined, t2660, uint32_t(3)); })))));
(void)({ const Value t2661 = c2_7421; ({ const Value t2662[] = {x_7458, add(element(Y_7419, e_7457), Value(1.0))}; invoke(t2661, NM(149), SITE(1551), t2662, uint32_t(2)); }); });
(void)({ const Value t2663 = c2_7421; ({ const Value t2664[] = {add(x_7458, Value((w_7459 * 0.8))), add(element(Y_7419, Jmin(b_7443, (e_7457 + 1.0))), Value(1.0))}; invoke(t2663, NM(62), SITE(1552), t2664, uint32_t(2)); }); });
(void)({ const Value t2665 = c2_7421; ({ const Value t2666[] = {add(x_7458, Value((w_7459 * 0.6))), ({ Value t2667 = element(Y_7419, e_7457); add(t2667, Value((num(element(l_7429, e_7457)) * 0.8))); })}; invoke(t2665, NM(62), SITE(1553), t2666, uint32_t(2)); }); });
(void)({ const Value t2668 = c2_7421; ({ const Value t2669[] = {add(x_7458, Value((w_7459 * 0.1))), ({ Value t2670 = element(Y_7419, e_7457); add(t2670, Value((num(element(l_7429, e_7457)) * 0.9))); })}; invoke(t2668, NM(62), SITE(1554), t2669, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t2675 = ({ const Value t2671[] = {G.BLACK2_341, Value(({ double t2674 = (0.14 * (1.0 - num(({ const Value t2672 = K_7411; ({ const Value t2673[] = {z_7413}; invoke(t2672, NM(415), SITE(1555), t2673, uint32_t(1)); }); })))); (t2674 * (0.3 + (0.7 * num(get(L2_7424, NM(389), SITE(1556)))))); }))}; call(css11_7422, undefined, t2671, uint32_t(2)); }); set(c2_7421, NM(49), t2675, SITE(1557)); t2675; });
(void)({ const Value t2676 = c2_7421; invoke(t2676, NM(74), SITE(1558), nullptr, uint32_t(0)); });
}
}
(void)(a2_7434 = (-1.0));
}
} }
return undefined;
}
// function 11095
Value w291(const Call& c) { (void)c;     Value R3_7821 = c[0]; 
return Value((truthy(get(R3_7821, NM(17), SITE(2060))) ? 1.0 : 0.0));
}
// flag 12269
Value f326(Value K_8057, Value x_8058, Value y_8059, Value m3_8060, double h4_8061, Value seed2_8062) { Globals& G = *now_; 
const Value t3799 = K_8057; needObject(t3799); Value c2_8063 = get(t3799, NM(127), SITE(2294)); Value css11_8064 = get(t3799, NM(359), SITE(2295)); Value L2_8065 = get(t3799, NM(97), SITE(2296)); Value mixc12_8066 = get(t3799, NM(360), SITE(2297)); Value red_8067 = ({ const Value t3801 = ({ const Value t3800[] = {K_8057}; call(G.near2_457, undefined, t3800, uint32_t(1)); }); ({ const Value t3802[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3801, undefined, t3802, uint32_t(1)); }); }); Value wh_8068 = ({ const Value t3804 = ({ const Value t3803[] = {K_8057}; call(G.near2_457, undefined, t3803, uint32_t(1)); }); ({ const Value t3805[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3804, undefined, t3805, uint32_t(1)); }); }); double w_8069 = (1.5 * num(m3_8060)); Value t_8070 = add(Value((num(get(K_8057, NM(90), SITE(2298))) * 3.0)), seed2_8062);
(void)({ const Value t3806 = get(K_8057, NM(365), SITE(2299)); set(c2_8063, NM(146), t3806, SITE(2300)); t3806; });
(void)({ const double t3807 = Jmax(0.8, (0.07 * num(m3_8060))); set(c2_8063, NM(147), Value(t3807), SITE(2301)); t3807; });
(void)({ const Value t3808 = c2_8063; invoke(t3808, NM(148), SITE(2302), nullptr, uint32_t(0)); });
(void)({ const Value t3809 = c2_8063; ({ const Value t3810[] = {x_8058, y_8059}; invoke(t3809, NM(149), SITE(2303), t3810, uint32_t(2)); }); });
(void)({ const Value t3811 = c2_8063; ({ const Value t3812[] = {x_8058, Value((num(y_8059) - (h4_8061 * num(m3_8060))))}; invoke(t3811, NM(62), SITE(2304), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = c2_8063; invoke(t3813, NM(150), SITE(2305), nullptr, uint32_t(0)); });
double d_8071 = (-Jsign(num(({ const Value t3814 = get(get(K_8057, NM(309), SITE(2306)), NM(398), SITE(2307)); truthy(t3814) ? t3814 : Value(1.0); }))));
for (Walk t3815((equal(get(get(get(K_8057, NM(308), SITE(2308)), NM(287), SITE(2309)), NM(1), SITE(2310)), TX(12)) ? (truthy(Jmod(num(seed2_8062), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8068}), listed({Value(0.5), Value(1.0), ({ const Value t3818 = ({ const Value t3817[] = {K_8057}; call(G.near2_457, undefined, t3817, uint32_t(1)); }); ({ const Value t3819[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3818, undefined, t3819, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3821 = ({ const Value t3820[] = {K_8057}; call(G.near2_457, undefined, t3820, uint32_t(1)); }); ({ const Value t3822[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3821, undefined, t3822, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8067}), listed({Value(0.67), Value(1.0), ({ const Value t3824 = ({ const Value t3823[] = {K_8057}; call(G.near2_457, undefined, t3823, uint32_t(1)); }); ({ const Value t3825[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3824, undefined, t3825, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8062), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8067}), listed({Value(0.5), Value(1.0), wh_8068})}) : listed({listed({Value(0.0), Value(0.33), red_8067}), listed({Value(0.33), Value(0.67), wh_8068}), listed({Value(0.67), Value(1.0), red_8067})})))); t3815.next();) { const Value t3816 = listOf(t3815.now()); Value a2_8072 = element(t3816, 0.0); Value b_8073 = element(t3816, 1.0); Value col_8074 = element(t3816, 2.0);
{
(void)({ const Value t3826 = col_8074; set(c2_8063, NM(49), t3826, SITE(2311)); t3826; });
(void)({ const Value t3827 = c2_8063; invoke(t3827, NM(148), SITE(2312), nullptr, uint32_t(0)); });
double H5_8075 = (1.1 * num(m3_8060));
{ double e_8076 = 0.0;
for (; (e_8076 <= 6.0); (e_8076 = (e_8076 + 1.0))) {
(void)({ const Value t3829 = c2_8063; ({ const Value t3830[] = {add(x_8058, Value((((d_8071 * e_8076) / 6.0) * w_8069))), Value(({ double t3834 = ({ double t3833 = ({ double t3831 = (num(y_8059) - (h4_8061 * num(m3_8060))); (t3831 + (num(a2_8072) * H5_8075)); }); (t3833 + (({ double t3832 = ((std::sin((num(t_8070) - e_8076)) * 0.07) * num(m3_8060)); (t3832 * e_8076); }) / 3.0)); }); (t3834 + ((e_8076 * 0.04) * num(m3_8060))); }))}; invoke(t3829, NM(62), SITE(2313), t3830, uint32_t(2)); }); });
} }
{ double e_8077 = 6.0;
for (; (e_8077 >= 0.0); (e_8077 = (e_8077 - 1.0))) {
(void)({ const Value t3836 = c2_8063; ({ const Value t3837[] = {add(x_8058, Value((((d_8071 * e_8077) / 6.0) * w_8069))), Value(({ double t3841 = ({ double t3840 = ({ double t3838 = (num(y_8059) - (h4_8061 * num(m3_8060))); (t3838 + (num(b_8073) * H5_8075)); }); (t3840 + (({ double t3839 = ((std::sin((num(t_8070) - e_8077)) * 0.07) * num(m3_8060)); (t3839 * e_8077); }) / 3.0)); }); (t3841 + ((e_8077 * 0.04) * num(m3_8060))); }))}; invoke(t3836, NM(62), SITE(2314), t3837, uint32_t(2)); }); });
} }
(void)({ const Value t3842 = c2_8063; invoke(t3842, NM(74), SITE(2315), nullptr, uint32_t(0)); });
}
}
(void)({ mixc12_8066; undefined; });
(void)({ css11_8064; undefined; });
(void)({ L2_8065; undefined; });
return undefined;
}
// q2 12291
Value f331(Value l_8116, Value f3_8117, Value s2_8118, Value c2_8083, Value x_8079, Value m3_8081, Value y_8080) { if (missing(s2_8118)) s2_8118 = Value(true); 
(void)({ const Value t3989 = c2_8083; invoke(t3989, NM(148), SITE(2403), nullptr, uint32_t(0)); });
(void)({ const Value t3990 = l_8116; ({ const Value t3991[] = {Value(function(w332, "", 2, {c2_8083, x_8079, m3_8081, y_8080}, 2))}; invoke(t3990, NM(12), SITE(2404), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = c2_8083; invoke(t3992, NM(158), SITE(2405), nullptr, uint32_t(0)); });
(void)({ const Value t3993 = f3_8117; set(c2_8083, NM(49), t3993, SITE(2406)); t3993; });
(void)({ const Value t3994 = c2_8083; invoke(t3994, NM(74), SITE(2407), nullptr, uint32_t(0)); });
if (truthy(s2_8118)) {
(void)({ const Value t3995 = c2_8083; invoke(t3995, NM(150), SITE(2408), nullptr, uint32_t(0)); });
}
return undefined;
}
// H5 14006
Value f350(Value X_8291, Value world_8277) { 
return ({ const Value t4454 = world_8277; ({ const Value t4455[] = {X_8291}; invoke(t4454, NM(481), SITE(2736), t4455, uint32_t(1)); }); });
}
// function 15976
Value w370(const Call& c) { (void)c;     Value v_8462 = c[0]; 
return Value((num(v_8462) * 0.85));
}
// ok2 17927
Value f479(Value q2_9009, Value p_9007) { 
return ({ const Value t5819 = p_9007; ({ const Value t5820[] = {Value(function(w480, "", 1, {q2_9009}, 2))}; invoke(t5819, NM(426), SITE(3601), t5820, uint32_t(1)); }); });
}
Value w479(const Call& c) { (void)c; const Value p_9007 = c.fn->held_()[0]; return Value(f479(c[0], p_9007)); }
// function 18400
Value w504(const Call& c) { (void)c;     Value R3_9096 = c[0]; 
return ({ const Value t5958 = get(R3_9096, NM(620), SITE(3737)); truthy(t5958) ? t5958 : Value(0.0); });
}
// function 19163
Value w562(const Call& c) { (void)c;     Value x_9467 = c[0]; 
return x_9467;
}
// text 27112
Value w757(const Call& c) { (void)c; Value self = c.self;  const Value K_11198 = c.fn->held_()[0]; const double m3_11213 = num(c.fn->held_()[1]); const Value c2_11201 = c.fn->held_()[2];  Value t_11245 = c[0]; Value x_11246 = c[1]; Value y_11247 = c[2]; Value h4_11248 = c[3]; Value col_11249 = c[4]; Value t12223 = c[5]; if (t12223.undef()) t12223 = Value(600.0); Value w_11250 = t12223; Value t12224 = c[6]; if (t12224.undef()) t12224 = TX(35); Value al_11251 = t12224; 
(void)({ const Value t12227 = ({ const Value t12225 = K_11198; ({ const Value t12226[] = {Value(Jmax(7.0, (num(h4_11248) * m3_11213))), w_11250}; invoke(t12225, NM(407), SITE(7845), t12226, uint32_t(2)); }); }); set(c2_11201, NM(48), t12227, SITE(7846)); t12227; });
(void)({ const Value t12228 = al_11251; set(c2_11201, NM(52), t12228, SITE(7847)); t12228; });
(void)({ const Value t12229 = col_11249; set(c2_11201, NM(49), t12229, SITE(7848)); t12229; });
(void)({ const Value t12230 = c2_11201; ({ const Value t12231[] = {t_11245, ({ const Value t12232 = self; ({ const Value t12233[] = {x_11246}; invoke(t12232, NM(300), SITE(7849), t12233, uint32_t(1)); }); }), ({ const Value t12234 = self; ({ const Value t12235[] = {y_11247, x_11246}; invoke(t12234, NM(367), SITE(7850), t12235, uint32_t(2)); }); })}; invoke(t12230, NM(53), SITE(7851), t12231, uint32_t(3)); }); });
(void)({ const Value t12236 = TX(35); set(c2_11201, NM(52), t12236, SITE(7852)); t12236; });
return undefined;
}
// function 27829
Value w796(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value r_11420 = c.fn->held_()[2]; const Value box10_11416 = c.fn->held_()[3]; const Value out7_11417 = c.fn->held_()[4]; const Value c2_11408 = c.fn->held_()[5]; const Value K_11406 = c.fn->held_()[6]; const Value i_11407 = c.fn->held_()[7]; const Value ink_11415 = c.fn->held_()[8];  Value x_11448 = c[0]; Value q2_11449 = c[1]; 
if (truthy(get(look7_11418, NM(82), SITE(8178)))) {
(void)({ Value t12667 = add(TX(203), q2_11449); double t12668 = (G.TZ_920 + 0.9); double t12669 = (num(x_11448) - 2.4); Value t12670 = add(x_11448, Value(2.4)); f790(t12667, Value(t12668), t12669, t12670, 6.0, Value(function(w797, "", 2, {look7_11418, P14_11419, x_11448}, 2)), MISSING, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
}
(void)({ Value t12671 = add(TX(675), q2_11449); double t12672 = (G.TZ_920 - 0.02); double t12673 = (num(x_11448) - 1.6); Value t12674 = add(x_11448, Value(1.6)); f790(t12671, Value(t12672), t12673, t12674, 2.0, Value(function(w798, "", 2, {look7_11418, P14_11419, x_11448, r_11420, q2_11449, i_11407}, 2)), MISSING, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
if (truthy(get(look7_11418, NM(82), SITE(8179)))) {
(void)({ Value t12675 = add(TX(676), q2_11449); double t12676 = (G.TZ_920 - 0.8); double t12677 = (num(x_11448) - 2.4); Value t12678 = add(x_11448, Value(2.4)); f790(t12675, Value(t12676), t12677, t12678, 6.0, Value(function(w799, "", 2, {look7_11418, P14_11419, x_11448}, 2)), MISSING, box10_11416, out7_11417, c2_11408, K_11406, i_11407, ink_11415); });
}
return undefined;
}
// function 28392
static Sleeper g843(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11655 = c[0]; 
Value l_11656 = ({ const Value t13482[] = {S37_11655, listed({TX(897), TX(683), TX(16)}), ({ const Value t13483 = S37_11655; ({ const Value t13484[] = {Value(2.0), Value(3.0)}; invoke(t13483, NM(896), SITE(8575), t13484, uint32_t(2)); }); })}; call(G.group_943, undefined, t13482, uint32_t(3)); });
(void)({ const Value t13485 = l_11656; ({ const Value t13486[] = {Value(function(w844, "", 1, {}, 2))}; invoke(t13485, NM(12), SITE(8576), t13486, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13487 = S37_11655; ({ Arr* t13488 = array(1); spread(t13488, ({ const Value t13489 = l_11656; ({ const Value t13490[] = {Value(function(w845, "", 2, {S37_11655}, 2))}; invoke(t13489, NM(41), SITE(8577), t13490, uint32_t(1)); }); })); const Value t13488r = invoke(t13487, NM(396), SITE(8578), t13488->a, uint32_t(t13488->n)); keep(t13488); t13488r; }); })});
if (truthy(({ const Value t13491 = S37_11655; ({ const Value t13492[] = {Value(0.5)}; invoke(t13491, NM(702), SITE(8579), t13492, uint32_t(1)); }); }))) {
(void)({ const Value t13493 = S37_11655; ({ const Value t13494[] = {TX(944), Value((-22.0)), element(l_11656, 0.0)}; invoke(t13493, NM(879), SITE(8580), t13494, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13495 = S37_11655; ({ Arr* t13496 = array(1); spread(t13496, ({ const Value t13497 = l_11656; ({ const Value t13498[] = {Value(function(w846, "", 1, {}, 2))}; invoke(t13497, NM(41), SITE(8581), t13498, uint32_t(1)); }); })); const Value t13496r = invoke(t13495, NM(396), SITE(8582), t13496->a, uint32_t(t13496->n)); keep(t13496); t13496r; }); })});
(void)(co_await Each{({ const Value t13499 = S37_11655; ({ Arr* t13500 = array(1); spread(t13500, ({ const Value t13501 = l_11656; ({ const Value t13502[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13501, NM(41), SITE(8583), t13502, uint32_t(1)); }); })); const Value t13500r = invoke(t13499, NM(396), SITE(8584), t13500->a, uint32_t(t13500->n)); keep(t13500); t13500r; }); })});
co_return undefined;
}
Value w843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28437
Value w851(const Call& c) { (void)c;   const Value S37_11671 = c.fn->held_()[0];  Value a2_11673 = c[0]; Value i_11674 = c[1]; 
return ({ const Value t13625 = a2_11673; ({ const Value t13626[] = {add(Value((num(get(S37_11671, NM(0), SITE(8667))) - 1.5)), i_11674), get(S37_11671, NM(298), SITE(8668))}; invoke(t13625, NM(895), SITE(8669), t13626, uint32_t(2)); }); });
}
// function 28523
static Sleeper g871(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11713 = c[0]; 
Value l_11714 = ({ const Value t13785[] = {S37_11713, Value(function(w872, "", 1, {}, 2)), Value(2.0)}; call(G.group_943, undefined, t13785, uint32_t(3)); });
(void)(co_await Each{({ const Value t13786 = S37_11713; ({ Arr* t13787 = array(1); spread(t13787, ({ const Value t13788 = l_11714; ({ const Value t13789[] = {Value(function(w873, "", 2, {S37_11713}, 2))}; invoke(t13788, NM(41), SITE(8776), t13789, uint32_t(1)); }); })); const Value t13787r = invoke(t13786, NM(396), SITE(8777), t13787->a, uint32_t(t13787->n)); keep(t13787); t13787r; }); })});
(void)(co_await Each{({ const Value t13790 = element(l_11714, 0.0); ({ const Value t13791[] = {TX(971), Value(5.0), made(SHAPE(94), {TX(971)})}; invoke(t13790, NM(899), SITE(8778), t13791, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13792 = element(l_11714, 1.0); ({ const Value t13793[] = {TX(484), Value(3.0)}; invoke(t13792, NM(899), SITE(8779), t13793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13794 = S37_11713; ({ Arr* t13795 = array(1); spread(t13795, ({ const Value t13796 = l_11714; ({ const Value t13797[] = {Value(function(w874, "", 1, {}, 2))}; invoke(t13796, NM(41), SITE(8780), t13797, uint32_t(1)); }); })); const Value t13795r = invoke(t13794, NM(396), SITE(8781), t13795->a, uint32_t(t13795->n)); keep(t13795); t13795r; }); })});
(void)(co_await Each{({ const Value t13798 = S37_11713; ({ Arr* t13799 = array(1); spread(t13799, ({ const Value t13800 = l_11714; ({ const Value t13801[] = {Value(function(w875, "", 1, {}, 2))}; invoke(t13800, NM(41), SITE(8782), t13801, uint32_t(1)); }); })); const Value t13799r = invoke(t13798, NM(396), SITE(8783), t13799->a, uint32_t(t13799->n)); keep(t13799); t13799r; }); })});
(void)(co_await Each{({ const Value t13802 = S37_11713; ({ Arr* t13803 = array(1); spread(t13803, ({ const Value t13804 = l_11714; ({ const Value t13805[] = {Value(function(w876, "", 1, {}, 2))}; invoke(t13804, NM(41), SITE(8784), t13805, uint32_t(1)); }); })); const Value t13803r = invoke(t13802, NM(396), SITE(8785), t13803->a, uint32_t(t13803->n)); keep(t13803); t13803r; }); })});
co_return undefined;
}
Value w871(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g871(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28868
static Sleeper g930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11832 = c[0]; 
Value a2_11833 = ({ const Value t14501 = S37_11832; ({ const Value t14502[] = {TX(897), TX(35)}; invoke(t14501, NM(897), SITE(9264), t14502, uint32_t(2)); }); }); Value b_11834 = ({ const Value t14503 = S37_11832; ({ const Value t14504[] = {({ const Value t14505 = S37_11832; ({ const Value t14506[] = {TX(955), TX(732), TX(684)}; invoke(t14505, NM(896), SITE(9265), t14506, uint32_t(3)); }); }), TX(35)}; invoke(t14503, NM(897), SITE(9266), t14504, uint32_t(2)); }); });
(void)({ const Value t14507 = b_11834; const Value t14509 = get(t14507, NM(0), SITE(9267)); const double t14510 = (num(t14509) - 0.8); set(t14507, NM(0), Value(t14510), SITE(9268)); t14510; });
(void)(co_await Each{({ const Value t14511 = S37_11832; ({ const Value t14512[] = {({ const Value t14513 = a2_11833; ({ const Value t14514[] = {Value((num(get(S37_11832, NM(0), SITE(9269))) - 0.4)), get(S37_11832, NM(298), SITE(9270))}; invoke(t14513, NM(895), SITE(9271), t14514, uint32_t(2)); }); }), ({ const Value t14515 = b_11834; ({ const Value t14516[] = {add(get(S37_11832, NM(0), SITE(9272)), Value(0.3)), get(S37_11832, NM(298), SITE(9273))}; invoke(t14515, NM(895), SITE(9274), t14516, uint32_t(2)); }); })}; invoke(t14511, NM(396), SITE(9275), t14512, uint32_t(2)); }); })});
(void)({ const double t14517 = 1.0; set(a2_11833, NM(121), Value(t14517), SITE(9276)); t14517; });
(void)({ const double t14518 = 1.0; set(b_11834, NM(121), Value(t14518), SITE(9277)); t14518; });
(void)(co_await Each{({ const Value t14519 = S37_11832; ({ const Value t14520[] = {({ const Value t14521 = a2_11833; ({ const Value t14522[] = {TX(703), Value(6.0)}; invoke(t14521, NM(899), SITE(9278), t14522, uint32_t(2)); }); }), ({ const Value t14523 = b_11834; ({ const Value t14524[] = {TX(803), Value(6.0)}; invoke(t14523, NM(899), SITE(9279), t14524, uint32_t(2)); }); })}; invoke(t14519, NM(396), SITE(9280), t14520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14525 = S37_11832; ({ const Value t14526[] = {({ const Value t14527 = b_11834; ({ const Value t14528[] = {TX(1027), Value(2.0)}; invoke(t14527, NM(899), SITE(9281), t14528, uint32_t(2)); }); }), ({ const Value t14529 = a2_11833; ({ const Value t14530[] = {TX(742), Value(2.0)}; invoke(t14529, NM(899), SITE(9282), t14530, uint32_t(2)); }); })}; invoke(t14525, NM(396), SITE(9283), t14526, uint32_t(2)); }); })});
(void)({ const Value t14531 = S37_11832; ({ const Value t14532[] = {TX(1027), Value((-18.0)), b_11834}; invoke(t14531, NM(879), SITE(9284), t14532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14533 = S37_11832; ({ const Value t14534[] = {({ const Value t14535 = a2_11833; ({ const Value t14536[] = {Value(1.0)}; invoke(t14535, NM(901), SITE(9285), t14536, uint32_t(1)); }); }), ({ const Value t14537 = b_11834; ({ const Value t14538[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t14537, NM(901), SITE(9286), t14538, uint32_t(2)); }); })}; invoke(t14533, NM(396), SITE(9287), t14534, uint32_t(2)); }); })});
co_return undefined;
}
Value w930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28991
Value w952(const Call& c) { (void)c;     Value a2_11876 = c[0]; 
return ({ const Value t14789 = a2_11876; ({ const Value t14790[] = {TX(802), Value(2.0)}; invoke(t14789, NM(899), SITE(9471), t14790, uint32_t(2)); }); });
}
// function 29531
Value w1041(const Call& c) { (void)c;     Value a2_12064 = c[0]; 
return ({ const Value t16032 = a2_12064; ({ const Value t16033[] = {TX(985), Value(3.0)}; invoke(t16032, NM(899), SITE(10275), t16033, uint32_t(2)); }); });
}
// sniff 31864
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12751 = c[0]; Value d_12752 = c[1]; Value t20939 = c[2]; if (t20939.undef()) t20939 = Value(2.0); Value n3_12753 = t20939; 
(void)({ const bool t20940 = true; set(d_12752, NM(900), Value(t20940), SITE(13541)); t20940; });
{ double i_12754 = 0.0;
for (; less(Value(i_12754), n3_12753, 0); (i_12754 = (i_12754 + 1.0))) {
{
(void)(co_await Each{({ const Value t20942 = d_12752; ({ const Value t20943[] = {({ Value t20946 = get(d_12752, NM(0), SITE(13542)); add(t20946, ({ const Value t20944 = S37_12751; ({ const Value t20945[] = {Value((-0.9)), Value(0.9)}; invoke(t20944, NM(304), SITE(13543), t20945, uint32_t(2)); }); })); }), ({ Value t20949 = get(d_12752, NM(298), SITE(13544)); add(t20949, ({ const Value t20947 = S37_12751; ({ const Value t20948[] = {Value((-0.2)), Value(0.2)}; invoke(t20947, NM(304), SITE(13545), t20948, uint32_t(2)); }); })); }), made(SHAPE(171), {Value(0.7)})}; invoke(t20942, NM(895), SITE(13546), t20943, uint32_t(3)); }); })});
(void)({ const double t20950 = 1.0; set(d_12752, NM(737), Value(t20950), SITE(13547)); t20950; });
(void)(co_await Each{({ const Value t20951 = S37_12751; ({ const Value t20952[] = {({ const Value t20953 = S37_12751; ({ const Value t20954[] = {Value(0.8), Value(2.2)}; invoke(t20953, NM(304), SITE(13548), t20954, uint32_t(2)); }); })}; invoke(t20951, NM(831), SITE(13549), t20952, uint32_t(1)); }); })});
(void)({ const double t20955 = 0.0; set(d_12752, NM(737), Value(t20955), SITE(13550)); t20955; });
}
} }
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33290
Value w1340(const Call& c) { (void)c;     Value p_12901 = c[0]; Value q2_12902 = c[1]; 
return Value(({ Value t21772 = element(q2_12902, 1.0); (num(t21772) - num(element(p_12901, 1.0))); }));
}
// function 33550
Value w1384(const Call& c) { (void)c;   const Value S37_12996 = c.fn->held_()[0];  Value a2_13003 = c[0]; 
return ({ const Value t22403 = a2_13003; ({ const Value t22404[] = {({ const Value t22405 = S37_12996; ({ const Value t22406[] = {TX(1126), TX(800), TX(1345)}; invoke(t22405, NM(896), SITE(14501), t22406, uint32_t(3)); }); }), Value(7.0)}; invoke(t22403, NM(899), SITE(14502), t22404, uint32_t(2)); }); });
}
// function 33573
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13006 = c.fn->held_()[0]; const Value a2_13007 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22452 = S37_13006; ({ const Value t22453[] = {Value(1.0)}; invoke(t22452, NM(831), SITE(14538), t22453, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22454 = a2_13007; ({ const Value t22455[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t22454, NM(901), SITE(14539), t22455, uint32_t(2)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// build2 37794
Value f1475(Value d_13596, Value p_13597, Value foot7_13598, double s2_13599, Value gloss_13600) { Globals& G = *now_; 
double x02_13601 = (num(element(get(d_13596, NM(617), SITE(15716)), 0.0)) - 4.0); Value high4_13602 = add(({ const Value t23791 = get(d_13596, NM(978), SITE(15717)); truthy(t23791) ? t23791 : get(d_13596, NM(543), SITE(15718)); }), Value(4.0)); double W6_13603 = std::ceil((((num(element(get(d_13596, NM(617), SITE(15719)), 1.0)) - x02_13601) + 4.0) * s2_13599)); double H5_13604 = std::ceil((num(high4_13602) * s2_13599)); double cm_13605 = (1.0 / s2_13599);
Value M6_13607 = f1476(get(p_13597, NM(901), SITE(15720)), W6_13603, H5_13604, s2_13599, x02_13601, high4_13602); Value G14_13608 = f1476(get(p_13597, NM(392), SITE(15721)), W6_13603, H5_13604, s2_13599, x02_13601, high4_13602);
Value top2_13610 = ({ const Value t23792[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15722)), t23792, uint32_t(1)); }); Value sill3_13611 = ({ const Value t23793[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15723)), t23793, uint32_t(1)); }); Value S37_13612 = ({ const Value t23794[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15724)), t23794, uint32_t(1)); }); Value ledge_13613 = ({ const Value t23795[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15725)), t23795, uint32_t(1)); });
bool any2_13614 = false; double a0_13615 = W6_13603; double a1_13616 = 0.0;
{ double x_13649 = 0.0;
for (; (x_13649 < W6_13603); (x_13649 = (x_13649 + 1.0))) {
{
double t_13650 = (-1.0); double g_13651 = (-1.0); double any__13652 = 0.0;
{ double y_13653 = 0.0;
for (; (y_13653 < H5_13604); (y_13653 = (y_13653 + 1.0))) {
{
double n3_13654 = ((({ double t23798 = (y_13653 * W6_13603); (t23798 + x_13649); }) * 4.0) + 3.0);
if (less(element(M6_13607, n3_13654), Value(128.0), 1)) {
{
if ((t_13650 < 0.0)) {
(void)(t_13650 = y_13653);
}
}
}
if (less(element(G14_13608, n3_13654), Value(128.0), 1)) {
{
(void)(g_13651 = y_13653);
(any__13652 = (any__13652 + 1.0));
}
}
}
} }
(void)({ double t23800 = x_13649; ({ const Value t23799 = ((t_13650 < 0.0) ? foot7_13598 : Value(f1477(t_13650, high4_13602, cm_13605))); put(top2_13610, Value(t23800), t23799); t23799; }); });
if ((t_13650 >= 0.0)) {
{
(void)(any2_13614 = true);
(void)(a0_13615 = ({ double t23801 = a0_13615; Jmin(t23801, x_13649); }));
(void)(a1_13616 = x_13649);
}
}
(void)({ double t23804 = x_13649; ({ const double t23803 = (((g_13651 >= 0.0) && (any__13652 > (3.0 * s2_13599))) ? ({ Value t23802 = element(top2_13610, x_13649); Jmin(num(t23802), (f1477(g_13651, high4_13602, cm_13605) - 2.5)); }) : (-1.0)); put(S37_13612, Value(t23804), Value(t23803)); t23803; }); });
(void)({ double t23806 = x_13649; ({ const double t23805 = (less(element(S37_13612, x_13649), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_13613, Value(t23806), Value(t23805)); t23805; }); });
}
} }
if (!any2_13614) {
return null;
}
{ double x_13655 = 0.0;
for (; ({ double t23808 = x_13655; (t23808 < a0_13615); }); (x_13655 = (x_13655 + 1.0))) {
(void)({ double t23810 = x_13655; ({ const Value t23809 = element(top2_13610, a0_13615); put(top2_13610, Value(t23810), t23809); t23809; }); });
} }
{ double x_13656 = (a1_13616 + 1.0);
for (; (x_13656 < W6_13603); (x_13656 = (x_13656 + 1.0))) {
(void)({ double t23813 = x_13656; ({ const Value t23812 = element(top2_13610, a1_13616); put(top2_13610, Value(t23813), t23812); t23812; }); });
} }
{
Value R3_13657 = Value(array());
{ double x_13658 = 0.0;
for (; (x_13658 < W6_13603); (x_13658 = (x_13658 + 1.0))) {
if (truthy(element(ledge_13613, x_13658))) {
{
double b_13659 = x_13658;
while (truthy(({ const bool t23815 = (b_13659 < W6_13603); !t23815 ? Value(t23815) : element(ledge_13613, b_13659); }))) {
(b_13659 = (b_13659 + 1.0));
}
if (truthy(({ const Value t23819 = lengthOf(R3_13657, SITE(15726)); !truthy(t23819) ? t23819 : Value((({ double t23818 = x_13658; (t23818 - num(element(({ const Value t23816 = R3_13657; ({ const Value t23817[] = {Value((-1.0))}; invoke(t23816, NM(6), SITE(15727), t23817, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_13599))); }))) {
(void)({ Value t23823 = ({ const Value t23820 = R3_13657; ({ const Value t23821[] = {Value((-1.0))}; invoke(t23820, NM(6), SITE(15728), t23821, uint32_t(1)); }); }); ({ const double t23822 = b_13659; put(t23823, Value(1.0), Value(t23822)); t23822; }); });
} else {
(void)({ const Value t23824 = R3_13657; ({ const Value t23825[] = {listed({Value(x_13658), Value(b_13659)})}; invoke(t23824, NM(5), SITE(15729), t23825, uint32_t(1)); }); });
}
(void)(x_13658 = b_13659);
}
}
} }
if (less(lengthOf(R3_13657, SITE(15730)), Value(1.0), 1)) {
{
Value main_13660 = ({ const Value t23826 = R3_13657; ({ const Value t23827[] = {Value(function(w1478, "", 2, {}, 2))}; invoke(t23826, NM(613), SITE(15731), t23827, uint32_t(1)); }); });
for (Walk t23828(R3_13657); t23828.next();) { Value r_13663 = t23828.now();
if (!equal(r_13663, main_13660)) {
{ Value x_13664 = element(r_13663, 0.0);
for (; ({ Value t23830 = x_13664; less(t23830, element(r_13663, 1.0), 0); }); (x_13664 = Value((num(x_13664) + 1.0)))) {
{
(void)({ const double t23831 = 0.0; put(ledge_13613, x_13664, Value(t23831)); t23831; });
(void)({ const double t23832 = (-1.0); put(S37_13612, x_13664, Value(t23832)); t23832; });
}
} }
}
}
}
}
}
Value g0_13617 = ({ const Value t23833 = ledge_13613; ({ const Value t23834[] = {Value(1.0)}; invoke(t23833, NM(471), SITE(15732), t23834, uint32_t(1)); }); }); Value g1_13618 = ({ const Value t23835 = ledge_13613; ({ const Value t23836[] = {Value(1.0)}; invoke(t23835, NM(1009), SITE(15733), t23836, uint32_t(1)); }); });
if (less(g0_13617, Value(0.0), 3)) {
{
{ Value x_13665 = g0_13617;
for (; less(x_13665, g1_13618, 2); (x_13665 = Value((num(x_13665) + 1.0)))) {
if (!truthy(element(ledge_13613, x_13665))) {
{
Value b_13666 = x_13665;
while (!truthy(element(ledge_13613, b_13666))) {
(b_13666 = Value((num(b_13666) + 1.0)));
}
{ Value e_13667 = x_13665;
for (; ({ Value t23839 = e_13667; less(t23839, b_13666, 0); }); (e_13667 = Value((num(e_13667) + 1.0)))) {
{
(void)({ Value t23847 = e_13667; ({ const Value t23846 = ({ Value t23845 = element(S37_13612, (num(x_13665) - 1.0)); add(t23845, Value(({ double t23844 = ({ double t23842 = ({ Value t23840 = element(S37_13612, b_13666); (num(t23840) - num(element(S37_13612, (num(x_13665) - 1.0)))); }); (t23842 * (({ Value t23841 = e_13667; (num(t23841) - num(x_13665)); }) + 1.0)); }); (t23844 / (({ Value t23843 = b_13666; (num(t23843) - num(x_13665)); }) + 1.0)); }))); }); put(S37_13612, t23847, t23846); t23846; }); });
(void)({ const double t23848 = 1.0; put(ledge_13613, e_13667, Value(t23848)); t23848; });
}
} }
}
}
} }
}
}
Value waist_13619 = ({ const Value t23849 = get(d_13596, NM(1010), SITE(15734)); truthy(t23849) ? t23849 : Value((num(get(d_13596, NM(543), SITE(15735))) * 0.62)); });
{ double x_13668 = 0.0;
for (; (x_13668 < W6_13603); (x_13668 = (x_13668 + 1.0))) {
if (less(element(S37_13612, x_13668), Value(0.0), 0)) {
{
Value g_13669 = (less(g0_13617, Value(0.0), 3) ? element(S37_13612, (less(Value(x_13668), g0_13617, 0) ? g0_13617 : g1_13618)) : waist_13619);
(void)({ double t23854 = x_13668; ({ const double t23853 = ({ Value t23852 = element(top2_13610, x_13668); Jmin(num(t23852), num((({ Value t23851 = element(top2_13610, x_13668); less(t23851, add(g_13669, Value(14.0)), 1); }) ? g_13669 : Value(Jmax(num(waist_13619), num(g_13669)))))); }); put(S37_13612, Value(t23854), Value(t23853)); t23853; }); });
}
}
} }
(void)({ const Value t23855[] = {S37_13612, Value(W6_13603), Value(Jround(((truthy(gloss_13600) ? 24.0 : 12.0) * s2_13599)))}; call(G.blur_1074, undefined, t23855, uint32_t(3)); });
(void)({ const Value t23856[] = {ledge_13613, Value(W6_13603), Value(Jround(((truthy(gloss_13600) ? 14.0 : 8.0) * s2_13599)))}; call(G.blur_1074, undefined, t23856, uint32_t(3)); });
Value roof4_13620 = ({ const Value t23857[] = {({ const Value t23858 = global(NM(624), SITE(15736)); ({ const Value t23859[] = {top2_13610}; invoke(t23858, NM(320), SITE(15737), t23859, uint32_t(1)); }); }), Value(W6_13603), Value(Jround((2.0 * s2_13599)))}; call(G.blur_1074, undefined, t23857, uint32_t(3)); }); Value lean4_13621 = ({ const Value t23860[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15738)), t23860, uint32_t(1)); });
{ double x_13670 = 0.0;
for (; (x_13670 < W6_13603); (x_13670 = (x_13670 + 1.0))) {
{
double e_13671 = Jround((3.0 * s2_13599)); double a2_13672 = Jmax(0.0, (x_13670 - e_13671)); double b_13673 = Jmin((W6_13603 - 1.0), (x_13670 + e_13671));
(void)({ double t23864 = x_13670; ({ const double t23863 = (({ Value t23862 = element(roof4_13620, b_13673); (num(t23862) - num(element(roof4_13620, a2_13672))); }) / ((b_13673 - a2_13672) * cm_13605)); put(lean4_13621, Value(t23864), Value(t23863)); t23863; }); });
(void)({ double t23867 = x_13670; ({ const double t23866 = ({ Value t23865 = element(S37_13612, x_13670); Jmin(num(t23865), num(element(top2_13610, x_13670))); }); put(S37_13612, Value(t23867), Value(t23866)); t23866; }); });
}
} }
Value row7_13622 = ({ const Value t23868[] = {Value(W6_13603)}; construct(global(NM(624), SITE(15739)), t23868, uint32_t(1)); }); Value light4_13623 = ({ const Value t23869[] = {Value(W6_13603), Value(H5_13604)}; construct(global(NM(1011), SITE(15740)), t23869, uint32_t(2)); }); Value gleam_13624 = (truthy(({ const Value t23876 = gloss_13600; !truthy(t23876) ? t23876 : ({ Value t23872; t23872 = ({ const Value t23874 = ({ const Value t23873 = get(p_13597, NM(1012), SITE(15742)); if (t23873.none()) goto L23871; get(t23873, NM(1013), SITE(15743)); }); if (t23874.none()) goto L23871; ({ const Value t23875[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23874, NM(8), SITE(15744), t23875, uint32_t(1)); }); }); L23871: t23872; }); })) ? ({ const Value t23870[] = {Value(W6_13603), Value(H5_13604)}; construct(global(NM(1011), SITE(15741)), t23870, uint32_t(2)); }) : null); Value shade8_13625 = ({ const Value t23877[] = {Value(W6_13603), Value(H5_13604)}; construct(global(NM(1011), SITE(15745)), t23877, uint32_t(2)); }); Value L2_13626 = get(light4_13623, NM(724), SITE(15746)); Value D9_13627 = get(shade8_13625, NM(724), SITE(15747)); double norm3_13628 = std::sin((48.0 * G.RAD3_1067)); Value wheels2_13629 = ({ const Value t23878 = get(d_13596, NM(683), SITE(15748)); ({ const Value t23879[] = {Value(function(w1480, "", 1, {}, 2))}; invoke(t23878, NM(41), SITE(15749), t23879, uint32_t(1)); }); }); Value e0_13630 = element(get(d_13596, NM(617), SITE(15750)), 0.0); Value e1_13631 = element(get(d_13596, NM(617), SITE(15751)), 1.0);
Value F6_13632 = ({ const Value t23880[] = {Value((W6_13603 * H5_13604))}; construct(global(NM(624), SITE(15752)), t23880, uint32_t(1)); }); Value Q_13633 = ({ const Value t23881[] = {Value((W6_13603 * H5_13604))}; construct(global(NM(624), SITE(15753)), t23881, uint32_t(1)); });
Value COS_13634 = ({ const Value t23882[] = {Value(W6_13603)}; construct(global(NM(539), SITE(15754)), t23882, uint32_t(1)); }); Value BACK6_13635 = ({ const Value t23883[] = {Value(W6_13603)}; construct(global(NM(539), SITE(15755)), t23883, uint32_t(1)); }); Value PIL_13636 = ({ const Value t23884[] = {Value(W6_13603)}; construct(global(NM(539), SITE(15756)), t23884, uint32_t(1)); }); Value TURN_13637 = ({ const Value t23885[] = {Value(W6_13603)}; construct(global(NM(539), SITE(15757)), t23885, uint32_t(1)); }); Value FLAT2_13638 = ({ const Value t23886[] = {Value(W6_13603)}; construct(global(NM(539), SITE(15758)), t23886, uint32_t(1)); }); Value NEAR3_13639 = ({ const Value t23887 = wheels2_13629; ({ const Value t23888[] = {Value(function(w1481, "", 1, {Value(x02_13601), Value(cm_13605), Value(W6_13603)}, 2))}; invoke(t23887, NM(41), SITE(15759), t23888, uint32_t(1)); }); });
{ double x_13678 = 0.0;
for (; (x_13678 < W6_13603); (x_13678 = (x_13678 + 1.0))) {
{
double xc_13679 = (x02_13601 + (x_13678 * cm_13605));
(void)({ double t23892 = x_13678; ({ const double t23891 = (1.0 / std::sqrt((1.0 + ({ Value t23890 = element(lean4_13621, x_13678); (num(t23890) * num(element(lean4_13621, x_13678))); })))); put(COS_13634, Value(t23892), Value(t23891)); t23891; }); });
(void)({ double t23894 = x_13678; ({ const double t23893 = Jmax(12.0, (num(element(S37_13612, x_13678)) - num(foot7_13598))); put(BACK6_13635, Value(t23894), Value(t23893)); t23893; }); });
(void)({ double t23900 = x_13678; ({ const double t23899 = ({ double t23898 = ({ Value t23895 = element(ledge_13613, x_13678); (num(t23895) * (1.0 - num(element(ledge_13613, x_13678)))); }); (t23898 * num(({ const Value t23896[] = {Value(4.0), Value(14.0), Value(({ Value t23897 = element(top2_13610, x_13678); (num(t23897) - num(element(S37_13612, x_13678))); }))}; call(G.soft2_1069, undefined, t23896, uint32_t(3)); }))); }); put(PIL_13636, Value(t23900), Value(t23899)); t23899; }); });
(void)({ double t23906 = x_13678; ({ const double t23905 = (less(g0_13617, Value(0.0), 3) ? ({ double t23904 = (1.0 - num(({ const Value t23901[] = {Value(0.1), Value(0.9), element(ledge_13613, x_13678)}; call(G.soft2_1069, undefined, t23901, uint32_t(3)); }))); (t23904 * num(({ const Value t23902[] = {Value(10.0), Value(30.0), Value(({ Value t23903 = element(top2_13610, x_13678); (num(t23903) - num(element(S37_13612, x_13678))); }))}; call(G.soft2_1069, undefined, t23902, uint32_t(3)); }))); }) : 0.0); put(FLAT2_13638, Value(t23906), Value(t23905)); t23905; }); });
(void)({ double t23911 = x_13678; ({ const double t23910 = (58.0 * ({ double t23909 = (1.0 - num(({ const Value t23907[] = {Value(0.0), Value(42.0), Value((num(e1_13631) - xc_13679))}; call(G.soft2_1069, undefined, t23907, uint32_t(3)); }))); (t23909 - (1.0 - num(({ const Value t23908[] = {Value(0.0), Value(34.0), Value((xc_13679 - num(e0_13630)))}; call(G.soft2_1069, undefined, t23908, uint32_t(3)); })))); })); put(TURN_13637, Value(t23911), Value(t23910)); t23910; }); });
}
} }
{ double y_13680 = 0.0;
for (; (y_13680 < H5_13604); (y_13680 = (y_13680 + 1.0))) {
{ double x_13681 = 0.0;
for (; (x_13681 < W6_13603); (x_13681 = (x_13681 + 1.0))) {
{
double yc_13682 = f1477(y_13680, high4_13602, cm_13605); Value T4_13683 = element(top2_13610, x_13681); Value sh2_13684 = element(S37_13612, x_13681); Value c2_13685 = element(COS_13634, x_13681);
Value f3_13686 = undefined;
if (less(Value(yc_13682), sh2_13684, 2)) {
{
Value u_13689 = ({ const Value t23914[] = {Value(({ double t23915 = (num(sh2_13684) - yc_13682); (t23915 / num(element(BACK6_13635, x_13681))); }))}; call(G.clamp7_1068, undefined, t23914, uint32_t(1)); });
(void)(f3_13686 = (less(u_13689, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_13689)) / 0.07))) : ({ const Value t23916[] = {u_13689}; call(G.side_1072, undefined, t23916, uint32_t(1)); })));
}
} else {
(void)(f3_13686 = Value(({ double t23920 = (30.0 - (12.0 * num(({ const Value t23917[] = {Value(0.0), Value(7.0), Value((yc_13682 - num(sh2_13684)))}; call(G.soft2_1069, undefined, t23917, uint32_t(3)); })))); (t23920 + (6.0 * num(({ const Value t23918[] = {Value(({ double t23919 = (yc_13682 - num(sh2_13684)); (t23919 / Jmax(10.0, (num(T4_13683) - num(sh2_13684)))); }))}; call(G.clamp7_1068, undefined, t23918, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_13638, x_13681))) {
{
double u_13690 = ({ double t23921 = (num(sh2_13684) - yc_13682); (t23921 / num(element(BACK6_13635, x_13681))); }); Value v_13691 = ((u_13690 > 0.17) ? ({ const Value t23922[] = {({ const Value t23923[] = {Value(u_13690)}; call(G.clamp7_1068, undefined, t23923, uint32_t(1)); })}; call(G.side_1072, undefined, t23922, uint32_t(1)); }) : Value(({ double t23927 = (12.0 + (5.0 * num(({ const Value t23924[] = {Value(0.0), Value(0.17), Value((0.17 - u_13690))}; call(G.soft2_1069, undefined, t23924, uint32_t(3)); })))); (t23927 + (5.0 * num(({ const Value t23925[] = {Value(({ double t23926 = (yc_13682 - num(sh2_13684)); (t23926 / Jmax(10.0, (num(T4_13683) - num(sh2_13684)))); }))}; call(G.clamp7_1068, undefined, t23925, uint32_t(1)); })))); })));
(void)(f3_13686 = ({ Value t23929 = f3_13686; add(t23929, Value(({ double t23928 = (num(v_13691) - num(f3_13686)); (t23928 * num(element(FLAT2_13638, x_13681))); }))); }));
}
}
if (truthy(element(PIL_13636, x_13681))) {
(void)(f3_13686 = Value(({ Value t23932 = f3_13686; (num(t23932) - ({ double t23931 = (({ double t23930 = (truthy(gloss_13600) ? 3.0 : 13.0); (t23930 * std::exp((-Jpow(((yc_13682 - num(sh2_13684)) / 9.0), 2.0)))); }) * 4.0); (t23931 * num(element(PIL_13636, x_13681))); })); })));
}
double deep4_13687 = (((num(T4_13683) - yc_13682) * num(c2_13685)) - 0.5);
if ((deep4_13687 < 130.0)) {
{
double near11_13692 = ((deep4_13687 > 0.0) ? std::exp(((-deep4_13687) / 3.4)) : 1.0);
(void)(f3_13686 = ({ Value t23934 = f3_13686; add(t23934, Value(((({ double t23933 = (74.0 * num(c2_13685)); (t23933 - num(f3_13686)); }) * near11_13692) * 0.85))); }));
}
}
Value turn4_13688 = element(TURN_13637, x_13681);
{ double i_13693 = 0.0;
for (; ({ double t23936 = i_13693; less(Value(t23936), lengthOf(wheels2_13629, SITE(15760)), 0); }); (i_13693 = (i_13693 + 1.0))) {
{
Value at11_13694 = element(NEAR3_13639, i_13693);
if ((({ double t23937 = x_13681; less(Value(t23937), element(at11_13694, 0.0), 0); }) || ({ double t23938 = x_13681; less(Value(t23938), element(at11_13694, 1.0), 3); }))) {
continue;
}
Value w_13695 = element(wheels2_13629, i_13693); Value wx_13696 = element(w_13695, 0.0); Value wy_13697 = element(w_13695, 1.0); Value r_13698 = element(w_13695, 2.0); double dx_13699 = ((x02_13601 + (x_13681 * cm_13605)) - num(wx_13696)); double dy_13700 = (yc_13682 - num(wy_13697)); double q2_13701 = (Jhypot(dx_13699, dy_13700) - num(r_13698));
if (((q2_13701 > 44.0) || (q2_13701 < (-6.0)))) {
continue;
}
double b_13702 = (6.0 * std::exp((-Jpow(((q2_13701 - 14.0) / 11.0), 2.0)))); Value l_13703 = ({ const Value t23939 = add(Value(q2_13701), r_13698); truthy(t23939) ? t23939 : Value(1.0); });
(void)(f3_13686 = ({ Value t23940 = f3_13686; add(t23940, Value(((b_13702 * dy_13700) / num(l_13703)))); }));
(void)(turn4_13688 = ({ Value t23941 = turn4_13688; add(t23941, Value((((0.8 * b_13702) * dx_13699) / num(l_13703)))); }));
}
} }
(void)({ double t23945 = ({ double t23943 = (y_13680 * W6_13603); (t23943 + x_13681); }); ({ const Value t23944 = ({ const Value t23942[] = {f3_13686, Value((-78.0)), Value(82.0)}; call(G.clamp7_1068, undefined, t23942, uint32_t(3)); }); put(F6_13632, Value(t23945), t23944); t23944; }); });
(void)({ double t23948 = ({ double t23946 = (y_13680 * W6_13603); (t23946 + x_13681); }); ({ const Value t23947 = turn4_13688; put(Q_13633, Value(t23948), t23947); t23947; }); });
}
} }
} }
{ double y_13704 = 0.0;
for (; (y_13704 < H5_13604); (y_13704 = (y_13704 + 1.0))) {
for (Walk t23950(listed({F6_13632, Q_13633})); t23950.next();) { Value f3_13705 = t23950.now();
{
Value q2_13706 = ({ const Value t23951 = f3_13705; ({ const Value t23952[] = {Value((y_13704 * W6_13603)), Value(((y_13704 * W6_13603) + W6_13603))}; invoke(t23951, NM(410), SITE(15761), t23952, uint32_t(2)); }); });
(void)({ const Value t23953 = row7_13622; ({ const Value t23954[] = {q2_13706}; invoke(t23953, NM(328), SITE(15762), t23954, uint32_t(1)); }); });
(void)({ const Value t23955[] = {row7_13622, Value(W6_13603), Value(Jround(((truthy(gloss_13600) ? 6.0 : 2.0) * s2_13599)))}; call(G.blur_1074, undefined, t23955, uint32_t(3)); });
(void)({ const Value t23956 = q2_13706; ({ const Value t23957[] = {row7_13622}; invoke(t23956, NM(328), SITE(15763), t23957, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t23961 = gloss_13600; !truthy(t23961) ? t23961 : ({ Value t23959; t23959 = lengthOf(({ const Value t23960 = get(p_13597, NM(1012), SITE(15764)); if (t23960.none()) goto L23958; get(t23960, NM(1014), SITE(15765)); }), SITE(15766)); L23958: t23959; }); }))) {
{
Value E2_13707 = ({ Value t23962 = get(get(p_13597, NM(1012), SITE(15767)), NM(1014), SITE(15768)); f1454(t23962, get(d_13596, NM(683), SITE(15769)), W6_13603, H5_13604, s2_13599, x02_13601, high4_13602); });
{ double n3_13708 = 0.0;
for (; ({ double t23964 = n3_13708; less(Value(t23964), lengthOf(F6_13632, SITE(15770)), 0); }); (n3_13708 = (n3_13708 + 1.0))) {
(void)({ double t23968 = n3_13708; ({ const Value t23967 = ({ const Value t23965[] = {({ Value t23966 = element(F6_13632, n3_13708); add(t23966, element(E2_13707, n3_13708)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1068, undefined, t23965, uint32_t(3)); }); put(F6_13632, Value(t23968), t23967); t23967; }); });
} }
}
}
const Value t23974 = listOf((truthy(({ const Value t23973 = gloss_13600; !truthy(t23973) ? t23973 : ({ Value t23970; t23970 = ({ const Value t23972 = ({ const Value t23971 = get(p_13597, NM(1012), SITE(15773)); if (t23971.none()) goto L23969; get(t23971, NM(1013), SITE(15774)); }); if (t23972.none()) goto L23969; lengthOf(t23972, SITE(15775)); }); L23969: t23970; }); })) ? f1468(get(get(p_13597, NM(1012), SITE(15771)), NM(1013), SITE(15772)), W6_13603, H5_13604, s2_13599, x02_13601, high4_13602) : Value(array()))); Value CD_13640 = element(t23974, 0.0); Value CL_13641 = element(t23974, 1.0); Value CG2_13642 = element(t23974, 2.0); Value OWN10_13643 = element(t23974, 3.0);
{ double y_13709 = 0.0;
for (; (y_13709 < H5_13604); (y_13709 = (y_13709 + 1.0))) {
{ double x_13710 = 0.0;
for (; (x_13710 < W6_13603); (x_13710 = (x_13710 + 1.0))) {
{
double n3_13711 = (({ double t23977 = (y_13709 * W6_13603); (t23977 + x_13710); }) * 4.0); Value a2_13712 = element(M6_13607, (n3_13711 + 3.0));
if (!truthy(a2_13712)) {
continue;
}
Value f3_13713 = element(F6_13632, ({ double t23978 = (y_13709 * W6_13603); (t23978 + x_13710); })); Value turn4_13714 = element(Q_13633, ({ double t23979 = (y_13709 * W6_13603); (t23979 + x_13710); })); double yc_13715 = f1477(y_13709, high4_13602, cm_13605);
double up6_13716 = ({ double t23982 = (std::sin(({ Value t23981 = ({ const Value t23980[] = {add(f3_13713, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1068, undefined, t23980, uint32_t(3)); }); (num(t23981) * G.RAD3_1067); })) / norm3_13628); (t23982 * (0.72 + (0.28 * std::cos((num(turn4_13714) * G.RAD3_1067))))); });
Value dark4_13717 = Value(((up6_13716 < 1.0) ? (1.0 - up6_13716) : 0.0)); double bright2_13718 = ({ double t23984 = (0.19 * num(({ const Value t23983[] = {Value(4.0), Value(62.0), f3_13713}; call(G.soft2_1069, undefined, t23983, uint32_t(3)); }))); (t23984 * (0.55 + (0.45 * std::cos((num(turn4_13714) * G.RAD3_1067))))); });
if (truthy(gloss_13600)) {
{
double coat3_13719 = ({ double t23988 = ({ double t23987 = (0.055 + (0.17 * num(({ const Value t23985[] = {Value(5.0), Value(14.0), f3_13713}; call(G.soft2_1069, undefined, t23985, uint32_t(3)); })))); (t23987 + (0.34 * Jpow(std::sin(({ double t23986 = Jmax(0.0, (num(f3_13713) - 3.0)); (t23986 * G.RAD3_1067); })), 2.0))); }); (t23988 + (0.1 * Jpow(std::sin((num(turn4_13714) * G.RAD3_1067)), 2.0))); }); Value seen2_13720 = ({ const Value t23989[] = {Value((2.0 * num(f3_13713)))}; call(G.round3_1073, undefined, t23989, uint32_t(1)); });
(void)(bright2_13718 = ({ double t23991 = (coat3_13719 * num(seen2_13720)); (t23991 + (0.1 * num(({ const Value t23990[] = {Value(20.0), Value(70.0), f3_13713}; call(G.soft2_1069, undefined, t23990, uint32_t(3)); })))); }));
(void)(dark4_13717 = Value(({ double t23995 = (num(dark4_13717) * 1.06); (t23995 + ({ double t23994 = (0.12 * (1.0 - num(({ const Value t23992[] = {Value(0.03), Value(0.3), seen2_13720}; call(G.soft2_1069, undefined, t23992, uint32_t(3)); })))); (t23994 * num(({ const Value t23993[] = {Value((-24.0)), Value((-4.0)), f3_13713}; call(G.soft2_1069, undefined, t23993, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_13717 = ({ const Value t23996[] = {Value(({ double t23997 = (num(dark4_13717) * 0.98); (t23997 + (0.4 * std::exp(((-Jmax(0.0, (yc_13715 - num(foot7_13598)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1068, undefined, t23996, uint32_t(3)); }));
if (truthy(OWN10_13643)) {
{
(void)(dark4_13717 = Value(({ Value t23998 = dark4_13717; (num(t23998) * num(element(OWN10_13643, 0.0))); })));
(void)(bright2_13718 = ({ double t23999 = bright2_13718; (t23999 * num(element(OWN10_13643, 1.0))); }));
}
}
if (truthy(CD_13640)) {
{
Value h4_13721 = element(CD_13640, ({ double t24000 = (y_13709 * W6_13603); (t24000 + x_13710); })); Value l_13722 = element(CL_13641, ({ double t24001 = (y_13709 * W6_13603); (t24001 + x_13710); }));
(void)(bright2_13718 = ({ double t24003 = ({ double t24002 = bright2_13718; (t24002 * (1.0 - num(h4_13721))); }); (t24003 + (((1.0 - bright2_13718) * num(l_13722)) * 0.5)); }));
(void)(dark4_13717 = Value(({ Value t24005 = ({ Value t24004 = dark4_13717; add(t24004, Value(((1.0 - num(dark4_13717)) * num(h4_13721)))); }); (num(t24005) * (1.0 - Jmin(1.0, (num(l_13722) * 1.7)))); })));
(void)(dark4_13717 = Value(Jmin(num(dark4_13717), 0.95)));
}
}
(void)({ const double t24008 = ({ const double t24007 = ({ const double t24006 = 255.0; put(L2_13626, Value((n3_13711 + 2.0)), Value(t24006)); t24006; }); put(L2_13626, Value((n3_13711 + 1.0)), Value(t24007)); t24007; }); put(L2_13626, Value(n3_13711), Value(t24008)); t24008; });
(void)({ const double t24010 = (num(a2_13712) * num(({ const Value t24009[] = {Value(bright2_13718), Value(0.0), Value(0.75)}; call(G.clamp7_1068, undefined, t24009, uint32_t(3)); }))); put(L2_13626, Value((n3_13711 + 3.0)), Value(t24010)); t24010; });
(void)({ const double t24011 = 3.0; put(D9_13627, Value(n3_13711), Value(t24011)); t24011; });
(void)({ const double t24012 = 5.0; put(D9_13627, Value((n3_13711 + 1.0)), Value(t24012)); t24012; });
(void)({ const double t24013 = 8.0; put(D9_13627, Value((n3_13711 + 2.0)), Value(t24013)); t24013; });
(void)({ const double t24014 = (num(a2_13712) * num(dark4_13717)); put(D9_13627, Value((n3_13711 + 3.0)), Value(t24014)); t24014; });
if (truthy(CG2_13642)) {
{
Value G15_13723 = get(gleam_13624, NM(724), SITE(15776));
(void)({ const double t24015 = 255.0; put(G15_13723, Value(n3_13711), Value(t24015)); t24015; });
(void)({ const double t24017 = ({ const double t24016 = 238.0; put(G15_13723, Value((n3_13711 + 2.0)), Value(t24016)); t24016; }); put(G15_13723, Value((n3_13711 + 1.0)), Value(t24017)); t24017; });
(void)({ const double t24019 = (num(a2_13712) * num(element(CG2_13642, ({ double t24018 = (y_13709 * W6_13603); (t24018 + x_13710); })))); put(G15_13723, Value((n3_13711 + 3.0)), Value(t24019)); t24019; });
}
}
}
} }
} }

(G.made3_1079 = (G.made3_1079 + 1.0));
return made(SHAPE(280), {f1482(light4_13623, W6_13603, H5_13604), f1482(shade8_13625, W6_13603, H5_13604), ({ const Value t24020 = gleam_13624; !truthy(t24020) ? t24020 : f1482(gleam_13624, W6_13603, H5_13604); }), Value(x02_13601), high4_13602, Value((W6_13603 * cm_13605)), Value((H5_13604 * cm_13605))});
}
// plate5 37795
Value f1476(Value q2_13645, double W6_13603, double H5_13604, double s2_13599, double x02_13601, Value high4_13602) { 
Value c2_13646 = ({ const Value t24021 = global(NM(30), SITE(15777)); ({ const Value t24022[] = {TX(453)}; invoke(t24021, NM(721), SITE(15778), t24022, uint32_t(1)); }); });
(void)({ const double t24023 = W6_13603; set(c2_13646, NM(51), Value(t24023), SITE(15779)); t24023; });
(void)({ const double t24024 = H5_13604; set(c2_13646, NM(481), Value(t24024), SITE(15780)); t24024; });
Value x_13647 = ({ const Value t24025 = c2_13646; ({ const Value t24026[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t24025, NM(722), SITE(15781), t24026, uint32_t(2)); }); });
if (!truthy(q2_13645)) {
return ({ const Value t24027[] = {Value(((W6_13603 * H5_13604) * 4.0))}; construct(global(NM(1016), SITE(15782)), t24027, uint32_t(1)); });
}
(void)({ const Value t24028 = x_13647; ({ const Value t24029[] = {Value(s2_13599), Value(0.0), Value(0.0), Value((-s2_13599)), Value(((-x02_13601) * s2_13599)), Value((num(high4_13602) * s2_13599))}; invoke(t24028, NM(1017), SITE(15783), t24029, uint32_t(6)); }); });
(void)({ const Value t24030 = TX(190); set(x_13647, NM(49), t24030, SITE(15784)); t24030; });
(void)({ const Value t24031 = x_13647; ({ const Value t24032[] = {q2_13645}; invoke(t24031, NM(74), SITE(15785), t24032, uint32_t(1)); }); });
return get(({ const Value t24033 = x_13647; ({ const Value t24034[] = {Value(0.0), Value(0.0), Value(W6_13603), Value(H5_13604)}; invoke(t24033, NM(1018), SITE(15786), t24034, uint32_t(4)); }); }), NM(724), SITE(15787));
}
// windows 41107
Value f1516(Value p_14030, Value q2_14031, Value spec_14032, Value bare6_14033) { Globals& G = *now_; 
const Value t24677 = listOf(({ const Value t24675 = spec_14032; ({ const Value t24676[] = {TX(502)}; invoke(t24675, NM(45), SITE(16247), t24676, uint32_t(1)); }); })); Value a2_14034 = element(t24677, 0.0); Value b_14035 = element(t24677, 1.0); const Value t24682 = listOf(({ const Value t24680 = ({ const Value t24678 = a2_14034; ({ const Value t24679[] = {TX(1399)}; invoke(t24678, NM(45), SITE(16248), t24679, uint32_t(1)); }); }); ({ const Value t24681[] = {Value(function(w1517, "", 1, {}, 2))}; invoke(t24680, NM(41), SITE(16249), t24681, uint32_t(1)); }); })); Value head5_14036 = element(t24682, 0.0); Value sp_14037 = tail(t24682, 1); const Value t24687 = listOf(({ const Value t24685 = ({ const Value t24683 = head5_14036; ({ const Value t24684[] = {regex(TX(1400), "")}; invoke(t24683, NM(45), SITE(16250), t24684, uint32_t(1)); }); }); ({ const Value t24686[] = {global(NM(1021), SITE(16251))}; invoke(t24685, NM(41), SITE(16252), t24686, uint32_t(1)); }); })); Value n3_14038 = element(t24687, 0.0); Value r0_14039 = element(t24687, 1.0); Value r12_14040 = element(t24687, 2.0); Value t24688 = element(t24687, 3.0); if (t24688.undef()) t24688 = Value(0.0); Value turn4_14041 = t24688; Value S37_14042 = ({ const Value t24689 = sp_14037; ({ const Value t24690[] = {Value(function(w1518, "", 1, {}, 2))}; invoke(t24689, NM(41), SITE(16253), t24690, uint32_t(1)); }); }); Value L2_14043 = Value(array());
{ double i_14059 = 0.0;
for (; less(Value(i_14059), n3_14038, 0); (i_14059 = (i_14059 + 1.0))) {
for (Walk t24692(S37_14042); t24692.next();) { Value s2_14060 = t24692.now();
(void)({ const Value t24693 = L2_14043; ({ const Value t24694[] = {({ Obj* t24695 = object(2); copyInto(t24695, s2_14060); t24695->put(NM(89), Value(({ double t24698 = (({ Value t24697 = ({ double t24696 = i_14059; add(Value(t24696), get(s2_14060, NM(6), SITE(16254))); }); (num(t24697) * G.TAU22_1114); }) / num(n3_14038)); (t24698 + ((num(turn4_14041) * G.TAU22_1114) / 360.0)); }))); Value{t24695}; })}; invoke(t24693, NM(5), SITE(16255), t24694, uint32_t(1)); }); });
}
} }


(void)({ const Value t24699 = L2_14043; ({ const Value t24700[] = {Value(function(w1523, "", 2, {L2_14043, r12_14040, p_14030, q2_14031, r0_14039}, 2))}; invoke(t24699, NM(12), SITE(16256), t24700, uint32_t(1)); }); });
if (truthy(bare6_14033)) {
return undefined;
}
(void)({ const Value t24701 = p_14030; ({ const Value t24702[] = {Value(0.11), Value(0.0)}; invoke(t24701, NM(149), SITE(16257), t24702, uint32_t(2)); }); });
(void)({ const Value t24703 = p_14030; ({ const Value t24704[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1114)}; invoke(t24703, NM(162), SITE(16258), t24704, uint32_t(5)); }); });
Value o_14048 = ({ const Value t24711 = ({ const Value t24709 = ({ const Value t24707 = ({ const Value t24706 = ({ const Value t24705 = b_14035; truthy(t24705) ? t24705 : TX(26); }); invoke(t24706, NM(1034), SITE(16259), nullptr, uint32_t(0)); }); ({ const Value t24708[] = {regex(TX(1400), "")}; invoke(t24707, NM(45), SITE(16260), t24708, uint32_t(1)); }); }); ({ const Value t24710[] = {global(NM(615), SITE(16261))}; invoke(t24709, NM(4), SITE(16262), t24710, uint32_t(1)); }); }); ({ const Value t24712[] = {global(NM(1021), SITE(16263))}; invoke(t24711, NM(41), SITE(16264), t24712, uint32_t(1)); }); });
{ double i_14111 = 0.0;
for (; ({ double t24714 = i_14111; less(Value(t24714), lengthOf(o_14048, SITE(16265)), 0); }); (void)(i_14111 = (i_14111 + 3.0))) {
{ double j_14112 = 0.0;
for (; ({ double t24716 = j_14112; less(Value(t24716), element(o_14048, i_14111), 0); }); (j_14112 = (j_14112 + 1.0))) {
{
double t_14113 = ({ double t24719 = ({ double t24718 = ({ double t24717 = (j_14112 + 0.5); (t24717 * G.TAU22_1114); }); (t24718 / num(element(o_14048, i_14111))); }); (t24719 + ((num(turn4_14041) * G.TAU22_1114) / 360.0)); }); double x_14114 = (num(element(o_14048, (i_14111 + 1.0))) * std::cos(t_14113)); double y_14115 = (num(element(o_14048, (i_14111 + 1.0))) * std::sin(t_14113));
(void)({ const Value t24720 = p_14030; ({ const Value t24721[] = {add(Value(x_14114), element(o_14048, (i_14111 + 2.0))), Value(y_14115)}; invoke(t24720, NM(149), SITE(16266), t24721, uint32_t(2)); }); });
(void)({ const Value t24722 = p_14030; ({ const Value t24723[] = {Value(x_14114), Value(y_14115), element(o_14048, (i_14111 + 2.0)), Value(0.0), Value(G.TAU22_1114)}; invoke(t24722, NM(162), SITE(16267), t24723, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// edge5 41116
Value f1520(Value s2_14066, double g_14067, Value r0_14039, Value r12_14040) { 
return listed({f1519(s2_14066, r0_14039, ({ Value t24734 = get(s2_14066, NM(1040), SITE(16271)); add(t24734, Value((g_14067 * num(get(s2_14066, NM(1038), SITE(16272)))))); })), ({ double t24738 = std::sqrt(({ double t24736 = (num(r12_14040) * num(r12_14040)); (t24736 - Jpow(num(({ Value t24735 = get(s2_14066, NM(109), SITE(16273)); add(t24735, Value((g_14067 * num(get(s2_14066, NM(1039), SITE(16274)))))); })), 2.0)); })); f1519(s2_14066, Value(t24738), ({ Value t24737 = get(s2_14066, NM(109), SITE(16275)); add(t24737, Value((g_14067 * num(get(s2_14066, NM(1039), SITE(16276)))))); })); })});
}
// arc 41189
Value w1534(const Call& c) { (void)c;   const Value o_14140 = c.fn->held_()[0]; const double t_14134 = num(c.fn->held_()[1]); const double c2_14135 = num(c.fn->held_()[2]); const double d_14136 = num(c.fn->held_()[3]);  Value x_14152 = c[0]; Value y_14153 = c[1]; Value r_14154 = c[2]; Value a2_14155 = c[3]; Value b_14156 = c[4]; Value cc_14157 = c[5]; 
return ({ const Value t24909 = o_14140; ({ Arr* t24910 = array(5); spread(t24910, f1529(x_14152, y_14153, c2_14135, d_14136)); t24910->push(Value((num(r_14154) / 100.0))); t24910->push(add(a2_14155, Value(t_14134))); t24910->push(add(b_14156, Value(t_14134))); t24910->push(cc_14157); const Value t24910r = invoke(t24909, NM(162), SITE(16355), t24910->a, uint32_t(t24910->n)); keep(t24910); t24910r; }); });
}
// function 41418
Value w1547(const Call& c) { (void)c;   const Value p_14245 = c.fn->held_()[0]; const double H5_14248 = num(c.fn->held_()[1]); const Value q2_14243 = c.fn->held_()[2];  const Value t25091 = listOf(c[0]); Value x_14261 = element(t25091, 0.0); Value y_14262 = element(t25091, 1.0); Value r_14263 = element(t25091, 2.0); Value i_14264 = c[1]; 
return ({ const Value t25092 = p_14245; ({ const Value t25093[] = {add(x_14261, Value((num(r_14263) * std::cos((f1546(i_14264, q2_14243) + H5_14248))))), add(y_14262, Value((num(r_14263) * std::sin((f1546(i_14264, q2_14243) + H5_14248)))))}; invoke(t25092, NM(62), SITE(16436), t25093, uint32_t(2)); }); });
}
// function 42982
Value w1650(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0]; const Value m3_14749 = c.fn->held_()[1]; const Value lit6_14876 = c.fn->held_()[2]; const Value dip2_14761 = c.fn->held_()[3]; const Value c2_14738 = c.fn->held_()[4]; const Value PX_14742 = c.fn->held_()[5]; const Value z_14748 = c.fn->held_()[6]; const Value PY_14743 = c.fn->held_()[7]; const Value world_14744 = c.fn->held_()[8];  Value X_14877 = c[0]; Value t_14878 = c[1]; Value i_14879 = c[2]; 
Value u_14880 = ({ const Value t27139[] = {sd_14759, Value(1022.0), i_14879}; call(G.hash_28, undefined, t27139, uint32_t(3)); }); Value g_14881 = ({ const Value t27140[] = {sd_14759, Value(1023.0), i_14879}; call(G.hash_28, undefined, t27140, uint32_t(3)); }); double l_14882 = (0.7 + (1.9 * num(g_14881))); const Value t27141 = listOf(f1648(X_14877, Value((num(t_14878) * (0.25 + (0.65 * num(u_14880))))), PX_14742, z_14748, m3_14749, PY_14743, world_14744)); Value x_14883 = element(t27141, 0.0); Value y_14884 = element(t27141, 1.0); double wd_14885 = ({ double t27142 = ((0.05 + (0.16 * num(u_14880))) * num(m3_14749)); (t27142 * (truthy(lit6_14876) ? (-0.8) : 1.0)); }); double lean4_14886 = ((({ double t27143 = (-num(dip2_14761)); (t27143 + ((num(g_14881) - 0.5) * 0.35)); }) * l_14882) * num(m3_14749));
(void)({ const Value t27144 = c2_14738; ({ const Value t27145[] = {x_14883, y_14884}; invoke(t27144, NM(149), SITE(17930), t27145, uint32_t(2)); }); });
(void)({ const Value t27146 = c2_14738; ({ const Value t27147[] = {add(add(x_14883, Value(wd_14885)), Value((lean4_14886 * 0.4))), add(y_14884, Value(((l_14882 * 0.42) * num(m3_14749))))}; invoke(t27146, NM(62), SITE(17931), t27147, uint32_t(2)); }); });
(void)({ const Value t27148 = c2_14738; ({ const Value t27149[] = {add(x_14883, Value(lean4_14886)), add(y_14884, Value((l_14882 * num(m3_14749))))}; invoke(t27148, NM(62), SITE(17932), t27149, uint32_t(2)); }); });
(void)({ const Value t27150 = c2_14738; ({ const Value t27151[] = {add(x_14883, Value((lean4_14886 * 0.4))), add(y_14884, Value(((l_14882 * 0.45) * num(m3_14749))))}; invoke(t27150, NM(62), SITE(17933), t27151, uint32_t(2)); }); });
(void)({ const Value t27152 = c2_14738; invoke(t27152, NM(158), SITE(17934), nullptr, uint32_t(0)); });
return undefined;
}
// to 51125
Value f1918(double u_17729, double v2_17730, Value X_17723, double l_17725, Value x02_17718, Box* SP_17262, double N8_17717, Box* c2_17167, Box* Y_17319, Box* i_17720) { Globals& G = *now_; 
Value x_17731 = add(X_17723, Value((l_17725 * u_17729))); Value j2_17732 = ({ const Value t32896[] = {Value(({ double t32897 = (num(x_17731) - num(x02_17718)); (t32897 / num(SP_17262->v)); })), Value(0.0), Value((N8_17717 - 1.001))}; call(G.clamp_24, undefined, t32896, uint32_t(3)); }); double a2_17733 = std::floor(num(j2_17732));
(void)({ const Value t32898 = c2_17167->v; ({ const Value t32899[] = {x_17731, Value(({ Value t32901 = add(element(Y_17319->v, i_17720->v), Value((l_17725 * v2_17730))); Jmax(num(t32901), num(add(({ const Value t32900[] = {element(Y_17319->v, a2_17733), element(Y_17319->v, (a2_17733 + 1.0)), Value((num(j2_17732) - a2_17733))}; call(G.mix_25, undefined, t32900, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t32898, NM(62), SITE(21352), t32899, uint32_t(2)); }); });
return undefined;
}
// end 51218
Value f1926(double q2_17788, Value b_17780, double lean4_17781, Box* land_17185, Box* PX_17199, Box* PY_17200, Box* WX_17221, Box* f3_17188, Box* dz_17180, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
Value z_17789 = element(G.Z3_1403, q2_17788); double X_17790 = ({ double t33068 = (num(({ Value t33067 = get(b_17780, NM(283), SITE(21424)); add(t33067, get(b_17780, NM(85), SITE(21425))); })) / 2.0); (t33068 + (num(z_17789) * lean4_17781)); });
return (({ Value t33074 = ({ const Value t33072 = land_17185->v; ({ const Value t33073[] = {Value(X_17790), z_17789}; invoke(t33072, NM(428), SITE(21428), t33073, uint32_t(2)); }); }); less(t33074, Value((num(get(b_17780, NM(566), SITE(21429))) * 0.45)), 0); }) ? null : listed({f2104(Value(X_17790), z_17789, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(element(({ const Value t33069 = land_17185->v; ({ const Value t33070[] = {Value(X_17790), z_17789, Value((700.0 + q2_17788))}; invoke(t33069, NM(481), SITE(21426), t33070, uint32_t(3)); }); }), 0.0), Value(0.5)), z_17789, yh_17196, H0_17193, f3_17188, dz_17180)), Value(({ double t33071 = ((8.0 * num((truthy(WX_17221->v) ? get(WX_17221->v, NM(1392), SITE(21427)) : Value(1.0)))) * num(f3_17188->v)); (t33071 / num(add(z_17789, dz_17180->v))); }))}));
}
// self2 53517
Value f2092(Box* lamps3_17233, Box* highK_17231, Box* here3_17191, Box* own8_17175, Box* len_17186, Box* PX_17199, Box* zMe_17398, Value world_17169, Box* PY_17200, Box* lampK_17230, Box* thick_17237, Box* glare_17235, Box* L2_17220, Box* me_17399, Box* c2_17167, Box* myX_17411, Box* carY_17410, Box* vel_17176, Box* stopK_17232, Box* WX_17221, Value st4_17170, Box* T4_17396, Box* v_17177, Box* pitch_17412, Box* out7_17397, Box* time_17182, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* bore_17227, Box* SOFT7_17223, Box* onGround_17226, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Box* land_17185, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* sky2_17202, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* eye3_17192) { Globals& G = *now_; 
if (truthy(lamps3_17233->v)) {
{
double reach5_18966 = ({ Value t36491 = ({ const Value t36490[] = {Value(75.0), Value(120.0), highK_17231->v}; call(G.mix_25, undefined, t36490, uint32_t(3)); }); Jmin(num(t36491), (14.0 + (0.9 * num(get(here3_17191->v, NM(331), SITE(23456)))))); }); Value X_18967 = add(own8_17175->v, Value((num(len_17186->v) * 0.46))); Value fx2_18968 = f2104(X_18967, zMe_17398->v, carX_17194, s2_17190, f3_17188, dz_17180); Value X3_18969 = add(X_18967, Value(20.0)); Value H02_18970 = ({ const Value t36492 = world_17169; ({ const Value t36493[] = {X_18967}; invoke(t36492, NM(481), SITE(23457), t36493, uint32_t(1)); }); });
double air__18972 = ({ double t36503 = ({ double t36496 = ({ double t36494 = (Jmax(num(lampK_17230->v), num(highK_17231->v)) * (1.0 + (0.6 * num(highK_17231->v)))); (t36494 * (0.03 + (0.42 * num(thick_17237->v)))); }); (t36496 * num(({ const Value t36495[] = {Value(0.3), Value(1.0), glare_17235->v}; call(G.mix_25, undefined, t36495, uint32_t(3)); }))); }); (t36503 * (truthy(({ const Value t36502 = get(L2_17220->v, NM(1322), SITE(23458)); !truthy(t36502) ? t36502 : Value(!truthy(({ Value t36498; t36498 = ({ const Value t36499 = get(world_17169, NM(287), SITE(23459)); const Value t36500 = get(t36499, NM(862), SITE(23460)); if (t36500.none()) goto L36497; ({ const Value t36501[] = {world_17169, X_18967}; call(t36500, t36499, t36501, uint32_t(2)); }); }); L36497: t36498; }))); })) ? 0.0 : 1.0)); }); double hi_18973 = ((num(({ const Value t36504[] = {Value(1.7), Value(3.6), highK_17231->v}; call(G.mix_25, undefined, t36504, uint32_t(3)); })) * reach5_18966) / 75.0); double y02_18974 = f2105(add(H02_18970, Value(0.66)), zMe_17398->v, yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ double t36505 = (reach5_18966 * num(me_17399->v)); double t36506 = (hi_18973 * num(me_17399->v)); f2091(fx2_18968, y02_18974, Value(1.0), t36505, t36506, (f2093(num(zMe_17398->v), PY_17200, world_17169, X3_18969, H02_18970, PX_17199, X_18967, yh_17196, H0_17193, f3_17188, dz_17180, carX_17194, s2_17190) - std::atan(((hi_18973 - 0.9) / (reach5_18966 / 2.0)))), (air__18972 * 1.5), undefined, c2_17167); });
}
}

(void)f2070(myX_17411->v, num(carY_17410->v), (num(len_17186->v) * num(me_17399->v)), zMe_17398->v, undefined, f3_17188, dz_17180, world_17169, L2_17220, bore_17227, SOFT7_17223, onGround_17226, s2_17190, carX_17194, PX_17199, PY_17200, c2_17167, yh_17196, H0_17193);
(void)({ Value t36508; t36508 = ({ const Value t36509 = get(world_17169, NM(287), SITE(23461)); const Value t36510 = get(t36509, NM(1435), SITE(23462)); if (t36510.none()) goto L36507; ({ const Value t36511[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), made(SHAPE(391), {own8_17175->v, vel_17176->v, Value(1.0), len_17186->v, Value(true)}), myX_17411->v, carY_17410->v, me_17399->v, zMe_17398->v}; call(t36510, t36509, t36511, uint32_t(6)); }); }); L36507: t36508; });
if (truthy(lamps3_17233->v)) {
(void)({ Value t36512 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t36513 = add(myX_17411->v, Value(((num(len_17186->v) * 0.47) * num(me_17399->v)))); double t36514 = (num(carY_17410->v) - (0.66 * num(me_17399->v))); double t36515 = (4.0 * num(me_17399->v)); Value t36516 = G.LAMP_1411; f1872(t36512, t36513, t36514, t36515, t36516, ((0.7 * Jmax(num(lampK_17230->v), num(highK_17231->v))) * (0.2 + (0.8 * num(glare_17235->v))))); });
}
if (less(stopK_17232->v, Value(0.01), 1)) {
(void)({ Value t36517 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); double t36518 = (num(myX_17411->v) - ((num(len_17186->v) * 0.485) * num(me_17399->v))); f1875(t36517, t36518, num(carY_17410->v), num(me_17399->v), stopK_17232->v, get(here3_17191->v, NM(603), SITE(23463))); });
}
(void)({ Value t36520; t36520 = ({ const Value t36521 = WX_17221->v; if (t36521.none()) goto L36519; ({ const Value t36522[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), myX_17411->v, carY_17410->v, me_17399->v, len_17186->v}; invoke(t36521, NM(1438), SITE(23464), t36522, uint32_t(5)); }); }); L36519: t36520; });
if (truthy(get(st4_17170, NM(907), SITE(23465)))) {
{
(void)({ const Value t36523 = c2_17167->v; invoke(t36523, NM(54), SITE(23466), nullptr, uint32_t(0)); });
(void)f2074(Value(1.0), Value((num(get(T4_17396->v, NM(1439), SITE(23467))) * 3.7)), v_17177->v, myX_17411->v, num(carY_17410->v), undefined, c2_17167, eye3_17192);
(void)({ const Value t36524[] = {Value(function(w2095, "", 0, {st4_17170, Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(myX_17411), 0), Value(reinterpret_cast<uint64_t>(carY_17410), 0), Value(reinterpret_cast<uint64_t>(me_17399), 0), Value(reinterpret_cast<uint64_t>(pitch_17412), 0)}, 2))}; call(G.plain_236, undefined, t36524, uint32_t(1)); });
(void)({ const Value t36525 = c2_17167->v; invoke(t36525, NM(61), SITE(23468), nullptr, uint32_t(0)); });
}
}
if (less(highK_17231->v, Value(0.01), 1)) {
(void)({ Value t36526 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t36527 = add(myX_17411->v, Value(((num(len_17186->v) * 0.475) * num(me_17399->v)))); f1874(t36526, t36527, (num(carY_17410->v) - (0.66 * num(me_17399->v))), num(me_17399->v), highK_17231->v); });
}
if (truthy(({ const Value t36531 = ({ const bool t36530 = !equal(get(st4_17170, NM(1374), SITE(23469)), Value(false)); !t36530 ? Value(t36530) : ({ const Value t36529 = ({ const Value t36528 = get(st4_17170, NM(813), SITE(23470)); truthy(t36528) ? t36528 : Value(((!truthy(get(st4_17170, NM(829), SITE(23471))) && less(out7_17397->v, Value((-0.6)), 0)) && less(v_17177->v, Value(8.0), 0))); }); truthy(t36529) ? t36529 : Value(((std::fabs((num(get(T4_17396->v, NM(1440), SITE(23472))) - num(out7_17397->v))) > 0.12) && less(v_17177->v, Value(1.0), 1))); }); }); !truthy(t36531) ? t36531 : Value((Jmod(num(time_17182->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t36532 = c2_17167->v; invoke(t36532, NM(54), SITE(23473), nullptr, uint32_t(0)); });
(void)({ const Value t36533 = c2_17167->v; ({ const Value t36534[] = {myX_17411->v, carY_17410->v}; invoke(t36533, NM(120), SITE(23474), t36534, uint32_t(2)); }); });
(void)({ const Value t36535 = c2_17167->v; ({ const Value t36536[] = {Value((-num(pitch_17412->v)))}; invoke(t36535, NM(124), SITE(23475), t36536, uint32_t(1)); }); });
(void)({ Value t36539 = c2_17167->v; ({ const Value t36538 = ({ const Value t36537[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1335, undefined, t36537, uint32_t(1)); }); set(t36539, NM(49), t36538, SITE(23476)); t36538; }); });
(void)({ const Value t36540 = c2_17167->v; ({ const Value t36541[] = {Value((((-num(len_17186->v)) * 0.485) * num(me_17399->v))), Value(((-0.72) * num(me_17399->v))), Value(2.2), Value(2.0)}; invoke(t36540, NM(73), SITE(23477), t36541, uint32_t(4)); }); });
(void)({ const Value t36542 = c2_17167->v; ({ const Value t36543[] = {Value(((num(len_17186->v) * 0.47) * num(me_17399->v))), Value(((-0.66) * num(me_17399->v))), Value(2.2), Value(2.0)}; invoke(t36542, NM(73), SITE(23478), t36543, uint32_t(4)); }); });
(void)({ const Value t36544 = c2_17167->v; invoke(t36544, NM(61), SITE(23479), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2092(const Call& c) { (void)c; Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17398 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17169 = c.fn->held_()[7]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17399 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17411 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17410 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17232 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_17170 = c.fn->held_()[20]; Box* T4_17396 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* pitch_17412 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* out7_17397 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bore_17227 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* onGround_17226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[41].b); const Value box10_17168 = c.fn->held_()[42]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* eye3_17192 = reinterpret_cast<Box*>(c.fn->held_()[92].b); return Value(f2092(lamps3_17233, highK_17231, here3_17191, own8_17175, len_17186, PX_17199, zMe_17398, world_17169, PY_17200, lampK_17230, thick_17237, glare_17235, L2_17220, me_17399, c2_17167, myX_17411, carY_17410, vel_17176, stopK_17232, WX_17221, st4_17170, T4_17396, v_17177, pitch_17412, out7_17397, time_17182, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, bore_17227, SOFT7_17223, onGround_17226, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, land_17185, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267, eye3_17192)); }
// little 50719
Value w2170(const Call& c) { (void)c;   Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17169 = c.fn->held_()[5]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17170 = c.fn->held_()[29]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17168 = c.fn->held_()[36]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17183 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value q2_19346 = c[0]; 
return f1993(q2_19346, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
}
// hot3 53105
double f2195(Value X_19513, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* own8_17175, Box* highK_17231) { Globals& G = *now_; 
return (truthy(lamps3_17233->v) ? ({ double t37310 = Jmin(1.3, ({ double t37308 = ({ double t37306 = (num(lampK_17230->v) * (0.25 + (0.75 * num(glare_17235->v)))); (t37306 * std::exp(((-Jmax(0.0, ((num(X_19513) - num(own8_17175->v)) - 3.0))) / 70.0))); }); (t37308 + ({ double t37307 = (0.6 * num(highK_17231->v)); (t37307 * std::exp(((-Jmax(0.0, ((num(X_19513) - num(own8_17175->v)) - 3.0))) / 130.0))); })); })); (t37310 * num(({ const Value t37309[] = {Value((num(X_19513) - num(own8_17175->v))), Value(2.2), Value(7.0)}; call(G.ease_27, undefined, t37309, uint32_t(3)); }))); }) : 0.0);
}
Value w2195(const Call& c) { (void)c; Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17231 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2195(c[0], lamps3_17233, lampK_17230, glare_17235, own8_17175, highK_17231)); }
// function 56594
Value w2353(const Call& c) { (void)c;   const Value c2_20662 = c.fn->held_()[0];  Value p_20697 = c[0]; Value i_20698 = c[1]; 
return ({ const Value t39380 = c2_20662; const Value t39381 = element(t39380, (truthy(i_20698) ? TX(56) : TX(57))); ({ const Value t39382[] = {element(p_20697, 0.0), Value((num(element(p_20697, 1.0)) - 1.0))}; call(t39381, t39380, t39382, uint32_t(2)); }); });
}
// P14 60835
Value f2544(Value i2_22226, Value lo_22221, Value q2_22219, Value hi_22222, Value S37_22220) { 
return (less(i2_22226, Value(0.0), 0) ? lo_22221 : (less(i2_22226, get(q2_22219, NM(1531), SITE(27113)), 3) ? hi_22222 : element(get(S37_22220, NM(702), SITE(27112)), i2_22226)));
}
// fig 62436
Value w2576(const Call& c) { (void)c;   const Value K_22433 = c.fn->held_()[0]; const double z_22438 = num(c.fn->held_()[1]); const Value Q_22434 = c.fn->held_()[2]; const Value i_22440 = c.fn->held_()[3];  Value k_22457 = c[0]; Value x_22458 = c[1]; Value y_22459 = c[2]; Value t43558 = c[3]; if (t43558.undef()) t43558 = Value(object()); Value o_22460 = t43558; 
return f2614(K_22433, null, Value(z_22438), ({ Obj* t43559 = object(4); copyInto(t43559, f2611(Value(f2572(k_22457, Q_22434, i_22440)))); copyInto(t43559, o_22460); t43559->put(NM(1), Value(Jmod(f2572(k_22457, Q_22434, i_22440), 97.0))); t43559->put(NM(6), listed({x_22458, y_22459})); Value{t43559}; }), MISSING);
}
// function 62575
Value w2588(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_22533 = c.fn->held_()[0];  Value B8_22541 = c[0]; 
return ({ const Value t43735 = G.TOWER_1819; const Value t43736 = element(t43735, get(D9_22533, NM(9), SITE(27651))); ({ const Value t43737[] = {B8_22541, get(D9_22533, NM(32), SITE(27652)), get(D9_22533, NM(103), SITE(27653)), get(D9_22533, NM(1543), SITE(27654))}; call(t43736, t43735, t43737, uint32_t(4)); }); });
}
// front5 64028
bool f2745(Value p_23567, Value K_23538, double Zc_23549, Value G14_23548) { 
return (({ double t46384 = ({ double t46381 = ({ Value t46379 = element(p_23567, 3.0); (num(t46379) * ({ Value t46378 = get(K_23538, NM(283), SITE(29256)); (num(t46378) - num(element(p_23567, 0.0))); })); }); (t46381 + ({ Value t46380 = element(p_23567, 4.0); (num(t46380) * (Zc_23549 - num(element(p_23567, 1.0)))); })); }); (t46384 + ({ Value t46383 = element(p_23567, 5.0); (num(t46383) * ({ double t46382 = (num(get(K_23538, NM(706), SITE(29257))) - num(G14_23548)); (t46382 - num(element(p_23567, 2.0))); })); })); }) > 0.0);
}
// pond 64121
Value f2756(Value K_23640, Value Q_23641, Value z_23642) { Globals& G = *now_; 
double X_23643 = ({ Value t46421 = get(get(Q_23641, NM(285), SITE(29285)), NM(1036), SITE(29286)); (num(t46421) - (num(get(get(Q_23641, NM(285), SITE(29287)), NM(96), SITE(29288))) * 0.3)); });
if (truthy(get(K_23640, NM(1539), SITE(29289)))) {
{
(void)({ const Value t46422 = K_23640; ({ const Value t46423[] = {TX(1910), made(SHAPE(471), {Value(X_23643), z_23642, Value(150.0)})}; invoke(t46422, NM(1539), SITE(29290), t46423, uint32_t(2)); }); });
return undefined;
}
}
double m3_23644 = ({ Value t46424 = get(K_23640, NM(101), SITE(29291)); (num(t46424) / num(add(z_23642, get(K_23640, NM(409), SITE(29292))))); }); double w_23645 = 150.0; Value x_23646 = ({ const Value t46425 = K_23640; ({ const Value t46426[] = {Value(X_23643), z_23642}; invoke(t46425, NM(419), SITE(29293), t46426, uint32_t(2)); }); }); Value y_23647 = ({ const Value t46427 = K_23640; ({ const Value t46428[] = {({ const Value t46429 = Q_23641; ({ const Value t46430[] = {Value(X_23643)}; invoke(t46429, NM(479), SITE(29294), t46430, uint32_t(1)); }); }), z_23642}; invoke(t46427, NM(420), SITE(29295), t46428, uint32_t(2)); }); });
if ((less(x_23646, Value((num(get(get(K_23640, NM(259), SITE(29296)), NM(0), SITE(29297))) - (w_23645 * m3_23644))), 0) || less(x_23646, add(get(K_23640, NM(422), SITE(29298)), Value((w_23645 * m3_23644))), 1))) {
return undefined;
}
(void)({ const Value t46431 = get(K_23640, NM(127), SITE(29299)); invoke(t46431, NM(148), SITE(29300), nullptr, uint32_t(0)); });
(void)({ const Value t46432 = get(K_23640, NM(127), SITE(29301)); ({ const Value t46433[] = {x_23646, add(y_23647, Value((3.0 * m3_23644))), Value((w_23645 * m3_23644)), Value(Jmax(2.0, (9.0 * m3_23644))), Value(0.0), Value(0.0), Value(G.TAU37_1855)}; invoke(t46432, NM(170), SITE(29302), t46433, uint32_t(7)); }); });
(void)({ Value t46441 = get(K_23640, NM(127), SITE(29307)); ({ const Value t46440 = ({ const Value t46434 = K_23640; ({ const Value t46435[] = {({ const Value t46436 = K_23640; ({ const Value t46437[] = {({ const Value t46438 = get(K_23640, NM(97), SITE(29303)); ({ const Value t46439[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t46438, NM(393), SITE(29304), t46439, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t46436, NM(360), SITE(29305), t46437, uint32_t(3)); }); })}; invoke(t46434, NM(359), SITE(29306), t46435, uint32_t(1)); }); }); set(t46441, NM(49), t46440, SITE(29308)); t46440; }); });
(void)({ const Value t46442 = get(K_23640, NM(127), SITE(29309)); invoke(t46442, NM(74), SITE(29310), nullptr, uint32_t(0)); });
return undefined;
}
// r 64337
Value f2796(Value i_23797, Value seed2_23788, Value k_23792, double n3_23793) { Globals& G = *now_; 
return ({ const Value t46710[] = {seed2_23788, add(Value((7900.0 + (num(k_23792) * 20.0))), i_23797), Value(n3_23793)}; call(G.hash_28, undefined, t46710, uint32_t(3)); });
}
Value w2796(const Call& c) { (void)c; const Value seed2_23788 = c.fn->held_()[0]; const Value k_23792 = c.fn->held_()[1]; const double n3_23793 = num(c.fn->held_()[2]); return Value(f2796(c[0], seed2_23788, k_23792, n3_23793)); }
// function 65972
Value w2858(const Call& c) { (void)c;   const Value x_24379 = c.fn->held_()[0]; const Value R3_24380 = c.fn->held_()[1]; const Value h4_24386 = c.fn->held_()[2];  Value __24393 = c[0]; Value i_24394 = c[1]; 
double a2_24395 = (M_PI * (1.0 - (num(i_24394) / 24.0)));
return listed({add(x_24379, Value((std::cos(a2_24395) * num(R3_24380)))), Value(((std::sin(a2_24395) * num(R3_24380)) * num(h4_24386)))});
}
// live 66957
Value f2888(Value K_24591, Value q2_24592, Value S37_24593, Value i_24594, Value k_24595, Value X_24596, Value x_24597, Value y_24598, double m3_24599, Value p_24600, Value T4_24601) { Globals& G = *now_; 
Value P14_24602 = ({ const Value t48361[] = {K_24591, x_24597, y_24598, Value(m3_24599), ({ const Value t48362 = K_24591; ({ const Value t48363[] = {G.BLACK12_2026, Value(0.5)}; invoke(t48362, NM(359), SITE(30571), t48363, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t48361, uint32_t(5)); }); const Value t48364 = K_24591; needObject(t48364); Value c2_24603 = get(t48364, NM(127), SITE(30572)); Value time_24604 = get(t48364, NM(90), SITE(30573)); Value d_24605 = element(get(S37_24593, NM(285), SITE(30574)), i_24594); bool pump_24606 = (std::fabs(num(d_24605)) > 0.012); double h4_24607 = Jround((1013.0 * num(p_24600)));
(void)({ const double t48365 = 0.8; set(c2_24603, NM(147), Value(t48365), SITE(30575)); t48365; });
if (equal(k_24595, TX(1931))) {
{
bool on13_24608 = ((pump_24606 && (Jmod((num(time_24604) * 2.0), 1.0) < 0.7)) || !pump_24606); Value u_24609 = ({ const Value t48366[] = {q2_24592, i_24594}; call(G.role_2033, undefined, t48366, uint32_t(2)); }); Value t1_24610 = (truthy(get(q2_24592, NM(301), SITE(30576))) ? add(Value(h4_24607), TX(1854)) : TX(1933)); Value t2_24611 = (truthy(get(q2_24592, NM(301), SITE(30578))) ? (pump_24606 ? (less(d_24605, Value(0.0), 1) ? TX(1934) : TX(1935)) : (less(p_24600, Value(0.97), 1) ? TX(1936) : (less(p_24600, Value(0.06), 0) ? TX(1937) : TX(1938)))) : (less(element(get(S37_24593, NM(1537), SITE(30577)), i_24594), Value(0.3), 1) ? TX(1939) : TX(1938)));
(void)({ const Value t48367 = P14_24602; ({ const Value t48368[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t48369 = K_24591; ({ const Value t48370[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t48369, NM(359), SITE(30579), t48370, uint32_t(2)); }); }), Value(true)}; invoke(t48367, NM(259), SITE(30580), t48368, uint32_t(6)); }); });
if (on13_24608) {
(void)({ const Value t48371 = P14_24602; ({ const Value t48372[] = {t2_24611, Value(3.15), Value(2.1), Value(0.56), ({ const Value t48373 = K_24591; ({ const Value t48374[] = {T4_24601}; invoke(t48373, NM(359), SITE(30581), t48374, uint32_t(1)); }); })}; invoke(t48371, NM(60), SITE(30582), t48372, uint32_t(5)); }); });
}
(void)({ const Value t48375 = P14_24602; ({ const Value t48376[] = {t1_24610, Value(3.15), Value(3.45), Value(0.86), ({ const Value t48377 = K_24591; ({ const Value t48378[] = {({ const Value t48379 = K_24591; ({ const Value t48380[] = {T4_24601, G.WHITE18_2025, Value(0.4)}; invoke(t48379, NM(360), SITE(30583), t48380, uint32_t(3)); }); })}; invoke(t48377, NM(359), SITE(30584), t48378, uint32_t(1)); }); })}; invoke(t48375, NM(60), SITE(30585), t48376, uint32_t(5)); }); });
double w_24612 = 3.7;
(void)({ const Value t48381 = P14_24602; ({ const Value t48382[] = {Value(1.3), Value(3.0), Value(w_24612), Value(0.18), ({ const Value t48383 = K_24591; ({ const Value t48384[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t48383, NM(359), SITE(30586), t48384, uint32_t(1)); }); }), Value(false)}; invoke(t48381, NM(259), SITE(30587), t48382, uint32_t(6)); }); });
(void)({ const Value t48385 = P14_24602; ({ const Value t48386[] = {Value(1.3), Value(3.0), Value((w_24612 * num(({ const Value t48387[] = {p_24600}; call(G.clamp_24, undefined, t48387, uint32_t(1)); })))), Value(0.18), ({ const Value t48388 = K_24591; ({ const Value t48389[] = {T4_24601}; invoke(t48388, NM(359), SITE(30588), t48389, uint32_t(1)); }); }), Value(false)}; invoke(t48385, NM(259), SITE(30589), t48386, uint32_t(6)); }); });
(void)({ u_24609; undefined; });
Value dark4_24614 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_24615 = (less(get(q2_24592, NM(301), SITE(30590)), Value(0.0), 0) ? ({ const Value t48390[] = {K_24591, q2_24592}; call(G.nextAir_2047, undefined, t48390, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t48392 = less(({ const Value t48391[] = {q2_24592, i_24594}; call(G.role_2033, undefined, t48391, uint32_t(2)); }), Value(2.0), 0); !t48392 ? Value(t48392) : get(q2_24592, NM(301), SITE(30591)); }))) {
(void)f2889((less(get(q2_24592, NM(301), SITE(30594)), Value(0.0), 1) ? ({ const Value t48393 = get(q2_24592, NM(18), SITE(30592)); invoke(t48393, NM(1500), SITE(30593), nullptr, uint32_t(0)); }) : ({ const Value t48394 = far6_24615; truthy(t48394) ? t48394 : TX(1940); })), 0.6, dark4_24614, P14_24602, K_24591);
} else {
(void)f2889((less(get(q2_24592, NM(301), SITE(30602)), Value(0.0), 0) ? (equal(u_24609, Value(3.0)) ? TX(1941) : TX(1940)) : (truthy(get(q2_24592, NM(301), SITE(30601))) ? add(TX(1942), ({ const Value t48395 = get(q2_24592, NM(18), SITE(30595)); invoke(t48395, NM(1500), SITE(30596), nullptr, uint32_t(0)); })) : (equal(({ Value t48401; t48401 = ({ const Value t48402 = get(q2_24592, NM(1529), SITE(30599)); if (t48402.none()) goto L48400; get(t48402, NM(9), SITE(30600)); }); L48400: t48401; }), TX(1666)) ? TX(1943) : add(TX(1944), ({ Value t48399 = made(SHAPE(490), {TX(1945), TX(1946), TX(1947)}); element(t48399, ({ Value t48397; t48397 = ({ const Value t48398 = get(q2_24592, NM(1529), SITE(30597)); if (t48398.none()) goto L48396; get(t48398, NM(9), SITE(30598)); }); L48396: t48397; })); }))))), 0.54, dark4_24614, P14_24602, K_24591);
}
}
} else {
if (equal(k_24595, TX(1948))) {
{
double a2_24619 = (M_PI * (1.25 - (1.5 * num(({ const Value t48403[] = {Value((num(p_24600) * 1.013))}; call(G.clamp_24, undefined, t48403, uint32_t(1)); }))))); double sh2_24620 = (pump_24606 ? (0.012 * std::sin((num(time_24604) * 31.0))) : 0.0);
(void)({ const Value t48404 = P14_24602; ({ const Value t48405[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_24619)))), Value((3.2 - (0.25 * std::sin(a2_24619))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_24619 + sh2_24620))))), Value((3.2 + (1.18 * std::sin((a2_24619 + sh2_24620)))))})})}), ({ const Value t48406 = K_24591; ({ const Value t48407[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t48406, NM(359), SITE(30603), t48407, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_24599)))}; invoke(t48404, NM(372), SITE(30604), t48405, uint32_t(3)); }); });
(void)({ const Value t48408 = P14_24602; ({ const Value t48409[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t48410 = K_24591; ({ const Value t48411[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t48410, NM(359), SITE(30605), t48411, uint32_t(1)); }); }), Value(false)}; invoke(t48408, NM(130), SITE(30606), t48409, uint32_t(5)); }); });
for (Walk t48412(listed({listed({Value(0.0), Value(less(p_24600, Value(0.1), 0)), G.RED6_2027}), listed({Value(1.0), Value(pump_24606), G.AMBER_1806}), listed({Value(2.0), Value(less(p_24600, Value(0.95), 1)), G.GREEN_2028})})); t48412.next();) { const Value t48413 = listOf(t48412.now()); Value e_24621 = element(t48413, 0.0); Value on13_24622 = element(t48413, 1.0); Value q__24623 = element(t48413, 2.0);
{
(void)({ const Value t48414 = P14_24602; ({ const Value t48415[] = {add(Value(2.2), e_24621), Value(3.9), Value(0.22), ({ const Value t48416 = K_24591; ({ const Value t48417[] = {q__24623, Value((truthy(on13_24622) ? 1.0 : 0.22))}; invoke(t48416, NM(359), SITE(30607), t48417, uint32_t(2)); }); }), Value(false)}; invoke(t48414, NM(130), SITE(30608), t48415, uint32_t(5)); }); });
if (truthy(on13_24622)) {
(void)({ const Value t48418[] = {K_24591, ({ const Value t48419 = P14_24602; ({ const Value t48420[] = {add(Value(2.2), e_24621)}; invoke(t48419, NM(300), SITE(30609), t48420, uint32_t(1)); }); }), ({ const Value t48421 = P14_24602; ({ const Value t48422[] = {Value(3.9)}; invoke(t48421, NM(367), SITE(30610), t48422, uint32_t(1)); }); }), Value((1.1 * m3_24599)), q__24623, Value(0.5)}; call(G.glow_1567, undefined, t48418, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_24595, TX(1949))) {
for (Walk t48423(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t48423.next();) { Value e_24624 = t48423.now();
{
Value a2_24625 = add(Value((num(time_24604) * (pump_24606 ? 16.0 : 1.2))), e_24624);
(void)({ const Value t48424 = P14_24602; ({ const Value t48425[] = {listed({listed({listed({Value((num(e_24624) - (0.5 * std::cos(num(a2_24625))))), Value((2.5 - (0.5 * std::sin(num(a2_24625)))))}), listed({add(e_24624, Value((0.5 * std::cos(num(a2_24625))))), Value((2.5 + (0.5 * std::sin(num(a2_24625)))))})})}), ({ const Value t48426 = K_24591; ({ const Value t48427[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t48426, NM(359), SITE(30611), t48427, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_24599)))}; invoke(t48424, NM(372), SITE(30612), t48425, uint32_t(3)); }); });
}
}
} else {
if (equal(k_24595, TX(1950))) {
{
Value id_24626 = add(Value((num(({ const Value t48428[] = {q2_24592}; call(G.sum2_2045, undefined, t48428, uint32_t(1)); })) * 7.0)), i_24594); bool near11_24627 = (std::fabs((num(get(K_24591, NM(824), SITE(30613))) - num(X_24596))) < 16.0); Value L2_24628 = f2611(id_24626);
(void)({ const Value t48429 = c2_24603; invoke(t48429, NM(54), SITE(30614), nullptr, uint32_t(0)); });
(void)({ const Value t48430 = c2_24603; invoke(t48430, NM(148), SITE(30615), nullptr, uint32_t(0)); });
(void)({ const Value t48431 = c2_24603; ({ const Value t48432[] = {({ const Value t48433 = P14_24602; ({ const Value t48434[] = {Value((-4.2))}; invoke(t48433, NM(300), SITE(30616), t48434, uint32_t(1)); }); }), ({ const Value t48435 = P14_24602; ({ const Value t48436[] = {Value(4.3)}; invoke(t48435, NM(367), SITE(30617), t48436, uint32_t(1)); }); }), Value((8.4 * m3_24599)), Value((2.86 * m3_24599))}; invoke(t48431, NM(391), SITE(30618), t48432, uint32_t(4)); }); });
(void)({ const Value t48437 = c2_24603; invoke(t48437, NM(414), SITE(30619), nullptr, uint32_t(0)); });
(void)({ Value t48445 = ({ const Value t48438 = P14_24602; ({ const Value t48439[] = {Value((-0.7))}; invoke(t48438, NM(300), SITE(30620), t48439, uint32_t(1)); }); }); Value t48446 = ({ const Value t48440 = P14_24602; ({ const Value t48441[] = {Value(0.62)}; invoke(t48440, NM(367), SITE(30621), t48441, uint32_t(1)); }); }); f33(c2_24603, t48445, t48446, Value(m3_24599), ({ Obj* t48442 = object(9); copyInto(t48442, L2_24628); t48442->put(NM(88), Value(1.0)); t48442->put(NM(121), Value(1.0)); t48442->put(NM(94), (near11_24627 ? TX(970) : TX(686))); t48442->put(NM(10), (near11_24627 ? ({ 0.0; undefined; }) : TX(638))); t48442->put(NM(91), Value(function(w2890, "tint", 1, {K_24591}, 2))); t48442->put(NM(92), ({ const Value t48443 = K_24591; ({ const Value t48444[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t48443, NM(359), SITE(30622), t48444, uint32_t(2)); }); })); t48442->put(NM(89), add(time_24604, id_24626)); t48442->put(NM(90), add(time_24604, id_24626)); Value{t48442}; })); });
(void)({ const Value t48447 = c2_24603; invoke(t48447, NM(61), SITE(30623), nullptr, uint32_t(0)); });
if (less(({ const Value t48448[] = {id_24626, Value(3.0)}; call(G.hash_28, undefined, t48448, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t48453 = ({ const Value t48449 = P14_24602; ({ const Value t48450[] = {Value(2.9)}; invoke(t48449, NM(300), SITE(30624), t48450, uint32_t(1)); }); }); f2619(K_24591, t48453, (num(({ const Value t48451 = P14_24602; ({ const Value t48452[] = {Value(1.44)}; invoke(t48451, NM(367), SITE(30625), t48452, uint32_t(1)); }); })) - (0.8 * m3_24599)), m3_24599, id_24626); });
}
}
} else {
if ((equal(k_24595, TX(1951)) && pump_24606)) {
for (Walk t48454(listed({Value((-2.6)), Value(2.4)})); t48454.next();) { Value e_24630 = t48454.now();
(void)({ const Value t48455 = P14_24602; ({ const Value t48456[] = {Value((num(e_24630) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t48457 = K_24591; ({ const Value t48458[] = {G.AMBER_1806, Value(((Jmod((num(time_24604) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t48457, NM(359), SITE(30626), t48458, uint32_t(2)); }); }), Value(false)}; invoke(t48455, NM(259), SITE(30627), t48456, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 67028
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   Box* i_24645 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_24647 = c[0]; 
return ({ const Value t48490[] = {B8_24647, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_24645->v), 6.0) + 6.0), 6.0))}; call(G.ROOF4_2048, undefined, t48490, uint32_t(4)); });
}
// solid3 68571
bool f2930(Value q2_24889) { 
return ((((!truthy(get(q2_24889, NM(850), SITE(31143))) && !truthy(get(q2_24889, NM(1577), SITE(31144)))) && less(get(q2_24889, NM(32), SITE(31145)), Value(1.7), 3)) && less(get(q2_24889, NM(74), SITE(31146)), Value(0.42), 1)) && (less(get(q2_24889, NM(103), SITE(31147)), Value(1.5), 3) || ((less(get(q2_24889, NM(103), SITE(31148)), Value(0.6), 1) && less(get(q2_24889, NM(32), SITE(31149)), Value(5.0), 1)) && ({ Value t49206 = get(q2_24889, NM(38), SITE(31150)); less(t49206, Value((1.03 * num(get(q2_24889, NM(565), SITE(31151))))), 1); }))));
}
// function 69061
Value w2976(const Call& c) { (void)c;   const Value r4_25082 = c.fn->held_()[0]; const double g_25094 = num(c.fn->held_()[1]); const Value rise_25089 = c.fn->held_()[2];  Value x_25128 = c[0]; Value y_25129 = c[1]; Value b2_25130 = c[2]; 
return listed({b2_25130, Value((((num(y_25129) - num(get(r4_25082, NM(728), SITE(31872)))) * g_25094) / num(rise_25089)))});
}
// up6 69635
Value f3084(Value s2_25711, Value lots_25690, Value drawn_25682, Value ground4_25681, Value off3_25680, Value sg_25684, Value M6_25685, Value cols_25686, Value sc_25676, Value out7_25678) { 
Value u_25712 = s2_25711;
while (truthy(get(u_25712, NM(1116), SITE(32442)))) {
(void)(u_25712 = get(u_25712, NM(1116), SITE(32443)));
}
return f3083(Value((num(({ Value t50571 = get(u_25712, NM(442), SITE(32444)); add(t50571, get(u_25712, NM(727), SITE(32445))); })) / 2.0)), lots_25690, drawn_25682, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678);
}
// h4 71908
Value f3171(double i_26281, Value w_26245, double e_26263, Box* f3_26261, Box* j_26265) { Globals& G = *now_; 
return ({ const Value t51409[] = {get(w_26245, NM(296), SITE(32904)), Value(((7850.0 + i_26281) + e_26263)), f3_26261->v, j_26265->v}; call(G.hash_28, undefined, t51409, uint32_t(4)); });
}
// tint4 75707
Value f3221(Value q2_26544, Value mixc12_26521, Value L2_26519, Value glowK_26528, Value K_26512, Value z_26524) { 
return f3220(({ const Value t52055[] = {({ const Value t52056[] = {({ const Value t52057 = L2_26519; ({ const Value t52058[] = {q2_26544}; invoke(t52057, NM(393), SITE(33315), t52058, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_26528)))}; call(mixc12_26521, undefined, t52056, uint32_t(3)); }), get(L2_26519, NM(287), SITE(33316)), Value((0.24 * (1.0 - num(get(L2_26519, NM(389), SITE(33317))))))}; call(mixc12_26521, undefined, t52055, uint32_t(3)); }), mixc12_26521, L2_26519, K_26512, z_26524);
}
// function 75990
Value w3250(const Call& c) { Globals& G = *now_; (void)c;   const double X_26768 = num(c.fn->held_()[0]);  Value q2_26769 = c[0]; Value i_26770 = c[1]; 
return Value(Jmin(num(q2_26769), num(({ const Value t52378[] = {Value(({ double t52380 = (num(get(i_26770, NM(283), SITE(33527))) - X_26768); Jmax(t52380, (X_26768 - num(({ const Value t52379 = get(i_26770, NM(85), SITE(33528)); truthy(t52379) ? t52379 : get(i_26770, NM(283), SITE(33529)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_27, undefined, t52378, uint32_t(3)); }))));
}
// r 77033
Value f3261(Value n3_26849, Value world_26825, Box* i_26843) { Globals& G = *now_; 
return ({ const Value t52546[] = {get(world_26825, NM(296), SITE(33627)), add(Value(1900.0), n3_26849), i_26843->v}; call(G.hash_28, undefined, t52546, uint32_t(3)); });
}
// fronts7 77873
Value f3330(Value K_27343) { Globals& G = *now_; 
Value kinds3_27344 = ({ const Value t53533[] = {({ const Value t53536 = ({ const Value t53534 = get(K_27343, NM(346), SITE(34209)); ({ const Value t53535[] = {Value(function(w3331, "", 1, {}, 2))}; invoke(t53534, NM(4), SITE(34210), t53535, uint32_t(1)); }); }); ({ const Value t53537[] = {Value(function(w3332, "", 1, {K_27343}, 2))}; invoke(t53536, NM(41), SITE(34211), t53537, uint32_t(1)); }); })}; construct(global(NM(161), SITE(34212)), t53533, uint32_t(1)); });
if (truthy(({ const Value t53538 = kinds3_27344; ({ const Value t53539[] = {TX(15)}; invoke(t53538, NM(10), SITE(34213), t53539, uint32_t(1)); }); }))) {
(void)f3333(K_27343);
}
if (truthy(({ const Value t53540 = kinds3_27344; ({ const Value t53541[] = {TX(2030)}; invoke(t53540, NM(10), SITE(34214), t53541, uint32_t(1)); }); }))) {
(void)({ const Value t53542 = get(get(K_27343, NM(308), SITE(34215)), NM(287), SITE(34216)); ({ const Value t53543[] = {K_27343, G.cells2_2464}; invoke(t53542, NM(1651), SITE(34217), t53543, uint32_t(2)); }); });
}
if (truthy(({ const Value t53544 = kinds3_27344; ({ const Value t53545[] = {TX(1788)}; invoke(t53544, NM(10), SITE(34218), t53545, uint32_t(1)); }); }))) {
(void)f3348(K_27343);
}
if (truthy(({ const Value t53546 = kinds3_27344; ({ const Value t53547[] = {TX(253)}; invoke(t53546, NM(10), SITE(34219), t53547, uint32_t(1)); }); }))) {
(void)({ const Value t53548 = G.view5_2420; ({ const Value t53549[] = {K_27343}; invoke(t53548, NM(1340), SITE(34220), t53549, uint32_t(1)); }); });
}
return undefined;
}
Value w3330(const Call& c) { (void)c;  return Value(f3330(c[0])); }
// bottom 78766
Value f3364(Value K_27551, Value z_27552, Value i0_27553, Value N8_27554, Value x02_27555, Value dx_27556) { Globals& G = *now_; 
if ((!equal(z_27552, Value(15000.0)) || !(equal(get(({ Value t54044 = get(K_27551, NM(487), SITE(34470)); element(t54044, get(K_27551, NM(488), SITE(34471))); }), NM(1652), SITE(34472)), TX(2049)) || equal(get(({ Value t54045 = get(K_27551, NM(487), SITE(34473)); element(t54045, get(K_27551, NM(490), SITE(34474))); }), NM(1652), SITE(34475)), TX(2049))))) {
return undefined;
}
const Value t54046 = K_27551; needObject(t54046); Value c2_27557 = get(t54046, NM(127), SITE(34476)); Value css11_27558 = get(t54046, NM(359), SITE(34477)); Value L2_27559 = get(t54046, NM(97), SITE(34478)); Value on13_27560 = ({ const Value t54047[] = {K_27551, TX(2048)}; call(G.share3_2499, undefined, t54047, uint32_t(2)); }); Value al_27561 = ({ const Value t54048[] = {get(K_27551, NM(283), SITE(34479))}; call(on13_27560, undefined, t54048, uint32_t(1)); });
if (less(al_27561, Value(0.02), 0)) {
return undefined;
}
Value y02_27562 = ({ const Value t54049 = K_27551; ({ const Value t54050[] = {Value(1700.0), z_27552}; invoke(t54049, NM(420), SITE(34480), t54050, uint32_t(2)); }); }); Value y12_27563 = ({ const Value t54051 = K_27551; ({ const Value t54052[] = {Value(G.RIVER_2490), z_27552}; invoke(t54051, NM(420), SITE(34481), t54052, uint32_t(2)); }); }); Value g_27564 = ({ const Value t54053 = c2_27557; ({ const Value t54054[] = {Value(0.0), y02_27562, Value(0.0), y12_27563}; invoke(t54053, NM(66), SITE(34482), t54054, uint32_t(4)); }); });
(void)({ const Value t54055 = g_27564; ({ const Value t54056[] = {Value(0.0), ({ const Value t54057[] = {get(L2_27559, NM(399), SITE(34483)), Value(0.0)}; call(css11_27558, undefined, t54057, uint32_t(2)); })}; invoke(t54055, NM(68), SITE(34484), t54056, uint32_t(2)); }); });
(void)({ const Value t54058 = g_27564; ({ const Value t54059[] = {Value(1.0), ({ const Value t54060[] = {({ const Value t54061 = K_27551; ({ const Value t54062[] = {get(L2_27559, NM(399), SITE(34485)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_27559, NM(389), SITE(34486)))))}; invoke(t54061, NM(360), SITE(34487), t54062, uint32_t(3)); }); }), Value((0.34 * num(al_27561)))}; call(css11_27558, undefined, t54060, uint32_t(2)); })}; invoke(t54058, NM(68), SITE(34488), t54059, uint32_t(2)); }); });
(void)({ const Value t54063 = g_27564; set(c2_27557, NM(49), t54063, SITE(34489)); t54063; });
(void)({ const Value t54064 = c2_27557; ({ const Value t54065[] = {get(get(K_27551, NM(259), SITE(34490)), NM(0), SITE(34491)), y02_27562, Value(({ Value t54066 = get(K_27551, NM(422), SITE(34492)); (num(t54066) - num(get(get(K_27551, NM(259), SITE(34493)), NM(0), SITE(34494)))); })), Value((num(get(K_27551, NM(417), SITE(34495))) - num(y02_27562)))}; invoke(t54064, NM(73), SITE(34496), t54065, uint32_t(4)); }); });
double m3_27565 = ({ Value t54067 = get(K_27551, NM(101), SITE(34497)); (num(t54067) / num(add(z_27552, get(K_27551, NM(409), SITE(34498))))); }); Value sd_27566 = get(get(K_27551, NM(308), SITE(34499)), NM(296), SITE(34500)); double G14_27567 = 900.0;
(void)({ const Value t54068 = c2_27557; invoke(t54068, NM(148), SITE(34501), nullptr, uint32_t(0)); });
{ Box* j_27568 = box(Value((std::floor(((num(i0_27553) * num(dx_27556)) / G14_27567)) - 1.0)));
for (bool t54069 = false;; t54069 = true) { if (t54069) { j_27568 = box(j_27568->v); (j_27568->v = Value((num(j_27568->v) + 1.0)));
 } if (!({ Value t54070 = j_27568->v; less(t54070, Value((((num(add(i0_27553, N8_27554)) * num(dx_27556)) / G14_27567) + 1.0)), 2); })) break;
{

if (less(f3365(0.0, sd_27566, j_27568), Value(0.42), 1)) {
continue;
}
double X_27570 = (num(({ Value t54071 = j_27568->v; add(t54071, f3365(1.0, sd_27566, j_27568)); })) * G14_27567); Value x_27571 = ({ const Value t54072 = K_27551; ({ const Value t54073[] = {Value(X_27570), z_27552}; invoke(t54072, NM(419), SITE(34502), t54073, uint32_t(2)); }); }); double w_27572 = ((200.0 + (500.0 * num(f3365(2.0, sd_27566, j_27568)))) * m3_27565); Value y_27573 = ({ const Value t54074 = K_27551; ({ const Value t54075[] = {Value(({ double t54076 = (G.RIVER_2490 - 40.0); (t54076 + (90.0 * num(f3365(3.0, sd_27566, j_27568)))); })), z_27552}; invoke(t54074, NM(420), SITE(34503), t54075, uint32_t(2)); }); });
(void)({ const Value t54077 = c2_27557; ({ const Value t54078[] = {Value((num(x_27571) - (w_27572 / 2.0))), y_27573}; invoke(t54077, NM(149), SITE(34504), t54078, uint32_t(2)); }); });
(void)({ const Value t54079 = c2_27557; ({ const Value t54080[] = {x_27571, Value((num(y_27573) - 1.3)), add(x_27571, Value((w_27572 / 2.0))), add(y_27573, Value(0.4))}; invoke(t54079, NM(157), SITE(34505), t54080, uint32_t(4)); }); });
(void)({ const Value t54081 = c2_27557; ({ const Value t54082[] = {x_27571, add(y_27573, Value(1.0)), Value((num(x_27571) - (w_27572 / 2.0))), y_27573}; invoke(t54081, NM(157), SITE(34506), t54082, uint32_t(4)); }); });
}
} }
(void)({ const Value t54086 = ({ const Value t54083[] = {({ const Value t54084 = K_27551; ({ const Value t54085[] = {get(L2_27559, NM(399), SITE(34507)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_27559, NM(389), SITE(34508)))))}; invoke(t54084, NM(360), SITE(34509), t54085, uint32_t(3)); }); }), Value((0.6 * num(al_27561)))}; call(css11_27558, undefined, t54083, uint32_t(2)); }); set(c2_27557, NM(49), t54086, SITE(34510)); t54086; });
(void)({ const Value t54087 = c2_27557; invoke(t54087, NM(74), SITE(34511), nullptr, uint32_t(0)); });
return undefined;
}
// function 82594
Value w3394(const Call& c) { Globals& G = *now_; (void)c;   Box* g_27752 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H5_27757 = num(c.fn->held_()[1]); const double W6_27755 = num(c.fn->held_()[2]);  Value K3_27774 = c[0]; Value P15_27775 = c[1]; 
return f3393(K3_27774, P15_27775, ({ const Value t54598[] = {K3_27774, Value(double(i32(num(g_27752->v)) & i32(15.0))), Value(24.0)}; call(G.hue_2452, undefined, t54598, uint32_t(3)); }), H5_27757, W6_27755);
}
// function 84922
Value w3443(const Call& c) { (void)c;     Value __28065 = c[0]; Value e_28066 = c[1]; 
return listed({listed({Value((0.2 + (num(e_28066) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_28066) * 0.35))), Value(2.6)})});
}
// blanketman 89001
Value f3613(Value K_29486, Value X_29487, Value z_29488, Value i_29489, Value dir_29490, Value walk4_29491) { Globals& G = *now_; if (missing(dir_29490)) dir_29490 = Value(1.0); 
(void)({ const Value t58145 = K_29486; ({ const Value t58146[] = {X_29487, z_29488, ({ Obj* t58147 = object(3); copyInto(t58147, ({ const Value t58148 = K_29486; ({ const Value t58149[] = {i_29489}; invoke(t58148, NM(466), SITE(36933), t58149, uint32_t(1)); }); })); t58147->put(NM(121), dir_29490); t58147->put(NM(93), walk4_29491); Value{t58147}; })}; invoke(t58145, NM(312), SITE(36934), t58146, uint32_t(3)); }); });
Value q2_29492 = ({ Value t58150 = G.WOOL_2769; element(t58150, Jmod(double(i32(num(i_29489)) & i32(255.0)), 5.0)); }); Value P14_29493 = ({ const Value t58151[] = {K_29486, X_29487, z_29488, dir_29490, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29492}; call(G.cloth2_2767, undefined, t58151, uint32_t(6)); });
if (less(get(P14_29493, NM(361), SITE(36935)), Value(4.0), 1)) {
(void)({ const Value t58152 = P14_29493; ({ const Value t58153[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t58154 = K_29486; ({ const Value t58155[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t58154, NM(359), SITE(36936), t58155, uint32_t(2)); }); }), Value(1.0)}; invoke(t58152, NM(372), SITE(36937), t58153, uint32_t(3)); }); });
}
(void)({ const Value t58156[] = {K_29486, P14_29493, Value(0.02), Value(1.7)}; call(G.strawhat_2768, undefined, t58156, uint32_t(4)); });
return undefined;
}
// r 92376
Value f3636(double e_29784, Value world_29764, Value n3_29755, Box* i_29775) { Globals& G = *now_; 
return ({ const Value t58713[] = {get(world_29764, NM(296), SITE(37305)), Value(((1730.0 + e_29784) + (num(n3_29755) * 7.0))), i_29775->v}; call(G.hash_28, undefined, t58713, uint32_t(3)); });
}
// function 94867
Value w3706(const Call& c) { (void)c;     Value v_30440 = c[0]; 
return Value(((num(v_30440) * 0.6) + 70.0));
}
// function 98045
Value w3728(const Call& c) { (void)c;   const double x_30608 = num(c.fn->held_()[0]); const double pw_30618 = num(c.fn->held_()[1]); const double y_30619 = num(c.fn->held_()[2]);  Value d_30620 = c[0]; 
return listed({listed({Value((x_30608 + ((num(d_30620) * pw_30618) * 0.46))), Value(0.6)}), listed({Value((x_30608 + ((num(d_30620) * pw_30618) * 0.46))), Value(y_30619)})});
}
// r 98128
Value f3737(double n3_30692, double s2_30677) { Globals& G = *now_; 
return ({ const Value t60865[] = {Value(s2_30677), Value(n3_30692), Value(61.0)}; call(G.hash_28, undefined, t60865, uint32_t(3)); });
}
// store3 98312
Value f3750(Value K_30772, Value P14_30773, double a2_30774, double w_30775, Value s2_30776, Value X_30777, Value z_30778) { Globals& G = *now_; 
Value f3_30779 = ({ const Value t61066[] = {K_30772}; call(G.near6_1563, undefined, t61066, uint32_t(1)); }); const Value t61067 = K_30772; needObject(t61067); Value L2_30780 = get(t61067, NM(97), SITE(38447)); Value c2_30781 = get(t61067, NM(127), SITE(38448)); const Value t61070 = listOf(({ Value t61069 = G.KONBINI_3060; element(t61069, ({ const Value t61068[] = {s2_30776, Value(4.0)}; call(G.mod2_1706, undefined, t61068, uint32_t(2)); })); })); Value name_30782 = element(t61070, 0.0); Value st4_30783 = element(t61070, 1.0); double h4_30784 = 3.7; Value n3_30785 = ({ const Value t61071[] = {K_30772}; call(G.eve_1652, undefined, t61071, uint32_t(1)); }); double on13_30786 = (0.25 + (0.75 * num(n3_30785)));
(void)({ const Value t61072 = P14_30773; ({ const Value t61073[] = {Value(a2_30774), Value(0.0), Value(w_30775), Value(h4_30784), ({ const Value t61074[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30779, undefined, t61074, uint32_t(1)); })}; invoke(t61072, NM(259), SITE(38449), t61073, uint32_t(5)); }); });
if (less(n3_30785, Value(0.03), 1)) {
{
(void)({ const Value t61075 = c2_30781; invoke(t61075, NM(54), SITE(38450), nullptr, uint32_t(0)); });
(void)({ const Value t61076 = c2_30781; ({ const Value t61077[] = {({ const Value t61078 = P14_30773; ({ const Value t61079[] = {Value((a2_30774 + (w_30775 / 2.0)))}; invoke(t61078, NM(300), SITE(38451), t61079, uint32_t(1)); }); }), ({ const Value t61080 = P14_30773; ({ const Value t61081[] = {Value(0.0)}; invoke(t61080, NM(367), SITE(38452), t61081, uint32_t(1)); }); })}; invoke(t61076, NM(120), SITE(38453), t61077, uint32_t(2)); }); });
(void)({ const Value t61082 = c2_30781; ({ const Value t61083[] = {Value(1.0), Value(0.2)}; invoke(t61082, NM(122), SITE(38454), t61083, uint32_t(2)); }); });
(void)({ const Value t61084[] = {K_30772, Value(0.0), Value(0.0), Value(((w_30775 * 0.75) * num(get(P14_30773, NM(361), SITE(38455))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30785)))}; call(G.glow_1567, undefined, t61084, uint32_t(6)); });
(void)({ const Value t61085 = c2_30781; invoke(t61085, NM(61), SITE(38456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61086 = P14_30773; ({ const Value t61087[] = {Value((a2_30774 + 0.3)), Value(0.1), Value((w_30775 - 0.6)), Value(2.5), ({ const Value t61088 = K_30772; ({ const Value t61089[] = {({ const Value t61090 = K_30772; ({ const Value t61091[] = {({ const Value t61092 = K_30772; ({ const Value t61093[] = {({ const Value t61094 = L2_30780; ({ const Value t61095[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61094, NM(393), SITE(38457), t61095, uint32_t(1)); }); }), get(L2_30780, NM(399), SITE(38458)), Value(0.2)}; invoke(t61092, NM(360), SITE(38459), t61093, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30785))))}; invoke(t61090, NM(360), SITE(38460), t61091, uint32_t(3)); }); })}; invoke(t61088, NM(359), SITE(38461), t61089, uint32_t(1)); }); })}; invoke(t61086, NM(259), SITE(38462), t61087, uint32_t(5)); }); });
if (less(get(P14_30773, NM(361), SITE(38463)), Value(4.0), 1)) {
{
{ double e_30788 = 0.0;
for (; (e_30788 < 26.0); (e_30788 = (e_30788 + 1.0))) {
{
double x_30789 = ((a2_30774 + 0.6) + ((Jmod(e_30788, 13.0) * (w_30775 - 1.2)) / 13.0)); double y_30790 = (0.5 + (0.62 * double(i32((e_30788 / 13.0)) | i32(0.0))));
(void)({ const Value t61097 = P14_30773; ({ const Value t61098[] = {Value(x_30789), Value(y_30790), Value((((w_30775 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61099 = K_30772; ({ const Value t61100[] = {({ const Value t61101 = K_30772; ({ const Value t61102[] = {({ const Value t61103 = L2_30780; ({ const Value t61104[] = {({ Value t61105 = G.BAND2_1639; element(t61105, Jmod(double(i32(num(add(Value((e_30788 * 5.0)), s2_30776))) & i32(255.0)), 9.0)); })}; invoke(t61103, NM(393), SITE(38464), t61104, uint32_t(1)); }); }), ({ Value t61106 = G.BAND2_1639; element(t61106, Jmod(double(i32(num(add(Value((e_30788 * 5.0)), s2_30776))) & i32(255.0)), 9.0)); }), n3_30785}; invoke(t61101, NM(360), SITE(38465), t61102, uint32_t(3)); }); }), Value(0.75)}; invoke(t61099, NM(359), SITE(38466), t61100, uint32_t(2)); }); }), Value(false)}; invoke(t61097, NM(259), SITE(38467), t61098, uint32_t(6)); }); });
}
} }
{ double e_30791 = 0.0;
for (; (e_30791 < 5.0); (e_30791 = (e_30791 + 1.0))) {
(void)({ const Value t61108 = P14_30773; ({ const Value t61109[] = {Value((a2_30774 + (w_30775 * (0.06 + (0.13 * e_30791))))), Value(1.7), Value((w_30775 * 0.1)), Value(0.74), ({ const Value t61110 = K_30772; ({ const Value t61111[] = {({ const Value t61112 = K_30772; ({ const Value t61113[] = {({ const Value t61114 = L2_30780; ({ const Value t61115[] = {({ Value t61116 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61116, Jmod(double(i32(num(add(Value(e_30791), s2_30776))) & i32(7.0)), 5.0)); })}; invoke(t61114, NM(393), SITE(38468), t61115, uint32_t(1)); }); }), G.WHITE12_1632, Value((0.4 * num(n3_30785)))}; invoke(t61112, NM(360), SITE(38469), t61113, uint32_t(3)); }); })}; invoke(t61110, NM(359), SITE(38470), t61111, uint32_t(1)); }); }), Value(false)}; invoke(t61108, NM(259), SITE(38471), t61109, uint32_t(6)); }); });
} }
(void)({ const Value t61117 = P14_30773; ({ const Value t61118[] = {({ const Value t61119 = global(NM(319), SITE(38472)); ({ const Value t61120[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3751, "", 2, {Value(a2_30774), Value(w_30775)}, 2))}; invoke(t61119, NM(320), SITE(38473), t61120, uint32_t(2)); }); }), ({ const Value t61121[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30779, undefined, t61121, uint32_t(1)); }), Value(1.0)}; invoke(t61117, NM(372), SITE(38474), t61118, uint32_t(3)); }); });
}
}
(void)({ const Value t61122 = P14_30773; ({ const Value t61123[] = {Value((a2_30774 + (w_30775 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61124 = K_30772; ({ const Value t61125[] = {({ const Value t61126 = K_30772; ({ const Value t61127[] = {({ const Value t61128 = L2_30780; ({ const Value t61129[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61128, NM(393), SITE(38475), t61129, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30785))))}; invoke(t61126, NM(360), SITE(38476), t61127, uint32_t(3)); }); })}; invoke(t61124, NM(359), SITE(38477), t61125, uint32_t(1)); }); }), Value(true)}; invoke(t61122, NM(259), SITE(38478), t61123, uint32_t(6)); }); });
double bh_30787 = 0.98;
(void)({ const Value t61130 = st4_30783; ({ const Value t61131[] = {Value(function(w3752, "", 2, {P14_30773, Value(a2_30774), Value(h4_30784), Value(bh_30787), Value(w_30775), K_30772, Value(on13_30786)}, 2))}; invoke(t61130, NM(12), SITE(38479), t61131, uint32_t(1)); }); });
(void)({ const Value t61132 = P14_30773; ({ const Value t61133[] = {Value((a2_30774 + (w_30775 * 0.1))), Value((h4_30784 - 1.02)), Value((w_30775 * 0.4)), Value(0.94), ({ const Value t61134[] = {K_30772, element(st4_30783, 1.0), Value(on13_30786)}; call(G.lit3_1654, undefined, t61134, uint32_t(3)); }), Value(false)}; invoke(t61132, NM(259), SITE(38480), t61133, uint32_t(6)); }); });
(void)({ const Value t61135 = P14_30773; ({ const Value t61136[] = {name_30782, Value((a2_30774 + (w_30775 * 0.3))), Value((h4_30784 - 0.84)), Value(0.7), ({ const Value t61137 = K_30772; ({ const Value t61138[] = {element(st4_30783, 0.0), Value(0.98)}; invoke(t61137, NM(359), SITE(38481), t61138, uint32_t(2)); }); })}; invoke(t61135, NM(60), SITE(38482), t61136, uint32_t(5)); }); });
(void)({ const Value t61139[] = {K_30772, P14_30773, Value(a2_30774), Value((h4_30784 - 1.0)), Value(w_30775), Value(1.0), element(st4_30783, 0.0), Value(0.5)}; call(G.halo3_1657, undefined, t61139, uint32_t(8)); });
(void)({ const Value t61140 = P14_30773; ({ const Value t61141[] = {Value((a2_30774 - 0.1)), Value((h4_30784 - 0.06)), Value((w_30775 + 0.2)), Value(0.16), ({ const Value t61142[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30779, undefined, t61142, uint32_t(1)); })}; invoke(t61140, NM(259), SITE(38483), t61141, uint32_t(5)); }); });
{ double e_30796 = 0.0;
for (; (e_30796 < 4.0); (e_30796 = (e_30796 + 1.0))) {
(void)({ const Value t61144 = P14_30773; ({ const Value t61145[] = {Value(((a2_30774 + 0.5) + (e_30796 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61146[] = {({ Value t61147 = listed({listed({Value(70.0), Value(130.0), Value(90.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61147, e_30796); })}; call(f3_30779, undefined, t61146, uint32_t(1)); }), Value(true)}; invoke(t61144, NM(259), SITE(38484), t61145, uint32_t(6)); }); });
} }
(void)f2454(K_30772, P14_30773, Value((a2_30774 - 1.2)), s2_30776, MISSING);
if (!equal(z_30778, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61148[] = {s2_30776, Value(5.0)}; call(G.hash_28, undefined, t61148, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61149[] = {K_30772, add(add(X_30777, Value(a2_30774)), Value((w_30775 * 0.86))), Value((num(z_30778) - 0.4)), Value(1.0), s2_30776, Value(1.4), made(SHAPE(559), {TX(216)})}; call(G.crowd_3055, undefined, t61149, uint32_t(7)); });
}
if (less(({ const Value t61150[] = {s2_30776, Value(6.0)}; call(G.hash_28, undefined, t61150, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30772, NM(1461), SITE(38485)))) { (void)({ const Value t61151 = P14_30773; ({ const Value t61152[] = {listed({listed({listed({Value((a2_30774 + 3.4)), Value(0.34)}), listed({Value((a2_30774 + 3.8)), Value(0.9)}), listed({Value((a2_30774 + 4.4)), Value(0.9)}), listed({Value((a2_30774 + 4.7)), Value(0.34)})})}), ({ const Value t61153[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30779, undefined, t61153, uint32_t(1)); }), Value(1.2)}; invoke(t61151, NM(372), SITE(38486), t61152, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// strollers 100167
Value f3819(Value K_31373) { Globals& G = *now_; 
Value t_31374 = ({ const Value t62911[] = {K_31373}; call(G.hourOf_1641, undefined, t62911, uint32_t(1)); }); double G14_31375 = 3.6; const Value t62912 = K_31373; needObject(t62912); Value c2_31376 = get(t62912, NM(127), SITE(39348)); Value world_31377 = get(t62912, NM(308), SITE(39349)); Value d_31378 = ({ const Value t62913[] = {K_31373}; call(G.dayOf2_1640, undefined, t62913, uint32_t(1)); }); bool dress7_31379 = less(get(get(K_31373, NM(309), SITE(39350)), NM(293), SITE(39351)), Value(0.1), 0);
double any2_31380 = 0.0;
for (Walk t62914(listed({get(K_31373, NM(306), SITE(39352)), get(K_31373, NM(283), SITE(39353)), get(K_31373, NM(307), SITE(39354))})); t62914.next();) { Value X_31381 = t62914.now();
if (truthy(({ Value t62919 = G.CROWD_3108; element(t62919, ({ Value t62916; t62916 = ({ const Value t62918 = ({ const Value t62917[] = {K_31373, X_31381}; call(G.lookAt_1709, undefined, t62917, uint32_t(2)); }); if (t62918.none()) goto L62915; get(t62918, NM(494), SITE(39355)); }); L62915: t62916; })); }))) {
(void)(any2_31380 = 1.0);
}
}
if (!truthy(any2_31380)) {
return undefined;
}
{ double row7_31382 = 0.0;
for (; (row7_31382 < 3.0); (row7_31382 = (row7_31382 + 1.0))) {
{ double i_31383 = std::floor(((num(get(K_31373, NM(306), SITE(39356))) - 26.0) / G14_31375)); double e_31384 = std::ceil((num(add(get(K_31373, NM(307), SITE(39357)), Value(26.0))) / G14_31375));
for (; (i_31383 <= e_31384); (i_31383 = (i_31383 + 1.0))) {
{
double s2_31385 = ({ double t62922 = (i_31383 * 3.0); (t62922 + row7_31382); }); Value h4_31386 = ({ const Value t62923[] = {Value(s2_31385), Value(71.0)}; call(G.hash_28, undefined, t62923, uint32_t(2)); }); double X02_31387 = (num(({ double t62925 = i_31383; add(Value(t62925), ({ const Value t62924[] = {Value(s2_31385), Value(72.0)}; call(G.hash_28, undefined, t62924, uint32_t(2)); })); })) * G14_31375); Value look7_31388 = ({ Value t62927; t62927 = ({ const Value t62929 = ({ const Value t62928[] = {K_31373, Value(X02_31387)}; call(G.lookAt_1709, undefined, t62928, uint32_t(2)); }); if (t62929.none()) goto L62926; get(t62929, NM(494), SITE(39358)); }); L62926: t62927; }); Value n3_31389 = element(G.CROWD_3108, look7_31388);
if (!truthy(n3_31389)) {
continue;
}
Value on13_31390 = ({ const Value t62930[] = {Value((((({ double t62935 = (num(n3_31389) * num(({ const Value t62932 = ({ const Value t62931 = element(G.BUSY_3110, look7_31388); truthy(t62931) ? t62931 : G.DAYTIME_3111; }); ({ const Value t62933[] = {t_31374}; call(t62932, undefined, t62933, uint32_t(1)); }); }))); (t62935 * (1.0 - (0.45 * num(({ const Value t62934[] = {Value((num(get(get(K_31373, NM(309), SITE(39359)), NM(293), SITE(39360))) * 2.0))}; call(G.clamp_24, undefined, t62934, uint32_t(1)); }))))); }) * 0.62) - num(h4_31386)) * 45.0))}; call(G.clamp_24, undefined, t62930, uint32_t(1)); });
if ((((((less(on13_31390, Value(0.02), 0) || less(({ const Value t62936 = world_31377; ({ const Value t62937[] = {Value((X02_31387 - 24.0))}; invoke(t62936, NM(516), SITE(39361), t62937, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t62938 = world_31377; ({ const Value t62939[] = {Value(X02_31387)}; invoke(t62938, NM(516), SITE(39362), t62939, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t62940 = world_31377; ({ const Value t62941[] = {Value((X02_31387 + 24.0))}; invoke(t62940, NM(516), SITE(39363), t62941, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t62943; t62943 = ({ const Value t62945 = ({ const Value t62944[] = {K_31373, Value((X02_31387 - 25.0))}; call(G.lookAt_1709, undefined, t62944, uint32_t(2)); }); if (t62945.none()) goto L62942; get(t62945, NM(494), SITE(39364)); }); L62942: t62943; }))) || !truthy(({ Value t62947; t62947 = ({ const Value t62949 = ({ const Value t62948[] = {K_31373, Value((X02_31387 + 25.0))}; call(G.lookAt_1709, undefined, t62948, uint32_t(2)); }); if (t62949.none()) goto L62946; get(t62949, NM(494), SITE(39365)); }); L62946: t62947; })))) {
continue;
}
double dir_31391 = (less(({ const Value t62950[] = {Value(s2_31385), Value(73.0)}; call(G.hash_28, undefined, t62950, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_31392 = less(({ const Value t62951[] = {Value(s2_31385), Value(74.0)}; call(G.hash_28, undefined, t62951, uint32_t(2)); }), Value(0.14), 0); const Value t62955 = listOf((still11_31392 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t62952[] = {get(K_31373, NM(90), SITE(39366)), Value((0.8 + (0.75 * num(({ const Value t62953[] = {Value(s2_31385), Value(75.0)}; call(G.hash_28, undefined, t62953, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t62954[] = {Value(s2_31385), Value(76.0)}; call(G.hash_28, undefined, t62954, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_1703, undefined, t62952, uint32_t(5)); }))); Value u_31393 = element(t62955, 0.0); Value a2_31394 = element(t62955, 1.0);
if (((num(a2_31394) * num(on13_31390)) < 0.03)) {
continue;
}
Value g_31395 = get(c2_31376, NM(72), SITE(39367)); double z_31396 = ({ double t62957 = (46.2 - (row7_31382 * 1.35)); (t62957 + (0.5 * num(({ const Value t62956[] = {Value(s2_31385), Value(77.0)}; call(G.hash_28, undefined, t62956, uint32_t(2)); })))); }); double X_31397 = (X02_31387 + (dir_31391 * num(u_31393))); bool pair3_31398 = (!still11_31392 && less(({ const Value t62958[] = {Value(s2_31385), Value(78.0)}; call(G.hash_28, undefined, t62958, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t62959 = ((num(g_31395) * num(a2_31394)) * num(on13_31390)); set(c2_31376, NM(72), Value(t62959), SITE(39368)); t62959; });

if (pair3_31398) {
(void)f3820((X_31397 - (dir_31391 * 0.75)), (s2_31385 + 50021.0), still11_31392, u_31393, look7_31388, dress7_31379, t_31374, K_31373, z_31396, d_31378, dir_31391);
}
(void)f3820(X_31397, s2_31385, still11_31392, u_31393, look7_31388, dress7_31379, t_31374, K_31373, z_31396, d_31378, dir_31391);
(void)({ const Value t62960 = g_31395; set(c2_31376, NM(72), t62960, SITE(39369)); t62960; });
}
} }
} }
return undefined;
}
// full 102858
Value f3848(Value p_31555) { 
double q2_31556 = (({ double t63397 = ({ double t63395 = ({ Value t63393 = element(p_31555, 0.0); (num(t63393) * num(element(p_31555, 0.0))); }); (t63395 + ({ Value t63394 = element(p_31555, 1.0); (num(t63394) * num(element(p_31555, 1.0))); })); }); (t63397 + ({ Value t63396 = element(p_31555, 2.0); (num(t63396) * num(element(p_31555, 2.0))); })); }) + 1.0);
return ({ Arr* t63398 = array(3); spread(t63398, p_31555); t63398->push(Value(q2_31556)); t63398->push(Value(std::sqrt(q2_31556))); Value{t63398}; });
}
// function 103724
Value w4027(const Call& c) { (void)c;   const Value side7_31836 = c.fn->held_()[0];  Value v_32557 = c[0]; 
return (truthy(get(side7_31836, NM(681), SITE(40278))) ? ({ const Value t64683 = side7_31836; ({ const Value t64684[] = {v_32557}; invoke(t64683, NM(681), SITE(40277), t64684, uint32_t(1)); }); }) : v_32557);
}
// freight 106039
Value f4079(Value P14_32748, Value k_32749, double x_32750, double y_32751, double m3_32752, Value col_32753, bool front5_32754) { Globals& G = *now_; 
Value c2_32755 = get(P14_32748, NM(127), SITE(40551)); Value o_32756 = get(P14_32748, NM(133), SITE(40552)); Value b_32757 = get(P14_32748, NM(88), SITE(40553));
(void)({ const Value t65284 = c2_32755; invoke(t65284, NM(54), SITE(40554), nullptr, uint32_t(0)); });
(void)({ const Value t65285 = c2_32755; ({ const Value t65286[] = {Value(x_32750), Value(y_32751)}; invoke(t65285, NM(120), SITE(40555), t65286, uint32_t(2)); }); });
(void)({ const Value t65287 = c2_32755; ({ const Value t65288[] = {Value(m3_32752), Value(m3_32752)}; invoke(t65287, NM(122), SITE(40556), t65288, uint32_t(2)); }); });
(void)({ const Value t65289 = made(SHAPE(597), {Value(true)}); set(P14_32748, NM(133), t65289, SITE(40557)); t65289; });
(void)({ const Value t65299 = ({ Obj* t65290 = object(6); copyInto(t65290, b_32757); t65290->put(NM(31), col_32753); t65290->put(NM(314), ({ const Value t65291 = col_32753; ({ const Value t65292[] = {Value(function(w4080, "", 1, {}, 2))}; invoke(t65291, NM(41), SITE(40558), t65292, uint32_t(1)); }); })); t65290->put(NM(79), ({ const Value t65293 = col_32753; ({ const Value t65294[] = {Value(function(w4081, "", 1, {}, 2))}; invoke(t65293, NM(41), SITE(40559), t65294, uint32_t(1)); }); })); t65290->put(NM(77), ({ const Value t65295 = col_32753; ({ const Value t65296[] = {Value(function(w4082, "", 1, {}, 2))}; invoke(t65295, NM(41), SITE(40560), t65296, uint32_t(1)); }); })); t65290->put(NM(365), ({ const Value t65297 = col_32753; ({ const Value t65298[] = {Value(function(w4083, "", 1, {}, 2))}; invoke(t65297, NM(41), SITE(40561), t65298, uint32_t(1)); }); })); Value{t65290}; }); set(P14_32748, NM(88), t65299, SITE(40562)); t65299; });
(void)({ const Value t65300 = element(G.KINDS7_3230, k_32749); const Value t65301 = element(t65300, (front5_32754 ? TX(676) : TX(2321))); ({ const Value t65302[] = {P14_32748}; call(t65301, t65300, t65302, uint32_t(1)); }); });
(void)({ const Value t65303 = o_32756; set(P14_32748, NM(133), t65303, SITE(40563)); t65303; });
(void)({ const Value t65304 = b_32757; set(P14_32748, NM(88), t65304, SITE(40564)); t65304; });
(void)({ const Value t65305 = c2_32755; invoke(t65305, NM(61), SITE(40565), nullptr, uint32_t(0)); });
return undefined;
}
// roof3 125416
Value f4126(Value P14_33033, Value i_33034, double room7_33035, Value side7_33036) { 
double e_33037 = 47.4; double s2_33038 = (equal(side7_33036, TX(32)) ? 1.0 : (-1.0)); double y_33039 = (e_33037 + 2.6);
if ((room7_33035 < (e_33037 - 1.0))) {
return undefined;
}

(void)({ const Value t66039 = P14_33033; ({ const Value t66040[] = {glue({TX(2374), Value((e_33037 - 0.5)), TX(2375), Value((e_33037 + 0.4)), TX(2376), Value((e_33037 + 0.6)), TX(2377), Value((e_33037 + 0.6)), TX(2378), Value((e_33037 + 0.6)), TX(2379), Value((e_33037 + 0.4)), TX(2380), Value((e_33037 - 0.5)), TX(2297)}), Value((e_33037 - 1.0)), Value((e_33037 + 34.0)), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t66039, NM(362), SITE(40929), t66040, uint32_t(4)); }); });
for (Walk t66041(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t66041.next();) { const Value t66042 = listOf(t66041.now()); Value a2_33043 = element(t66042, 0.0); Value b_33044 = element(t66042, 1.0);
{
Value v_33045 = f4127(a2_33043, b_33044, s2_33038, y_33039);
(void)({ const Value t66043 = P14_33033; ({ const Value t66044[] = {v_33045, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t66043, NM(101), SITE(40930), t66044, uint32_t(2)); }); });
(void)({ const Value t66045 = P14_33033; ({ const Value t66046[] = {v_33045, Value(y_33039), Value((y_33039 + 14.0)), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.16), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.34)})})}; invoke(t66045, NM(362), SITE(40931), t66046, uint32_t(4)); }); });
(void)({ const Value t66047 = P14_33033; ({ const Value t66048[] = {v_33045, Value(0.5), TX(1435), Value(0.75)}; invoke(t66047, NM(330), SITE(40932), t66048, uint32_t(4)); }); });
(void)({ const Value t66049 = P14_33033; ({ const Value t66050[] = {glue({TX(2295), Value(((num(a2_33043) - 3.0) * s2_33038)), TX(25), Value((y_33039 + 1.5)), TX(2296), Value((num(add(b_33044, Value(3.0))) * s2_33038)), TX(25), Value((y_33039 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t66049, NM(330), SITE(40933), t66050, uint32_t(4)); }); });
(void)({ const Value t66051 = P14_33033; ({ const Value t66052[] = {glue({TX(2295), Value(((num(a2_33043) - 6.0) * s2_33038)), TX(25), Value((y_33039 + 13.4)), TX(2296), Value((num(add(b_33044, Value(6.0))) * s2_33038)), TX(25), Value((y_33039 + 13.4))}), Value(0.9), TX(1435), Value(0.6)}; invoke(t66051, NM(330), SITE(40934), t66052, uint32_t(4)); }); });
}
}
return undefined;
}
// P14 125827
Value w4129(const Call& c) { (void)c;   const Value B8_33049 = c.fn->held_()[0]; const double turn4_33053 = num(c.fn->held_()[1]); const Value cx_33052 = c.fn->held_()[2]; const Value f3_33050 = c.fn->held_()[3]; const Value box10_33047 = c.fn->held_()[4]; const Value hy2_33051 = c.fn->held_()[5];  Value X_33062 = c[0]; Value h4_33063 = c[1]; Value z_33064 = c[2]; 
double Z5_33065 = Jmax(0.12, num(z_33064)); Value a2_33066 = add(X_33062, Value(((num(z_33064) - (num(get(B8_33049, NM(6), SITE(41040))) * 0.55)) * turn4_33053)));
return listed({add(cx_33052, Value(((num(a2_33066) / Z5_33065) * num(f3_33050)))), ({ Value t66212 = add(get(box10_33047, NM(33), SITE(41041)), hy2_33051); add(t66212, Value((((num(get(B8_33049, NM(104), SITE(41042))) - num(h4_33063)) / Z5_33065) * num(f3_33050)))); })});
}
// function 139089
Value w4250(const Call& c) { (void)c;     Value id_33929 = c[0]; 
return Value((!equal(id_33929, TX(2563)) && !equal(id_33929, TX(2570))));
}
// function 139405
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_33961 = c.fn->held_()[0];  Value t2_33971 = c[0]; 
return Value((less(get(t2_33971, NM(6), SITE(42261)), now3_33961, 2) && ({ Value t68031 = get(t2_33971, NM(304), SITE(42262)); less(t68031, lengthOf(get(({ Value t68030 = G.DOOMED_159; element(t68030, get(t2_33971, NM(88), SITE(42263))); }), NM(1837), SITE(42264)), SITE(42265)), 0); })));
}
// function 139497
Value w4363(const Call& c) { (void)c;     Value t2_34220 = c[0]; 
return made(SHAPE(634), {get(t2_34220, NM(18), SITE(42922)), get(t2_34220, NM(60), SITE(42923)), Value(array())});
}
// function 139613
Value w4374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34244 = c[0]; 
return ({ const Value t68794[] = {get(c2_34244, NM(302), SITE(43007))}; call(G.kitOf_160, undefined, t68794, uint32_t(1)); });
}
// function 141341
Value w4471(const Call& c) { (void)c;   const Value s2_34601 = c.fn->held_()[0];  Value g_34607 = c[0]; 
return ({ const bool t69990 = !equal(g_34607, TX(2996)); t69990 ? Value(t69990) : ({ const Value t69988 = get(s2_34601, NM(1371), SITE(44006)); ({ const Value t69989[] = {Value(function(w4472, "", 1, {}, 2))}; invoke(t69988, NM(8), SITE(44007), t69989, uint32_t(1)); }); }); });
}
// function 141469
Value w4489(const Call& c) { (void)c;   const Value q2_34633 = c.fn->held_()[0];  Value g_34656 = c[0]; 
return Value(!equal(g_34656, get(q2_34633, NM(362), SITE(44276))));
}
// recordRun 141833
Value f4519(Value s2_34796, Value e_34797, Value car3_34798, Value me_34799, Value dead2_34800) { Globals& G = *now_; 
({ const Value t70801 = e_34797; const Value t70803 = get(t70801, NM(1431), SITE(44916)); const double t70804 = (num(t70803) - 1.0); set(t70801, NM(1431), Value(t70804), SITE(44917)); t70804; });
if (truthy(dead2_34800)) {
{
(void)({ const Value t70805 = get(e_34797, NM(1904), SITE(44918)); ({ const Value t70806[] = {dead2_34800}; invoke(t70805, NM(5), SITE(44919), t70806, uint32_t(1)); }); });
(void)({ const bool t70807 = true; set(e_34797, NM(1820), Value(t70807), SITE(44920)); t70807; });
}
}
bool good_34801 = (!looseEqual(get(me_34799, NM(1919), SITE(44921)), null) && less(get(me_34799, NM(1446), SITE(44922)), Value(0.0), 3));
if (!truthy(get(e_34797, NM(572), SITE(44923)))) {
{
if ((good_34801 && ({ Value t70808 = get(me_34799, NM(1919), SITE(44924)); less(t70808, get(e_34797, NM(733), SITE(44925)), 0); }))) {
{
(void)({ const Value t70809 = get(me_34799, NM(1919), SITE(44926)); set(e_34797, NM(572), t70809, SITE(44927)); t70809; });
(void)({ const Value t70813 = glue({({ const Value t70810[] = {get(me_34799, NM(1919), SITE(44928)), Value(3.0)}; call(G.sec4_4126, undefined, t70810, uint32_t(2)); }), TX(3156), ({ const Value t70811[] = {get(e_34797, NM(733), SITE(44929)), Value(3.0)}; call(G.sec4_4126, undefined, t70811, uint32_t(2)); }), TX(3157), ({ const Value t70812[] = {Value((num(get(me_34799, NM(1919), SITE(44930))) * 1.01)), Value(3.0)}; call(G.sec4_4126, undefined, t70812, uint32_t(2)); }), TX(3158)}); set(e_34797, NM(1994), t70813, SITE(44931)); t70813; });
}
} else {
(void)({ const Value t70816 = (looseEqual(get(me_34799, NM(1919), SITE(44934)), null) ? TX(3082) : glue({({ const Value t70814[] = {get(me_34799, NM(1919), SITE(44932)), Value(3.0)}; call(G.sec4_4126, undefined, t70814, uint32_t(2)); }), TX(3156), ({ const Value t70815[] = {get(e_34797, NM(733), SITE(44933)), Value(3.0)}; call(G.sec4_4126, undefined, t70815, uint32_t(2)); }), TX(2621)})); set(e_34797, NM(1994), t70816, SITE(44935)); t70816; });
}
(void)({ const Value t70817 = ((less(get(e_34797, NM(1431), SITE(44936)), Value(0.0), 1) && !truthy(dead2_34800)) ? TX(3061) : TX(3085)); set(e_34797, NM(1622), t70817, SITE(44937)); t70817; });
if (truthy(({ const Value t70819 = get(e_34797, NM(572), SITE(44938)); !truthy(t70819) ? t70819 : ({ const bool t70818 = less(get(e_34797, NM(1431), SITE(44939)), Value(0.0), 2); t70818 ? Value(t70818) : dead2_34800; }); }))) {
{
(void)({ const Value t70820 = get(e_34797, NM(1904), SITE(44940)); ({ const Value t70821[] = {TX(3159)}; invoke(t70820, NM(5), SITE(44941), t70821, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_34801 && ({ Value t70822 = get(me_34799, NM(1919), SITE(44942)); less(t70822, Value((num(get(e_34797, NM(572), SITE(44943))) * 1.01)), 2); }))) {
{
double et_34802 = ({ Value t70823 = get(e_34797, NM(572), SITE(44944)); Jmin(num(t70823), num(get(me_34799, NM(1919), SITE(44945)))); });
(void)({ Value t70826 = get(s2_34796, NM(989), SITE(44947)); Value t70827 = glue({get(car3_34798, NM(302), SITE(44948)), TX(2621), get(e_34797, NM(1308), SITE(44949))}); ({ const Value t70825 = made(SHAPE(725), {({ const Value t70824[] = {Value(et_34802)}; call(G.r3_4122, undefined, t70824, uint32_t(1)); }), get(s2_34796, NM(510), SITE(44946))}); put(t70826, t70827, t70825); t70825; }); });
(void)({ const bool t70828 = true; set(e_34797, NM(1989), Value(t70828), SITE(44950)); t70828; });
(void)({ const Value t70829 = TX(3086); set(e_34797, NM(1622), t70829, SITE(44951)); t70829; });
(void)({ const Value t70832 = glue({({ const Value t70830[] = {get(me_34799, NM(1919), SITE(44952)), Value(3.0)}; call(G.sec4_4126, undefined, t70830, uint32_t(2)); }), TX(3160), ({ const Value t70831[] = {Value(et_34802), Value(3.0)}; call(G.sec4_4126, undefined, t70831, uint32_t(2)); }), TX(2621)}); set(e_34797, NM(1994), t70832, SITE(44953)); t70832; });
}
} else {
{
(void)({ const Value t70833 = TX(3085); set(e_34797, NM(1622), t70833, SITE(44954)); t70833; });
(void)({ const Value t70835 = (looseEqual(get(me_34799, NM(1919), SITE(44956)), null) ? TX(3161) : glue({({ const Value t70834[] = {get(me_34799, NM(1919), SITE(44955)), Value(3.0)}; call(G.sec4_4126, undefined, t70834, uint32_t(2)); }), TX(3162)})); set(e_34797, NM(1994), t70835, SITE(44957)); t70835; });
}
}
return undefined;
}
// function 142239
Value w4568(const Call& c) { (void)c;     Value x_34947 = c[0]; 
return Value(!truthy(get(x_34947, NM(829), SITE(45674))));
}
// function 142267
Value w4590(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34974 = c.fn->held_()[0];  Value c2_34978 = c[0]; 
return ({ const Value t71634[] = {s2_34974, c2_34978}; call(G.ready5_4215, undefined, t71634, uint32_t(2)); });
}
// frame3 143247
Value f4660(Value p_35231) { 
(void)({ const Value t72218 = p_35231; ({ const Value t72219[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3566)}; invoke(t72218, NM(313), SITE(46090), t72219, uint32_t(5)); }); });
(void)({ const Value t72220 = p_35231; ({ const Value t72221[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3477)}; invoke(t72220, NM(313), SITE(46091), t72221, uint32_t(5)); }); });
return undefined;
}
// function 146305
Value w4902(const Call& c) { (void)c;     Value p2_36084 = c[0]; 
(void)({ const Value t74538 = p2_36084; ({ const Value t74539[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(3998), Value(1.0), Value(0.006)}; invoke(t74538, NM(313), SITE(47373), t74539, uint32_t(7)); }); });
(void)({ const Value t74540 = p2_36084; ({ const Value t74541[] = {Value(0.1), Value(0.14), Value(0.065), TX(3999), Value(0.0)}; invoke(t74540, NM(133), SITE(47374), t74541, uint32_t(5)); }); });
(void)({ const Value t74542 = p2_36084; ({ const Value t74543[] = {TX(4000), Value(0.1), Value(0.125), Value(0.042), TX(3619)}; invoke(t74542, NM(89), SITE(47375), t74543, uint32_t(5)); }); });
(void)({ const Value t74544 = p2_36084; ({ const Value t74545[] = {TX(4001), Value(0.1), Value(0.02), Value(0.032), TX(3888)}; invoke(t74544, NM(89), SITE(47376), t74545, uint32_t(5)); }); });
return undefined;
}
// x 147636
double f5023(Value t_36446) { Globals& G = *now_; 
return ((-9.0) * ({ double t75369 = (1.0 - (num(({ const Value t75367[] = {Value(Jmin(1.0, (num(t_36446) / 4.0)))}; call(G.ease16_4553, undefined, t75367, uint32_t(1)); })) * 0.2)); (t75369 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75368[] = {Value((num(t_36446) / 4.0))}; call(G.clamp37_4552, undefined, t75368, uint32_t(1)); }))), 2.0)))); }));
}
// function 148199
Value w5162(const Call& c) { (void)c;   const double hx7_36946 = num(c.fn->held_()[0]); const Value hy2_36947 = c.fn->held_()[1]; const Value c2_36928 = c.fn->held_()[2]; const double tilt2_36945 = num(c.fn->held_()[3]); const Value d_36930 = c.fn->held_()[4]; const Value G14_36929 = c.fn->held_()[5];  Value p_36954 = c[0]; 
(void)({ const Value t76305 = p_36954; ({ const Value t76306[] = {Value(hx7_36946), hy2_36947, Value(function(w5163, "", 1, {c2_36928}, 2)), Value(((tilt2_36945 * num(d_36930)) * 1.75)), Value(1.0)}; invoke(t76305, NM(546), SITE(48470), t76306, uint32_t(5)); }); });
if ((tilt2_36945 > 0.8)) {
{
double a2_36956 = (hx7_36946 - (num(d_36930) * 0.13)); double y_36957 = (num(hy2_36947) - 0.03);
(void)({ const Value t76307 = p_36954; ({ const Value t76308[] = {listed({listed({Value(a2_36956), Value(y_36957)}), listed({Value((a2_36956 - (num(d_36930) * 0.03))), Value((num(get(G14_36929, NM(2040), SITE(48471))) - 0.12))})}), TX(4222), Value(0.014)}; invoke(t76307, NM(330), SITE(48472), t76308, uint32_t(3)); }); });
}
}
return undefined;
}
// at 148272
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_37015 = truthy(c.fn->held_()[0]); const double y02_37017 = num(c.fn->held_()[1]); const double y12_37018 = num(c.fn->held_()[2]); const Value what_37010 = c.fn->held_()[3]; const Value c2_37009 = c.fn->held_()[4]; const Value mx_37019 = c.fn->held_()[5]; const double dir_37020 = num(c.fn->held_()[6]); const double F6_37014 = num(c.fn->held_()[7]); const Value X_37016 = c.fn->held_()[8]; const double up6_37013 = num(c.fn->held_()[9]); const bool lift6_37012 = truthy(c.fn->held_()[10]); const Value G14_37011 = c.fn->held_()[11];  Value t_37022 = c[0]; 
double down5_37023 = ({ Value t76410 = ({ const Value t76406[] = {t_37022, Value(0.8), Value(1.9)}; call(G.S21_4614, undefined, t76406, uint32_t(3)); }); (num(t76410) * (1.0 - (engine3_37015 ? 0.0 : ({ double t76409 = (0.5 * num(({ const Value t76407[] = {t_37022, Value(3.34), Value(3.66)}; call(G.S21_4614, undefined, t76407, uint32_t(3)); }))); (t76409 + (0.5 * num(({ const Value t76408[] = {t_37022, Value(3.78), Value(4.12)}; call(G.S21_4614, undefined, t76408, uint32_t(3)); })))); })))); }); Value y_37024 = ({ const Value t76411[] = {Value(y02_37017), Value(y12_37018), Value(down5_37023)}; call(G.mix26_4610, undefined, t76411, uint32_t(3)); }); Value show3_37025 = ({ const bool t76413 = equal(what_37010, TX(2548)); !t76413 ? Value(t76413) : ({ const Value t76412[] = {t_37022, Value(1.95), Value(3.25)}; call(G.on8_4615, undefined, t76412, uint32_t(3)); }); }); bool fresh4_37026 = less(t_37022, Value(2.6), 1); Value m3_37027 = ({ Value t76414 = get(c2_37009, NM(886), SITE(48535)); Value t76415 = listed({listed({Value(0.0), mx_37019, TX(1429), made(SHAPE(94), {TX(3642)})}), listed({Value(0.85), mx_37019, TX(3792)}), listed({Value((equal(what_37010, TX(2548)) ? 1.95 : 2.2)), mx_37019, TX(208), made(SHAPE(94), {TX(792)})}), listed({Value(3.3), mx_37019, TX(3792)}), listed({Value(4.2), mx_37019, (engine3_37015 ? TX(773) : TX(1429)), (engine3_37015 ? Value(object()) : made(SHAPE(94), {TX(3642)}))})}); f4697(t_37022, t76414, t76415, made(SHAPE(877), {Value(dir_37020), Value(F6_37014)})); });
if ((engine3_37015 && less(t_37022, Value(4.2), 1))) {
} else {
if ((less(t_37022, Value(0.85), 0) || less(t_37022, Value(4.2), 1))) {
{
double e_37028 = (Jmin((y02_37017 + 0.06), (F6_37014 + 1.9)) + (0.035 * num(({ const Value t76416[] = {t_37022, Value((less(t_37022, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4391, undefined, t76416, uint32_t(2)); }))));
(void)f4698(m3_37027, Value((num(X_37016) - (dir_37020 * 0.22))), Value(e_37028), undefined);
}
} else {
if (!truthy(show3_37025)) {
(void)({ double t76417 = (num(X_37016) - (dir_37020 * (engine3_37015 ? 0.42 : 0.34))); Value t76418 = add(y_37024, Value(0.14)); f4698(m3_37027, Value(t76417), t76418, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)f4698(m3_37027, add(mx_37019, Value((dir_37020 * 0.34))), Value((F6_37014 + 1.42)), undefined);
(void)({ const Value t76419 = null; set(m3_37027, NM(10), t76419, SITE(48536)); t76419; });
}
}
}
}
return made(SHAPE(887), {made(SHAPE(888), {Value(up6_37013), Value(0.0)}), Value((lift6_37012 ? up6_37013 : 0.0)), Value(!lift6_37012), Value(array()), listed({m3_37027}), listed({Value(function(w5181, "", 1, {X_37016, Value(F6_37014), y_37024, Value(engine3_37015), G14_37011, Value(down5_37023), show3_37025, mx_37019, Value(dir_37020), Value(fresh4_37026)}, 2))})});
}
// function 150772
Value w5264(const Call& c) { (void)c;     Value a3_37375 = c[0]; Value b2_37376 = c[1]; 
return Value(({ Value t77033 = element(a3_37375, 1.0); (num(t77033) - num(element(b2_37376, 1.0))); }));
}
// mix 411
Value w5510(const Call& c) { (void)c;     Value a2_38169 = c[0]; Value b_38170 = c[1]; Value t_38171 = c[2]; 
return add(a2_38169, Value(((num(b_38170) - num(a2_38169)) * num(t_38171))));
}
// wantOf 508
Value w5526(const Call& c) { Globals& G = *now_; (void)c;     Value land_38217 = c[0]; Value R3_38218 = c[1]; Value road6_38219 = c[2]; 
Value a2_38220 = ({ const Value t79872 = ({ Value t79869; t79869 = ({ const Value t79871 = ({ Value t79870 = G.USE_44; element(t79870, get(land_38217, NM(1), SITE(51800))); }); if (t79871.none()) goto L79868; element(t79871, road6_38219); }); L79868: t79869; }); truthy(t79872) ? t79872 : Value(object()); }); Value b_38221 = ({ const Value t79874 = get(R3_38218, NM(2356), SITE(51801)); truthy(t79874) ? t79874 : ((equal(get(R3_38218, NM(522), SITE(51803)), Value(3.0)) && equal(road6_38219, TX(313))) ? made(SHAPE(985), {Value(1.0)}) : ((equal(get(R3_38218, NM(522), SITE(51802)), Value(2.0)) && !equal(road6_38219, TX(313))) ? ({ Obj* t79873 = object(1); { const Name k_ = nameOf((equal(road6_38219, TX(253)) ? TX(1865) : TX(4638))); t79873->put(k_, Value(1.0)); } Value{t79873}; }) : null)); });
return (truthy(b_38221) ? b_38221 : a2_38220);
}
// name 1148
Value w5572(const Call& c) { (void)c; Value self = c.self;    Value kind3_38634 = c[0]; 
return element(element(get(self, NM(659), SITE(52463)), kind3_38634), 1.0);
}
// chip 1344
Value w5588(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_38684 = ({ const Value t80843 = global(NM(1006), SITE(52621)); invoke(t80843, NM(916), SITE(52622), nullptr, uint32_t(0)); });
if (truthy(({ Value t80845; t80845 = ({ const Value t80846 = get(G.CHIP_123, NM(407), SITE(52623)); if (t80846.none()) goto L80844; invoke(t80846, NM(1099), SITE(52624), nullptr, uint32_t(0)); }); L80844: t80845; }))) {
{
(void)({ Value t80848; t80848 = ({ const Value t80849 = get(get(G.CHIP_123, NM(407), SITE(52625)), NM(2052), SITE(52626)); if (t80849.none()) goto L80847; ({ const Value t80850[] = {Value(false)}; invoke(t80849, NM(2273), SITE(52627), t80850, uint32_t(1)); }); }); L80847: t80848; });
(void)({ Value t80852 = G.CHIP_123; ({ const Value t80851 = ({ 0.0; undefined; }); set(t80852, NM(407), t80851, SITE(52628)); t80851; }); });
(void)({ Value t80854 = G.CHIP_123; ({ const Value t80853 = (((num(now3_38684) - num(get(G.CHIP_123, NM(1217), SITE(52630)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_123, NM(1792), SITE(52629)), Value(1.0))); set(t80854, NM(1792), t80853, SITE(52631)); t80853; }); });
(void)({ Value t80856 = G.CHIP_123; ({ const Value t80855 = add(now3_38684, Value((700.0 * Jpow(num(get(G.CHIP_123, NM(1792), SITE(52632))), 2.0)))); set(t80856, NM(6), t80855, SITE(52633)); t80855; }); });
}
}
if (((!truthy(get(G.CHIP_123, NM(84), SITE(52634))) || less(get(G.CHIP_123, NM(1792), SITE(52635)), Value(6.0), 1)) || less(now3_38684, get(G.CHIP_123, NM(6), SITE(52636)), 0))) {
return null;
}
if (({ Value t80857 = get(G.CHIP_123, NM(407), SITE(52637)); equal(t80857, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t80858 = now3_38684; set(G.CHIP_123, NM(1217), t80858, SITE(52638)); t80858; });
(void)({ Value t80864 = G.CHIP_123; ({ const Value t80863 = ({ const Value t80859 = G.Flat_3; ({ const Value t80860[] = {({ const Value t80861 = global(NM(30), SITE(52639)); ({ const Value t80862[] = {TX(453)}; invoke(t80861, NM(721), SITE(52640), t80862, uint32_t(1)); }); })}; invoke(t80859, NM(1007), SITE(52641), t80860, uint32_t(1)); }); }); set(t80864, NM(407), t80863, SITE(52642)); t80863; }); });
if (truthy(get(G.CHIP_123, NM(407), SITE(52643)))) {
{
(void)({ const Value t80865[] = {get(G.CHIP_123, NM(407), SITE(52644))}; call(G.passOn_125, undefined, t80865, uint32_t(1)); });
(void)({ const double t80866 = 0.0; set(G.CHIP_123, NM(1200), Value(t80866), SITE(52645)); t80866; });
}
} else {
if ((({ const Value t80867 = G.CHIP_123; const Value t80869 = get(t80867, NM(1200), SITE(52646)); const double t80870 = (num(t80869) + 1.0); set(t80867, NM(1200), Value(t80870), SITE(52647)); t80870; }) < 5.0)) {
{
(void)({ Value t80872 = G.CHIP_123; ({ const Value t80871 = ({ 0.0; undefined; }); set(t80872, NM(407), t80871, SITE(52648)); t80871; }); });
(void)({ Value t80874 = G.CHIP_123; ({ const Value t80873 = add(now3_38684, Value((1000.0 * Jpow(num(get(G.CHIP_123, NM(1200), SITE(52649))), 2.0)))); set(t80874, NM(6), t80873, SITE(52650)); t80873; }); });
(void)({ const Value t80875 = global(NM(2151), SITE(52651)); ({ const Value t80876[] = {add(TX(4651), get(G.CHIP_123, NM(1200), SITE(52652)))}; invoke(t80875, NM(58), SITE(52653), t80876, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_123, NM(407), SITE(52654));
}
// function 1716
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_38854 = num(c.fn->held_()[0]); const Value b_38871 = c.fn->held_()[1]; const double fs_38857 = num(c.fn->held_()[2]); const Value cw_38853 = c.fn->held_()[3]; const Value row7_38852 = c.fn->held_()[4]; const Value h4_38850 = c.fn->held_()[5]; const double L2_38851 = num(c.fn->held_()[6]); const Value w_38849 = c.fn->held_()[7]; const double y02_38855 = num(c.fn->held_()[8]);  Value c2_38872 = c[0]; Value i_38873 = c[1]; 
const Value t81311 = listOf(f5640(i_38873, row7_38852, cw_38853, h4_38850, ch2_38854, L2_38851, w_38849, y02_38855)); Value px3_38874 = element(t81311, 0.0); Value py2_38875 = element(t81311, 1.0); double y_38876 = (num(add(py2_38875, Value(ch2_38854))) - 9.0);
(void)({ const Value t81312[] = {b_38871, element(c2_38872, 1.0), px3_38874, Value(((y_38876 - (fs_38857 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_129, undefined, t81312, uint32_t(5)); });
(void)({ const Value t81314 = ({ const Value t81313[] = {Value(12.0)}; call(G.F_113, undefined, t81313, uint32_t(1)); }); set(b_38871, NM(48), t81314, SITE(53090)); t81314; });
(void)({ const Value t81315 = get(G.C_112, NM(376), SITE(53091)); set(b_38871, NM(49), t81315, SITE(53092)); t81315; });
(void)({ const Value t81316 = TX(32); set(b_38871, NM(52), t81316, SITE(53093)); t81316; });
(void)({ const Value t81317 = b_38871; ({ const Value t81318[] = {element(c2_38872, 2.0), Value((num(add(px3_38874, cw_38853)) - 2.0)), Value((y_38876 - 6.0))}; invoke(t81317, NM(53), SITE(53094), t81318, uint32_t(3)); }); });
(void)({ const Value t81319 = TX(35); set(b_38871, NM(52), t81319, SITE(53095)); t81319; });
(void)({ const Value t81320 = get(G.C_112, NM(92), SITE(53096)); set(b_38871, NM(49), t81320, SITE(53097)); t81320; });
(void)({ const Value t81321 = b_38871; ({ const Value t81322[] = {px3_38874, Value(y_38876), cw_38853, Value(2.0)}; invoke(t81321, NM(73), SITE(53098), t81322, uint32_t(4)); }); });
{ double k_38877 = 0.0;
for (; (k_38877 <= 10.0); (k_38877 = (k_38877 + 1.0))) {
{
(void)({ const Value t81324 = (truthy(Jmod(k_38877, 5.0)) ? TX(4713) : TX(4714)); set(b_38871, NM(49), t81324, SITE(53099)); t81324; });
(void)({ const Value t81325 = b_38871; ({ const Value t81326[] = {add(px3_38874, Value((({ double t81327 = (num(cw_38853) - 1.0); (t81327 * k_38877); }) / 10.0))), Value((y_38876 + 2.0)), Value(1.0), Value((truthy(Jmod(k_38877, 5.0)) ? 2.0 : 4.0))}; invoke(t81325, NM(73), SITE(53100), t81326, uint32_t(4)); }); });
}
} }
return undefined;
}
// constructor 1803
Value w5653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38946 = c[0]; 
(void)({ const Value t81446 = ({ const Value t81445[] = {el2_38946}; construct(G.Surface_126, t81445, uint32_t(1)); }); set(self, NM(283), t81446, SITE(53186)); t81446; });
(void)({ const Value t81447 = construct(G.Calm_128, nullptr, uint32_t(0)); set(self, NM(736), t81447, SITE(53187)); t81447; });
(void)({ const double t81448 = 1100.0; set(self, NM(304), Value(t81448), SITE(53188)); t81448; });
(void)({ const Value t81449 = listed({TX(4721), TX(4722), TX(4723), TX(4490), TX(4501)}); set(self, NM(557), t81449, SITE(53189)); t81449; });
(void)({ const Value t81450 = Value(object()); set(self, NM(2414), t81450, SITE(53190)); t81450; });
(void)({ const Value t81451 = self; invoke(t81451, NM(327), SITE(53191), nullptr, uint32_t(0)); });
return self;
}
// function 1967
Value w5681(const Call& c) { (void)c;   const Value ys_39043 = c.fn->held_()[0]; Box* m3_39044 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39056 = c[0]; Value i_39057 = c[1]; 
if (less(v_39056, element(ys_39043, m3_39044->v), 1)) {
(void)(m3_39044->v = i_39057);
}
return undefined;
}
// function 6312
Value w6015(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41235 = c.fn->held_()[0]; const Value S37_41236 = c.fn->held_()[1];  Value i_41239 = c[0]; Value f3_41240 = c[1]; 
return ({ const Value t87313 = self; ({ const Value t87314[] = {p_41235, f3_41240, (({ double t87315 = (num(f3_41240) * num(get(S37_41236, NM(412), SITE(56816)))); less(Value(t87315), get(S37_41236, NM(278), SITE(56817)), 3); }) ? TX(5764) : TX(5765))}; invoke(t87313, NM(1546), SITE(56818), t87314, uint32_t(3)); }); });
}
// live 6985
Value w6097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41562 = c[0]; Value S37_41563 = c[1]; Value D9_41564 = c[2]; Value v_41565 = c[3]; 
(void)({ const Value t88273 = self; ({ const Value t88274[] = {p_41562, S37_41563, Value(function(w6098, "", 1, {v_41565, S37_41563}, 2))}; invoke(t88273, NM(162), SITE(57464), t88274, uint32_t(3)); }); });
(void)({ const Value t88275 = p_41562; ({ const Value t88276[] = {get(v_41565, NM(876), SITE(57465)), Value((-2.0)), Value(18.0), Value(46.0), TX(5925), TX(5924), made(SHAPE(1025), {Value(3.0), Value(96.0)})}; invoke(t88275, NM(2437), SITE(57466), t88276, uint32_t(7)); }); });
(void)({ const Value t88277 = p_41562; ({ const Value t88278[] = {get(v_41565, NM(2438), SITE(57467)), Value(80.0), Value(36.0), Value(9.4), TX(5921), made(SHAPE(1024), {Value(40.0)})}; invoke(t88277, NM(60), SITE(57468), t88278, uint32_t(6)); }); });
(void)({ const Value t88279 = p_41562; ({ const Value t88280[] = {get(v_41565, NM(57), SITE(57469)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t88281 = v_41565; ({ const Value t88282[] = {TX(5925), TX(5926)}; invoke(t88281, NM(365), SITE(57470), t88282, uint32_t(2)); }); }), TX(5924)}; invoke(t88279, NM(2437), SITE(57471), t88280, uint32_t(6)); }); });
Value t_41566 = get(v_41565, NM(89), SITE(57472));
for (Walk t88283(listed({listed({Value((-110.0)), ({ const Value t88285[] = {t_41566}; call(G.oilT_175, undefined, t88285, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t88286[] = {t_41566, D9_41564}; call(G.fuel_177, undefined, t88286, uint32_t(2)); })})})); t88283.next();) { const Value t88284 = listOf(t88283.now()); Value x_41568 = element(t88284, 0.0); Value f3_41569 = element(t88284, 1.0);
(void)({ const Value t88287[] = {Value(12.0), Value(function(w6099, "", 2, {p_41562, x_41568, v_41565, f3_41569}, 2))}; call(G.rowOf_195, undefined, t88287, uint32_t(2)); });
}
return undefined;
}
// health 7161
Value w6111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41664 = c[0]; Value px3_41665 = c[1]; Value top2_41666 = c[2]; Value name_41667 = c[3]; Value v_41668 = c[4]; Value right_41669 = c[5]; 
Value c2_41670 = (less(v_41668, Value(60.0), 1) ? get(G.C_112, NM(59), SITE(57740)) : (less(v_41668, Value(25.0), 1) ? get(G.C_112, NM(58), SITE(57741)) : get(G.C_112, NM(278), SITE(57742)))); double w_41671 = 44.0; Value l_41672 = (truthy(right_41669) ? Value((num(px3_41665) - w_41671)) : px3_41665);
(void)({ const Value t88562 = ({ const Value t88561[] = {Value(10.5)}; call(G.F_113, undefined, t88561, uint32_t(1)); }); set(x_41664, NM(48), t88562, SITE(57743)); t88562; });
(void)({ const Value t88563 = get(G.C_112, NM(376), SITE(57744)); set(x_41664, NM(49), t88563, SITE(57745)); t88563; });
(void)({ const Value t88564 = TX(35); set(x_41664, NM(52), t88564, SITE(57746)); t88564; });
(void)({ const Value t88565 = TX(186); set(x_41664, NM(280), t88565, SITE(57747)); t88565; });
(void)({ const Value t88566 = TX(5931); set(x_41664, NM(146), t88566, SITE(57748)); t88566; });
(void)({ const double t88567 = 2.0; set(x_41664, NM(147), Value(t88567), SITE(57749)); t88567; });
(void)({ const Value t88568 = TX(51); set(x_41664, NM(125), t88568, SITE(57750)); t88568; });
(void)({ const Value t88569 = x_41664; ({ const Value t88570[] = {name_41667, l_41672, add(top2_41666, Value(9.5))}; invoke(t88569, NM(281), SITE(57751), t88570, uint32_t(3)); }); });
(void)({ const Value t88571 = get(G.C_112, NM(59), SITE(57752)); set(x_41664, NM(49), t88571, SITE(57753)); t88571; });
(void)({ const Value t88572 = x_41664; ({ const Value t88573[] = {name_41667, l_41672, add(top2_41666, Value(9.5))}; invoke(t88572, NM(53), SITE(57754), t88573, uint32_t(3)); }); });
(void)({ Value t88575 = add(l_41672, Value(w_41671)); Value t88576 = add(top2_41666, Value(9.5)); f19(x_41664, Value(std::ceil(num(v_41668))), t88575, t88576, ({ const Value t88574[] = {Value(10.5), Value(600.0)}; call(G.F_113, undefined, t88574, uint32_t(2)); }), c2_41670, undefined); });
(void)({ const Value t88577 = get(G.C_112, NM(1471), SITE(57755)); set(x_41664, NM(49), t88577, SITE(57756)); t88577; });
(void)({ const Value t88578 = x_41664; ({ const Value t88579[] = {l_41672, add(top2_41666, Value(12.5)), Value(w_41671), Value(2.5)}; invoke(t88578, NM(73), SITE(57757), t88579, uint32_t(4)); }); });
(void)({ const Value t88580 = c2_41670; set(x_41664, NM(49), t88580, SITE(57758)); t88580; });
(void)({ const Value t88581 = x_41664; ({ const Value t88582[] = {l_41672, add(top2_41666, Value(12.5)), Value((w_41671 * num(({ const Value t88583[] = {Value((num(v_41668) / 100.0))}; call(G.clamp3_164, undefined, t88583, uint32_t(1)); })))), Value(2.5)}; invoke(t88581, NM(73), SITE(57759), t88582, uint32_t(4)); }); });
return undefined;
}
// n 9229
Value w6314(const Call& c) { (void)c;     Value r_42050 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t89207[] = {Value(4.0)}; call(r_42050, undefined, t89207, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// function 9341
Value w6323(const Call& c) { (void)c;   const Value l_42081 = c.fn->held_()[0];  Value c2_42082 = c[0]; 
(void)({ const Value t89247 = c2_42082; invoke(t89247, NM(148), SITE(58070), nullptr, uint32_t(0)); });
for (Walk t89248(l_42081); t89248.next();) { Value p_42083 = t89248.now();
(void)({ const Value t89249 = p_42083; ({ const Value t89250[] = {Value(function(w6324, "", 2, {c2_42082}, 2))}; invoke(t89249, NM(12), SITE(58071), t89250, uint32_t(1)); }); });
}
return undefined;
}
// wet 10386
Value w6367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42307 = c[0]; Value z_42308 = c[1]; 
if (((({ Value t89594 = get(self, NM(80), SITE(58352)); equal(t89594, ({ 0.0; undefined; })); }) || less(X_42307, get(self, NM(80), SITE(58353)), 0)) || less(X_42307, get(self, NM(343), SITE(58354)), 1))) {
(void)({ const Value t89595 = self; ({ const Value t89596[] = {X_42307, X_42307}; invoke(t89595, NM(303), SITE(58355), t89596, uint32_t(2)); }); });
}
for (Walk t89597(get(self, NM(330), SITE(58356))); t89597.next();) { Value b_42309 = t89597.now();
{
Value S37_42310 = ({ const Value t89598 = self; ({ const Value t89599[] = {b_42309, X_42307}; invoke(t89598, NM(460), SITE(58357), t89599, uint32_t(2)); }); });
if (truthy(({ const Value t89601 = ({ const Value t89600 = S37_42310; !truthy(t89600) ? t89600 : Value(less(z_42308, Value((num(get(b_42309, NM(346), SITE(58358))) * 0.93)), 1)); }); !truthy(t89601) ? t89601 : Value(less(z_42308, Value((num(element(S37_42310, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// cross 11289
Value w6433(const Call& c) { (void)c;     Value P14_42732 = c[0]; Value a2_42733 = c[1]; Value b_42734 = c[2]; Value t90609 = c[3]; if (t90609.undef()) t90609 = Value(2.6); Value h4_42735 = t90609; 
return ({ const Value t90610 = P14_42732; ({ const Value t90611[] = {listed({listed({listed({a2_42733, Value((num(b_42734) - 0.4))}), listed({a2_42733, add(b_42734, h4_42735)})}), listed({listed({Value((num(a2_42733) - (num(h4_42735) * 0.3))), add(b_42734, Value((num(h4_42735) * 0.64)))}), listed({add(a2_42733, Value((num(h4_42735) * 0.3))), add(b_42734, Value((num(h4_42735) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_42732, NM(361), SITE(59050))))))}; invoke(t90610, NM(372), SITE(59051), t90611, uint32_t(3)); }); });
}
// lit2 11666
Value w6468(const Call& c) { (void)c;     Value K_42901 = c[0]; Value T4_42902 = c[1]; 
const Value t91156 = K_42901; needObject(t91156); Value c2_42903 = get(t91156, NM(127), SITE(59310)); Value L2_42904 = get(t91156, NM(97), SITE(59311)); Value css11_42905 = get(t91156, NM(359), SITE(59312)); Value mixc12_42906 = get(t91156, NM(360), SITE(59313)); Value v_42907 = ({ const Value t91157 = L2_42904; ({ const Value t91158[] = {Value(0.18)}; invoke(t91157, NM(390), SITE(59314), t91158, uint32_t(1)); }); }); Value base9_42908 = get(T4_42902, NM(366), SITE(59315));
if (less(v_42907, Value(0.02), 0)) {
return T4_42902;
}
Value made4_42909 = construct(global(NM(511), SITE(59316)), nullptr, uint32_t(0)); Value mat5_42910 = Value(function(w6469, "mat5", 2, {base9_42908, made4_42909, mixc12_42906, K_42901, T4_42902, L2_42904, css11_42905, v_42907, c2_42903}, 2));
(void)({ const Value t91159 = get(base9_42908, NM(388), SITE(59317)); set(mat5_42910, NM(388), t91159, SITE(59318)); t91159; });
return ({ Obj* t91160 = object(2); copyInto(t91160, T4_42902); t91160->put(NM(366), mat5_42910); Value{t91160}; });
}
// q2 11832
Value f6483(Value R3_42973) { 
return get(R3_42973, NM(2472), SITE(59415));
}
Value w6483(const Call& c) { (void)c;  return Value(f6483(c[0])); }
// haydry 13298
Value w6592(const Call& c) { (void)c;     Value K_43677 = c[0]; Value q2_43678 = c[1]; Value T4_43679 = c[2]; 
const Value t93122 = K_43677; needObject(t93122); Value c2_43680 = get(t93122, NM(127), SITE(60701)); const Value t93123 = T4_43679; needObject(t93123); Value m3_43681 = get(t93123, NM(361), SITE(60702)); Value fill_43682 = get(t93123, NM(74), SITE(60703)); Value ink_43683 = get(t93123, NM(365), SITE(60704));
{ double j_43684 = 0.0;
for (; (j_43684 < 8.0); (j_43684 = (j_43684 + 1.0))) {
{
const Value t93131 = listOf(({ const Value t93125 = T4_43679; ({ const Value t93126[] = {({ Value t93130 = ({ Value t93127 = get(q2_43678, NM(283), SITE(60705)); add(t93127, Value(((j_43684 - 4.0) * 3.1))); }); add(t93130, Value((num(({ const Value t93128 = T4_43679; ({ const Value t93129[] = {Value(j_43684)}; invoke(t93128, NM(313), SITE(60706), t93129, uint32_t(1)); }); })) * 1.2))); })}; invoke(t93125, NM(6), SITE(60707), t93126, uint32_t(1)); }); })); Value x_43685 = element(t93131, 0.0); Value y_43686 = element(t93131, 1.0); double h4_43687 = ((1.5 + (0.3 * num(({ const Value t93132 = T4_43679; ({ const Value t93133[] = {Value((j_43684 + 9.0))}; invoke(t93132, NM(313), SITE(60708), t93133, uint32_t(1)); }); })))) * num(m3_43681));
(void)({ const Value t93134 = T4_43679; ({ const Value t93135[] = {x_43685, y_43686, Value(0.6)}; invoke(t93134, NM(82), SITE(60709), t93135, uint32_t(3)); }); });
(void)({ const Value t93137 = ({ const Value t93136[] = {listed({Value(150.0), Value(146.0), Value(84.0)})}; call(fill_43682, undefined, t93136, uint32_t(1)); }); set(c2_43680, NM(49), t93137, SITE(60710)); t93137; });
(void)({ const Value t93138 = ink_43683; set(c2_43680, NM(146), t93138, SITE(60711)); t93138; });
(void)({ const double t93139 = 0.7; set(c2_43680, NM(147), Value(t93139), SITE(60712)); t93139; });
(void)({ const Value t93140 = c2_43680; invoke(t93140, NM(148), SITE(60713), nullptr, uint32_t(0)); });
(void)({ const Value t93141 = c2_43680; ({ const Value t93142[] = {Value((num(x_43685) - (0.6 * num(m3_43681)))), y_43686}; invoke(t93141, NM(149), SITE(60714), t93142, uint32_t(2)); }); });
(void)({ const Value t93143 = c2_43680; ({ const Value t93144[] = {Value((num(x_43685) - (0.75 * num(m3_43681)))), Value((num(y_43686) - (h4_43687 * 0.6))), Value((num(x_43685) - (0.1 * num(m3_43681)))), Value((num(y_43686) - h4_43687))}; invoke(t93143, NM(157), SITE(60715), t93144, uint32_t(4)); }); });
(void)({ const Value t93145 = c2_43680; ({ const Value t93146[] = {add(x_43685, Value((0.1 * num(m3_43681)))), Value((num(y_43686) - h4_43687))}; invoke(t93145, NM(62), SITE(60716), t93146, uint32_t(2)); }); });
(void)({ const Value t93147 = c2_43680; ({ const Value t93148[] = {add(x_43685, Value((0.75 * num(m3_43681)))), Value((num(y_43686) - (h4_43687 * 0.6))), add(x_43685, Value((0.6 * num(m3_43681)))), y_43686}; invoke(t93147, NM(157), SITE(60717), t93148, uint32_t(4)); }); });
(void)({ const Value t93149 = c2_43680; invoke(t93149, NM(158), SITE(60718), nullptr, uint32_t(0)); });
(void)({ const Value t93150 = c2_43680; invoke(t93150, NM(74), SITE(60719), nullptr, uint32_t(0)); });
(void)({ const Value t93151 = c2_43680; invoke(t93151, NM(54), SITE(60720), nullptr, uint32_t(0)); });
(void)({ const Value t93152 = c2_43680; const Value t93154 = get(t93152, NM(72), SITE(60721)); const double t93155 = (num(t93154) * 0.6); set(t93152, NM(72), Value(t93155), SITE(60722)); t93155; });
(void)({ const Value t93156 = c2_43680; invoke(t93156, NM(150), SITE(60723), nullptr, uint32_t(0)); });
(void)({ const Value t93157 = c2_43680; invoke(t93157, NM(61), SITE(60724), nullptr, uint32_t(0)); });
(void)({ const Value t93158 = c2_43680; invoke(t93158, NM(148), SITE(60725), nullptr, uint32_t(0)); });
(void)({ const Value t93159 = c2_43680; ({ const Value t93160[] = {x_43685, Value((num(y_43686) - h4_43687))}; invoke(t93159, NM(149), SITE(60726), t93160, uint32_t(2)); }); });
(void)({ const Value t93161 = c2_43680; ({ const Value t93162[] = {x_43685, Value(({ double t93163 = (num(y_43686) - h4_43687); (t93163 - (0.35 * num(m3_43681))); }))}; invoke(t93161, NM(62), SITE(60727), t93162, uint32_t(2)); }); });
(void)({ const Value t93164 = c2_43680; invoke(t93164, NM(150), SITE(60728), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_43677, NM(97), SITE(60729)), NM(465), SITE(60730)), Value((-2.5)), 1)) {
(void)({ const Value t93165 = K_43677; ({ const Value t93166[] = {add(get(q2_43678, NM(283), SITE(60731)), Value(14.0)), get(q2_43678, NM(298), SITE(60732)), ({ Obj* t93167 = object(6); copyInto(t93167, ({ const Value t93168 = K_43677; ({ const Value t93169[] = {get(q2_43678, NM(302), SITE(60733))}; invoke(t93168, NM(466), SITE(60734), t93169, uint32_t(1)); }); })); t93167->put(NM(94), TX(640)); t93167->put(NM(10), TX(641)); t93167->put(NM(183), Value(2.0)); t93167->put(NM(168), TX(6039)); t93167->put(NM(121), Value((-1.0))); Value{t93167}; })}; invoke(t93165, NM(312), SITE(60735), t93166, uint32_t(3)); }); });
}
return undefined;
}
// sleigh 13471
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value K_43759 = c[0]; Value q2_43760 = c[1]; Value T4_43761 = c[2]; 
Value a2_43762 = ({ const Value t93444[] = {K_43759, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t93445 = T4_43761; ({ const Value t93446[] = {Value(1.0)}; invoke(t93445, NM(313), SITE(60949), t93446, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93444, uint32_t(5)); }); Value X_43763 = ({ Value t93447 = get(q2_43760, NM(283), SITE(60950)); add(t93447, get(a2_43762, NM(0), SITE(60951))); }); Value d_43764 = get(a2_43762, NM(121), SITE(60952)); const Value t93448 = K_43759; needObject(t93448); Value c2_43765 = get(t93448, NM(127), SITE(60953)); const Value t93449 = T4_43761; needObject(t93449); Value m3_43766 = get(t93449, NM(361), SITE(60954)); const Value t93452 = listOf(({ const Value t93450 = T4_43761; ({ const Value t93451[] = {Value((num(X_43763) - (num(d_43764) * 3.2)))}; invoke(t93450, NM(6), SITE(60955), t93451, uint32_t(1)); }); })); Value x_43767 = element(t93452, 0.0); Value y_43768 = element(t93452, 1.0);
(void)({ const Value t93453 = K_43759; ({ const Value t93454[] = {TX(988), X_43763, get(q2_43760, NM(298), SITE(60956)), made(SHAPE(385), {d_43764, Value((num(get(a2_43762, NM(1212), SITE(60957))) * 1.6)), TX(6044), get(K_43759, NM(90), SITE(60958))})}; invoke(t93453, NM(923), SITE(60959), t93454, uint32_t(4)); }); });
(void)({ const Value t93455 = c2_43765; invoke(t93455, NM(54), SITE(60960), nullptr, uint32_t(0)); });
(void)({ const Value t93456 = c2_43765; invoke(t93456, NM(148), SITE(60961), nullptr, uint32_t(0)); });
(void)({ const Value t93457 = c2_43765; ({ const Value t93458[] = {Value((num(x_43767) - (4.0 * num(m3_43766)))), Value((num(y_43768) - (4.0 * num(m3_43766)))), Value((8.0 * num(m3_43766))), Value((3.5 * num(m3_43766)))}; invoke(t93457, NM(391), SITE(60962), t93458, uint32_t(4)); }); });
(void)({ const Value t93459 = c2_43765; invoke(t93459, NM(414), SITE(60963), nullptr, uint32_t(0)); });
for (Walk t93460(listed({Value((-0.7)), Value(0.5)})); t93460.next();) { Value e_43769 = t93460.now();
(void)({ const Value t93461 = K_43759; ({ const Value t93462[] = {Value((num(X_43763) - (num(d_43764) * (3.2 - num(e_43769))))), get(q2_43760, NM(298), SITE(60964)), ({ Obj* t93463 = object(6); copyInto(t93463, ({ const Value t93464 = K_43759; ({ const Value t93465[] = {({ Value t93466 = get(q2_43760, NM(302), SITE(60965)); add(t93466, Value((less(e_43769, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t93464, NM(466), SITE(60966), t93465, uint32_t(1)); }); })); t93463->put(NM(94), TX(877)); t93463->put(NM(121), d_43764); t93463->put(NM(183), Value(3.0)); t93463->put(NM(168), ({ Value t93467 = G.HATS_467; element(t93467, (less(e_43769, Value(0.0), 1) ? 1.0 : 3.0)); })); t93463->put(NM(88), Value(0.95)); Value{t93463}; })}; invoke(t93461, NM(312), SITE(60967), t93462, uint32_t(3)); }); });
}
(void)({ const Value t93468 = c2_43765; invoke(t93468, NM(61), SITE(60968), nullptr, uint32_t(0)); });
(void)({ const Value t93469 = get(T4_43761, NM(365), SITE(60969)); set(c2_43765, NM(146), t93469, SITE(60970)); t93469; });
(void)({ const double t93470 = 1.0; set(c2_43765, NM(147), Value(t93470), SITE(60971)); t93470; });
(void)({ const Value t93473 = ({ const Value t93471 = T4_43761; ({ const Value t93472[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t93471, NM(74), SITE(60972), t93472, uint32_t(1)); }); }); set(c2_43765, NM(49), t93473, SITE(60973)); t93473; });
(void)({ const Value t93474 = c2_43765; invoke(t93474, NM(148), SITE(60974), nullptr, uint32_t(0)); });
(void)({ const Value t93475 = c2_43765; ({ const Value t93476[] = {Value((num(x_43767) - ((num(d_43764) * 1.5) * num(m3_43766)))), Value((num(y_43768) - (1.3 * num(m3_43766))))}; invoke(t93475, NM(149), SITE(60975), t93476, uint32_t(2)); }); });
(void)({ const Value t93477 = c2_43765; ({ const Value t93478[] = {Value((num(x_43767) - ((num(d_43764) * 1.4) * num(m3_43766)))), Value((num(y_43768) - (0.35 * num(m3_43766)))), x_43767, Value((num(y_43768) - (0.4 * num(m3_43766))))}; invoke(t93477, NM(157), SITE(60976), t93478, uint32_t(4)); }); });
(void)({ const Value t93479 = c2_43765; ({ const Value t93480[] = {add(x_43767, Value(((num(d_43764) * 1.1) * num(m3_43766)))), Value((num(y_43768) - (0.45 * num(m3_43766))))}; invoke(t93479, NM(62), SITE(60977), t93480, uint32_t(2)); }); });
(void)({ const Value t93481 = c2_43765; ({ const Value t93482[] = {add(x_43767, Value(((num(d_43764) * 1.3) * num(m3_43766)))), Value((num(y_43768) - (1.05 * num(m3_43766))))}; invoke(t93481, NM(62), SITE(60978), t93482, uint32_t(2)); }); });
(void)({ const Value t93483 = c2_43765; ({ const Value t93484[] = {add(x_43767, Value(((num(d_43764) * 0.4) * num(m3_43766)))), Value((num(y_43768) - (0.8 * num(m3_43766))))}; invoke(t93483, NM(62), SITE(60979), t93484, uint32_t(2)); }); });
(void)({ const Value t93485 = c2_43765; ({ const Value t93486[] = {Value((num(x_43767) - ((num(d_43764) * 0.6) * num(m3_43766)))), Value((num(y_43768) - (0.8 * num(m3_43766))))}; invoke(t93485, NM(62), SITE(60980), t93486, uint32_t(2)); }); });
(void)({ const Value t93487 = c2_43765; invoke(t93487, NM(158), SITE(60981), nullptr, uint32_t(0)); });
(void)({ const Value t93488 = c2_43765; invoke(t93488, NM(74), SITE(60982), nullptr, uint32_t(0)); });
(void)({ const Value t93489 = c2_43765; invoke(t93489, NM(150), SITE(60983), nullptr, uint32_t(0)); });
(void)({ const Value t93490 = c2_43765; invoke(t93490, NM(148), SITE(60984), nullptr, uint32_t(0)); });
(void)({ const Value t93491 = c2_43765; ({ const Value t93492[] = {Value((num(x_43767) - ((num(d_43764) * 1.5) * num(m3_43766)))), y_43768}; invoke(t93491, NM(149), SITE(60985), t93492, uint32_t(2)); }); });
(void)({ const Value t93493 = c2_43765; ({ const Value t93494[] = {add(x_43767, Value(((num(d_43764) * 1.3) * num(m3_43766)))), y_43768}; invoke(t93493, NM(62), SITE(60986), t93494, uint32_t(2)); }); });
(void)({ const Value t93495 = c2_43765; ({ const Value t93496[] = {add(x_43767, Value(((num(d_43764) * 1.8) * num(m3_43766)))), Value((num(y_43768) - (0.1 * num(m3_43766)))), add(x_43767, Value(((num(d_43764) * 1.7) * num(m3_43766)))), Value((num(y_43768) - (0.6 * num(m3_43766))))}; invoke(t93495, NM(157), SITE(60987), t93496, uint32_t(4)); }); });
for (Walk t93497(listed({Value((-0.9)), Value(0.7)})); t93497.next();) { Value e_43770 = t93497.now();
{
(void)({ const Value t93498 = c2_43765; ({ const Value t93499[] = {add(x_43767, Value(((num(d_43764) * num(e_43770)) * num(m3_43766)))), y_43768}; invoke(t93498, NM(149), SITE(60988), t93499, uint32_t(2)); }); });
(void)({ const Value t93500 = c2_43765; ({ const Value t93501[] = {add(x_43767, Value(((num(d_43764) * num(e_43770)) * num(m3_43766)))), Value((num(y_43768) - (0.45 * num(m3_43766))))}; invoke(t93500, NM(62), SITE(60989), t93501, uint32_t(2)); }); });
}
}
(void)({ const Value t93502 = c2_43765; ({ const Value t93503[] = {add(x_43767, Value(((num(d_43764) * 1.2) * num(m3_43766)))), Value((num(y_43768) - (0.6 * num(m3_43766))))}; invoke(t93502, NM(149), SITE(60990), t93503, uint32_t(2)); }); });
(void)({ const Value t93504 = c2_43765; ({ const Value t93505[] = {add(x_43767, Value(((num(d_43764) * 3.6) * num(m3_43766)))), Value((num(y_43768) - (1.05 * num(m3_43766))))}; invoke(t93504, NM(62), SITE(60991), t93505, uint32_t(2)); }); });
(void)({ const Value t93506 = c2_43765; invoke(t93506, NM(150), SITE(60992), nullptr, uint32_t(0)); });
return undefined;
}
// winding 14134
Value w6637(const Call& c) { Globals& G = *now_; (void)c;     Value K_44060 = c[0]; Value i_44061 = c[1]; Value T4_44062 = c[2]; 
Value P14_44063 = f228(K_44060, T4_44062, made(SHAPE(1187), {Value((less(({ const Value t94452 = T4_44062; ({ const Value t94453[] = {Value(1.0)}; invoke(t94452, NM(313), SITE(61714), t94453, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_44064 = (48.0 + (12.0 * num(({ const Value t94454 = T4_44062; ({ const Value t94455[] = {Value(2.0)}; invoke(t94454, NM(313), SITE(61715), t94455, uint32_t(1)); }); })))); Value red_44065 = (less(({ const Value t94456 = T4_44062; ({ const Value t94457[] = {Value(3.0)}; invoke(t94456, NM(313), SITE(61716), t94457, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_44066 = Jmax(1.1, (1.3 * num(get(T4_44062, NM(361), SITE(61717))))); double t_44067 = (num(get(K_44060, NM(90), SITE(61718))) * 0.5); bool turn4_44068 = less(get(get(K_44060, NM(97), SITE(61719)), NM(465), SITE(61720)), Value((-3.0)), 1);
(void)({ const Value t94458 = P14_44063; ({ const Value t94459[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_342}; invoke(t94458, NM(259), SITE(61721), t94459, uint32_t(5)); }); });
(void)({ const Value t94460 = P14_44063; ({ const Value t94461[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t94460, NM(259), SITE(61722), t94461, uint32_t(5)); }); });
(void)({ const Value t94462 = P14_44063; ({ const Value t94463[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_44061, NM(296), SITE(61723))}; invoke(t94462, NM(380), SITE(61724), t94463, uint32_t(9)); }); });
(void)({ const Value t94464 = P14_44063; ({ const Value t94465[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_44061, NM(296), SITE(61725)), Value(3.0))}; invoke(t94464, NM(380), SITE(61726), t94465, uint32_t(9)); }); });
(void)({ const Value t94466 = P14_44063; ({ const Value t94467[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_342}; invoke(t94466, NM(259), SITE(61727), t94467, uint32_t(5)); }); });
(void)({ const Value t94468 = P14_44063; ({ const Value t94469[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_44061, NM(296), SITE(61728)), Value(5.0))}; invoke(t94468, NM(380), SITE(61729), t94469, uint32_t(9)); }); });
for (Walk t94470(listed({Value((-1.0)), Value(1.0)})); t94470.next();) { Value d_44069 = t94470.now();
{
(void)({ const Value t94471 = P14_44063; ({ const Value t94472[] = {listed({listed({listed({Value((num(d_44069) * 23.0)), Value(0.0)}), listed({Value((num(d_44069) * 3.4)), Value(h4_44064)})}), listed({listed({Value((num(d_44069) * 15.0)), Value(0.0)}), listed({Value((num(d_44069) * 3.0)), Value((h4_44064 - 5.0))})})}), red_44065, Value((w_44066 * 1.25))}; invoke(t94471, NM(372), SITE(61730), t94472, uint32_t(3)); }); });
(void)({ const Value t94473 = P14_44063; ({ const Value t94474[] = {listed({listed({Value((num(d_44069) * 23.0)), Value(0.0)}), listed({Value((num(d_44069) * 3.4)), Value(h4_44064)})}), listed({listed({Value((num(d_44069) * 15.0)), Value(0.0)}), listed({Value((num(d_44069) * 3.0)), Value((h4_44064 - 5.0))})}), Value(7.0), red_44065, Value((w_44066 * 0.5))}; invoke(t94473, NM(382), SITE(61731), t94474, uint32_t(5)); }); });
}
}
(void)({ const Value t94475 = P14_44063; ({ const Value t94476[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_44064)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_44064)})}), Value(9.0), red_44065, Value((w_44066 * 0.6))}; invoke(t94475, NM(382), SITE(61732), t94476, uint32_t(5)); }); });
(void)({ const Value t94477 = P14_44063; ({ const Value t94478[] = {listed({listed({listed({Value((-8.0)), Value((h4_44064 - 6.0))}), listed({Value(8.0), Value((h4_44064 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_44064 - 13.0))}), listed({Value(7.0), Value((h4_44064 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_44064)}), listed({Value(7.0), Value(h4_44064)})})}), red_44065, Value(w_44066)}; invoke(t94477, NM(372), SITE(61733), t94478, uint32_t(3)); }); });
for (Walk t94479(listed({listed({Value((-3.7)), Value((h4_44064 - 2.0))}), listed({Value(3.7), Value((h4_44064 - 2.0))}), listed({Value((-3.7)), Value((h4_44064 - 9.4))}), listed({Value(3.7), Value((h4_44064 - 9.4))})})); t94479.next();) { const Value t94480 = listOf(t94479.now()); Value a2_44070 = element(t94480, 0.0); Value b_44071 = element(t94480, 1.0);
{
(void)({ const Value t94481 = P14_44063; ({ const Value t94482[] = {a2_44070, b_44071, Value(3.4), null}; invoke(t94481, NM(130), SITE(61734), t94482, uint32_t(4)); }); });
Value l_44072 = Value(array());
{ double e_44073 = 0.0;
for (; (e_44073 < 4.0); (e_44073 = (e_44073 + 1.0))) {
{
double q2_44074 = ((({ double t94484 = e_44073; (t94484 * G.TAU8_338); }) / 8.0) + (turn4_44068 ? (t_44067 * Jsign(num(a2_44070))) : 0.0));
(void)({ const Value t94485 = l_44072; ({ const Value t94486[] = {listed({listed({Value((num(a2_44070) - (std::cos(q2_44074) * 3.4))), Value((num(b_44071) - (std::sin(q2_44074) * 3.4)))}), listed({add(a2_44070, Value((std::cos(q2_44074) * 3.4))), add(b_44071, Value((std::sin(q2_44074) * 3.4)))})})}; invoke(t94485, NM(5), SITE(61735), t94486, uint32_t(1)); }); });
}
} }
(void)({ const Value t94487 = P14_44063; ({ const Value t94488[] = {l_44072, get(P14_44063, NM(365), SITE(61736)), Value(0.6)}; invoke(t94487, NM(372), SITE(61737), t94488, uint32_t(3)); }); });
}
}
(void)({ const Value t94489 = P14_44063; ({ const Value t94490[] = {listed({listed({listed({Value((-7.0)), Value((h4_44064 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_44064 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_44063, NM(365), SITE(61738)), Value(0.7)}; invoke(t94489, NM(372), SITE(61739), t94490, uint32_t(3)); }); });
(void)({ const Value t94491 = P14_44063; ({ const Value t94492[] = {Value(0.0), Value((h4_44064 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t94491, NM(383), SITE(61740), t94492, uint32_t(6)); }); });
(void)({ const Value t94493 = P14_44063; ({ const Value t94494[] = {Value(0.0), Value((h4_44064 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t94493, NM(385), SITE(61741), t94494, uint32_t(5)); }); });
return undefined;
}
// ruin 15043
Value w6690(const Call& c) { (void)c;     Value K_44583 = c[0]; Value i_44584 = c[1]; Value T4_44585 = c[2]; 
double g_44586 = (num(({ const Value t96085 = K_44583; ({ const Value t96086[] = {Value(0.5), get(T4_44585, NM(361), SITE(62681))}; invoke(t96085, NM(492), SITE(62682), t96086, uint32_t(2)); }); })) * 1.2); Value P14_44587 = f228(K_44583, T4_44585, made(SHAPE(1196), {Value(g_44586), Value((less(({ const Value t96087 = T4_44585; ({ const Value t96088[] = {Value(1.0)}; invoke(t96087, NM(313), SITE(62683), t96088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_44588 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t96089 = P14_44587; ({ const Value t96090[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_44585, NM(1114), SITE(62684))}; invoke(t96089, NM(129), SITE(62685), t96090, uint32_t(2)); }); });
(void)({ const Value t96091 = P14_44587; ({ const Value t96092[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_44588}; invoke(t96091, NM(129), SITE(62686), t96092, uint32_t(2)); }); });
(void)({ const Value t96093 = P14_44587; ({ const Value t96094[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_44588}; invoke(t96093, NM(129), SITE(62687), t96094, uint32_t(2)); }); });
(void)({ const Value t96095 = P14_44587; ({ const Value t96096[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_44588}; invoke(t96095, NM(129), SITE(62688), t96096, uint32_t(2)); }); });
(void)({ const Value t96097 = P14_44587; ({ const Value t96098[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1200), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t96097, NM(380), SITE(62689), t96098, uint32_t(10)); }); });
(void)({ const Value t96099 = P14_44587; ({ const Value t96100[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1200), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t96099, NM(380), SITE(62690), t96100, uint32_t(10)); }); });
(void)({ const Value t96101 = P14_44587; ({ const Value t96102[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1200), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t96101, NM(380), SITE(62691), t96102, uint32_t(10)); }); });
(void)({ const Value t96103 = P14_44587; ({ const Value t96104[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t96103, NM(376), SITE(62692), t96104, uint32_t(2)); }); });
(void)({ const Value t96105 = P14_44587; ({ const Value t96106[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(51), Value(2.0)}; invoke(t96105, NM(387), SITE(62693), t96106, uint32_t(5)); }); });
(void)({ const Value t96107 = P14_44587; ({ const Value t96108[] = {Value(30.0), Value(0.0), Value(8.0), TX(51), Value(4.0)}; invoke(t96107, NM(387), SITE(62694), t96108, uint32_t(5)); }); });
(void)({ const Value t96109 = P14_44587; ({ const Value t96110[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_44587, NM(365), SITE(62695)), Value(0.8)}; invoke(t96109, NM(372), SITE(62696), t96110, uint32_t(3)); }); });
double t_44589 = (num(get(K_44583, NM(90), SITE(62697))) * 3.0);
(void)({ const Value t96111 = P14_44587; ({ const Value t96112[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_44589))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_44589))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t96111, NM(129), SITE(62698), t96112, uint32_t(2)); }); });
(void)({ const Value t96113 = P14_44587; ({ const Value t96114[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t96113, NM(378), SITE(62699), t96114, uint32_t(3)); }); });
return undefined;
}
// dug 16138
Value w6786(const Call& c) { (void)c;     Value K_45163 = c[0]; 
return ({ const Value t97538 = get(({ Value t97536 = get(K_45163, NM(487), SITE(63558)); element(t97536, get(K_45163, NM(488), SITE(63559))); }), NM(489), SITE(63560)); truthy(t97538) ? t97538 : get(({ Value t97537 = get(K_45163, NM(487), SITE(63561)); element(t97537, get(K_45163, NM(490), SITE(63562))); }), NM(489), SITE(63563)); });
}
// winter 16184
Value w6796(const Call& c) { (void)c;     Value e_45200 = c[0]; 
return Value(less(get(e_45200, NM(445), SITE(63608)), Value(0.4), 1));
}
// fruitstall 16848
Value w6841(const Call& c) { Globals& G = *now_; (void)c;     Value K_45364 = c[0]; Value q2_45365 = c[1]; Value T4_45366 = c[2]; 
Value P14_45367 = f228(K_45364, T4_45366, undefined); Value doy_45368 = ({ const Value t97937[] = {K_45364}; call(G.doyOf_348, undefined, t97937, uint32_t(1)); }); Value what_45369 = ((less(doy_45368, Value(140.0), 1) && less(doy_45368, Value(176.0), 0)) ? listed({TX(6099), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_45368, Value(215.0), 0) && less(doy_45368, Value(140.0), 1)) ? listed({TX(6100), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_45368, Value(245.0), 0) && less(doy_45368, Value(140.0), 1)) ? listed({TX(6101), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_45368, Value(90.0), 1) && less(doy_45368, Value(141.0), 0)) ? listed({TX(6102), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6103), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t97938 = T4_45366; ({ const Value t97939[] = {get(T4_45366, NM(0), SITE(63831)), get(T4_45366, NM(33), SITE(63832)), Value(2.0)}; invoke(t97938, NM(82), SITE(63833), t97939, uint32_t(3)); }); });
(void)({ const Value t97940 = P14_45367; ({ const Value t97941[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t97940, NM(259), SITE(63834), t97941, uint32_t(5)); }); });
{ double e_45370 = 0.0;
for (; (e_45370 < 6.0); (e_45370 = (e_45370 + 1.0))) {
{
(void)({ const Value t97943 = P14_45367; ({ const Value t97944[] = {Value(((-1.7) + (e_45370 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t97943, NM(259), SITE(63835), t97944, uint32_t(6)); }); });
(void)({ const Value t97945 = P14_45367; ({ const Value t97946[] = {Value(((-1.45) + (e_45370 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_45369, 1.0), Value(false)}; invoke(t97945, NM(374), SITE(63836), t97946, uint32_t(6)); }); });
}
} }
(void)({ const Value t97947 = P14_45367; ({ const Value t97948[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_45367, NM(365), SITE(63837)), Value(1.2)}; invoke(t97947, NM(372), SITE(63838), t97948, uint32_t(3)); }); });
(void)({ const Value t97949[] = {P14_45367, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_543, undefined, t97949, uint32_t(9)); });
(void)({ const Value t97950 = P14_45367; ({ const Value t97951[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_45367, NM(361), SITE(63839))))))}; invoke(t97950, NM(372), SITE(63840), t97951, uint32_t(3)); }); });
(void)({ const Value t97952 = P14_45367; ({ const Value t97953[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t97952, NM(259), SITE(63841), t97953, uint32_t(5)); }); });
(void)({ const Value t97954 = P14_45367; ({ const Value t97955[] = {element(what_45369, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t97954, NM(60), SITE(63842), t97955, uint32_t(4)); }); });
if (truthy(({ const bool t97959 = less(({ const Value t97956 = T4_45366; ({ const Value t97957[] = {Value(3.0)}; invoke(t97956, NM(313), SITE(63843), t97957, uint32_t(1)); }); }), Value(0.6), 0); !t97959 ? Value(t97959) : ({ const Value t97958[] = {K_45364}; call(G.out_539, undefined, t97958, uint32_t(1)); }); }))) {
{
(void)({ const Value t97960[] = {K_45364, q2_45365, Value((-2.6)), made(SHAPE(173), {Value(1.0)})}; call(G.one2_541, undefined, t97960, uint32_t(4)); });
if (less(({ const Value t97961 = T4_45366; ({ const Value t97962[] = {Value(4.0)}; invoke(t97961, NM(313), SITE(63844), t97962, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97963 = K_45364; ({ const Value t97964[] = {Value((num(get(q2_45365, NM(283), SITE(63845))) - 3.5)), get(q2_45365, NM(298), SITE(63846)), ({ const Value t97965[] = {K_45364, add(get(q2_45365, NM(302), SITE(63847)), Value(3.0)), made(SHAPE(173), {Value(1.0)})}; call(G.kids_349, undefined, t97965, uint32_t(3)); })}; invoke(t97963, NM(312), SITE(63848), t97964, uint32_t(3)); }); });
}
}
}
return undefined;
}
// cranes 16982
Value w6852(const Call& c) { Globals& G = *now_; (void)c;     Value K_45440 = c[0]; Value q2_45441 = c[1]; Value T4_45442 = c[2]; 
Value doy_45443 = ({ const Value t98145[] = {K_45440}; call(G.doyOf_348, undefined, t98145, uint32_t(1)); });
double n3_45444 = (((less(doy_45443, Value(250.0), 1) && less(doy_45443, Value(320.0), 0)) || (less(doy_45443, Value(60.0), 1) && less(doy_45443, Value(95.0), 0))) ? 12.0 : 3.0); const Value t98146 = K_45440; needObject(t98146); Value c2_45445 = get(t98146, NM(127), SITE(63954));
{ double e_45446 = 0.0;
for (; (e_45446 < n3_45444); (e_45446 = (e_45446 + 1.0))) {
{
Value X_45447 = ({ Value t98151 = ({ Value t98148 = get(q2_45441, NM(283), SITE(63955)); add(t98148, Value(((e_45446 - (n3_45444 / 2.0)) * 3.0))); }); add(t98151, Value((2.0 * num(({ const Value t98149 = T4_45442; ({ const Value t98150[] = {Value(e_45446)}; invoke(t98149, NM(313), SITE(63956), t98150, uint32_t(1)); }); }))))); }); const Value t98154 = listOf(({ const Value t98152 = T4_45442; ({ const Value t98153[] = {X_45447}; invoke(t98152, NM(6), SITE(63957), t98153, uint32_t(1)); }); })); Value x_45448 = element(t98154, 0.0); Value y_45449 = element(t98154, 1.0); Value P14_45450 = ({ Value t98158 = ({ Obj* t98155 = object(3); copyInto(t98155, T4_45442); t98155->put(NM(0), x_45448); t98155->put(NM(33), y_45449); Value{t98155}; }); f228(K_45440, t98158, made(SHAPE(173), {Value((less(({ const Value t98156 = T4_45442; ({ const Value t98157[] = {Value((e_45446 + 20.0))}; invoke(t98156, NM(313), SITE(63958), t98157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_45451 = ((std::sin(({ double t98159 = (num(get(K_45440, NM(90), SITE(63959))) * 0.3); (t98159 + (e_45446 * 2.2)); })) > 0.2) && !(e_45446 == 1.0));
(void)({ const Value t98160 = P14_45450; ({ const Value t98161[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t98160, NM(372), SITE(63960), t98161, uint32_t(3)); }); });
(void)({ const Value t98162 = P14_45450; ({ const Value t98163[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t98162, NM(374), SITE(63961), t98163, uint32_t(5)); }); });
(void)({ const Value t98164 = P14_45450; ({ const Value t98165[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t98164, NM(129), SITE(63962), t98165, uint32_t(3)); }); });
(void)({ const Value t98166 = P14_45450; ({ const Value t98167[] = {listed({(eat_45451 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t98166, NM(372), SITE(63963), t98167, uint32_t(3)); }); });
(void)({ const Value t98168 = P14_45450; ({ const Value t98169[] = {Value((eat_45451 ? 0.62 : 0.43)), Value((eat_45451 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t98168, NM(130), SITE(63964), t98169, uint32_t(5)); }); });
}
} }
(void)({ c2_45445; undefined; });
return undefined;
}
// function 20625
Value w7059(const Call& c) { (void)c;     Value i_46334 = c[0]; 
return Value(((equal(get(i_46334, NM(9), SITE(65944)), TX(17)) || equal(get(i_46334, NM(9), SITE(65945)), TX(18))) || equal(get(i_46334, NM(9), SITE(65946)), TX(312))));
}
// constructor 20805
Value w7074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46416 = c[0]; 
(void)({ const Value t100699 = T4_46416; set(self, NM(807), t100699, SITE(66173)); t100699; });
(void)({ const Value t100700 = construct(global(NM(511), SITE(66174)), nullptr, uint32_t(0)); set(self, NM(586), t100700, SITE(66175)); t100700; });
(void)({ const Value t100701 = Value(array()); set(self, NM(330), t100701, SITE(66176)); t100701; });
Value w_46417 = get(T4_46416, NM(32), SITE(66177));
(void)({ const Value t100702 = Value(function(w7075, "", 1, {w_46417, T4_46416}, 2)); set(w_46417, NM(1607), t100702, SITE(66178)); t100702; });
return self;
}
// function 20866
Value w7080(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_46436 = c.fn->held_()[0]; Box* far6_46437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46438 = c[0]; Value i_46439 = c[1]; 
if (({ double t100757 = std::fabs((num(get(q2_46438, NM(283), SITE(66240))) - num(s2_46436))); (t100757 > std::fabs((num(get(({ Value t100756 = get(self, NM(330), SITE(66241)); element(t100756, far6_46437->v); }), NM(283), SITE(66242))) - num(s2_46436)))); })) {
(void)(far6_46437->v = i_46439);
}
return undefined;
}
// S_ 21720
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value z_46889 = c[0]; Value q2_46890 = c[1]; 
return Value((less(z_46889, Value(({ double t101977 = G.OURS_32; (t101977 - (G.LANE_31 * 0.3)); })), 0) || less(z_46889, ({ Value t101980 = ({ const Value t101978[] = {q2_46890}; call(G.base_38, undefined, t101978, uint32_t(1)); }); add(t101980, Value(({ double t101979 = G.LANE_31; (t101979 * ((num(get(q2_46890, NM(361), SITE(67461))) - 1.0) + 0.3)); }))); }), 1)));
}
// function 25646
Value w7247(const Call& c) { (void)c;   const double X_47491 = num(c.fn->held_()[0]); const double Y_47492 = num(c.fn->held_()[1]);  Value p_47496 = c[0]; 
return Value(({ double t103677 = (num(element(p_47496, 0.0)) - X_47491); Jhypot(t103677, (num(element(p_47496, 1.0)) - Y_47492)); }));
}
// path 26487
Value w7332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47828 = c[0]; Value z0_47829 = c[1]; Value x12_47830 = c[2]; Value z1_47831 = c[3]; 
Value G14_47832 = get(get(self, NM(702), SITE(69824)), NM(540), SITE(69825)); Value m3_47833 = get(G.IN_888, NM(845), SITE(69826)); Value out7_47834 = Value(array());
if (truthy(({ const Value t104337 = G14_47832; !truthy(t104337) ? t104337 : Value(((({ double t104335 = (num(z0_47829) - num(m3_47833)); (t104335 * (num(z1_47831) - num(m3_47833))); }) < 0.0) || less(({ const Value t104336[] = {Value((num(z0_47829) - num(m3_47833)))}; call(G.abs5_881, undefined, t104336, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_47835 = ({ const Value t104342 = element(({ const Value t104340 = ({ const Value t104338 = listed({x02_47828, x12_47830, get(get(self, NM(702), SITE(69827)), NM(836), SITE(69828)), Value((num(element(G14_47832, 0.0)) - 0.4)), add(element(G14_47832, 1.0), Value(0.4))}); ({ const Value t104339[] = {Value(function(w7333, "", 1, {G14_47832, self}, 2))}; invoke(t104338, NM(4), SITE(69829), t104339, uint32_t(1)); }); }); ({ const Value t104341[] = {Value(function(w7334, "", 2, {x02_47828, x12_47830}, 2))}; invoke(t104340, NM(21), SITE(69830), t104341, uint32_t(1)); }); }), 0.0); !t104342.none() ? t104342 : get(get(self, NM(702), SITE(69831)), NM(836), SITE(69832)); });
(void)({ const Value t104343 = out7_47834; ({ const Value t104344[] = {listed({c2_47835, z0_47829}), listed({c2_47835, z1_47831})}; invoke(t104343, NM(5), SITE(69833), t104344, uint32_t(2)); }); });
}
}
(void)({ const Value t104345 = out7_47834; ({ const Value t104346[] = {listed({x12_47830, z1_47831})}; invoke(t104345, NM(5), SITE(69834), t104346, uint32_t(1)); }); });
return ({ const Value t104347 = out7_47834; ({ const Value t104348[] = {Value(function(w7335, "", 1, {}, 2))}; invoke(t104347, NM(41), SITE(69835), t104348, uint32_t(1)); }); });
}
// function 32267
static Sleeper g7510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48411 = c.fn->held_()[0]; const Value c2_48412 = c.fn->held_()[1];  
while ((!truthy(get(a2_48411, NM(905), SITE(71869))) && !truthy(get(a2_48411, NM(928), SITE(71870))))) {
{
(void)({ const Value t106745 = ({ Value t106744 = get(a2_48411, NM(0), SITE(71871)); add(t106744, Value((num(get(a2_48411, NM(121), SITE(71872))) * 0.5))); }); set(c2_48412, NM(0), t106745, SITE(71873)); t106745; });
(void)({ const Value t106746 = get(a2_48411, NM(121), SITE(71874)); set(c2_48412, NM(121), t106746, SITE(71875)); t106746; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32465
static Sleeper g7522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48464 = c[0]; 
Value a2_48465 = ({ const Value t107108 = S37_48464; ({ const Value t107109[] = {({ const Value t107110 = S37_48464; ({ const Value t107111[] = {TX(897), TX(684), TX(683)}; invoke(t107110, NM(896), SITE(72140), t107111, uint32_t(3)); }); }), ({ const Value t107112 = S37_48464; ({ const Value t107113[] = {TX(35), TX(32)}; invoke(t107112, NM(896), SITE(72141), t107113, uint32_t(2)); }); })}; invoke(t107108, NM(897), SITE(72142), t107109, uint32_t(2)); }); }); Value c2_48466 = ({ const Value t107114 = S37_48464; ({ const Value t107115[] = {TX(1234), ({ Value t107116 = get(a2_48465, NM(0), SITE(72143)); add(t107116, Value((num(get(a2_48465, NM(121), SITE(72144))) * 0.7))); }), Value((num(get(S37_48464, NM(298), SITE(72145))) - 0.05)), made(SHAPE(179), {({ const Value t107117 = S37_48464; ({ const Value t107118[] = {TX(6236), TX(868), TX(6131)}; invoke(t107117, NM(896), SITE(72146), t107118, uint32_t(3)); }); })})}; invoke(t107114, NM(904), SITE(72147), t107115, uint32_t(4)); }); });
(void)({ const Value t107119 = S37_48464; ({ const Value t107120[] = {({ const Value t107121 = Value(function(w7523, "", 0, {a2_48465, c2_48466}, 0)); call(t107121, undefined, nullptr, uint32_t(0)); })}; invoke(t107119, NM(86), SITE(72148), t107120, uint32_t(1)); }); });
(void)({ const Value t107122 = TX(930); set(a2_48465, NM(94), t107122, SITE(72149)); t107122; });
(void)({ const double t107123 = 1.0; set(a2_48465, NM(108), Value(t107123), SITE(72150)); t107123; });
(void)(co_await Each{({ const Value t107124 = a2_48465; ({ const Value t107125[] = {get(S37_48464, NM(0), SITE(72151)), get(S37_48464, NM(298), SITE(72152)), made(SHAPE(176), {Value(true), Value(1.0)})}; invoke(t107124, NM(895), SITE(72153), t107125, uint32_t(3)); }); })});
if (truthy(({ const Value t107126 = S37_48464; ({ const Value t107127[] = {Value(0.6)}; invoke(t107126, NM(702), SITE(72154), t107127, uint32_t(1)); }); }))) {
{
(void)({ const Value t107128 = S37_48464; ({ const Value t107129[] = {TX(1235), Value((-22.0)), c2_48466}; invoke(t107128, NM(879), SITE(72155), t107129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107130 = a2_48465; ({ const Value t107131[] = {TX(318), Value(3.0)}; invoke(t107130, NM(899), SITE(72156), t107131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107132 = a2_48465; ({ const Value t107133[] = {TX(1236), ({ const Value t107134 = S37_48464; ({ const Value t107135[] = {Value(8.0), Value(16.0)}; invoke(t107134, NM(304), SITE(72157), t107135, uint32_t(2)); }); }), made(SHAPE(94), {TX(6237)})}; invoke(t107132, NM(899), SITE(72158), t107133, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107136 = a2_48465; ({ const Value t107137[] = {TX(318), Value(2.0)}; invoke(t107136, NM(899), SITE(72159), t107137, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107138 = a2_48465; ({ const Value t107139[] = {TX(318), Value(3.0)}; invoke(t107138, NM(899), SITE(72160), t107139, uint32_t(2)); }); })});
}
(void)({ const Value t107140 = TX(930); set(a2_48465, NM(94), t107140, SITE(72161)); t107140; });
(void)(co_await Each{({ const Value t107141 = a2_48465; ({ const Value t107142[] = {Value((equal(get(a2_48465, NM(320), SITE(72162)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(176), {Value(true), Value(1.0)})}; invoke(t107141, NM(901), SITE(72163), t107142, uint32_t(2)); }); })});
co_return undefined;
}
Value w7522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32849
static Sleeper g7555(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48554 = c[0]; 
Value s2_48555 = ({ const Value t107906 = S37_48554; ({ const Value t107907[] = {TX(35), TX(32)}; invoke(t107906, NM(896), SITE(72695), t107907, uint32_t(2)); }); }); Value a2_48556 = ({ const Value t107908 = S37_48554; ({ const Value t107909[] = {TX(695), s2_48555}; invoke(t107908, NM(897), SITE(72696), t107909, uint32_t(2)); }); });
(void)({ const Value t107912 = ({ const Value t107910 = S37_48554; ({ const Value t107911[] = {TX(6239), TX(6240), TX(55)}; invoke(t107910, NM(896), SITE(72697), t107911, uint32_t(3)); }); }); set(a2_48556, NM(137), t107912, SITE(72698)); t107912; });
(void)({ const double t107913 = 2.0; set(a2_48556, NM(183), Value(t107913), SITE(72699)); t107913; });
(void)({ const Value t107914 = TX(935); set(a2_48556, NM(168), t107914, SITE(72700)); t107914; });
(void)({ const Value t107915 = TX(945); set(a2_48556, NM(10), t107915, SITE(72701)); t107915; });
(void)(co_await Each{({ const Value t107916 = a2_48556; ({ const Value t107917[] = {get(S37_48554, NM(0), SITE(72702)), get(S37_48554, NM(298), SITE(72703))}; invoke(t107916, NM(895), SITE(72704), t107917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107918 = a2_48556; ({ const Value t107919[] = {TX(686), Value(5.0), made(SHAPE(94), {TX(825)})}; invoke(t107918, NM(899), SITE(72705), t107919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107920 = a2_48556; ({ const Value t107921[] = {TX(936), Value(5.0), made(SHAPE(94), {TX(1224)})}; invoke(t107920, NM(899), SITE(72706), t107921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107922 = a2_48556; ({ const Value t107923[] = {TX(484), Value(1.6)}; invoke(t107922, NM(899), SITE(72707), t107923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107924 = a2_48556; ({ const Value t107925[] = {Value((equal(s2_48555, TX(35)) ? 1.0 : (-1.0)))}; invoke(t107924, NM(901), SITE(72708), t107925, uint32_t(1)); }); })});
co_return undefined;
}
Value w7555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32951
static Sleeper g7570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48593 = c[0]; 
Value a2_48594 = ({ const Value t108117 = S37_48593; ({ const Value t108118[] = {TX(695)}; invoke(t108117, NM(897), SITE(72845), t108118, uint32_t(1)); }); }); Value b_48595 = ({ const Value t108119 = S37_48593; ({ const Value t108120[] = {TX(695)}; invoke(t108119, NM(897), SITE(72846), t108120, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108121 = S37_48593; ({ const Value t108122[] = {({ const Value t108123 = a2_48594; ({ const Value t108124[] = {Value((num(get(S37_48593, NM(0), SITE(72847))) - 0.5)), get(S37_48593, NM(298), SITE(72848))}; invoke(t108123, NM(895), SITE(72849), t108124, uint32_t(2)); }); }), ({ const Value t108125 = b_48595; ({ const Value t108126[] = {add(get(S37_48593, NM(0), SITE(72850)), Value(0.5)), get(S37_48593, NM(298), SITE(72851))}; invoke(t108125, NM(895), SITE(72852), t108126, uint32_t(2)); }); })}; invoke(t108121, NM(396), SITE(72853), t108122, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108127 = S37_48593; ({ const Value t108128[] = {({ const Value t108129 = a2_48594; ({ const Value t108130[] = {TX(801), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t108129, NM(899), SITE(72854), t108130, uint32_t(3)); }); }), ({ const Value t108131 = b_48595; ({ const Value t108132[] = {TX(803), Value(2.0)}; invoke(t108131, NM(899), SITE(72855), t108132, uint32_t(2)); }); })}; invoke(t108127, NM(396), SITE(72856), t108128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108133[] = {S37_48593, a2_48594, b_48595, ({ const Value t108134 = S37_48593; ({ const Value t108135[] = {Value(14.0), Value(30.0)}; invoke(t108134, NM(304), SITE(72857), t108135, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t108133, uint32_t(4)); })});
(void)(co_await Each{({ const Value t108136 = S37_48593; ({ const Value t108137[] = {({ const Value t108138 = a2_48594; ({ const Value t108139[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t108138, NM(901), SITE(72858), t108139, uint32_t(2)); }); }), ({ const Value t108140 = b_48595; ({ const Value t108141[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t108140, NM(901), SITE(72859), t108141, uint32_t(2)); }); })}; invoke(t108136, NM(396), SITE(72860), t108137, uint32_t(2)); }); })});
co_return undefined;
}
Value w7570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32958
static Sleeper g7571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48596 = c[0]; 
Value a2_48597 = ({ const Value t108142 = S37_48596; ({ const Value t108143[] = {TX(695)}; invoke(t108142, NM(897), SITE(72861), t108143, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108144 = a2_48597; ({ const Value t108145[] = {get(S37_48596, NM(0), SITE(72862)), get(S37_48596, NM(298), SITE(72863))}; invoke(t108144, NM(895), SITE(72864), t108145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108146 = a2_48597; ({ const Value t108147[] = {TX(719), ({ const Value t108148 = S37_48596; ({ const Value t108149[] = {Value(5.0), Value(10.0)}; invoke(t108148, NM(304), SITE(72865), t108149, uint32_t(2)); }); })}; invoke(t108146, NM(899), SITE(72866), t108147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108150 = a2_48597; ({ const Value t108151[] = {TX(686), Value(8.0), made(SHAPE(94), {TX(638)})}; invoke(t108150, NM(899), SITE(72867), t108151, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108152 = a2_48597; ({ const Value t108153[] = {TX(961), Value(2.0)}; invoke(t108152, NM(899), SITE(72868), t108153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108154 = a2_48597; invoke(t108154, NM(901), SITE(72869), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33859
Value w7604(const Call& c) { (void)c;   const Value s2_48697 = c.fn->held_()[0];  Value i_48698 = c[0]; 
return ({ const Value t108653[] = {({ const Value t108654 = s2_48697; ({ const Value t108655[] = {i_48698, add(i_48698, Value(2.0))}; invoke(t108654, NM(358), SITE(73226), t108655, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(73225)), undefined, t108653, uint32_t(2)); });
}
// moved 33991
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48742 = c[0]; Value v_48743 = c[1]; 
(void)({ const Value t108813 = add(({ const Value t108812 = get(self, NM(1212), SITE(73368)); truthy(t108812) ? t108812 : Value(0.0); }), q2_48742); set(self, NM(1212), t108813, SITE(73369)); t108813; });
(void)({ const bool t108814 = less(v_48743, Value(2.4), 1); set(self, NM(100), Value(t108814), SITE(73370)); t108814; });
(void)({ const Value t108821 = (truthy(get(self, NM(923), SITE(73378))) ? get(self, NM(1212), SITE(73371)) : Value(({ double t108820 = ({ double t108818 = ({ Value t108817 = get(self, NM(1212), SITE(73372)); (num(t108817) / ({ double t108816 = (truthy(get(self, NM(100), SITE(73373))) ? 1.05 : 0.72); (t108816 * (truthy(({ const Value t108815 = get(get(self, NM(848), SITE(73374)), NM(894), SITE(73375)); !truthy(t108815) ? t108815 : Value(!truthy(get(self, NM(546), SITE(73376)))); })) ? 1.5 : 1.0)); })); }); (t108818 * num(G.PI8_1000)); }); (t108820 / num(({ const Value t108819 = get(self, NM(88), SITE(73377)); truthy(t108819) ? t108819 : Value(1.0); }))); }))); set(self, NM(93), t108821, SITE(73379)); t108821; });
return undefined;
}
// run 34543
Value w7681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48963 = c[0]; Value gen_48964 = c[1]; 
(void)({ const Value t109614 = get(self, NM(2644), SITE(74083)); ({ const Value t109615[] = {S37_48963}; invoke(t109614, NM(5), SITE(74084), t109615, uint32_t(1)); }); });
(void)({ const Value t109616 = get(self, NM(89), SITE(74085)); set(S37_48963, NM(320), t109616, SITE(74086)); t109616; });
Value q2_48965 = made(SHAPE(1324), {gen_48964, Value(false)});
if (!truthy(get(({ const Value t109617 = gen_48964; invoke(t109617, NM(609), SITE(74087), nullptr, uint32_t(0)); }), NM(834), SITE(74088)))) {
(void)({ const Value t109618 = get(S37_48963, NM(1366), SITE(74089)); ({ const Value t109619[] = {q2_48965}; invoke(t109618, NM(5), SITE(74090), t109619, uint32_t(1)); }); });
}
(void)({ Value t109621; t109621 = ({ const Value t109622 = self; const Value t109623 = get(t109622, NM(1802), SITE(74091)); if (t109623.none()) goto L109620; ({ const Value t109624[] = {made(SHAPE(1332), {get(self, NM(89), SITE(74092)), get(get(S37_48963, NM(866), SITE(74093)), NM(1), SITE(74094)), get(get(S37_48963, NM(866), SITE(74095)), NM(313), SITE(74096))})}; call(t109623, t109622, t109624, uint32_t(1)); }); }); L109620: t109621; });
return undefined;
}
// lounger 35107
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value K_49420 = c[0]; Value a2_49421 = c[1]; Value x_49422 = c[2]; Value y_49423 = c[3]; Value m3_49424 = c[4]; Value t_49425 = c[5]; Value line8_49426 = c[6]; 
Value P14_49427 = ({ const Value t110531[] = {K_49420, a2_49421, x_49422, y_49423, m3_49424, line8_49426}; call(G.pen2_1020, undefined, t110531, uint32_t(6)); }); Value q2_49428 = ({ const Value t110532[] = {({ const Value t110533 = get(a2_49421, NM(159), SITE(74819)); truthy(t110533) ? t110533 : TX(146); })}; call(t_49425, undefined, t110532, uint32_t(1)); });
(void)({ const Value t110534 = P14_49427; ({ const Value t110535[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_49428, Value(0.06)}; invoke(t110534, NM(92), SITE(74820), t110535, uint32_t(3)); }); });
(void)({ const Value t110536 = P14_49427; ({ const Value t110537[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_49428}; invoke(t110536, NM(92), SITE(74821), t110537, uint32_t(2)); }); });
(void)({ const Value t110538 = P14_49427; ({ const Value t110539[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_49428}; invoke(t110538, NM(92), SITE(74822), t110539, uint32_t(2)); }); });
return undefined;
}
// dots 35837
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49896 = c[0]; Value x12_49897 = c[1]; Value y02_49898 = c[2]; Value y12_49899 = c[3]; Value g_49900 = c[4]; Value sd_49901 = c[5]; 
Value t_49902 = TX(26);
{ double j_49903 = 0.0; Value y_49904 = y02_49898;
for (; less(y_49904, y12_49899, 0); (void)(y_49904 = ({ Value t111641 = y_49904; add(t111641, Value((num(g_49900) * 0.8))); })), (j_49903 = (j_49903 + 1.0))) {
{ double i_49905 = 0.0; Value x_49906 = add(x02_49896, Value(((double(i32(j_49903) & i32(1.0)) * num(g_49900)) / 2.0)));
for (; less(x_49906, x12_49897, 0); (void)(x_49906 = add(x_49906, g_49900)), (i_49905 = (i_49905 + 1.0))) {
{
Value X_49907 = ({ Value t111646 = x_49906; add(t111646, Value(({ double t111645 = (num(g_49900) * 0.4); (t111645 * (num(({ const Value t111644[] = {sd_49901, Value(i_49905), Value(j_49903)}; call(G.hash_28, undefined, t111644, uint32_t(3)); })) - 0.5)); }))); }); Value Y_49908 = ({ Value t111649 = y_49904; add(t111649, Value(({ double t111648 = (num(g_49900) * 0.3); (t111648 * (num(({ const Value t111647[] = {sd_49901, Value(i_49905), Value(j_49903), Value(2.0)}; call(G.hash_28, undefined, t111647, uint32_t(4)); })) - 0.5)); }))); }); double r_49909 = (num(g_49900) * (0.2 + (0.1 * num(({ const Value t111650[] = {sd_49901, Value(i_49905), Value(j_49903), Value(3.0)}; call(G.hash_28, undefined, t111650, uint32_t(4)); })))));
(void)(t_49902 = ({ Value t111667 = t_49902; add(t111667, glue({TX(2295), ({ const Value t111651 = add(X_49907, Value(r_49909)); ({ const Value t111652[] = {Value(3.0)}; invoke(t111651, NM(81), SITE(75557), t111652, uint32_t(1)); }); }), TX(335), ({ const Value t111653 = Y_49908; ({ const Value t111654[] = {Value(3.0)}; invoke(t111653, NM(81), SITE(75558), t111654, uint32_t(1)); }); }), TX(2004), ({ const Value t111655 = X_49907; ({ const Value t111656[] = {Value(3.0)}; invoke(t111655, NM(81), SITE(75559), t111656, uint32_t(1)); }); }), TX(335), ({ const Value t111657 = add(Y_49908, Value((r_49909 * 0.8))); ({ const Value t111658[] = {Value(3.0)}; invoke(t111657, NM(81), SITE(75560), t111658, uint32_t(1)); }); }), TX(2004), ({ const Value t111659 = Value((num(X_49907) - r_49909)); ({ const Value t111660[] = {Value(3.0)}; invoke(t111659, NM(81), SITE(75561), t111660, uint32_t(1)); }); }), TX(335), ({ const Value t111661 = Y_49908; ({ const Value t111662[] = {Value(3.0)}; invoke(t111661, NM(81), SITE(75562), t111662, uint32_t(1)); }); }), TX(2004), ({ const Value t111663 = X_49907; ({ const Value t111664[] = {Value(3.0)}; invoke(t111663, NM(81), SITE(75563), t111664, uint32_t(1)); }); }), TX(335), ({ const Value t111665 = Value((num(Y_49908) - (r_49909 * 0.8))); ({ const Value t111666[] = {Value(3.0)}; invoke(t111665, NM(81), SITE(75564), t111666, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
} }
return t_49902;
}
// near11 43602
double f8070(Value X_50808, Value w_50765) { Globals& G = *now_; 
return ({ Value t113469 = ({ const Value t113466[] = {({ const Value t113467 = w_50765; ({ const Value t113468[] = {X_50808}; invoke(t113467, NM(305), SITE(76844), t113468, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t113466, uint32_t(1)); }); (num(t113469) - G.OURS_32); });
}
Value w8070(const Call& c) { (void)c; const Value w_50765 = c.fn->held_()[0]; return Value(f8070(c[0], w_50765)); }
// lights3 43602
Value f8072(Value a2_50810, Value b_50811, double m3_50812, Value N8_50768) { 
return ({ const Value t113474 = get(N8_50768, NM(26), SITE(76846)); ({ const Value t113475[] = {Value(function(w8073, "", 1, {a2_50810, Value(m3_50812), b_50811}, 2))}; invoke(t113474, NM(8), SITE(76847), t113475, uint32_t(1)); }); });
}
// mine 46345
Value w8235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_51951 = c[0]; 
for (Keys t115381(G.OWN4_1287); t115381.next();) { Value k_51952 = t115381.now();
if (({ Value t115382 = element(own8_51951, k_51952); !equal(t115382, ({ 0.0; undefined; })); })) {
(void)({ Value t115384 = get(self, NM(1123), SITE(77700)); ({ const Value t115383 = element(own8_51951, k_51952); put(t115384, k_51952, t115383); t115383; }); });
}
}
return undefined;
}
// when 46810
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52114 = c[0]; 
return ({ const Value t116073[] = {get(q2_52114, NM(310), SITE(78334)), Value(0.28), Value(0.8)}; call(G.ease_27, undefined, t116073, uint32_t(3)); });
}
// hitch 47628
Value w8333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52448 = c[0]; Value out7_52449 = c[1]; 
const Value t117308 = K_52448; needObject(t117308); Value here3_52450 = get(t117308, NM(309), SITE(79314));
if (truthy(({ const bool t117309 = !less(get(here3_52450, NM(2692), SITE(79315)), Value(1.4), 1); t117309 ? Value(t117309) : get(K_52448, NM(529), SITE(79316)); }))) {
return undefined;
}
double G14_52451 = 5200.0; Value S37_52452 = get(get(self, NM(32), SITE(79317)), NM(296), SITE(79318));
{ Box* i_52453 = box(Value(std::floor(((num(get(K_52448, NM(306), SITE(79319))) - 5.0) / G14_52451))));
for (bool t117310 = false;; t117310 = true) { if (t117310) { i_52453 = box(i_52453->v); (i_52453->v = Value((num(i_52453->v) + 1.0)));
 } if (!({ Value t117311 = i_52453->v; less(t117311, Value(std::floor((num(add(get(K_52448, NM(307), SITE(79320)), Value(5.0))) / G14_52451))), 2); })) break;
{
double X_52454 = (num(({ Value t117313 = add(i_52453->v, Value(0.2)); add(t117313, Value((0.6 * num(({ const Value t117312[] = {S37_52452, Value(1340.0), i_52453->v}; call(G.hash_28, undefined, t117312, uint32_t(3)); }))))); })) * G14_52451);
if (((((X_52454 < (num(get(K_52448, NM(306), SITE(79321))) - 3.0)) || less(Value(X_52454), add(get(K_52448, NM(307), SITE(79322)), Value(3.0)), 1)) || less(({ const Value t117314[] = {S37_52452, Value(1341.0), i_52453->v}; call(G.hash_28, undefined, t117314, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t117315 = K_52448; ({ const Value t117316[] = {Value(X_52454), Value(40.0)}; invoke(t117315, NM(427), SITE(79323), t117316, uint32_t(2)); }); })))) {
continue;
}
Value z_52455 = add(get(K_52448, NM(1367), SITE(79324)), Value(1.6));
(void)({ const Value t117317 = out7_52449; ({ const Value t117318[] = {listed({z_52455, Value(function(w8334, "", 0, {K_52448, z_52455, here3_52450, Value(X_52454), S37_52452, Value(reinterpret_cast<uint64_t>(i_52453), 0), self}, 2))})}; invoke(t117317, NM(5), SITE(79325), t117318, uint32_t(1)); }); });
}
} }
return undefined;
}
// held 47962
Value w8362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52651 = c[0]; Value x_52652 = c[1]; Value y_52653 = c[2]; Value m3_52654 = c[3]; Value o_52655 = c[4]; 
(void)({ const Value t117754 = get(self, NM(1019), SITE(79692)); ({ const Value t117755[] = {K_52651, x_52652, y_52653, m3_52654, o_52655}; invoke(t117754, NM(1424), SITE(79693), t117755, uint32_t(5)); }); });
return undefined;
}
// herd 47965
Value w8363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52656 = c[0]; 
return ({ const Value t117756 = get(self, NM(1019), SITE(79694)); ({ const Value t117757[] = {o_52656}; invoke(t117756, NM(1427), SITE(79695), t117757, uint32_t(1)); }); });
}
// real 49266
Value w8451(const Call& c) { (void)c;     Value sky2_53564 = c[0]; 
return ({ Obj* t119324 = object(2); copyInto(t119324, sky2_53564); t119324->put(NM(388), ({ Obj* t119325 = object(2); copyInto(t119325, get(sky2_53564, NM(388), SITE(80856))); t119325->put(NM(1568), get(get(sky2_53564, NM(388), SITE(80857)), NM(438), SITE(80858))); Value{t119325}; })); Value{t119324}; });
}
// cone2 49893
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53824 = c[0]; 
Value l_53825 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53826 = 0.0;
for (; (i_53826 < 30.0); (i_53826 = (i_53826 + 1.0))) {
{
double y_53827 = (0.14 + ((0.82 * i_53826) / 30.0)); double d_53828 = (truthy(double(i32(i_53826) & i32(1.0))) ? 1.0 : (-1.0)); double w_53829 = ((((1.0 - y_53827) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t119882[] = {s2_53824, Value(i_53826)}; call(G.hash_28, undefined, t119882, uint32_t(2)); })))));
(void)({ const Value t119883 = l_53825; ({ const Value t119884[] = {listed({Value(0.0), Value(y_53827), Value(((d_53828 * w_53829) * 0.6)), Value((y_53827 - 0.012)), Value(1.0)}), listed({Value(((d_53828 * w_53829) * 0.6)), Value((y_53827 - 0.012)), Value((d_53828 * w_53829)), Value((y_53827 + 0.012)), Value(1.0)})}; invoke(t119883, NM(5), SITE(81303), t119884, uint32_t(2)); }); });
if ((y_53827 < 0.75)) {
(void)({ const Value t119885 = l_53825; ({ const Value t119886[] = {listed({Value(((d_53828 * w_53829) * 0.55)), Value((y_53827 - 0.01)), Value(((d_53828 * w_53829) * 0.62)), Value((y_53827 - 0.035)), Value(1.0)})}; invoke(t119885, NM(5), SITE(81304), t119886, uint32_t(1)); }); });
}
}
} }
return l_53825;
}
// pine 49910
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53834 = c[0]; 
double b_53835 = (0.06 * (num(({ const Value t119900[] = {s2_53834, Value(1.0)}; call(G.hash_28, undefined, t119900, uint32_t(2)); })) - 0.3)); Value l_53836 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53835)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_53835)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t119901 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53835)), Value(0.66)}), listed({Value((0.018 + b_53835)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_53836, NM(356), t119901, SITE(81309)); t119901; });
return l_53836;
}
// arm3 49963
Value f8502(double x_53884, double y_53885, double a2_53886, double len_53887, double deep4_53888, Value l_53880, Value wide3_53879, Value s2_53878, Box* n3_53881) { Globals& G = *now_; 
double x12_53889 = (x_53884 + (std::sin(a2_53886) * len_53887)); double y12_53890 = (y_53885 + (std::cos(a2_53886) * len_53887));
(void)({ const Value t119945 = l_53880; ({ const Value t119946[] = {listed({Value(x_53884), Value(y_53885), Value(x12_53889), Value(y12_53890), Value(deep4_53888)})}; invoke(t119945, NM(5), SITE(81327), t119946, uint32_t(1)); }); });
if (!truthy(deep4_53888)) {
return undefined;
}
double k_53891 = ((deep4_53888 > 2.0) ? 3.0 : 2.0);
{ double i_53892 = 0.0;
for (; (i_53892 < k_53891); (i_53892 = (i_53892 + 1.0))) {
(void)({ double t119953 = ({ double t119951 = ((a2_53886 * 0.8) + ({ double t119949 = ((i_53892 - ((k_53891 - 1.0) / 2.0)) * num(wide3_53879)); (t119949 * (1.1 + (0.5 * num(({ const Value t119948[] = {s2_53878, (n3_53881->v = Value((num(n3_53881->v) + 1.0)))}; call(G.hash_28, undefined, t119948, uint32_t(2)); }))))); })); (t119951 + ((num(({ const Value t119950[] = {s2_53878, (n3_53881->v = Value((num(n3_53881->v) + 1.0)))}; call(G.hash_28, undefined, t119950, uint32_t(2)); })) - 0.5) * 0.2)); }); f8502(x12_53889, y12_53890, t119953, (len_53887 * (0.62 + (0.2 * num(({ const Value t119952[] = {s2_53878, (n3_53881->v = Value((num(n3_53881->v) + 1.0)))}; call(G.hash_28, undefined, t119952, uint32_t(2)); }))))), (deep4_53888 - 1.0), l_53880, wide3_53879, s2_53878, n3_53881); });
} }
return undefined;
}
// function 54472
Value w8560(const Call& c) { (void)c;      
return undefined;
}
// draw 55225
Value w8629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_54475 = c[0]; Value K_54476 = c[1]; Value s2_54477 = c[2]; Value time_54478 = c[3]; 
Value M6_54479 = construct(global(NM(511), SITE(82292)), nullptr, uint32_t(0));
for (Walk t121185(({ const Value t121186 = get(get(A3_54475, NM(1699), SITE(82293)), NM(346), SITE(82294)); invoke(t121186, NM(1122), SITE(82295), nullptr, uint32_t(0)); })); t121185.next();) { Value q2_54483 = t121185.now();
for (Walk t121187(get(q2_54483, NM(555), SITE(82296))); t121187.next();) { Value i_54484 = t121187.now();
if (truthy(({ Value t121189; t121189 = ({ const Value t121191 = ({ const Value t121190 = i_54484; if (t121190.none()) goto L121188; get(t121190, NM(766), SITE(82297)); }); if (t121191.none()) goto L121188; get(t121191, NM(619), SITE(82298)); }); L121188: t121189; }))) {
{
Value e_54485 = ({ const Value t121192 = M6_54479; ({ const Value t121193[] = {get(get(i_54484, NM(766), SITE(82299)), NM(283), SITE(82300))}; invoke(t121192, NM(325), SITE(82301), t121193, uint32_t(1)); }); });
if (!truthy(e_54485)) {
(void)({ const Value t121194 = M6_54479; ({ const Value t121195[] = {get(get(i_54484, NM(766), SITE(82302)), NM(283), SITE(82303)), (e_54485 = made(SHAPE(1451), {get(i_54484, NM(766), SITE(82304)), construct(global(NM(511), SITE(82305)), nullptr, uint32_t(0))}))}; invoke(t121194, NM(328), SITE(82306), t121195, uint32_t(2)); }); });
}
(void)({ const Value t121196 = get(e_54485, NM(103), SITE(82307)); ({ const Value t121197[] = {get(q2_54483, NM(88), SITE(82308)), get(get(i_54484, NM(766), SITE(82309)), NM(103), SITE(82310))}; invoke(t121196, NM(328), SITE(82311), t121197, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(M6_54479, NM(326), SITE(82312)))) {
return Value(0.0);
}
Value L2_54480 = get(self, NM(97), SITE(82313)); Value T4_54481 = get(A3_54475, NM(1413), SITE(82314)); Value E2_54482 = get(A3_54475, NM(781), SITE(82315));
(void)({ const double t121198 = 0.0; set(L2_54480, NM(304), Value(t121198), SITE(82316)); t121198; });
(void)({ const Value t121200 = ({ Arr* t121199 = array(1); spread(t121199, E2_54482); Value{t121199}; }); set(self, NM(781), t121200, SITE(82317)); t121200; });
(void)({ const Value t121201 = Value(array()); set(self, NM(384), t121201, SITE(82318)); t121201; });
(void)({ const Value t121203 = ({ const Value t121202[] = {get(get(K_54476, NM(97), SITE(82319)), NM(79), SITE(82320)), Value(0.15), Value(0.7)}; call(G.ease_27, undefined, t121202, uint32_t(3)); }); set(self, NM(79), t121203, SITE(82321)); t121203; });
for (Walk t121204(({ const Value t121206 = M6_54479; invoke(t121206, NM(1122), SITE(82324), nullptr, uint32_t(0)); })); t121204.next();) { const Value t121205 = t121204.now(); needObject(t121205); Value l_54486 = get(t121205, NM(330), SITE(82322)); Value h4_54487 = get(t121205, NM(103), SITE(82323));
{
Value t_54488 = f189(l_54486, time_54478);
if (!truthy(t_54488)) {
continue;
}
Value r_54489 = Value(function(w8630, "r", 1, {l_54486}, 2)); double len_54490 = (num(get(t_54488, NM(323), SITE(82325))) - 0.8); Value o_54491 = ({ Value t121208 = get(l_54486, NM(509), SITE(82326)); add(t121208, Value((less(get(l_54486, NM(64), SITE(82329)), Value(4.0), 1) ? (({ Value t121207 = get(t_54488, NM(121), SITE(82327)); (num(t121207) * num(get(l_54486, NM(64), SITE(82328)))); }) * 0.46) : 0.0))); }); double end_54492 = (num(get(l_54486, NM(458), SITE(82330))) - 6.0);
{ double j_54503 = 0.0;
for (; ({ double t121210 = j_54503; less(Value(t121210), get(t_54488, NM(304), SITE(82331)), 0); }); (j_54503 = (j_54503 + 1.0))) {
{
double X_54504 = ({ Value t121213 = get(t_54488, NM(0), SITE(82332)); (num(t121213) - ({ double t121212 = ({ Value t121211 = get(t_54488, NM(121), SITE(82333)); (num(t121211) * (j_54503 + 0.5)); }); (t121212 * num(get(t_54488, NM(323), SITE(82334)))); })); });
if ((((X_54504 < (num(s2_54477) - 160.0)) || less(Value(X_54504), add(s2_54477, Value(2500.0)), 1)) || (std::fabs((X_54504 - num(get(l_54486, NM(283), SITE(82335))))) > end_54492))) {
continue;
}
Value f3_54505 = f8631((X_54504 + ((num(get(t_54488, NM(121), SITE(82336))) * len_54490) / 2.0)), h4_54487, l_54486, end_54492, T4_54481, o_54491, E2_54482); Value b_54506 = f8631((X_54504 - ((num(get(t_54488, NM(121), SITE(82337))) * len_54490) / 2.0)), h4_54487, l_54486, end_54492, T4_54481, o_54491, E2_54482);
if ((!truthy(f3_54505) || !truthy(b_54506))) {
continue;
}
(void)({ const Value t121214 = self; ({ const Value t121215[] = {get(l_54486, NM(286), SITE(82338)), Value(j_54503), get(t_54488, NM(304), SITE(82339)), f3_54505, b_54506, r_54489, Value((X_54504 - num(s2_54477))), get(l_54486, NM(296), SITE(82340))}; invoke(t121214, NM(2486), SITE(82341), t121215, uint32_t(8)); }); });
}
} }
}
}
return get(L2_54480, NM(304), SITE(82342));
}
// nets 57133
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value K_55273 = c[0]; Value i_55274 = c[1]; Value T4_55275 = c[2]; 
const Value t122755 = T4_55275; needObject(t122755); Value r_55276 = get(t122755, NM(313), SITE(83238)); Value lev_55277 = ({ const Value t122762 = ({ Value t122757; t122757 = ({ const Value t122761 = get(({ Value t122760 = get(K_55273, NM(487), SITE(83239)); element(t122760, get(({ const Value t122758 = get(K_55273, NM(308), SITE(83240)); ({ const Value t122759[] = {get(i_55274, NM(283), SITE(83241)), Value(12.0)}; invoke(t122758, NM(6), SITE(83242), t122759, uint32_t(2)); }); }), NM(491), SITE(83243))); }), NM(536), SITE(83244)); if (t122761.none()) goto L122756; get(t122761, NM(537), SITE(83245)); }); L122756: t122757; }); !t122762.none() ? t122762 : Value(0.0); }); Value y_55278 = ({ const Value t122763 = K_55273; ({ const Value t122764[] = {lev_55277, get(i_55274, NM(298), SITE(83246))}; invoke(t122763, NM(420), SITE(83247), t122764, uint32_t(2)); }); }); const Value t122765 = K_55273; needObject(t122765); Value c2_55279 = get(t122765, NM(127), SITE(83248)); Value css11_55280 = get(t122765, NM(359), SITE(83249)); Value L2_55281 = get(t122765, NM(97), SITE(83250));
{ double j_55282 = 0.0;
for (; (j_55282 < 2.0); (j_55282 = (j_55282 + 1.0))) {
{
Value P14_55283 = ({ const Value t122767[] = {K_55273, ({ Value t122769 = get(T4_55275, NM(300), SITE(83251)); add(t122769, Value(({ double t122768 = (j_55282 * 26.0); (t122768 * num(get(T4_55275, NM(361), SITE(83252)))); }))); }), y_55278, get(T4_55275, NM(361), SITE(83253)), get(T4_55275, NM(92), SITE(83254)), Value((truthy(j_55282) ? (-1.0) : 1.0))}; call(G.pen3_1566, undefined, t122767, uint32_t(6)); }); double lift6_55284 = (0.5 + (0.5 * std::sin(({ double t122772 = ({ double t122771 = (num(get(K_55273, NM(90), SITE(83255))) * 0.13); (t122771 + (num(({ const Value t122770[] = {Value(1.0)}; call(r_55276, undefined, t122770, uint32_t(1)); })) * 6.0)); }); (t122772 + (j_55282 * 2.0)); })))); double h4_55285 = (0.4 + (5.4 * num(({ const Value t122773[] = {Value(lift6_55284), Value(0.2), Value(0.8)}; call(G.ease_27, undefined, t122773, uint32_t(3)); })))); Value wood4_55286 = ({ const Value t122774 = T4_55275; ({ const Value t122775[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t122774, NM(366), SITE(83256), t122775, uint32_t(1)); }); });
(void)({ const double t122776 = 0.9; set(c2_55279, NM(147), Value(t122776), SITE(83257)); t122776; });
(void)({ const Value t122777 = P14_55283; ({ const Value t122778[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_55285 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_55286, Value(Jmax(1.1, (0.2 * num(get(T4_55275, NM(361), SITE(83258))))))}; invoke(t122777, NM(372), SITE(83259), t122778, uint32_t(3)); }); });
(void)({ const Value t122779 = P14_55283; ({ const Value t122780[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_55286}; invoke(t122779, NM(259), SITE(83260), t122780, uint32_t(5)); }); });
(void)({ const Value t122781 = P14_55283; ({ const Value t122782[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t122783 = T4_55275; ({ const Value t122784[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t122783, NM(366), SITE(83261), t122784, uint32_t(1)); }); })}; invoke(t122781, NM(129), SITE(83262), t122782, uint32_t(2)); }); });
(void)({ const Value t122785 = P14_55283; ({ const Value t122786[] = {listed({listed({Value((-6.4)), Value((h4_55285 + 1.0))}), listed({Value((-4.0)), Value((h4_55285 + 5.4)), Value(0.0), Value((h4_55285 + 6.0))}), listed({Value(4.0), Value((h4_55285 + 5.4)), Value(6.4), Value((h4_55285 + 1.0))})}), null, wood4_55286}; invoke(t122785, NM(596), SITE(83263), t122786, uint32_t(3)); }); });
(void)({ const Value t122787 = P14_55283; ({ const Value t122788[] = {listed({listed({Value((-4.0)), Value((h4_55285 + 1.6))}), listed({Value((-2.0)), Value((h4_55285 + 5.0)), Value(0.0), Value((h4_55285 + 6.0))}), listed({Value(2.0), Value((h4_55285 + 5.0)), Value(4.0), Value((h4_55285 + 1.6))})}), null, wood4_55286}; invoke(t122787, NM(596), SITE(83264), t122788, uint32_t(3)); }); });
(void)({ const Value t122789 = P14_55283; ({ const Value t122790[] = {listed({listed({Value((-6.4)), Value((h4_55285 + 1.0))}), listed({Value(0.0), Value((h4_55285 - 2.4)), Value(6.4), Value((h4_55285 + 1.0))}), listed({Value(0.0), Value((h4_55285 + 0.4)), Value((-6.4)), Value((h4_55285 + 1.0))})}), ({ const Value t122791[] = {({ const Value t122792 = K_55273; ({ const Value t122793[] = {get(L2_55281, NM(399), SITE(83265)), get(L2_55281, NM(92), SITE(83266)), Value(0.3)}; invoke(t122792, NM(360), SITE(83267), t122793, uint32_t(3)); }); }), Value(0.28)}; call(css11_55280, undefined, t122791, uint32_t(2)); })}; invoke(t122789, NM(596), SITE(83268), t122790, uint32_t(2)); }); });
if (less(get(T4_55275, NM(361), SITE(83269)), Value(1.6), 1)) {
{
Value l_55287 = Value(array());
{ double e_55288 = 1.0;
for (; (e_55288 < 8.0); (e_55288 = (e_55288 + 1.0))) {
(void)({ const Value t122795 = l_55287; ({ const Value t122796[] = {listed({listed({Value(((-6.4) + (e_55288 * 1.6))), Value(((h4_55285 + 0.8) - (std::sin(((e_55288 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_55288 * 1.6))), Value(((h4_55285 + 1.0) - (std::sin(((e_55288 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t122795, NM(5), SITE(83270), t122796, uint32_t(1)); }); });
} }
(void)({ const Value t122797 = P14_55283; ({ const Value t122798[] = {l_55287, ({ const Value t122799[] = {get(K_55273, NM(92), SITE(83271)), Value(0.3)}; call(css11_55280, undefined, t122799, uint32_t(2)); }), Value(0.6)}; invoke(t122797, NM(372), SITE(83272), t122798, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 58292
Value w8826(const Call& c) { (void)c;     const Value t124868 = listOf(c[0]); Value k_55983 = element(t124868, 0.0); Value g_55984 = element(t124868, 1.0); 
return listed({k_55983, Value(function(w8827, "", 0, {g_55984}, 2))});
}
// twigs 58722
Value w8898(const Call& c) { (void)c;     Value wide3_56329 = c[0]; Value low9_56330 = c[1]; Value rise_56331 = c[2]; 
return Value(function(w8899, "", 1, {rise_56331, wide3_56329, low9_56330}, 2));
}
// chaRow 58751
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56360 = c[0]; 
Value l_56361 = listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.4)), Value(0.1)})});
{ double i_56362 = 0.0;
for (; (i_56362 <= 22.0); (i_56362 = (i_56362 + 1.0))) {
{
double a2_56363 = (M_PI * (1.1 - ((1.2 * i_56362) / 22.0))); double k_56364 = ({ double t125578 = (truthy(double(i32(i_56362) & i32(1.0))) ? 1.05 : 0.94); (t125578 + (0.06 * num(({ const Value t125577[] = {s2_56360, Value(i_56362)}; call(G.hash_28, undefined, t125577, uint32_t(2)); })))); }); double q2_56365 = std::cos(a2_56363); double v_56366 = std::sin(a2_56363);
(void)({ const Value t125579 = l_56361; ({ const Value t125580[] = {listed({Value((((Jsign(q2_56365) * Jpow(std::fabs(q2_56365), 0.8)) * 0.62) * k_56364)), Value((0.4 + (((v_56366 > 0.0) ? (0.46 * Jpow(v_56366, 0.7)) : (0.3 * v_56366)) * k_56364)))})}; invoke(t125579, NM(5), SITE(85071), t125580, uint32_t(1)); }); });
}
} }
(void)({ const Value t125581 = l_56361; ({ const Value t125582[] = {listed({Value(0.4), Value(0.1)}), listed({Value(0.34), Value(0.0)})}; invoke(t125581, NM(5), SITE(85072), t125582, uint32_t(2)); }); });
return l_56361;
}
// function 60704
Value w9012(const Call& c) { (void)c;   const Value s2_56843 = c.fn->held_()[0];  Value q2_56858 = c[0]; 
return Value((less(s2_56843, add(get(q2_56858, NM(283), SITE(85580)), Value(40.0)), 1) && less(s2_56843, Value((num(get(q2_56858, NM(85), SITE(85581))) - 40.0)), 0)));
}
// function 61067
Value w9039(const Call& c) { Globals& G = *now_; (void)c;   const double free4_56965 = num(c.fn->held_()[0]); const Value sum5_56966 = c.fn->held_()[1]; const Value halls_56967 = c.fn->held_()[2]; const Value c2_56954 = c.fn->held_()[3]; Box* x_56968 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_56957 = c.fn->held_()[5];  Value kind3_56976 = c[0]; Value i_56977 = c[1]; 
double len_56978 = ((free4_56965 * num(get(element(G.HALL_1779, kind3_56976), NM(14), SITE(85684)))) / num(sum5_56966)); Value H5_56979 = element(G.HALL_1779, kind3_56976);
(void)({ const Value t126578 = halls_56967; ({ const Value t126579[] = {made(SHAPE(1486), {({ Value t126580 = get(c2_56954, NM(467), SITE(85685)); add(t126580, x_56968->v); }), add(({ Value t126581 = get(c2_56954, NM(467), SITE(85686)); add(t126581, x_56968->v); }), Value(len_56978)), kind3_56976, Value(({ Value t126584 = get(H5_56979, NM(543), SITE(85687)); (num(t126584) * num(({ const Value t126582[] = {Value(0.88), Value(1.14), ({ const Value t126583[] = {seed2_56957, Value(7001.0), get(c2_56954, NM(1), SITE(85688)), i_56977}; call(G.hash_28, undefined, t126583, uint32_t(4)); })}; call(G.mix_25, undefined, t126582, uint32_t(3)); }))); })), get(H5_56979, NM(314), SITE(85689)), Value(std::floor((1000000.0 * num(({ const Value t126585[] = {seed2_56957, Value(7002.0), get(c2_56954, NM(1), SITE(85690)), i_56977}; call(G.hash_28, undefined, t126585, uint32_t(4)); })))))})}; invoke(t126578, NM(5), SITE(85691), t126579, uint32_t(1)); }); });
(void)(x_56968->v = ({ Value t126586 = x_56968->v; add(t126586, Value((len_56978 + G.WALL_1778))); }));
return undefined;
}
// hoop 61992
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57586 = c[0]; 
(void)({ const Value t127773 = B8_57586; ({ const Value t127774[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t127773, NM(92), SITE(86248), t127774, uint32_t(3)); }); });
(void)({ const Value t127775 = B8_57586; ({ const Value t127776[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE13_1822, Value(0.6)}; invoke(t127775, NM(259), SITE(86249), t127776, uint32_t(6)); }); });
(void)({ const Value t127777 = B8_57586; ({ const Value t127778[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t127777, NM(92), SITE(86250), t127778, uint32_t(3)); }); });
for (Walk t127779(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t127779.next();) { Value x_57587 = t127779.now();
(void)({ const Value t127780 = B8_57586; ({ const Value t127781[] = {listed({listed({x_57587, Value(6.2)}), listed({Value((1.32 + ((num(x_57587) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE13_1822, Value(0.03), Value(0.8)}; invoke(t127780, NM(92), SITE(86251), t127781, uint32_t(4)); }); });
}
(void)({ const Value t127782 = B8_57586; ({ const Value t127783[] = {TX(6591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t127782, NM(60), SITE(86252), t127783, uint32_t(5)); }); });
return undefined;
}
// clock 62009
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57593 = c[0]; Value w_57594 = c[1]; Value h4_57595 = c[2]; 
(void)({ const Value t127799 = B8_57593; ({ const Value t127800[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_57595, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t127799, NM(259), SITE(86260), t127800, uint32_t(5)); }); });
(void)({ const Value t127801 = B8_57593; ({ const Value t127802[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t127801, NM(259), SITE(86261), t127802, uint32_t(5)); }); });
(void)({ const Value t127803 = B8_57593; ({ const Value t127804[] = {Value((-1.8)), h4_57595, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t127803, NM(259), SITE(86262), t127804, uint32_t(5)); }); });
(void)({ const Value t127805[] = {B8_57593, listed({listed({Value((-1.9)), add(h4_57595, Value(0.5))}), listed({Value(0.0), add(h4_57595, Value(5.0))}), listed({Value(1.9), add(h4_57595, Value(0.5))})}), element(G.ROOFS4_1833, 0.0)}; call(G.tiles2_1831, undefined, t127805, uint32_t(3)); });
(void)({ const Value t127806 = B8_57593; ({ const Value t127807[] = {listed({listed({Value(0.0), add(h4_57595, Value(5.0))}), listed({Value(0.0), add(h4_57595, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t127806, NM(92), SITE(86263), t127807, uint32_t(3)); }); });
(void)({ const Value t127808 = B8_57593; ({ const Value t127809[] = {Value(0.0), add(h4_57595, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t127808, NM(130), SITE(86264), t127809, uint32_t(4)); }); });
(void)({ const Value t127810 = B8_57593; ({ const Value t127811[] = {Value(0.0), Value((num(h4_57595) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t127810, NM(130), SITE(86265), t127811, uint32_t(4)); }); });
(void)({ const Value t127812 = B8_57593; ({ const Value t127813[] = {Value(0.0), Value((num(h4_57595) - 1.8)), Value(1.0), ({ const Value t127814 = B8_57593; ({ const Value t127815[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t127814, NM(84), SITE(86266), t127815, uint32_t(3)); }); })}; invoke(t127812, NM(130), SITE(86267), t127813, uint32_t(4)); }); });
{ double i_57596 = 0.0;
for (; (i_57596 < 12.0); (i_57596 = (i_57596 + 1.0))) {
{
double a2_57597 = ({ double t127817 = (i_57596 / 12.0); (t127817 * G.TAU36_1820); });
(void)({ const Value t127818 = B8_57593; ({ const Value t127819[] = {listed({listed({Value((std::cos(a2_57597) * 0.78)), Value(((num(h4_57595) - 1.8) + (std::sin(a2_57597) * 0.78)))}), listed({Value((std::cos(a2_57597) * 0.92)), Value(((num(h4_57595) - 1.8) + (std::sin(a2_57597) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t127818, NM(92), SITE(86268), t127819, uint32_t(3)); }); });
}
} }
{ double y_57598 = 2.4;
for (; ({ double t127821 = y_57598; (t127821 < (num(h4_57595) - 4.0)); }); (void)(y_57598 = (y_57598 + 3.0))) {
(void)({ const Value t127822[] = {B8_57593, Value((-0.45)), Value(y_57598), Value(0.9), Value(1.4), G.WARM9_1802, Value(1.0), Value(0.0)}; call(G.win2_1829, undefined, t127822, uint32_t(8)); });
} }
(void)({ const Value t127823 = B8_57593; ({ const Value t127824[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t127823, NM(129), SITE(86269), t127824, uint32_t(3)); }); });
return undefined;
}
// hives 62102
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57660 = c[0]; 
(void)({ const Value t127940 = E2_57660; ({ const Value t127941[] = {TX(6597), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t127940, NM(563), SITE(86331), t127941, uint32_t(5)); }); });
(void)({ const Value t127942 = E2_57660; ({ const Value t127943[] = {Value(1.0), Value(2.7), made(SHAPE(1494), {TX(318), Value((-1.0)), Value(2.0), TX(6598), TX(6598), TX(6598), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t127942, NM(886), SITE(86332), t127943, uint32_t(3)); }); });
(void)({ Value t127947 = get(get(E2_57660, NM(965), SITE(86334)), NM(127), SITE(86335)); ({ const Value t127946 = ({ const Value t127944 = E2_57660; ({ const Value t127945[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t127944, NM(368), SITE(86333), t127945, uint32_t(1)); }); }); set(t127947, NM(49), t127946, SITE(86336)); t127946; }); });
{ double i_57661 = 0.0;
for (; (i_57661 < 9.0); (i_57661 = (i_57661 + 1.0))) {
{
double a2_57662 = ({ double t127951 = ({ Value t127950 = get(E2_57660, NM(89), SITE(86337)); (num(t127950) * num(add(Value(1.2), ({ const Value t127949[] = {Value(i_57661), Value(3.0)}; call(G.hash_28, undefined, t127949, uint32_t(2)); })))); }); (t127951 + (i_57661 * 2.0)); });
(void)({ const Value t127952 = get(get(E2_57660, NM(965), SITE(86338)), NM(127), SITE(86339)); ({ const Value t127953[] = {({ const Value t127954 = get(E2_57660, NM(99), SITE(86340)); ({ const Value t127955[] = {Value((std::sin(a2_57662) * num(add(Value(1.0), ({ const Value t127956[] = {Value(i_57661), Value(4.0)}; call(G.hash_28, undefined, t127956, uint32_t(2)); })))))}; invoke(t127954, NM(300), SITE(86341), t127955, uint32_t(1)); }); }), ({ const Value t127957 = get(E2_57660, NM(99), SITE(86342)); ({ const Value t127958[] = {Value((1.1 + (0.7 * std::sin(((a2_57662 * 1.7) + i_57661)))))}; invoke(t127957, NM(367), SITE(86343), t127958, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t127952, NM(73), SITE(86344), t127953, uint32_t(4)); }); });
}
} }
return undefined;
}
// shed 62325
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57768 = c[0]; 
(void)({ const Value t128248 = E2_57768; ({ const Value t128249[] = {TX(4168), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_57768, NM(302), SITE(86566)))), 3.0))}; invoke(t128248, NM(563), SITE(86567), t128249, uint32_t(6)); }); });
if (less(get(E2_57768, NM(900), SITE(86568)), Value(0.3), 1)) {
{
(void)({ const Value t128250 = get(E2_57768, NM(99), SITE(86569)); ({ const Value t128251[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t128252 = E2_57768; ({ const Value t128253[] = {G.POST_1842}; invoke(t128252, NM(368), SITE(86570), t128253, uint32_t(1)); }); }), Value(true)}; invoke(t128250, NM(259), SITE(86571), t128251, uint32_t(6)); }); });
(void)({ const Value t128254 = E2_57768; ({ const Value t128255[] = {Value(1.0), Value(2.7), made(SHAPE(1514), {TX(877), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t128254, NM(886), SITE(86572), t128255, uint32_t(3)); }); });
}
}
return undefined;
}
// function 62547
Value w9220(const Call& c) { (void)c;   const double q2_57848 = num(c.fn->held_()[0]); const Value h4_57846 = c.fn->held_()[1];  Value z_57849 = c[0]; 
return (truthy(q2_57848) ? Value(({ double t128403 = (num(get(h4_57846, NM(343), SITE(86670))) - 5.0); (t128403 - (less(z_57849, Value(40.0), 1) ? (num(z_57849) * 0.02) : 0.0)); })) : ({ Value t128404 = add(get(h4_57846, NM(80), SITE(86671)), Value(5.0)); add(t128404, Value((less(z_57849, Value(40.0), 1) ? (num(z_57849) * 0.02) : 0.0))); }));
}
// roof 64175
Value w9273(const Call& c) { (void)c;   const Value h4_57981 = c.fn->held_()[0]; const Value w_57970 = c.fn->held_()[1];  Value X_57983 = c[0]; Value z_57984 = c[1]; 
return Value(f2565(h4_57981, X_57983, z_57984, get(w_57970, NM(296), SITE(86860))));
}
// H5 65400
double f9339(Value u_58367) { 
return (5.1 + (0.7 * num(u_58367)));
}
Value w9339(const Call& c) { (void)c;  return Value(f9339(c[0])); }
// function 66122
Value w9392(const Call& c) { (void)c;     const Value t130406 = listOf(c[0]); Value x_58601 = element(t130406, 0.0); Value y_58602 = element(t130406, 1.0); 
return listed({listed({listed({Value((num(x_58601) - 4.0)), Value(0.0)}), listed({x_58601, y_58602})}), listed({listed({add(x_58601, Value(4.0)), Value(0.0)}), listed({x_58601, y_58602})})});
}
// footprints 66410
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value K_58804 = c[0]; Value q2_58805 = c[1]; Value T4_58806 = c[2]; 
const Value t130920 = K_58804; needObject(t130920); Value c2_58807 = get(t130920, NM(127), SITE(88221)); Value ink_58808 = ({ const Value t130921 = K_58804; ({ const Value t130922[] = {G.BLACK11_1983, Value((0.34 + (0.2 * num(get(get(K_58804, NM(97), SITE(88222)), NM(389), SITE(88223))))))}; invoke(t130921, NM(359), SITE(88224), t130922, uint32_t(2)); }); }); Value rim4_58809 = ({ const Value t130923 = K_58804; ({ const Value t130924[] = {G.WHITE17_1982, Value((0.1 + (0.1 * num(get(get(K_58804, NM(97), SITE(88225)), NM(389), SITE(88226))))))}; invoke(t130923, NM(359), SITE(88227), t130924, uint32_t(2)); }); });
{ double e_58810 = 0.0;
for (; (e_58810 < 17.0); (e_58810 = (e_58810 + 1.0))) {
{
double X_58811 = ({ double t130927 = ({ double t130926 = (num(get(q2_58805, NM(283), SITE(88228))) - 8.0); (t130926 + (e_58810 * 1.12)); }); (t130927 + (truthy(double(i32(e_58810) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_58812 = ({ Value t130929 = ({ Value t130928 = get(q2_58805, NM(298), SITE(88229)); add(t130928, Value((truthy(double(i32(e_58810) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t130929, Value((0.12 * std::sin((e_58810 * 0.7))))); }); Value y_58813 = ({ const Value t130930 = K_58804; ({ const Value t130931[] = {({ const Value t130932 = get(K_58804, NM(308), SITE(88230)); ({ const Value t130933[] = {Value(X_58811)}; invoke(t130932, NM(481), SITE(88231), t130933, uint32_t(1)); }); }), z_58812}; invoke(t130930, NM(420), SITE(88232), t130931, uint32_t(2)); }); }); double m3_58814 = ({ Value t130934 = get(K_58804, NM(101), SITE(88233)); (num(t130934) / num(add(z_58812, get(K_58804, NM(409), SITE(88234))))); }); Value x_58815 = ({ const Value t130935 = K_58804; ({ const Value t130936[] = {Value(X_58811), z_58812}; invoke(t130935, NM(419), SITE(88235), t130936, uint32_t(2)); }); }); double L2_58816 = (0.36 * m3_58814); double h4_58817 = Jmax(1.0, ((0.15 * m3_58814) * 0.42));
(void)({ const Value t130937 = rim4_58809; set(c2_58807, NM(49), t130937, SITE(88236)); t130937; });
(void)({ const Value t130938 = c2_58807; invoke(t130938, NM(148), SITE(88237), nullptr, uint32_t(0)); });
(void)({ const Value t130939 = c2_58807; ({ const Value t130940[] = {x_58815, add(y_58813, Value((h4_58817 * 0.28))), Value((L2_58816 * 0.54)), Value((h4_58817 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130939, NM(170), SITE(88238), t130940, uint32_t(7)); }); });
(void)({ const Value t130941 = c2_58807; invoke(t130941, NM(74), SITE(88239), nullptr, uint32_t(0)); });
(void)({ const Value t130942 = ink_58808; set(c2_58807, NM(49), t130942, SITE(88240)); t130942; });
(void)({ const Value t130943 = c2_58807; invoke(t130943, NM(148), SITE(88241), nullptr, uint32_t(0)); });
(void)({ const Value t130944 = c2_58807; ({ const Value t130945[] = {add(x_58815, Value((L2_58816 * 0.14))), y_58813, Value((L2_58816 * 0.36)), Value((h4_58817 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130944, NM(170), SITE(88242), t130945, uint32_t(7)); }); });
(void)({ const Value t130946 = c2_58807; invoke(t130946, NM(74), SITE(88243), nullptr, uint32_t(0)); });
(void)({ const Value t130947 = c2_58807; invoke(t130947, NM(148), SITE(88244), nullptr, uint32_t(0)); });
(void)({ const Value t130948 = c2_58807; ({ const Value t130949[] = {Value((num(x_58815) - (L2_58816 * 0.32))), y_58813, Value((L2_58816 * 0.18)), Value((h4_58817 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t130948, NM(170), SITE(88245), t130949, uint32_t(7)); }); });
(void)({ const Value t130950 = c2_58807; invoke(t130950, NM(74), SITE(88246), nullptr, uint32_t(0)); });
if ((L2_58816 > 13.0)) {
{
(void)({ const Value t130951 = rim4_58809; set(c2_58807, NM(146), t130951, SITE(88247)); t130951; });
(void)({ const double t130952 = Jmax(0.6, (L2_58816 * 0.03)); set(c2_58807, NM(147), Value(t130952), SITE(88248)); t130952; });
(void)({ const Value t130953 = c2_58807; invoke(t130953, NM(148), SITE(88249), nullptr, uint32_t(0)); });
{ double r_58818 = (-1.0);
for (; (r_58818 < 4.0); (r_58818 = (r_58818 + 1.0))) {
{
Value u_58819 = add(x_58815, Value((L2_58816 * (0.02 + (r_58818 * 0.1)))));
(void)({ const Value t130955 = c2_58807; ({ const Value t130956[] = {u_58819, Value((num(y_58813) - (h4_58817 * 0.34)))}; invoke(t130955, NM(149), SITE(88250), t130956, uint32_t(2)); }); });
(void)({ const Value t130957 = c2_58807; ({ const Value t130958[] = {u_58819, add(y_58813, Value((h4_58817 * 0.34)))}; invoke(t130957, NM(62), SITE(88251), t130958, uint32_t(2)); }); });
}
} }
(void)({ const Value t130959 = c2_58807; invoke(t130959, NM(150), SITE(88252), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t130960 = q2_58805; ({ const Value t130961[] = {Value(1.0)}; invoke(t130960, NM(313), SITE(88253), t130961, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130962[] = {K_58804, add(get(q2_58805, NM(283), SITE(88254)), Value(12.0)), get(q2_58805, NM(298), SITE(88255)), made(SHAPE(1209), {Value(1.0), (less(({ const Value t130963 = q2_58805; ({ const Value t130964[] = {Value(2.0)}; invoke(t130963, NM(313), SITE(88256), t130964, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : ({ 0.0; undefined; }))})}; call(G.who_2002, undefined, t130962, uint32_t(4)); });
}
(void)({ T4_58806; undefined; });
return undefined;
}
// F6 67502
Value f9513(Value s2_59212, Value cache2_59201, Value sc_59192, Value out7_59194) { 
Value f3_59213 = ({ const Value t131844 = cache2_59201; ({ const Value t131845[] = {s2_59212}; invoke(t131844, NM(325), SITE(88837), t131845, uint32_t(1)); }); });
if (!truthy(f3_59213)) {
(void)({ const Value t131846 = cache2_59201; ({ const Value t131847[] = {s2_59212, (f3_59213 = ({ const Value t131848 = sc_59192; ({ const Value t131849[] = {s2_59212, out7_59194}; invoke(t131848, NM(368), SITE(88838), t131849, uint32_t(2)); }); }))}; invoke(t131846, NM(328), SITE(88839), t131847, uint32_t(2)); }); });
}
return f3_59213;
}
Value w9513(const Call& c) { (void)c; const Value cache2_59201 = c.fn->held_()[0]; const Value sc_59192 = c.fn->held_()[1]; const Value out7_59194 = c.fn->held_()[2]; return Value(f9513(c[0], cache2_59201, sc_59192, out7_59194)); }
// function 67592
Value w9550(const Call& c) { (void)c;     Value f3_59332 = c[0]; 
return add(get(f3_59332, NM(1484), SITE(88922)), Value(0.8));
}
// function 69027
Value w9792(const Call& c) { (void)c;   const Value k_60558 = c.fn->held_()[0];  Value v_60559 = c[0]; 
return Value((num(v_60559) * num(k_60558)));
}
// canopy 69716
Value w9811(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_2185;
}
// zOf 70748
Value w9866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60799 = c[0]; Value lat2_60800 = c[1]; 
return Value((less(lat2_60800, Value(0.0), 0) ? (30.0 - num(({ const Value t134402[] = {p_60799, lat2_60800}; call(G.bow2_1486, undefined, t134402, uint32_t(2)); }))) : ({ Value t134404 = add(Value(35.6), ({ const Value t134403[] = {p_60799, lat2_60800}; call(G.bow2_1486, undefined, t134403, uint32_t(2)); })); (num(t134404) - num(get(p_60799, NM(1601), SITE(90583)))); })));
}
// calm 70765
Value w9868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60805 = c[0]; Value side7_60806 = c[1]; Value o_60807 = c[2]; Value z_60808 = c[3]; 
Value f0_60809 = Value(function(w9869, "f0", 1, {side7_60806, z_60808, self}, 2)); Value k_60810 = (less(side7_60806, Value(0.0), 0) ? get(p_60805, NM(2771), SITE(90593)) : get(p_60805, NM(1391), SITE(90594)));
if ((!less(k_60810, Value(0.00002), 1) || less(o_60807, Value(80.0), 0))) {
return ({ const Value t134417[] = {get(p_60805, NM(283), SITE(90595))}; call(f0_60809, undefined, t134417, uint32_t(1)); });
}
double b0_60811 = std::fabs(num(({ const Value t134418[] = {p_60805, Value((num(side7_60806) * num(o_60807)))}; call(G.bow2_1486, undefined, t134418, uint32_t(2)); }))); double r0_60812 = ((b0_60811 * num(k_60810)) / 0.9); double out7_60813 = (truthy(get(self, NM(436), SITE(90596))) ? 0.0 : ({ Value t134421 = ({ const Value t134419[] = {Value(r0_60812), Value(0.5), Value(0.85)}; call(G.ease_27, undefined, t134419, uint32_t(3)); }); Jmax(num(t134421), num(({ const Value t134420[] = {Value((num(o_60807) - b0_60811)), Value(120.0), Value(480.0)}; call(G.ease_27, undefined, t134420, uint32_t(3)); }))); })); Value H8_60814 = ((out7_60813 > 0.0) ? ({ const Value t134422[] = {Value((num(({ const Value t134423 = get(self, NM(32), SITE(90597)); ({ const Value t134424[] = {get(p_60805, NM(283), SITE(90598))}; invoke(t134423, NM(481), SITE(90599), t134424, uint32_t(1)); }); })) - 8.0)), ({ const Value t134425 = self; ({ const Value t134426[] = {get(p_60805, NM(283), SITE(90600))}; invoke(t134425, NM(2862), SITE(90601), t134426, uint32_t(1)); }); }), Value(({ Value t134429 = ({ const Value t134427[] = {Value(r0_60812), Value(0.55), Value(0.98)}; call(G.ease_27, undefined, t134427, uint32_t(3)); }); Jmax(num(t134429), num(({ const Value t134428[] = {Value((num(o_60807) - b0_60811)), Value(200.0), Value(800.0)}; call(G.ease_27, undefined, t134428, uint32_t(3)); }))); }))}; call(G.mix_25, undefined, t134422, uint32_t(3)); }) : Value(0.0));
Value u_60816 = ({ const Value t134430[] = {Value((num(k_60810) * std::fabs(num(({ const Value t134431[] = {p_60805, o_60807}; call(G.bow2_1486, undefined, t134431, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_27, undefined, t134430, uint32_t(3)); });
if (less(u_60816, Value(0.02), 0)) {
return f9870(get(p_60805, NM(283), SITE(90602)), f0_60809, out7_60813, H8_60814);
}
double W6_60817 = (num(u_60816) * Jmin(620.0, (0.8 / num(k_60810))));
double a2_60818 = 0.0; double n3_60819 = 0.0;
{ double e_60823 = (-3.0);
for (; (e_60823 <= 3.0); (e_60823 = (e_60823 + 1.0))) {
{
double g_60824 = (1.0 - (std::fabs(e_60823) / 4.5));
(void)(a2_60818 = ({ double t134434 = a2_60818; (t134434 + (g_60824 * num(f9870(({ Value t134433 = get(p_60805, NM(283), SITE(90603)); add(t134433, Value(((e_60823 * W6_60817) / 3.0))); }), f0_60809, out7_60813, H8_60814)))); }));
(void)(n3_60819 = (n3_60819 + g_60824));
}
} }
return Value(({ double t134435 = a2_60818; (t134435 / n3_60819); }));
}
// function 70842
Value w9884(const Call& c) { (void)c;     Value i_60939 = c[0]; 
return Value((equal(get(i_60939, NM(9), SITE(90909)), TX(253)) && !truthy(get(i_60939, NM(1123), SITE(90910)))));
}
// size2 71392
double f9991(Value q2_61492, Value f3_61481) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_61492) * num(f3_61481))));
}
// back3 71626
Value w10024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61699 = c[0]; Value out7_61700 = c[1]; Value H5_61701 = c[2]; Value solid3_61702 = c[3]; 
Value c2_61703 = get(i_61699, NM(1599), SITE(92401)); Value V3_61704 = Value(array()); Value S37_61705 = Value(array()); Value sg_61706 = get(i_61699, NM(301), SITE(92402)); double lat2_61707 = (num(sg_61706) * (num(get(i_61699, NM(298), SITE(92403))) - 30.0)); Value hs_61708 = construct(global(NM(511), SITE(92404)), nullptr, uint32_t(0)); Value rise_61709 = Value(function(w10025, "rise", 1, {hs_61708, out7_61700, Value(lat2_61707), sg_61706, i_61699, self}, 2)); Value r0_61710 = ({ const Value t136206[] = {get(i_61699, NM(300), SITE(92405))}; call(rise_61709, undefined, t136206, uint32_t(1)); }); Value r12_61711 = ({ const Value t136207[] = {({ Value t136208 = get(i_61699, NM(300), SITE(92406)); add(t136208, get(i_61699, NM(746), SITE(92407))); })}; call(rise_61709, undefined, t136207, uint32_t(1)); }); bool level2_61712 = ((std::fabs((num(r12_61711) - num(r0_61710))) < 0.8) && (std::fabs((num(({ const Value t136209[] = {({ Value t136210 = get(i_61699, NM(300), SITE(92408)); add(t136210, Value((num(get(i_61699, NM(746), SITE(92409))) / 2.0))); })}; call(rise_61709, undefined, t136209, uint32_t(1)); })) - num(r0_61710))) < 0.8)); double n3_61713 = (level2_61712 ? std::ceil((num(get(i_61699, NM(746), SITE(92410))) / 50.0)) : std::ceil((num(get(i_61699, NM(746), SITE(92411))) / 10.0))); Value up6_61714 = (level2_61712 ? Value(function(w10026, "", 0, {r0_61710}, 2)) : rise_61709); double Y02_61715 = (num(H5_61701) - num(get(out7_61700, NM(33), SITE(92412)))); Value u_61716 = Value(function(w10027, "u", 1, {c2_61703}, 2)); Value at11_61717 = Value(function(w10028, "at11", 2, {out7_61700, Value(Y02_61715), up6_61714, self}, 2));
if (!truthy(solid3_61702)) {
{
{ double j_61737 = 0.0;
for (; (j_61737 < n3_61713); (j_61737 = (j_61737 + 1.0))) {
{
double ma_61738 = ({ double t136213 = ((-num(get(i_61699, NM(746), SITE(92413)))) / 2.0); (t136213 + (({ Value t136212 = get(i_61699, NM(746), SITE(92414)); (num(t136212) * j_61737); }) / n3_61713)); }); double mb_61739 = ({ double t136215 = ((-num(get(i_61699, NM(746), SITE(92415)))) / 2.0); (t136215 + (({ Value t136214 = get(i_61699, NM(746), SITE(92416)); (num(t136214) * (j_61737 + 1.0)); }) / n3_61713)); });
(void)({ Value t136222 = ({ const Value t136216[] = {({ Value t136218 = get(i_61699, NM(300), SITE(92417)); add(t136218, Value((({ Value t136217 = get(i_61699, NM(746), SITE(92418)); (num(t136217) * j_61737); }) / n3_61713))); }), Value(lat2_61707)}; call(at11_61717, undefined, t136216, uint32_t(2)); }); Value t136223 = ({ const Value t136219[] = {({ Value t136221 = get(i_61699, NM(300), SITE(92419)); add(t136221, Value((({ Value t136220 = get(i_61699, NM(746), SITE(92420)); (num(t136220) * (j_61737 + 1.0)); }) / n3_61713))); }), Value(lat2_61707)}; call(at11_61717, undefined, t136219, uint32_t(2)); }); Value t136224 = get(c2_61703, NM(728), SITE(92421)); Value t136225 = get(c2_61703, NM(729), SITE(92422)); double t136226 = f10027(Value((less(sg_61706, Value(0.0), 0) ? ma_61738 : (-ma_61738))), c2_61703); f10029(V3_61704, t136222, t136223, t136224, t136225, t136226, f10027(Value((less(sg_61706, Value(0.0), 0) ? mb_61739 : (-mb_61739))), c2_61703), c2_61703); });
}
} }
for (Walk t136227(({ const Value t136229 = get(c2_61703, NM(454), SITE(92423)); truthy(t136229) ? t136229 : Value(array()); })); t136227.next();) { const Value t136228 = listOf(t136227.now()); Value m3_61740 = element(t136228, 0.0); Value h4_61741 = element(t136228, 1.0); Value s2_61742 = element(t136228, 3.0);
{
if ((((num(s2_61742) * (-num(sg_61706))) < 0.0) || less(h4_61741, Value(5.0), 0))) {
continue;
}
double X_61743 = ({ Value t136231 = ({ Value t136230 = get(i_61699, NM(300), SITE(92424)); add(t136230, Value((num(get(i_61699, NM(746), SITE(92425))) / 2.0))); }); (num(t136231) - (num(sg_61706) * num(m3_61740))); }); double deep4_61744 = Jmin(24.0, (6.0 + (num(h4_61741) * 0.4)));
if ((less(Value(X_61743), get(i_61699, NM(300), SITE(92426)), 0) || less(Value(X_61743), ({ Value t136232 = get(i_61699, NM(300), SITE(92427)); add(t136232, get(i_61699, NM(746), SITE(92428))); }), 1))) {
continue;
}
(void)({ Value t136236 = ({ const Value t136233[] = {Value(X_61743), Value(lat2_61707)}; call(at11_61717, undefined, t136233, uint32_t(2)); }); Value t136237 = ({ const Value t136234[] = {Value(X_61743), Value((lat2_61707 + (num(sg_61706) * deep4_61744)))}; call(at11_61717, undefined, t136234, uint32_t(2)); }); double t136238 = Jmax(num(get(c2_61703, NM(728), SITE(92429))), (-3.0)); double t136239 = ({ Value t136235 = get(c2_61703, NM(729), SITE(92430)); Jmin(num(t136235), num(add(h4_61741, Value(0.4)))); }); double t136240 = f10027(add(m3_61740, Value((num(s2_61742) * 0.3))), c2_61703); f10029(S37_61705, t136236, t136237, Value(t136238), Value(t136239), t136240, f10027(add(m3_61740, Value(((num(s2_61742) * deep4_61744) * 0.7))), c2_61703), c2_61703); });
}
}
(void)({ const Value t136244 = ({ const Value t136241 = get(self, NM(75), SITE(92431)); ({ const Value t136242[] = {TX(1964), ({ const Value t136243[] = {V3_61704}; construct(global(NM(624), SITE(92432)), t136243, uint32_t(1)); })}; invoke(t136241, NM(1605), SITE(92433), t136242, uint32_t(2)); }); }); set(i_61699, NM(361), t136244, SITE(92434)); t136244; });
if (truthy(lengthOf(S37_61705, SITE(92435)))) {
(void)({ const Value t136248 = ({ const Value t136245 = get(self, NM(75), SITE(92436)); ({ const Value t136246[] = {TX(1964), ({ const Value t136247[] = {S37_61705}; construct(global(NM(624), SITE(92437)), t136247, uint32_t(1)); })}; invoke(t136245, NM(1605), SITE(92438), t136246, uint32_t(2)); }); }); set(i_61699, NM(379), t136248, SITE(92439)); t136248; });
}
(void)({ const bool t136249 = true; set(i_61699, NM(2880), Value(t136249), SITE(92440)); t136249; });
}
}
if ((less(get(i_61699, NM(298), SITE(92441)), Value(260.0), 0) && !truthy(solid3_61702))) {
(void)({ const Value t136250 = self; ({ const Value t136251[] = {i_61699, Value(function(w10030, "", 2, {at11_61717, i_61699, sg_61706, Value(lat2_61707)}, 2)), Value((num(get(i_61699, NM(746), SITE(92442))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_61716}; invoke(t136250, NM(2881), SITE(92443), t136251, uint32_t(6)); }); });
}
return undefined;
}
// paint 72503
Value w10119(const Call& c) { (void)c;   const Value life_62393 = c.fn->held_()[0]; const Value K_62386 = c.fn->held_()[1]; const Value a2_62406 = c.fn->held_()[2]; const Value dir_62434 = c.fn->held_()[3]; const Value air_62430 = c.fn->held_()[4]; const Value walk4_62426 = c.fn->held_()[5]; const Value pose3_62427 = c.fn->held_()[6];   
return ({ const Value t137724 = life_62393; ({ const Value t137725[] = {K_62386, ({ const Value t137726 = global(NM(2), SITE(93648)); ({ const Value t137727[] = {({ const Value t137728 = global(NM(2), SITE(93649)); ({ const Value t137729[] = {({ const Value t137730 = global(NM(2), SITE(93650)); ({ const Value t137731[] = {a2_62406}; invoke(t137730, NM(1404), SITE(93651), t137731, uint32_t(1)); }); })}; invoke(t137728, NM(1462), SITE(93652), t137729, uint32_t(1)); }); }), a2_62406, made(SHAPE(9), {dir_62434, (truthy(air_62430) ? ({ 0.0; undefined; }) : walk4_62426), pose3_62427}), (truthy(air_62430) ? made(SHAPE(1611), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t137726, NM(542), SITE(93653), t137727, uint32_t(4)); }); })}; invoke(t137724, NM(1517), SITE(93654), t137725, uint32_t(2)); }); });
}
// VS 72558
Value w10120(const Call& c) { (void)c;     Value attr_62438 = c[0]; Value out7_62439 = c[1]; Value body3_62440 = c[2]; 
return glue({TX(6701), attr_62438, TX(6702), ({ const Value t137732 = out7_62439; ({ const Value t137733[] = {regex(TX(6703), "g"), TX(2563)}; invoke(t137732, NM(1653), SITE(93655), t137733, uint32_t(2)); }); }), TX(6704), body3_62440, TX(6705)});
}
// function 73130
Value w10159(const Call& c) { (void)c;     Value v2_62738 = c[0]; 
return Value((num(v2_62738) * 0.93));
}
// function 73181
Value w10164(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_62775 = c.fn->held_()[0]; const Value l_62776 = c.fn->held_()[1]; const Value d_62774 = c.fn->held_()[2]; const Value i_62759 = c.fn->held_()[3];  const Value t138668 = listOf(c[0]); Value a2_62782 = element(t138668, 0.0); Value b_62783 = element(t138668, 1.0); Value e_62784 = c[1]; 
const Value t138670 = listOf(element(at11_62775, ({ double t138669 = (num(lengthOf(at11_62775, SITE(94192))) - 1.0); Jmin(t138669, num(add(e_62784, Value(1.0)))); }))); Value a22_62785 = element(t138670, 0.0); Value b2_62786 = element(t138670, 1.0);
{ double q2_62787 = 0.0;
for (; (q2_62787 < 4.0); (q2_62787 = (q2_62787 + 1.0))) {
{
double u_62788 = (q2_62787 / 4.0);
(void)({ const Value t138672 = l_62776; ({ const Value t138673[] = {listed({Value((num(d_62774) * num(({ Value t138677 = ({ const Value t138674[] = {a2_62782, a22_62785, Value(u_62788)}; call(G.mix_25, undefined, t138674, uint32_t(3)); }); add(t138677, Value((9.0 * (num(({ const Value t138675[] = {get(i_62759, NM(296), SITE(94193)), Value(({ double t138676 = (num(e_62784) * 4.0); (t138676 + q2_62787); })), d_62774}; call(G.hash_28, undefined, t138675, uint32_t(3)); })) - 0.5)))); })))), ({ Value t138681 = ({ const Value t138678[] = {b_62783, b2_62786, Value(u_62788)}; call(G.mix_25, undefined, t138678, uint32_t(3)); }); add(t138681, Value((less(b_62783, Value(0.0), 1) ? (26.0 * (num(({ const Value t138679[] = {get(i_62759, NM(296), SITE(94194)), Value(({ double t138680 = (num(e_62784) * 4.0); (t138680 + q2_62787); })), add(d_62774, Value(7.0))}; call(G.hash_28, undefined, t138679, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t138672, NM(5), SITE(94195), t138673, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 73503
Value w10185(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62969 = c.fn->held_()[0]; const Value K_62968 = c.fn->held_()[1];  Value q2_62978 = c[0]; 
return Value(Jmax(4.0, ({ Value t139225 = element(q2_62978, 1.0); (num(t139225) - ({ double t139224 = ({ double t139223 = (14.0 + (56.0 * num(({ const Value t139222[] = {get(i_62969, NM(296), SITE(94552)), Value(Jround(num(element(q2_62978, 0.0)))), Value(9.0)}; call(G.hash_28, undefined, t139222, uint32_t(3)); })))); (t139223 * num(get(K_62968, NM(445), SITE(94553)))); }); (t139224 * ((std::fabs(num(element(q2_62978, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// out2 73589
Value w10198(const Call& c) { (void)c;     Value K_63032 = c[0]; 
return Value((less(get(get(K_63032, NM(309), SITE(94628)), NM(293), SITE(94629)), Value(0.3), 0) && less(get(get(K_63032, NM(97), SITE(94630)), NM(465), SITE(94631)), Value((-14.0)), 1)));
}
// room3 73607
Value w10202(const Call& c) { (void)c;     Value K_63052 = c[0]; Value X_63053 = c[1]; Value wide3_63054 = c[2]; 
return ({ const Value t139361 = get(K_63052, NM(346), SITE(94653)); ({ const Value t139362[] = {Value(function(w10203, "", 1, {X_63053, wide3_63054}, 2))}; invoke(t139361, NM(8), SITE(94654), t139362, uint32_t(1)); }); });
}
// squares2 73924
Value w10240(const Call& c) { Globals& G = *now_; (void)c;     Value K_63226 = c[0]; 
for (Walk t139882(get(K_63226, NM(346), SITE(94971))); t139882.next();) { Value i_63227 = t139882.now();
if ((equal(get(i_63227, NM(9), SITE(94972)), TX(311)) && equal(get(i_63227, NM(286), SITE(94973)), TX(6717)))) {
{
Value x_63228 = ({ const Value t139883 = K_63226; ({ const Value t139884[] = {get(i_63227, NM(283), SITE(94974)), Value(66.0)}; invoke(t139883, NM(419), SITE(94975), t139884, uint32_t(2)); }); });
if ((less(x_63228, Value((num(get(get(K_63226, NM(259), SITE(94976)), NM(0), SITE(94977))) - 260.0)), 1) && less(x_63228, add(get(K_63226, NM(422), SITE(94978)), Value(260.0)), 0))) {
(void)({ const Value t139885[] = {K_63226, i_63227}; call(G.foot4_2288, undefined, t139885, uint32_t(2)); });
}
}
}
}
return undefined;
}
// at11 74104
Value f10276(double X_63403, Value K_63342) { 
return ({ const Value t140194 = get(K_63342, NM(308), SITE(95146)); ({ const Value t140195[] = {Value(X_63403), Value(function(w10277, "", 1, {}, 2))}; invoke(t140194, NM(424), SITE(95147), t140195, uint32_t(2)); }); });
}
// snowy5 78088
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value e_65085 = c[0]; 
return ({ const bool t144229 = less(get(e_65085, NM(445), SITE(97678)), Value(0.4), 1); !t144229 ? Value(t144229) : ({ const Value t144228[] = {e_65085}; call(G.day4_2476, undefined, t144228, uint32_t(1)); }); });
}
// function 78439
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value e_65114 = c[0]; 
return ({ const Value t144264 = ({ const Value t144263[] = {e_65114}; call(G.dry_2479, undefined, t144263, uint32_t(1)); }); !truthy(t144264) ? t144264 : Value(less(get(get(e_65114, NM(309), SITE(97716)), NM(294), SITE(97717)), Value(17.0), 1)); });
}
// tradepost 79406
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_65484 = c[0]; Value i_65485 = c[1]; Value T4_65486 = c[2]; 
Value P14_65487 = ({ const Value t145083[] = {K_65484, T4_65486}; call(G.kit3_2511, undefined, t145083, uint32_t(2)); }); Value Q_65488 = ({ const Value t145084[] = {K_65484, get(T4_65486, NM(300), SITE(98148)), get(T4_65486, NM(33), SITE(98149)), get(T4_65486, NM(361), SITE(98150)), get(T4_65486, NM(92), SITE(98151))}; call(G.pen5_2369, undefined, t145084, uint32_t(5)); }); Value log_65489 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t145085 = P14_65487; ({ const Value t145086[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_65489}; invoke(t145085, NM(259), SITE(98152), t145086, uint32_t(5)); }); });
(void)({ const Value t145087 = P14_65487; ({ const Value t145088[] = {({ const Value t145089 = global(NM(319), SITE(98153)); ({ const Value t145090[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w10728, "", 2, {}, 2))}; invoke(t145089, NM(320), SITE(98154), t145090, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t145087, NM(372), SITE(98155), t145088, uint32_t(3)); }); });
(void)({ const Value t145091 = P14_65487; ({ const Value t145092[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t145091, NM(259), SITE(98156), t145092, uint32_t(5)); }); });
(void)({ const Value t145093 = P14_65487; ({ const Value t145094[] = {({ Value t145095 = listed({TX(7218), TX(7219), TX(7220)}); element(t145095, Jmod(num(get(i_65485, NM(296), SITE(98157))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t145093, NM(60), SITE(98158), t145094, uint32_t(5)); }); });
(void)({ const Value t145096 = P14_65487; ({ const Value t145097[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_65485, NM(296), SITE(98159)), made(SHAPE(435), {Value(1.0)})}; invoke(t145096, NM(380), SITE(98160), t145097, uint32_t(10)); }); });
(void)({ const Value t145098 = P14_65487; ({ const Value t145099[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_65485, NM(296), SITE(98161)), Value(1.0)), made(SHAPE(435), {Value(1.0)})}; invoke(t145098, NM(380), SITE(98162), t145099, uint32_t(10)); }); });
(void)({ const Value t145100 = P14_65487; ({ const Value t145101[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t145100, NM(259), SITE(98163), t145101, uint32_t(5)); }); });
(void)({ const Value t145102 = P14_65487; ({ const Value t145103[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t145102, NM(129), SITE(98164), t145103, uint32_t(2)); }); });
(void)({ const Value t145104 = P14_65487; ({ const Value t145105[] = {({ const Value t145106 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t145107[] = {Value(function(w10729, "", 1, {}, 2))}; invoke(t145106, NM(41), SITE(98165), t145107, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_65487, NM(361), SITE(98166))))))}; invoke(t145104, NM(372), SITE(98167), t145105, uint32_t(3)); }); });
(void)({ const Value t145108 = P14_65487; ({ const Value t145109[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t145108, NM(372), SITE(98168), t145109, uint32_t(3)); }); });
if (less(get(get(K_65484, NM(309), SITE(98169)), NM(293), SITE(98170)), Value(0.2), 0)) {
{ double e_65493 = 0.0;
for (; (e_65493 < 4.0); (e_65493 = (e_65493 + 1.0))) {
{
double a2_65494 = ((-11.6) + (e_65493 * 2.5));
(void)({ const Value t145111 = P14_65487; ({ const Value t145112[] = {Value(a2_65494), Value(0.3), Value(1.8), Value(0.9), ({ Value t145113 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t145113, e_65493); })}; invoke(t145111, NM(259), SITE(98171), t145112, uint32_t(5)); }); });
(void)({ const Value t145114 = P14_65487; ({ const Value t145115[] = {Value(a2_65494), Value(0.65), Value(1.8), Value(0.2), ({ Value t145116 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t145116, e_65493); }), Value(false)}; invoke(t145114, NM(259), SITE(98172), t145115, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t145117 = P14_65487; ({ const Value t145118[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_65487, NM(365), SITE(98173)), Value(1.8)}; invoke(t145117, NM(372), SITE(98174), t145118, uint32_t(3)); }); });
(void)({ const Value t145119 = P14_65487; ({ const Value t145120[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t145119, NM(129), SITE(98175), t145120, uint32_t(2)); }); });
(void)({ const Value t145121[] = {K_65484, Q_65488, TX(7221), Value(18.0), Value(7.4), Value(1.2), get(G.NEON3_2366, NM(873), SITE(98176)), ({ const Value t145122[] = {K_65484, get(i_65485, NM(296), SITE(98177))}; call(G.flick_2373, undefined, t145122, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t145121, uint32_t(8)); });
(void)({ const Value t145123 = P14_65487; ({ const Value t145124[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t145123, NM(129), SITE(98178), t145124, uint32_t(2)); }); });
(void)({ const Value t145125 = P14_65487; ({ const Value t145126[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t145125, NM(372), SITE(98179), t145126, uint32_t(3)); }); });
(void)({ const Value t145127[] = {K_65484, i_65485, Value((num(get(i_65485, NM(298), SITE(98180))) - 1.0)), listed({listed({Value((-22.0)), TX(1761), element(G.PAINT_2521, 4.0)}), listed({Value(9.0), TX(449), TX(7222), Value(1.0), Value(7.0)})})}; call(G.cars2_2518, undefined, t145127, uint32_t(4)); });
(void)({ const Value t145128[] = {K_65484, i_65485, Value((num(get(i_65485, NM(298), SITE(98181))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1222), {Value(2.0), TX(6879), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(177), {Value(1.0), TX(638)})})})}; call(G.people3_2517, undefined, t145128, uint32_t(4)); });
return undefined;
}
// haybarn 80351
Value w10808(const Call& c) { Globals& G = *now_; (void)c;     Value K_66035 = c[0]; Value i_66036 = c[1]; Value T4_66037 = c[2]; 
Value P14_66038 = ({ const Value t146736[] = {K_66035, T4_66037, made(SHAPE(173), {Value((less(({ const Value t146737 = T4_66037; ({ const Value t146738[] = {Value(1.0)}; invoke(t146737, NM(313), SITE(99157), t146738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146736, uint32_t(3)); }); double h4_66039 = (truthy(Jmod(num(get(i_66036, NM(296), SITE(99158))), 3.0)) ? 7.0 : 5.0);

(void)f10809((-15.0), 0.0, 24.0, h4_66039, P14_66038);
(void)({ const Value t146739 = P14_66038; ({ const Value t146740[] = {({ const Value t146743 = ({ const Value t146741 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t146742[] = {Value(0.0), Value(4.0)}; invoke(t146741, NM(358), SITE(99159), t146742, uint32_t(2)); }); }); ({ const Value t146744[] = {Value(function(w10810, "", 1, {}, 2))}; invoke(t146743, NM(41), SITE(99160), t146744, uint32_t(1)); }); }), get(P14_66038, NM(365), SITE(99161)), Value(1.6)}; invoke(t146739, NM(372), SITE(99162), t146740, uint32_t(3)); }); });
(void)({ const Value t146745 = P14_66038; ({ const Value t146746[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t146747 = P14_66038; ({ const Value t146748[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t146747, NM(375), SITE(99163), t146748, uint32_t(1)); }); })}; invoke(t146745, NM(129), SITE(99164), t146746, uint32_t(2)); }); });
(void)f10809(16.0, 0.0, 14.4, 4.8, P14_66038);
(void)({ const Value t146749 = P14_66038; ({ const Value t146750[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t146749, NM(129), SITE(99165), t146750, uint32_t(2)); }); });
{ double e_66049 = 0.0;
for (; (e_66049 < 5.0); (e_66049 = (e_66049 + 1.0))) {
(void)({ const Value t146752 = P14_66038; ({ const Value t146753[] = {Value(((-26.0) + (e_66049 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t146752, NM(130), SITE(99166), t146753, uint32_t(4)); }); });
} }
(void)({ const Value t146754 = K_66035; ({ const Value t146755[] = {made(SHAPE(534), {TX(1297), add(get(i_66036, NM(283), SITE(99167)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t146756 = G.PAINT_2521; element(t146756, Jmod(num(get(i_66036, NM(296), SITE(99168))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66036, NM(298), SITE(99169))) - 1.0)), Value(function(w10811, "", 1, {K_66035, i_66036}, 2))}; invoke(t146754, NM(1450), SITE(99170), t146755, uint32_t(3)); }); });
(void)({ const Value t146757[] = {K_66035, i_66036, Value((num(get(i_66036, NM(298), SITE(99171))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1674), {TX(640), Value(2.0), Value(1.0)})})})}; call(G.people3_2517, undefined, t146757, uint32_t(4)); });
return undefined;
}
// lemonade 81040
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value K_66499 = c[0]; Value q2_66500 = c[1]; Value T4_66501 = c[2]; 
Value P14_66502 = f228(K_66499, T4_66501, undefined);
if (truthy(({ const Value t147821[] = {K_66499}; call(G.out4_2534, undefined, t147821, uint32_t(1)); }))) {
(void)({ const Value t147822 = K_66499; ({ const Value t147823[] = {add(get(q2_66500, NM(283), SITE(99889)), Value(0.3)), add(get(q2_66500, NM(298), SITE(99890)), Value(0.5)), ({ const Value t147824[] = {K_66499, get(q2_66500, NM(302), SITE(99891)), made(SHAPE(1667), {Value(1.0), Value(0.78)})}; call(G.kids_349, undefined, t147824, uint32_t(3)); })}; invoke(t147822, NM(312), SITE(99892), t147823, uint32_t(3)); }); });
}
(void)({ const Value t147825 = P14_66502; ({ const Value t147826[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t147825, NM(259), SITE(99893), t147826, uint32_t(5)); }); });
(void)({ const Value t147827[] = {P14_66502, TX(7285), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board5_2543, undefined, t147827, uint32_t(7)); });
(void)({ const Value t147828 = P14_66502; ({ const Value t147829[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t147828, NM(381), SITE(99894), t147829, uint32_t(5)); }); });
if (!truthy(({ const Value t147830[] = {K_66499}; call(G.out4_2534, undefined, t147830, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t147831 = K_66499; ({ const Value t147832[] = {Value((num(get(q2_66500, NM(283), SITE(99895))) - 1.5)), get(q2_66500, NM(298), SITE(99896)), ({ const Value t147833[] = {K_66499, add(get(q2_66500, NM(302), SITE(99897)), Value(1.0)), made(SHAPE(1209), {Value(1.0), TX(970)})}; call(G.kids_349, undefined, t147833, uint32_t(3)); })}; invoke(t147831, NM(312), SITE(99898), t147832, uint32_t(3)); }); });
(void)({ const Value t147834[] = {K_66499, q2_66500, Value(1.9), made(SHAPE(177), {Value((-1.0)), TX(638)})}; call(G.one4_2537, undefined, t147834, uint32_t(4)); });
return undefined;
}
// kit4 81746
Value w10975(const Call& c) { (void)c;     Value K_66931 = c[0]; Value T4_66932 = c[1]; Value o_66933 = c[2]; 
return ({ const Value t148957 = global(NM(2), SITE(100581)); ({ const Value t148958[] = {f228(K_66931, T4_66932, o_66933), made(SHAPE(519), {K_66931})}; invoke(t148957, NM(542), SITE(100582), t148958, uint32_t(2)); }); });
}
// function 82189
Value w11015(const Call& c) { (void)c;     Value __67225 = c[0]; Value e_67226 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_67226) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_67226) * 4.0))), Value(1.9)})});
}
// watchtower 82234
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value K_67258 = c[0]; Value i_67259 = c[1]; Value T4_67260 = c[2]; 
Value P14_67261 = ({ const Value t149852[] = {K_67258, ({ const Value t149853[] = {K_67258, i_67259, T4_67260}; call(G.atRoad_2555, undefined, t149853, uint32_t(3)); })}; call(G.kit4_2553, undefined, t149852, uint32_t(2)); }); Value q2_67262 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H5_67263 = 20.6; Value c2_67264 = get(K_67258, NM(127), SITE(101113)); Value prof_67265 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H5_67263)}), listed({Value(3.9), Value(H5_67263)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t149854 = P14_67261; ({ const Value t149855[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t149854, NM(129), SITE(101114), t149855, uint32_t(2)); }); });
(void)({ const Value t149856 = P14_67261; ({ const Value t149857[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t149858 = P14_67261; ({ const Value t149859[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t149858, NM(375), SITE(101115), t149859, uint32_t(1)); }); })}; invoke(t149856, NM(129), SITE(101116), t149857, uint32_t(2)); }); });
{ double e_67266 = 0.0;
for (; (e_67266 < 5.0); (e_67266 = (e_67266 + 1.0))) {
(void)({ const Value t149861 = P14_67261; ({ const Value t149862[] = {Value((6.0 + (e_67266 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t149861, NM(130), SITE(101117), t149862, uint32_t(4)); }); });
} }
(void)({ const Value t149863 = P14_67261; ({ const Value t149864[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_67259, NM(296), SITE(101118)), made(SHAPE(435), {Value(1.0)})}; invoke(t149863, NM(380), SITE(101119), t149864, uint32_t(10)); }); });
(void)({ const Value t149865 = P14_67261; ({ const Value t149866[] = {prof_67265, q2_67262}; invoke(t149865, NM(129), SITE(101120), t149866, uint32_t(2)); }); });
(void)({ const Value t149867 = c2_67264; invoke(t149867, NM(54), SITE(101121), nullptr, uint32_t(0)); });
(void)({ const Value t149868 = P14_67261; ({ const Value t149869[] = {prof_67265}; invoke(t149868, NM(371), SITE(101122), t149869, uint32_t(1)); }); });
(void)({ const Value t149870 = c2_67264; invoke(t149870, NM(414), SITE(101123), nullptr, uint32_t(0)); });
{ double y_67267 = 0.0; double j_67268 = 0.0;
for (; (y_67267 < H5_67263); (void)(y_67267 = (y_67267 + 0.52)), (j_67268 = (j_67268 + 1.0))) {
{
double x_67269 = ((-5.0) + (0.4 * num(({ const Value t149872[] = {Value(j_67268), Value(1.0)}; call(G.hash_28, undefined, t149872, uint32_t(2)); }))));
while ((x_67269 < 5.0)) {
{
double w_67270 = (0.5 + (0.9 * num(({ const Value t149873[] = {Value(j_67268), Value(double(i32((x_67269 * 10.0)) | i32(0.0)))}; call(G.hash_28, undefined, t149873, uint32_t(2)); })))); Value v_67271 = ({ const Value t149874[] = {Value(j_67268), Value(double(i32((x_67269 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_28, undefined, t149874, uint32_t(3)); });
if (less(v_67271, Value(0.66), 0)) {
{
(void)({ const Value t149875 = P14_67261; ({ const Value t149876[] = {Value(x_67269), Value(y_67267), Value((w_67270 - 0.06)), Value(0.46), (less(v_67271, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_67271, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t149875, NM(259), SITE(101124), t149876, uint32_t(6)); }); });
}
}
(void)(x_67269 = (x_67269 + w_67270));
}
}
}
} }
(void)({ const Value t149877 = P14_67261; ({ const Value t149878[] = {({ const Value t149879 = global(NM(319), SITE(101125)); ({ const Value t149880[] = {made(SHAPE(14), {Value(40.0)}), Value(function(w11022, "", 2, {}, 2))}; invoke(t149879, NM(320), SITE(101126), t149880, uint32_t(2)); }); }), ({ const Value t149881 = K_67258; ({ const Value t149882[] = {get(get(K_67258, NM(97), SITE(101127)), NM(287), SITE(101128)), Value(0.3)}; invoke(t149881, NM(359), SITE(101129), t149882, uint32_t(2)); }); }), Value(0.7)}; invoke(t149877, NM(372), SITE(101130), t149878, uint32_t(3)); }); });
(void)({ const Value t149883 = c2_67264; invoke(t149883, NM(61), SITE(101131), nullptr, uint32_t(0)); });
(void)({ const Value t149884 = P14_67261; ({ const Value t149885[] = {Value((-4.3)), Value((H5_67263 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t149884, NM(259), SITE(101132), t149885, uint32_t(5)); }); });
for (Walk t149886(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t149886.next();) { const Value t149887 = listOf(t149886.now()); Value a2_67274 = element(t149887, 0.0); Value b_67275 = element(t149887, 1.0); Value w_67276 = element(t149887, 2.0); Value h4_67277 = element(t149887, 3.0);
(void)({ const Value t149888 = P14_67261; ({ const Value t149889[] = {a2_67274, b_67275, w_67276, h4_67277, ({ const Value t149890 = K_67258; ({ const Value t149891[] = {({ const Value t149892 = K_67258; ({ const Value t149893[] = {({ const Value t149894 = get(K_67258, NM(97), SITE(101133)); ({ const Value t149895[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t149894, NM(393), SITE(101134), t149895, uint32_t(1)); }); }), G.WARM2_340, Value((0.7 * num(({ const Value t149896 = get(K_67258, NM(97), SITE(101135)); ({ const Value t149897[] = {({ const Value t149898[] = {b_67275, Value(1.0)}; call(G.hash_28, undefined, t149898, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149896, NM(84), SITE(101136), t149897, uint32_t(4)); }); }))))}; invoke(t149892, NM(360), SITE(101137), t149893, uint32_t(3)); }); })}; invoke(t149890, NM(359), SITE(101138), t149891, uint32_t(1)); }); })}; invoke(t149888, NM(259), SITE(101139), t149889, uint32_t(5)); }); });
}
{ double e_67278 = 0.0;
for (; (e_67278 < 5.0); (e_67278 = (e_67278 + 1.0))) {
(void)({ const Value t149900 = P14_67261; ({ const Value t149901[] = {Value(((-3.4) + (e_67278 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t149902 = K_67258; ({ const Value t149903[] = {({ const Value t149904 = K_67258; ({ const Value t149905[] = {({ const Value t149906 = get(K_67258, NM(97), SITE(101140)); ({ const Value t149907[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t149906, NM(393), SITE(101141), t149907, uint32_t(1)); }); }), G.WARM2_340, Value((0.7 * num(({ const Value t149908 = get(K_67258, NM(97), SITE(101142)); ({ const Value t149909[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149908, NM(84), SITE(101143), t149909, uint32_t(4)); }); }))))}; invoke(t149904, NM(360), SITE(101144), t149905, uint32_t(3)); }); })}; invoke(t149902, NM(359), SITE(101145), t149903, uint32_t(1)); }); })}; invoke(t149900, NM(259), SITE(101146), t149901, uint32_t(5)); }); });
} }
(void)({ const Value t149910 = P14_67261; ({ const Value t149911[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(250), Value(2.0)}; invoke(t149910, NM(387), SITE(101147), t149911, uint32_t(5)); }); });
(void)({ const Value t149912 = P14_67261; ({ const Value t149913[] = {Value(21.0), Value(0.0), Value(5.0), TX(250), Value(5.0)}; invoke(t149912, NM(387), SITE(101148), t149913, uint32_t(5)); }); });
(void)({ const Value t149914[] = {K_67258, i_67259, Value((num(get(i_67259, NM(298), SITE(101149))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value(1.2), made(SHAPE(173), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(173), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1624), {Value((-1.0)), Value(2.0), TX(7330)})})})}; call(G.people4_2556, undefined, t149914, uint32_t(4)); });
(void)({ const Value t149915[] = {K_67258, i_67259, Value((num(get(i_67259, NM(298), SITE(101150))) - 0.4)), listed({listed({Value(27.0), TX(1763), TX(2070)}), listed({Value(33.0), TX(449), TX(7257), Value(1.0), Value(7.0)})})}; call(G.cars3_2557, undefined, t149915, uint32_t(4)); });
return undefined;
}
// add5 83434
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value name_67706 = c[0]; Value q2_67707 = c[1]; 
for (Walk t150572(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t150572.next();) { Value k_67708 = t150572.now();
if (equal(Value(kindOf(element(q2_67707, k_67708))), TX(40))) {
(void)({ const Value t150574 = ({ const Value t150573[] = {element(q2_67707, k_67708)}; call(G.P25_2627, undefined, t150573, uint32_t(1)); }); put(q2_67707, k_67708, t150574); t150574; });
}
}
(void)({ const Value t150576 = G.CARS_617; const Value t150577 = name_67706; Value t150575 = element(t150576, t150577); if (!truthy(t150575)) { t150575 = q2_67707; put(t150576, t150577, t150575); } t150575; });
return undefined;
}
// warthogs 83610
Value w11156(const Call& c) { (void)c;     Value K_67834 = c[0]; Value q2_67835 = c[1]; Value T4_67836 = c[2]; 
double t_67837 = Jmod(num(({ double t150742 = (num(get(K_67834, NM(90), SITE(101531))) * 0.06); add(Value(t150742), ({ const Value t150740 = T4_67836; ({ const Value t150741[] = {Value(1.0)}; invoke(t150740, NM(313), SITE(101532), t150741, uint32_t(1)); }); })); })), 1.0);
if ((t_67837 < 0.42)) {
(void)({ Value t150744 = ({ Obj* t150743 = object(2); copyInto(t150743, q2_67835); t150743->put(NM(283), get(q2_67835, NM(283), SITE(101533))); Value{t150743}; }); Value t150745 = made(SHAPE(1742), {Value(function(w11157, "r", 1, {T4_67836}, 2))}); f3423(K_67834, t150744, t150745, TX(884), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1743), {Value(1.0), Value(function(w11158, "each", 1, {}, 2))})); });
} else {
(void)f3421(K_67834, q2_67835, T4_67836, TX(884), Value(3.0), 5.0, made(SHAPE(1744), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// maizewomen 83814
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68030 = c[0]; Value q2_68031 = c[1]; Value T4_68032 = c[2]; 
{ double j_68033 = 0.0;
for (; (j_68033 < 3.0); (j_68033 = (j_68033 + 1.0))) {
{
double X_68034 = ({ double t151172 = (num(get(q2_68031, NM(283), SITE(101793))) - 3.0); (t151172 + (j_68033 * 3.0)); });
(void)({ Value t151174 = get(q2_68031, NM(298), SITE(101794)); Value t151175 = ({ Value t151173 = get(q2_68031, NM(302), SITE(101795)); add(t151173, Value(j_68033)); }); f3424(K_68030, Value(X_68034), t151174, t151175, made(SHAPE(7), {TX(640), Value((truthy(double(i32(j_68033) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_68035 = ({ const Value t151176[] = {K_68030, Value(X_68034), get(q2_68031, NM(298), SITE(101796)), get(T4_68032, NM(365), SITE(101797)), Value((truthy(double(i32(j_68033) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot3_2624, undefined, t151176, uint32_t(5)); }); double a2_68036 = (std::sin(({ double t151177 = (num(get(K_68030, NM(90), SITE(101798))) * 2.2); (t151177 + (j_68033 * 2.0)); })) * 0.5);
(void)({ const Value t151178 = P14_68035; ({ const Value t151179[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_68036 * 0.6)))})})}), ({ const Value t151180 = T4_68032; ({ const Value t151181[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t151180, NM(74), SITE(101799), t151181, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_68035, NM(361), SITE(101800))))))}; invoke(t151178, NM(372), SITE(101801), t151179, uint32_t(3)); }); });
(void)({ const Value t151182 = P14_68035; ({ const Value t151183[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_68036 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_68036 * 0.6)))})})}), ({ const Value t151184 = T4_68032; ({ const Value t151185[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t151184, NM(74), SITE(101802), t151185, uint32_t(1)); }); }), Value(2.0)}; invoke(t151182, NM(372), SITE(101803), t151183, uint32_t(3)); }); });
}
} }
(void)({ Value t151186 = add(get(q2_68031, NM(283), SITE(101804)), Value(8.0)); Value t151187 = get(q2_68031, NM(298), SITE(101805)); f3420(K_68030, TX(7430), t151186, t151187, Value(2.0), Value(1.0), Value(function(w11201, "", 1, {T4_68032}, 2)), undefined, undefined); });
(void)({ double t151188 = (num(get(q2_68031, NM(283), SITE(101806))) - 8.0); Value t151189 = get(q2_68031, NM(298), SITE(101807)); f3420(K_68030, TX(7430), Value(t151188), t151189, Value(1.9), Value(2.0), Value(function(w11202, "", 1, {T4_68032}, 2)), undefined, undefined); });
return undefined;
}
// whalebones 84049
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K_68190 = c[0]; Value q2_68191 = c[1]; Value T4_68192 = c[2]; 
Value P14_68193 = ({ const Value t151791[] = {K_68190, q2_68191, T4_68192}; call(G.straight2_2630, undefined, t151791, uint32_t(3)); }); Value bone2_68194 = ({ const Value t151792 = T4_68192; ({ const Value t151793[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t151792, NM(74), SITE(102185), t151793, uint32_t(1)); }); }); Value dark4_68195 = ({ const Value t151794 = T4_68192; ({ const Value t151795[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t151794, NM(74), SITE(102186), t151795, uint32_t(1)); }); });
{ double e_68208 = 0.0;
for (; (e_68208 < 5.0); (e_68208 = (e_68208 + 1.0))) {
(void)({ const Value t151797 = P14_68193; ({ const Value t151798[] = {f11233(listed({listed({Value(((-3.0) - (e_68208 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_68208 * 0.4))), Value((0.32 - (0.03 * e_68208))), Value(((-2.82) - (e_68208 * 0.4))), Value((0.32 - (0.03 * e_68208)))}), listed({Value(((-2.64) - (e_68208 * 0.4))), Value((0.32 - (0.03 * e_68208))), Value(((-2.64) - (e_68208 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_68208) & i32(1.0))) ? dark4_68195 : bone2_68194)}; invoke(t151797, NM(129), SITE(102187), t151798, uint32_t(2)); }); });
} }
{ double e_68209 = 0.0;
for (; (e_68209 < 6.0); (e_68209 = (e_68209 + 1.0))) {
{
double a2_68210 = ((-2.3) + (e_68209 * 0.52)); double h4_68211 = ({ double t151800 = (2.2 - (0.17 * std::fabs((e_68209 - 2.0)))); (t151800 + (0.1 * std::sin((e_68209 * 5.0)))); });
(void)({ const Value t151801 = P14_68193; ({ const Value t151802[] = {f11233(listed({listed({Value(a2_68210), Value(0.0)}), listed({Value((a2_68210 - 0.12)), Value((h4_68211 * 0.72)), Value((a2_68210 + 0.42)), Value((h4_68211 * 0.95))}), listed({Value((a2_68210 + 0.62)), Value((h4_68211 * 1.03)), Value((a2_68210 + 1.0)), Value((h4_68211 * 1.02))}), listed({Value((a2_68210 + 0.66)), Value((h4_68211 * 0.96)), Value((a2_68210 + 0.5)), Value((h4_68211 * 0.86))}), listed({Value((a2_68210 + 0.12)), Value((h4_68211 * 0.62)), Value((a2_68210 + 0.17)), Value(0.0)})})), bone2_68194}; invoke(t151801, NM(129), SITE(102188), t151802, uint32_t(2)); }); });
}
} }
(void)({ const Value t151803 = P14_68193; ({ const Value t151804[] = {f11233(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_68194}; invoke(t151803, NM(129), SITE(102189), t151804, uint32_t(2)); }); });
(void)({ const Value t151805 = P14_68193; ({ const Value t151806[] = {f11233(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_68195}; invoke(t151805, NM(129), SITE(102190), t151806, uint32_t(2)); }); });
return undefined;
}
// up6 85409
Value f11347(Value X_68860, Value z_68861, Value go4_68862, Value c2_68850, Value K_68844, Value i_68845) { 
(void)({ const Value t153836 = c2_68850; invoke(t153836, NM(54), SITE(103596), nullptr, uint32_t(0)); });
(void)({ const Value t153837 = c2_68850; ({ const Value t153838[] = {Value(0.0), Value(f11346(X_68860, z_68861, K_68844, i_68845))}; invoke(t153837, NM(120), SITE(103597), t153838, uint32_t(2)); }); });
(void)call(go4_68862, undefined, nullptr, uint32_t(0));
(void)({ const Value t153839 = c2_68850; invoke(t153839, NM(61), SITE(103598), nullptr, uint32_t(0)); });
return undefined;
}
// grain 85619
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68949 = c[0]; 
const Value t154036 = S37_68949; needObject(t154036); Value P14_68950 = get(t154036, NM(99), SITE(103701)); Value mat5_68951 = get(t154036, NM(366), SITE(103702));
(void)({ const Value t154037[] = {S37_68949, Value(0.0), Value(4.0), Value(2.1), ({ const Value t154038 = S37_68949; ({ const Value t154039[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154038, NM(896), SITE(103703), t154039, uint32_t(2)); }); })}; call(G.tarp2_5739, undefined, t154037, uint32_t(5)); });
(void)({ const Value t154040 = S37_68949; ({ const Value t154041[] = {Value(function(w11382, "", 0, {S37_68949, P14_68950, mat5_68951}, 2))}; invoke(t154040, NM(1012), SITE(103704), t154041, uint32_t(1)); }); });
(void)({ const Value t154042[] = {S37_68949, Value((-0.4))}; call(G.seller_2687, undefined, t154042, uint32_t(2)); });
(void)({ const Value t154043[] = {S37_68949, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2688, undefined, t154043, uint32_t(2)); });
(void)({ const Value t154044 = S37_68949; ({ const Value t154045[] = {Value(0.2), Value(1.95)}; invoke(t154044, NM(1665), SITE(103705), t154045, uint32_t(2)); }); });
return undefined;
}
// toddy 86124
Value w11446(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154720[] = {Value(5.0), ({ const Value t154721[] = {G.toddy_2709}; call(G.mid3_1591, undefined, t154721, uint32_t(1)); })}; call(G.set3_1574, undefined, t154720, uint32_t(2)); });
}
// band5 88179
Value f11573(Value j_70156, Value raw_70150) { Globals& G = *now_; 
return ({ const Value t157416 = G.LOTS2_2763; ({ const Value t157417[] = {Value(function(w11574, "", 1, {raw_70150, j_70156}, 2))}; invoke(t157416, NM(614), SITE(105676), t157417, uint32_t(1)); }); });
}
// function 88949
Value w11638(const Call& c) { (void)c;     Value a2_70633 = c[0]; 
return listed({listed({a2_70633, Value(0.0)}), listed({a2_70633, Value(2.5)})});
}
// rgb4 89261
Value w11674(const Call& c) { (void)c;     Value a2_70864 = c[0]; Value b_70865 = c[1]; Value t_70866 = c[2]; 
return ({ const Value t159612 = a2_70864; ({ const Value t159613[] = {Value(function(w11675, "", 2, {b_70865, t_70866}, 2))}; invoke(t159612, NM(41), SITE(107022), t159613, uint32_t(1)); }); });
}
// phsar 90928
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_71210 = c[0]; Value i_71211 = c[1]; Value T4_71212 = c[2]; 
Value P14_71213 = ({ const Value t160293[] = {K_71210, T4_71212, i_71211}; call(G.P03_2828, undefined, t160293, uint32_t(3)); }); Value mat5_71214 = ({ const Value t160294[] = {K_71210}; call(G.near6_1563, undefined, t160294, uint32_t(1)); }); const Value t160295 = K_71210; needObject(t160295); Value L2_71215 = get(t160295, NM(97), SITE(107381)); Value w_71216 = ({ const Value t160296[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71214, undefined, t160296, uint32_t(1)); }); Value p_71217 = ({ const Value t160297[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71214, undefined, t160297, uint32_t(1)); }); Value s2_71218 = ({ const Value t160298 = K_71210; ({ const Value t160299[] = {G.BLACK15_2671, Value(0.34)}; invoke(t160298, NM(359), SITE(107382), t160299, uint32_t(2)); }); });
(void)({ const Value t160300 = P14_71213; ({ const Value t160301[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71216}; invoke(t160300, NM(259), SITE(107383), t160301, uint32_t(5)); }); });
(void)({ const Value t160302 = P14_71213; ({ const Value t160303[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71217}; invoke(t160302, NM(259), SITE(107384), t160303, uint32_t(5)); }); });
{ double e_71220 = 0.0;
for (; (e_71220 < 20.0); (e_71220 = (e_71220 + 1.0))) {
{
double x_71221 = ((-30.8) + (e_71220 * 3.14));
if ((std::fabs((x_71221 + 1.0)) > 5.0)) {
{
(void)({ const Value t160305 = P14_71213; ({ const Value t160306[] = {Value(x_71221), Value(0.1), Value(2.2), Value(3.0), ({ const Value t160307 = K_71210; ({ const Value t160308[] = {({ const Value t160309 = K_71210; ({ const Value t160310[] = {({ const Value t160311 = L2_71215; ({ const Value t160312[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t160311, NM(393), SITE(107385), t160312, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L2_71215, NM(79), SITE(107386)))))}; invoke(t160309, NM(360), SITE(107387), t160310, uint32_t(3)); }); })}; invoke(t160307, NM(359), SITE(107388), t160308, uint32_t(1)); }); })}; invoke(t160305, NM(259), SITE(107389), t160306, uint32_t(5)); }); });
(void)({ const Value t160313 = P14_71213; ({ const Value t160314[] = {({ const Value t160315 = global(NM(319), SITE(107390)); ({ const Value t160316[] = {made(SHAPE(14), {Value(4.0)}), Value(function(w11801, "", 2, {Value(x_71221)}, 2))}; invoke(t160315, NM(320), SITE(107391), t160316, uint32_t(2)); }); }), s2_71218, Value(1.0)}; invoke(t160313, NM(372), SITE(107392), t160314, uint32_t(3)); }); });
}
}
}
} }
Value y_71219 = Value(7.0);
for (Walk t160317(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t160317.next();) { const Value t160318 = listOf(t160317.now()); Value a2_71224 = element(t160318, 0.0); Value h4_71225 = element(t160318, 1.0);
{
(void)({ const Value t160319 = P14_71213; ({ const Value t160320[] = {Value((-num(a2_71224))), y_71219, Value((2.0 * num(a2_71224))), h4_71225, w_71216}; invoke(t160319, NM(259), SITE(107393), t160320, uint32_t(5)); }); });
(void)({ const Value t160321 = P14_71213; ({ const Value t160322[] = {Value(((-num(a2_71224)) - 0.3)), Value((num(add(y_71219, h4_71225)) - 0.45)), Value(((2.0 * num(a2_71224)) + 0.6)), Value(0.5), p_71217}; invoke(t160321, NM(259), SITE(107394), t160322, uint32_t(5)); }); });
{ double e_71226 = 0.0;
for (; ({ double t160324 = e_71226; (t160324 < (num(a2_71224) * 0.9)); }); (e_71226 = (e_71226 + 1.0))) {
{
double x_71227 = ({ double t160327 = ((-num(a2_71224)) + 1.0); (t160327 + ({ double t160326 = ({ double t160325 = e_71226; (t160325 * ((2.0 * num(a2_71224)) - 2.0)); }); (t160326 / (num(a2_71224) * 0.9)); })); });
(void)({ const Value t160328 = P14_71213; ({ const Value t160329[] = {Value((x_71227 - 0.32)), add(y_71219, Value(0.5)), Value(0.64), Value((num(h4_71225) - 1.2)), ({ const Value t160330 = K_71210; ({ const Value t160331[] = {({ const Value t160332 = K_71210; ({ const Value t160333[] = {({ const Value t160334 = L2_71215; ({ const Value t160335[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t160334, NM(393), SITE(107395), t160335, uint32_t(1)); }); }), G.WARM15_2669, Value((0.65 * num(get(L2_71215, NM(79), SITE(107396)))))}; invoke(t160332, NM(360), SITE(107397), t160333, uint32_t(3)); }); })}; invoke(t160330, NM(359), SITE(107398), t160331, uint32_t(1)); }); }), Value(false)}; invoke(t160328, NM(259), SITE(107399), t160329, uint32_t(6)); }); });
}
} }
(void)(y_71219 = add(y_71219, h4_71225));
}
}
(void)({ const Value t160336 = P14_71213; ({ const Value t160337[] = {listed({listed({Value((-3.0)), y_71219}), listed({Value((-2.8)), add(y_71219, Value(2.4)), Value(0.0), add(y_71219, Value(3.0))}), listed({Value(2.8), add(y_71219, Value(2.4)), Value(3.0), y_71219})}), w_71216}; invoke(t160336, NM(596), SITE(107400), t160337, uint32_t(2)); }); });
(void)({ const Value t160338 = P14_71213; ({ const Value t160339[] = {listed({listed({listed({Value(0.0), add(y_71219, Value(2.8))}), listed({Value(0.0), add(y_71219, Value(5.6))})})}), p_71217, Value(1.6)}; invoke(t160338, NM(372), SITE(107401), t160339, uint32_t(3)); }); });
(void)({ const Value t160340 = P14_71213; ({ const Value t160341[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71217}; invoke(t160340, NM(596), SITE(107402), t160341, uint32_t(2)); }); });
(void)({ const Value t160342 = P14_71213; ({ const Value t160343[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t160344 = K_71210; ({ const Value t160345[] = {({ const Value t160346 = K_71210; ({ const Value t160347[] = {({ const Value t160348 = L2_71215; ({ const Value t160349[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t160348, NM(393), SITE(107403), t160349, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L2_71215, NM(79), SITE(107404)))))}; invoke(t160346, NM(360), SITE(107405), t160347, uint32_t(3)); }); })}; invoke(t160344, NM(359), SITE(107406), t160345, uint32_t(1)); }); })}; invoke(t160342, NM(596), SITE(107407), t160343, uint32_t(2)); }); });
(void)({ const Value t160350 = P14_71213; ({ const Value t160351[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t160352[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71214, undefined, t160352, uint32_t(1)); })}; invoke(t160350, NM(259), SITE(107408), t160351, uint32_t(5)); }); });
(void)({ const Value t160353 = P14_71213; ({ const Value t160354[] = {TX(7552), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t160355 = K_71210; ({ const Value t160356[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t160355, NM(359), SITE(107409), t160356, uint32_t(1)); }); })}; invoke(t160353, NM(60), SITE(107410), t160354, uint32_t(5)); }); });
(void)({ const Value t160357 = P14_71213; ({ const Value t160358[] = {TX(7553), Value(2.4), Value(7.62), Value(0.8), ({ const Value t160359 = K_71210; ({ const Value t160360[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t160359, NM(359), SITE(107411), t160360, uint32_t(1)); }); })}; invoke(t160357, NM(60), SITE(107412), t160358, uint32_t(5)); }); });
if (less(get(L2_71215, NM(79), SITE(107413)), Value(0.02), 1)) {
{
(void)({ const Value t160361[] = {K_71210, ({ const Value t160362 = P14_71213; ({ const Value t160363[] = {Value(0.0)}; invoke(t160362, NM(300), SITE(107414), t160363, uint32_t(1)); }); }), ({ const Value t160364 = P14_71213; ({ const Value t160365[] = {Value(3.0)}; invoke(t160364, NM(367), SITE(107415), t160365, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71212, NM(361), SITE(107416))))), G.WARM15_2669, Value((0.22 * num(get(L2_71215, NM(79), SITE(107417)))))}; call(G.glow_1567, undefined, t160361, uint32_t(6)); });
(void)({ const Value t160366[] = {K_71210, P14_71213, ({ const Value t160367 = global(NM(319), SITE(107418)); ({ const Value t160368[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11802, "", 2, {}, 2))}; invoke(t160367, NM(320), SITE(107419), t160368, uint32_t(2)); }); }), G.WARM15_2669, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t160366, uint32_t(6)); });
}
}
{ double e_71230 = 0.0;
for (; (e_71230 < 9.0); (e_71230 = (e_71230 + 1.0))) {
{
double a2_71231 = ((-29.0) + (e_71230 * 6.4));
if ((std::fabs(a2_71231) < 6.0)) {
continue;
}
(void)({ const Value t160370 = P14_71213; ({ const Value t160371[] = {listed({listed({Value((a2_71231 - 2.4)), Value(2.3)}), listed({Value((a2_71231 - 1.8)), Value(3.0)}), listed({Value((a2_71231 + 1.8)), Value(3.0)}), listed({Value((a2_71231 + 2.4)), Value(2.3)})}), ({ const Value t160372[] = {({ Value t160374 = G.CLOTHS_2673; element(t160374, Jmod(num(({ double t160373 = (e_71230 * 3.0); add(Value(t160373), get(i_71211, NM(296), SITE(107420))); })), 10.0)); })}; call(mat5_71214, undefined, t160372, uint32_t(1)); })}; invoke(t160370, NM(129), SITE(107421), t160371, uint32_t(2)); }); });
(void)({ const Value t160375 = P14_71213; ({ const Value t160376[] = {Value((a2_71231 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t160377[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71214, undefined, t160377, uint32_t(1)); })}; invoke(t160375, NM(259), SITE(107422), t160376, uint32_t(5)); }); });
{ double k_71232 = 0.0;
for (; (k_71232 < 4.0); (k_71232 = (k_71232 + 1.0))) {
(void)({ const Value t160379 = P14_71213; ({ const Value t160380[] = {Value(((a2_71231 - 1.5) + (k_71232 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t160381[] = {({ Value t160383 = G.FRUITS_2807; element(t160383, Jmod(({ double t160382 = k_71232; (t160382 + (e_71230 * 2.0)); }), 7.0)); })}; call(mat5_71214, undefined, t160381, uint32_t(1)); }), Value(false)}; invoke(t160379, NM(259), SITE(107423), t160380, uint32_t(6)); }); });
} }
if (less(({ const Value t160384[] = {get(i_71211, NM(296), SITE(107424)), Value(e_71230)}; call(G.hash_28, undefined, t160384, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t160385 = K_71210; ({ const Value t160386[] = {add(add(get(i_71211, NM(283), SITE(107425)), Value(a2_71231)), Value(0.4)), Value((num(get(i_71211, NM(298), SITE(107426))) - 0.6)), ({ Obj* t160387 = object(3); copyInto(t160387, ({ const Value t160388 = K_71210; ({ const Value t160389[] = {Value(double(i32(num(({ Value t160390 = get(i_71211, NM(296), SITE(107427)); add(t160390, Value(e_71230)); }))) & i32(4095.0)))}; invoke(t160388, NM(466), SITE(107428), t160389, uint32_t(1)); }); })); t160387->put(NM(121), Value((truthy(double(i32(e_71230) & i32(1.0))) ? 1.0 : (-1.0)))); t160387->put(NM(94), TX(208)); Value{t160387}; })}; invoke(t160385, NM(312), SITE(107429), t160386, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// R3 93254
Value f11965(double x_72143, double d_72144, double h4_72145, Value f3_72146, Value P14_72138, Value b_72140) { 
(void)({ const Value t162890 = P14_72138; ({ const Value t162891[] = {listed({listed({Value((x_72143 - d_72144)), Value(0.0)}), listed({Value((x_72143 - d_72144)), Value((h4_72145 * 0.84))}), listed({Value((x_72143 - (d_72144 * 0.4))), Value((h4_72145 * 0.93))}), listed({Value(x_72143), Value(h4_72145)}), listed({Value((x_72143 + (d_72144 * 0.4))), Value((h4_72145 * 0.93))}), listed({Value((x_72143 + d_72144)), Value((h4_72145 * 0.84))}), listed({Value((x_72143 + d_72144)), Value(0.0)})}), f3_72146}; invoke(t162890, NM(129), SITE(108847), t162891, uint32_t(2)); }); });
(void)({ const Value t162892 = P14_72138; ({ const Value t162893[] = {listed({listed({Value((x_72143 - d_72144)), Value(0.0)}), listed({Value((x_72143 - (d_72144 * 2.1))), Value(0.0)}), listed({Value((x_72143 - d_72144)), Value((h4_72145 * 0.14))})}), b_72140}; invoke(t162892, NM(129), SITE(108848), t162893, uint32_t(2)); }); });
(void)({ const Value t162894 = P14_72138; ({ const Value t162895[] = {listed({listed({Value((x_72143 + d_72144)), Value(0.0)}), listed({Value((x_72143 + (d_72144 * 2.1))), Value(0.0)}), listed({Value((x_72143 + d_72144)), Value((h4_72145 * 0.14))})}), b_72140}; invoke(t162894, NM(129), SITE(108849), t162895, uint32_t(2)); }); });
(void)({ const Value t162896 = P14_72138; ({ const Value t162897[] = {Value((x_72143 - d_72144)), Value((h4_72145 * 0.4)), Value((d_72144 * 2.0)), Value((h4_72145 * 0.06)), b_72140, Value(false)}; invoke(t162896, NM(259), SITE(108850), t162897, uint32_t(6)); }); });
(void)({ const Value t162898 = P14_72138; ({ const Value t162899[] = {Value((x_72143 - d_72144)), Value((h4_72145 * 0.7)), Value(d_72144), Value((h4_72145 * 0.06)), b_72140, Value(false)}; invoke(t162898, NM(259), SITE(108851), t162899, uint32_t(6)); }); });
return undefined;
}
// function 95916
Value w12173(const Call& c) { (void)c;     Value __73548 = c[0]; Value e_73549 = c[1]; 
return listed({Value(((-46.0) + (num(e_73549) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73549) * 2.0)))))});
}
// city 96552
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value X_73965 = c[0]; Value z_73966 = c[1]; Value base9_73967 = c[2]; Value k_73968 = c[3]; Value sd_73969 = c[4]; 
Value shore5_73970 = add(({ const Value t168327[] = {sd_73969, X_73965}; call(G.SHORE_1571, undefined, t168327, uint32_t(2)); }), Value(10.0)); Value n3_73971 = ({ const Value t168328[] = {sd_73969, k_73968, Value((num(X_73965) / 60.0))}; call(G.noise_29, undefined, t168328, uint32_t(3)); });
if (less(z_73966, shore5_73970, 0)) {
return ({ Value t168333 = ({ const Value t168329[] = {Value((num(base9_73967) - 0.06)), ({ const Value t168330[] = {Value(Jmax(2.0, (num(base9_73967) - 2.6))), Value(0.9), ({ const Value t168331[] = {z_73966, Value(80.0), shore5_73970}; call(G.ease_27, undefined, t168331, uint32_t(3)); })}; call(G.mix_25, undefined, t168330, uint32_t(3)); }), ({ const Value t168332[] = {z_73966, Value(66.0), Value(76.0)}; call(G.ease_27, undefined, t168332, uint32_t(3)); })}; call(G.mix_25, undefined, t168329, uint32_t(3)); }); add(t168333, Value((less(z_73966, Value(76.0), 1) ? (0.2 * num(n3_73971)) : 0.0))); });
}
return Value((-8.0));
}
// free 96564
Value w12245(const Call& c) { (void)c;     Value K_73983 = c[0]; Value X_73984 = c[1]; Value w_73985 = c[2]; 
return ({ const Value t168345 = ({ const Value t168341 = K_73983; ({ const Value t168342[] = {X_73984, w_73985}; invoke(t168341, NM(427), SITE(111997), t168342, uint32_t(2)); }); }); !truthy(t168345) ? t168345 : Value(!truthy(({ const Value t168343 = get(K_73983, NM(346), SITE(111998)); ({ const Value t168344[] = {Value(function(w12246, "", 1, {X_73984, w_73985}, 2))}; invoke(t168343, NM(8), SITE(111999), t168344, uint32_t(1)); }); }))); });
}
// function 97083
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value e_74141 = c[0]; 
return ({ const Value t168661 = ({ const Value t168660[] = {e_74141}; call(G.fair3_3012, undefined, t168660, uint32_t(1)); }); !truthy(t168661) ? t168661 : Value((less(get(e_74141, NM(446), SITE(112189)), Value(290.0), 1) || less(get(e_74141, NM(446), SITE(112190)), Value(150.0), 0))); });
}
// drivingrange 99137
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K_74563 = c[0]; Value i_74564 = c[1]; Value T4_74565 = c[2]; 
Value P14_74566 = ({ const Value t169510[] = {K_74563, T4_74565}; call(G.at6_3053, undefined, t169510, uint32_t(2)); }); Value q2_74567 = get(T4_74565, NM(366), SITE(112638)); Value l_74568 = Value(array()); Value net4_74569 = Value(array());
{ double e_74570 = (-5.0);
for (; (e_74570 <= 5.0); (e_74570 = (e_74570 + 1.0))) {
(void)({ const Value t169512 = l_74568; ({ const Value t169513[] = {listed({listed({Value((e_74570 * 13.0)), Value(0.0)}), listed({Value((e_74570 * 13.0)), Value((28.0 - (({ double t169514 = (0.3 * e_74570); (t169514 * e_74570); }) * 0.4)))})})}; invoke(t169512, NM(5), SITE(112639), t169513, uint32_t(1)); }); });
} }
{ double y_74571 = 4.0;
for (; (y_74571 < 28.0); (void)(y_74571 = (y_74571 + 4.0))) {
(void)({ const Value t169516 = net4_74569; ({ const Value t169517[] = {listed({listed({Value((-65.0)), Value(y_74571)}), listed({Value(65.0), Value(y_74571)})})}; invoke(t169516, NM(5), SITE(112640), t169517, uint32_t(1)); }); });
} }
{ double e_74572 = (-20.0);
for (; (e_74572 <= 20.0); (e_74572 = (e_74572 + 1.0))) {
(void)({ const Value t169519 = net4_74569; ({ const Value t169520[] = {listed({listed({Value((e_74572 * 3.25)), Value(0.0)}), listed({Value((e_74572 * 3.25)), Value(27.4)})})}; invoke(t169519, NM(5), SITE(112641), t169520, uint32_t(1)); }); });
} }
(void)({ const Value t169521 = P14_74566; ({ const Value t169522[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t169523 = K_74563; ({ const Value t169524[] = {({ const Value t169525 = K_74563; ({ const Value t169526[] = {get(i_74564, NM(298), SITE(112642)), ({ const Value t169527 = get(K_74563, NM(97), SITE(112643)); ({ const Value t169528[] = {listed({Value(70.0), Value(122.0), Value(84.0)})}; invoke(t169527, NM(393), SITE(112644), t169528, uint32_t(1)); }); })}; invoke(t169525, NM(408), SITE(112645), t169526, uint32_t(2)); }); }), Value(0.28)}; invoke(t169523, NM(359), SITE(112646), t169524, uint32_t(2)); }); }), Value(false)}; invoke(t169521, NM(259), SITE(112647), t169522, uint32_t(6)); }); });
(void)({ const Value t169529 = P14_74566; ({ const Value t169530[] = {net4_74569, ({ const Value t169531 = K_74563; ({ const Value t169532[] = {({ const Value t169533 = K_74563; ({ const Value t169534[] = {get(i_74564, NM(298), SITE(112648)), ({ const Value t169535 = get(K_74563, NM(97), SITE(112649)); ({ const Value t169536[] = {listed({Value(60.0), Value(108.0), Value(76.0)})}; invoke(t169535, NM(393), SITE(112650), t169536, uint32_t(1)); }); })}; invoke(t169533, NM(408), SITE(112651), t169534, uint32_t(2)); }); }), Value(0.35)}; invoke(t169531, NM(359), SITE(112652), t169532, uint32_t(2)); }); }), Value(0.6)}; invoke(t169529, NM(372), SITE(112653), t169530, uint32_t(3)); }); });
(void)({ const Value t169537 = P14_74566; ({ const Value t169538[] = {l_74568, ({ const Value t169539[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_74567, undefined, t169539, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_74566, NM(361), SITE(112654))))))}; invoke(t169537, NM(372), SITE(112655), t169538, uint32_t(3)); }); });
(void)({ const Value t169540 = P14_74566; ({ const Value t169541[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t169542[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_74567, undefined, t169542, uint32_t(1)); })}; invoke(t169540, NM(259), SITE(112656), t169541, uint32_t(5)); }); });
(void)({ const Value t169543 = P14_74566; ({ const Value t169544[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t169545[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_74567, undefined, t169545, uint32_t(1)); }), Value(false)}; invoke(t169543, NM(259), SITE(112657), t169544, uint32_t(6)); }); });
(void)({ const Value t169546 = P14_74566; ({ const Value t169547[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t169548[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_74567, undefined, t169548, uint32_t(1)); }), Value(false)}; invoke(t169546, NM(259), SITE(112658), t169547, uint32_t(6)); }); });
(void)({ const Value t169549 = P14_74566; ({ const Value t169550[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t169551[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_74567, undefined, t169551, uint32_t(1)); }), Value(false)}; invoke(t169549, NM(259), SITE(112659), t169550, uint32_t(6)); }); });
(void)({ const Value t169552 = P14_74566; ({ const Value t169553[] = {TX(7884), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t169554[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_74567, undefined, t169554, uint32_t(1)); })}; invoke(t169552, NM(60), SITE(112660), t169553, uint32_t(5)); }); });
if (((less(({ const Value t169555[] = {K_74563}; call(G.eve_1652, undefined, t169555, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t169556[] = {K_74563}; call(G.hourOf_1641, undefined, t169556, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t169557[] = {K_74563}; call(G.hourOf_1641, undefined, t169557, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t169558(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t169558.next();) { Value a2_74573 = t169558.now();
(void)({ const Value t169559 = T4_74565; ({ const Value t169560[] = {({ const Value t169561 = P14_74566; ({ const Value t169562[] = {a2_74573}; invoke(t169561, NM(300), SITE(112661), t169562, uint32_t(1)); }); }), ({ const Value t169563 = P14_74566; ({ const Value t169564[] = {Value(9.0)}; invoke(t169563, NM(367), SITE(112662), t169564, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t169559, NM(351), SITE(112663), t169560, uint32_t(4)); }); });
}
}
return undefined;
}
// function 99429
Value w12417(const Call& c) { (void)c;   const Value d_74792 = c.fn->held_()[0];  Value q2_74796 = c[0]; 
return Value((less(d_74792, element(q2_74796, 0.0), 3) && less(d_74792, element(q2_74796, 1.0), 0)));
}
// skihill 99776
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value K_75032 = c[0]; Value i_75033 = c[1]; Value T4_75034 = c[2]; 
Value P14_75035 = ({ const Value t170966[] = {K_75032, T4_75034}; call(G.at6_3053, undefined, t170966, uint32_t(2)); }); Value q2_75036 = get(T4_75034, NM(366), SITE(113391)); bool white2_75037 = less(get(K_75032, NM(445), SITE(113392)), Value(0.3), 1); Value s2_75038 = get(i_75033, NM(296), SITE(113393)); Value col_75039 = ({ const Value t170967 = K_75032; ({ const Value t170968[] = {({ const Value t170969 = K_75032; ({ const Value t170970[] = {get(i_75033, NM(298), SITE(113394)), ({ const Value t170971 = get(K_75032, NM(97), SITE(113395)); ({ const Value t170972[] = {(white2_75037 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(126.0), Value(152.0), Value(80.0)}))}; invoke(t170971, NM(393), SITE(113396), t170972, uint32_t(1)); }); })}; invoke(t170969, NM(408), SITE(113397), t170970, uint32_t(2)); }); })}; invoke(t170967, NM(359), SITE(113398), t170968, uint32_t(1)); }); }); Value out7_75041 = Value(array());
{ double e_75045 = 0.0;
for (; (e_75045 <= 30.0); (e_75045 = (e_75045 + 1.0))) {
(void)({ const Value t170974 = out7_75041; ({ const Value t170975[] = {listed({Value(((-100.0) + (e_75045 * 6.6))), Value(f12450(((-100.0) + (e_75045 * 6.6))))})}; invoke(t170974, NM(5), SITE(113399), t170975, uint32_t(1)); }); });
} }
(void)({ const Value t170976 = P14_75035; ({ const Value t170977[] = {({ Arr* t170978 = array(3); t170978->push(listed({Value((-100.0)), Value((-6.0))})); spread(t170978, out7_75041); t170978->push(listed({Value(98.0), Value((-6.0))})); Value{t170978}; }), ({ const Value t170979[] = {(white2_75037 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_75036, undefined, t170979, uint32_t(1)); }), Value(false)}; invoke(t170976, NM(129), SITE(113400), t170977, uint32_t(3)); }); });
{ double y_75046 = 0.0;
for (; (y_75046 < 5.0); (y_75046 = (y_75046 + 1.0))) {
{ double e_75047 = 0.0;
for (; (e_75047 < 38.0); (e_75047 = (e_75047 + 1.0))) {
{
double x_75048 = ({ double t170982 = ((-96.0) + (e_75047 * 5.0)); (t170982 + (2.4 * double(i32(y_75046) & i32(1.0)))); }); double h4_75049 = ({ double t170983 = f12450(x_75048); (t170983 * (1.0 - (y_75046 * 0.2))); });
if ((h4_75049 > 3.0)) {
(void)({ const Value t170984[] = {K_75032, P14_75035, Value(x_75048), Value((9.0 + (4.0 * num(({ const Value t170985[] = {s2_75038, Value(e_75047), Value(y_75046)}; call(G.hash_28, undefined, t170985, uint32_t(3)); }))))), (less(({ const Value t170986[] = {s2_75038, Value(e_75047), Value((y_75046 + 9.0))}; call(G.hash_28, undefined, t170986, uint32_t(3)); }), Value(0.7), 0) ? TX(2244) : TX(6529)), ({ const Value t170987[] = {Value(({ double t170988 = e_75047; (t170988 + y_75046); })), Value(6.0)}; call(G.mod2_1706, undefined, t170987, uint32_t(2)); }), (white2_75037 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_75049 - 3.0))}; call(G.grow2_1693, undefined, t170984, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t170989 = P14_75035; ({ const Value t170990[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_75039, Value(false)}; invoke(t170989, NM(129), SITE(113401), t170990, uint32_t(3)); }); });
(void)({ const Value t170991 = P14_75035; ({ const Value t170992[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_75039, Value(false)}; invoke(t170991, NM(129), SITE(113402), t170992, uint32_t(3)); }); });
Value l_75042 = Value(array()); double n3_75043 = 7.0;
{ double e_75050 = 0.0;
for (; (e_75050 <= n3_75043); (e_75050 = (e_75050 + 1.0))) {
{
double u_75051 = (e_75050 / n3_75043);
(void)({ const Value t170994 = l_75042; ({ const Value t170995[] = {listed({listed({Value(((-30.0) + (25.0 * u_75051))), Value(((62.0 * u_75051) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_75051))), Value(((62.0 * u_75051) + 6.0))})})}; invoke(t170994, NM(5), SITE(113403), t170995, uint32_t(1)); }); });
}
} }
(void)({ const Value t170996 = P14_75035; ({ const Value t170997[] = {l_75042, ({ const Value t170998[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_75036, undefined, t170998, uint32_t(1)); }), Value(1.0)}; invoke(t170996, NM(372), SITE(113404), t170997, uint32_t(3)); }); });
(void)({ const Value t170999 = P14_75035; ({ const Value t171000[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_75034, NM(92), SITE(113405)), Value(0.7)}; invoke(t170999, NM(372), SITE(113406), t171000, uint32_t(3)); }); });
{ double e_75052 = 0.0;
for (; (e_75052 < 9.0); (e_75052 = (e_75052 + 1.0))) {
{
double u_75053 = Jmod(({ double t171002 = (num(get(K_75032, NM(90), SITE(113407))) * 0.008); (t171002 + (e_75052 / 9.0)); }), 1.0);
(void)({ const Value t171003 = P14_75035; ({ const Value t171004[] = {Value(((-31.0) + (25.0 * u_75053))), Value(((62.0 * u_75053) + 2.4)), Value(1.8), Value(1.4), ({ const Value t171005[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_75036, undefined, t171005, uint32_t(1)); }), Value(false)}; invoke(t171003, NM(259), SITE(113408), t171004, uint32_t(6)); }); });
}
} }
(void)({ const Value t171006 = P14_75035; ({ const Value t171007[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t171008[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_75036, undefined, t171008, uint32_t(1)); })}; invoke(t171006, NM(259), SITE(113409), t171007, uint32_t(5)); }); });
(void)({ const Value t171009 = P14_75035; ({ const Value t171010[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t171011[] = {(white2_75037 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_75036, undefined, t171011, uint32_t(1)); })}; invoke(t171009, NM(129), SITE(113410), t171010, uint32_t(2)); }); });
if ((white2_75037 && less(get(get(K_75032, NM(97), SITE(113411)), NM(389), SITE(113412)), Value(0.3), 1))) {
{ double e_75054 = 0.0;
for (; (e_75054 < 14.0); (e_75054 = (e_75054 + 1.0))) {
{
const Value t171014 = listOf(({ Value t171013 = get(K_75032, NM(90), SITE(113413)); f23(t171013, Value(0.022), Value(e_75054), Value(47.0)); })); Value u_75055 = element(t171014, 0.0); Value r_75056 = element(t171014, 1.0); double a2_75057 = ({ double t171015 = (num(u_75055) * 10.0); Jmin(Jmin(1.0, t171015), ((1.0 - num(u_75055)) * 10.0)); });
(void)({ const Value t171016 = P14_75035; ({ const Value t171017[] = {({ Value t171024 = ({ const Value t171018[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t171019[] = {Value(1.0)}; call(r_75056, undefined, t171019, uint32_t(1)); }))))), u_75055}; call(G.mix_25, undefined, t171018, uint32_t(3)); }); add(t171024, Value(({ double t171023 = (2.5 + (3.0 * num(({ const Value t171020[] = {Value(2.0)}; call(r_75056, undefined, t171020, uint32_t(1)); })))); (t171023 * std::sin(({ double t171022 = (num(u_75055) * (24.0 + (12.0 * num(({ const Value t171021[] = {Value(3.0)}; call(r_75056, undefined, t171021, uint32_t(1)); }))))); (t171022 + e_75054); }))); }))); }), Value((58.0 - (56.0 * num(u_75055)))), Value(0.7), ({ const Value t171025 = K_75032; ({ const Value t171026[] = {({ const Value t171027 = K_75032; ({ const Value t171028[] = {get(({ const Value t171029 = K_75032; ({ const Value t171030[] = {Value(e_75054)}; invoke(t171029, NM(466), SITE(113414), t171030, uint32_t(1)); }); }), NM(116), SITE(113415))}; invoke(t171027, NM(1448), SITE(113416), t171028, uint32_t(1)); }); }), Value(a2_75057)}; invoke(t171025, NM(359), SITE(113417), t171026, uint32_t(2)); }); }), Value(false)}; invoke(t171016, NM(130), SITE(113418), t171017, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t171031[] = {K_75032}; call(G.eve_1652, undefined, t171031, uint32_t(1)); }), Value(0.2), 1) && white2_75037) && less(({ const Value t171032[] = {K_75032}; call(G.hourOf_1641, undefined, t171032, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t171033[] = {K_75032}; call(G.hourOf_1641, undefined, t171033, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_75058 = 0.0;
for (; (e_75058 < 7.0); (e_75058 = (e_75058 + 1.0))) {
(void)({ const Value t171035 = T4_75034; ({ const Value t171036[] = {({ const Value t171037 = P14_75035; ({ const Value t171038[] = {Value(((-28.0) + (4.0 * e_75058)))}; invoke(t171037, NM(300), SITE(113419), t171038, uint32_t(1)); }); }), ({ const Value t171039 = P14_75035; ({ const Value t171040[] = {Value((6.0 + (9.0 * e_75058)))}; invoke(t171039, NM(367), SITE(113420), t171040, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t171035, NM(351), SITE(113421), t171036, uint32_t(4)); }); });
} }
}
return undefined;
}
// g 99777
double f12450(double x_75044) { 
return (((66.0 * std::exp((-Jpow(((x_75044 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_75044 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// cyclepark 100580
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value K_75553 = c[0]; Value q2_75554 = c[1]; Value T4_75555 = c[2]; 
Value P14_75556 = ({ const Value t172372[] = {K_75553, T4_75555}; call(G.at7_3092, undefined, t172372, uint32_t(2)); }); Value f3_75557 = ({ const Value t172373[] = {K_75553}; call(G.near6_1563, undefined, t172373, uint32_t(1)); }); double n3_75558 = 7.0; const Value t172374 = K_75553; needObject(t172374); Value c2_75559 = get(t172374, NM(127), SITE(114167));
(void)({ const Value t172375 = T4_75555; ({ const Value t172376[] = {get(T4_75555, NM(0), SITE(114168)), get(T4_75555, NM(33), SITE(114169)), Value(2.6)}; invoke(t172375, NM(82), SITE(114170), t172376, uint32_t(3)); }); });
{ double e_75560 = 0.0;
for (; (e_75560 < n3_75558); (e_75560 = (e_75560 + 1.0))) {
{
double a2_75561 = ((e_75560 - (n3_75558 / 2.0)) * 0.8); Value col_75562 = ({ const Value t172378[] = {({ Value t172381 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t172381, ({ const Value t172379[] = {({ Value t172380 = get(q2_75554, NM(302), SITE(114171)); add(t172380, Value(e_75560)); }), Value(5.0)}; call(G.mod2_1706, undefined, t172379, uint32_t(2)); })); })}; call(f3_75557, undefined, t172378, uint32_t(1)); });
(void)({ const Value t172382 = c2_75559; invoke(t172382, NM(148), SITE(114172), nullptr, uint32_t(0)); });
for (Walk t172383(listed({Value((-0.28)), Value(0.28)})); t172383.next();) { Value w_75563 = t172383.now();
{
(void)({ const Value t172384 = c2_75559; ({ const Value t172385[] = {({ Value t172388 = ({ const Value t172386 = P14_75556; ({ const Value t172387[] = {add(Value(a2_75561), w_75563)}; invoke(t172386, NM(300), SITE(114173), t172387, uint32_t(1)); }); }); add(t172388, Value((0.2 * num(get(P14_75556, NM(361), SITE(114174)))))); }), ({ const Value t172389 = P14_75556; ({ const Value t172390[] = {Value(0.33)}; invoke(t172389, NM(367), SITE(114175), t172390, uint32_t(1)); }); })}; invoke(t172384, NM(149), SITE(114176), t172385, uint32_t(2)); }); });
(void)({ const Value t172391 = c2_75559; ({ const Value t172392[] = {({ const Value t172393 = P14_75556; ({ const Value t172394[] = {add(Value(a2_75561), w_75563)}; invoke(t172393, NM(300), SITE(114177), t172394, uint32_t(1)); }); }), ({ const Value t172395 = P14_75556; ({ const Value t172396[] = {Value(0.33)}; invoke(t172395, NM(367), SITE(114178), t172396, uint32_t(1)); }); }), Value((0.2 * num(get(P14_75556, NM(361), SITE(114179))))), Value((0.33 * num(get(P14_75556, NM(361), SITE(114180))))), Value(0.0), Value(0.0), Value(G.TAU34_1631)}; invoke(t172391, NM(170), SITE(114181), t172392, uint32_t(7)); }); });
}
}
(void)({ const Value t172398 = ({ const Value t172397[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_75557, undefined, t172397, uint32_t(1)); }); set(c2_75559, NM(146), t172398, SITE(114182)); t172398; });
(void)({ const double t172399 = 1.0; set(c2_75559, NM(147), Value(t172399), SITE(114183)); t172399; });
(void)({ const Value t172400 = c2_75559; invoke(t172400, NM(150), SITE(114184), nullptr, uint32_t(0)); });
(void)({ const Value t172401 = P14_75556; ({ const Value t172402[] = {listed({listed({listed({Value((a2_75561 - 0.28)), Value(0.33)}), listed({Value((a2_75561 - 0.1)), Value(0.74)}), listed({Value((a2_75561 + 0.22)), Value(0.74)}), listed({Value((a2_75561 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_75561 + 0.2)), Value(0.74)}), listed({Value((a2_75561 + 0.18)), Value(1.02)}), listed({Value((a2_75561 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_75561 - 0.12)), Value(0.74)}), listed({Value((a2_75561 - 0.14)), Value(0.92)}), listed({Value((a2_75561 - 0.24)), Value(0.92)})})}), col_75562, Value(1.3)}; invoke(t172401, NM(372), SITE(114185), t172402, uint32_t(3)); }); });
(void)({ const Value t172403 = P14_75556; ({ const Value t172404[] = {Value((a2_75561 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t172405[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_75557, undefined, t172405, uint32_t(1)); }), Value(false)}; invoke(t172403, NM(259), SITE(114186), t172404, uint32_t(6)); }); });
}
} }
return undefined;
}
// one7 100774
Value f12554(Value X_75697, Value d_75698, Value u_75699, Value K_75693, Value q2_75694, Value T4_75695) { Globals& G = *now_; 
Value P14_75700 = ({ const Value t172833[] = {K_75693, ({ const Value t172834 = K_75693; ({ const Value t172835[] = {X_75697, get(q2_75694, NM(298), SITE(114446))}; invoke(t172834, NM(419), SITE(114447), t172835, uint32_t(2)); }); }), ({ const Value t172836 = K_75693; ({ const Value t172837[] = {({ const Value t172838 = get(K_75693, NM(308), SITE(114448)); ({ const Value t172839[] = {X_75697}; invoke(t172838, NM(481), SITE(114449), t172839, uint32_t(1)); }); }), get(q2_75694, NM(298), SITE(114450))}; invoke(t172836, NM(420), SITE(114451), t172837, uint32_t(2)); }); }), get(T4_75695, NM(361), SITE(114452)), get(T4_75695, NM(365), SITE(114453)), d_75698}; call(G.pen4_1643, undefined, t172833, uint32_t(6)); }); Value f3_75701 = ({ const Value t172840[] = {K_75693}; call(G.near6_1563, undefined, t172840, uint32_t(1)); }); const Value t172841 = K_75693; needObject(t172841); Value c2_75702 = get(t172841, NM(127), SITE(114454));
(void)({ const double t172842 = 0.9; set(c2_75702, NM(147), Value(t172842), SITE(114455)); t172842; });
(void)({ const Value t172843 = P14_75700; ({ const Value t172844[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t172845[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_75701, undefined, t172845, uint32_t(1)); })}; invoke(t172843, NM(596), SITE(114456), t172844, uint32_t(2)); }); });
(void)({ const Value t172846 = P14_75700; ({ const Value t172847[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t172848[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_75701, undefined, t172848, uint32_t(1)); })}; invoke(t172846, NM(259), SITE(114457), t172847, uint32_t(5)); }); });
(void)({ const Value t172849 = get(K_75693, NM(127), SITE(114458)); invoke(t172849, NM(54), SITE(114459), nullptr, uint32_t(0)); });
(void)({ const Value t172850 = get(K_75693, NM(127), SITE(114460)); ({ const Value t172851[] = {Value(0.0), Value(((-0.5) * num(get(T4_75695, NM(361), SITE(114461)))))}; invoke(t172850, NM(120), SITE(114462), t172851, uint32_t(2)); }); });
(void)({ const Value t172852 = K_75693; ({ const Value t172853[] = {Value((num(X_75697) - (num(d_75698) * 0.62))), get(q2_75694, NM(298), SITE(114463)), ({ Obj* t172854 = object(5); copyInto(t172854, ({ const Value t172855 = K_75693; ({ const Value t172856[] = {get(q2_75694, NM(302), SITE(114464))}; invoke(t172855, NM(466), SITE(114465), t172856, uint32_t(1)); }); })); t172854->put(NM(116), ({ const Value t172857[] = {({ Value t172859 = G.SILK2_3094; element(t172859, ({ const Value t172858[] = {get(q2_75694, NM(302), SITE(114466)), Value(6.0)}; call(G.mod2_1706, undefined, t172858, uint32_t(2)); })); })}; call(G.hex4_3093, undefined, t172857, uint32_t(1)); })); t172854->put(NM(115), ({ const Value t172860[] = {({ Value t172862 = G.SILK2_3094; element(t172862, ({ const Value t172861[] = {get(q2_75694, NM(302), SITE(114467)), Value(6.0)}; call(G.mod2_1706, undefined, t172861, uint32_t(2)); })); })}; call(G.hex4_3093, undefined, t172860, uint32_t(1)); })); t172854->put(NM(94), TX(877)); t172854->put(NM(121), d_75698); Value{t172854}; })}; invoke(t172852, NM(312), SITE(114468), t172853, uint32_t(3)); }); });
(void)({ const Value t172863 = get(K_75693, NM(127), SITE(114469)); invoke(t172863, NM(61), SITE(114470), nullptr, uint32_t(0)); });
(void)({ const Value t172865 = ({ const Value t172864[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_75701, undefined, t172864, uint32_t(1)); }); set(c2_75702, NM(146), t172865, SITE(114471)); t172865; });
(void)({ const double t172866 = Jmax(1.2, (0.07 * num(get(P14_75700, NM(361), SITE(114472))))); set(c2_75702, NM(147), Value(t172866), SITE(114473)); t172866; });
(void)({ const Value t172867 = c2_75702; invoke(t172867, NM(148), SITE(114474), nullptr, uint32_t(0)); });
(void)({ const Value t172868 = c2_75702; ({ const Value t172869[] = {({ const Value t172870 = P14_75700; ({ const Value t172871[] = {Value((-0.85))}; invoke(t172870, NM(300), SITE(114475), t172871, uint32_t(1)); }); }), ({ const Value t172872 = P14_75700; ({ const Value t172873[] = {Value(0.55)}; invoke(t172872, NM(367), SITE(114476), t172873, uint32_t(1)); }); }), Value((0.55 * num(get(P14_75700, NM(361), SITE(114477))))), Value(0.0), Value(G.TAU34_1631)}; invoke(t172868, NM(162), SITE(114478), t172869, uint32_t(5)); }); });
{ double e_75703 = 0.0;
for (; (e_75703 < 4.0); (e_75703 = (e_75703 + 1.0))) {
{
double a2_75704 = ({ double t172875 = ((num(u_75699) / 0.55) * num(d_75698)); (t172875 + ((e_75703 * M_PI) / 4.0)); });
(void)({ const Value t172876 = c2_75702; ({ const Value t172877[] = {({ Value t172880 = ({ const Value t172878 = P14_75700; ({ const Value t172879[] = {Value((-0.85))}; invoke(t172878, NM(300), SITE(114479), t172879, uint32_t(1)); }); }); add(t172880, Value(((std::cos(a2_75704) * 0.55) * num(get(P14_75700, NM(361), SITE(114480)))))); }), ({ Value t172883 = ({ const Value t172881 = P14_75700; ({ const Value t172882[] = {Value(0.55)}; invoke(t172881, NM(367), SITE(114481), t172882, uint32_t(1)); }); }); add(t172883, Value(((std::sin(a2_75704) * 0.55) * num(get(P14_75700, NM(361), SITE(114482)))))); })}; invoke(t172876, NM(149), SITE(114483), t172877, uint32_t(2)); }); });
(void)({ const Value t172884 = c2_75702; ({ const Value t172885[] = {Value(({ Value t172888 = ({ const Value t172886 = P14_75700; ({ const Value t172887[] = {Value((-0.85))}; invoke(t172886, NM(300), SITE(114484), t172887, uint32_t(1)); }); }); (num(t172888) - ((std::cos(a2_75704) * 0.55) * num(get(P14_75700, NM(361), SITE(114485))))); })), Value(({ Value t172891 = ({ const Value t172889 = P14_75700; ({ const Value t172890[] = {Value(0.55)}; invoke(t172889, NM(367), SITE(114486), t172890, uint32_t(1)); }); }); (num(t172891) - ((std::sin(a2_75704) * 0.55) * num(get(P14_75700, NM(361), SITE(114487))))); }))}; invoke(t172884, NM(62), SITE(114488), t172885, uint32_t(2)); }); });
}
} }
(void)({ const Value t172892 = c2_75702; invoke(t172892, NM(150), SITE(114489), nullptr, uint32_t(0)); });
(void)({ const Value t172893 = P14_75700; ({ const Value t172894[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t172895[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_75701, undefined, t172895, uint32_t(1)); }), Value(1.8)}; invoke(t172893, NM(372), SITE(114490), t172894, uint32_t(3)); }); });
(void)({ const Value t172896 = K_75693; ({ const Value t172897[] = {add(X_75697, Value((num(d_75698) * 1.2))), get(q2_75694, NM(298), SITE(114491)), ({ Obj* t172898 = object(8); copyInto(t172898, ({ const Value t172899 = K_75693; ({ const Value t172900[] = {add(get(q2_75694, NM(302), SITE(114492)), Value(1.0))}; invoke(t172899, NM(466), SITE(114493), t172900, uint32_t(1)); }); })); t172898->put(NM(116), TX(7981)); t172898->put(NM(115), TX(7275)); t172898->put(NM(183), Value(2.0)); t172898->put(NM(168), TX(7982)); t172898->put(NM(121), d_75698); t172898->put(NM(93), Value(((num(u_75699) / 0.9) * M_PI))); t172898->put(NM(100), Value(1.0)); Value{t172898}; })}; invoke(t172896, NM(312), SITE(114494), t172897, uint32_t(3)); }); });
return undefined;
}
Value w12554(const Call& c) { (void)c; const Value K_75693 = c.fn->held_()[0]; const Value q2_75694 = c.fn->held_()[1]; const Value T4_75695 = c.fn->held_()[2]; return Value(f12554(c[0], c[1], c[2], K_75693, q2_75694, T4_75695)); }
// deerpark 100982
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K_75842 = c[0]; Value q2_75843 = c[1]; Value T4_75844 = c[2]; 
double n3_75845 = (3.0 + double(i32((num(({ const Value t173280 = T4_75844; ({ const Value t173281[] = {Value(1.0)}; invoke(t173280, NM(313), SITE(114693), t173281, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_75848 = 0.0;
for (; (j_75848 < n3_75845); (j_75848 = (j_75848 + 1.0))) {
(void)({ const Value t173283 = K_75842; ({ const Value t173284[] = {TX(7993), ({ Value t173285 = get(q2_75843, NM(283), SITE(114694)); add(t173285, Value(((j_75848 - (n3_75845 / 2.0)) * 1.9))); }), Value(({ Value t173286 = get(q2_75843, NM(298), SITE(114695)); (num(t173286) - (0.4 * double(i32(j_75848) & i32(1.0)))); })), made(SHAPE(1855), {Value((truthy(double(i32(j_75848) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t173287 = T4_75844; ({ const Value t173288[] = {Value((5.0 + j_75848))}; invoke(t173287, NM(313), SITE(114696), t173288, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(7996), TX(7995), Value(((Jmod(j_75848, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t173289 = (num(get(K_75842, NM(90), SITE(114697))) * 3.0); (t173289 + j_75848); }))})}; invoke(t173283, NM(923), SITE(114698), t173284, uint32_t(4)); }); });
} }
(void)({ const Value t173290 = K_75842; ({ const Value t173291[] = {add(add(get(q2_75843, NM(283), SITE(114699)), Value((n3_75845 * 0.95))), Value(0.6)), get(q2_75843, NM(298), SITE(114700)), ({ Obj* t173292 = object(3); copyInto(t173292, ({ const Value t173293 = K_75842; ({ const Value t173294[] = {get(q2_75843, NM(302), SITE(114701))}; invoke(t173293, NM(466), SITE(114702), t173294, uint32_t(1)); }); })); t173292->put(NM(94), TX(670)); t173292->put(NM(121), Value((-1.0))); Value{t173292}; })}; invoke(t173290, NM(312), SITE(114703), t173291, uint32_t(3)); }); });
Value P14_75846 = ({ const Value t173295[] = {K_75842, T4_75844}; call(G.at7_3092, undefined, t173295, uint32_t(2)); }); Value f3_75847 = ({ const Value t173296[] = {K_75842}; call(G.near6_1563, undefined, t173296, uint32_t(1)); });
(void)({ const Value t173297 = P14_75846; ({ const Value t173298[] = {Value((n3_75845 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t173299[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_75847, undefined, t173299, uint32_t(1)); })}; invoke(t173297, NM(259), SITE(114704), t173298, uint32_t(5)); }); });
(void)({ const Value t173300 = P14_75846; ({ const Value t173301[] = {TX(7997), Value((n3_75845 + 1.5)), Value(0.9), Value(0.3), ({ const Value t173302[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_75847, undefined, t173302, uint32_t(1)); })}; invoke(t173300, NM(60), SITE(114705), t173301, uint32_t(5)); }); });
(void)({ const Value t173303 = P14_75846; ({ const Value t173304[] = {listed({listed({listed({Value((n3_75845 + 1.5)), Value(0.0)}), listed({Value((n3_75845 + 1.5)), Value(0.8)})})}), ({ const Value t173305[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_75847, undefined, t173305, uint32_t(1)); }), Value(1.0)}; invoke(t173303, NM(372), SITE(114706), t173304, uint32_t(3)); }); });
return undefined;
}
// map 102614
Value f12691(Value e_76360, Value yaw_76340) { Globals& G = *now_; 
return listed({({ const Value t174519[] = {Value((num(yaw_76340) - num(get(e_76360, NM(80), SITE(115601)))))}; call(G.wrap_3171, undefined, t174519, uint32_t(1)); }), Value(0.0), Value(({ Value t174520 = get(e_76360, NM(407), SITE(115602)); (num(t174520) / num(get(e_76360, NM(746), SITE(115603)))); })), Value(({ Value t174521 = get(e_76360, NM(407), SITE(115604)); (num(t174521) / num(get(e_76360, NM(349), SITE(115605)))); }))});
}
// function 102701
Value w12706(const Call& c) { (void)c;     Value n3_76408 = c[0]; 
return Value(double(i32(num(n3_76408)) | i32(0.0)));
}
// function 105272
Value w12859(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76874 = c.fn->held_()[0];   
for (Walk t176277(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t176277.next();) { Value x_76875 = t176277.now();
(void)({ const Value t176278 = P14_76874; ({ const Value t176279[] = {({ const Value t176280[] = {Value((num(x_76875) - 12.0)), Value(138.0), add(x_76875, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3204, undefined, t176280, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t176278, NM(101), SITE(116170), t176279, uint32_t(3)); }); });
}
return undefined;
}
// back 105315
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76882 = c[0]; 
(void)({ const Value t176317 = P14_76882; ({ const Value t176318[] = {({ const Value t176319[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3204, undefined, t176319, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t176317, NM(330), SITE(116181), t176318, uint32_t(4)); }); });
(void)({ const Value t176320[] = {P14_76882, ({ const Value t176321[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3204, undefined, t176321, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3247, undefined, t176320, uint32_t(5)); });
(void)({ const Value t176322 = P14_76882; ({ const Value t176323[] = {({ const Value t176324[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3204, undefined, t176324, uint32_t(5)); }), TX(1578), Value(0.14)}; invoke(t176322, NM(101), SITE(116182), t176323, uint32_t(3)); }); });
for (Walk t176325(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t176325.next();) { const Value t176326 = listOf(t176325.now()); Value x_76883 = element(t176326, 0.0); Value c2_76884 = element(t176326, 1.0);
{
(void)({ const Value t176327 = P14_76882; ({ const Value t176328[] = {({ const Value t176329[] = {listed({x_76883, Value(112.0), Value(0.0)}), listed({add(x_76883, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_76883) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3203, undefined, t176329, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t176327, NM(101), SITE(116183), t176328, uint32_t(2)); }); });
(void)({ const Value t176330 = P14_76882; ({ const Value t176331[] = {({ const Value t176332[] = {x_76883, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3205, undefined, t176332, uint32_t(4)); }), c2_76884}; invoke(t176330, NM(101), SITE(116184), t176331, uint32_t(2)); }); });
}
}
(void)({ const Value t176333[] = {P14_76882, Value(40.0), Value(58.0), TX(1434), Value(98.0), Value(88.0)}; call(G.bump2_5876, undefined, t176333, uint32_t(6)); });
(void)({ const Value t176334[] = {P14_76882, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8132), Value(true), Value(1.4), TX(2304)}; call(G.lam_5873, undefined, t176334, uint32_t(6)); });
(void)({ const Value t176335 = P14_76882; ({ const Value t176336[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t176335, NM(676), SITE(116185), t176336, uint32_t(4)); }); });
(void)({ const Value t176337 = P14_76882; ({ const Value t176338[] = {({ const Value t176339[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3204, undefined, t176339, uint32_t(5)); }), TX(22)}; invoke(t176337, NM(343), SITE(116186), t176338, uint32_t(2)); }); });
(void)({ const Value t176340 = P14_76882; ({ const Value t176341[] = {({ const Value t176342[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3204, undefined, t176342, uint32_t(5)); }), TX(2304)}; invoke(t176340, NM(101), SITE(116187), t176341, uint32_t(2)); }); });
(void)({ const Value t176343[] = {P14_76882, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3219, undefined, t176343, uint32_t(4)); });
return undefined;
}
// lid 105536
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76926 = c[0]; 
(void)({ const Value t176616 = P14_76926; ({ const Value t176617[] = {({ const Value t176618[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3204, undefined, t176618, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176616, NM(101), SITE(116271), t176617, uint32_t(3)); }); });
(void)({ const Value t176619 = P14_76926; ({ const Value t176620[] = {({ const Value t176621[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3204, undefined, t176621, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176619, NM(101), SITE(116272), t176620, uint32_t(3)); }); });
return undefined;
}
// lid 106065
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77014 = c[0]; 
(void)({ const Value t177142 = P14_77014; ({ const Value t177143[] = {({ const Value t177144[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3204, undefined, t177144, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t177142, NM(101), SITE(116406), t177143, uint32_t(2)); }); });
return undefined;
}
// back 106457
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77067 = c[0]; 
Value g_77068 = ({ const Value t177437[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3203, undefined, t177437, uint32_t(4)); });
(void)({ const Value t177438 = P14_77067; ({ const Value t177439[] = {g_77068, Value(1.4), TX(2299), Value(0.85)}; invoke(t177438, NM(330), SITE(116497), t177439, uint32_t(4)); }); });
(void)({ const Value t177440 = P14_77067; ({ const Value t177441[] = {g_77068, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t177440, NM(362), SITE(116498), t177441, uint32_t(4)); }); });
for (Walk t177442(listed({Value(0.0), Value(58.0)})); t177442.next();) { Value x_77069 = t177442.now();
{
(void)({ const Value t177443 = P14_77067; ({ const Value t177444[] = {({ const Value t177445[] = {Value((num(x_77069) - (truthy(x_77069) ? 4.0 : 0.0))), Value(120.0), add(x_77069, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3204, undefined, t177445, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t177443, NM(343), SITE(116499), t177444, uint32_t(3)); }); });
(void)({ const Value t177446 = P14_77067; ({ const Value t177447[] = {glue({TX(2295), add(x_77069, Value(4.0)), TX(8191), add(x_77069, Value(4.0)), TX(8192)}), Value(0.7), TX(1435), Value(0.5)}; invoke(t177446, NM(1710), SITE(116500), t177447, uint32_t(4)); }); });
}
}
for (Walk t177448(listed({Value(158.0), Value(214.0)})); t177448.next();) { Value y_77070 = t177448.now();
{
(void)({ const Value t177449 = P14_77067; ({ const Value t177450[] = {({ const Value t177451[] = {Value((-114.0)), y_77070, Value(114.0), add(y_77070, Value(7.0)), Value(1.0)}; call(G.bx_3204, undefined, t177451, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t177449, NM(101), SITE(116501), t177450, uint32_t(3)); }); });
(void)({ const Value t177452 = P14_77067; ({ const Value t177453[] = {glue({TX(8193), y_77070, TX(8194), y_77070}), Value(0.8), TX(1435), Value(0.45)}; invoke(t177452, NM(330), SITE(116502), t177453, uint32_t(4)); }); });
(void)({ const Value t177454 = P14_77067; ({ const Value t177455[] = {glue({TX(8193), add(y_77070, Value(7.0)), TX(8194), add(y_77070, Value(7.0))}), Value(0.6), TX(1368), Value(0.6)}; invoke(t177454, NM(330), SITE(116503), t177455, uint32_t(4)); }); });
}
}
(void)({ const Value t177456 = P14_77067; ({ const Value t177457[] = {({ const Value t177458[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3205, undefined, t177458, uint32_t(3)); }), TX(2317)}; invoke(t177456, NM(343), SITE(116504), t177457, uint32_t(2)); }); });
(void)({ const Value t177459 = P14_77067; ({ const Value t177460[] = {({ const Value t177461[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3205, undefined, t177461, uint32_t(3)); }), TX(1435)}; invoke(t177459, NM(343), SITE(116505), t177460, uint32_t(2)); }); });
(void)({ const Value t177462 = P14_77067; ({ const Value t177463[] = {({ const Value t177464[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3204, undefined, t177464, uint32_t(5)); }), TX(2317)}; invoke(t177462, NM(343), SITE(116506), t177463, uint32_t(2)); }); });
(void)({ const Value t177465 = P14_77067; ({ const Value t177466[] = {({ const Value t177467[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3204, undefined, t177467, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t177465, NM(362), SITE(116507), t177466, uint32_t(4)); }); });
(void)f4090(P14_77067, 104.0, undefined);
return undefined;
}
// L2 107076
Value w13004(const Call& c) { (void)c;   const Value P14_77203 = c.fn->held_()[0]; const Value dx_77206 = c.fn->held_()[1]; const Value y_77207 = c.fn->held_()[2]; const Value c2_77208 = c.fn->held_()[3];  Value q2_77212 = restArgs(c, 0); 
return ({ const Value t178140 = P14_77203; ({ const Value t178141[] = {add(TX(2295), ({ const Value t178144 = ({ const Value t178142 = q2_77212; ({ const Value t178143[] = {Value(function(w13005, "", 1, {dx_77206, y_77207}, 2))}; invoke(t178142, NM(41), SITE(116719), t178143, uint32_t(1)); }); }); ({ const Value t178145[] = {TX(2296)}; invoke(t178144, NM(42), SITE(116720), t178145, uint32_t(1)); }); })), Value(3.0), c2_77208, Value(1.0)}; invoke(t178140, NM(330), SITE(116721), t178141, uint32_t(4)); }); });
}
// nose 107286
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77239 = c[0]; 
(void)({ Value t178374 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4073(P14_77239, t178374, TX(35), made(SHAPE(598), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t178375 = P14_77239; ({ const Value t178376[] = {TX(8247), Value(2.4), TX(1435), Value(1.0)}; invoke(t178375, NM(330), SITE(116793), t178376, uint32_t(4)); }); });
(void)({ const Value t178377 = P14_77239; ({ const Value t178378[] = {TX(8248), Value(1.6), TX(1435), Value(1.0)}; invoke(t178377, NM(1710), SITE(116794), t178378, uint32_t(4)); }); });
for (Walk t178379(listed({Value(0.0)})); t178379.next();) { Value x_77241 = t178379.now();
(void)({ const Value t178380 = P14_77239; ({ const Value t178381[] = {({ const Value t178382[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3204, undefined, t178382, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t178380, NM(101), SITE(116795), t178381, uint32_t(3)); }); });
}
for (Walk t178383(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t178383.next();) { Value x_77242 = t178383.now();
(void)({ const Value t178384 = P14_77239; ({ const Value t178385[] = {({ const Value t178386[] = {Value((num(x_77242) - 5.0)), Value(346.0), add(x_77242, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3204, undefined, t178386, uint32_t(5)); }), TX(1437)}; invoke(t178384, NM(101), SITE(116796), t178385, uint32_t(2)); }); });
}
(void)({ Value t178388 = ({ const Value t178387[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3203, undefined, t178387, uint32_t(4)); }); f4053(P14_77239, t178388, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t178389 = P14_77239; ({ const Value t178390[] = {({ const Value t178391[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3205, undefined, t178391, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.7)}; invoke(t178389, NM(1710), SITE(116797), t178390, uint32_t(4)); }); });
(void)({ const Value t178392 = P14_77239; ({ const Value t178393[] = {TX(1738), ({ const Value t178394[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3203, undefined, t178394, uint32_t(4)); })}; invoke(t178392, NM(383), SITE(116798), t178393, uint32_t(2)); }); });
Value g_77240 = ({ const Value t178395[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t178395, uint32_t(7)); });
(void)({ const Value t178396[] = {P14_77239, g_77240, Value(74.0), Value(105.0)}; call(G.hole2_3229, undefined, t178396, uint32_t(4)); });
(void)({ const Value t178397[] = {P14_77239, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2336), Value(0.7), Value(2.0)}; call(G.slats_3228, undefined, t178397, uint32_t(9)); });
(void)({ const Value t178398 = P14_77239; ({ const Value t178399[] = {g_77240, Value(1.2), TX(2336), Value(0.9)}; invoke(t178398, NM(330), SITE(116799), t178399, uint32_t(4)); }); });
(void)({ const Value t178400[] = {P14_77239, Value(36.0), Value(66.0), TX(1457), Value(126.0), Value(121.0)}; call(G.bump2_5876, undefined, t178400, uint32_t(6)); });
(void)({ const Value t178401 = P14_77239; ({ const Value t178402[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t178401, NM(676), SITE(116800), t178402, uint32_t(4)); }); });
(void)({ const Value t178403 = P14_77239; ({ const Value t178404[] = {({ const Value t178405[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3205, undefined, t178405, uint32_t(4)); }), TX(1435)}; invoke(t178403, NM(343), SITE(116801), t178404, uint32_t(2)); }); });
(void)f4065(P14_77239, 94.0, 50.0, 4.4);
return undefined;
}
// function 107930
Value w13055(const Call& c) { (void)c;     Value __77382 = c[0]; Value i_77383 = c[1]; 
return Value(double(i32(num(i_77383)) & i32(1.0)));
}
// rear 109353
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77658 = c[0]; 
Value B8_77659 = ({ const Value t181308[] = {G.S32_3343, TX(8630)}; call(G.hull4_3335, undefined, t181308, uint32_t(2)); });
(void)({ const Value t181309 = P14_77658; ({ const Value t181310[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t181309, NM(650), SITE(117768), t181310, uint32_t(3)); }); });
(void)({ const Value t181311 = P14_77658; ({ const Value t181312[] = {({ const Value t181313[] = {TX(8631)}; call(G.m_3334, undefined, t181313, uint32_t(1)); }), TX(1435)}; invoke(t181311, NM(101), SITE(117769), t181312, uint32_t(2)); }); });
(void)({ const Value t181314 = P14_77658; ({ const Value t181315[] = {B8_77659}; invoke(t181314, NM(101), SITE(117770), t181315, uint32_t(1)); }); });
(void)({ const Value t181316[] = {P14_77658, B8_77659, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3338, undefined, t181316, uint32_t(6)); });
(void)({ const Value t181317[] = {P14_77658, B8_77659, Value(100.0), Value(117.0), TX(1368), Value(0.12)}; call(G.band3_3339, undefined, t181317, uint32_t(6)); });
(void)({ const Value t181318 = P14_77658; ({ const Value t181319[] = {({ const Value t181320[] = {TX(8632)}; call(G.s_3333, undefined, t181320, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.5), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.32)})})}; invoke(t181318, NM(1711), SITE(117771), t181319, uint32_t(4)); }); });
Value K_77660 = ({ const Value t181321[] = {TX(8633)}; call(G.m_3334, undefined, t181321, uint32_t(1)); });
(void)({ const Value t181322 = P14_77658; ({ const Value t181323[] = {K_77660, TX(1435)}; invoke(t181322, NM(101), SITE(117772), t181323, uint32_t(2)); }); });
(void)({ const Value t181324 = P14_77658; ({ const Value t181325[] = {K_77660, Value(0.4), TX(2299), Value(0.8)}; invoke(t181324, NM(330), SITE(117773), t181325, uint32_t(4)); }); });
{ double i_77665 = 0.0;
for (; (i_77665 < 5.0); (i_77665 = (i_77665 + 1.0))) {
{
double y_77666 = (90.8 + (i_77665 * 3.6)); double x_77667 = (34.0 + (i_77665 * 0.4)); Value L3_77668 = ({ const Value t181327[] = {glue({TX(8634), Value(y_77666), TX(8410), Value(x_77667), TX(25), Value((y_77666 - 0.1)), TX(8410), Value((47.4 + (i_77665 * 0.3))), TX(25), Value((y_77666 - 1.0)), TX(8410), Value((48.0 + (i_77665 * 0.3))), TX(25), Value((y_77666 + 1.0)), TX(8410), Value(x_77667), TX(25), Value((y_77666 + 2.3)), TX(8635), Value((y_77666 + 2.5)), TX(1408)})}; call(G.m_3334, undefined, t181327, uint32_t(1)); });
(void)({ const Value t181328 = P14_77658; ({ const Value t181329[] = {L3_77668, Value(y_77666), Value((y_77666 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t181328, NM(362), SITE(117774), t181329, uint32_t(4)); }); });
(void)({ const Value t181330 = P14_77658; ({ const Value t181331[] = {glue({TX(2295), Value(x_77667), TX(25), Value(y_77666), TX(2296), Value(x_77667), TX(25), Value((y_77666 + 2.3))}), Value(0.3), TX(1435), Value(0.8)}; invoke(t181330, NM(1710), SITE(117775), t181331, uint32_t(4)); }); });
}
} }
(void)({ const Value t181332 = P14_77658; ({ const Value t181333[] = {({ const Value t181334[] = {TX(8636)}; call(G.s_3333, undefined, t181334, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t181332, NM(1711), SITE(117776), t181333, uint32_t(4)); }); });
Value L2_77661 = ({ const Value t181335[] = {TX(8637)}; call(G.m_3334, undefined, t181335, uint32_t(1)); });
(void)({ const Value t181336 = P14_77658; ({ const Value t181337[] = {L2_77661}; invoke(t181336, NM(101), SITE(117777), t181337, uint32_t(1)); }); });
(void)({ const Value t181338 = P14_77658; ({ const Value t181339[] = {L2_77661, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.7), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t181338, NM(362), SITE(117778), t181339, uint32_t(4)); }); });
(void)({ const Value t181340 = P14_77658; ({ const Value t181341[] = {TX(8638), Value(0.5), TX(2299), Value(0.85)}; invoke(t181340, NM(1710), SITE(117779), t181341, uint32_t(4)); }); });
(void)({ const Value t181342 = P14_77658; ({ const Value t181343[] = {({ const Value t181344[] = {TX(8639)}; call(G.s_3333, undefined, t181344, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t181342, NM(330), SITE(117780), t181343, uint32_t(4)); }); });
(void)({ const Value t181345 = P14_77658; ({ const Value t181346[] = {({ const Value t181347[] = {TX(8640)}; call(G.m_3334, undefined, t181347, uint32_t(1)); }), TX(1435)}; invoke(t181345, NM(101), SITE(117781), t181346, uint32_t(2)); }); });
(void)({ const Value t181348 = P14_77658; ({ const Value t181349[] = {TX(1432), ({ const Value t181350[] = {TX(8641)}; call(G.m_3334, undefined, t181350, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t181348, NM(383), SITE(117782), t181349, uint32_t(3)); }); });
Value G14_77662 = ({ const Value t181351[] = {TX(8642)}; call(G.m_3334, undefined, t181351, uint32_t(1)); });
(void)({ const Value t181352 = P14_77658; ({ const Value t181353[] = {G14_77662, TX(1435)}; invoke(t181352, NM(101), SITE(117783), t181353, uint32_t(2)); }); });
(void)({ const Value t181354 = P14_77658; ({ const Value t181355[] = {G14_77662, Value(0.4), TX(2299), Value(0.8)}; invoke(t181354, NM(330), SITE(117784), t181355, uint32_t(4)); }); });
{ double r_77669 = 0.0;
for (; (r_77669 < 4.0); (r_77669 = (r_77669 + 1.0))) {
{ double q2_77670 = 0.0;
for (; (q2_77670 < 18.0); (q2_77670 = (q2_77670 + 1.0))) {
{
double x_77671 = (q2_77670 * 4.4); double y_77672 = ({ double t181358 = (68.4 + (r_77669 * 2.7)); (t181358 + (truthy(double(i32(q2_77670) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_77672 < (70.8 - (Jmax(0.0, (x_77671 - 40.0)) * 0.27))) || (x_77671 > (74.5 - (Jmax(0.0, (y_77672 - 70.0)) * 1.1)))) || (y_77672 > (77.4 - (Jmax(0.0, (x_77671 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t181359 = P14_77658; const Value t181360 = element(t181359, (truthy(x_77671) ? TX(8025) : TX(6147))); ({ const Value t181361[] = {glue({TX(2295), Value((x_77671 - 1.6)), TX(25), Value((y_77672 + 1.35)), TX(2296), Value((x_77671 + 1.6)), TX(25), Value((y_77672 + 1.35)), TX(2296), Value((x_77671 + 2.8)), TX(25), Value(y_77672), TX(2296), Value((x_77671 + 1.6)), TX(25), Value((y_77672 - 1.35)), TX(2296), Value((x_77671 - 1.6)), TX(25), Value((y_77672 - 1.35)), TX(2296), Value((x_77671 - 2.8)), TX(25), Value(y_77672), TX(2297)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t181360, t181359, t181361, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t181362 = P14_77658; ({ const Value t181363[] = {({ const Value t181364[] = {TX(8643)}; call(G.s_3333, undefined, t181364, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t181362, NM(1710), SITE(117785), t181363, uint32_t(4)); }); });
(void)({ const Value t181365 = P14_77658; ({ const Value t181366[] = {({ const Value t181367[] = {TX(8644)}; call(G.s_3333, undefined, t181367, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t181365, NM(343), SITE(117786), t181366, uint32_t(2)); }); });
(void)({ const Value t181368 = P14_77658; ({ const Value t181369[] = {({ const Value t181370[] = {TX(8644)}; call(G.s_3333, undefined, t181370, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t181368, NM(1711), SITE(117787), t181369, uint32_t(4)); }); });
(void)({ const Value t181371 = P14_77658; ({ const Value t181372[] = {TX(2329), ({ const Value t181373[] = {TX(8645)}; call(G.s_3333, undefined, t181373, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t181371, NM(383), SITE(117788), t181372, uint32_t(3)); }); });
(void)({ const Value t181374 = P14_77658; ({ const Value t181375[] = {TX(1738), ({ const Value t181376[] = {TX(8646)}; call(G.s_3333, undefined, t181376, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t181374, NM(383), SITE(117789), t181375, uint32_t(3)); }); });
(void)({ const Value t181377 = P14_77658; ({ const Value t181378[] = {TX(23), ({ const Value t181379[] = {TX(8647)}; call(G.s_3333, undefined, t181379, uint32_t(1)); })}; invoke(t181377, NM(383), SITE(117790), t181378, uint32_t(2)); }); });
(void)({ const Value t181380 = P14_77658; ({ const Value t181381[] = {({ const Value t181382[] = {TX(8647)}; call(G.s_3333, undefined, t181382, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8043), Value(0.6)}), listed({Value(0.5), TX(8043), Value(0.0)}), listed({Value(1.0), TX(8043), Value(0.45)})})}; invoke(t181380, NM(1711), SITE(117791), t181381, uint32_t(4)); }); });
(void)({ const Value t181383 = P14_77658; ({ const Value t181384[] = {({ const Value t181385[] = {TX(8648)}; call(G.s_3333, undefined, t181385, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1427), Value(0.16)})})}; invoke(t181383, NM(1711), SITE(117792), t181384, uint32_t(4)); }); });
(void)({ const Value t181386 = P14_77658; ({ const Value t181387[] = {({ const Value t181388[] = {TX(8649)}; call(G.s_3333, undefined, t181388, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1427), Value(0.06)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t181386, NM(1711), SITE(117793), t181387, uint32_t(4)); }); });
(void)({ const Value t181389[] = {P14_77658, B8_77659, Value(55.0), Value(68.0), TX(1368), Value(0.22)}; call(G.band3_3339, undefined, t181389, uint32_t(6)); });
(void)({ const Value t181390 = P14_77658; ({ const Value t181391[] = {({ const Value t181392[] = {TX(8650)}; call(G.s_3333, undefined, t181392, uint32_t(1)); }), Value(0.4), TX(1368), Value(0.55)}; invoke(t181390, NM(330), SITE(117794), t181391, uint32_t(4)); }); });
(void)({ const Value t181393 = P14_77658; ({ const Value t181394[] = {({ const Value t181395[] = {TX(8651)}; call(G.s_3333, undefined, t181395, uint32_t(1)); }), TX(8043)}; invoke(t181393, NM(343), SITE(117795), t181394, uint32_t(2)); }); });
(void)({ const Value t181396 = P14_77658; ({ const Value t181397[] = {({ const Value t181398[] = {TX(8651)}; call(G.s_3333, undefined, t181398, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t181396, NM(1710), SITE(117796), t181397, uint32_t(4)); }); });
Value D9_77663 = ({ const Value t181399[] = {TX(8652)}; call(G.m_3334, undefined, t181399, uint32_t(1)); });
(void)({ const Value t181400 = P14_77658; ({ const Value t181401[] = {D9_77663, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t181400, NM(101), SITE(117797), t181401, uint32_t(2)); }); });
(void)({ const Value t181402 = P14_77658; ({ const Value t181403[] = {D9_77663, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.55), TX(1435), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t181402, NM(362), SITE(117798), t181403, uint32_t(4)); }); });
(void)({ const Value t181404 = P14_77658; ({ const Value t181405[] = {({ const Value t181406[] = {TX(8653)}; call(G.s_3333, undefined, t181406, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t181404, NM(330), SITE(117799), t181405, uint32_t(4)); }); });
(void)({ const Value t181407 = P14_77658; ({ const Value t181408[] = {({ const Value t181409[] = {TX(8654)}; call(G.s_3333, undefined, t181409, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t181407, NM(1710), SITE(117800), t181408, uint32_t(4)); }); });
(void)({ const Value t181410 = P14_77658; ({ const Value t181411[] = {({ const Value t181412[] = {TX(8655)}; call(G.m_3334, undefined, t181412, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t181410, NM(101), SITE(117801), t181411, uint32_t(2)); }); });
(void)({ const Value t181413 = P14_77658; ({ const Value t181414[] = {({ const Value t181415[] = {TX(8656)}; call(G.m_3334, undefined, t181415, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t181413, NM(362), SITE(117802), t181414, uint32_t(4)); }); });
(void)({ const Value t181416 = P14_77658; ({ const Value t181417[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t181416, NM(676), SITE(117803), t181417, uint32_t(4)); }); });
(void)({ const Value t181418 = P14_77658; ({ const Value t181419[] = {({ const Value t181420[] = {TX(8657)}; call(G.s_3333, undefined, t181420, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181418, NM(343), SITE(117804), t181419, uint32_t(2)); }); });
(void)({ const Value t181421 = P14_77658; ({ const Value t181422[] = {({ const Value t181423[] = {TX(8657)}; call(G.s_3333, undefined, t181423, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t181421, NM(1711), SITE(117805), t181422, uint32_t(4)); }); });
(void)({ const Value t181424 = P14_77658; ({ const Value t181425[] = {({ const Value t181426[] = {TX(8658)}; call(G.s_3333, undefined, t181426, uint32_t(1)); }), TX(1435)}; invoke(t181424, NM(343), SITE(117806), t181425, uint32_t(2)); }); });
(void)({ const Value t181427 = P14_77658; ({ const Value t181428[] = {({ const Value t181429[] = {TX(8659)}; call(G.s_3333, undefined, t181429, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t181427, NM(1710), SITE(117807), t181428, uint32_t(4)); }); });
(void)({ const Value t181430 = P14_77658; ({ const Value t181431[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t181430, NM(257), SITE(117808), t181431, uint32_t(4)); }); });
(void)({ const Value t181432 = P14_77658; ({ const Value t181433[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t181432, NM(257), SITE(117809), t181433, uint32_t(4)); }); });
(void)({ const Value t181434 = P14_77658; ({ const Value t181435[] = {({ const Value t181436[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3336, undefined, t181436, uint32_t(4)); }), Value(0.7), TX(1434), Value(0.9)}; invoke(t181434, NM(1710), SITE(117810), t181435, uint32_t(4)); }); });
(void)({ const Value t181437 = P14_77658; ({ const Value t181438[] = {({ const Value t181439[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3336, undefined, t181439, uint32_t(4)); }), Value(0.7), TX(1434), Value(0.9)}; invoke(t181437, NM(1710), SITE(117811), t181438, uint32_t(4)); }); });
Value U2_77664 = ({ const Value t181440[] = {TX(8660)}; call(G.m_3334, undefined, t181440, uint32_t(1)); });
(void)({ const Value t181441 = P14_77658; ({ const Value t181442[] = {U2_77664, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t181441, NM(101), SITE(117812), t181442, uint32_t(2)); }); });
(void)({ const Value t181443 = P14_77658; ({ const Value t181444[] = {U2_77664, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.8), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t181443, NM(362), SITE(117813), t181444, uint32_t(4)); }); });
for (Walk t181445(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t181445.next();) { const Value t181446 = listOf(t181445.now()); Value x_77673 = element(t181446, 0.0); Value y_77674 = element(t181446, 1.0);
{
(void)({ const Value t181447 = P14_77658; ({ const Value t181448[] = {glue({TX(2295), x_77673, TX(25), y_77674, TX(8661)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t181447, NM(1710), SITE(117814), t181448, uint32_t(4)); }); });
(void)({ const Value t181449 = P14_77658; ({ const Value t181450[] = {glue({TX(2295), add(x_77673, Value(0.8)), TX(25), y_77674, TX(8661)}), Value(0.5), TX(1435), Value(0.9)}; invoke(t181449, NM(1710), SITE(117815), t181450, uint32_t(4)); }); });
(void)({ const Value t181451 = P14_77658; ({ const Value t181452[] = {glue({TX(2295), Value((num(x_77673) - 0.7)), TX(25), y_77674, TX(8661)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t181451, NM(1710), SITE(117816), t181452, uint32_t(4)); }); });
}
}
for (Walk t181453(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t181453.next();) { const Value t181454 = listOf(t181453.now()); Value x_77675 = element(t181454, 0.0); Value y_77676 = element(t181454, 1.0);
(void)({ const Value t181455 = P14_77658; ({ const Value t181456[] = {({ const Value t181457[] = {x_77675, y_77676, Value(0.9)}; call(G.ring3_3336, undefined, t181457, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t181455, NM(1710), SITE(117817), t181456, uint32_t(4)); }); });
}
return undefined;
}
// draw 110951
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78082 = c[0]; 
Value R3_78083 = ({ const Value t184591[] = {TX(9259)}; call(G.m_3334, undefined, t184591, uint32_t(1)); });
(void)({ const Value t184592 = P14_78082; ({ const Value t184593[] = {R3_78083, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t184592, NM(330), SITE(118909), t184593, uint32_t(4)); }); });
(void)({ const Value t184594 = P14_78082; ({ const Value t184595[] = {R3_78083, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t184594, NM(330), SITE(118910), t184595, uint32_t(4)); }); });
(void)({ const Value t184596 = P14_78082; ({ const Value t184597[] = {({ const Value t184598[] = {TX(9260)}; call(G.s_3333, undefined, t184598, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t184596, NM(330), SITE(118911), t184597, uint32_t(4)); }); });
(void)({ const Value t184599 = P14_78082; ({ const Value t184600[] = {({ const Value t184601[] = {TX(9261)}; call(G.s_3333, undefined, t184601, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t184599, NM(330), SITE(118912), t184600, uint32_t(4)); }); });
(void)({ const Value t184602 = P14_78082; ({ const Value t184603[] = {({ const Value t184604[] = {TX(9262)}; call(G.s_3333, undefined, t184604, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t184602, NM(330), SITE(118913), t184603, uint32_t(4)); }); });
(void)({ const Value t184605 = P14_78082; ({ const Value t184606[] = {({ const Value t184607[] = {TX(9263)}; call(G.s_3333, undefined, t184607, uint32_t(1)); }), TX(1435)}; invoke(t184605, NM(101), SITE(118914), t184606, uint32_t(2)); }); });
(void)({ const Value t184608 = P14_78082; ({ const Value t184609[] = {({ const Value t184610[] = {TX(9264)}; call(G.s_3333, undefined, t184610, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t184608, NM(1710), SITE(118915), t184609, uint32_t(4)); }); });
(void)({ const Value t184611 = P14_78082; ({ const Value t184612[] = {({ const Value t184613[] = {TX(9265)}; call(G.s_3333, undefined, t184613, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t184611, NM(1710), SITE(118916), t184612, uint32_t(4)); }); });
Value F6_78084 = ({ const Value t184614[] = {TX(9266)}; call(G.s_3333, undefined, t184614, uint32_t(1)); });
(void)({ const Value t184615 = P14_78082; ({ const Value t184616[] = {F6_78084, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t184615, NM(101), SITE(118917), t184616, uint32_t(2)); }); });
(void)({ const Value t184617 = P14_78082; ({ const Value t184618[] = {F6_78084, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1435), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t184617, NM(362), SITE(118918), t184618, uint32_t(4)); }); });
(void)({ const Value t184619 = P14_78082; ({ const Value t184620[] = {F6_78084, Value(0.3), TX(1435), Value(0.8)}; invoke(t184619, NM(330), SITE(118919), t184620, uint32_t(4)); }); });
(void)({ const Value t184621 = P14_78082; ({ const Value t184622[] = {({ const Value t184623[] = {TX(9267)}; call(G.s_3333, undefined, t184623, uint32_t(1)); }), TX(1435)}; invoke(t184621, NM(343), SITE(118920), t184622, uint32_t(2)); }); });
(void)({ const Value t184624 = P14_78082; ({ const Value t184625[] = {({ const Value t184626[] = {TX(9268)}; call(G.s_3333, undefined, t184626, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t184624, NM(1710), SITE(118921), t184625, uint32_t(4)); }); });
(void)({ const Value t184627 = P14_78082; ({ const Value t184628[] = {({ const Value t184629[] = {TX(9269)}; call(G.s_3333, undefined, t184629, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t184627, NM(343), SITE(118922), t184628, uint32_t(2)); }); });
(void)({ const Value t184630 = P14_78082; ({ const Value t184631[] = {({ const Value t184632[] = {TX(9269)}; call(G.s_3333, undefined, t184632, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t184630, NM(1710), SITE(118923), t184631, uint32_t(4)); }); });
Value A3_78085 = ({ const Value t184633[] = {TX(9270)}; call(G.m_3334, undefined, t184633, uint32_t(1)); });
(void)({ const Value t184634 = P14_78082; ({ const Value t184635[] = {A3_78085, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t184634, NM(101), SITE(118924), t184635, uint32_t(2)); }); });
(void)({ const Value t184636 = P14_78082; ({ const Value t184637[] = {A3_78085, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t184636, NM(362), SITE(118925), t184637, uint32_t(4)); }); });
(void)({ const Value t184638 = P14_78082; ({ const Value t184639[] = {A3_78085, Value(0.35), TX(1435), Value(0.8)}; invoke(t184638, NM(330), SITE(118926), t184639, uint32_t(4)); }); });
(void)({ const Value t184640 = P14_78082; ({ const Value t184641[] = {({ const Value t184642[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3336, undefined, t184642, uint32_t(3)); }), TX(1435)}; invoke(t184640, NM(101), SITE(118927), t184641, uint32_t(2)); }); });
(void)({ const Value t184643 = P14_78082; ({ const Value t184644[] = {({ const Value t184645[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3336, undefined, t184645, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t184643, NM(101), SITE(118928), t184644, uint32_t(2)); }); });
(void)({ const Value t184646 = P14_78082; ({ const Value t184647[] = {({ const Value t184648[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3336, undefined, t184648, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t184646, NM(101), SITE(118929), t184647, uint32_t(2)); }); });
(void)({ const Value t184649 = P14_78082; ({ const Value t184650[] = {({ const Value t184651[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3336, undefined, t184651, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t184649, NM(330), SITE(118930), t184650, uint32_t(4)); }); });
(void)({ const Value t184652 = P14_78082; ({ const Value t184653[] = {({ const Value t184654[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3336, undefined, t184654, uint32_t(3)); }), TX(1435)}; invoke(t184652, NM(101), SITE(118931), t184653, uint32_t(2)); }); });
(void)({ const Value t184655 = P14_78082; ({ const Value t184656[] = {({ const Value t184657[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3336, undefined, t184657, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t184655, NM(330), SITE(118932), t184656, uint32_t(4)); }); });
(void)({ const Value t184658 = P14_78082; ({ const Value t184659[] = {({ const Value t184660[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3336, undefined, t184660, uint32_t(3)); }), TX(1435)}; invoke(t184658, NM(101), SITE(118933), t184659, uint32_t(2)); }); });
(void)({ const Value t184661 = P14_78082; ({ const Value t184662[] = {({ const Value t184663[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3336, undefined, t184663, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t184661, NM(330), SITE(118934), t184662, uint32_t(4)); }); });
(void)({ const Value t184664 = P14_78082; ({ const Value t184665[] = {TX(9271), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t184664, NM(330), SITE(118935), t184665, uint32_t(4)); }); });
(void)({ const Value t184666 = P14_78082; ({ const Value t184667[] = {({ const Value t184668[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box4_3337, undefined, t184668, uint32_t(5)); }), TX(1435)}; invoke(t184666, NM(101), SITE(118936), t184667, uint32_t(2)); }); });
(void)({ const Value t184669 = P14_78082; ({ const Value t184670[] = {TX(9272), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t184669, NM(330), SITE(118937), t184670, uint32_t(4)); }); });
return undefined;
}
// rear 111445
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78341 = c[0]; 
(void)({ const Value t185533 = P14_78341; ({ const Value t185534[] = {({ const Value t185535[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box5_3363, undefined, t185535, uint32_t(4)); }), TX(1435)}; invoke(t185533, NM(101), SITE(119224), t185534, uint32_t(2)); }); });
(void)({ const Value t185536 = P14_78341; ({ const Value t185537[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t185536, NM(650), SITE(119225), t185537, uint32_t(3)); }); });
(void)({ const Value t185538 = P14_78341; ({ const Value t185539[] = {({ const Value t185540[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box5_3363, undefined, t185540, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t185538, NM(101), SITE(119226), t185539, uint32_t(2)); }); });
(void)({ const Value t185541[] = {P14_78341, ({ const Value t185542[] = {G.E53r_3390}; call(G.half2_3358, undefined, t185542, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3365, undefined, t185541, uint32_t(6)); });
(void)({ const Value t185543 = P14_78341; ({ const Value t185544[] = {({ const Value t185545[] = {TX(9396)}; call(G.shut_3360, undefined, t185545, uint32_t(1)); }), TX(1435), Value(0.6)}; invoke(t185543, NM(343), SITE(119227), t185544, uint32_t(3)); }); });
(void)({ const Value t185546 = P14_78341; ({ const Value t185547[] = {({ const Value t185548[] = {TX(9397)}; call(G.run4_3361, undefined, t185548, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185546, NM(1710), SITE(119228), t185547, uint32_t(4)); }); });
(void)({ const Value t185549[] = {P14_78341, ({ const Value t185550[] = {TX(9398)}; call(G.half2_3358, undefined, t185550, uint32_t(1)); }), ({ const Value t185551[] = {TX(9399)}; call(G.half2_3358, undefined, t185551, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3367, undefined, t185549, uint32_t(5)); });
(void)({ const Value t185552 = P14_78341; ({ const Value t185553[] = {({ const Value t185554[] = {TX(9400)}; call(G.half2_3358, undefined, t185554, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.7)})})}; invoke(t185552, NM(362), SITE(119229), t185553, uint32_t(4)); }); });
(void)({ const Value t185555 = P14_78341; ({ const Value t185556[] = {({ const Value t185557[] = {TX(9401)}; call(G.shut_3360, undefined, t185557, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t185555, NM(101), SITE(119230), t185556, uint32_t(3)); }); });
(void)({ const Value t185558 = P14_78341; ({ const Value t185559[] = {TX(9402), Value(1.2), TX(1435)}; invoke(t185558, NM(330), SITE(119231), t185559, uint32_t(3)); }); });
(void)({ const Value t185560 = P14_78341; ({ const Value t185561[] = {({ const Value t185562[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3362, undefined, t185562, uint32_t(4)); }), TX(1435)}; invoke(t185560, NM(101), SITE(119232), t185561, uint32_t(2)); }); });
(void)({ const Value t185563 = P14_78341; ({ const Value t185564[] = {({ const Value t185565[] = {TX(9403)}; call(G.half2_3358, undefined, t185565, uint32_t(1)); }), TX(2336)}; invoke(t185563, NM(101), SITE(119233), t185564, uint32_t(2)); }); });
(void)({ const Value t185566 = P14_78341; ({ const Value t185567[] = {({ const Value t185568[] = {TX(9404)}; call(G.half2_3358, undefined, t185568, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t185566, NM(101), SITE(119234), t185567, uint32_t(2)); }); });
(void)({ const Value t185569 = P14_78341; ({ const Value t185570[] = {({ const Value t185571[] = {TX(9405)}; call(G.shut_3360, undefined, t185571, uint32_t(1)); }), TX(1427)}; invoke(t185569, NM(343), SITE(119235), t185570, uint32_t(2)); }); });
(void)({ const Value t185572 = P14_78341; ({ const Value t185573[] = {({ const Value t185574[] = {TX(9406)}; call(G.shut_3360, undefined, t185574, uint32_t(1)); }), TX(1435), Value(0.4)}; invoke(t185572, NM(343), SITE(119236), t185573, uint32_t(3)); }); });
(void)({ const Value t185575 = P14_78341; ({ const Value t185576[] = {({ const Value t185577[] = {TX(9407)}; call(G.half2_3358, undefined, t185577, uint32_t(1)); }), TX(1435), Value(0.75)}; invoke(t185575, NM(101), SITE(119237), t185576, uint32_t(3)); }); });
Value W6_78342 = ({ const Value t185578[] = {TX(9408)}; call(G.half2_3358, undefined, t185578, uint32_t(1)); });
(void)({ const Value t185579 = P14_78341; ({ const Value t185580[] = {W6_78342}; invoke(t185579, NM(101), SITE(119238), t185580, uint32_t(1)); }); });
(void)({ const Value t185581 = P14_78341; ({ const Value t185582[] = {W6_78342, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(0.45), TX(1427), Value(0.1)}), listed({Value(0.8), TX(1368), Value(0.25)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t185581, NM(362), SITE(119239), t185582, uint32_t(4)); }); });
(void)({ const Value t185583 = P14_78341; ({ const Value t185584[] = {W6_78342, Value(0.4), TX(2299), Value(0.7)}; invoke(t185583, NM(330), SITE(119240), t185584, uint32_t(4)); }); });
(void)({ const Value t185585 = P14_78341; ({ const Value t185586[] = {({ const Value t185587[] = {TX(9409)}; call(G.half2_3358, undefined, t185587, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1427), Value(0.26)}), listed({Value(0.7), TX(1427), Value(0.04)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t185585, NM(362), SITE(119241), t185586, uint32_t(4)); }); });
(void)({ const Value t185588 = P14_78341; ({ const Value t185589[] = {({ const Value t185590[] = {TX(9410)}; call(G.half2_3358, undefined, t185590, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t185588, NM(362), SITE(119242), t185589, uint32_t(4)); }); });
(void)({ const Value t185591 = P14_78341; ({ const Value t185592[] = {({ const Value t185593[] = {TX(9411)}; call(G.arch_3359, undefined, t185593, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185591, NM(330), SITE(119243), t185592, uint32_t(4)); }); });
Value H5_78343 = ({ const Value t185594[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box5_3363, undefined, t185594, uint32_t(5)); });
(void)({ const Value t185595 = P14_78341; ({ const Value t185596[] = {H5_78343}; invoke(t185595, NM(101), SITE(119244), t185596, uint32_t(1)); }); });
(void)({ const Value t185597 = P14_78341; ({ const Value t185598[] = {H5_78343, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1368), Value(0.4)}), listed({Value(0.25), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.5)})})}; invoke(t185597, NM(362), SITE(119245), t185598, uint32_t(4)); }); });
(void)({ const Value t185599 = P14_78341; ({ const Value t185600[] = {H5_78343, Value(0.4), TX(2299), Value(0.6)}; invoke(t185599, NM(330), SITE(119246), t185600, uint32_t(4)); }); });
(void)({ const Value t185601 = P14_78341; ({ const Value t185602[] = {({ const Value t185603[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box5_3363, undefined, t185603, uint32_t(5)); }), TX(1648), Value(0.55)}; invoke(t185601, NM(101), SITE(119247), t185602, uint32_t(3)); }); });
(void)({ const Value t185604 = P14_78341; ({ const Value t185605[] = {TX(2329), ({ const Value t185606[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box5_3363, undefined, t185606, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t185604, NM(383), SITE(119248), t185605, uint32_t(3)); }); });
for (Walk t185607(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t185607.next();) { Value y_78345 = t185607.now();
(void)({ const Value t185608 = P14_78341; ({ const Value t185609[] = {glue({TX(9412), y_78345, TX(9413)}), Value(0.25), TX(1435), Value(0.3)}; invoke(t185608, NM(1710), SITE(119249), t185609, uint32_t(4)); }); });
}
(void)({ const Value t185610 = P14_78341; ({ const Value t185611[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t185610, NM(676), SITE(119250), t185611, uint32_t(4)); }); });
(void)({ const Value t185612 = P14_78341; ({ const Value t185613[] = {({ const Value t185614[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3363, undefined, t185614, uint32_t(5)); }), TX(1435)}; invoke(t185612, NM(101), SITE(119251), t185613, uint32_t(2)); }); });
(void)({ const Value t185615 = P14_78341; ({ const Value t185616[] = {({ const Value t185617[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3363, undefined, t185617, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t185615, NM(330), SITE(119252), t185616, uint32_t(4)); }); });
(void)({ const Value t185618 = P14_78341; ({ const Value t185619[] = {({ const Value t185620[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box5_3363, undefined, t185620, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t185618, NM(101), SITE(119253), t185619, uint32_t(2)); }); });
(void)({ const Value t185621 = P14_78341; ({ const Value t185622[] = {({ const Value t185623[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3362, undefined, t185623, uint32_t(3)); }), TX(2336)}; invoke(t185621, NM(101), SITE(119254), t185622, uint32_t(2)); }); });
(void)({ const Value t185624 = P14_78341; ({ const Value t185625[] = {({ const Value t185626[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3363, undefined, t185626, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t185624, NM(101), SITE(119255), t185625, uint32_t(2)); }); });
(void)({ const Value t185627 = P14_78341; ({ const Value t185628[] = {({ const Value t185629[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3363, undefined, t185629, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t185627, NM(330), SITE(119256), t185628, uint32_t(4)); }); });
(void)({ const Value t185630 = P14_78341; ({ const Value t185631[] = {({ const Value t185632[] = {TX(9414)}; call(G.shut_3360, undefined, t185632, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t185630, NM(343), SITE(119257), t185631, uint32_t(3)); }); });
(void)({ const Value t185633 = P14_78341; ({ const Value t185634[] = {TX(294), ({ const Value t185635[] = {TX(9415)}; call(G.shut_3360, undefined, t185635, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t185633, NM(383), SITE(119258), t185634, uint32_t(3)); }); });
(void)({ const Value t185636 = P14_78341; ({ const Value t185637[] = {TX(1738), ({ const Value t185638[] = {TX(9416)}; call(G.shut_3360, undefined, t185638, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t185636, NM(383), SITE(119259), t185637, uint32_t(3)); }); });
(void)({ const Value t185639 = P14_78341; ({ const Value t185640[] = {TX(23), ({ const Value t185641[] = {TX(9417)}; call(G.shut_3360, undefined, t185641, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t185639, NM(383), SITE(119260), t185640, uint32_t(3)); }); });
for (Walk t185642(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t185642.next();) { Value y_78346 = t185642.now();
(void)({ const Value t185643 = P14_78341; ({ const Value t185644[] = {glue({TX(2322), y_78346, TX(9418)}), Value(0.22), TX(1435), Value(0.32)}; invoke(t185643, NM(1710), SITE(119261), t185644, uint32_t(4)); }); });
}
(void)({ const Value t185645 = P14_78341; ({ const Value t185646[] = {({ const Value t185647[] = {TX(9419)}; call(G.shut_3360, undefined, t185647, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t185645, NM(1711), SITE(119262), t185646, uint32_t(4)); }); });
Value B8_78344 = ({ const Value t185648[] = {TX(9420)}; call(G.half2_3358, undefined, t185648, uint32_t(1)); });
(void)({ const Value t185649 = P14_78341; ({ const Value t185650[] = {B8_78344}; invoke(t185649, NM(101), SITE(119263), t185650, uint32_t(1)); }); });
(void)({ const Value t185651 = P14_78341; ({ const Value t185652[] = {B8_78344, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.53), TX(1427), Value(0.55)}), listed({Value(0.55), TX(1427), Value(0.16)}), listed({Value(0.88), TX(1368), Value(0.06)}), listed({Value(0.9), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t185651, NM(362), SITE(119264), t185652, uint32_t(4)); }); });
(void)({ const Value t185653 = P14_78341; ({ const Value t185654[] = {({ const Value t185655[] = {TX(9421)}; call(G.arch_3359, undefined, t185655, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.95)}; invoke(t185653, NM(330), SITE(119265), t185654, uint32_t(4)); }); });
(void)({ const Value t185656 = P14_78341; ({ const Value t185657[] = {({ const Value t185658[] = {TX(9422)}; call(G.arch_3359, undefined, t185658, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t185656, NM(330), SITE(119266), t185657, uint32_t(4)); }); });
(void)({ const Value t185659 = P14_78341; ({ const Value t185660[] = {({ const Value t185661[] = {TX(9423)}; call(G.run4_3361, undefined, t185661, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t185659, NM(1710), SITE(119267), t185660, uint32_t(4)); }); });
(void)({ const Value t185662 = P14_78341; ({ const Value t185663[] = {({ const Value t185664[] = {TX(9424)}; call(G.half2_3358, undefined, t185664, uint32_t(1)); }), TX(1435)}; invoke(t185662, NM(101), SITE(119268), t185663, uint32_t(2)); }); });
(void)({ const Value t185665 = P14_78341; ({ const Value t185666[] = {TX(9425), Value(1.2), TX(1427)}; invoke(t185665, NM(330), SITE(119269), t185666, uint32_t(3)); }); });
(void)({ const Value t185667 = P14_78341; ({ const Value t185668[] = {({ const Value t185669[] = {TX(9426)}; call(G.shut_3360, undefined, t185669, uint32_t(1)); }), TX(1435)}; invoke(t185667, NM(101), SITE(119270), t185668, uint32_t(2)); }); });
(void)({ const Value t185670 = P14_78341; ({ const Value t185671[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t185670, NM(257), SITE(119271), t185671, uint32_t(5)); }); });
(void)({ const Value t185672 = P14_78341; ({ const Value t185673[] = {({ const Value t185674[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3362, undefined, t185674, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t185672, NM(330), SITE(119272), t185673, uint32_t(4)); }); });
(void)({ const Value t185675 = P14_78341; ({ const Value t185676[] = {({ const Value t185677[] = {TX(9427)}; call(G.run4_3361, undefined, t185677, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185675, NM(1710), SITE(119273), t185676, uint32_t(4)); }); });
(void)({ const Value t185678 = P14_78341; ({ const Value t185679[] = {({ const Value t185680[] = {TX(9428)}; call(G.shut_3360, undefined, t185680, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t185678, NM(1711), SITE(119274), t185679, uint32_t(4)); }); });
(void)({ const Value t185681 = P14_78341; ({ const Value t185682[] = {({ const Value t185683[] = {TX(9429)}; call(G.run4_3361, undefined, t185683, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185681, NM(1710), SITE(119275), t185682, uint32_t(4)); }); });
return undefined;
}
// front 113715
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78787 = c[0]; 
Value D9_78788 = ({ const Value t190023[] = {G.F10_3423}; call(G.sym_3410, undefined, t190023, uint32_t(1)); });
(void)({ const Value t190024 = P14_78787; ({ const Value t190025[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t190024, NM(650), SITE(120736), t190025, uint32_t(3)); }); });
(void)({ const Value t190026 = P14_78787; ({ const Value t190027[] = {TX(10248), TX(1427)}; invoke(t190026, NM(343), SITE(120737), t190027, uint32_t(2)); }); });
(void)({ const Value t190028 = P14_78787; ({ const Value t190029[] = {TX(10249), TX(1427)}; invoke(t190028, NM(101), SITE(120738), t190029, uint32_t(2)); }); });
(void)({ const Value t190030 = P14_78787; ({ const Value t190031[] = {D9_78788}; invoke(t190030, NM(101), SITE(120739), t190031, uint32_t(1)); }); });
(void)({ const Value t190032[] = {P14_78787, D9_78788, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3414, undefined, t190032, uint32_t(5)); });
(void)({ const Value t190033[] = {P14_78787, TX(10250), TX(10251), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3417, undefined, t190033, uint32_t(6)); });
(void)({ const Value t190034 = P14_78787; ({ const Value t190035[] = {({ const Value t190036[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3413, undefined, t190036, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t190034, NM(101), SITE(120740), t190035, uint32_t(3)); }); });
(void)({ const Value t190037 = P14_78787; ({ const Value t190038[] = {TX(10252), Value(0.9), TX(1435), Value(1.0)}; invoke(t190037, NM(330), SITE(120741), t190038, uint32_t(4)); }); });
(void)({ const Value t190039 = P14_78787; ({ const Value t190040[] = {TX(10253), Value(0.9), TX(1435), Value(1.0)}; invoke(t190039, NM(330), SITE(120742), t190040, uint32_t(4)); }); });
Value N8_78789 = TX(10254);
(void)({ const Value t190041 = P14_78787; ({ const Value t190042[] = {N8_78789, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.35), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t190041, NM(362), SITE(120743), t190042, uint32_t(4)); }); });
(void)({ const Value t190043 = P14_78787; ({ const Value t190044[] = {TX(10255), Value(0.55), TX(2299), Value(0.8)}; invoke(t190043, NM(1710), SITE(120744), t190044, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_78787; ({ const Value t190046[] = {TX(10256), Value(1.8), TX(1427), Value(0.3)}; invoke(t190045, NM(1710), SITE(120745), t190046, uint32_t(4)); }); });
Value S37_78790 = TX(10257);
(void)({ const Value t190047 = P14_78787; ({ const Value t190048[] = {S37_78790}; invoke(t190047, NM(101), SITE(120746), t190048, uint32_t(1)); }); });
(void)({ const Value t190049 = P14_78787; ({ const Value t190050[] = {S37_78790, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.6), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t190049, NM(362), SITE(120747), t190050, uint32_t(4)); }); });
(void)({ const Value t190051 = P14_78787; ({ const Value t190052[] = {TX(10258), TX(1435)}; invoke(t190051, NM(101), SITE(120748), t190052, uint32_t(2)); }); });
(void)({ const Value t190053 = P14_78787; ({ const Value t190054[] = {S37_78790, Value(0.45), TX(2299), Value(0.7)}; invoke(t190053, NM(330), SITE(120749), t190054, uint32_t(4)); }); });
Value G14_78791 = TX(10259);
(void)({ const Value t190055 = P14_78787; ({ const Value t190056[] = {TX(10260), TX(1427), Value(0.7)}; invoke(t190055, NM(101), SITE(120750), t190056, uint32_t(3)); }); });
(void)({ const Value t190057 = P14_78787; ({ const Value t190058[] = {G14_78791, TX(1435)}; invoke(t190057, NM(101), SITE(120751), t190058, uint32_t(2)); }); });
for (Walk t190059(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t190059.next();) { Value y_78795 = t190059.now();
(void)({ const Value t190060 = P14_78787; ({ const Value t190061[] = {glue({TX(10261), y_78795, TX(10262), add(y_78795, Value(0.6)), TX(10263), add(y_78795, Value(0.6)), TX(10264), y_78795}), Value(0.45), TX(2304), Value(1.0)}; invoke(t190060, NM(330), SITE(120752), t190061, uint32_t(4)); }); });
}
(void)({ const Value t190062 = P14_78787; ({ const Value t190063[] = {G14_78791, Value(0.6), TX(2299), Value(0.8)}; invoke(t190062, NM(330), SITE(120753), t190063, uint32_t(4)); }); });
Value L2_78792 = TX(10265);
(void)({ const Value t190064 = P14_78787; ({ const Value t190065[] = {L2_78792, TX(1435)}; invoke(t190064, NM(343), SITE(120754), t190065, uint32_t(2)); }); });
(void)({ const Value t190066 = P14_78787; ({ const Value t190067[] = {TX(10266), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t190066, NM(343), SITE(120755), t190067, uint32_t(2)); }); });
(void)({ const Value t190068 = P14_78787; ({ const Value t190069[] = {TX(1738), TX(10267), TX(1437)}; invoke(t190068, NM(383), SITE(120756), t190069, uint32_t(3)); }); });
(void)({ const Value t190070 = P14_78787; ({ const Value t190071[] = {TX(10268), TX(1437), Value(0.8)}; invoke(t190070, NM(343), SITE(120757), t190071, uint32_t(3)); }); });
(void)({ const Value t190072 = P14_78787; ({ const Value t190073[] = {({ const Value t190074[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3412, undefined, t190074, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t190072, NM(343), SITE(120758), t190073, uint32_t(2)); }); });
(void)({ const Value t190075 = P14_78787; ({ const Value t190076[] = {TX(8019), ({ const Value t190077[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3412, undefined, t190077, uint32_t(3)); })}; invoke(t190075, NM(383), SITE(120759), t190076, uint32_t(2)); }); });
(void)({ const Value t190078 = P14_78787; ({ const Value t190079[] = {({ const Value t190080[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3412, undefined, t190080, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t190078, NM(343), SITE(120760), t190079, uint32_t(2)); }); });
(void)({ const Value t190081 = P14_78787; ({ const Value t190082[] = {TX(318), ({ const Value t190083[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3412, undefined, t190083, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t190081, NM(383), SITE(120761), t190082, uint32_t(3)); }); });
(void)({ const Value t190084 = P14_78787; ({ const Value t190085[] = {({ const Value t190086[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3412, undefined, t190086, uint32_t(3)); }), TX(1578), Value(0.7)}; invoke(t190084, NM(343), SITE(120762), t190085, uint32_t(3)); }); });
(void)({ const Value t190087 = P14_78787; ({ const Value t190088[] = {({ const Value t190089[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3412, undefined, t190089, uint32_t(3)); }), TX(1618)}; invoke(t190087, NM(343), SITE(120763), t190088, uint32_t(2)); }); });
(void)({ const Value t190090 = P14_78787; ({ const Value t190091[] = {L2_78792, Value(0.5), TX(2299), Value(0.8)}; invoke(t190090, NM(1710), SITE(120764), t190091, uint32_t(4)); }); });
(void)({ const Value t190092 = P14_78787; ({ const Value t190093[] = {TX(10269), Value(0.9), TX(2299), Value(0.8)}; invoke(t190092, NM(330), SITE(120765), t190093, uint32_t(4)); }); });
Value M6_78793 = TX(10270);
(void)({ const Value t190094 = P14_78787; ({ const Value t190095[] = {M6_78793, TX(1435)}; invoke(t190094, NM(101), SITE(120766), t190095, uint32_t(2)); }); });
(void)({ const Value t190096[] = {P14_78787, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2304), Value(1.2)}; call(G.bars3_3419, undefined, t190096, uint32_t(7)); });
(void)({ const Value t190097 = P14_78787; ({ const Value t190098[] = {M6_78793, Value(0.5), TX(2299), Value(0.7)}; invoke(t190097, NM(330), SITE(120767), t190098, uint32_t(4)); }); });
(void)({ const Value t190099 = P14_78787; ({ const Value t190100[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t190099, NM(676), SITE(120768), t190100, uint32_t(4)); }); });
Value C3_78794 = TX(10271);
(void)({ const Value t190101 = P14_78787; ({ const Value t190102[] = {C3_78794, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t190101, NM(1711), SITE(120769), t190102, uint32_t(4)); }); });
(void)({ const Value t190103 = P14_78787; ({ const Value t190104[] = {C3_78794, Value(0.5), TX(2299), Value(0.75)}; invoke(t190103, NM(1710), SITE(120770), t190104, uint32_t(4)); }); });
(void)({ const Value t190105 = P14_78787; ({ const Value t190106[] = {TX(10272), Value(0.4), TX(2299), Value(0.6)}; invoke(t190105, NM(1710), SITE(120771), t190106, uint32_t(4)); }); });
(void)({ const Value t190107 = P14_78787; ({ const Value t190108[] = {TX(10273), Value(0.5), TX(2299), Value(0.7)}; invoke(t190107, NM(1710), SITE(120772), t190108, uint32_t(4)); }); });
(void)({ const Value t190109 = P14_78787; ({ const Value t190110[] = {TX(10274), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t190109, NM(1711), SITE(120773), t190110, uint32_t(4)); }); });
(void)({ const Value t190111 = P14_78787; ({ const Value t190112[] = {TX(10275), TX(1435)}; invoke(t190111, NM(343), SITE(120774), t190112, uint32_t(2)); }); });
(void)({ const Value t190113 = P14_78787; ({ const Value t190114[] = {TX(10276), Value(0.45), TX(2299), Value(0.55)}; invoke(t190113, NM(1710), SITE(120775), t190114, uint32_t(4)); }); });
(void)({ const Value t190115 = P14_78787; ({ const Value t190116[] = {TX(10277), TX(1435)}; invoke(t190115, NM(101), SITE(120776), t190116, uint32_t(2)); }); });
return undefined;
}
// arc 115081
Value w13418(const Call& c) { (void)c;     Value x_79182 = c[0]; Value y_79183 = c[1]; Value r_79184 = c[2]; Value R3_79185 = c[3]; Value a2_79186 = c[4]; Value b_79187 = c[5]; 
double n3_79189 = Jmax(2.0, std::ceil((std::fabs((num(b_79187) - num(a2_79186))) / 8.0))); Value o_79190 = Value(array());
{ double i_79193 = 0.0;
for (; (i_79193 <= n3_79189); (i_79193 = (i_79193 + 1.0))) {
(void)({ const Value t192360 = o_79190; ({ const Value t192361[] = {f13419(R3_79185, add(a2_79186, Value((({ double t192362 = (num(b_79187) - num(a2_79186)); (t192362 * i_79193); }) / n3_79189))), x_79182, y_79183)}; invoke(t192360, NM(5), SITE(121678), t192361, uint32_t(1)); }); });
} }
{ double i_79194 = n3_79189;
for (; (i_79194 >= 0.0); (i_79194 = (i_79194 - 1.0))) {
(void)({ const Value t192364 = o_79190; ({ const Value t192365[] = {f13419(r_79184, add(a2_79186, Value((({ double t192366 = (num(b_79187) - num(a2_79186)); (t192366 * i_79194); }) / n3_79189))), x_79182, y_79183)}; invoke(t192364, NM(5), SITE(121679), t192365, uint32_t(1)); }); });
} }
return add(add(TX(2295), ({ const Value t192367 = o_79190; ({ const Value t192368[] = {TX(2296)}; invoke(t192367, NM(42), SITE(121680), t192368, uint32_t(1)); }); })), TX(2297));
}
// front 115150
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79197 = c[0]; 
(void)({ const Value t192467 = P14_79197; ({ const Value t192468[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t192467, NM(650), SITE(121723), t192468, uint32_t(3)); }); });
(void)({ const Value t192469 = P14_79197; ({ const Value t192470[] = {TX(10771), TX(1435)}; invoke(t192469, NM(101), SITE(121724), t192470, uint32_t(2)); }); });
Value O2_79198 = ({ const Value t192471[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3442, undefined, t192471, uint32_t(1)); });
(void)({ const Value t192472[] = {P14_79197, O2_79198, Value(84.0), Value(137.0)}; call(G.shell3_3446, undefined, t192472, uint32_t(4)); });
(void)({ const Value t192473[] = {P14_79197, ({ const Value t192474[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3442, undefined, t192474, uint32_t(1)); }), ({ const Value t192475[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3442, undefined, t192475, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3447, undefined, t192473, uint32_t(6)); });
(void)({ const Value t192476 = P14_79197; ({ const Value t192477[] = {TX(10772), Value(0.9), TX(1435)}; invoke(t192476, NM(330), SITE(121725), t192477, uint32_t(3)); }); });
(void)({ const Value t192478 = P14_79197; ({ const Value t192479[] = {TX(10773), Value(0.9), TX(1435)}; invoke(t192478, NM(330), SITE(121726), t192479, uint32_t(3)); }); });
(void)({ const Value t192480 = P14_79197; ({ const Value t192481[] = {({ const Value t192482[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3442, undefined, t192482, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.35), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t192480, NM(362), SITE(121727), t192481, uint32_t(4)); }); });
(void)({ const Value t192483 = P14_79197; ({ const Value t192484[] = {TX(10774), Value(0.55), TX(2299), Value(0.8)}; invoke(t192483, NM(1710), SITE(121728), t192484, uint32_t(4)); }); });
(void)({ const Value t192485 = P14_79197; ({ const Value t192486[] = {TX(10775), Value(0.6), TX(2299), Value(0.5)}; invoke(t192485, NM(1710), SITE(121729), t192486, uint32_t(4)); }); });
(void)({ const Value t192487 = P14_79197; ({ const Value t192488[] = {TX(10776), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.05)})})}; invoke(t192487, NM(1711), SITE(121730), t192488, uint32_t(4)); }); });
(void)({ const Value t192489 = P14_79197; ({ const Value t192490[] = {TX(10777), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t192489, NM(1711), SITE(121731), t192490, uint32_t(4)); }); });
Value G14_79199 = ({ const Value t192491[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3442, undefined, t192491, uint32_t(1)); });
(void)({ const Value t192492 = P14_79197; ({ const Value t192493[] = {G14_79199, TX(1435)}; invoke(t192492, NM(101), SITE(121732), t192493, uint32_t(2)); }); });
{ double y_79200 = 54.0;
for (; (y_79200 < 70.0); (void)(y_79200 = (y_79200 + 2.0))) {
(void)({ const Value t192495 = P14_79197; ({ const Value t192496[] = {glue({TX(10778), Value(y_79200), TX(2296), Value((((y_79200 < 57.0) || (y_79200 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_79200)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t192495, NM(1710), SITE(121733), t192496, uint32_t(4)); }); });
} }
(void)({ const Value t192497[] = {P14_79197, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3452, undefined, t192497, uint32_t(4)); });
(void)({ const Value t192498[] = {P14_79197, Value(61.4), Value(61.4), Value(7.5), TX(318)}; call(G.glassRound_3452, undefined, t192498, uint32_t(5)); });
(void)({ const Value t192499 = P14_79197; ({ const Value t192500[] = {({ const Value t192501[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3444, undefined, t192501, uint32_t(5)); }), TX(1434)}; invoke(t192499, NM(343), SITE(121734), t192500, uint32_t(2)); }); });
(void)({ const Value t192502 = P14_79197; ({ const Value t192503[] = {({ const Value t192504[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3444, undefined, t192504, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t192502, NM(1711), SITE(121735), t192503, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_79197; ({ const Value t192506[] = {({ const Value t192507[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3444, undefined, t192507, uint32_t(5)); }), TX(1435)}; invoke(t192505, NM(343), SITE(121736), t192506, uint32_t(2)); }); });
for (Walk t192508(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t192508.next();) { Value x_79201 = t192508.now();
(void)({ const Value t192509 = P14_79197; ({ const Value t192510[] = {glue({TX(2295), x_79201, TX(10779), x_79201, TX(10780)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t192509, NM(1710), SITE(121737), t192510, uint32_t(4)); }); });
}
(void)({ const Value t192511 = P14_79197; ({ const Value t192512[] = {TX(10781), Value(1.0), TX(2299), Value(0.95)}; invoke(t192511, NM(330), SITE(121738), t192512, uint32_t(4)); }); });
(void)({ const Value t192513 = P14_79197; ({ const Value t192514[] = {({ const Value t192515[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3442, undefined, t192515, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1457), Value(0.0)}), listed({Value(0.75), TX(1368), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t192513, NM(362), SITE(121739), t192514, uint32_t(4)); }); });
(void)({ const Value t192516 = P14_79197; ({ const Value t192517[] = {TX(10782), TX(1435)}; invoke(t192516, NM(101), SITE(121740), t192517, uint32_t(2)); }); });
(void)({ const Value t192518 = P14_79197; ({ const Value t192519[] = {TX(10783), TX(1435)}; invoke(t192518, NM(343), SITE(121741), t192519, uint32_t(2)); }); });
(void)({ const Value t192520 = P14_79197; ({ const Value t192521[] = {({ const Value t192522[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3444, undefined, t192522, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t192520, NM(343), SITE(121742), t192521, uint32_t(3)); }); });
(void)({ const Value t192523 = P14_79197; ({ const Value t192524[] = {TX(1738), ({ const Value t192525[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3444, undefined, t192525, uint32_t(5)); })}; invoke(t192523, NM(383), SITE(121743), t192524, uint32_t(2)); }); });
for (Walk t192526(listed({Value(57.0), Value(60.4), Value(63.8)})); t192526.next();) { Value x_79202 = t192526.now();
(void)({ const Value t192527 = P14_79197; ({ const Value t192528[] = {glue({TX(2295), x_79202, TX(10784), x_79202, TX(10785)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t192527, NM(1710), SITE(121744), t192528, uint32_t(4)); }); });
}
(void)({ const Value t192529 = P14_79197; ({ const Value t192530[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t192529, NM(676), SITE(121745), t192530, uint32_t(4)); }); });
(void)({ const Value t192531 = P14_79197; ({ const Value t192532[] = {TX(10786), Value(0.5), TX(2299), Value(0.55)}; invoke(t192531, NM(330), SITE(121746), t192532, uint32_t(4)); }); });
(void)({ const Value t192533 = P14_79197; ({ const Value t192534[] = {({ const Value t192535[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3444, undefined, t192535, uint32_t(5)); }), TX(1435)}; invoke(t192533, NM(343), SITE(121747), t192534, uint32_t(2)); }); });
(void)({ const Value t192536 = P14_79197; ({ const Value t192537[] = {({ const Value t192538[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3444, undefined, t192538, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192536, NM(343), SITE(121748), t192537, uint32_t(2)); }); });
{ double x_79203 = 56.4;
for (; (x_79203 < 69.0); (void)(x_79203 = (x_79203 + 1.8))) {
(void)({ const Value t192540 = P14_79197; ({ const Value t192541[] = {glue({TX(2295), Value(x_79203), TX(10787), Value(x_79203), TX(10788)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t192540, NM(1710), SITE(121749), t192541, uint32_t(4)); }); });
} }
for (Walk t192542(listed({Value(28.0), Value(30.4), Value(32.8)})); t192542.next();) { Value y_79204 = t192542.now();
(void)({ const Value t192543 = P14_79197; ({ const Value t192544[] = {glue({TX(10789), y_79204, TX(9114), y_79204}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t192543, NM(1710), SITE(121750), t192544, uint32_t(4)); }); });
}
(void)({ const Value t192545 = P14_79197; ({ const Value t192546[] = {({ const Value t192547[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3444, undefined, t192547, uint32_t(5)); }), TX(1435)}; invoke(t192545, NM(101), SITE(121751), t192546, uint32_t(2)); }); });
(void)({ const Value t192548 = P14_79197; ({ const Value t192549[] = {({ const Value t192550[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3444, undefined, t192550, uint32_t(5)); }), TX(1435)}; invoke(t192548, NM(101), SITE(121752), t192549, uint32_t(2)); }); });
for (Walk t192551(listed({Value((-7.6)), Value(7.6)})); t192551.next();) { Value x_79205 = t192551.now();
(void)({ const Value t192552 = P14_79197; ({ const Value t192553[] = {glue({TX(2295), x_79205, TX(10790), x_79205, TX(10791)}), Value(0.7), TX(1457), Value(0.9)}; invoke(t192552, NM(330), SITE(121753), t192553, uint32_t(4)); }); });
}
(void)({ const Value t192554 = P14_79197; ({ const Value t192555[] = {({ const Value t192556[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3442, undefined, t192556, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(0.55), TX(1457), Value(0.0)}), listed({Value(0.9), TX(1368), Value(0.32)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t192554, NM(362), SITE(121754), t192555, uint32_t(4)); }); });
(void)({ const Value t192557 = P14_79197; ({ const Value t192558[] = {({ const Value t192559[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3444, undefined, t192559, uint32_t(5)); }), TX(1435)}; invoke(t192557, NM(101), SITE(121755), t192558, uint32_t(2)); }); });
for (Walk t192560(listed({Value((-7.6)), Value(7.6)})); t192560.next();) { Value x_79206 = t192560.now();
(void)({ const Value t192561 = P14_79197; ({ const Value t192562[] = {glue({TX(2295), x_79206, TX(10790), x_79206, TX(10791)}), Value(0.7), TX(1427), Value(1.0)}; invoke(t192561, NM(330), SITE(121756), t192562, uint32_t(4)); }); });
}
return undefined;
}
// function 118370
Value w13531(const Call& c) { (void)c;   const Value s2_80005 = c.fn->held_()[0];  const Value t198118 = listOf(c[0]); Value x_80009 = element(t198118, 0.0); Value y_80010 = element(t198118, 1.0); 
return glue({Value((num(s2_80005) * num(x_80009))), TX(25), y_80010});
}
// draw 118598
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80056 = c[0]; 
Value c2_80057 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t198508[] = {P14_80056, Value(3.0), Value(24.0)}; call(G.stalks_3372, undefined, t198508, uint32_t(3)); });
for (Walk t198509(listed({Value((-1.0)), Value(1.0)})); t198509.next();) { Value k_80059 = t198509.now();
{
(void)({ const Value t198510[] = {P14_80056, listed({listed({Value((num(k_80059) * 3.0)), Value(0.0)}), listed({Value((num(k_80059) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_80057}; call(G.spoke2_3370, undefined, t198510, uint32_t(5)); });
(void)({ const Value t198511 = P14_80056; ({ const Value t198512[] = {glue({TX(2295), Value((num(k_80059) * 7.0)), TX(11974), Value((num(k_80059) * 15.0)), TX(11975)}), Value(0.5), TX(1578), Value(0.35)}; invoke(t198511, NM(330), SITE(124046), t198512, uint32_t(4)); }); });
}
}
(void)({ const Value t198513[] = {P14_80056, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_80057}; call(G.spoke2_3370, undefined, t198513, uint32_t(5)); });
(void)({ const Value t198514[] = {P14_80056, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3369, undefined, t198514, uint32_t(4)); });
Value h4_80058 = ({ const Value t198515[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3362, undefined, t198515, uint32_t(3)); });
(void)({ const Value t198516 = P14_80056; ({ const Value t198517[] = {h4_80058, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t198516, NM(362), SITE(124047), t198517, uint32_t(4)); }); });
(void)({ const Value t198518 = P14_80056; ({ const Value t198519[] = {({ const Value t198520[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3362, undefined, t198520, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198518, NM(362), SITE(124048), t198519, uint32_t(4)); }); });
(void)({ const Value t198521 = P14_80056; ({ const Value t198522[] = {h4_80058, Value(0.35), TX(1435), Value(0.7)}; invoke(t198521, NM(330), SITE(124049), t198522, uint32_t(4)); }); });
(void)({ const Value t198523 = P14_80056; ({ const Value t198524[] = {({ const Value t198525[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3362, undefined, t198525, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t198523, NM(330), SITE(124050), t198524, uint32_t(4)); }); });
return undefined;
}
// fold 120354
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80484 = c[0]; Value d_80485 = c[1]; Value t201908 = c[2]; if (t201908.undef()) t201908 = Value(0.34); Value a2_80486 = t201908; Value t201909 = c[3]; if (t201909.undef()) t201909 = Value(1.1); Value w_80487 = t201909; 
return (truthy(get(get(P14_80484, NM(133), SITE(125226)), NM(498), SITE(125227))) ? ({ const Value t201910 = P14_80484; ({ const Value t201911[] = {d_80485, Value((num(w_80487) * 0.34)), (truthy(({ const Value t201912[] = {P14_80484}; call(G.pale_3526, undefined, t201912, uint32_t(1)); })) ? TX(1435) : TX(1578)), Value((num(a2_80486) * (truthy(({ const Value t201913[] = {P14_80484}; call(G.pale_3526, undefined, t201913, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t201910, NM(1710), SITE(125223), t201911, uint32_t(4)); }); }) : (truthy(({ const Value t201918[] = {P14_80484}; call(G.pale_3526, undefined, t201918, uint32_t(1)); })) ? ({ const Value t201914 = P14_80484; ({ const Value t201915[] = {d_80485, Value((num(w_80487) * 0.9)), TX(1435), Value((num(a2_80486) * 0.62))}; invoke(t201914, NM(1710), SITE(125224), t201915, uint32_t(4)); }); }) : ({ const Value t201916 = P14_80484; ({ const Value t201917[] = {d_80485, w_80487, TX(1578), Value((num(a2_80486) * 0.8))}; invoke(t201916, NM(1710), SITE(125225), t201917, uint32_t(4)); }); })));
}
// tex 120959
Value w13680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_80868 = c[0]; Value h4_80869 = c[1]; Value t202855 = c[2]; if (t202855.undef()) t202855 = Value(true); Value mips_80870 = t202855; 
Value t_80871 = made(SHAPE(1917), {(G.ids_3544 = Value((num(G.ids_3544) + 1.0))), w_80868, h4_80869, mips_80870});
(void)({ const Value t202856 = self; ({ const Value t202857[] = {TX(12610), get(t_80871, NM(1), SITE(125394)), w_80868, h4_80869, mips_80870}; invoke(t202856, NM(944), SITE(125395), t202857, uint32_t(5)); }); });
return t_80871;
}
// function 122365
Value w13821(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81522 = c.fn->held_()[0]; const Value st4_81488 = c.fn->held_()[1]; const Value s2_81491 = c.fn->held_()[2];   
return ({ const Value t205337 = get(self, NM(312), SITE(127765)); ({ const Value t205338[] = {self, K_81522, st4_81488, s2_81491}; invoke(t205337, NM(429), SITE(127766), t205338, uint32_t(4)); }); });
}
// lights 122557
Value w13836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81707 = c[0]; Value K_81708 = c[1]; Value L2_81709 = c[2]; Value s2_81710 = c[3]; Value time_81711 = c[4]; 
Value dark4_81712 = get(L2_81709, NM(79), SITE(127998)); Value T4_81713 = get(self, NM(1413), SITE(127999));
for (Walk t205573(near11_81707); t205573.next();) { Value q2_81714 = t205573.now();
{
Value O2_81715 = listed({get(q2_81714, NM(0), SITE(128000)), get(q2_81714, NM(33), SITE(128001)), get(q2_81714, NM(298), SITE(128002))});
Value Q0_81717 = null;
for (Walk t205574(get(q2_81714, NM(384), SITE(128003))); t205574.next();) { Value l_81719 = t205574.now();
{
Value on13_81720 = (truthy(get(l_81719, NM(2831), SITE(128004))) ? Value(1.0) : ({ const Value t205575[] = {dark4_81712, Value(0.25), Value(0.6)}; call(G.ease_27, undefined, t205575, uint32_t(3)); }));
if (less(on13_81720, Value(0.02), 0)) {
continue;
}
(void)({ const Value t205576 = self; ({ const Value t205577[] = {f13837(get(l_81719, NM(702), SITE(128005)), O2_81715), get(l_81719, NM(313), SITE(128006)), get(l_81719, NM(127), SITE(128007)), Value((num(get(l_81719, NM(80), SITE(128008))) * num(on13_81720)))}; invoke(t205576, NM(385), SITE(128009), t205577, uint32_t(4)); }); });
if (truthy(get(self, NM(801), SITE(128010)))) {
(void)({ const Value t205578 = self; ({ const Value t205579[] = {f13837(get(l_81719, NM(702), SITE(128011)), O2_81715), Value(Jmin(0.34, (num(get(l_81719, NM(313), SITE(128012))) * 0.3))), get(l_81719, NM(127), SITE(128013)), Value(((num(get(l_81719, NM(80), SITE(128014))) * num(on13_81720)) * 0.75)), get(self, NM(801), SITE(128015))}; invoke(t205578, NM(1435), SITE(128016), t205579, uint32_t(5)); }); });
}
if (truthy(get(l_81719, NM(1483), SITE(128017)))) {
{
Value S37_81721 = ({ Value t205580 = Q0_81717; if (!truthy(t205580)) { t205580 = ({ const Value t205581 = T4_81713; ({ const Value t205582[] = {get(q2_81714, NM(283), SITE(128018)), Value(object())}; invoke(t205581, NM(6), SITE(128019), t205582, uint32_t(2)); }); }); Q0_81717 = t205580; } t205580; }); Value sl_81722 = ({ const Value t205584 = l_81719; Value t205583 = get(t205584, NM(109), SITE(128020)); if (!truthy(t205583)) { t205583 = ({ const Value t205585 = Value(function(w13838, "", 0, {l_81719, S37_81721, T4_81713, q2_81714}, 2)); call(t205585, undefined, nullptr, uint32_t(0)); }); set(t205584, NM(109), t205583, SITE(128021)); } t205583; }); Value y_81723 = f13837(get(l_81719, NM(1483), SITE(128022)), O2_81715);
(void)({ const Value t205586 = y_81723; const Value t205587 = Value(1.0); const Value t205588 = element(t205586, t205587); const Value t205589 = add(t205588, Value(0.05)); put(t205586, t205587, t205589); t205589; });
(void)({ const Value t205590 = self; ({ const Value t205591[] = {y_81723, Value(9.0), get(l_81719, NM(127), SITE(128023)), Value((0.34 * num(on13_81720))), sl_81722}; invoke(t205590, NM(803), SITE(128024), t205591, uint32_t(5)); }); });
}
}
}
}
for (Walk t205592(get(q2_81714, NM(857), SITE(128025))); t205592.next();) { Value p_81727 = t205592.now();
if ((less(get(K_81708, NM(1142), SITE(128026)), Value(0.1), 1) && less(dark4_81712, Value(0.2), 1))) {
{
Value e_81728 = f13837(get(p_81727, NM(702), SITE(128027)), O2_81715); double d_81729 = ({ double t205595 = ({ Value t205593 = element(e_81728, 0.0); (num(t205593) - num(element(get(self, NM(781), SITE(128028)), 0.0))); }); Jhypot(t205595, ({ Value t205594 = element(e_81728, 2.0); (num(t205594) - num(element(get(self, NM(781), SITE(128029)), 2.0))); })); });
if (((d_81729 > 8.0) && (d_81729 < 260.0))) {
{
double a2_81730 = ({ double t205598 = ({ double t205596 = (0.9 * num(dark4_81712)); (t205596 * num(get(K_81708, NM(1142), SITE(128030)))); }); (t205598 * (1.0 - num(({ const Value t205597[] = {Value(d_81729), Value(120.0), Value(260.0)}; call(G.ease_27, undefined, t205597, uint32_t(3)); })))); });
(void)({ const Value t205599 = self; ({ const Value t205600[] = {e_81728, Value((0.16 + (d_81729 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_81730)}; invoke(t205599, NM(803), SITE(128031), t205600, uint32_t(4)); }); });
if (truthy(get(self, NM(801), SITE(128032)))) {
(void)({ const Value t205601 = self; ({ const Value t205602[] = {e_81728, Value((0.05 + (d_81729 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_81730 * 0.6)), get(self, NM(801), SITE(128033))}; invoke(t205601, NM(1435), SITE(128034), t205602, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t205603(({ const Value t205604 = get(q2_81714, NM(2867), SITE(128035)); truthy(t205604) ? t205604 : Value(array()); })); t205603.next();) { Value m3_81731 = t205603.now();
{
Value n3_81732 = ({ const Value t205610 = ({ Value t205606; t205606 = ({ const Value t205607 = get(self, NM(32), SITE(128036)); const Value t205608 = get(t205607, NM(1607), SITE(128037)); if (t205608.none()) goto L205605; ({ const Value t205609[] = {get(m3_81731, NM(283), SITE(128038))}; call(t205608, t205607, t205609, uint32_t(1)); }); }); L205605: t205606; }); !t205610.none() ? t205610 : Value(0.0); });
(void)({ const Value t205611 = self; ({ const Value t205612[] = {f13837(element(get(m3_81731, NM(702), SITE(128039)), n3_81732), O2_81715), Value(0.55), ({ Value t205613 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t205613, (equal(n3_81732, Value(2.0)) ? 0.0 : (equal(n3_81732, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t205611, NM(385), SITE(128040), t205612, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_81710; undefined; });
(void)({ time_81711; undefined; });
return undefined;
}
// function 123551
Value w13951(const Call& c) { (void)c;   const Value v_82315 = c.fn->held_()[0];  Value q2_82318 = c[0]; 
return Value(equal(element(q2_82318, 0.0), v_82315));
}
// door 125044
Value w14085(const Call& c) { (void)c;     Value D9_82866 = c[0]; 
(void)({ const Value t208808 = D9_82866; ({ const Value t208809[] = {TX(12938), Value(0.4), TX(1435), Value(0.6)}; invoke(t208808, NM(330), SITE(130229), t208809, uint32_t(4)); }); });
Value I2_82867 = TX(12939);
(void)({ const Value t208810 = D9_82866; ({ const Value t208811[] = {I2_82867, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t208810, NM(101), SITE(130230), t208811, uint32_t(2)); }); });
(void)({ const Value t208812 = D9_82866; ({ const Value t208813[] = {I2_82867, listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(1.0), TX(1578), Value(0.05)})})}; invoke(t208812, NM(362), SITE(130231), t208813, uint32_t(2)); }); });
(void)({ const Value t208814 = D9_82866; ({ const Value t208815[] = {I2_82867, Value(0.4), TX(1435), Value(0.7)}; invoke(t208814, NM(450), SITE(130232), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = D9_82866; ({ const Value t208817[] = {({ const Value t208818 = D9_82866; ({ const Value t208819[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t208818, NM(259), SITE(130233), t208819, uint32_t(5)); }); }), TX(1435)}; invoke(t208816, NM(101), SITE(130234), t208817, uint32_t(2)); }); });
(void)({ const Value t208820 = D9_82866; ({ const Value t208821[] = {({ const Value t208822 = D9_82866; ({ const Value t208823[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t208822, NM(259), SITE(130235), t208823, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t208820, NM(101), SITE(130236), t208821, uint32_t(4)); }); });
(void)({ const Value t208824 = D9_82866; ({ const Value t208825[] = {TX(12940), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t208824, NM(101), SITE(130237), t208825, uint32_t(4)); }); });
Value W6_82868 = TX(12941);
(void)({ const Value t208826 = D9_82866; ({ const Value t208827[] = {W6_82868, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t208826, NM(101), SITE(130238), t208827, uint32_t(4)); }); });
for (Walk t208828(listed({Value(18.0), Value(24.0), Value(30.0)})); t208828.next();) { Value x_82869 = t208828.now();
(void)({ const Value t208829 = D9_82866; ({ const Value t208830[] = {({ const Value t208831 = D9_82866; ({ const Value t208832[] = {Value((num(x_82869) - 2.0)), Value(24.7), add(x_82869, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t208831, NM(259), SITE(130239), t208832, uint32_t(5)); }); }), TX(1435), Value(0.9), Value(5.4)}; invoke(t208829, NM(101), SITE(130240), t208830, uint32_t(4)); }); });
}
(void)({ const Value t208833 = D9_82866; ({ const Value t208834[] = {({ const Value t208835 = D9_82866; ({ const Value t208836[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208835, NM(40), SITE(130241), t208836, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208833, NM(101), SITE(130242), t208834, uint32_t(2)); }); });
(void)({ const Value t208837 = D9_82866; ({ const Value t208838[] = {({ const Value t208839 = D9_82866; ({ const Value t208840[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208839, NM(40), SITE(130243), t208840, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208837, NM(450), SITE(130244), t208838, uint32_t(4)); }); });
{ double k_82870 = (-3.0);
for (; (k_82870 < 4.0); (k_82870 = (k_82870 + 1.0))) {
(void)({ const Value t208842 = D9_82866; ({ const Value t208843[] = {listed({listed({Value(4.0), Value((39.0 + (k_82870 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_82870 * 1.5)))})}), Value(0.3), TX(2318), Value(0.3)}; invoke(t208842, NM(330), SITE(130245), t208843, uint32_t(4)); }); });
} }
return undefined;
}
// clamp15 126055
Value w14234(const Call& c) { (void)c;     Value x_83163 = c[0]; Value t209788 = c[1]; if (t209788.undef()) t209788 = Value(0.0); Value a2_83164 = t209788; Value t209789 = c[2]; if (t209789.undef()) t209789 = Value(1.0); Value b_83165 = t209789; 
return (less(x_83163, a2_83164, 0) ? a2_83164 : (less(x_83163, b_83165, 1) ? b_83165 : x_83163));
}
// function 126615
Value w14294(const Call& c) { Globals& G = *now_; (void)c;   const double L2_83405 = num(c.fn->held_()[0]); const Value n3_83402 = c.fn->held_()[1];  Value p2_83406 = c[0]; 
return ({ const Value t210377[] = {p2_83406, Value(L2_83405), (equal(n3_83402, Value(10.0)) ? TX(3787) : TX(3754))}; call(G.spanner_3736, undefined, t210377, uint32_t(3)); });
}
// function 126687
Value w14301(const Call& c) { (void)c;   const Value s2_83423 = c.fn->held_()[0];  Value p2_83427 = c[0]; 
Value q2_83428 = ({ const Value t210463 = get(s2_83423, NM(3137), SITE(131334)); !t210463.none() ? t210463 : Value(0.7); }); Value u_83429 = get(s2_83423, NM(89), SITE(131335));
(void)({ const Value t210464 = p2_83427; ({ const Value t210465[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(13076), Value(0.0)}; invoke(t210464, NM(313), SITE(131336), t210465, uint32_t(6)); }); });
(void)({ const Value t210466 = p2_83427; ({ const Value t210467[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(13077), Value(0.0)}; invoke(t210466, NM(313), SITE(131337), t210467, uint32_t(6)); }); });
(void)({ const Value t210468 = p2_83427; ({ const Value t210469[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(13078), Value(0.0)}; invoke(t210468, NM(313), SITE(131338), t210469, uint32_t(6)); }); });
{ double n3_83434 = 0.0;
for (; (n3_83434 < 9.0); (n3_83434 = (n3_83434 + 1.0))) {
{
double X_83435 = ((0.05 + Jmod((Jmod(({ double t210471 = (n3_83434 * 0.06); (t210471 - (num(u_83429) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t210472 = p2_83427; ({ const Value t210473[] = {Value(X_83435), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_83434) & i32(1.0))) ? TX(2399) : TX(2396)), Value(0.0)}; invoke(t210472, NM(313), SITE(131339), t210473, uint32_t(6)); }); });
}
} }
(void)({ const Value t210474 = p2_83427; ({ const Value t210475[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(13079), Value(0.006)}; invoke(t210474, NM(330), SITE(131340), t210475, uint32_t(3)); }); });
double a2_83430 = (0.16 + (0.03 * std::sin((num(u_83429) * 0.7)))); double b_83431 = (0.15 + (0.04 * std::sin(((num(u_83429) * 0.53) + 1.0))));
(void)({ const Value t210476 = p2_83427; ({ const Value t210477[] = {({ const Value t210478 = get(s2_83423, NM(343), SITE(131341)); !t210478.none() ? t210478 : Value(36.0); }), Value(b_83431), Value(0.2), Value(0.055), made(SHAPE(1981), {({ const Value t210479 = get(s2_83423, NM(3158), SITE(131342)); !t210479.none() ? t210479 : Value(0.0); }), Value(1.0), Value(((-num(u_83429)) * 30.0))})}; invoke(t210476, NM(907), SITE(131343), t210477, uint32_t(5)); }); });
(void)({ const Value t210480 = p2_83427; ({ const Value t210481[] = {({ const Value t210482 = get(s2_83423, NM(80), SITE(131344)); !t210482.none() ? t210482 : Value(0.0); }), Value(a2_83430), Value(0.125), Value(0.068), made(SHAPE(1981), {({ const Value t210483 = get(s2_83423, NM(2665), SITE(131345)); !t210483.none() ? t210483 : Value(0.0); }), Value(1.0), Value(((-num(u_83429)) * 30.0))})}; invoke(t210480, NM(907), SITE(131346), t210481, uint32_t(5)); }); });
if (truthy(get(s2_83423, NM(1123), SITE(131347)))) {
{
(void)({ const Value t210484 = p2_83427; ({ const Value t210485[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(13080), Value(0.0)}; invoke(t210484, NM(313), SITE(131348), t210485, uint32_t(6)); }); });
(void)({ const Value t210486 = p2_83427; ({ const Value t210487[] = {get(s2_83423, NM(1123), SITE(131349)), Value(0.16), Value(0.355), Value(0.036), TX(1472)}; invoke(t210486, NM(89), SITE(131350), t210487, uint32_t(5)); }); });
}
}
double bad_83432 = (1.0 - num(q2_83428));
{ double n3_83436 = 0.0;
for (; (n3_83436 < (70.0 * bad_83432)); (n3_83436 = (n3_83436 + 1.0))) {
{
double r_83437 = Jmod(std::fabs((std::sin(({ double t210489 = (n3_83436 * 91.7); (t210489 + (std::floor((num(u_83429) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_83438 = Jmod(std::fabs((std::sin(({ double t210490 = (n3_83436 * 47.3); (t210490 + (std::floor((num(u_83429) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t210491 = p2_83427; ({ const Value t210492[] = {Value((0.05 + (r_83437 * 0.39))), Value((0.095 + (z_83438 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_83436) & i32(1.0))) ? TX(13081) : TX(13082)), Value(0.0)}; invoke(t210491, NM(313), SITE(131351), t210492, uint32_t(6)); }); });
}
} }
double y_83433 = (0.095 + (0.31 - Jmod((num(u_83429) * (0.05 + (0.2 * bad_83432))), 0.31)));
(void)({ const Value t210493 = p2_83427; ({ const Value t210494[] = {Value(0.05), Value(y_83433), Value(0.39), Value((0.02 + (0.03 * bad_83432))), TX(5024), Value(0.0)}; invoke(t210493, NM(313), SITE(131352), t210494, uint32_t(6)); }); });
if (less(get(p2_83427, NM(88), SITE(131353)), Value(55.0), 1)) {
{ double n3_83439 = 0.0;
for (; (n3_83439 < 15.0); (n3_83439 = (n3_83439 + 1.0))) {
(void)({ const Value t210496 = p2_83427; ({ const Value t210497[] = {Value(0.05), Value((0.1 + (n3_83439 * 0.0205))), Value(0.39), Value(0.006), TX(505), Value(0.0)}; invoke(t210496, NM(313), SITE(131354), t210497, uint32_t(6)); }); });
} }
}
return undefined;
}
// ease9 127480
Value w14401(const Call& c) { (void)c;     Value x_83794 = c[0]; 
return Value((less(x_83794, Value(0.0), 2) ? 0.0 : (less(x_83794, Value(1.0), 3) ? 1.0 : ({ double t211301 = (num(x_83794) * num(x_83794)); (t211301 * (3.0 - (2.0 * num(x_83794)))); }))));
}
// function 131487
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85627 = c[0]; 
return Value(!truthy(({ const Value t216789 = G.GONE_3910; ({ const Value t216790[] = {get(c2_85627, NM(302), SITE(136662))}; invoke(t216789, NM(10), SITE(136663), t216790, uint32_t(1)); }); })));
}
// function 131488
Value w14692(const Call& c) { (void)c;     Value c2_85632 = c[0]; 
return Value(equal(get(get(c2_85632, NM(1183), SITE(136672)), NM(3287), SITE(136673)), Value(8.0)));
}
// function 131868
Value w14760(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_85743 = c.fn->held_()[0];  Value inp_85770 = c[0]; 
Value k_85771 = get(get(inp_85770, NM(2224), SITE(137124)), NM(88), SITE(137125)); double g_85772 = ((equal(element(k_85771, 0.0), TX(1369)) && less(lengthOf(k_85771, SITE(137127)), Value(4.0), 0)) ? num(({ const Value t217252 = k_85771; ({ const Value t217253[] = {Value(1.0)}; invoke(t217252, NM(358), SITE(137126), t217253, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t217255 = ((g_85772 >= 0.0) ? ({ const Value t217254 = element(get(t_85743, NM(2168), SITE(137128)), g_85772); !t217254.none() ? t217254 : Value(1.0); }) : element(t_85743, k_85771)); set(inp_85770, NM(610), t217255, SITE(137129)); t217255; });
(void)({ const Value t217256 = Value(function(w14761, "", 0, {Value(g_85772), inp_85770, t_85743, k_85771, self}, 2)); set(inp_85770, NM(3314), t217256, SITE(137130)); t217256; });
return undefined;
}
// db 132180
Value w14787(const Call& c) { (void)c;     Value x_85857 = c[0]; 
return Value(Jpow(10.0, (num(x_85857) / 20.0)));
}
// airy 133215
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value e_86194 = c[0]; Value a2_86195 = c[1]; Value b_86196 = c[2]; 
return Value(({ Value t219015 = ({ const Value t219013[] = {get(e_86194, NM(398), SITE(138871)), a2_86195, b_86196}; call(G.up3_3967, undefined, t219013, uint32_t(3)); }); (num(t219015) * (1.0 - num(({ const Value t219014[] = {get(e_86194, NM(398), SITE(138872)), Value(9.0), Value(12.0)}; call(G.up3_3967, undefined, t219014, uint32_t(3)); })))); }));
}
// function 133321
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_86293 = c[0]; 
return Value((({ Value t219729 = ({ Value t219726 = ({ const Value t219723[] = {e_86293, TX(7621)}; call(G.at9_3969, undefined, t219723, uint32_t(2)); }); add(t219726, Value((0.7 * num(({ const Value t219724 = e_86293; ({ const Value t219725[] = {TX(7569)}; invoke(t219724, NM(6), SITE(139223), t219725, uint32_t(1)); }); }))))); }); (num(t219729) * num(({ const Value t219727 = e_86293; ({ const Value t219728[] = {Value(0.0), Value(6.0)}; invoke(t219727, NM(493), SITE(139224), t219728, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133443
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value e_86403 = c[0]; 
return Value(({ Value t220449 = get(e_86403, NM(825), SITE(139558)); (num(t220449) * num(({ const Value t220447 = ({ const Value t220446[] = {Value(8.6), Value(16.4)}; call(G.run6_3986, undefined, t220446, uint32_t(2)); }); ({ const Value t220448[] = {e_86403}; call(t220447, undefined, t220448, uint32_t(1)); }); }))); }));
}
// function 133535
Value w15146(const Call& c) { (void)c;     Value e_86451 = c[0]; 
return Value((({ Value t220667 = ({ Value t220664 = ({ Value t220661 = ({ const Value t220657 = e_86451; ({ const Value t220658[] = {TX(13492), TX(1644)}; invoke(t220657, NM(6), SITE(139650), t220658, uint32_t(2)); }); }); add(t220661, Value((0.5 * num(({ const Value t220659 = e_86451; ({ const Value t220660[] = {TX(329), TX(1711), TX(13493)}; invoke(t220659, NM(6), SITE(139651), t220660, uint32_t(3)); }); }))))); }); add(t220664, Value((equal(get(e_86451, NM(287), SITE(139653)), TX(12)) ? (0.12 * num(({ const Value t220662 = e_86451; ({ const Value t220663[] = {TX(1735)}; invoke(t220662, NM(6), SITE(139652), t220663, uint32_t(1)); }); }))) : 0.0))); }); (num(t220667) * num(({ const Value t220665 = e_86451; ({ const Value t220666[] = {Value((-1.0)), Value(4.0)}; invoke(t220665, NM(493), SITE(139654), t220666, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133537
Value w15148(const Call& c) { (void)c;     Value e_86453 = c[0]; 
return Value(({ double t220685 = ({ double t220682 = ({ bool t220679 = less(get(e_86453, NM(103), SITE(139662)), Value(1750.0), 1); (double(t220679) * num(({ const Value t220677 = e_86453; ({ const Value t220678[] = {TX(13492)}; invoke(t220677, NM(6), SITE(139663), t220678, uint32_t(1)); }); }))); }); (t220682 * num(({ const Value t220680 = e_86453; ({ const Value t220681[] = {Value(0.0), Value(5.0)}; invoke(t220680, NM(493), SITE(139664), t220681, uint32_t(2)); }); }))); }); (t220685 * num(({ const Value t220683 = e_86453; ({ const Value t220684[] = {Value(105.0), Value(205.0)}; invoke(t220683, NM(510), SITE(139665), t220684, uint32_t(2)); }); }))); }));
}
// function 133615
Value w15220(const Call& c) { (void)c;     Value e_86525 = c[0]; 
return Value(({ double t221170 = ({ Value t221167 = ({ Value t221163 = ({ const Value t221159 = e_86525; ({ const Value t221160[] = {TX(1735), TX(1644), TX(214)}; invoke(t221159, NM(6), SITE(139935), t221160, uint32_t(3)); }); }); add(t221163, Value((0.4 * num(({ const Value t221161 = e_86525; ({ const Value t221162[] = {TX(13171)}; invoke(t221161, NM(6), SITE(139936), t221162, uint32_t(1)); }); }))))); }); (num(t221167) * ({ double t221166 = ({ double t221165 = ({ double t221164 = (num(get(e_86525, NM(437), SITE(139937))) * 0.9); (t221164 + (num(get(e_86525, NM(3414), SITE(139938))) * 1.4)); }); (t221165 + (num(get(e_86525, NM(3413), SITE(139939))) * 1.2)); }); (t221166 + (0.12 * num(get(e_86525, NM(389), SITE(139940))))); })); }); (t221170 * num(add(({ const Value t221168 = e_86525; ({ const Value t221169[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t221168, NM(510), SITE(139941), t221169, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 133643
Value w15260(const Call& c) { (void)c;     Value e_86565 = c[0]; 
return ({ const Value t221463 = e_86565; ({ const Value t221464[] = {TX(337)}; invoke(t221463, NM(6), SITE(140101), t221464, uint32_t(1)); }); });
}
// function 133643
Value w15263(const Call& c) { (void)c;     Value e_86568 = c[0]; 
return Value(({ double t221491 = ({ double t221490 = ({ Value t221487 = ({ Value t221484 = get(e_86568, NM(437), SITE(140111)); add(t221484, Value((0.5 * num(get(e_86568, NM(3414), SITE(140112)))))); }); (num(t221487) * num(({ const Value t221485 = e_86568; ({ const Value t221486[] = {Value(80.0), Value(270.0)}; invoke(t221485, NM(510), SITE(140113), t221486, uint32_t(2)); }); }))); }); (t221490 * num(({ const Value t221488 = e_86568; ({ const Value t221489[] = {TX(13503)}; invoke(t221488, NM(6), SITE(140114), t221489, uint32_t(1)); }); }))); }); (t221491 * (truthy(get(e_86568, NM(1298), SITE(140115))) ? 1.2 : 0.6)); }));
}
// function 134743
Value w15395(const Call& c) { (void)c;   const Value late_87058 = c.fn->held_()[0];  Value k2_87073 = c[0]; 
return Value(!truthy(({ const Value t223411 = late_87058; ({ const Value t223412[] = {k2_87073}; invoke(t223411, NM(401), SITE(141903), t223412, uint32_t(1)); }); })));
}
// F6 135593
Value f15482(Value type_87443, Value f3_87444, double q2_87445, double dB_87446, Value c2_87433) { if (missing(q2_87445)) q2_87445 = 0.7; if (missing(dB_87446)) dB_87446 = 0.0; 
Value b_87447 = ({ const Value t224661 = c2_87433; invoke(t224661, NM(3394), SITE(143146), nullptr, uint32_t(0)); });
(void)({ const Value t224662 = type_87443; set(b_87447, NM(291), t224662, SITE(143147)); t224662; });
(void)({ const Value t224663 = f3_87444; set(get(b_87447, NM(3395), SITE(143148)), NM(610), t224663, SITE(143149)); t224663; });
(void)({ const double t224664 = q2_87445; set(get(b_87447, NM(1129), SITE(143150)), NM(610), Value(t224664), SITE(143151)); t224664; });
(void)({ const double t224665 = dB_87446; set(get(b_87447, NM(720), SITE(143152)), NM(610), Value(t224665), SITE(143153)); t224665; });
return b_87447;
}
// constructor 138528
Value w15763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_88797 = c[0]; Value may_88798 = c[1]; 
(void)({ const Value t228667 = steer2_88797; set(self, NM(2605), t228667, SITE(147154)); t228667; });
(void)({ const Value t228668 = may_88798; set(self, NM(1542), t228668, SITE(147155)); t228668; });
(void)({ const Value t228669 = TX(26); set(self, NM(633), t228669, SITE(147156)); t228669; });
(void)({ const bool t228670 = false; set(self, NM(84), Value(t228670), SITE(147157)); t228670; });
(void)({ const Value t228671 = self; invoke(t228671, NM(2769), SITE(147158), nullptr, uint32_t(0)); });
(void)({ const Value t228672 = Value(function(w15764, "", 0, {self}, 2)); set(self, NM(3561), t228672, SITE(147159)); t228672; });
(void)({ const Value t228673 = Value(function(w15765, "", 1, {self}, 2)); set(self, NM(1859), t228673, SITE(147160)); t228673; });
return self;
}
// yes 138638
Value w15778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t228772 = ({ const Value t228771 = self; invoke(t228771, NM(3576), SITE(147261), nullptr, uint32_t(0)); }); equal(t228772, get(G.NAMES9_4098, NM(3574), SITE(147262))); }) ? 1.0 : 0.0));
}
// function 138703
Value w15791(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88844 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_88846 = c[0]; Value i_88847 = c[1]; 
if (truthy(({ const Value t228913 = get(b_88846, NM(3546), SITE(147389)); truthy(t228913) ? t228913 : Value(({ Value t228912 = get(b_88846, NM(610), SITE(147390)); less(t228912, Value(G.ON_4104), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(808), SITE(147391)), NM(343), SITE(147392)), i_88847))) {
(void)({ Value t228914 = hit2_88844->v; if (!truthy(t228914)) { t228914 = add(TX(587), i_88847); hit2_88844->v = t228914; } t228914; });
}
}
} else {
(void)({ const bool t228915 = false; put(get(get(self, NM(808), SITE(147393)), NM(343), SITE(147394)), i_88847, Value(t228915)); t228915; });
}
return undefined;
}
// pick4 139521
Value w15830(const Call& c) { (void)c;     Value s2_88940 = c[0]; Value a2_88941 = c[1]; 
return element(a2_88941, std::floor(({ double t229149 = f4367(s2_88940); (t229149 * num(lengthOf(a2_88941, SITE(147586)))); })));
}
// plus 139750
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value v_89008 = c[0]; 
return ({ Value t229244 = (less(v_89008, Value(0.0), 1) ? TX(4405) : TX(26)); add(t229244, ({ const Value t229243[] = {v_89008}; call(G.money_4124, undefined, t229243, uint32_t(1)); })); });
}
// text 140373
Value w16000(const Call& c) { (void)c;      
return TX(13865);
}
// evening 140495
Value w16037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89240 = c[0]; Value t229662 = c[1]; if (t229662.undef()) t229662 = Value(1.0); Value n3_89241 = t229662; 
(void)({ const Value t229663[] = {Value(less(get(s2_89240, NM(1849), SITE(147975)), n3_89241, 3)), TX(2749)}; call(G.need2_4281, undefined, t229663, uint32_t(2)); });
(void)({ const Value t229664 = s2_89240; const Value t229666 = get(t229664, NM(1849), SITE(147976)); const double t229667 = (num(t229666) - num(n3_89241)); set(t229664, NM(1849), Value(t229667), SITE(147977)); t229667; });
return undefined;
}
// HIGH 142810
Value w16376(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4363);
}
// dying 143324
Value w16390(const Call& c) { (void)c;     Value t_90045 = c[0]; 
double q2_90046 = Jmod(num(t_90045), 11.0);
return Value(((q2_90046 < 1.6) ? (((std::sin((q2_90046 * 41.0)) * std::sin((q2_90046 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_90046 < 7.5) ? 1.0 : ((q2_90046 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_90046 * 60.0))))) : 1.0))));
}
// function 143862
Value w16472(const Call& c) { (void)c;   const Value c2_90279 = c.fn->held_()[0];  Value p_90280 = c[0]; 
if (({ double t233277 = (3.5 * num(get(get(c2_90279, NM(2067), SITE(151572)), NM(88), SITE(151573)))); less(Value(t233277), get(get(c2_90279, NM(2067), SITE(151574)), NM(808), SITE(151575)), 1); })) {
return undefined;
}
(void)({ const Value t233278 = p_90280; ({ const Value t233279[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(70), Value(1.0), Value(0.03)}; invoke(t233278, NM(313), SITE(151576), t233279, uint32_t(7)); }); });
(void)({ const Value t233280 = p_90280; ({ const Value t233281[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(2393), Value(0.012)}; invoke(t233280, NM(330), SITE(151577), t233281, uint32_t(3)); }); });
(void)({ const Value t233282 = p_90280; ({ const Value t233283[] = {Value(0.82), Value(0.2), Value(0.012), TX(13155), Value(0.0)}; invoke(t233282, NM(133), SITE(151578), t233283, uint32_t(5)); }); });
(void)({ const Value t233284 = get(p_90280, NM(0), SITE(151579)); invoke(t233284, NM(148), SITE(151580), nullptr, uint32_t(0)); });
(void)({ const Value t233285 = get(p_90280, NM(0), SITE(151581)); ({ const Value t233286[] = {Value(0.3), Value(0.02)}; invoke(t233285, NM(149), SITE(151582), t233286, uint32_t(2)); }); });
{ double n3_90281 = 1.0;
for (; (n3_90281 < 6.0); (n3_90281 = (n3_90281 + 1.0))) {
(void)({ const Value t233288 = get(p_90280, NM(0), SITE(151583)); ({ const Value t233289[] = {Value((0.3 + ({ double t233291 = (std::sin(({ double t233290 = (num(get(c2_90279, NM(89), SITE(151584))) * 6.0); (t233290 - n3_90281); })) * 0.012); (t233291 * n3_90281); }))), Value((0.02 - (n3_90281 * 0.045)))}; invoke(t233288, NM(62), SITE(151585), t233289, uint32_t(2)); }); });
} }
(void)({ const Value t233292 = p_90280; ({ const Value t233293[] = {TX(2502), Value(0.014)}; invoke(t233292, NM(365), SITE(151586), t233293, uint32_t(2)); }); });
return undefined;
}
// function 143876
Value w16477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90284 = c.fn->held_()[0];  Value p2_90286 = c[0]; 
return ({ const Value t233301[] = {p2_90286, made(SHAPE(2331), {get(c2_90284, NM(89), SITE(151594)), get(get(c2_90284, NM(283), SITE(151595)), NM(2127), SITE(151596))})}; call(G.plant3_3755, undefined, t233301, uint32_t(2)); });
}
// idle 144038
Value w16525(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6039;
}
// S17 144189
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value t_90393 = c[0]; Value a2_90394 = c[1]; Value b_90395 = c[2]; 
return ({ const Value t233458[] = {Value(({ double t233459 = (num(t_90393) - num(a2_90394)); (t233459 / (num(b_90395) - num(a2_90394))); }))}; call(G.ease14_4416, undefined, t233458, uint32_t(1)); });
}
// function 144707
Value w16590(const Call& c) { (void)c;   const Value up6_90516 = c.fn->held_()[0]; const Value deck3_90518 = c.fn->held_()[1]; const Value G14_90515 = c.fn->held_()[2];  Value p2_90520 = c[0]; 
Value h4_90521 = ({ double t233875 = (num(up6_90516) - num(deck3_90518)); add(Value(t233875), get(G14_90515, NM(642), SITE(151961))); });
(void)({ const Value t233876 = p2_90520; ({ const Value t233877[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14698)}; invoke(t233876, NM(313), SITE(151962), t233877, uint32_t(5)); }); });
(void)({ const Value t233878 = p2_90520; ({ const Value t233879[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_90521) * 0.55)), TX(3690)}; invoke(t233878, NM(313), SITE(151963), t233879, uint32_t(5)); }); });
(void)({ const Value t233880 = p2_90520; ({ const Value t233881[] = {Value((-0.02)), Value((num(h4_90521) * 0.5)), Value(0.04), Value(((num(h4_90521) * 0.5) - 0.03)), TX(14699)}; invoke(t233880, NM(313), SITE(151964), t233881, uint32_t(5)); }); });
(void)({ const Value t233882 = p2_90520; ({ const Value t233883[] = {Value((-0.06)), Value((num(h4_90521) - 0.035)), Value(0.12), Value(0.035), TX(1496)}; invoke(t233882, NM(313), SITE(151965), t233883, uint32_t(5)); }); });
return undefined;
}
// function 144794
Value w16600(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90545 = c.fn->held_()[0];  Value p_90546 = c[0]; 
Value d_90547 = ({ const Value t233933[] = {Value(({ double t233935 = num(({ const Value t233934 = get(get(c2_90545, NM(283), SITE(152014)), NM(2087), SITE(152015)); truthy(t233934) ? t233934 : construct(global(NM(625), SITE(152016)), nullptr, uint32_t(0)); })); (t233935 + (truthy(get(get(c2_90545, NM(283), SITE(152017)), NM(422), SITE(152018))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(625), SITE(152019)), t233933, uint32_t(1)); }); double a2_90548 = (std::sin((num(get(c2_90545, NM(89), SITE(152020))) * M_PI)) * 0.16); Value m3_90549 = ({ Value t233938 = ({ const Value t233936 = d_90547; invoke(t233936, NM(1281), SITE(152021), nullptr, uint32_t(0)); }); add(t233938, Value((num(({ const Value t233937 = d_90547; invoke(t233937, NM(3517), SITE(152022), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t233939 = p_90546; ({ const Value t233940[] = {Value(0.21), Value(0.36), Value(function(w16602, "", 1, {}, 2)), Value(a2_90548)}; invoke(t233939, NM(546), SITE(152023), t233940, uint32_t(4)); }); });
{ double n3_90555 = 0.0;
for (; (n3_90555 < 12.0); (n3_90555 = (n3_90555 + 1.0))) {
(void)({ const Value t233942 = p_90546; ({ const Value t233943[] = {listed({listed({Value((0.21 + (std::sin((({ double t233944 = n3_90555; (t233944 * num(G.TAU68_4413)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t233945 = n3_90555; (t233945 * num(G.TAU68_4413)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t233946 = n3_90555; (t233946 * num(G.TAU68_4413)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t233947 = n3_90555; (t233947 * num(G.TAU68_4413)); }) / 12.0)) * 0.146)))})}), G.INK11_4417, Value((truthy(Jmod(n3_90555, 3.0)) ? 0.006 : 0.012))}; invoke(t233942, NM(330), SITE(152024), t233943, uint32_t(3)); }); });
} }
(void)f16601((({ double t233949 = Jmod(num(({ const Value t233948 = d_90547; invoke(t233948, NM(1280), SITE(152025), nullptr, uint32_t(0)); })), 12.0); (t233949 + (num(m3_90549) / 60.0)); }) / 12.0), 0.085, 0.014, p_90546);
(void)f16601((num(m3_90549) / 60.0), 0.13, 0.009, p_90546);
(void)({ const Value t233950 = p_90546; ({ const Value t233951[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4417, Value(0.0)}; invoke(t233950, NM(133), SITE(152026), t233951, uint32_t(5)); }); });
(void)({ const Value t233952 = p_90546; ({ const Value t233953[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3708), TX(3709), Value(0.004)}; invoke(t233952, NM(313), SITE(152027), t233953, uint32_t(7)); }); });
(void)({ const Value t233954 = p_90546; ({ const Value t233955[] = {(truthy(get(get(c2_90545, NM(283), SITE(152028)), NM(422), SITE(152029))) ? TX(14701) : TX(14702)), Value(0.21), Value((-0.057)), Value(0.028), TX(3710)}; invoke(t233954, NM(89), SITE(152030), t233955, uint32_t(5)); }); });
return undefined;
}
// function 145098
Value w16655(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90706 = c[0]; 
const Value t234241 = c2_90706; needObject(t234241); Value P14_90707 = get(t234241, NM(99), SITE(152285)); Value w_90708 = ({ const Value t234242[] = {TX(2706), get(P14_90707, NM(562), SITE(152286))}; construct(G.Way2_4397, t234242, uint32_t(2)); }); Value x_90709 = add(get(P14_90707, NM(313), SITE(152287)), Value(0.02));
(void)({ const Value t234247 = ({ const Value t234245 = ({ const Value t234243 = w_90708; ({ const Value t234244[] = {x_90709, Value(1.0)}; invoke(t234243, NM(895), SITE(152288), t234244, uint32_t(2)); }); }); ({ const Value t234246[] = {Value(1.0)}; invoke(t234245, NM(117), SITE(152289), t234246, uint32_t(1)); }); }); ({ const Value t234248[] = {TX(3792), Value(1.2), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t234247, NM(899), SITE(152290), t234248, uint32_t(3)); }); });
Value t0_90710 = get(w_90708, NM(89), SITE(152291));
(void)({ const Value t234259 = ({ const Value t234257 = ({ const Value t234255 = ({ const Value t234253 = ({ const Value t234251 = ({ const Value t234249 = w_90708; ({ const Value t234250[] = {TX(79), Value(2.4)}; invoke(t234249, NM(899), SITE(152292), t234250, uint32_t(2)); }); }); ({ const Value t234252[] = {TX(686), Value(2.4), made(SHAPE(97), {TX(638), TX(3783)})}; invoke(t234251, NM(899), SITE(152293), t234252, uint32_t(3)); }); }); ({ const Value t234254[] = {get(P14_90707, NM(562), SITE(152294)), Value(0.95), made(SHAPE(97), {TX(638), TX(3783)})}; invoke(t234253, NM(895), SITE(152295), t234254, uint32_t(3)); }); }); ({ const Value t234256[] = {Value(1.0)}; invoke(t234255, NM(117), SITE(152296), t234256, uint32_t(1)); }); }); ({ const Value t234258[] = {TX(773), Value(1.0)}; invoke(t234257, NM(899), SITE(152297), t234258, uint32_t(2)); }); }); invoke(t234259, NM(85), SITE(152298), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90708, NM(89), SITE(152299)), listed({listed({add(t0_90710, Value(2.6)), TX(2706), TX(14729)})}), listed({listed({t0_90710, TX(1217), Value(3.0), Value(0.8), add(t0_90710, Value(2.4))})}), Value(function(w16656, "at", 1, {w_90708, t0_90710, x_90709}, 2))});
}
// at 145173
Value w16681(const Call& c) { (void)c;   const Value w_90756 = c.fn->held_()[0]; const Value t0_90757 = c.fn->held_()[1]; const Value t1_90760 = c.fn->held_()[2];  Value t_90763 = c[0]; 
Value m3_90764 = ({ const Value t234432 = w_90756; ({ const Value t234433[] = {t_90763}; invoke(t234432, NM(6), SITE(152424), t234433, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_90764, (truthy(({ const Value t234437 = ({ const Value t234435 = ({ const Value t234434 = m3_90764; !truthy(t234434) ? t234434 : Value(less(t_90763, t0_90757, 1)); }); !truthy(t234435) ? t234435 : Value(less(t_90763, t1_90760, 0)); }); !truthy(t234437) ? t234437 : Value(({ Value t234436 = get(m3_90764, NM(93), SITE(152425)); equal(t234436, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w16682, "", 1, {m3_90764, t_90763, t0_90757, t1_90760}, 2))}) : Value(array()))});
}
// function 145175
Value w16682(const Call& c) { (void)c;   const Value m3_90764 = c.fn->held_()[0]; const Value t_90763 = c.fn->held_()[1]; const Value t0_90757 = c.fn->held_()[2]; const Value t1_90760 = c.fn->held_()[3];  Value p_90765 = c[0]; 
return ({ const Value t234438 = p_90765; ({ const Value t234439[] = {add(get(m3_90764, NM(0), SITE(152426)), Value(0.14)), add(({ Value t234440 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t234440, (less(t_90763, add(t0_90757, Value(1.6)), 0) ? 0.0 : (less(t_90763, Value((num(t1_90760) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w16683, "", 1, {}, 2))}; invoke(t234438, NM(546), SITE(152427), t234439, uint32_t(3)); }); });
}
// function 145175
Value w16683(const Call& c) { (void)c;     Value p2_90766 = c[0]; 
(void)({ const Value t234441 = p2_90766; ({ const Value t234442[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3711)}; invoke(t234441, NM(313), SITE(152428), t234442, uint32_t(5)); }); });
(void)({ const Value t234443 = p2_90766; ({ const Value t234444[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3712), Value(0.0)}; invoke(t234443, NM(702), SITE(152429), t234444, uint32_t(3)); }); });
return undefined;
}
// function 145227
Value w16699(const Call& c) { (void)c;      
return Value(1.0);
}
// LOW 145247
Value w16713(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4513);
}
// function 146465
Value w16857(const Call& c) { (void)c;   const Value c2_91086 = c.fn->held_()[0];  Value p_91087 = c[0]; 
(void)({ const Value t235393 = p_91087; ({ const Value t235394[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(349), Value(1.0), Value(0.012)}; invoke(t235393, NM(313), SITE(153123), t235394, uint32_t(7)); }); });
if (truthy(get(get(c2_91086, NM(283), SITE(153124)), NM(3683), SITE(153125)))) {
{
Value d_91088 = ({ const Value t235395 = get(get(c2_91086, NM(283), SITE(153126)), NM(2087), SITE(153127)); truthy(t235395) ? t235395 : construct(global(NM(625), SITE(153128)), nullptr, uint32_t(0)); });
(void)({ const Value t235396 = p_91087; ({ const Value t235397[] = {glue({({ const Value t235398 = d_91088; invoke(t235398, NM(1280), SITE(153129), nullptr, uint32_t(0)); }), TX(255), ({ const Value t235400 = Value(toStr(({ const Value t235399 = d_91088; invoke(t235399, NM(1281), SITE(153130), nullptr, uint32_t(0)); }))); ({ const Value t235401[] = {Value(2.0), TX(33)}; invoke(t235400, NM(964), SITE(153131), t235401, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14876)}; invoke(t235396, NM(89), SITE(153132), t235397, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_91086, NM(89), SITE(153133))), 1.2) < 0.7)) {
(void)({ const Value t235402 = p_91087; ({ const Value t235403[] = {TX(14877), Value(0.08), Value(0.022), Value(0.05), TX(14876)}; invoke(t235402, NM(89), SITE(153134), t235403, uint32_t(5)); }); });
}
}
return undefined;
}
// function 146716
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91205 = c[0]; 
const Value t235737 = c2_91205; needObject(t235737); Value P14_91206 = get(t235737, NM(99), SITE(153398)); Value x_91207 = add(get(get(get(P14_91206, NM(6), SITE(153399)), NM(845), SITE(153400)), NM(0), SITE(153401)), Value(0.9)); Value w_91208 = ({ const Value t235738[] = {TX(2701), get(P14_91206, NM(562), SITE(153402)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t235738, uint32_t(3)); });
(void)({ const Value t235741 = ({ const Value t235739 = w_91208; ({ const Value t235740[] = {x_91207, Value(1.0)}; invoke(t235739, NM(895), SITE(153403), t235740, uint32_t(2)); }); }); ({ const Value t235742[] = {Value(1.0)}; invoke(t235741, NM(117), SITE(153404), t235742, uint32_t(1)); }); });
Value t0_91209 = get(w_91208, NM(89), SITE(153405));
(void)({ const Value t235751 = ({ const Value t235749 = ({ const Value t235747 = ({ const Value t235745 = ({ const Value t235743 = w_91208; ({ const Value t235744[] = {TX(801), Value(3.2), made(SHAPE(2366), {TX(792), made(SHAPE(842), {listed({Value(0.12), Value(0.34)})})})}; invoke(t235743, NM(899), SITE(153406), t235744, uint32_t(3)); }); }); ({ const Value t235746[] = {TX(208), Value(0.8)}; invoke(t235745, NM(899), SITE(153407), t235746, uint32_t(2)); }); }); ({ const Value t235748[] = {TX(773), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.3))})})}; invoke(t235747, NM(899), SITE(153408), t235748, uint32_t(3)); }); }); ({ const Value t235750[] = {get(P14_91206, NM(562), SITE(153409)), Value(1.0)}; invoke(t235749, NM(895), SITE(153410), t235750, uint32_t(2)); }); }); invoke(t235751, NM(85), SITE(153411), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91208, NM(89), SITE(153412)), Value(array()), Value(array()), Value(function(w16904, "at", 1, {w_91208}, 2))});
}
// function 147008
Value w16951(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91316 = c[0]; 
return ({ const Value t236137[] = {p3_91316, Value(0.7)}; call(G.sack2_3783, undefined, t236137, uint32_t(2)); });
}
// function 147016
Value w16954(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91320 = c[0]; 
(void)({ const Value t236148 = p3_91320; ({ const Value t236149[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t236148, NM(82), SITE(153624), t236149, uint32_t(3)); }); });
{ double n3_91321 = 0.0;
for (; (n3_91321 < 3.0); (n3_91321 = (n3_91321 + 1.0))) {
{
(void)({ const Value t236151 = p3_91320; ({ const Value t236152[] = {Value((-0.3)), Value((n3_91321 * 0.22)), Value(0.6), Value(0.21), TX(2477), G.INK14_4555, Value(0.08)}; invoke(t236151, NM(313), SITE(153625), t236152, uint32_t(7)); }); });
(void)({ const Value t236153 = p3_91320; ({ const Value t236154[] = {Value((-0.3)), Value(((n3_91321 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_91321) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236153, NM(313), SITE(153626), t236154, uint32_t(6)); }); });
(void)({ const Value t236155 = p3_91320; ({ const Value t236156[] = {Value((-0.13)), Value(((n3_91321 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_91321) & i32(1.0))) ? TX(4155) : TX(5076)), Value(0.0)}; invoke(t236155, NM(313), SITE(153627), t236156, uint32_t(6)); }); });
}
} }
(void)({ const Value t236157 = p3_91320; ({ const Value t236158[] = {TX(14956), Value(0.0), TX(2477), Value(0.05)}; invoke(t236157, NM(285), SITE(153628), t236158, uint32_t(4)); }); });
return undefined;
}
// function 147293
Value w17001(const Call& c) { (void)c;     Value q2_91484 = c[0]; 
return element(q2_91484, 1.0);
}
// at 147317
Value w17013(const Call& c) { (void)c;   const double a2_91511 = num(c.fn->held_()[0]); const Value z_91512 = c.fn->held_()[1];  Value t_91513 = c[0]; 
return made(SHAPE(937), {listed({made(SHAPE(831), {TX(2701), Value((a2_91511 + 0.45)), Value(1.0), (less(t_91513, Value(3.4), 0) ? TX(952) : TX(970)), t_91513}), ({ const Value t236625 = z_91512; ({ const Value t236626[] = {t_91513}; invoke(t236625, NM(6), SITE(153913), t236626, uint32_t(1)); }); })})});
}
// dropped 147418
Value w17035(const Call& c) { Globals& G = *now_; (void)c;     Value p_91546 = c[0]; Value x_91547 = c[1]; Value t236674 = c[2]; if (t236674.undef()) t236674 = Value(object()); Value o_91548 = t236674; Value t236675 = c[3]; if (t236675.undef()) t236675 = Value(0.0); Value y_91549 = t236675; 
(void)({ const Value t236676 = p_91546; ({ const Value t236677[] = {add(x_91547, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t236676, NM(82), SITE(153952), t236677, uint32_t(3)); }); });
(void)({ const Value t236678 = p_91546; ({ const Value t236679[] = {glue({TX(2295), add(x_91547, Value(0.3)), TX(15011), add(x_91547, Value(0.6)), TX(14854), add(x_91547, Value(0.95)), TX(15012), add(x_91547, Value(0.7)), TX(4147), add(x_91547, Value(0.3)), TX(15013)}), TX(4112), Value(0.0)}; invoke(t236678, NM(285), SITE(153953), t236679, uint32_t(3)); }); });
(void)({ const Value t236680 = p_91546; ({ const Value t236681[] = {x_91547, add(Value((-0.03)), y_91549), Value(function(w17036, "", 1, {o_91548}, 2)), Value(0.035)}; invoke(t236680, NM(546), SITE(153954), t236681, uint32_t(4)); }); });
(void)({ const Value t236682 = p_91546; ({ const Value t236683[] = {listed({listed({add(x_91547, Value(1.05)), Value(0.0)}), listed({add(x_91547, Value(1.2)), Value(0.01)}), listed({add(x_91547, Value(1.17)), Value(0.09)}), listed({add(x_91547, Value(1.08)), Value(0.06)})}), TX(2400), G.INK14_4555, Value(0.006)}; invoke(t236682, NM(702), SITE(153955), t236683, uint32_t(4)); }); });
(void)({ const Value t236684 = p_91546; ({ const Value t236685[] = {listed({listed({add(x_91547, Value(0.72)), Value(0.0)}), listed({add(x_91547, Value(0.8)), Value(0.0)}), listed({add(x_91547, Value(0.77)), Value(0.05)})}), TX(2400), G.INK14_4555, Value(0.005)}; invoke(t236684, NM(702), SITE(153956), t236685, uint32_t(4)); }); });
return undefined;
}
// function 148851
Value w17109(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91748 = c[0]; 
const Value t236999 = c2_91748; needObject(t236999); Value P14_91749 = get(t236999, NM(99), SITE(154159)); Value w_91750 = ({ const Value t237000[] = {TX(2705), get(P14_91749, NM(562), SITE(154160))}; construct(G.Way2_4397, t237000, uint32_t(2)); });
(void)({ const Value t237005 = ({ const Value t237003 = ({ const Value t237001 = w_91750; ({ const Value t237002[] = {Value(1.0)}; invoke(t237001, NM(117), SITE(154161), t237002, uint32_t(1)); }); }); ({ const Value t237004[] = {TX(937), Value(1.4)}; invoke(t237003, NM(899), SITE(154162), t237004, uint32_t(2)); }); }); ({ const Value t237006[] = {Value((num(get(P14_91749, NM(313), SITE(154163))) - 0.28))}; invoke(t237005, NM(895), SITE(154164), t237006, uint32_t(1)); }); });
Value t1_91751 = get(w_91750, NM(89), SITE(154165));
(void)({ const Value t237011 = ({ const Value t237009 = ({ const Value t237007 = w_91750; ({ const Value t237008[] = {Value(1.0)}; invoke(t237007, NM(117), SITE(154166), t237008, uint32_t(1)); }); }); ({ const Value t237010[] = {TX(773), Value(1.2)}; invoke(t237009, NM(899), SITE(154167), t237010, uint32_t(2)); }); }); ({ const Value t237012[] = {TX(15036), Value(0.9)}; invoke(t237011, NM(899), SITE(154168), t237012, uint32_t(2)); }); });
double hit2_91752 = (num(get(w_91750, NM(89), SITE(154169))) - 0.3);
(void)({ const Value t237019 = ({ const Value t237017 = ({ const Value t237015 = ({ const Value t237013 = w_91750; ({ const Value t237014[] = {TX(773), Value(2.0)}; invoke(t237013, NM(899), SITE(154170), t237014, uint32_t(2)); }); }); ({ const Value t237016[] = {TX(801), Value(1.2), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t237015, NM(899), SITE(154171), t237016, uint32_t(3)); }); }); ({ const Value t237018[] = {get(P14_91749, NM(562), SITE(154172))}; invoke(t237017, NM(895), SITE(154173), t237018, uint32_t(1)); }); }); invoke(t237019, NM(85), SITE(154174), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91750, NM(89), SITE(154175)), listed({listed({Value((num(t1_91751) - 0.6)), TX(2705), TX(15037)}), listed({Value((hit2_91752 + 0.8)), TX(2705), TX(15038)})}), listed({listed({Value(hit2_91752), TX(3647), Value((-3.0)), Value(0.8)}), listed({Value((hit2_91752 + 0.02)), TX(15039), Value(0.0), Value(0.8)})}), Value(function(w17110, "at", 1, {w_91750, Value(hit2_91752)}, 0))});
}
// at 148905
Value w17129(const Call& c) { (void)c;   const Value w_91800 = c.fn->held_()[0]; const Value c2_91799 = c.fn->held_()[1];  Value t_91801 = c[0]; 
Value m3_91802 = ({ const Value t237125 = w_91800; ({ const Value t237126[] = {t_91801}; invoke(t237125, NM(6), SITE(154257), t237126, uint32_t(1)); }); });
if (less(t_91801, Value(7.0), 0)) {
(void)({ Value t237128 = get(m3_91802, NM(99), SITE(154258)); ({ const double t237127 = (0.55 + (0.2 * std::sin((num(t_91801) * 1.6)))); set(t237128, NM(110), Value(t237127), SITE(154259)); t237127; }); });
}
return made(SHAPE(2392), {m3_91802, made(SHAPE(2393), {Value(less(t_91801, Value(6.6), 1))}), (less(t_91801, Value(6.6), 0) ? listed({add(get(get(c2_91799, NM(99), SITE(154260)), NM(562), SITE(154261)), Value(0.2)), Value(1.75)}) : null)});
}
// function 148982
Value w17153(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91869 = c[0]; 
const Value t237266 = c2_91869; needObject(t237266); Value P14_91870 = get(t237266, NM(99), SITE(154390)); Value w_91871 = ({ const Value t237267[] = {TX(2705), Value((num(get(P14_91870, NM(37), SITE(154391))) - 0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237267, uint32_t(3)); }); double a2_91872 = (num(get(P14_91870, NM(127), SITE(154392))) - 0.5); Value h4_91873 = ({ const Value t237268[] = {TX(2707), get(P14_91870, NM(562), SITE(154393))}; construct(G.Way2_4397, t237268, uint32_t(2)); }); Value k_91874 = ({ const Value t237269[] = {TX(955), Value((num(get(P14_91870, NM(37), SITE(154394))) - 0.4)), made(SHAPE(832), {Value(9.5), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237269, uint32_t(3)); });
(void)({ const Value t237272 = ({ const Value t237270 = w_91871; ({ const Value t237271[] = {Value(a2_91872), Value(0.95)}; invoke(t237270, NM(895), SITE(154395), t237271, uint32_t(2)); }); }); ({ const Value t237273[] = {Value(1.0)}; invoke(t237272, NM(117), SITE(154396), t237273, uint32_t(1)); }); });
Value t0_91875 = get(w_91871, NM(89), SITE(154397));
(void)({ const Value t237278 = ({ const Value t237276 = ({ const Value t237274 = w_91871; ({ const Value t237275[] = {TX(686), Value(2.6), made(SHAPE(97), {TX(638), TX(3565)})}; invoke(t237274, NM(899), SITE(154398), t237275, uint32_t(3)); }); }); ({ const Value t237277[] = {Value((num(get(P14_91870, NM(37), SITE(154399))) - 0.5)), Value(1.05)}; invoke(t237276, NM(895), SITE(154400), t237277, uint32_t(2)); }); }); ({ const Value t237279[] = {Value(1.0)}; invoke(t237278, NM(85), SITE(154401), t237279, uint32_t(1)); }); });
Value n0_91876 = add(t0_91875, Value(2.6));
(void)({ const double t237281 = ({ Value t237280 = get(k_91874, NM(89), SITE(154402)); Jmax(num(t237280), num(add(get(w_91871, NM(89), SITE(154403)), Value(0.3)))); }); set(k_91874, NM(89), Value(t237281), SITE(154404)); t237281; });
(void)({ Value t237283 = get(k_91874, NM(88), SITE(154406)); ({ const Value t237282 = listed({Value(0.0), Value((num(get(P14_91870, NM(37), SITE(154405))) - 0.4)), TX(208), made(SHAPE(813), {Value(1.0)})}); put(t237283, Value(0.0), t237282); t237282; }); });
(void)({ const Value t237288 = ({ const Value t237286 = ({ const Value t237284 = k_91874; ({ const Value t237285[] = {Value(a2_91872), Value(0.62), made(SHAPE(94), {TX(641)})}; invoke(t237284, NM(895), SITE(154407), t237285, uint32_t(3)); }); }); ({ const Value t237287[] = {Value((num(get(P14_91870, NM(37), SITE(154408))) - 0.5)), Value(1.3), made(SHAPE(94), {TX(641)})}; invoke(t237286, NM(895), SITE(154409), t237287, uint32_t(3)); }); }); ({ const Value t237289[] = {Value(1.0)}; invoke(t237288, NM(85), SITE(154410), t237289, uint32_t(1)); }); });
(void)({ const Value t237300 = ({ const Value t237298 = ({ const Value t237296 = ({ const Value t237294 = ({ const Value t237292 = ({ const Value t237290 = h4_91873; ({ const Value t237291[] = {Value((num(t0_91875) - 0.6))}; invoke(t237290, NM(912), SITE(154411), t237291, uint32_t(1)); }); }); ({ const Value t237293[] = {Value((-1.0))}; invoke(t237292, NM(117), SITE(154412), t237293, uint32_t(1)); }); }); ({ const Value t237295[] = {TX(773), Value(3.4)}; invoke(t237294, NM(899), SITE(154413), t237295, uint32_t(2)); }); }); ({ const Value t237297[] = {TX(484), Value(1.6)}; invoke(t237296, NM(899), SITE(154414), t237297, uint32_t(2)); }); }); ({ const Value t237299[] = {TX(952), Value(2.0)}; invoke(t237298, NM(899), SITE(154415), t237299, uint32_t(2)); }); }); invoke(t237300, NM(85), SITE(154416), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(({ Value t237301 = get(k_91874, NM(89), SITE(154417)); Jmax(num(t237301), num(get(h4_91873, NM(89), SITE(154418)))); })), listed({listed({add(t0_91875, Value(0.5)), TX(2707), TX(15051)})}), Value(array()), Value(function(w17154, "at", 1, {w_91871, k_91874, t0_91875, Value(a2_91872), P14_91870, h4_91873}, 0))});
}
// at 149058
Value w17175(const Call& c) { (void)c;   const Value h4_91937 = c.fn->held_()[0]; const Value k_91936 = c.fn->held_()[1];  Value t_91940 = c[0]; 
return made(SHAPE(2351), {({ const Value t237484 = h4_91937; ({ const Value t237485[] = {t_91940}; invoke(t237484, NM(6), SITE(154551), t237485, uint32_t(1)); }); }), listed({({ const Value t237486 = k_91936; ({ const Value t237487[] = {t_91940}; invoke(t237486, NM(6), SITE(154552), t237487, uint32_t(1)); }); })})});
}
// has 149343
Value w17242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92077 = c[0]; 
Value c2_92078 = ({ Value t237810; t237810 = element(({ const Value t237811 = get(self, NM(41), SITE(154838)); if (t237811.none()) goto L237809; get(t237811, NM(3326), SITE(154839)); }), id_92077); L237809: t237810; });
return Value((!!truthy(c2_92078) && !!truthy(({ Value t237813 = get(self, NM(3696), SITE(154840)); element(t237813, ({ const Value t237812 = element(c2_92078, 5.0); truthy(t237812) ? t237812 : Value(0.0); })); }))));
}
// function 150871
Value w17478(const Call& c) { (void)c;   const Value q2_92759 = c.fn->held_()[0]; const Value c2_92760 = c.fn->held_()[1]; const Value t_92761 = c.fn->held_()[2];  Value p_92763 = c[0]; 
return ({ Value t240173; t240173 = ({ const Value t240174 = q2_92759; const Value t240175 = get(t240174, NM(107), SITE(157137)); if (t240175.none()) goto L240172; ({ const Value t240176[] = {p_92763, get(c2_92760, NM(99), SITE(157138)), t_92761}; call(t240175, t240174, t240176, uint32_t(3)); }); }); L240172: t240173; });
}
// tyre2 151516
Value f17585(double a2_93036, double r_93037, double n3_93038, Value p_93031, Value cream_93034, Value red_93033, Value o_93032) { Globals& G = *now_; 
(void)({ const Value t240780 = p_93031; ({ const Value t240781[] = {Value(a2_93036), Value(r_93037), Value(r_93037), TX(5332)}; invoke(t240780, NM(133), SITE(157585), t240781, uint32_t(4)); }); });
(void)({ const Value t240782 = p_93031; ({ const Value t240783[] = {Value(a2_93036), Value(r_93037), Value((r_93037 * 0.62)), cream_93034}; invoke(t240782, NM(133), SITE(157586), t240783, uint32_t(4)); }); });
(void)({ const Value t240784 = p_93031; ({ const Value t240785[] = {Value(a2_93036), Value(r_93037), Value((r_93037 * 0.5)), TX(15225), Value(0.0)}; invoke(t240784, NM(133), SITE(157587), t240785, uint32_t(5)); }); });
(void)({ const Value t240786 = p_93031; ({ const Value t240787[] = {Value(a2_93036), Value(r_93037), Value((r_93037 * 0.2)), red_93033}; invoke(t240786, NM(133), SITE(157588), t240787, uint32_t(4)); }); });
if (!truthy(get(o_93032, NM(297), SITE(157589)))) {
{ double i_93039 = 0.0;
for (; (i_93039 < n3_93038); (i_93039 = (i_93039 + 1.0))) {
{
double e_93040 = ({ double t240789 = (i_93039 / n3_93038); (t240789 * num(G.TAU78_4749)); });
(void)({ const Value t240790 = p_93031; ({ const Value t240791[] = {listed({listed({Value((a2_93036 + ((std::cos(e_93040) * r_93037) * 0.84))), Value((r_93037 + ((std::sin(e_93040) * r_93037) * 0.84)))}), listed({Value((a2_93036 + ((std::cos((e_93040 + 0.12)) * r_93037) * 0.99))), Value((r_93037 + ((std::sin((e_93040 + 0.12)) * r_93037) * 0.99)))})}), TX(15226), Value((r_93037 * 0.07))}; invoke(t240790, NM(330), SITE(157590), t240791, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 151905
Value w17628(const Call& c) { (void)c;   const Value p_93260 = c.fn->held_()[0];  Value a2_93280 = c[0]; 
(void)({ const Value t241339 = p_93260; ({ const Value t241340[] = {Value((num(a2_93280) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15317)}; invoke(t241339, NM(313), SITE(157849), t241340, uint32_t(5)); }); });
(void)({ const Value t241341 = p_93260; ({ const Value t241342[] = {listed({listed({a2_93280, Value(0.3)}), listed({a2_93280, Value(4.7)})}), TX(15318), Value(0.1)}; invoke(t241341, NM(381), SITE(157850), t241342, uint32_t(3)); }); });
(void)({ const Value t241343 = p_93260; ({ const Value t241344[] = {listed({listed({Value((num(a2_93280) - 0.62)), Value(4.74)}), listed({add(a2_93280, Value(0.62)), Value(4.74)})}), TX(15318), Value(0.07)}; invoke(t241343, NM(381), SITE(157851), t241344, uint32_t(3)); }); });
for (Walk t241345(listed({Value((-1.0)), Value(1.0)})); t241345.next();) { Value s2_93281 = t241345.now();
(void)({ const Value t241346 = p_93260; ({ const Value t241347[] = {listed({listed({add(a2_93280, Value((num(s2_93281) * 0.42))), Value(4.7)}), listed({add(a2_93280, Value((num(s2_93281) * 0.95))), Value(4.62)}), listed({add(a2_93280, Value((num(s2_93281) * 0.95))), Value(4.84)}), listed({add(a2_93280, Value((num(s2_93281) * 0.42))), Value(4.86)})}), TX(2446)}; invoke(t241346, NM(702), SITE(157852), t241347, uint32_t(2)); }); });
}
return undefined;
}
// at11 152610
double f17715(double a2_93603, double y2_93604, double vx_93595, double hz_93596, double H5_93591) { 
return (vx_93595 + (((a2_93603 - vx_93595) * (y2_93604 - hz_93596)) / (H5_93591 - hz_93596)));
}
// function 152965
Value w17747(const Call& c) { (void)c;   const Value q2_93824 = c.fn->held_()[0];  Value p_93830 = c[0]; 
return ({ const Value t242956 = p_93830; ({ const Value t242957[] = {Value(0.02), Value(0.016), Value(function(w17748, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_93824))))}; invoke(t242956, NM(546), SITE(159238), t242957, uint32_t(4)); }); });
}
// arm 153319
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_94019 = get(get(self, NM(99), SITE(159490)), NM(657), SITE(159491)); Value t_94020 = get(self, NM(89), SITE(159492));
if (((!truthy(lengthOf(H5_94019, SITE(159493))) || less(t_94020, element(({ const Value t243354 = H5_94019; ({ const Value t243355[] = {Value((-1.0))}; invoke(t243354, NM(6), SITE(159494), t243355, uint32_t(1)); }); }), 0.0), 3)) || less(t_94020, element(element(H5_94019, 0.0), 0.0), 0))) {
return null;
}
double i_94021 = 0.0;
while ((({ double t243356 = i_94021; (t243356 < (num(lengthOf(H5_94019, SITE(159495))) - 2.0)); }) && less(element(element(H5_94019, (i_94021 + 1.0)), 0.0), t_94020, 2))) {
(i_94021 = (i_94021 + 1.0));
}
Value a2_94022 = element(H5_94019, i_94021); Value b_94023 = element(H5_94019, (i_94021 + 1.0)); Value u_94024 = ({ const Value t243357[] = {Value(({ double t243359 = (num(t_94020) - num(element(a2_94022, 0.0))); (t243359 / Jmax(0.001, ({ Value t243358 = element(b_94023, 0.0); (num(t243358) - num(element(a2_94022, 0.0))); }))); }))}; call(G.ease24_4834, undefined, t243357, uint32_t(1)); }); Value x_94025 = ({ const Value t243360[] = {element(a2_94022, 1.0), element(b_94023, 1.0), u_94024}; call(G.mix35_4833, undefined, t243360, uint32_t(3)); }); double arc2_94026 = ((((std::fabs(({ Value t243361 = element(a2_94022, 1.0); (num(t243361) - num(element(b_94023, 1.0))); })) > 0.1) && less(element(a2_94022, 1.0), Value(1.0), 0)) && less(element(b_94023, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_94024) * M_PI))) : 0.0);
return made(SHAPE(2480), {x_94025, add(({ const Value t243362[] = {element(a2_94022, 2.0), element(b_94023, 2.0), u_94024}; call(G.mix35_4833, undefined, t243362, uint32_t(3)); }), Value(arc2_94026)), element(a2_94022, 3.0), element(({ const Value t243363[] = {get(get(self, NM(99), SITE(159496)), NM(886), SITE(159497)), t_94020}; call(G.last_4851, undefined, t243363, uint32_t(2)); }), 1.0)});
}
// back 154782
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value p_94809 = c[0]; Value w_94810 = c[1]; Value h4_94811 = c[2]; 
(void)({ const Value t245330[] = {p_94809, Value((-0.1)), add(w_94810, Value(0.2)), h4_94811, TX(15769)}; call(G.block5_4900, undefined, t245330, uint32_t(5)); });
(void)({ const Value t245331 = p_94809; ({ const Value t245332[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15770), G.INK21_4878}; invoke(t245331, NM(313), SITE(160554), t245332, uint32_t(6)); }); });
(void)({ const Value t245333 = p_94809; ({ const Value t245334[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15771), Value(0.0)}; invoke(t245333, NM(313), SITE(160555), t245334, uint32_t(6)); }); });
for (Walk t245335(listed({Value(0.86), Value(1.32)})); t245335.next();) { Value y_94812 = t245335.now();
{
(void)({ const Value t245336 = p_94809; ({ const Value t245337[] = {Value(0.2), y_94812, Value(2.9), Value(0.04), TX(15772)}; invoke(t245336, NM(313), SITE(160556), t245337, uint32_t(5)); }); });
for (Walk t245338(listed({Value(0.4), Value(2.8)})); t245338.next();) { Value a2_94813 = t245338.now();
(void)({ const Value t245339 = p_94809; ({ const Value t245340[] = {listed({listed({a2_94813, y_94812}), listed({add(a2_94813, Value(0.04)), y_94812}), listed({add(a2_94813, Value(0.04)), Value((num(y_94812) - 0.14))})}), TX(13046)}; invoke(t245339, NM(702), SITE(160557), t245340, uint32_t(2)); }); });
}
}
}
{ double i_94814 = 0.0;
for (; (i_94814 < 17.0); (i_94814 = (i_94814 + 1.0))) {
{
double r_94815 = ((i_94814 > 8.0) ? 1.0 : 0.0); double a2_94816 = (0.28 + ((i_94814 - (r_94815 * 9.0)) * (truthy(r_94815) ? 0.35 : 0.31))); double H5_94817 = (0.17 + (0.07 * num(({ const Value t245342[] = {Value(2.0), Value(i_94814)}; call(G.hash_28, undefined, t245342, uint32_t(2)); })))); double y_94818 = (truthy(r_94815) ? 1.36 : 0.9);
(void)({ const Value t245343 = p_94809; ({ const Value t245344[] = {Value(a2_94816), Value(y_94818), Value(0.19), Value(H5_94817), ({ const Value t245345 = p_94809; ({ const Value t245346[] = {Value(a2_94816), Value(0.0), Value((a2_94816 + 0.19)), Value(0.0), listed({Value(0.0), TX(4960)}), listed({Value(0.35), ({ Value t245348 = listed({TX(15641), TX(15773), TX(15774), TX(15775), TX(15776)}); element(t245348, double(i32((num(({ const Value t245347[] = {Value(i_94814), Value(6.0)}; call(G.hash_28, undefined, t245347, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15777)})}; invoke(t245345, NM(362), SITE(160558), t245346, uint32_t(7)); }); }), G.INK21_4878, Value(0.012)}; invoke(t245343, NM(313), SITE(160559), t245344, uint32_t(7)); }); });
(void)({ const Value t245349 = p_94809; ({ const Value t245350[] = {Value((a2_94816 + 0.02)), Value((y_94818 + (H5_94817 * 0.32))), Value(0.15), Value((H5_94817 * 0.34)), TX(15778), Value(0.0)}; invoke(t245349, NM(313), SITE(160560), t245350, uint32_t(6)); }); });
(void)({ const Value t245351 = p_94809; ({ const Value t245352[] = {Value((a2_94816 - 0.005)), Value(((y_94818 + H5_94817) - 0.03)), Value(0.2), Value(0.035), TX(3874), G.INK21_4878, Value(0.008)}; invoke(t245351, NM(313), SITE(160561), t245352, uint32_t(7)); }); });
}
} }
(void)({ const Value t245353 = p_94809; ({ const Value t245354[] = {Value(3.45), Value(0.95), Value(function(w18023, "", 1, {}, 2))}; invoke(t245353, NM(546), SITE(160562), t245354, uint32_t(3)); }); });
(void)({ const Value t245355[] = {p_94809, w_94810, TX(15779), Value(0.08)}; call(G.tarmac2_4899, undefined, t245355, uint32_t(4)); });
(void)({ const Value t245356 = p_94809; ({ const Value t245357[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(13046), G.INK21_4878}; invoke(t245356, NM(313), SITE(160563), t245357, uint32_t(6)); }); });
(void)({ const Value t245358 = p_94809; ({ const Value t245359[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15780), Value(0.0)}; invoke(t245358, NM(313), SITE(160564), t245359, uint32_t(6)); }); });
(void)({ const Value t245360 = p_94809; ({ const Value t245361[] = {Value(5.2), Value(0.98), Value(function(w18025, "", 1, {}, 2))}; invoke(t245360, NM(546), SITE(160565), t245361, uint32_t(3)); }); });
return undefined;
}
// function 155004
Value w18062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94911 = c[0]; 
(void)({ const Value t245673 = p2_94911; ({ const Value t245674[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15424), G.INK21_4878}; invoke(t245673, NM(313), SITE(160665), t245674, uint32_t(6)); }); });
(void)({ const Value t245675 = p2_94911; ({ const Value t245676[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3778), Value(0.0)}; invoke(t245675, NM(313), SITE(160666), t245676, uint32_t(6)); }); });
(void)({ const Value t245677[] = {p2_94911, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines_4910, undefined, t245677, uint32_t(5)); });
{ double i_94912 = 0.0;
for (; (i_94912 < 12.0); (i_94912 = (i_94912 + 1.0))) {
(void)({ const Value t245679 = p2_94911; ({ const Value t245680[] = {Value((0.05 + (Jmod(i_94912, 4.0) * 0.085))), Value((0.06 + (double(i32((i_94912 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15834), Value(0.0)}; invoke(t245679, NM(313), SITE(160667), t245680, uint32_t(6)); }); });
} }
return undefined;
}
// num4 155319
Value w18122(const Call& c) { (void)c;     Value x_95062 = c[0]; 
return Value(num(({ const Value t246092 = x_95062; ({ const Value t246093[] = {regex(TX(25), "g"), TX(26)}; invoke(t246092, NM(1653), SITE(160925), t246093, uint32_t(2)); }); })));
}
// function 155839
Value w18237(const Call& c) { (void)c;     Value c2_95280 = c[0]; 
return get(c2_95280, NM(1852), SITE(161972));
}
// function 155858
Value w18246(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95286 = c.fn->held_()[0];   
return ({ const Value t247104 = ({ const Value t247102 = l_95286; ({ const Value t247103[] = {Value(function(w18247, "", 1, {self}, 2))}; invoke(t247102, NM(41), SITE(161988), t247103, uint32_t(1)); }); }); ({ const Value t247105[] = {TX(26)}; invoke(t247104, NM(42), SITE(161989), t247105, uint32_t(1)); }); });
}
// aUp 156874
Value w18383(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5037 == 1.0)) {
(void)({ const Value t247996 = G.host3_4939; ({ const Value t247997[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t247996, NM(2174), SITE(162858), t247997, uint32_t(2)); }); });
}
if ((G.holdA_5037 == 5.0)) {
(void)call(G.handUp_5015, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5037 = 0.0);
return undefined;
}
// race 157332
Value w18517(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4958, NM(1308), SITE(163470)), Value(2.0)) && equal(get(G.S36_4958, NM(1623), SITE(163471)), TX(4356))) && equal(get(G.S36_4958, NM(2205), SITE(163472)), Value(1.0))) && !truthy(get(G.S36_4958, NM(276), SITE(163473)))));
}
// wake5 158670
Value w18685(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5172) {
{
(void)(G.on12_5172 = true);
(void)({ const Value t249357[] = {G.go3_5178, Value(0.0)}; call(global(NM(1008), SITE(164144)), undefined, t249357, uint32_t(2)); });
}
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w114, "figure.js:197 hammer"},
{(const void*)w124, "figure.js:197 hat"},
{(const void*)f176, "townfolk.js:46 poolsIn"},
{(const void*)w235, "germanykit.js:11 box"},
{(const void*)w240, "germanykit.js:16 roof"},
{(const void*)f248, "germanykit.js:26 l"},
{(const void*)f259, "germanykit.js:48 faces"},
{(const void*)w291, "germanyview.js:106 function"},
{(const void*)f326, "alpsview.js:10 flag"},
{(const void*)f331, "alpsview.js:14 q2"},
{(const void*)f350, "alpsview.js:179 H5"},
{(const void*)w370, "germanyland.js:126 function"},
{(const void*)f479, "road.js:50 ok2"}, {(const void*)w479, "road.js:50 ok2"},
{(const void*)w504, "road.js:190 function"},
{(const void*)w562, "roadcars.js:96 function"},
{(const void*)w757, "roadstop.js:39 text"},
{(const void*)w796, "restplace.js:40 function"},
{(const void*)g843, "stationlocal.js:57 function"}, {(const void*)w843, "stationlocal.js:57 function"},
{(const void*)w851, "stationlocal.js:60 function"},
{(const void*)g871, "stationlocal.js:70 function"}, {(const void*)w871, "stationlocal.js:70 function"},
{(const void*)g930, "stationlocal.js:111 function"}, {(const void*)w930, "stationlocal.js:111 function"},
{(const void*)w952, "stationlocal.js:122 function"},
{(const void*)w1041, "stationwild.js:17 function"},
{(const void*)g1307, "stationplays.js:17 sniff"}, {(const void*)w1307, "stationplays.js:17 sniff"},
{(const void*)w1340, "stationmoon.js:17 function"},
{(const void*)w1384, "stationmoon.js:33 function"},
{(const void*)g1388, "stationmoon.js:34 function"}, {(const void*)w1388, "stationmoon.js:34 function"},
{(const void*)f1475, "bodylight.js:22 build2"},
{(const void*)f1476, "bodylight.js:23 plate5"},
{(const void*)f1516, "carart.js:1216 windows"},
{(const void*)f1520, "carart.js:1219 edge5"},
{(const void*)w1534, "carart.js:1235 arc"},
{(const void*)w1547, "carart.js:1289 function"},
{(const void*)w1650, "roadcut.js:37 function"},
{(const void*)f1918, "roadview.js:330 to"},
{(const void*)f1926, "roadview.js:343 end"},
{(const void*)f2092, "roadview.js:658 self2"}, {(const void*)w2092, "roadview.js:658 self2"},
{(const void*)w2170, "roadview.js:267 little"},
{(const void*)f2195, "roadview.js:591 hot3"}, {(const void*)w2195, "roadview.js:591 hot3"},
{(const void*)w2353, "asiaview.js:155 function"},
{(const void*)f2544, "moonlock.js:33 P14"},
{(const void*)w2576, "moontown.js:141 fig"},
{(const void*)w2588, "mooncity.js:28 function"},
{(const void*)f2745, "mooncity.js:212 front5"},
{(const void*)f2756, "mooncity.js:229 pond"},
{(const void*)f2796, "moonsky.js:24 r"}, {(const void*)w2796, "moonsky.js:24 r"},
{(const void*)w2858, "dreamview.js:88 function"},
{(const void*)f2888, "moonlockview.js:51 live"},
{(const void*)w2893, "moonlockview.js:67 function"},
{(const void*)f2930, "form3.js:17 solid3"},
{(const void*)w2976, "form3.js:126 function"},
{(const void*)f3084, "houses.js:33 up6"},
{(const void*)f3171, "moonview.js:30 h4"},
{(const void*)f3221, "nevadaview.js:74 tint4"},
{(const void*)w3250, "nevadaview.js:128 function"},
{(const void*)f3261, "nevadaview.js:312 r"},
{(const void*)f3330, "nevadaland.js:141 fronts7"}, {(const void*)w3330, "nevadaland.js:141 fronts7"},
{(const void*)f3364, "nevadacanyon.js:49 bottom"},
{(const void*)w3394, "nevadacity.js:155 function"},
{(const void*)w3443, "africaview.js:88 function"},
{(const void*)f3613, "africaplaces.js:195 blanketman"},
{(const void*)f3636, "floridaview.js:107 r"},
{(const void*)w3706, "floridaplaces.js:116 function"},
{(const void*)w3728, "japantowns.js:17 function"},
{(const void*)f3737, "japantowns.js:29 r"},
{(const void*)f3750, "japansights.js:18 store3"},
{(const void*)f3819, "japanlittles.js:41 strollers"},
{(const void*)f3848, "skin.js:18 full"},
{(const void*)w4027, "solid.js:117 function"},
{(const void*)f4079, "traffic.js:350 freight"},
{(const void*)f4126, "sides.js:14 roof3"},
{(const void*)w4129, "fork.js:13 P14"},
{(const void*)w4250, "builder.js:28 function"},
{(const void*)w4266, "builder.js:88 function"},
{(const void*)w4363, "builder.js:135 function"},
{(const void*)w4374, "career.js:74 function"},
{(const void*)w4471, "career.js:627 function"},
{(const void*)w4489, "career.js:655 function"},
{(const void*)f4519, "career.js:741 recordRun"},
{(const void*)w4568, "career.js:842 function"},
{(const void*)w4590, "career.js:854 function"},
{(const void*)f4660, "shoprudy.js:43 frame3"},
{(const void*)w4902, "shophome.js:66 function"},
{(const void*)f5023, "shopshed.js:223 x"},
{(const void*)w5162, "shopacts.js:48 function"},
{(const void*)w5180, "shopacts.js:73 at"},
{(const void*)w5264, "shopdeal.js:27 function"},
{(const void*)w5510, "noise.js:2 mix"},
{(const void*)w5526, "roadshape.js:45 wantOf"},
{(const void*)w5572, "units.js:20 name"},
{(const void*)w5588, "draw.js:36 chip"},
{(const void*)w5645, "draw.js:163 function"},
{(const void*)w5653, "draw.js:185 constructor"},
{(const void*)w5681, "draw.js:235 function"},
{(const void*)w6015, "dials.js:332 function"},
{(const void*)w6097, "dials.js:417 live"},
{(const void*)w6111, "dials.js:469 health"},
{(const void*)w6314, "trains.js:7 n"},
{(const void*)w6323, "sightnames.js:48 function"},
{(const void*)w6367, "water.js:81 wet"},
{(const void*)w6433, "germanchurches.js:7 cross"},
{(const void*)w6468, "germanydom.js:20 lit2"},
{(const void*)f6483, "germanydom.js:44 q2"}, {(const void*)w6483, "germanydom.js:44 q2"},
{(const void*)w6592, "alpsview.js:131 haydry"},
{(const void*)w6599, "alpsview.js:139 sleigh"},
{(const void*)w6637, "germanysights.js:18 winding"},
{(const void*)w6690, "germanysights.js:128 ruin"},
{(const void*)w6786, "germanyland.js:157 dug"},
{(const void*)w6796, "germanyregions.js:7 winter"},
{(const void*)w6841, "germanylittles.js:43 fruitstall"},
{(const void*)w6852, "germanylittles.js:65 cranes"},
{(const void*)w7059, "roadclose.js:47 function"},
{(const void*)w7074, "roadclose.js:87 constructor"},
{(const void*)w7080, "roadknown.js:9 function"},
{(const void*)w7152, "roadhand.js:130 S_"},
{(const void*)w7247, "roadbeasts.js:31 function"},
{(const void*)w7332, "stationroom.js:22 path"},
{(const void*)g7510, "stationplays.js:75 function"}, {(const void*)w7510, "stationplays.js:75 function"},
{(const void*)g7522, "stationplays.js:84 function"}, {(const void*)w7522, "stationplays.js:84 function"},
{(const void*)g7555, "stationplays.js:103 function"}, {(const void*)w7555, "stationplays.js:103 function"},
{(const void*)g7570, "stationplays.js:110 function"}, {(const void*)w7570, "stationplays.js:110 function"},
{(const void*)g7571, "stationplays.js:111 function"}, {(const void*)w7571, "stationplays.js:111 function"},
{(const void*)w7604, "stationlife.js:17 function"},
{(const void*)w7613, "stationlife.js:46 moved"},
{(const void*)w7681, "stationlife.js:137 run"},
{(const void*)w7794, "stationlife.js:255 lounger"},
{(const void*)w7860, "africabeasts.js:9 dots"},
{(const void*)f8070, "roadage.js:90 near11"}, {(const void*)w8070, "roadage.js:90 near11"},
{(const void*)f8072, "roadage.js:90 lights3"},
{(const void*)w8235, "weather.js:53 mine"},
{(const void*)w8262, "wild.js:12 when"},
{(const void*)w8333, "wild.js:139 hitch"},
{(const void*)w8362, "weatherview.js:57 held"},
{(const void*)w8363, "weatherview.js:58 herd"},
{(const void*)w8451, "light.js:189 real"},
{(const void*)w8492, "roadview.js:98 cone2"},
{(const void*)w8494, "roadview.js:100 pine"},
{(const void*)f8502, "roadview.js:110 arm3"},
{(const void*)w8560, "stamps.js:47 function"},
{(const void*)w8629, "rails.js:57 draw"},
{(const void*)w8752, "asiaview.js:254 nets"},
{(const void*)w8826, "asiaview.js:415 function"},
{(const void*)w8898, "japankit.js:96 twigs"},
{(const void*)w8904, "japankit.js:98 chaRow"},
{(const void*)w9012, "close.js:26 function"},
{(const void*)w9039, "moonplace.js:12 function"},
{(const void*)w9151, "moontown.js:58 hoop"},
{(const void*)w9155, "moontown.js:61 clock"},
{(const void*)w9170, "moontown.js:79 hives"},
{(const void*)w9195, "moontown.js:110 shed"},
{(const void*)w9220, "mooncity.js:15 function"},
{(const void*)w9273, "mooncity.js:241 roof"},
{(const void*)f9339, "moonstation.js:62 H5"}, {(const void*)w9339, "moonstation.js:62 H5"},
{(const void*)w9392, "dreamview.js:109 function"},
{(const void*)w9417, "dreamview.js:145 footprints"},
{(const void*)f9513, "moon.js:43 F6"}, {(const void*)w9513, "moon.js:43 F6"},
{(const void*)w9550, "moon.js:67 function"},
{(const void*)w9792, "form3.js:95 function"},
{(const void*)w9811, "meet.js:1 canopy"},
{(const void*)w9866, "scene.js:40 zOf"},
{(const void*)w9868, "scene.js:44 calm"},
{(const void*)w9884, "scene.js:70 function"},
{(const void*)f9991, "scene.js:172 size2"},
{(const void*)w10024, "scene.js:212 back3"},
{(const void*)w10119, "yard.js:26 paint"},
{(const void*)w10120, "gl.js:50 VS"},
{(const void*)w10159, "alpssights.js:55 function"},
{(const void*)w10164, "alpssights.js:65 function"},
{(const void*)w10185, "alpssights.js:100 function"},
{(const void*)w10198, "alpsvillage.js:7 out2"},
{(const void*)w10202, "alpsvillage.js:13 room3"},
{(const void*)w10240, "alpsvillage.js:80 squares2"},
{(const void*)f10276, "alpsland.js:34 at11"},
{(const void*)w10638, "nevadaregions.js:6 snowy5"},
{(const void*)w10656, "nevadaregions.js:52 function"},
{(const void*)w10727, "nevadasights.js:57 tradepost"},
{(const void*)w10808, "nevadasights.js:155 haybarn"},
{(const void*)w10895, "nevadalittles.js:97 lemonade"},
{(const void*)w10975, "nevadacity.js:5 kit4"},
{(const void*)w11015, "nevadacity.js:79 function"},
{(const void*)w11021, "nevadacity.js:93 watchtower"},
{(const void*)w11129, "africahouses.js:39 add5"},
{(const void*)w11156, "africalittles.js:36 warthogs"},
{(const void*)w11200, "africalittles.js:65 maizewomen"},
{(const void*)w11232, "africalittles.js:94 whalebones"},
{(const void*)f11347, "stalls.js:17 up6"},
{(const void*)w11381, "africamarket.js:15 grain"},
{(const void*)w11446, "asiaplaces.js:18 toddy"},
{(const void*)f11573, "africaplaces.js:90 band5"},
{(const void*)w11638, "africaplaces.js:184 function"},
{(const void*)w11674, "africa.js:8 rgb4"},
{(const void*)w11800, "asiabazaar.js:66 phsar"},
{(const void*)f11965, "floridaview.js:208 R3"},
{(const void*)w12173, "floridaplaces.js:226 function"},
{(const void*)w12239, "floridacity.js:5 city"},
{(const void*)w12245, "floridacity.js:9 free"},
{(const void*)w12296, "florida.js:51 function"},
{(const void*)w12388, "japanplaces.js:30 drivingrange"},
{(const void*)w12417, "japanplaces.js:54 function"},
{(const void*)w12449, "japanplaces.js:84 skihill"},
{(const void*)f12450, "japanplaces.js:84 g"},
{(const void*)w12530, "japanlittles.js:87 cyclepark"},
{(const void*)f12554, "japanlittles.js:109 one7"}, {(const void*)w12554, "japanlittles.js:109 one7"},
{(const void*)w12574, "japanlittles.js:131 deerpark"},
{(const void*)f12691, "sky.js:62 map"},
{(const void*)w12706, "pen.js:19 function"},
{(const void*)w12859, "traffic.js:253 function"},
{(const void*)w12864, "traffic.js:259 back"},
{(const void*)w12878, "traffic.js:278 lid"},
{(const void*)w12925, "traffic.js:355 lid"},
{(const void*)w12952, "traffic.js:410 back"},
{(const void*)w13004, "traffic.js:493 L2"},
{(const void*)w13020, "traffic.js:511 nose"},
{(const void*)w13055, "traffic.js:588 function"},
{(const void*)w13162, "eight.js:224 rear"},
{(const void*)w13207, "v12.js:89 draw"},
{(const void*)w13259, "young.js:146 rear"},
{(const void*)w13347, "street.js:128 front"},
{(const void*)w13418, "icons.js:42 arc"},
{(const void*)w13421, "icons.js:82 front"},
{(const void*)w13531, "cars3.js:459 function"},
{(const void*)w13537, "cars2.js:76 draw"},
{(const void*)w13604, "hoods.js:11 fold"},
{(const void*)w13680, "maker.js:7 tex"},
{(const void*)w13821, "view.js:66 function"},
{(const void*)w13836, "view.js:99 lights"},
{(const void*)w13951, "clocks.js:285 function"},
{(const void*)w14085, "cars3.js:26 door"},
{(const void*)w14234, "shopthings.js:5 clamp15"},
{(const void*)w14294, "shopthings.js:103 function"},
{(const void*)w14301, "shopthings.js:110 function"},
{(const void*)w14401, "scene.js:15 ease9"},
{(const void*)w14687, "order.js:3 function"},
{(const void*)w14692, "order.js:4 function"},
{(const void*)w14760, "garage.js:66 function"},
{(const void*)w14787, "crowd.js:24 db"},
{(const void*)w14899, "surroundlife.js:9 airy"},
{(const void*)w14996, "surroundlife.js:112 function"},
{(const void*)w15103, "surroundlife.js:210 function"},
{(const void*)w15146, "surround.js:59 function"},
{(const void*)w15148, "surround.js:61 function"},
{(const void*)w15220, "surround.js:137 function"},
{(const void*)w15260, "surround.js:166 function"},
{(const void*)w15263, "surround.js:166 function"},
{(const void*)w15395, "station.js:127 function"},
{(const void*)f15482, "radio.js:53 F6"},
{(const void*)w15763, "tilt.js:10 constructor"},
{(const void*)w15778, "pad.js:22 yes"},
{(const void*)w15791, "pad.js:37 function"},
{(const void*)w15830, "career.js:19 pick4"},
{(const void*)w15862, "career.js:179 plus"},
{(const void*)w16000, "career.js:457 text"},
{(const void*)w16037, "career.js:506 evening"},
{(const void*)w16376, "shoprudy.js:1 HIGH"},
{(const void*)w16390, "shoprudy.js:58 dying"},
{(const void*)w16472, "shopmarta.js:38 function"},
{(const void*)w16477, "shopmarta.js:40 function"},
{(const void*)w16525, "shopollie.js:1 idle"},
{(const void*)w16553, "shopollie.js:5 S17"},
{(const void*)w16590, "shopollie.js:85 function"},
{(const void*)w16600, "shopollie.js:102 function"},
{(const void*)w16655, "shopollie.js:177 function"},
{(const void*)w16681, "shopollie.js:183 at"},
{(const void*)w16682, "shopollie.js:183 function"},
{(const void*)w16683, "shopollie.js:183 function"},
{(const void*)w16699, "shopollie.js:191 function"},
{(const void*)w16713, "shophome.js:1 LOW"},
{(const void*)w16857, "shophome.js:96 function"},
{(const void*)w16903, "shophome.js:137 function"},
{(const void*)w16951, "shopshed.js:52 function"},
{(const void*)w16954, "shopshed.js:52 function"},
{(const void*)w17001, "shopshed.js:101 function"},
{(const void*)w17013, "shopshed.js:111 at"},
{(const void*)w17035, "shopshed.js:160 dropped"},
{(const void*)w17109, "shoplife.js:22 function"},
{(const void*)w17129, "shoplife.js:27 at"},
{(const void*)w17153, "shoplife.js:35 function"},
{(const void*)w17175, "shoplife.js:40 at"},
{(const void*)w17242, "shopvoice.js:51 has"},
{(const void*)w17478, "shopdeal.js:54 function"},
{(const void*)f17585, "firstplaces.js:22 tyre2"},
{(const void*)w17628, "firstplaces.js:113 function"},
{(const void*)f17715, "firstevening.js:110 at11"},
{(const void*)w17747, "firstevening.js:167 function"},
{(const void*)w17809, "tin.js:57 arm"},
{(const void*)w18022, "weekcard.js:139 back"},
{(const void*)w18062, "weekcard.js:166 function"},
{(const void*)w18122, "careerview.js:11 num4"},
{(const void*)w18237, "careerview.js:188 function"},
{(const void*)w18246, "careerview.js:193 function"},
{(const void*)w18383, "main.js:230 aUp"},
{(const void*)w18517, "main.js:337 race"},
{(const void*)w18685, "makerwork.js:4 wake5"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
